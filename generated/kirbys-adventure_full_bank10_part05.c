/* kirbys-adventure_full_bank10_part05.c — PRG bank 10 function bodies (sub-part 5).
 * STANDALONE translation unit — compiled independently (in
 * parallel with every other bank part/sub-part and the
 * umbrella kirbys-adventure_full.c). Do not compile as part of another TU or
 * edit directly; the source of truth is the recompiler's
 * code_generator.c. Renamed to drop the _partNN suffix if
 * this bank turned out to fit in a single sub-part. */

#include "kirbys-adventure_full_decls.h"

void func_A12B_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A12B_b10");
#endif
label_A12B:;
    /* $A12B: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0109), 10); return; }
label_A12D:;
    /* $A12D: 8F */ maybe_trigger_vblank(4); nes_write(0x0924, g_cpu.A & g_cpu.X); /* SAX */
label_A130:;
    /* $A130: D4 */ maybe_trigger_vblank(4); (void)nes_read((0xDC + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A132:;
    /* $A132: 8F */ maybe_trigger_vblank(4); nes_write(0x9318, g_cpu.A & g_cpu.X); /* SAX */
label_A135:;
    /* $A135: 94 */ maybe_trigger_vblank(4); nes_write((0xA3 + g_cpu.X) & 0xFF, g_cpu.Y);
label_A137:;
    /* $A137: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x17); FLAG_NZ(g_cpu.Y);
label_A139:;
    /* $A139: 34 */ maybe_trigger_vblank(4); (void)nes_read((0xA1 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A13B:;
    /* $A13B: D4 */ maybe_trigger_vblank(4); (void)nes_read((0xDC + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A13D:;
    /* $A13D: 8F */ maybe_trigger_vblank(4); nes_write(0x941E, g_cpu.A & g_cpu.X); /* SAX */
label_A140:;
    /* $A140: 94 */ maybe_trigger_vblank(4); nes_write((0xA4 + g_cpu.X) & 0xFF, g_cpu.Y);
label_A142:;
    /* $A142: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x17); FLAG_NZ(g_cpu.Y);
label_A144:;
    /* $A144: 3F */ maybe_trigger_vblank(7); { uint16_t a=(0xD3A1 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_A147:;
    /* $A147: DC */ maybe_trigger_vblank(4); (void)nes_read((0x188F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A14A:;
    /* $A14A: 92 */ maybe_trigger_vblank(2); /* ILLEGAL $92 — skip 1 */
label_A14B:;
    /* $A14B: 93 */ maybe_trigger_vblank(6); /* ILLEGAL $93 — skip 2 */
label_A14D:;
    /* $A14D: A3 */ maybe_trigger_vblank(6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0x17 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A14F:;
    /* $A14F: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_A150:;
    /* $A150: A1 */ maybe_trigger_vblank(6); g_cpu.A = nes_read(nes_read16zp((0xD3 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A152:;
    /* $A152: DC */ maybe_trigger_vblank(4); (void)nes_read((0x1E8F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A155:;
    /* $A155: 93 */ maybe_trigger_vblank(6); /* ILLEGAL $93 — skip 2 */
label_A157:;
    /* $A157: A3 */ maybe_trigger_vblank(6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0xA3 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A159:;
    /* $A159: 17 */ maybe_trigger_vblank(6); { uint16_t a=(0x55 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A15B:;
    /* $A15B: A1 */ maybe_trigger_vblank(6); g_cpu.A = nes_read(nes_read16zp((0x20 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A15D:;
    /* $A15D: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x87); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A15F:;
    /* $A15F: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0161); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA15F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A162:;
    /* $A162: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0164); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BFA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA162, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A165:;
    /* $A165: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A16C; }
label_A167:;
    /* $A167: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x61; FLAG_NZ(g_cpu.X);
label_A169:;
    /* $A169: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A16C:;
    /* $A16C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x016E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B4E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA16C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A16F:;
    /* $A16F: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A176; }
label_A171:;
    /* $A171: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x69; FLAG_NZ(g_cpu.X);
label_A173:;
    /* $A173: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A176:;
    /* $A176: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0178); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A6C, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA176, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A179:;
    /* $A179: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A180; }
label_A17B:;
    /* $A17B: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x61; FLAG_NZ(g_cpu.X);
label_A17D:;
    /* $A17D: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A180:;
    /* $A180: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0182); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A78, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA180, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A183:;
    /* $A183: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A18A; }
label_A185:;
    /* $A185: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x66; FLAG_NZ(g_cpu.X);
label_A187:;
    /* $A187: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A18A:;
    /* $A18A: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x018C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A86, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA18A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A18D:;
    /* $A18D: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A194; }
label_A18F:;
    /* $A18F: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x64; FLAG_NZ(g_cpu.X);
label_A191:;
    /* $A191: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A194:;
    /* $A194: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0196); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C7D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA194, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A197:;
    /* $A197: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A19E; }
label_A199:;
    /* $A199: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x6F; FLAG_NZ(g_cpu.X);
label_A19B:;
    /* $A19B: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A19E:;
    /* $A19E: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01A0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B10, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA19E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1A1:;
    /* $A1A1: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A1A8; }
label_A1A3:;
    /* $A1A3: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x6D; FLAG_NZ(g_cpu.X);
label_A1A5:;
    /* $A1A5: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A1A8:;
    /* $A1A8: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01AA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AE8, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1A8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1AB:;
    /* $A1AB: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A1B2; }
label_A1AD:;
    /* $A1AD: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x67; FLAG_NZ(g_cpu.X);
label_A1AF:;
    /* $A1AF: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A1B2:;
    /* $A1B2: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01B4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1B2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1B5:;
    /* $A1B5: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A1BC; }
label_A1B7:;
    /* $A1B7: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x70; FLAG_NZ(g_cpu.X);
label_A1B9:;
    /* $A1B9: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A1BC:;
    /* $A1BC: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01BE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A5D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1BC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1BF:;
    /* $A1BF: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A1C6; }
label_A1C1:;
    /* $A1C1: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x63; FLAG_NZ(g_cpu.X);
label_A1C3:;
    /* $A1C3: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A1C6:;
    /* $A1C6: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01C8); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1C6, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1C9:;
    /* $A1C9: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A1D0; }
label_A1CB:;
    /* $A1CB: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_A1CD:;
    /* $A1CD: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A1D0:;
    /* $A1D0: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01D2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B06, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1D0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1D3:;
    /* $A1D3: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A1DA; }
label_A1D5:;
    /* $A1D5: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x72; FLAG_NZ(g_cpu.X);
label_A1D7:;
    /* $A1D7: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A1DA:;
    /* $A1DA: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01DC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8957, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1DA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1DD:;
    /* $A1DD: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A1E4; }
label_A1DF:;
    /* $A1DF: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_A1E1:;
    /* $A1E1: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A1E4:;
    /* $A1E4: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 10); return;
}

void func_A130_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A130_b10");
#endif
label_A130:;
    /* $A130: D4 */ maybe_trigger_vblank(4); (void)nes_read((0xDC + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A132:;
    /* $A132: 8F */ maybe_trigger_vblank(4); nes_write(0x9318, g_cpu.A & g_cpu.X); /* SAX */
label_A135:;
    /* $A135: 94 */ maybe_trigger_vblank(4); nes_write((0xA3 + g_cpu.X) & 0xFF, g_cpu.Y);
label_A137:;
    /* $A137: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x17); FLAG_NZ(g_cpu.Y);
label_A139:;
    /* $A139: 34 */ maybe_trigger_vblank(4); (void)nes_read((0xA1 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A13B:;
    /* $A13B: D4 */ maybe_trigger_vblank(4); (void)nes_read((0xDC + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A13D:;
    /* $A13D: 8F */ maybe_trigger_vblank(4); nes_write(0x941E, g_cpu.A & g_cpu.X); /* SAX */
label_A140:;
    /* $A140: 94 */ maybe_trigger_vblank(4); nes_write((0xA4 + g_cpu.X) & 0xFF, g_cpu.Y);
label_A142:;
    /* $A142: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x17); FLAG_NZ(g_cpu.Y);
label_A144:;
    /* $A144: 3F */ maybe_trigger_vblank(7); { uint16_t a=(0xD3A1 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_A147:;
    /* $A147: DC */ maybe_trigger_vblank(4); (void)nes_read((0x188F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A14A:;
    /* $A14A: 92 */ maybe_trigger_vblank(2); /* ILLEGAL $92 — skip 1 */
label_A14B:;
    /* $A14B: 93 */ maybe_trigger_vblank(6); /* ILLEGAL $93 — skip 2 */
label_A14D:;
    /* $A14D: A3 */ maybe_trigger_vblank(6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0x17 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A14F:;
    /* $A14F: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_A150:;
    /* $A150: A1 */ maybe_trigger_vblank(6); g_cpu.A = nes_read(nes_read16zp((0xD3 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A152:;
    /* $A152: DC */ maybe_trigger_vblank(4); (void)nes_read((0x1E8F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A155:;
    /* $A155: 93 */ maybe_trigger_vblank(6); /* ILLEGAL $93 — skip 2 */
label_A157:;
    /* $A157: A3 */ maybe_trigger_vblank(6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0xA3 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A159:;
    /* $A159: 17 */ maybe_trigger_vblank(6); { uint16_t a=(0x55 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A15B:;
    /* $A15B: A1 */ maybe_trigger_vblank(6); g_cpu.A = nes_read(nes_read16zp((0x20 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A15D:;
    /* $A15D: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x87); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A15F:;
    /* $A15F: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0161); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA15F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A162:;
    /* $A162: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0164); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BFA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA162, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A165:;
    /* $A165: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A16C; }
label_A167:;
    /* $A167: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x61; FLAG_NZ(g_cpu.X);
label_A169:;
    /* $A169: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A16C:;
    /* $A16C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x016E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B4E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA16C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A16F:;
    /* $A16F: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A176; }
label_A171:;
    /* $A171: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x69; FLAG_NZ(g_cpu.X);
label_A173:;
    /* $A173: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A176:;
    /* $A176: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0178); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A6C, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA176, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A179:;
    /* $A179: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A180; }
label_A17B:;
    /* $A17B: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x61; FLAG_NZ(g_cpu.X);
label_A17D:;
    /* $A17D: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A180:;
    /* $A180: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0182); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A78, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA180, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A183:;
    /* $A183: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A18A; }
label_A185:;
    /* $A185: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x66; FLAG_NZ(g_cpu.X);
label_A187:;
    /* $A187: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A18A:;
    /* $A18A: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x018C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A86, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA18A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A18D:;
    /* $A18D: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A194; }
label_A18F:;
    /* $A18F: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x64; FLAG_NZ(g_cpu.X);
label_A191:;
    /* $A191: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A194:;
    /* $A194: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0196); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C7D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA194, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A197:;
    /* $A197: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A19E; }
label_A199:;
    /* $A199: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x6F; FLAG_NZ(g_cpu.X);
label_A19B:;
    /* $A19B: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A19E:;
    /* $A19E: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01A0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B10, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA19E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1A1:;
    /* $A1A1: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A1A8; }
label_A1A3:;
    /* $A1A3: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x6D; FLAG_NZ(g_cpu.X);
label_A1A5:;
    /* $A1A5: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A1A8:;
    /* $A1A8: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01AA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AE8, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1A8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1AB:;
    /* $A1AB: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A1B2; }
label_A1AD:;
    /* $A1AD: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x67; FLAG_NZ(g_cpu.X);
label_A1AF:;
    /* $A1AF: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A1B2:;
    /* $A1B2: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01B4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1B2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1B5:;
    /* $A1B5: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A1BC; }
label_A1B7:;
    /* $A1B7: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x70; FLAG_NZ(g_cpu.X);
label_A1B9:;
    /* $A1B9: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A1BC:;
    /* $A1BC: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01BE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A5D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1BC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1BF:;
    /* $A1BF: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A1C6; }
label_A1C1:;
    /* $A1C1: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x63; FLAG_NZ(g_cpu.X);
label_A1C3:;
    /* $A1C3: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A1C6:;
    /* $A1C6: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01C8); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1C6, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1C9:;
    /* $A1C9: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A1D0; }
label_A1CB:;
    /* $A1CB: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_A1CD:;
    /* $A1CD: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A1D0:;
    /* $A1D0: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01D2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B06, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1D0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1D3:;
    /* $A1D3: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A1DA; }
label_A1D5:;
    /* $A1D5: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x72; FLAG_NZ(g_cpu.X);
label_A1D7:;
    /* $A1D7: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A1DA:;
    /* $A1DA: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01DC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8957, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1DA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1DD:;
    /* $A1DD: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A1E4; }
label_A1DF:;
    /* $A1DF: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_A1E1:;
    /* $A1E1: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A1E4:;
    /* $A1E4: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 10); return;
}

void func_A9B0_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A9B0_b10");
#endif
label_A9B0:;
    /* $A9B0: 11 */ maybe_trigger_vblank(5); g_cpu.A |= nes_read((nes_read16zp(0xE1) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A9B2:;
    /* $A9B2: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x0D); FLAG_NZ(g_cpu.A);
label_A9B4:;
    /* $A9B4: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0943), 10); return; }
label_A9B6:;
    /* $A9B6: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A9B7:;
    /* $A9B7: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_A9B8:;
    /* $A9B8: C4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xA9); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A9BA:;
    /* $A9BA: 15 */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0x50 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_A9BC:;
    /* $A9BC: 7C */ maybe_trigger_vblank(4); (void)nes_read((0xD009 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A9BF:;
    /* $A9BF: 93 */ maybe_trigger_vblank(6); /* ILLEGAL $93 — skip 2 */
label_A9C1:;
    /* $A9C1: 17 */ maybe_trigger_vblank(6); { uint16_t a=(0x56 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A9C3:;
    /* $A9C3: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xA0; FLAG_NZ(g_cpu.A);
label_A9C5:;
    /* $A9C5: 0C */ maybe_trigger_vblank(4); (void)nes_read(0xBA20); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A9C8:;
    /* $A9C8: 87 */ maybe_trigger_vblank(3); nes_write(0x20, g_cpu.A & g_cpu.X); /* SAX */
label_A9CA:;
    /* $A9CA: 5A */ maybe_trigger_vblank(2); /* NOP */
label_A9CB:;
    /* $A9CB: 9C */ maybe_trigger_vblank(5); /* ILLEGAL $9C — skip 3 */
label_A9CE:;
    /* $A9CE: 8F */ maybe_trigger_vblank(4); nes_write(0x1220, g_cpu.A & g_cpu.X); /* SAX */
label_A9D1:;
    /* $A9D1: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x20 + g_cpu.X) & 0xFF), g_cpu.A);
label_A9D3:;
    /* $A9D3: 58 */ maybe_trigger_vblank(2); g_cpu.I = 0;
label_A9D4:;
    /* $A9D4: 87 */ maybe_trigger_vblank(3); nes_write(0x20, g_cpu.A & g_cpu.X); /* SAX */
label_A9D6:;
    /* $A9D6: CD */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x2095); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A9D9:;
    /* $A9D9: 21 */ maybe_trigger_vblank(6); g_cpu.A &= nes_read(nes_read16zp((0x90 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A9DB:;
    /* $A9DB: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x09DD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9016, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA9DB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A9DE:;
    /* $A9DE: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x09E0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x904A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA9DE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A9E1:;
    /* $A9E1: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x09E3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA9E1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A9E4:;
    /* $A9E4: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A9EB; }
label_A9E6:;
    /* $A9E6: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x76; FLAG_NZ(g_cpu.X);
label_A9E8:;
    /* $A9E8: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A9EB:;
    /* $A9EB: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x09ED); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89E6, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA9EB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A9EE:;
    /* $A9EE: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A9F5; }
label_A9F0:;
    /* $A9F0: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x75; FLAG_NZ(g_cpu.X);
label_A9F2:;
    /* $A9F2: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A9F5:;
    /* $A9F5: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x09F7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA9F5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A9F8:;
    /* $A9F8: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A9FF; }
label_A9FA:;
    /* $A9FA: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_A9FC:;
    /* $A9FC: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A9FF:;
    /* $A9FF: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 10); return;
}

void func_A8A8_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A8A8_b10");
#endif
label_A8A8:;
    /* $A8A8: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x04); FLAG_NZ(g_cpu.A);
label_A8AA:;
    /* $A8AA: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A8AB:;
    /* $A8AB: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xA8AB); return;
}

void func_AD2C_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AD2C_b10");
#endif
label_AD2C:;
    /* $AD2C: D6 */ maybe_trigger_vblank(6); { uint16_t a=(0xDC + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AD2E:;
    /* $AD2E: 8F */ maybe_trigger_vblank(4); nes_write(0x9624, g_cpu.A & g_cpu.X); /* SAX */
label_AD31:;
    /* $AD31: 96 */ maybe_trigger_vblank(4); nes_write((0xA6 + g_cpu.Y) & 0xFF, g_cpu.X);
label_AD33:;
    /* $AD33: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x17); FLAG_NZ(g_cpu.X);
label_AD35:;
    /* $AD35: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x0CE4), 10); return; }
label_AD37:;
    /* $AD37: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0D15), 10); return; }
label_AD39:;
    /* $AD39: 8F */ maybe_trigger_vblank(4); nes_write(0x092A, g_cpu.A & g_cpu.X); /* SAX */
label_AD3C:;
    /* $AD3C: D4 */ maybe_trigger_vblank(4); (void)nes_read((0xDC + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD3E:;
    /* $AD3E: 8F */ maybe_trigger_vblank(4); nes_write(0x931E, g_cpu.A & g_cpu.X); /* SAX */
label_AD41:;
    /* $AD41: 94 */ maybe_trigger_vblank(4); nes_write((0xA3 + g_cpu.X) & 0xFF, g_cpu.Y);
label_AD43:;
    /* $AD43: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x17); FLAG_NZ(g_cpu.Y);
label_AD45:;
    /* $AD45: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0xAD45; g_rti_bank = 10; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_851F_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_851F_b10");
#endif
label_851F:;
    /* $851F: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_8566; }
label_8521:;
    /* $8521: DE */ maybe_trigger_vblank(7); { uint16_t a=(0xD0FF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8524:;
    /* $8524: D9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x07E2 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8527:;
    /* $8527: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x04B3), 10); return; }
label_8529:;
    /* $8529: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0xD0); FLAG_NZ(g_cpu.A);
label_852B:;
    /* $852B: B3 */ maybe_trigger_vblank(5); g_cpu.A = g_cpu.X = nes_read((nes_read16zp(0x9C) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_852D:;
    /* $852D: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x05A6), 10); return; }
label_852F:;
    /* $852F: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xD0; g_cpu.C=(g_cpu.A>=0xD0)?1:0; FLAG_NZ(r&0xFF); }
label_8531:;
    /* $8531: 52 */ maybe_trigger_vblank(2); /* ILLEGAL $52 — skip 1 */
label_8532:;
    /* $8532: 99 */ maybe_trigger_vblank(5); nes_write((0x0000 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8535:;
    /* $8535: 0C */ maybe_trigger_vblank(4); (void)nes_read(0x0600); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8538:;
    /* $8538: 3C */ maybe_trigger_vblank(4); (void)nes_read((0x0DD0 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_853B:;
    /* $853B: DF */ maybe_trigger_vblank(7); { uint16_t a=(0x010D + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_853E:;
    /* $853E: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x853E); return;
label_853F:;
    /* $853F: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x08 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8541:;
    /* $8541: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x051B), 10); return; }
label_8543:;
    /* $8543: 99 */ maybe_trigger_vblank(5); nes_write((0x0000 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8546:;
    /* $8546: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_8548; }
label_8548:;
    /* $8548: 13 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0x01) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_854A:;
    /* $854A: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_854B:;
    /* $854B: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x054D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD002, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x854B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_854E:;
    /* $854E: 45 */ maybe_trigger_vblank(3); g_cpu.A ^= nes_read(0xDE); FLAG_NZ(g_cpu.A);
label_8550:;
    /* $8550: 27 */ maybe_trigger_vblank(5); { uint16_t a=0x1A; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_8552:;
    /* $8552: 9A */ maybe_trigger_vblank(2); g_cpu.S = g_cpu.X;
label_8553:;
    /* $8553: 8D */ maybe_trigger_vblank(4); nes_write(0x071C, g_cpu.A);
label_8556:;
    /* $8556: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xA5 + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8558:;
    /* $8558: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x6D; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_855A:;
    /* $855A: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x07); FLAG_NZ(g_cpu.A);
label_855C:;
    /* $855C: 80 */ maybe_trigger_vblank(2); /* NOP */
label_855E:;
    /* $855E: 06 */ maybe_trigger_vblank(5); { uint16_t a=0xD2; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8560:;
    /* $8560: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8562:;
    /* $8562: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x04FA), 10); return; }
label_8564:;
    /* $8564: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x06; g_cpu.C=(g_cpu.A>=0x06)?1:0; FLAG_NZ(r&0xFF); }
label_8566:;
    /* $8566: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x02); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8568:;
    /* $8568: 11 */ maybe_trigger_vblank(5); g_cpu.A |= nes_read((nes_read16zp(0x6A) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_856A:;
    /* $856A: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x03); FLAG_NZ(g_cpu.A);
label_856C:;
    /* $856C: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x856C); return;
label_856D:; return;
label_856E:; return;
label_856F:; return;
label_8570:; return;
label_8571:; return;
label_8572:; return;
label_8574:; return;
label_8576:; return;
label_8577:; return;
label_857A:; return;
label_857B:; return;
label_857D:; return;
label_857F:; return;
label_8581:; return;
label_8582:; return;
label_8585:; return;
label_8587:; return;
label_8589:; return;
label_858B:; return;
label_858D:; return;
label_858F:; return;
label_8590:; return;
label_8592:; return;
label_8594:; return;
label_8595:; return;
label_8598:; return;
label_859B:; return;
label_859E:; return;
label_85A1:; return;
label_85A4:; return;
label_85A7:; return;
label_85AA:; return;
label_85AD:; return;
label_85AE:; return;
label_85B0:; return;
label_85B2:; return;
label_85B3:; return;
label_85B5:; return;
label_85B8:; return;
label_85BA:; return;
label_85BC:; return;
label_85BE:; return;
label_85C0:; return;
label_85C3:; return;
label_85C5:; return;
label_85C6:; return;
label_85C8:; return;
label_85CA:; return;
label_85CC:; return;
label_85CF:; return;
label_85D0:; return;
label_85D3:; return;
label_85D5:; return;
label_85D7:; return;
label_85D9:; return;
label_85DB:; return;
label_85DD:; return;
label_85DF:; return;
label_85E1:; return;
label_85E3:; return;
label_85E5:; return;
label_85E8:; return;
label_85EA:; return;
label_85EB:; return;
label_85EE:; return;
label_85F1:; return;
label_85F2:; return;
label_85F3:; return;
label_85F5:; return;
label_85F7:; return;
label_85F8:; return;
label_85F9:; return;
label_85FB:; return;
label_85FD:; return;
label_85FF:; return;
label_8601:; return;
label_8603:; return;
label_8605:; return;
label_8607:; return;
label_8609:; return;
label_860B:; return;
label_860D:; return;
label_860F:; return;
label_8612:; return;
label_8614:; return;
label_8617:; return;
label_8619:; return;
label_861C:; return;
label_861F:; return;
label_8620:; return;
label_8623:; return;
label_8625:; return;
label_8627:; return;
label_862A:; return;
label_862D:; return;
label_862F:; return;
label_8631:; return;
label_8633:; return;
label_8636:; return;
label_8638:; return;
label_863A:; return;
label_863D:; return;
label_8640:; return;
label_8642:; return;
label_8644:; return;
label_8646:; return;
label_8649:; return;
label_864B:; return;
label_864D:; return;
label_8650:; return;
label_8653:; return;
label_8655:; return;
label_8657:; return;
label_8659:; return;
label_865C:; return;
label_865E:; return;
label_8660:; return;
label_8663:; return;
label_8666:; return;
label_8668:; return;
label_866A:; return;
label_866C:; return;
label_866F:; return;
label_8671:; return;
label_8673:; return;
label_8676:; return;
label_8679:; return;
label_867B:; return;
label_867D:; return;
label_867F:; return;
label_8682:; return;
label_8684:; return;
label_8686:; return;
label_8689:; return;
label_868C:; return;
label_868E:; return;
label_8690:; return;
label_8692:; return;
label_8693:; return;
label_8694:; return;
label_8696:; return;
label_8699:; return;
label_869B:; return;
label_869D:; return;
label_869E:; return;
label_86A1:; return;
label_86A4:; return;
label_86A6:; return;
label_86A8:; return;
label_86A9:; return;
label_86AB:; return;
label_86AC:; return;
label_86AE:; return;
label_86B1:; return;
label_86B3:; return;
label_86B4:; return;
label_86B7:; return;
label_86B9:; return;
label_86BB:; return;
label_86BC:; return;
label_86BE:; return;
label_86BF:; return;
label_86C2:; return;
label_86C5:; return;
label_86C7:; return;
label_86C9:; return;
label_86CA:; return;
label_86CB:; return;
label_86CC:; return;
label_86CF:; return;
label_86D2:; return;
label_86D4:; return;
label_86D6:; return;
label_86D8:; return;
label_86DA:; return;
label_86DC:; return;
label_86DD:; return;
label_86DF:; return;
label_86E1:; return;
label_86E2:; return;
label_86E4:; return;
label_86E6:; return;
label_86E7:; return;
label_86E9:; return;
label_86EB:; return;
label_86EC:; return;
label_86EE:; return;
label_86F0:; return;
label_86F1:; return;
label_86F3:; return;
label_86F5:; return;
label_86F7:; return;
label_86F9:; return;
label_86FA:; return;
label_86FC:; return;
label_86FE:; return;
label_86FF:; return;
label_8700:; return;
label_8702:; return;
label_8703:; return;
label_8705:; return;
label_8707:; return;
label_8709:; return;
label_870B:; return;
label_870E:; return;
label_8710:; return;
label_8711:; return;
label_8713:; return;
label_8715:; return;
label_8717:; return;
label_871A:; return;
label_871C:; return;
label_871F:; return;
label_8722:; return;
label_8724:; return;
label_8727:; return;
label_8756:; return;
label_8757:; return;
label_8759:; return;
label_875C:; return;
label_875F:; return;
label_8762:; return;
label_8765:; return;
label_8767:; return;
label_8769:; return;
label_876B:; return;
label_876C:; return;
label_876D:; return;
label_876F:; return;
label_8771:; return;
label_8774:; return;
label_8776:; return;
label_8777:; return;
label_8778:; return;
label_877B:; return;
label_877D:; return;
label_877F:; return;
label_8781:; return;
label_8783:; return;
label_8785:; return;
label_8788:; return;
label_878A:; return;
label_878C:; return;
label_878D:; return;
label_878F:; return;
label_8791:; return;
label_8793:; return;
label_8796:; return;
label_8797:; return;
label_8799:; return;
label_879B:; return;
label_879E:; return;
label_87A1:; return;
label_87A4:; return;
label_87A7:; return;
label_87AA:; return;
label_87AC:; return;
label_87AE:; return;
label_87B1:; return;
label_87B4:; return;
label_87B6:; return;
label_87B8:; return;
label_87BB:; return;
label_87BE:; return;
label_87C0:; return;
label_87C2:; return;
label_87C5:; return;
label_87C8:; return;
label_87CA:; return;
label_87CC:; return;
label_87CF:; return;
label_87D2:; return;
label_87D4:; return;
label_87D6:; return;
label_87D9:; return;
label_87DC:; return;
label_87DE:; return;
label_87E0:; return;
label_87E3:; return;
label_87E6:; return;
label_87E8:; return;
label_87EA:; return;
label_87ED:; return;
label_87F0:; return;
label_87F2:; return;
label_87F4:; return;
label_87F7:; return;
label_87FA:; return;
label_87FC:; return;
label_87FE:; return;
label_8801:; return;
label_8804:; return;
label_8807:; return;
label_8808:; return;
label_8809:; return;
label_880C:; return;
label_880F:; return;
label_8810:; return;
label_8811:; return;
label_8812:; return;
label_8814:; return;
label_8815:; return;
label_8816:; return;
label_8819:; return;
label_881A:; return;
label_881D:; return;
label_881F:; return;
label_8821:; return;
label_8823:; return;
label_8825:; return;
label_8828:; return;
label_882A:; return;
label_882C:; return;
label_882E:; return;
label_8830:; return;
label_8831:; return;
label_8832:; return;
label_8834:; return;
label_8836:; return;
label_8839:; return;
label_883B:; return;
label_883D:; return;
label_8840:; return;
label_8841:; return;
label_8844:; return;
label_8845:; return;
label_8848:; return;
label_8849:; return;
label_884C:; return;
label_884D:; return;
label_8850:; return;
label_8851:; return;
label_8852:; return;
label_8853:; return;
label_8855:; return;
label_8857:; return;
label_8859:; return;
label_885C:; return;
label_885D:; return;
label_885F:; return;
label_8862:; return;
label_8863:; return;
label_8864:; return;
label_8867:; return;
label_8868:; return;
label_886A:; return;
label_886B:; return;
label_886E:; return;
label_886F:; return;
label_8872:; return;
label_8873:; return;
label_8876:; return;
label_8877:; return;
label_887A:; return;
label_887C:; return;
label_887D:; return;
label_887F:; return;
label_8882:; return;
label_8884:; return;
label_8886:; return;
label_8888:; return;
label_888A:; return;
label_888D:; return;
label_888F:; return;
label_8892:; return;
label_8894:; return;
label_8896:; return;
label_8898:; return;
label_889A:; return;
label_889D:; return;
label_889F:; return;
label_88A1:; return;
label_88A4:; return;
label_88A7:; return;
label_88A8:; return;
label_88AA:; return;
label_88AC:; return;
label_88AE:; return;
label_88B0:; return;
label_88B3:; return;
label_88B5:; return;
label_88B7:; return;
label_88B8:; return;
label_88B9:; return;
label_88BC:; return;
label_88BF:; return;
label_88C2:; return;
label_88C4:; return;
label_88C6:; return;
label_88C9:; return;
label_88CC:; return;
label_88CE:; return;
label_88D0:; return;
label_88D3:; return;
label_88D6:; return;
label_88D8:; return;
label_88DA:; return;
label_88DD:; return;
label_88E0:; return;
label_88E2:; return;
label_88E4:; return;
label_88E7:; return;
label_88EA:; return;
label_88EC:; return;
label_88EE:; return;
label_88F1:; return;
label_88F4:; return;
label_88F6:; return;
label_88F8:; return;
label_88FB:; return;
label_88FE:; return;
label_8900:; return;
label_8902:; return;
label_8905:; return;
label_8908:; return;
label_890A:; return;
label_890C:; return;
label_890F:; return;
label_8912:; return;
label_8914:; return;
label_8916:; return;
label_8919:; return;
label_891C:; return;
label_891E:; return;
label_8920:; return;
label_8923:; return;
label_8926:; return;
label_8928:; return;
label_892A:; return;
label_892D:; return;
label_8930:; return;
label_8932:; return;
label_8934:; return;
label_8937:; return;
label_893A:; return;
label_893C:; return;
label_893F:; return;
label_8940:; return;
label_8943:; return;
label_8945:; return;
label_8947:; return;
label_8949:; return;
label_894A:; return;
label_894C:; return;
label_894E:; return;
label_8950:; return;
label_8951:; return;
label_8954:; return;
label_8957:; return;
label_895A:; return;
label_895C:; return;
label_895D:; return;
label_8960:; return;
label_8961:; return;
label_8964:; return;
label_8967:; return;
label_896A:; return;
label_896C:; return;
label_896E:; return;
label_8971:; return;
label_8974:; return;
label_8976:; return;
label_8978:; return;
label_897B:; return;
label_897E:; return;
label_8980:; return;
label_8982:; return;
label_8985:; return;
label_8988:; return;
label_898A:; return;
label_898C:; return;
label_898F:; return;
label_8992:; return;
label_8994:; return;
label_8996:; return;
label_8999:; return;
label_899C:; return;
label_899E:; return;
label_89A0:; return;
label_89A3:; return;
label_89A6:; return;
label_89A8:; return;
label_89AA:; return;
label_89AD:; return;
label_89B0:; return;
label_89B2:; return;
label_89B4:; return;
label_89B7:; return;
label_89BA:; return;
label_89BC:; return;
label_89BE:; return;
label_89C1:; return;
label_89C4:; return;
label_89C6:; return;
label_89C8:; return;
label_89CB:; return;
label_89CE:; return;
label_89D0:; return;
label_89D2:; return;
label_89D5:; return;
label_89D8:; return;
label_89DA:; return;
label_89DC:; return;
label_89DE:; return;
label_89E1:; return;
label_89E3:; return;
label_89E5:; return;
label_89E8:; return;
label_89EA:; return;
label_89ED:; return;
label_89EF:; return;
label_89F1:; return;
label_89F4:; return;
label_89F7:; return;
label_89F8:; return;
label_89FA:; return;
label_89FC:; return;
label_89FE:; return;
label_89FF:; return;
label_8A02:; return;
label_8A04:; return;
label_8A06:; return;
label_8A08:; return;
label_8A09:; return;
label_8A0C:; return;
label_8A0D:; return;
label_8A0F:; return;
label_8A11:; return;
label_8A14:; return;
label_8A17:; return;
label_8A19:; return;
label_8A1B:; return;
label_8A1E:; return;
label_8A21:; return;
label_8A23:; return;
label_8A25:; return;
label_8A28:; return;
label_8A29:; return;
label_8A2C:; return;
label_8A2E:; return;
label_8A30:; return;
label_8A33:; return;
label_8A35:; return;
label_8A36:; return;
label_8A38:; return;
label_8A3A:; return;
label_8A3D:; return;
label_8A3E:; return;
label_8A40:; return;
label_8A42:; return;
label_8A43:; return;
label_8A45:; return;
label_8A46:; return;
label_8A48:; return;
label_8A4A:; return;
label_8A4C:; return;
label_8A4F:; return;
label_8A51:; return;
label_8A53:; return;
label_8A55:; return;
label_8A57:; return;
label_8A58:; return;
label_8A5A:; return;
label_8A5D:; return;
label_8A5E:; return;
label_8A5F:; return;
label_8A61:; return;
label_8A63:; return;
label_8A66:; return;
label_8A68:; return;
label_8A6B:; return;
label_8A6E:; return;
label_8A71:; return;
label_8A74:; return;
label_8A77:; return;
label_8A7A:; return;
label_8A7D:; return;
label_8A80:; return;
label_8A82:; return;
label_8A84:; return;
label_8A85:; return;
label_8A86:; return;
label_8A89:; return;
label_8A8B:; return;
label_8A8D:; return;
label_8A8F:; return;
label_8A90:; return;
label_8A93:; return;
label_8A96:; return;
label_8A98:; return;
label_8A9E:; return;
label_8AA0:; return;
label_8AA2:; return;
label_8AA5:; return;
label_8AA8:; return;
label_8AAA:; return;
label_8AAC:; return;
label_8AAF:; return;
label_8AB2:; return;
label_8AB4:; return;
label_8AB6:; return;
label_8AB9:; return;
label_8ABC:; return;
label_8ABF:; return;
label_8AC1:; return;
label_8AC3:; return;
label_8AC4:; return;
label_8AC6:; return;
label_8AC8:; return;
label_8ACA:; return;
label_8ACB:; return;
label_8ACD:; return;
label_8ACF:; return;
label_8AD1:; return;
label_8AD4:; return;
label_8AD6:; return;
label_8AD7:; return;
label_8AD9:; return;
label_8ADC:; return;
label_8ADD:; return;
label_8AE0:; return;
label_8AEE:; return;
label_8AEF:; return;
label_8AF1:; return;
label_8AF4:; return;
label_8AF7:; return;
label_8AF9:; return;
label_8AFC:; return;
label_8AFE:; return;
label_8B00:; return;
label_8B03:; return;
label_8B06:; return;
label_8B08:; return;
label_8B0A:; return;
label_8B0D:; return;
label_8B10:; return;
label_8B12:; return;
label_8B14:; return;
label_8B17:; return;
label_8B1A:; return;
label_8B1C:; return;
label_8B1E:; return;
label_8B21:; return;
label_8B24:; return;
label_8B26:; return;
label_8B28:; return;
label_8B2B:; return;
label_8B2E:; return;
label_8B30:; return;
label_8B32:; return;
label_8B35:; return;
label_8B38:; return;
label_8B3A:; return;
label_8B3C:; return;
label_8B3F:; return;
label_8B42:; return;
label_8B44:; return;
label_8B46:; return;
label_8B49:; return;
label_8B4C:; return;
label_8B4E:; return;
label_8B50:; return;
label_8B52:; return;
label_8B55:; return;
label_8B57:; return;
label_8B59:; return;
label_8B5B:; return;
label_8B5C:; return;
label_8B5F:; return;
label_8B62:; return;
label_8B64:; return;
label_8B67:; return;
label_8B6A:; return;
label_8B6C:; return;
label_8B6F:; return;
label_8B72:; return;
label_8B75:; return;
label_8B77:; return;
label_8B79:; return;
label_8B7C:; return;
label_8B7F:; return;
label_8B81:; return;
label_8B83:; return;
label_8B85:; return;
label_8B88:; return;
label_8B89:; return;
label_8B8B:; return;
label_8B8D:; return;
label_8B90:; return;
label_8B93:; return;
label_8B95:; return;
label_8B97:; return;
label_8B9A:; return;
label_8B9D:; return;
label_8B9F:; return;
label_8BA1:; return;
label_8BA4:; return;
label_8BA7:; return;
label_8BA9:; return;
label_8BAB:; return;
label_8BAE:; return;
label_8BB1:; return;
label_8BB3:; return;
label_8BB5:; return;
label_8BB8:; return;
label_8BBB:; return;
label_8BBD:; return;
label_8BBF:; return;
label_8BC2:; return;
label_8BC5:; return;
label_8BC7:; return;
label_8BC9:; return;
label_8BCB:; return;
label_8BCE:; return;
label_8BD0:; return;
label_8BD1:; return;
label_8BD2:; return;
label_8BD3:; return;
label_8BD5:; return;
label_8BD7:; return;
label_8BD8:; return;
label_8BD9:; return;
label_8BDC:; return;
label_8BDE:; return;
label_8BE0:; return;
label_8BE2:; return;
label_8BE3:; return;
label_8BE6:; return;
label_8BE9:; return;
label_8BEC:; return;
label_8BEF:; return;
label_8BF2:; return;
label_8BF5:; return;
label_8BF8:; return;
label_8BFB:; return;
label_8BFD:; return;
label_8BFF:; return;
label_8C02:; return;
label_8C05:; return;
label_8C07:; return;
label_8C09:; return;
label_8C0C:; return;
label_8C0F:; return;
label_8C11:; return;
label_8C13:; return;
label_8C16:; return;
label_8C19:; return;
label_8C1B:; return;
label_8C1D:; return;
label_8C20:; return;
label_8C23:; return;
label_8C25:; return;
label_8C27:; return;
label_8C2A:; return;
label_8C2D:; return;
label_8C2F:; return;
label_8C31:; return;
label_8C33:; return;
label_8C36:; return;
label_8C38:; return;
label_8C3A:; return;
label_8C3C:; return;
label_8C3D:; return;
label_8C40:; return;
label_8C41:; return;
label_8C43:; return;
label_8C45:; return;
label_8C48:; return;
label_8C4B:; return;
label_8C4D:; return;
label_8C4F:; return;
label_8C51:; return;
label_8C53:; return;
label_8C54:; return;
label_8C57:; return;
label_8C59:; return;
label_8C5C:; return;
label_8C5D:; return;
label_8C60:; return;
label_8C61:; return;
label_8C62:; return;
label_8C64:; return;
label_8C67:; return;
label_8C6A:; return;
label_8C6D:; return;
label_8C6F:; return;
label_8C70:; return;
label_8C72:; return;
label_8C75:; return;
label_8C77:; return;
label_8C7A:; return;
label_8C7C:; return;
label_8C7E:; return;
label_8C81:; return;
label_8C84:; return;
label_8C86:; return;
label_8C88:; return;
label_8C8B:; return;
label_8C8E:; return;
label_8C90:; return;
label_8C92:; return;
label_8C95:; return;
label_8CA4:; return;
label_8CA6:; return;
label_8CA8:; return;
label_8CAA:; return;
label_8CAB:; return;
label_8CAE:; return;
label_8CB1:; return;
label_8CB4:; return;
label_8CB7:; return;
label_8CB9:; return;
label_8CBB:; return;
label_8CBD:; return;
label_8CC0:; return;
label_8CC2:; return;
label_8CC4:; return;
label_8CC7:; return;
label_8CCA:; return;
label_8CCC:; return;
label_8CCF:; return;
label_8CD2:; return;
label_8CD5:; return;
label_8CD8:; return;
label_8CDA:; return;
label_8CDC:; return;
label_8CDF:; return;
label_8CE2:; return;
label_8CE4:; return;
label_8CE6:; return;
label_8CE9:; return;
label_8CEC:; return;
label_8CEE:; return;
label_8CF0:; return;
label_8CF3:; return;
label_8CF6:; return;
label_8CF8:; return;
label_8CFA:; return;
label_8CFD:; return;
label_8D00:; return;
label_8D08:; return;
label_8D0B:; return;
label_8D0E:; return;
label_8D10:; return;
label_8D12:; return;
label_8D15:; return;
label_8D17:; return;
label_8D19:; return;
label_8D1A:; return;
label_8D1D:; return;
label_8D1F:; return;
label_8D21:; return;
label_8D23:; return;
label_8D24:; return;
label_8D26:; return;
label_8D29:; return;
label_8D2C:; return;
label_8D2F:; return;
label_8D31:; return;
label_8D34:; return;
label_8D37:; return;
label_8D3A:; return;
label_8D3D:; return;
label_8D40:; return;
label_8D42:; return;
label_8D44:; return;
label_8D47:; return;
label_8D4A:; return;
label_8D4C:; return;
label_8D4E:; return;
label_8D51:; return;
label_8D54:; return;
label_8D56:; return;
label_8D58:; return;
label_8D5B:; return;
label_8D5D:; return;
label_8D5F:; return;
label_8D61:; return;
label_8D62:; return;
label_8D64:; return;
label_8D65:; return;
label_8D68:; return;
label_8D6B:; return;
label_8D6D:; return;
label_8D70:; return;
label_8D72:; return;
label_8D75:; return;
label_8D77:; return;
label_8D79:; return;
label_8D7B:; return;
label_8D7D:; return;
label_8D80:; return;
label_8D82:; return;
label_8D84:; return;
label_8D86:; return;
label_8D87:; return;
label_8D89:; return;
label_8D8B:; return;
label_8D8E:; return;
label_8D8F:; return;
label_8D90:; return;
label_8D93:; return;
label_8D95:; return;
label_8D97:; return;
label_8D99:; return;
label_8D9A:; return;
label_8D9C:; return;
label_8D9F:; return;
label_8DA2:; return;
label_8DA4:; return;
label_8DA7:; return;
label_8DA8:; return;
label_8DAA:; return;
label_8DAB:; return;
label_8DAE:; return;
label_8DB0:; return;
label_8DB2:; return;
label_8DB5:; return;
label_8DB7:; return;
label_8DB9:; return;
label_8DBC:; return;
label_8DBE:; return;
label_8DC1:; return;
label_8DC3:; return;
label_8DC5:; return;
label_8DC8:; return;
label_8DCB:; return;
label_8DCE:; return;
label_8DD1:; return;
label_8DD4:; return;
label_8DD7:; return;
label_8DD9:; return;
label_8DDB:; return;
label_8DDD:; return;
label_8DDF:; return;
label_8DE1:; return;
label_8DE3:; return;
label_8DE5:; return;
label_8DE7:; return;
label_8DE9:; return;
label_8DEB:; return;
label_8DEE:; return;
label_8DEF:; return;
label_8DF0:; return;
label_8DF3:; return;
label_8DF6:; return;
label_8DF9:; return;
label_8DFC:; return;
label_8DFF:; return;
label_8E00:; return;
label_8E02:; return;
label_8E04:; return;
label_8E05:; return;
label_8E08:; return;
label_8E09:; return;
label_8E0C:; return;
label_8E0D:; return;
label_8E10:; return;
label_8E13:; return;
label_8E15:; return;
label_8E18:; return;
label_8E1B:; return;
label_8E1D:; return;
label_8E20:; return;
label_8E22:; return;
label_8E24:; return;
label_8E26:; return;
label_8E29:; return;
label_8E2B:; return;
label_8E2D:; return;
label_8E2F:; return;
label_8E32:; return;
label_8E35:; return;
label_8E37:; return;
label_8E39:; return;
label_8E3B:; return;
label_8E3E:; return;
label_8E40:; return;
label_8E42:; return;
label_8E45:; return;
label_8E48:; return;
label_8E49:; return;
label_8E4C:; return;
label_8E4E:; return;
label_8E4F:; return;
label_8E50:; return;
label_8E52:; return;
label_8E55:; return;
label_8E56:; return;
label_8E59:; return;
label_8E5A:; return;
label_8E5C:; return;
label_8E5E:; return;
label_8E5F:; return;
label_8E62:; return;
label_8E63:; return;
label_8E66:; return;
label_8E69:; return;
label_8E6C:; return;
label_8E6F:; return;
label_8E72:; return;
label_8E75:; return;
label_8E78:; return;
label_8E7B:; return;
label_8E7E:; return;
label_8E80:; return;
label_8E82:; return;
label_8E85:; return;
label_8E9D:; return;
label_8E9E:; return;
label_8EA1:; return;
label_8EA4:; return;
label_8EA7:; return;
label_8EAA:; return;
label_8EAD:; return;
label_8EB0:; return;
label_8EB3:; return;
label_8EB6:; return;
label_8EB9:; return;
label_8EBC:; return;
label_8EBE:; return;
label_8EC0:; return;
label_8EC3:; return;
label_8EC6:; return;
label_8EC8:; return;
label_8ECA:; return;
label_8ECD:; return;
label_8ED0:; return;
label_8ED2:; return;
label_8ED4:; return;
label_8ED7:; return;
label_8EDA:; return;
label_8EDC:; return;
label_8EDE:; return;
label_8EDF:; return;
label_8EE2:; return;
label_8EE4:; return;
label_8EE6:; return;
label_8EE8:; return;
label_8EEA:; return;
label_8EEC:; return;
label_8EEE:; return;
label_8EF1:; return;
label_8EF4:; return;
label_8EF7:; return;
label_8EFA:; return;
label_8EFD:; return;
label_8F00:; return;
label_8F03:; return;
label_8F06:; return;
label_8F09:; return;
label_8F0C:; return;
label_8F0E:; return;
label_8F10:; return;
label_8F13:; return;
label_8F16:; return;
label_8F18:; return;
label_8F1A:; return;
label_8F1D:; return;
label_8F20:; return;
label_8F22:; return;
label_8F24:; return;
label_8F27:; return;
label_8F2A:; return;
label_8F2C:; return;
label_8F2E:; return;
label_8F31:; return;
label_8F36:; return;
label_8F38:; return;
label_8F3A:; return;
label_8F3B:; return;
label_8F3C:; return;
label_8F3D:; return;
label_8F40:; return;
label_8F42:; return;
label_8F44:; return;
label_8F45:; return;
label_8F47:; return;
label_8F4A:; return;
label_8F4D:; return;
label_8F50:; return;
label_8F53:; return;
label_8F56:; return;
label_8F59:; return;
label_8F5C:; return;
label_8F5F:; return;
label_8F62:; return;
label_8F65:; return;
label_8F68:; return;
label_8F6A:; return;
label_8F6C:; return;
label_8F6F:; return;
label_8F72:; return;
label_8F74:; return;
label_8F76:; return;
label_8F79:; return;
label_8F7C:; return;
label_8F7E:; return;
label_8F80:; return;
label_8F83:; return;
label_8F86:; return;
label_8F88:; return;
label_8F8A:; return;
label_8F8B:; return;
label_8F8D:; return;
label_8F8F:; return;
label_8F90:; return;
label_8F93:; return;
label_8F95:; return;
label_8F97:; return;
label_8F9A:; return;
label_8F9D:; return;
label_8F9F:; return;
label_8FA1:; return;
label_8FA2:; return;
label_8FA5:; return;
label_8FA8:; return;
label_8FAA:; return;
label_8FAC:; return;
label_8FAD:; return;
label_8FAF:; return;
label_8FB0:; return;
label_8FB3:; return;
label_8FB6:; return;
label_8FB8:; return;
label_8FB9:; return;
label_8FBB:; return;
label_8FBE:; return;
label_8FC0:; return;
label_8FC3:; return;
label_8FC6:; return;
label_8FC9:; return;
label_8FCB:; return;
label_8FCD:; return;
label_8FD0:; return;
label_8FE2:; return;
label_8FE4:; return;
label_8FE6:; return;
label_8FE7:; return;
label_8FE9:; return;
label_8FEB:; return;
label_8FEC:; return;
label_8FEE:; return;
label_8FF0:; return;
label_8FF2:; return;
label_8FF3:; return;
label_8FF5:; return;
label_8FF7:; return;
label_8FF9:; return;
label_8FFC:; return;
label_8FFD:; return;
label_8FFF:; return;
label_9001:; return;
label_9004:; return;
label_9007:; return;
label_900A:; return;
label_900D:; return;
label_9010:; return;
label_9012:; return;
label_9014:; return;
label_9017:; return;
label_901A:; return;
label_901C:; return;
label_901E:; return;
label_9021:; return;
label_9024:; return;
label_9026:; return;
label_9028:; return;
label_902B:; return;
label_902E:; return;
label_9030:; return;
label_9032:; return;
label_9035:; return;
label_9038:; return;
label_903A:; return;
label_903C:; return;
label_903F:; return;
label_9042:; return;
label_9044:; return;
label_9046:; return;
label_9048:; return;
label_904A:; return;
label_904B:; return;
label_904D:; return;
label_904F:; return;
label_9051:; return;
label_9054:; return;
label_9056:; return;
label_9058:; return;
label_905A:; return;
label_905C:; return;
label_905E:; return;
label_9060:; return;
label_9062:; return;
label_9064:; return;
label_9066:; return;
label_9068:; return;
label_906B:; return;
label_906C:; return;
label_906D:; return;
label_906E:; return;
label_906F:; return;
label_9071:; return;
label_9073:; return;
label_9076:; return;
label_9078:; return;
label_907A:; return;
label_907C:; return;
label_907E:; return;
label_9081:; return;
label_9083:; return;
label_9084:; return;
label_9086:; return;
label_9088:; return;
label_908B:; return;
label_908C:; return;
label_908D:; return;
label_908F:; return;
label_9090:; return;
label_9092:; return;
label_9095:; return;
label_9098:; return;
label_909B:; return;
label_909E:; return;
label_90A0:; return;
label_90A2:; return;
label_90A5:; return;
label_90A8:; return;
label_90AA:; return;
label_90AC:; return;
label_90AF:; return;
label_90B2:; return;
label_90B4:; return;
label_90B6:; return;
label_90B9:; return;
label_90BC:; return;
label_90BE:; return;
label_90C0:; return;
label_90C3:; return;
label_90C6:; return;
label_90C8:; return;
label_90CA:; return;
label_90CC:; return;
label_90CF:; return;
label_90D0:; return;
label_90D2:; return;
label_90D4:; return;
label_90D6:; return;
label_90D9:; return;
label_90DA:; return;
label_90DC:; return;
label_90DE:; return;
label_90E1:; return;
label_90E4:; return;
label_90E6:; return;
label_90E8:; return;
label_90EB:; return;
label_90EE:; return;
label_90F0:; return;
label_90F2:; return;
label_90F4:; return;
label_90F6:; return;
label_90F7:; return;
label_90F9:; return;
label_90FB:; return;
label_90FD:; return;
label_9100:; return;
label_9102:; return;
label_9104:; return;
label_9106:; return;
label_9108:; return;
label_910A:; return;
label_910B:; return;
label_910D:; return;
label_910F:; return;
label_9110:; return;
label_9111:; return;
label_9112:; return;
label_9114:; return;
label_9116:; return;
label_9118:; return;
label_9119:; return;
label_911B:; return;
label_911D:; return;
label_911E:; return;
label_911F:; return;
label_9120:; return;
label_9121:; return;
label_9122:; return;
label_9123:; return;
label_9125:; return;
label_9127:; return;
label_9129:; return;
label_912C:; return;
label_912F:; return;
label_9132:; return;
label_9135:; return;
label_9138:; return;
label_913B:; return;
label_913E:; return;
label_9140:; return;
label_9142:; return;
label_9145:; return;
label_9148:; return;
label_914B:; return;
label_914D:; return;
label_914F:; return;
label_9152:; return;
label_9155:; return;
label_9157:; return;
label_9159:; return;
label_915C:; return;
label_915F:; return;
label_9161:; return;
label_9163:; return;
label_9166:; return;
label_9169:; return;
label_916B:; return;
label_916D:; return;
label_9170:; return;
label_9173:; return;
label_9175:; return;
label_9177:; return;
label_9178:; return;
label_9179:; return;
label_917A:; return;
label_917C:; return;
label_917F:; return;
label_9180:; return;
label_9182:; return;
label_9185:; return;
label_9187:; return;
label_9189:; return;
label_918B:; return;
label_918D:; return;
label_918F:; return;
label_9191:; return;
label_9193:; return;
label_9194:; return;
label_9195:; return;
label_9197:; return;
label_9198:; return;
label_919A:; return;
label_919C:; return;
label_919E:; return;
label_91A0:; return;
label_91A2:; return;
label_91A5:; return;
label_91A7:; return;
label_91A8:; return;
label_91A9:; return;
label_91AB:; return;
label_91AC:; return;
label_91AE:; return;
label_91AF:; return;
label_91B0:; return;
label_91B1:; return;
label_91B2:; return;
label_91B4:; return;
label_91B6:; return;
label_91B9:; return;
label_91BA:; return;
label_91BC:; return;
label_91BE:; return;
label_91C1:; return;
label_91C3:; return;
label_91C6:; return;
label_91C9:; return;
label_91CC:; return;
label_91CE:; return;
label_91D0:; return;
label_91D2:; return;
label_91D4:; return;
label_91D6:; return;
label_91D9:; return;
label_91DB:; return;
label_91DE:; return;
label_91E0:; return;
label_91E2:; return;
label_91E5:; return;
label_91E7:; return;
label_91EA:; return;
label_91EC:; return;
label_91EE:; return;
label_91F0:; return;
label_91F1:; return;
label_91F4:; return;
label_91F6:; return;
label_91F8:; return;
label_91FA:; return;
label_91FB:; return;
label_91FE:; return;
label_9200:; return;
label_9202:; return;
label_9205:; return;
label_9207:; return;
label_9209:; return;
label_920C:; return;
label_920F:; return;
label_9211:; return;
label_9213:; return;
label_9215:; return;
label_9216:; return;
label_9218:; return;
label_921B:; return;
label_921D:; return;
label_921F:; return;
label_9222:; return;
label_9225:; return;
label_9228:; return;
label_922A:; return;
label_922C:; return;
label_922F:; return;
label_9232:; return;
label_9235:; return;
label_9238:; return;
label_923B:; return;
label_923D:; return;
label_923F:; return;
label_9240:; return;
label_9242:; return;
label_9243:; return;
label_9246:; return;
label_9248:; return;
label_924B:; return;
label_924D:; return;
label_9250:; return;
label_9251:; return;
label_9253:; return;
label_9254:; return;
label_9257:; return;
label_9259:; return;
label_925C:; return;
label_925E:; return;
label_9261:; return;
label_9262:; return;
label_9263:; return;
label_9264:; return;
label_9265:; return;
label_9266:; return;
label_9268:; return;
label_926A:; return;
label_926C:; return;
label_926E:; return;
label_926F:; return;
label_9270:; return;
label_9272:; return;
label_9274:; return;
label_9276:; return;
label_9278:; return;
label_9279:; return;
label_927A:; return;
label_927B:; return;
label_927C:; return;
label_927D:; return;
label_927E:; return;
label_927F:; return;
label_9280:; return;
label_9281:; return;
label_9282:; return;
label_9283:; return;
label_9284:; return;
label_9285:; return;
label_9286:; return;
label_9287:; return;
label_9288:; return;
label_9289:; return;
label_928A:; return;
label_928B:; return;
label_928C:; return;
label_928D:; return;
label_928E:; return;
label_928F:; return;
label_9292:; return;
label_9295:; return;
label_9297:; return;
label_9299:; return;
label_929A:; return;
label_929B:; return;
label_929C:; return;
label_929D:; return;
label_929E:; return;
label_929F:; return;
label_92A0:; return;
label_92A1:; return;
label_92A2:; return;
label_92A4:; return;
label_92A5:; return;
label_92A6:; return;
label_92A7:; return;
label_92A8:; return;
label_92AA:; return;
label_92AC:; return;
label_92AD:; return;
label_92AE:; return;
label_92AF:; return;
label_92B1:; return;
label_92B3:; return;
label_92B4:; return;
label_92B5:; return;
label_92B6:; return;
label_92B8:; return;
label_92BB:; return;
label_92BC:; return;
label_92BD:; return;
label_92BF:; return;
label_92C0:; return;
label_92C1:; return;
label_92C3:; return;
label_92C5:; return;
label_92C7:; return;
label_92C8:; return;
label_92CA:; return;
label_92CC:; return;
label_92CE:; return;
label_92CF:; return;
label_92D1:; return;
label_92D4:; return;
label_92D6:; return;
label_92D8:; return;
label_92D9:; return;
label_92DA:; return;
label_92DC:; return;
label_92DE:; return;
label_92E1:; return;
label_92E2:; return;
label_92E4:; return;
label_92E6:; return;
label_92E8:; return;
label_92EA:; return;
label_92ED:; return;
label_92F0:; return;
label_92F3:; return;
label_92F5:; return;
label_92F6:; return;
label_92F8:; return;
label_92F9:; return;
label_92FB:; return;
label_92FE:; return;
label_92FF:; return;
label_9302:; return;
label_9304:; return;
label_9305:; return;
label_9306:; return;
label_9308:; return;
label_930A:; return;
label_930C:; return;
label_930E:; return;
label_9310:; return;
label_9312:; return;
label_9315:; return;
label_9317:; return;
label_931A:; return;
label_931D:; return;
label_9320:; return;
label_9323:; return;
label_9326:; return;
label_9329:; return;
label_932B:; return;
label_932D:; return;
label_932F:; return;
label_9332:; return;
label_9334:; return;
label_9336:; return;
label_9337:; return;
label_933A:; return;
label_933D:; return;
label_933F:; return;
label_9341:; return;
label_9344:; return;
label_9347:; return;
label_9349:; return;
label_934B:; return;
label_934E:; return;
label_9351:; return;
label_9353:; return;
label_9355:; return;
label_9358:; return;
label_935B:; return;
label_935D:; return;
label_935F:; return;
label_9362:; return;
label_9365:; return;
label_9367:; return;
label_9369:; return;
label_936C:; return;
label_936F:; return;
label_9371:; return;
label_9373:; return;
label_9376:; return;
label_9379:; return;
label_937B:; return;
label_937D:; return;
label_9380:; return;
label_9383:; return;
label_9385:; return;
label_9387:; return;
label_938A:; return;
label_938D:; return;
label_938F:; return;
label_9391:; return;
label_9393:; return;
label_9395:; return;
label_9398:; return;
label_939A:; return;
label_939B:; return;
label_939D:; return;
label_939F:; return;
label_93A0:; return;
label_93A1:; return;
label_93A4:; return;
label_93A6:; return;
label_93A8:; return;
label_93AB:; return;
label_93AD:; return;
label_93AF:; return;
label_93B1:; return;
label_93B3:; return;
label_93B5:; return;
label_93B7:; return;
label_93BA:; return;
label_93BC:; return;
label_93BD:; return;
label_93BE:; return;
label_93C1:; return;
label_93C2:; return;
label_93C3:; return;
label_93C6:; return;
label_93C9:; return;
label_93CA:; return;
label_93CB:; return;
label_93CC:; return;
label_93CE:; return;
label_93CF:; return;
label_93D0:; return;
label_93D3:; return;
label_93D4:; return;
label_93D5:; return;
label_93D7:; return;
label_93D9:; return;
label_93DB:; return;
label_93DD:; return;
label_93DF:; return;
label_93E2:; return;
label_93E3:; return;
label_93E5:; return;
label_93E7:; return;
label_93E9:; return;
label_93EA:; return;
label_93EC:; return;
label_93EE:; return;
label_93F0:; return;
label_93F3:; return;
label_93F5:; return;
label_93F7:; return;
label_93FA:; return;
label_93FC:; return;
label_93FE:; return;
label_9400:; return;
label_9402:; return;
label_9404:; return;
label_9406:; return;
label_9408:; return;
label_940A:; return;
label_940C:; return;
label_940E:; return;
label_9410:; return;
label_9412:; return;
label_9414:; return;
label_9416:; return;
label_9418:; return;
label_941A:; return;
label_941D:; return;
label_941F:; return;
label_9421:; return;
label_9423:; return;
label_9425:; return;
label_9428:; return;
label_9429:; return;
label_942C:; return;
label_942D:; return;
label_9430:; return;
label_9431:; return;
label_9434:; return;
label_9436:; return;
label_9438:; return;
label_943B:; return;
label_943D:; return;
label_943F:; return;
label_9441:; return;
label_9443:; return;
label_9446:; return;
label_9448:; return;
label_944B:; return;
label_944D:; return;
label_944F:; return;
label_9451:; return;
label_9453:; return;
label_9456:; return;
label_9458:; return;
label_945A:; return;
label_945C:; return;
label_945E:; return;
label_9461:; return;
label_9462:; return;
label_9464:; return;
label_9466:; return;
label_9468:; return;
label_946A:; return;
label_946D:; return;
label_946F:; return;
label_9471:; return;
label_9474:; return;
label_9476:; return;
label_9479:; return;
label_947C:; return;
label_947E:; return;
label_9480:; return;
label_9483:; return;
label_9486:; return;
label_9488:; return;
label_948A:; return;
label_948D:; return;
label_9490:; return;
label_9492:; return;
label_9494:; return;
label_9497:; return;
label_949A:; return;
label_949C:; return;
label_949E:; return;
label_94A1:; return;
label_94A4:; return;
label_94A6:; return;
label_94A8:; return;
label_94AB:; return;
label_94AE:; return;
label_94B0:; return;
label_94B2:; return;
label_94B5:; return;
label_94B8:; return;
label_94BA:; return;
label_94BC:; return;
label_94BF:; return;
label_94C2:; return;
label_94C4:; return;
label_94C6:; return;
label_94C9:; return;
label_94CC:; return;
label_94CE:; return;
label_94D0:; return;
label_94D3:; return;
label_94D6:; return;
label_94D8:; return;
label_94DA:; return;
label_94DD:; return;
label_94E0:; return;
label_94E2:; return;
label_94E4:; return;
label_94E7:; return;
label_94EA:; return;
label_94EC:; return;
label_94EE:; return;
label_94F1:; return;
label_94F4:; return;
label_94F6:; return;
label_94F8:; return;
label_94FB:; return;
label_94FE:; return;
label_9500:; return;
label_9503:; return;
label_9504:; return;
label_9507:; return;
label_9509:; return;
label_950B:; return;
label_950D:; return;
label_950E:; return;
label_9510:; return;
label_9512:; return;
label_9514:; return;
label_9515:; return;
label_9518:; return;
label_951B:; return;
label_951E:; return;
label_9520:; return;
label_9521:; return;
label_9524:; return;
label_9526:; return;
label_9528:; return;
label_952B:; return;
label_952E:; return;
label_9530:; return;
label_9532:; return;
label_9535:; return;
label_9538:; return;
label_953A:; return;
label_953C:; return;
label_953F:; return;
label_9542:; return;
label_9544:; return;
label_9546:; return;
label_9549:; return;
label_954C:; return;
label_954E:; return;
label_9550:; return;
label_9553:; return;
label_9556:; return;
label_9558:; return;
label_955A:; return;
label_955D:; return;
label_9560:; return;
label_9562:; return;
label_9564:; return;
label_9567:; return;
label_956A:; return;
label_956C:; return;
label_956E:; return;
label_9571:; return;
label_9574:; return;
label_9576:; return;
label_9578:; return;
label_957B:; return;
label_957E:; return;
label_9580:; return;
label_9582:; return;
label_9585:; return;
label_9588:; return;
label_958A:; return;
label_958C:; return;
label_958F:; return;
label_9592:; return;
label_9594:; return;
label_9596:; return;
label_9599:; return;
label_959C:; return;
label_959E:; return;
label_95A0:; return;
label_95A3:; return;
label_95A6:; return;
label_95A8:; return;
label_95AA:; return;
label_95AC:; return;
label_95AF:; return;
label_95B2:; return;
label_95B4:; return;
label_95B7:; return;
label_95B8:; return;
label_95BB:; return;
label_95BD:; return;
label_95BF:; return;
label_95C2:; return;
label_95C5:; return;
label_95C6:; return;
label_95C8:; return;
label_95CA:; return;
label_95CD:; return;
label_95D0:; return;
label_95D2:; return;
label_95D4:; return;
label_95D6:; return;
label_95D7:; return;
label_95DA:; return;
label_95DC:; return;
label_95DE:; return;
label_95DF:; return;
label_95F7:; return;
label_95FA:; return;
label_95FC:; return;
label_95FE:; return;
label_9601:; return;
label_9603:; return;
label_9604:; return;
label_9606:; return;
label_9608:; return;
label_960B:; return;
label_960C:; return;
label_960E:; return;
label_960F:; return;
label_9611:; return;
label_9613:; return;
label_9615:; return;
label_9617:; return;
label_961A:; return;
label_961D:; return;
label_961E:; return;
label_961F:; return;
label_9621:; return;
label_9623:; return;
label_9625:; return;
label_9627:; return;
label_9628:; return;
label_962A:; return;
label_962C:; return;
label_962F:; return;
label_9631:; return;
label_9633:; return;
label_9636:; return;
label_9638:; return;
label_963B:; return;
label_963E:; return;
label_9641:; return;
label_9644:; return;
label_9647:; return;
label_964A:; return;
label_964D:; return;
label_9650:; return;
label_9652:; return;
label_9654:; return;
label_9657:; return;
label_965A:; return;
label_965C:; return;
label_965E:; return;
label_965F:; return;
label_9660:; return;
label_9663:; return;
label_9666:; return;
label_9668:; return;
label_966B:; return;
label_966E:; return;
label_9670:; return;
label_9672:; return;
label_9675:; return;
label_9678:; return;
label_967A:; return;
label_967C:; return;
label_967F:; return;
label_9682:; return;
label_9684:; return;
label_9686:; return;
label_9689:; return;
label_968C:; return;
label_968D:; return;
label_968F:; return;
label_9690:; return;
label_9692:; return;
label_9694:; return;
label_9696:; return;
label_9697:; return;
label_9700:; return;
label_9703:; return;
label_9706:; return;
label_9708:; return;
label_970A:; return;
label_970C:; return;
label_970D:; return;
label_9710:; return;
label_9713:; return;
label_9715:; return;
label_9718:; return;
label_971B:; return;
label_971D:; return;
label_971F:; return;
label_9722:; return;
label_9725:; return;
label_9727:; return;
label_9729:; return;
label_972B:; return;
label_972D:; return;
label_972F:; return;
label_9732:; return;
label_9735:; return;
label_9737:; return;
label_9739:; return;
label_973B:; return;
label_973D:; return;
label_9740:; return;
label_9743:; return;
label_9744:; return;
label_9747:; return;
label_9749:; return;
label_974A:; return;
label_974C:; return;
label_974D:; return;
label_974F:; return;
label_9751:; return;
label_9753:; return;
label_9755:; return;
label_9757:; return;
label_9758:; return;
label_975B:; return;
label_975E:; return;
label_975F:; return;
label_9760:; return;
label_9762:; return;
label_9763:; return;
label_9765:; return;
label_9768:; return;
label_9769:; return;
label_976B:; return;
label_976E:; return;
label_9770:; return;
label_9772:; return;
label_9773:; return;
label_9775:; return;
label_9777:; return;
label_9779:; return;
label_977C:; return;
label_977E:; return;
label_977F:; return;
label_9780:; return;
label_9781:; return;
label_9783:; return;
label_9786:; return;
label_9788:; return;
label_978A:; return;
label_978B:; return;
label_978D:; return;
label_978F:; return;
label_9791:; return;
label_9792:; return;
label_9795:; return;
label_9798:; return;
}

void func_A900_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A900_b10");
#endif
label_A900:;
    /* $A900: 8C */ maybe_trigger_vblank(4); nes_write(0x5B4C, g_cpu.Y);
label_A903:;
    /* $A903: 80 */ maybe_trigger_vblank(2); /* NOP */
label_A905:;
    /* $A905: E1 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0x05 + g_cpu.X) & 0xFF)); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A907:;
    /* $A907: 0D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read(0x1808); FLAG_NZ(g_cpu.A);
label_A90A:;
    /* $A90A: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x15; FLAG_NZ(g_cpu.A);
label_A90C:;
    /* $A90C: 54 */ maybe_trigger_vblank(4); (void)nes_read((0x7A + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A90E:;
    /* $A90E: 94 */ maybe_trigger_vblank(4); nes_write((0xD0 + g_cpu.X) & 0xFF, g_cpu.Y);
label_A910:;
    /* $A910: 72 */ maybe_trigger_vblank(2); /* ILLEGAL $72 — skip 1 */
label_A911:;
    /* $A911: 9D */ maybe_trigger_vblank(5); nes_write((0x0C0B + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A914:;
    /* $A914: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x17; FLAG_NZ(g_cpu.A);
label_A916:;
    /* $A916: 56 */ maybe_trigger_vblank(6); { uint16_t a=(0xA9 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_A918:;
    /* $A918: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x08; FLAG_NZ(g_cpu.Y);
label_A91A:;
    /* $A91A: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x091C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x87BA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA91A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A91D:;
    /* $A91D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x091F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA91D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A920:;
    /* $A920: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0922); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA920, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A923:;
    /* $A923: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0925); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA923, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A926:;
    /* $A926: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0928); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8758, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA926, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A929:;
    /* $A929: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x092B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA929, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A92C:;
    /* $A92C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x092E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA92C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A92F:;
    /* $A92F: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0931); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9016, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA92F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A932:;
    /* $A932: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0934); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x904A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA932, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A935:;
    /* $A935: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0937); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA935, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A938:;
    /* $A938: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A93F; }
label_A93A:;
    /* $A93A: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x76; FLAG_NZ(g_cpu.X);
label_A93C:;
    /* $A93C: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A93F:;
    /* $A93F: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0941); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA93F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A942:;
    /* $A942: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A949; }
label_A944:;
    /* $A944: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x74; FLAG_NZ(g_cpu.X);
label_A946:;
    /* $A946: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A949:;
    /* $A949: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x094B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA949, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A94C:;
    /* $A94C: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A953; }
label_A94E:;
    /* $A94E: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_A950:;
    /* $A950: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A953:;
    /* $A953: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 10); return;
}

void func_A416_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A416_b10");
#endif
label_A416:;
    /* $A416: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0418); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA416, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A419:;
    /* $A419: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x041B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA419, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A41C:;
    /* $A41C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x041E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x873E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA41C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A41F:;
    /* $A41F: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0421); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA41F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A422:;
    /* $A422: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0424); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA47E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA422, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A425:;
    /* $A425: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0427); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x940E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA425, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A428:;
    /* $A428: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x042A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA428, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A42B:;
    /* $A42B: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x042D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BAB, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA42B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A42E:;
    /* $A42E: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A435; }
label_A430:;
    /* $A430: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x6B; FLAG_NZ(g_cpu.X);
label_A432:;
    /* $A432: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A435:;
    /* $A435: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0437); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BD3, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA435, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A438:;
    /* $A438: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A43F; }
label_A43A:;
    /* $A43A: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x69; FLAG_NZ(g_cpu.X);
label_A43C:;
    /* $A43C: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A43F:;
    /* $A43F: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0441); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x88CA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA43F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A442:;
    /* $A442: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A449; }
label_A444:;
    /* $A444: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x6A; FLAG_NZ(g_cpu.X);
label_A446:;
    /* $A446: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A449:;
    /* $A449: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x044B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA449, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A44C:;
    /* $A44C: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A453; }
label_A44E:;
    /* $A44E: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x71; FLAG_NZ(g_cpu.X);
label_A450:;
    /* $A450: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A453:;
    /* $A453: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0455); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C7D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA453, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A456:;
    /* $A456: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A45D; }
label_A458:;
    /* $A458: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x6F; FLAG_NZ(g_cpu.X);
label_A45A:;
    /* $A45A: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A45D:;
    /* $A45D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x045F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B06, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA45D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A460:;
    /* $A460: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A467; }
label_A462:;
    /* $A462: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x72; FLAG_NZ(g_cpu.X);
label_A464:;
    /* $A464: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A467:;
    /* $A467: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0469); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA467, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A46A:;
    /* $A46A: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A471; }
label_A46C:;
    /* $A46C: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x77; FLAG_NZ(g_cpu.X);
label_A46E:;
    /* $A46E: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A471:;
    /* $A471: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0473); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA471, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A474:;
    /* $A474: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A47B; }
label_A476:;
    /* $A476: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_A478:;
    /* $A478: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A47B:;
    /* $A47B: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 10); return;
}

void func_9D01_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9D01_b10");
#endif
label_9D01:;
    /* $9D01: 8C */ maybe_trigger_vblank(4); nes_write(0x1520, g_cpu.Y);
label_9D04:;
    /* $9D04: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_9D05:;
    /* $9D05: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9D0C; }
label_9D07:;
    /* $9D07: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_9D09:;
    /* $9D09: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_9D0C:;
    /* $9D0C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1D0E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8957, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9D0C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9D0F:;
    /* $9D0F: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9D16; }
label_9D11:;
    /* $9D11: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_9D13:;
    /* $9D13: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_9D16:;
    /* $9D16: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 10); return;
}

void func_818C_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_818C_b10");
#endif
label_818C:;
    /* $818C: 80 */ maybe_trigger_vblank(2); /* NOP */
label_818E:;
    /* $818E: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x62; FLAG_NZ(g_cpu.X);
label_8190:;
    /* $8190: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8191:;
    /* $8191: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x12; g_cpu.C=(g_cpu.X>=0x12)?1:0; FLAG_NZ(r&0xFF); }
label_8193:;
    /* $8193: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0188), 10); return; }
label_8195:;
    /* $8195: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A930_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A930_b10");
#endif
label_A930:;
    /* $A930: 16 */ maybe_trigger_vblank(6); { uint16_t a=(0x90 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A932:;
    /* $A932: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0934); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x904A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA932, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A935:;
    /* $A935: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0937); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA935, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A938:;
    /* $A938: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A93F; }
label_A93A:;
    /* $A93A: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x76; FLAG_NZ(g_cpu.X);
label_A93C:;
    /* $A93C: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A93F:;
    /* $A93F: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0941); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA93F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A942:;
    /* $A942: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A949; }
label_A944:;
    /* $A944: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x74; FLAG_NZ(g_cpu.X);
label_A946:;
    /* $A946: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A949:;
    /* $A949: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x094B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA949, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A94C:;
    /* $A94C: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A953; }
label_A94E:;
    /* $A94E: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_A950:;
    /* $A950: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A953:;
    /* $A953: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 10); return;
}

void func_A065_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A065_b10");
#endif
label_A065:;
    /* $A065: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base - 0x000E), 10); return; }
label_A067:;
    /* $A067: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A06E; }
label_A069:;
    /* $A069: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x6D; FLAG_NZ(g_cpu.X);
label_A06B:;
    /* $A06B: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A06E:;
    /* $A06E: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0070); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AE8, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA06E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A071:;
    /* $A071: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A078; }
label_A073:;
    /* $A073: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x67; FLAG_NZ(g_cpu.X);
label_A075:;
    /* $A075: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A078:;
    /* $A078: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x007A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA078, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A07B:;
    /* $A07B: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A082; }
label_A07D:;
    /* $A07D: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x70; FLAG_NZ(g_cpu.X);
label_A07F:;
    /* $A07F: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A082:;
    /* $A082: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0084); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA082, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A085:;
    /* $A085: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A08C; }
label_A087:;
    /* $A087: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_A089:;
    /* $A089: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A08C:;
    /* $A08C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x008E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B06, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA08C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A08F:;
    /* $A08F: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A096; }
label_A091:;
    /* $A091: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x72; FLAG_NZ(g_cpu.X);
label_A093:;
    /* $A093: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A096:;
    /* $A096: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0098); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A5D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA096, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A099:;
    /* $A099: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A0A0; }
label_A09B:;
    /* $A09B: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x61; FLAG_NZ(g_cpu.X);
label_A09D:;
    /* $A09D: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A0A0:;
    /* $A0A0: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x00A2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8957, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA0A0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A0A3:;
    /* $A0A3: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A0AA; }
label_A0A5:;
    /* $A0A5: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_A0A7:;
    /* $A0A7: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A0AA:;
    /* $A0AA: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 10); return;
}

void func_A2BF_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A2BF_b10");
#endif
label_A2BF:;
    /* $A2BF: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_A2C0:;
    /* $A2C0: 8C */ maybe_trigger_vblank(4); nes_write(0x6C20, g_cpu.Y);
label_A2C3:;
    /* $A2C3: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_A2C4:;
    /* $A2C4: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A2CB; }
label_A2C6:;
    /* $A2C6: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x61; FLAG_NZ(g_cpu.X);
label_A2C8:;
    /* $A2C8: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A2CB:;
    /* $A2CB: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x02CD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AE8, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA2CB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A2CE:;
    /* $A2CE: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A2D5; }
label_A2D0:;
    /* $A2D0: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x67; FLAG_NZ(g_cpu.X);
label_A2D2:;
    /* $A2D2: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A2D5:;
    /* $A2D5: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x02D7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA2D5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A2D8:;
    /* $A2D8: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A2DF; }
label_A2DA:;
    /* $A2DA: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x70; FLAG_NZ(g_cpu.X);
label_A2DC:;
    /* $A2DC: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A2DF:;
    /* $A2DF: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 10); return;
}

void func_84FB_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_84FB_b10");
#endif
label_84FB:;
    /* $84FB: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x05; g_cpu.C=(g_cpu.X>=0x05)?1:0; FLAG_NZ(r&0xFF); }
label_84FD:;
    /* $84FD: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x84FD); return;
}

void func_9570_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9570_b10");
#endif
label_9570:;
    /* $9570: 8C */ maybe_trigger_vblank(4); nes_write(0xE820, g_cpu.Y);
label_9573:;
    /* $9573: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_9574:;
    /* $9574: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_957B; }
label_9576:;
    /* $9576: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x25; FLAG_NZ(g_cpu.X);
label_9578:;
    /* $9578: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_957B:;
    /* $957B: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x157D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A5D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x957B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_957E:;
    /* $957E: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9585; }
label_9580:;
    /* $9580: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x23; FLAG_NZ(g_cpu.X);
label_9582:;
    /* $9582: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_9585:;
    /* $9585: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1587); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9585, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9588:;
    /* $9588: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_958F; }
label_958A:;
    /* $958A: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_958C:;
    /* $958C: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_958F:;
    /* $958F: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1591); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B06, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x958F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9592:;
    /* $9592: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9599; }
label_9594:;
    /* $9594: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x2E; FLAG_NZ(g_cpu.X);
label_9596:;
    /* $9596: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_9599:;
    /* $9599: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x159B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8957, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9599, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_959C:;
    /* $959C: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_95A3; }
label_959E:;
    /* $959E: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_95A0:;
    /* $95A0: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_95A3:;
    /* $95A3: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 10); return;
}

void func_9DA6_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9DA6_b10");
#endif
label_9DA6:;
    /* $9DA6: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_9DA7:;
    /* $9DA7: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9DAE; }
label_9DA9:;
    /* $9DA9: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_9DAB:;
    /* $9DAB: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_9DAE:;
    /* $9DAE: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1DB0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A5D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9DAE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9DB1:;
    /* $9DB1: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9DB8; }
label_9DB3:;
    /* $9DB3: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x35; FLAG_NZ(g_cpu.X);
label_9DB5:;
    /* $9DB5: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_9DB8:;
    /* $9DB8: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1DBA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89E6, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9DB8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9DBB:;
    /* $9DBB: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9DC2; }
label_9DBD:;
    /* $9DBD: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x39; FLAG_NZ(g_cpu.X);
label_9DBF:;
    /* $9DBF: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_9DC2:;
    /* $9DC2: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1DC4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8957, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9DC2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9DC5:;
    /* $9DC5: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9DCC; }
label_9DC7:;
    /* $9DC7: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_9DC9:;
    /* $9DC9: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_9DCC:;
    /* $9DCC: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 10); return;
}

void func_B1C8_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B1C8_b10");
#endif
label_B1C8:;
    /* $B1C8: 95 */ maybe_trigger_vblank(4); nes_write((0x20 + g_cpu.X) & 0xFF, g_cpu.A);
label_B1CA:;
    /* $B1CA: 34 */ maybe_trigger_vblank(4); (void)nes_read((0x90 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B1CC:;
    /* $B1CC: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x11CE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BAB, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB1CC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B1CF:;
    /* $B1CF: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B1D6; }
label_B1D1:;
    /* $B1D1: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xB3; FLAG_NZ(g_cpu.X);
label_B1D3:;
    /* $B1D3: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_B1D6:;
    /* $B1D6: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x11D8); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BD3, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB1D6, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B1D9:;
    /* $B1D9: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B1E0; }
label_B1DB:;
    /* $B1DB: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xBC; FLAG_NZ(g_cpu.X);
label_B1DD:;
    /* $B1DD: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_B1E0:;
    /* $B1E0: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x11E2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x88C1, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB1E0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B1E3:;
    /* $B1E3: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B1EA; }
label_B1E5:;
    /* $B1E5: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xBC; FLAG_NZ(g_cpu.X);
label_B1E7:;
    /* $B1E7: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_B1EA:;
    /* $B1EA: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x11EC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C7D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB1EA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B1ED:;
    /* $B1ED: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B1F4; }
label_B1EF:;
    /* $B1EF: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xC4; FLAG_NZ(g_cpu.X);
label_B1F1:;
    /* $B1F1: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_B1F4:;
    /* $B1F4: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x11F6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB1F4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B1F7:;
    /* $B1F7: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B1FE; }
label_B1F9:;
    /* $B1F9: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xC5; FLAG_NZ(g_cpu.X);
label_B1FB:;
    /* $B1FB: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_B1FE:;
    /* $B1FE: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1200); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB1FE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B201:;
    /* $B201: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B208; }
label_B203:;
    /* $B203: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xCB; FLAG_NZ(g_cpu.X);
label_B205:;
    /* $B205: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_B208:;
    /* $B208: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x120A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB208, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B20B:;
    /* $B20B: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B212; }
label_B20D:;
    /* $B20D: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_B20F:;
    /* $B20F: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_B212:;
    /* $B212: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1214); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B06, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB212, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B215:;
    /* $B215: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B21C; }
label_B217:;
    /* $B217: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xC6; FLAG_NZ(g_cpu.X);
label_B219:;
    /* $B219: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_B21C:;
    /* $B21C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x121E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8957, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB21C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B21F:;
    /* $B21F: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B226; }
label_B221:;
    /* $B221: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_B223:;
    /* $B223: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_B226:;
    /* $B226: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1228); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB7B3, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB226, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B229:;
    /* $B229: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 10); return;
}

void func_A01E_b10_body(int _entry) {
    switch (_entry) {
        case 1: goto label_A03A;
        case 2: goto label_A0AD;
    }
label_A01E:;
    /* $A01E: 56 */ maybe_trigger_vblank(6); { uint16_t a=(0xA9 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_A020:;
    /* $A020: 11 */ maybe_trigger_vblank(5); g_cpu.A |= nes_read((nes_read16zp(0xE1) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A022:;
    /* $A022: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x00); FLAG_NZ(g_cpu.A);
label_A024:;
    /* $A024: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_A025:;
    /* $A025: 3A */ maybe_trigger_vblank(2); /* NOP */
label_A026:;
    /* $A026: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x15; FLAG_NZ(g_cpu.Y);
label_A028:;
    /* $A028: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x003F), 10); return; }
label_A02A:;
    /* $A02A: 80 */ maybe_trigger_vblank(2); /* NOP */
label_A02C:;
    /* $A02C: 36 */ maybe_trigger_vblank(6); { uint16_t a=(0xA0 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A02E:;
    /* $A02E: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A04F; }
label_A030:;
    /* $A030: 80 */ maybe_trigger_vblank(2); /* NOP */
label_A032:;
    /* $A032: 2E */ maybe_trigger_vblank(6); { uint16_t a=0x0318; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A035:;
    /* $A035: 80 */ maybe_trigger_vblank(2); /* NOP */
label_A037:;
    /* $A037: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x09A0); FLAG_NZ(g_cpu.A);
label_A03A:;
    /* $A03A: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x003C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA03A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A03D:;
    /* $A03D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x003F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA03D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A040:;
    /* $A040: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0042); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA040, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A043:;
    /* $A043: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0045); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA043, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A046:;
    /* $A046: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0048); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B4E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA046, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A049:;
    /* $A049: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0050), 10); return; }
label_A04B:;
    /* $A04B: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x69; FLAG_NZ(g_cpu.X);
label_A04D:;
    /* $A04D: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A04F:;
    /* $A04F: 8C */ maybe_trigger_vblank(4); nes_write(0x1A20, g_cpu.Y);
label_A052:;
    /* $A052: 8B */ maybe_trigger_vblank(2); /* ILLEGAL $8B — skip 2 */
label_A054:;
    /* $A054: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xA2); FLAG_NZ(g_cpu.A);
label_A056:;
    /* $A056: 62 */ maybe_trigger_vblank(2); /* ILLEGAL $62 — skip 1 */
label_A057:;
    /* $A057: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A0AD:;
    /* $A0AD: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x00AF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FFB, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA0AD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A0B0:;
    /* $A0B0: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A0B1:;
    /* $A0B1: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A0B2:;
    /* $A0B2: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x08 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x08); g_cpu.A=r&0xFF; }
label_A0B4:;
    /* $A0B4: 8D */ maybe_trigger_vblank(4); nes_write(0x62C7, g_cpu.A);
label_A0B7:;
    /* $A0B7: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A0B8:;
    /* $A0B8: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A05A:; return;
label_A05D:; return;
label_A05F:; return;
label_A061:; return;
label_A064:; return;
label_A067:; return;
label_A069:; return;
label_A06B:; return;
label_A06E:; return;
label_A071:; return;
label_A073:; return;
label_A075:; return;
label_A078:; return;
label_A07B:; return;
label_A07D:; return;
label_A07F:; return;
label_A082:; return;
label_A085:; return;
label_A087:; return;
label_A089:; return;
label_A08C:; return;
label_A08F:; return;
label_A091:; return;
label_A093:; return;
label_A096:; return;
label_A099:; return;
label_A09B:; return;
label_A09D:; return;
label_A0A0:; return;
label_A0A3:; return;
label_A0A5:; return;
label_A0A7:; return;
label_A0AA:; return;
label_A0B9:; return;
label_A0BC:; return;
label_A0BD:; return;
label_A0BF:; return;
label_A0C1:; return;
label_A0C4:; return;
label_A0C6:; return;
label_A0C8:; return;
label_A0CB:; return;
label_A0CC:; return;
label_A0CF:; return;
label_A0D1:; return;
label_A0D3:; return;
label_A0D6:; return;
label_A0D9:; return;
label_A0DC:; return;
label_A0DE:; return;
label_A0E0:; return;
label_A0E3:; return;
label_A0E5:; return;
label_A0E7:; return;
label_A0E9:; return;
label_A0EB:; return;
label_A0ED:; return;
label_A0EF:; return;
label_A0F1:; return;
label_A0F3:; return;
label_A0F5:; return;
label_A0F7:; return;
label_A0F9:; return;
label_A0FB:; return;
label_A0FD:; return;
label_A0FF:; return;
label_A101:; return;
label_A103:; return;
label_A106:; return;
label_A108:; return;
label_A10A:; return;
label_A10C:; return;
label_A10E:; return;
label_A111:; return;
label_A112:; return;
label_A115:; return;
label_A116:; return;
label_A119:; return;
label_A11A:; return;
label_A11D:; return;
label_A11F:; return;
label_A121:; return;
label_A124:; return;
label_A126:; return;
label_A128:; return;
label_A12A:; return;
label_A12C:; return;
label_A12F:; return;
label_A131:; return;
label_A134:; return;
label_A136:; return;
label_A138:; return;
label_A13A:; return;
label_A13C:; return;
label_A13F:; return;
label_A141:; return;
label_A143:; return;
label_A145:; return;
label_A147:; return;
label_A14A:; return;
label_A14B:; return;
label_A14D:; return;
label_A14F:; return;
label_A150:; return;
label_A152:; return;
label_A155:; return;
label_A157:; return;
label_A159:; return;
label_A15B:; return;
label_A15D:; return;
label_A15F:; return;
label_A162:; return;
label_A165:; return;
label_A167:; return;
label_A169:; return;
label_A16C:; return;
label_A16F:; return;
label_A171:; return;
label_A173:; return;
label_A176:; return;
label_A179:; return;
label_A17B:; return;
label_A17D:; return;
label_A180:; return;
label_A183:; return;
label_A185:; return;
label_A187:; return;
label_A18A:; return;
label_A18D:; return;
label_A18F:; return;
label_A191:; return;
label_A194:; return;
label_A197:; return;
label_A199:; return;
label_A19B:; return;
label_A19E:; return;
label_A1A1:; return;
label_A1A3:; return;
label_A1A5:; return;
label_A1A8:; return;
label_A1AB:; return;
label_A1AD:; return;
label_A1AF:; return;
label_A1B2:; return;
label_A1B5:; return;
label_A1B7:; return;
label_A1B9:; return;
label_A1BC:; return;
label_A1BF:; return;
label_A1C1:; return;
label_A1C3:; return;
label_A1C6:; return;
label_A1C9:; return;
label_A1CB:; return;
label_A1CD:; return;
label_A1D0:; return;
label_A1D3:; return;
label_A1D5:; return;
label_A1D7:; return;
label_A1DA:; return;
label_A1DD:; return;
label_A1DF:; return;
label_A1E1:; return;
label_A1E4:; return;
label_A1E7:; return;
label_A1E9:; return;
label_A1EC:; return;
label_A1ED:; return;
label_A1F0:; return;
label_A1F2:; return;
label_A1F4:; return;
label_A1F6:; return;
label_A1F7:; return;
label_A1FA:; return;
label_A1FC:; return;
label_A1FE:; return;
label_A1FF:; return;
label_A201:; return;
label_A204:; return;
label_A207:; return;
label_A209:; return;
label_A20A:; return;
label_A20D:; return;
label_A20F:; return;
label_A211:; return;
label_A214:; return;
label_A217:; return;
label_A219:; return;
label_A21B:; return;
label_A21E:; return;
label_A221:; return;
label_A223:; return;
label_A225:; return;
label_A228:; return;
label_A22B:; return;
label_A22D:; return;
label_A22F:; return;
label_A232:; return;
label_A235:; return;
label_A237:; return;
label_A239:; return;
label_A23C:; return;
label_A23F:; return;
label_A241:; return;
label_A243:; return;
label_A246:; return;
label_A249:; return;
label_A24B:; return;
label_A24D:; return;
label_A250:; return;
label_A253:; return;
label_A255:; return;
label_A257:; return;
label_A25A:; return;
label_A25D:; return;
label_A25F:; return;
label_A261:; return;
label_A264:; return;
label_A267:; return;
label_A269:; return;
label_A26B:; return;
label_A26E:; return;
label_A271:; return;
label_A273:; return;
label_A275:; return;
label_A278:; return;
label_A27B:; return;
label_A27D:; return;
label_A27F:; return;
label_A282:; return;
label_A285:; return;
label_A287:; return;
label_A289:; return;
label_A28C:; return;
label_A28F:; return;
label_A291:; return;
label_A293:; return;
label_A295:; return;
label_A298:; return;
label_A29A:; return;
label_A29C:; return;
label_A29F:; return;
label_A2A1:; return;
label_A2A4:; return;
label_A2A6:; return;
label_A2A8:; return;
label_A2AB:; return;
label_A2AE:; return;
label_A2AF:; return;
label_A2B1:; return;
label_A2B3:; return;
label_A2B5:; return;
label_A2B6:; return;
label_A2B9:; return;
label_A2BB:; return;
label_A2BD:; return;
label_A2BF:; return;
label_A2C0:; return;
label_A2C3:; return;
label_A2C4:; return;
label_A2C6:; return;
label_A2C8:; return;
label_A2CB:; return;
label_A2CE:; return;
label_A2D0:; return;
label_A2D2:; return;
label_A2D5:; return;
label_A2D8:; return;
label_A2DA:; return;
label_A2DC:; return;
label_A2DF:; return;
label_A2E0:; return;
label_A2E3:; return;
label_A2E5:; return;
label_A2E7:; return;
label_A2E9:; return;
label_A2EB:; return;
label_A2EE:; return;
label_A2F1:; return;
label_A2F4:; return;
label_A2F5:; return;
label_A2F7:; return;
label_A2F9:; return;
label_A2FA:; return;
label_A2FC:; return;
label_A2FD:; return;
label_A2FF:; return;
label_A301:; return;
label_A303:; return;
label_A306:; return;
label_A307:; return;
label_A30A:; return;
label_A30C:; return;
label_A30D:; return;
label_A30E:; return;
label_A310:; return;
label_A312:; return;
label_A315:; return;
label_A317:; return;
label_A31A:; return;
label_A31D:; return;
label_A320:; return;
label_A323:; return;
label_A326:; return;
label_A329:; return;
label_A32C:; return;
label_A32F:; return;
label_A331:; return;
label_A333:; return;
label_A336:; return;
label_A339:; return;
label_A33B:; return;
label_A33D:; return;
label_A340:; return;
label_A343:; return;
label_A345:; return;
label_A347:; return;
label_A34A:; return;
label_A34D:; return;
label_A34F:; return;
label_A351:; return;
label_A354:; return;
label_A357:; return;
label_A359:; return;
label_A35B:; return;
label_A35E:; return;
label_A361:; return;
label_A363:; return;
label_A365:; return;
label_A368:; return;
label_A36B:; return;
label_A36E:; return;
label_A370:; return;
label_A372:; return;
label_A373:; return;
label_A375:; return;
label_A377:; return;
label_A379:; return;
label_A37A:; return;
label_A37C:; return;
label_A37E:; return;
label_A380:; return;
label_A383:; return;
label_A385:; return;
label_A386:; return;
label_A388:; return;
label_A38B:; return;
label_A38D:; return;
label_A38E:; return;
label_A390:; return;
label_A392:; return;
label_A393:; return;
label_A396:; return;
label_A399:; return;
label_A39C:; return;
label_A39F:; return;
label_A3A2:; return;
label_A3A5:; return;
label_A3A8:; return;
label_A3AB:; return;
label_A3AD:; return;
label_A3AF:; return;
label_A3B2:; return;
label_A3B5:; return;
label_A3B7:; return;
label_A3B9:; return;
label_A3BC:; return;
label_A3BF:; return;
label_A3C1:; return;
label_A3C3:; return;
label_A3C6:; return;
label_A3C9:; return;
label_A3CB:; return;
label_A3CD:; return;
label_A3D0:; return;
label_A3D3:; return;
label_A3D5:; return;
label_A3D7:; return;
label_A3DA:; return;
label_A3DD:; return;
label_A3DF:; return;
label_A3E1:; return;
label_A3E4:; return;
label_A3E7:; return;
label_A3E9:; return;
label_A3EB:; return;
label_A3EE:; return;
label_A3F1:; return;
label_A3F3:; return;
label_A3F5:; return;
label_A3F8:; return;
label_A3FB:; return;
label_A3FD:; return;
label_A3FF:; return;
label_A402:; return;
label_A405:; return;
label_A407:; return;
label_A409:; return;
label_A40B:; return;
label_A40E:; return;
label_A410:; return;
label_A412:; return;
label_A414:; return;
label_A415:; return;
label_A418:; return;
label_A41B:; return;
label_A41D:; return;
label_A420:; return;
label_A423:; return;
label_A426:; return;
label_A429:; return;
label_A42B:; return;
label_A42E:; return;
label_A430:; return;
label_A432:; return;
label_A435:; return;
label_A438:; return;
label_A43A:; return;
label_A43C:; return;
label_A43E:; return;
label_A441:; return;
label_A442:; return;
label_A444:; return;
label_A446:; return;
label_A449:; return;
label_A44C:; return;
label_A44E:; return;
label_A450:; return;
label_A453:; return;
label_A456:; return;
label_A458:; return;
label_A45A:; return;
label_A45D:; return;
label_A460:; return;
label_A462:; return;
label_A464:; return;
label_A467:; return;
label_A46A:; return;
label_A46C:; return;
label_A46E:; return;
label_A471:; return;
label_A474:; return;
label_A476:; return;
label_A478:; return;
label_A47B:; return;
label_A47E:; return;
label_A480:; return;
label_A482:; return;
label_A484:; return;
label_A487:; return;
label_A489:; return;
label_A48A:; return;
label_A48B:; return;
label_A48C:; return;
label_A48E:; return;
label_A490:; return;
label_A491:; return;
label_A492:; return;
label_A495:; return;
label_A497:; return;
label_A499:; return;
label_A49B:; return;
label_A49C:; return;
label_A49F:; return;
label_A4A2:; return;
label_A4A5:; return;
label_A4A8:; return;
label_A4AB:; return;
label_A4AE:; return;
label_A4B1:; return;
label_A4B4:; return;
label_A4B6:; return;
label_A4B8:; return;
label_A4BB:; return;
label_A4BE:; return;
label_A4C0:; return;
label_A4C2:; return;
label_A4C5:; return;
label_A4C8:; return;
label_A4CA:; return;
label_A4CC:; return;
label_A4CF:; return;
label_A4D2:; return;
label_A4D4:; return;
label_A4D6:; return;
label_A4D9:; return;
label_A4DC:; return;
label_A4DE:; return;
label_A4E0:; return;
label_A4E3:; return;
label_A4E6:; return;
label_A4E8:; return;
label_A4EA:; return;
label_A4EC:; return;
label_A4EF:; return;
label_A4F0:; return;
label_A4F2:; return;
label_A4F4:; return;
label_A4F7:; return;
label_A4FA:; return;
label_A4FC:; return;
label_A4FE:; return;
label_A501:; return;
label_A504:; return;
label_A506:; return;
label_A508:; return;
label_A50B:; return;
label_A50E:; return;
label_A510:; return;
label_A512:; return;
label_A514:; return;
label_A516:; return;
label_A517:; return;
label_A51A:; return;
label_A51C:; return;
label_A51F:; return;
label_A520:; return;
label_A523:; return;
label_A524:; return;
label_A525:; return;
label_A527:; return;
label_A52A:; return;
label_A52D:; return;
label_A530:; return;
label_A532:; return;
label_A533:; return;
label_A535:; return;
label_A538:; return;
label_A53A:; return;
label_A53D:; return;
label_A53F:; return;
label_A541:; return;
label_A544:; return;
label_A547:; return;
label_A549:; return;
label_A54B:; return;
label_A54E:; return;
label_A551:; return;
label_A553:; return;
label_A555:; return;
label_A558:; return;
label_A567:; return;
label_A569:; return;
label_A56B:; return;
label_A56D:; return;
label_A56E:; return;
label_A571:; return;
label_A574:; return;
label_A577:; return;
label_A57A:; return;
label_A57C:; return;
label_A57E:; return;
label_A580:; return;
label_A583:; return;
label_A585:; return;
label_A587:; return;
label_A58A:; return;
label_A58D:; return;
label_A58F:; return;
label_A592:; return;
label_A595:; return;
label_A598:; return;
label_A59B:; return;
label_A59D:; return;
label_A59F:; return;
label_A5A2:; return;
label_A5A5:; return;
label_A5A7:; return;
label_A5A9:; return;
label_A5AC:; return;
label_A5AF:; return;
label_A5B1:; return;
label_A5B3:; return;
label_A5B6:; return;
label_A5B9:; return;
label_A5BB:; return;
label_A5BD:; return;
label_A5C0:; return;
label_A5C3:; return;
label_A5CB:; return;
label_A5CE:; return;
label_A5D1:; return;
label_A5D3:; return;
label_A5D5:; return;
label_A5D8:; return;
label_A5DB:; return;
label_A5DD:; return;
label_A5E0:; return;
label_A5E2:; return;
label_A5E4:; return;
label_A5E6:; return;
label_A5E7:; return;
label_A5E8:; return;
label_A5EB:; return;
label_A5ED:; return;
label_A5F0:; return;
label_A5F3:; return;
label_A5F5:; return;
label_A5F8:; return;
label_A5FB:; return;
label_A5FE:; return;
label_A601:; return;
label_A604:; return;
label_A606:; return;
label_A608:; return;
label_A60B:; return;
label_A60E:; return;
label_A610:; return;
label_A612:; return;
label_A615:; return;
label_A618:; return;
label_A61A:; return;
label_A61C:; return;
label_A61F:; return;
label_A620:; return;
label_A623:; return;
label_A625:; return;
label_A626:; return;
label_A628:; return;
label_A629:; return;
label_A62C:; return;
label_A62F:; return;
label_A631:; return;
label_A634:; return;
label_A637:; return;
label_A639:; return;
label_A63B:; return;
label_A63D:; return;
label_A640:; return;
label_A641:; return;
label_A644:; return;
label_A646:; return;
label_A647:; return;
label_A648:; return;
label_A64B:; return;
label_A64D:; return;
label_A64F:; return;
label_A651:; return;
label_A653:; return;
label_A656:; return;
label_A658:; return;
label_A65A:; return;
label_A65C:; return;
label_A65D:; return;
label_A660:; return;
label_A662:; return;
label_A664:; return;
label_A665:; return;
label_A666:; return;
label_A669:; return;
label_A66B:; return;
label_A66D:; return;
label_A66F:; return;
label_A670:; return;
label_A672:; return;
label_A675:; return;
label_A678:; return;
label_A67A:; return;
label_A67D:; return;
label_A67E:; return;
label_A680:; return;
label_A681:; return;
label_A684:; return;
label_A686:; return;
label_A688:; return;
label_A68B:; return;
label_A68D:; return;
label_A68F:; return;
label_A692:; return;
label_A694:; return;
label_A697:; return;
label_A699:; return;
label_A69B:; return;
label_A69E:; return;
label_A6A1:; return;
label_A6A4:; return;
label_A6A7:; return;
label_A6AA:; return;
label_A6AD:; return;
label_A6AF:; return;
label_A6B1:; return;
label_A6B3:; return;
label_A6B5:; return;
label_A6B7:; return;
label_A6B9:; return;
label_A6BB:; return;
label_A6BD:; return;
label_A6BF:; return;
label_A6C1:; return;
label_A6C4:; return;
label_A6C5:; return;
label_A6C6:; return;
label_A6C9:; return;
label_A6CC:; return;
label_A6CF:; return;
label_A6D2:; return;
label_A6D5:; return;
label_A6D6:; return;
label_A6D8:; return;
label_A6DA:; return;
label_A6DB:; return;
label_A6DE:; return;
label_A6DF:; return;
label_A6E2:; return;
label_A6E3:; return;
label_A6E6:; return;
label_A6E9:; return;
label_A6EB:; return;
label_A6EE:; return;
label_A6F1:; return;
label_A6F3:; return;
label_A6F6:; return;
label_A6F8:; return;
label_A6FA:; return;
label_A6FC:; return;
label_A6FF:; return;
label_A701:; return;
label_A703:; return;
label_A705:; return;
label_A708:; return;
label_A70B:; return;
label_A70D:; return;
label_A70F:; return;
label_A711:; return;
label_A714:; return;
label_A716:; return;
label_A718:; return;
label_A71A:; return;
label_A71C:; return;
label_A71F:; return;
label_A722:; return;
label_A724:; return;
label_A725:; return;
label_A726:; return;
label_A728:; return;
label_A72A:; return;
label_A72C:; return;
label_A72F:; return;
label_A731:; return;
label_A733:; return;
label_A736:; return;
label_A738:; return;
label_A73A:; return;
label_A73B:; return;
label_A73D:; return;
label_A73E:; return;
label_A740:; return;
label_A742:; return;
label_A743:; return;
label_A744:; return;
label_A745:; return;
label_A748:; return;
label_A74A:; return;
label_A74B:; return;
label_A74C:; return;
label_A74E:; return;
label_A750:; return;
label_A753:; return;
label_A756:; return;
label_A759:; return;
label_A75B:; return;
label_A75D:; return;
label_A760:; return;
label_A763:; return;
label_A765:; return;
label_A767:; return;
label_A76A:; return;
label_A76D:; return;
label_A770:; return;
label_A777:; return;
label_A779:; return;
label_A77B:; return;
label_A77D:; return;
label_A77E:; return;
label_A781:; return;
label_A784:; return;
label_A786:; return;
label_A789:; return;
label_A78A:; return;
label_A78C:; return;
label_A78E:; return;
label_A790:; return;
label_A792:; return;
label_A795:; return;
label_A797:; return;
label_A799:; return;
label_A79B:; return;
label_A79D:; return;
label_A79F:; return;
label_A7A1:; return;
label_A7A3:; return;
label_A7A5:; return;
label_A7A6:; return;
label_A7A8:; return;
label_A7AB:; return;
label_A7AD:; return;
label_A7AF:; return;
label_A7B0:; return;
label_A7B1:; return;
label_A7B4:; return;
label_A7B6:; return;
label_A7B7:; return;
label_A7B9:; return;
label_A7BB:; return;
label_A7BD:; return;
label_A7BE:; return;
label_A7C0:; return;
label_A7C2:; return;
label_A7C4:; return;
label_A7C5:; return;
label_A7C7:; return;
label_A7C9:; return;
label_A7CB:; return;
label_A7CE:; return;
label_A7D0:; return;
label_A7D2:; return;
label_A7D3:; return;
label_A7D4:; return;
label_A7D5:; return;
label_A7D7:; return;
label_A7D9:; return;
label_A7DC:; return;
label_A7DE:; return;
label_A7E0:; return;
label_A7E1:; return;
label_A7E2:; return;
label_A7E3:; return;
label_A7E6:; return;
label_A7E8:; return;
label_A7E9:; return;
label_A7EA:; return;
label_A7ED:; return;
label_A7F0:; return;
label_A7F1:; return;
label_A7F2:; return;
label_A7F4:; return;
label_A7F6:; return;
label_A7F8:; return;
label_A7F9:; return;
label_A7FB:; return;
label_A7FC:; return;
label_A7FF:; return;
label_A801:; return;
label_A803:; return;
label_A804:; return;
label_A805:; return;
label_A808:; return;
label_A80A:; return;
label_A80C:; return;
label_A80E:; return;
label_A811:; return;
label_A814:; return;
label_A816:; return;
label_A818:; return;
label_A81A:; return;
label_A81C:; return;
label_A81D:; return;
label_A81F:; return;
label_A821:; return;
label_A823:; return;
label_A826:; return;
label_A829:; return;
label_A82C:; return;
label_A82F:; return;
label_A832:; return;
label_A835:; return;
label_A838:; return;
label_A83A:; return;
label_A83C:; return;
label_A83F:; return;
label_A842:; return;
label_A845:; return;
label_A847:; return;
label_A849:; return;
label_A84C:; return;
label_A84F:; return;
label_A851:; return;
label_A853:; return;
label_A856:; return;
label_A859:; return;
label_A85C:; return;
label_A85F:; return;
label_A862:; return;
label_A863:; return;
label_A865:; return;
label_A866:; return;
label_A869:; return;
label_A86B:; return;
label_A86E:; return;
label_A870:; return;
label_A873:; return;
label_A874:; return;
label_A876:; return;
label_A879:; return;
label_A87B:; return;
label_A87E:; return;
label_A881:; return;
label_A883:; return;
label_A886:; return;
label_A887:; return;
label_A888:; return;
label_A889:; return;
label_A88A:; return;
label_A88B:; return;
label_A88C:; return;
label_A88D:; return;
label_A88E:; return;
label_A88F:; return;
label_A890:; return;
label_A891:; return;
label_A892:; return;
label_A893:; return;
label_A894:; return;
label_A896:; return;
label_A897:; return;
label_A899:; return;
label_A89B:; return;
label_A89D:; return;
label_A89E:; return;
label_A89F:; return;
label_A8A2:; return;
label_A8A4:; return;
label_A8A7:; return;
label_A8A9:; return;
label_A8AB:; return;
label_A8AC:; return;
label_A8AD:; return;
label_A8AE:; return;
label_A8B0:; return;
label_A8B2:; return;
label_A8B5:; return;
label_A8B7:; return;
label_A8B9:; return;
label_A8BA:; return;
label_A8BB:; return;
label_A8BC:; return;
label_A8BE:; return;
label_A8C0:; return;
label_A8C3:; return;
label_A8C5:; return;
label_A8C7:; return;
label_A8C8:; return;
label_A8C9:; return;
label_A8CA:; return;
label_A8CC:; return;
label_A8CE:; return;
label_A8D1:; return;
label_A8D4:; return;
label_A8D6:; return;
label_A8D8:; return;
label_A8DA:; return;
label_A8DC:; return;
label_A8DF:; return;
label_A8E2:; return;
label_A8E5:; return;
label_A8E8:; return;
label_A8EB:; return;
label_A8EE:; return;
label_A8F1:; return;
label_A8F4:; return;
label_A8F7:; return;
label_A8FA:; return;
label_A8FC:; return;
label_A8FE:; return;
label_A901:; return;
label_A919:; return;
label_A91A:; return;
label_A91D:; return;
label_A920:; return;
label_A923:; return;
label_A926:; return;
label_A929:; return;
label_A92C:; return;
label_A92F:; return;
label_A932:; return;
label_A935:; return;
label_A938:; return;
label_A93A:; return;
label_A93C:; return;
label_A93F:; return;
label_A942:; return;
label_A944:; return;
label_A946:; return;
label_A949:; return;
label_A94C:; return;
label_A94E:; return;
label_A950:; return;
label_A953:; return;
label_A956:; return;
label_A958:; return;
label_A95A:; return;
label_A95B:; return;
label_A95C:; return;
label_A95E:; return;
label_A960:; return;
label_A962:; return;
label_A964:; return;
label_A966:; return;
label_A969:; return;
label_A96B:; return;
label_A96C:; return;
label_A96E:; return;
label_A96F:; return;
label_A972:; return;
label_A975:; return;
label_A977:; return;
label_A978:; return;
label_A97A:; return;
label_A97D:; return;
label_A97F:; return;
label_A982:; return;
label_A985:; return;
label_A988:; return;
label_A98A:; return;
label_A98C:; return;
label_A98F:; return;
label_A992:; return;
label_A994:; return;
label_A996:; return;
label_A999:; return;
label_A99C:; return;
label_A99E:; return;
label_A9A0:; return;
label_A9A3:; return;
label_A9A6:; return;
label_A9A8:; return;
label_A9AA:; return;
label_A9AD:; return;
label_A9DA:; return;
label_A9DC:; return;
label_A9DE:; return;
label_A9E1:; return;
label_A9E4:; return;
label_A9E6:; return;
label_A9E8:; return;
label_A9EB:; return;
label_A9EE:; return;
label_A9F0:; return;
label_A9F2:; return;
label_A9F5:; return;
label_A9F8:; return;
label_A9FA:; return;
label_A9FC:; return;
label_A9FF:; return;
label_AA02:; return;
label_AA04:; return;
label_AA06:; return;
label_AA07:; return;
label_AA09:; return;
label_AA0B:; return;
label_AA0C:; return;
label_AA0F:; return;
label_AA11:; return;
label_AA13:; return;
label_AA16:; return;
label_AA19:; return;
label_AA1B:; return;
label_AA1D:; return;
label_AA1E:; return;
label_AA21:; return;
label_AA22:; return;
label_AA24:; return;
label_AA26:; return;
label_AA28:; return;
label_AA29:; return;
label_AA2B:; return;
label_AA2C:; return;
label_AA2F:; return;
label_AA32:; return;
label_AA34:; return;
label_AA35:; return;
label_AA37:; return;
label_AA3A:; return;
label_AA3C:; return;
label_AA3F:; return;
label_AA42:; return;
label_AA45:; return;
label_AA47:; return;
label_AA49:; return;
label_AA4C:; return;
label_AA5E:; return;
label_AA60:; return;
label_AA62:; return;
label_AA64:; return;
label_AA65:; return;
label_AA68:; return;
label_AA6A:; return;
label_AA6C:; return;
label_AA6F:; return;
label_AA72:; return;
label_AA75:; return;
label_AA78:; return;
label_AA7B:; return;
label_AA7D:; return;
label_AA7F:; return;
label_AA82:; return;
label_AA85:; return;
label_AA87:; return;
label_AA89:; return;
label_AA8C:; return;
label_AA8F:; return;
label_AA91:; return;
label_AA93:; return;
label_AA96:; return;
label_AA99:; return;
label_AA9B:; return;
label_AA9D:; return;
label_AAA0:; return;
label_AAA3:; return;
label_AAA5:; return;
label_AAA7:; return;
label_AAAA:; return;
label_AAAD:; return;
label_AAAF:; return;
label_AAB1:; return;
label_AAB4:; return;
label_AAB7:; return;
label_AAB9:; return;
label_AABB:; return;
label_AABD:; return;
label_AABF:; return;
label_AAC0:; return;
label_AAC2:; return;
label_AAC4:; return;
label_AAC6:; return;
label_AAC9:; return;
label_AACA:; return;
label_AACD:; return;
label_AACE:; return;
label_AAD0:; return;
label_AAD1:; return;
label_AAD2:; return;
label_AAD5:; return;
label_AAD6:; return;
label_AAD9:; return;
label_AADA:; return;
label_AADB:; return;
label_AADC:; return;
label_AADD:; return;
label_AAE0:; return;
label_AAE1:; return;
label_AAE2:; return;
label_AAE3:; return;
label_AAE4:; return;
label_AAE6:; return;
label_AAE7:; return;
label_AAE9:; return;
label_AAEC:; return;
label_AAEE:; return;
label_AAF0:; return;
label_AAF2:; return;
label_AAF4:; return;
label_AAF7:; return;
label_AAFA:; return;
label_AAFD:; return;
label_AB00:; return;
label_AB01:; return;
label_AB02:; return;
label_AB04:; return;
label_AB05:; return;
label_AB07:; return;
label_AB0A:; return;
label_AB0D:; return;
label_AB10:; return;
label_AB13:; return;
label_AB15:; return;
label_AB17:; return;
label_AB1A:; return;
label_AB1D:; return;
label_AB1F:; return;
label_AB21:; return;
label_AB24:; return;
label_AB27:; return;
label_AB29:; return;
label_AB2B:; return;
label_AB2E:; return;
label_AB31:; return;
label_AB33:; return;
label_AB35:; return;
label_AB38:; return;
label_AB3B:; return;
label_AB3D:; return;
label_AB3F:; return;
label_AB42:; return;
label_AB45:; return;
label_AB47:; return;
label_AB49:; return;
label_AB4C:; return;
label_AB4F:; return;
label_AB51:; return;
label_AB53:; return;
label_AB56:; return;
label_AB59:; return;
label_AB5B:; return;
label_AB5D:; return;
label_AB60:; return;
label_AB63:; return;
label_AB65:; return;
label_AB67:; return;
label_AB6A:; return;
label_AB6D:; return;
label_AB6F:; return;
label_AB71:; return;
label_AB73:; return;
label_AB75:; return;
label_AB76:; return;
label_AB78:; return;
label_AB7A:; return;
label_AB7C:; return;
label_AB7F:; return;
label_AB81:; return;
label_AB83:; return;
label_AB85:; return;
label_AB87:; return;
label_AB89:; return;
label_AB8A:; return;
label_AB8C:; return;
label_AB8E:; return;
label_AB8F:; return;
label_AB90:; return;
label_AB91:; return;
label_AB93:; return;
label_AB95:; return;
label_AB97:; return;
label_AB99:; return;
label_AB9B:; return;
label_AB9E:; return;
label_AB9F:; return;
label_ABA0:; return;
label_ABA1:; return;
label_ABA2:; return;
label_ABA4:; return;
label_ABA6:; return;
label_ABA8:; return;
label_ABAB:; return;
label_ABAE:; return;
label_ABB1:; return;
label_ABB4:; return;
label_ABB7:; return;
label_ABBA:; return;
label_ABBD:; return;
label_ABBF:; return;
label_ABC1:; return;
label_ABC4:; return;
label_ABC7:; return;
label_ABCA:; return;
label_ABCC:; return;
label_ABCE:; return;
label_ABD1:; return;
label_ABD4:; return;
label_ABD6:; return;
label_ABD8:; return;
label_ABDB:; return;
label_ABDE:; return;
label_ABE0:; return;
label_ABE2:; return;
label_ABE5:; return;
label_ABE8:; return;
label_ABEA:; return;
label_ABEC:; return;
label_ABEF:; return;
label_ABF2:; return;
label_ABF4:; return;
label_ABF6:; return;
label_ABF9:; return;
label_ABFC:; return;
label_ABFE:; return;
label_ABFF:; return;
label_AC01:; return;
label_AC04:; return;
label_AC06:; return;
label_AC08:; return;
label_AC0A:; return;
label_AC0C:; return;
label_AC0E:; return;
label_AC11:; return;
label_AC13:; return;
label_AC16:; return;
label_AC19:; return;
label_AC1B:; return;
label_AC1D:; return;
label_AC1F:; return;
label_AC21:; return;
label_AC24:; return;
label_AC26:; return;
label_AC28:; return;
label_AC2A:; return;
label_AC2C:; return;
label_AC2D:; return;
label_AC2E:; return;
label_AC30:; return;
label_AC32:; return;
label_AC34:; return;
label_AC35:; return;
label_AC38:; return;
label_AC3B:; return;
label_AC3C:; return;
label_AC3D:; return;
label_AC3F:; return;
label_AC41:; return;
label_AC44:; return;
label_AC45:; return;
label_AC48:; return;
label_AC4B:; return;
label_AC4D:; return;
label_AC4F:; return;
label_AC52:; return;
label_AC54:; return;
label_AC56:; return;
label_AC59:; return;
label_AC5C:; return;
label_AC5E:; return;
label_AC60:; return;
label_AC63:; return;
label_AC66:; return;
label_AC68:; return;
label_AC6A:; return;
label_AC6D:; return;
label_AC70:; return;
label_AC72:; return;
label_AC74:; return;
label_AC77:; return;
label_AC7A:; return;
label_AC7C:; return;
label_AC7E:; return;
label_AC81:; return;
label_AC84:; return;
label_AC86:; return;
label_AC88:; return;
label_AC8B:; return;
label_AC8E:; return;
label_AC90:; return;
label_AC92:; return;
label_AC95:; return;
label_AC98:; return;
label_AC9A:; return;
label_AC9C:; return;
label_AC9F:; return;
label_ACA2:; return;
label_ACA4:; return;
label_ACA6:; return;
label_ACA9:; return;
label_ACAC:; return;
label_ACAE:; return;
label_ACB0:; return;
label_ACB3:; return;
label_ACB6:; return;
label_ACB9:; return;
label_ACBC:; return;
label_ACBD:; return;
label_ACBE:; return;
label_ACC0:; return;
label_ACC3:; return;
label_ACC4:; return;
label_ACC5:; return;
label_ACC8:; return;
label_ACC9:; return;
label_ACCC:; return;
label_ACCE:; return;
label_ACD0:; return;
label_ACD2:; return;
label_ACD4:; return;
label_ACD7:; return;
label_ACD8:; return;
label_ACD9:; return;
label_ACDC:; return;
label_ACDE:; return;
label_ACDF:; return;
label_ACE1:; return;
label_ACE3:; return;
label_ACE5:; return;
label_ACE6:; return;
label_ACE7:; return;
label_ACE9:; return;
label_ACEB:; return;
label_ACEE:; return;
label_ACF1:; return;
label_ACF4:; return;
label_ACF7:; return;
label_ACFA:; return;
label_ACFD:; return;
label_AD00:; return;
label_AD02:; return;
label_AD03:; return;
label_AD06:; return;
label_AD07:; return;
label_AD0A:; return;
label_AD0C:; return;
label_AD0E:; return;
label_AD11:; return;
label_AD14:; return;
label_AD17:; return;
label_AD19:; return;
label_AD1A:; return;
label_AD1D:; return;
label_AD1E:; return;
label_AD21:; return;
label_AD22:; return;
label_AD25:; return;
label_AD26:; return;
label_AD29:; return;
label_AD2B:; return;
label_AD2E:; return;
label_AD31:; return;
label_AD33:; return;
label_AD35:; return;
label_AD37:; return;
label_AD39:; return;
label_AD3C:; return;
label_AD3E:; return;
label_AD41:; return;
label_AD43:; return;
label_AD45:; return;
label_AD46:; return;
label_AD49:; return;
label_AD4C:; return;
label_AD4E:; return;
label_AD50:; return;
label_AD52:; return;
label_AD54:; return;
label_AD57:; return;
label_AD59:; return;
label_AD5B:; return;
label_AD5D:; return;
label_AD5F:; return;
label_AD62:; return;
label_AD64:; return;
label_AD66:; return;
label_AD68:; return;
label_AD6B:; return;
label_AD6E:; return;
label_AD71:; return;
label_AD73:; return;
label_AD75:; return;
label_AD78:; return;
label_AD7B:; return;
label_AD7D:; return;
label_AD7F:; return;
label_AD82:; return;
label_AD85:; return;
label_AD87:; return;
label_AD89:; return;
label_AD8C:; return;
label_AD8F:; return;
label_AD91:; return;
label_AD93:; return;
label_AD96:; return;
label_AD99:; return;
label_AD9B:; return;
label_AD9D:; return;
label_ADA0:; return;
label_ADA3:; return;
label_ADA5:; return;
label_ADA7:; return;
label_ADAA:; return;
label_ADAD:; return;
label_ADAF:; return;
label_ADB1:; return;
label_ADB4:; return;
label_ADB7:; return;
label_ADB9:; return;
label_ADBB:; return;
label_ADBE:; return;
label_ADC1:; return;
label_ADC3:; return;
label_ADC5:; return;
label_ADC8:; return;
label_ADCB:; return;
label_ADCD:; return;
label_ADCF:; return;
label_ADD2:; return;
label_ADD5:; return;
label_ADD7:; return;
label_ADD9:; return;
label_ADDC:; return;
label_ADDF:; return;
label_ADE1:; return;
label_ADE3:; return;
label_ADE6:; return;
label_ADE9:; return;
label_ADEB:; return;
label_ADED:; return;
label_ADF0:; return;
label_ADF3:; return;
label_ADF6:; return;
label_ADF8:; return;
label_ADFB:; return;
label_ADFC:; return;
label_ADFF:; return;
label_AE01:; return;
label_AE03:; return;
label_AE05:; return;
label_AE06:; return;
label_AE09:; return;
label_AE0B:; return;
label_AE0D:; return;
label_AE0F:; return;
label_AE11:; return;
label_AE13:; return;
label_AE14:; return;
label_AE15:; return;
label_AE17:; return;
label_AE19:; return;
label_AE1C:; return;
label_AE1F:; return;
label_AE21:; return;
label_AE24:; return;
label_AE25:; return;
label_AE27:; return;
label_AE29:; return;
label_AE2B:; return;
label_AE2C:; return;
label_AE2F:; return;
label_AE31:; return;
label_AE33:; return;
label_AE36:; return;
label_AE39:; return;
label_AE3A:; return;
label_AE3C:; return;
label_AE3E:; return;
label_AE41:; return;
label_AE44:; return;
label_AE46:; return;
label_AE48:; return;
label_AE4B:; return;
label_AE4E:; return;
label_AE50:; return;
label_AE52:; return;
label_AE55:; return;
label_AE58:; return;
label_AE5A:; return;
label_AE5C:; return;
label_AE5F:; return;
label_AE62:; return;
label_AE64:; return;
label_AE66:; return;
label_AE69:; return;
label_AE6C:; return;
label_AE6E:; return;
label_AE70:; return;
label_AE73:; return;
label_AE76:; return;
label_AE78:; return;
label_AE7A:; return;
label_AE7D:; return;
label_AE80:; return;
label_AE82:; return;
label_AE84:; return;
label_AE87:; return;
label_AE8A:; return;
label_AE8C:; return;
label_AE8E:; return;
label_AE91:; return;
label_AE94:; return;
label_AE96:; return;
label_AE98:; return;
label_AE9B:; return;
label_AE9E:; return;
label_AEA1:; return;
label_AEA3:; return;
label_AEA5:; return;
label_AEA7:; return;
label_AEAA:; return;
label_AEAD:; return;
label_AEAF:; return;
label_AEB2:; return;
label_AEB3:; return;
label_AEB6:; return;
label_AEB8:; return;
label_AEBA:; return;
label_AEBD:; return;
label_AEC0:; return;
label_AEC1:; return;
label_AEC3:; return;
label_AEC5:; return;
label_AEC7:; return;
label_AEC8:; return;
label_AECB:; return;
label_AECD:; return;
label_AECF:; return;
label_AED2:; return;
label_AED5:; return;
label_AED6:; return;
label_AED8:; return;
label_AEDA:; return;
label_AEDD:; return;
label_AEE0:; return;
label_AEE2:; return;
label_AEE4:; return;
label_AEE7:; return;
label_AEEA:; return;
label_AEEC:; return;
label_AEEE:; return;
label_AEF1:; return;
label_AEF4:; return;
label_AEF6:; return;
label_AEF8:; return;
label_AEFB:; return;
label_AEFE:; return;
label_AF00:; return;
label_AF02:; return;
label_AF05:; return;
label_AF08:; return;
label_AF0A:; return;
label_AF0C:; return;
label_AF0F:; return;
label_AF12:; return;
label_AF14:; return;
label_AF16:; return;
label_AF17:; return;
label_AF18:; return;
label_AF1B:; return;
label_AF1E:; return;
label_AF21:; return;
label_AF24:; return;
label_AF27:; return;
label_AF29:; return;
label_AF2A:; return;
label_AF2C:; return;
label_AF2D:; return;
label_AF2E:; return;
label_AF31:; return;
label_AF33:; return;
label_AF36:; return;
label_AF38:; return;
label_AF3B:; return;
label_AF3D:; return;
label_AF3F:; return;
label_AF42:; return;
label_AF44:; return;
label_AF47:; return;
label_AF4A:; return;
label_AF4D:; return;
label_AF50:; return;
label_AF53:; return;
label_AF56:; return;
label_AF59:; return;
label_AF5C:; return;
label_AF5E:; return;
label_AF60:; return;
label_AF63:; return;
label_AF66:; return;
label_AF68:; return;
label_AF6A:; return;
label_AF6D:; return;
label_AF70:; return;
label_AF72:; return;
label_AF74:; return;
label_AF77:; return;
label_AF7A:; return;
label_AF7C:; return;
label_AF7E:; return;
label_AF81:; return;
label_AF84:; return;
label_AF86:; return;
label_AF88:; return;
label_AF8B:; return;
label_AF8E:; return;
label_AF91:; return;
label_AF93:; return;
label_AF95:; return;
label_AF96:; return;
label_AF97:; return;
label_AF9A:; return;
label_AF9C:; return;
label_AF9D:; return;
label_AF9F:; return;
label_AFA1:; return;
label_AFA3:; return;
label_AFA4:; return;
label_AFA5:; return;
label_AFA7:; return;
label_AFA9:; return;
label_AFAB:; return;
label_AFAC:; return;
label_AFAF:; return;
label_AFB2:; return;
label_AFB5:; return;
label_AFB8:; return;
label_AFBB:; return;
label_AFBE:; return;
label_AFC1:; return;
label_AFC4:; return;
label_AFC6:; return;
label_AFC8:; return;
label_AFCB:; return;
label_AFCE:; return;
label_AFD0:; return;
label_AFD2:; return;
label_AFD5:; return;
label_AFD8:; return;
label_AFDA:; return;
label_AFDC:; return;
label_AFDF:; return;
label_AFE2:; return;
label_AFE4:; return;
label_AFE6:; return;
label_AFE9:; return;
label_AFEC:; return;
label_AFEE:; return;
label_AFF0:; return;
label_AFF3:; return;
label_AFF6:; return;
label_AFF8:; return;
label_AFFA:; return;
label_AFFD:; return;
label_B000:; return;
label_B002:; return;
label_B004:; return;
label_B007:; return;
label_B00A:; return;
label_B00C:; return;
label_B00E:; return;
label_B011:; return;
label_B014:; return;
label_B016:; return;
label_B018:; return;
label_B01B:; return;
label_B01E:; return;
label_B020:; return;
label_B022:; return;
label_B025:; return;
label_B028:; return;
label_B02B:; return;
label_B02E:; return;
label_B030:; return;
label_B032:; return;
label_B033:; return;
label_B034:; return;
label_B037:; return;
label_B039:; return;
label_B03C:; return;
label_B03D:; return;
label_B03F:; return;
label_B040:; return;
label_B042:; return;
label_B044:; return;
label_B045:; return;
label_B047:; return;
label_B049:; return;
label_B04C:; return;
label_B04D:; return;
label_B04E:; return;
label_B050:; return;
label_B052:; return;
label_B053:; return;
label_B055:; return;
label_B057:; return;
label_B059:; return;
label_B05B:; return;
label_B05D:; return;
label_B05F:; return;
label_B061:; return;
label_B063:; return;
label_B065:; return;
label_B067:; return;
label_B069:; return;
label_B06A:; return;
label_B06D:; return;
label_B070:; return;
label_B072:; return;
label_B075:; return;
label_B078:; return;
label_B079:; return;
label_B07B:; return;
label_B07E:; return;
label_B080:; return;
label_B083:; return;
label_B086:; return;
label_B088:; return;
label_B08A:; return;
label_B08D:; return;
label_B090:; return;
label_B092:; return;
label_B094:; return;
label_B095:; return;
label_B096:; return;
label_B099:; return;
label_B09C:; return;
label_B09E:; return;
label_B0AE:; return;
label_B0B0:; return;
label_B0B2:; return;
label_B0B5:; return;
label_B0B8:; return;
label_B0BA:; return;
label_B0BC:; return;
label_B0BF:; return;
label_B0C2:; return;
label_B0C4:; return;
label_B0C6:; return;
label_B0C9:; return;
label_B0CC:; return;
label_B0CE:; return;
label_B0D0:; return;
label_B0D3:; return;
label_B0D6:; return;
label_B0D9:; return;
label_B0DC:; return;
label_B0DD:; return;
label_B0DE:; return;
label_B0DF:; return;
label_B0E0:; return;
label_B0E3:; return;
label_B0E4:; return;
label_B0E7:; return;
label_B0EA:; return;
label_B0ED:; return;
label_B0F0:; return;
label_B0F3:; return;
label_B0F6:; return;
label_B0F7:; return;
label_B0F9:; return;
label_B0FB:; return;
label_B0FD:; return;
label_B100:; return;
label_B101:; return;
label_B103:; return;
label_B105:; return;
label_B107:; return;
label_B109:; return;
label_B10B:; return;
label_B10C:; return;
label_B10E:; return;
label_B10F:; return;
label_B110:; return;
label_B113:; return;
label_B116:; return;
label_B117:; return;
label_B118:; return;
label_B119:; return;
label_B11B:; return;
label_B11D:; return;
label_B11F:; return;
label_B120:; return;
label_B121:; return;
label_B122:; return;
label_B123:; return;
label_B125:; return;
label_B127:; return;
label_B129:; return;
label_B12C:; return;
label_B12E:; return;
label_B130:; return;
label_B132:; return;
label_B133:; return;
label_B136:; return;
label_B139:; return;
label_B13C:; return;
label_B13F:; return;
label_B142:; return;
label_B145:; return;
label_B148:; return;
label_B14B:; return;
label_B14E:; return;
label_B151:; return;
label_B153:; return;
label_B155:; return;
label_B158:; return;
label_B15B:; return;
label_B15D:; return;
label_B15F:; return;
label_B162:; return;
label_B165:; return;
label_B167:; return;
label_B169:; return;
label_B16C:; return;
label_B16F:; return;
label_B171:; return;
label_B173:; return;
label_B176:; return;
label_B179:; return;
label_B17B:; return;
label_B17D:; return;
label_B180:; return;
label_B183:; return;
label_B185:; return;
label_B187:; return;
label_B18A:; return;
label_B18D:; return;
label_B18F:; return;
label_B191:; return;
label_B194:; return;
label_B197:; return;
label_B199:; return;
label_B19B:; return;
label_B19E:; return;
label_B1A1:; return;
label_B1A4:; return;
label_B1A6:; return;
label_B1A9:; return;
label_B1AB:; return;
label_B1AC:; return;
label_B1AD:; return;
label_B1B0:; return;
label_B1B2:; return;
label_B1B4:; return;
label_B1B6:; return;
label_B1B7:; return;
label_B1BA:; return;
label_B1BD:; return;
label_B1C0:; return;
label_B1C3:; return;
label_B1C6:; return;
label_B1C9:; return;
label_B1CC:; return;
label_B1CF:; return;
label_B1D1:; return;
label_B1D3:; return;
label_B1D6:; return;
label_B1D9:; return;
label_B1DB:; return;
label_B1DD:; return;
label_B1E0:; return;
label_B1E3:; return;
label_B1E5:; return;
label_B1E7:; return;
label_B1EA:; return;
label_B1ED:; return;
label_B1EF:; return;
label_B1F1:; return;
label_B1F4:; return;
label_B1F7:; return;
label_B1F9:; return;
label_B1FB:; return;
label_B1FE:; return;
label_B201:; return;
label_B203:; return;
label_B205:; return;
label_B207:; return;
label_B20A:; return;
label_B20B:; return;
label_B20D:; return;
label_B20F:; return;
label_B212:; return;
label_B215:; return;
label_B217:; return;
label_B219:; return;
label_B21C:; return;
label_B21F:; return;
label_B221:; return;
label_B223:; return;
label_B226:; return;
label_B229:; return;
label_B22C:; return;
label_B22E:; return;
label_B230:; return;
label_B232:; return;
label_B234:; return;
label_B235:; return;
label_B238:; return;
label_B23A:; return;
label_B23D:; return;
label_B23E:; return;
label_B241:; return;
label_B242:; return;
label_B243:; return;
label_B245:; return;
label_B248:; return;
label_B24B:; return;
label_B24E:; return;
label_B250:; return;
label_B251:; return;
label_B253:; return;
label_B256:; return;
label_B258:; return;
label_B25B:; return;
label_B25D:; return;
label_B25F:; return;
label_B262:; return;
label_B265:; return;
label_B267:; return;
label_B269:; return;
label_B26C:; return;
label_B26F:; return;
label_B271:; return;
label_B273:; return;
label_B276:; return;
label_B285:; return;
label_B287:; return;
label_B289:; return;
label_B28C:; return;
label_B28F:; return;
label_B292:; return;
label_B295:; return;
label_B298:; return;
label_B29B:; return;
label_B29D:; return;
label_B29F:; return;
label_B2A1:; return;
label_B2A4:; return;
label_B2A5:; return;
label_B2A6:; return;
label_B2A8:; return;
label_B2AB:; return;
label_B2AE:; return;
label_B2B0:; return;
label_B2B3:; return;
label_B2B6:; return;
label_B2B9:; return;
label_B2BC:; return;
label_B2BE:; return;
label_B2C0:; return;
label_B2C3:; return;
label_B2C6:; return;
label_B2C8:; return;
label_B2CA:; return;
label_B2CD:; return;
label_B2D0:; return;
label_B2D2:; return;
label_B2D4:; return;
label_B2D7:; return;
label_B2DA:; return;
label_B2DC:; return;
}

void func_A01E_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A01E_b10");
#endif
    func_A01E_b10_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A03A_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A03A_b10");
#endif
    func_A01E_b10_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A0AD_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A0AD_b10");
#endif
    func_A01E_b10_body(2);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A916_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A916_b10");
#endif
label_A916:;
    /* $A916: 56 */ maybe_trigger_vblank(6); { uint16_t a=(0xA9 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_A918:;
    /* $A918: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x08; FLAG_NZ(g_cpu.Y);
label_A91A:;
    /* $A91A: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x091C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x87BA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA91A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A91D:;
    /* $A91D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x091F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA91D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A920:;
    /* $A920: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0922); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA920, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A923:;
    /* $A923: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0925); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA923, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A926:;
    /* $A926: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0928); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8758, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA926, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A929:;
    /* $A929: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x092B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA929, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A92C:;
    /* $A92C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x092E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA92C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A92F:;
    /* $A92F: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0931); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9016, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA92F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A932:;
    /* $A932: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0934); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x904A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA932, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A935:;
    /* $A935: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0937); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA935, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A938:;
    /* $A938: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A93F; }
label_A93A:;
    /* $A93A: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x76; FLAG_NZ(g_cpu.X);
label_A93C:;
    /* $A93C: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A93F:;
    /* $A93F: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0941); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA93F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A942:;
    /* $A942: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A949; }
label_A944:;
    /* $A944: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x74; FLAG_NZ(g_cpu.X);
label_A946:;
    /* $A946: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A949:;
    /* $A949: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x094B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA949, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A94C:;
    /* $A94C: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A953; }
label_A94E:;
    /* $A94E: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_A950:;
    /* $A950: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A953:;
    /* $A953: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 10); return;
}

void func_851E_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_851E_b10");
#endif
label_851E:;
    /* $851E: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0520); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x45D0, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x851E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8521:;
    /* $8521: DE */ maybe_trigger_vblank(7); { uint16_t a=(0xD0FF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8524:;
    /* $8524: D9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x07E2 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8527:;
    /* $8527: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x04B3), 10); return; }
label_8529:;
    /* $8529: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0xD0); FLAG_NZ(g_cpu.A);
label_852B:;
    /* $852B: B3 */ maybe_trigger_vblank(5); g_cpu.A = g_cpu.X = nes_read((nes_read16zp(0x9C) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_852D:;
    /* $852D: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x05A6), 10); return; }
label_852F:;
    /* $852F: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xD0; g_cpu.C=(g_cpu.A>=0xD0)?1:0; FLAG_NZ(r&0xFF); }
label_8531:;
    /* $8531: 52 */ maybe_trigger_vblank(2); /* ILLEGAL $52 — skip 1 */
label_8532:;
    /* $8532: 99 */ maybe_trigger_vblank(5); nes_write((0x0000 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8535:;
    /* $8535: 0C */ maybe_trigger_vblank(4); (void)nes_read(0x0600); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8538:;
    /* $8538: 3C */ maybe_trigger_vblank(4); (void)nes_read((0x0DD0 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_853B:;
    /* $853B: DF */ maybe_trigger_vblank(7); { uint16_t a=(0x010D + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_853E:;
    /* $853E: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x853E); return;
label_853F:; return;
label_8541:; return;
label_8543:; return;
label_8546:; return;
label_8548:; return;
label_854A:; return;
label_854B:; return;
label_854E:; return;
label_8550:; return;
label_8552:; return;
label_8553:; return;
label_8556:; return;
label_8558:; return;
label_855A:; return;
label_855C:; return;
label_855E:; return;
label_8560:; return;
label_8562:; return;
label_8564:; return;
label_8566:; return;
label_8568:; return;
label_856A:; return;
label_856C:; return;
label_856D:; return;
label_856E:; return;
label_856F:; return;
label_8570:; return;
label_8571:; return;
label_8572:; return;
label_8574:; return;
label_8576:; return;
label_8577:; return;
label_857A:; return;
label_857B:; return;
label_857D:; return;
label_857F:; return;
label_8581:; return;
label_8582:; return;
label_8585:; return;
label_8587:; return;
label_8589:; return;
label_858B:; return;
label_858D:; return;
label_858F:; return;
label_8590:; return;
label_8592:; return;
label_8594:; return;
label_8595:; return;
label_8598:; return;
label_859B:; return;
label_859E:; return;
label_85A1:; return;
label_85A4:; return;
label_85A7:; return;
label_85AA:; return;
label_85AD:; return;
label_85AE:; return;
label_85B0:; return;
label_85B2:; return;
label_85B3:; return;
label_85B5:; return;
label_85B8:; return;
label_85BA:; return;
label_85BC:; return;
label_85BE:; return;
label_85C0:; return;
label_85C3:; return;
label_85C5:; return;
label_85C6:; return;
label_85C8:; return;
label_85CA:; return;
label_85CC:; return;
label_85CF:; return;
label_85D0:; return;
label_85D3:; return;
label_85D5:; return;
label_85D7:; return;
label_85D9:; return;
label_85DB:; return;
label_85DD:; return;
label_85DF:; return;
label_85E1:; return;
label_85E3:; return;
label_85E5:; return;
label_85E8:; return;
label_85EA:; return;
label_85EB:; return;
label_85EE:; return;
label_85F1:; return;
label_85F2:; return;
label_85F3:; return;
label_85F5:; return;
label_85F7:; return;
label_85F8:; return;
label_85F9:; return;
label_85FB:; return;
label_85FD:; return;
label_85FF:; return;
label_8601:; return;
label_8603:; return;
label_8605:; return;
label_8607:; return;
label_8609:; return;
label_860B:; return;
label_860D:; return;
label_860F:; return;
label_8612:; return;
label_8614:; return;
label_8617:; return;
label_8619:; return;
label_861C:; return;
label_861F:; return;
label_8620:; return;
label_8623:; return;
label_8625:; return;
label_8627:; return;
label_862A:; return;
label_862D:; return;
label_862F:; return;
label_8631:; return;
label_8633:; return;
label_8636:; return;
label_8638:; return;
label_863A:; return;
label_863D:; return;
label_8640:; return;
label_8642:; return;
label_8644:; return;
label_8646:; return;
label_8649:; return;
label_864B:; return;
label_864D:; return;
label_8650:; return;
label_8653:; return;
label_8655:; return;
label_8657:; return;
label_8659:; return;
label_865C:; return;
label_865E:; return;
label_8660:; return;
label_8663:; return;
label_8666:; return;
label_8668:; return;
label_866A:; return;
label_866C:; return;
label_866F:; return;
label_8671:; return;
label_8673:; return;
label_8676:; return;
label_8679:; return;
label_867B:; return;
label_867D:; return;
label_867F:; return;
label_8682:; return;
label_8684:; return;
label_8686:; return;
label_8689:; return;
label_868C:; return;
label_868E:; return;
label_8690:; return;
label_8692:; return;
label_8693:; return;
label_8694:; return;
label_8696:; return;
label_8699:; return;
label_869B:; return;
label_869D:; return;
label_869E:; return;
label_86A1:; return;
label_86A4:; return;
label_86A6:; return;
label_86A8:; return;
label_86A9:; return;
label_86AB:; return;
label_86AC:; return;
label_86AE:; return;
label_86B1:; return;
label_86B3:; return;
label_86B4:; return;
label_86B7:; return;
label_86B9:; return;
label_86BB:; return;
label_86BC:; return;
label_86BE:; return;
label_86BF:; return;
label_86C2:; return;
label_86C5:; return;
label_86C7:; return;
label_86C9:; return;
label_86CA:; return;
label_86CB:; return;
label_86CC:; return;
label_86CF:; return;
label_86D2:; return;
label_86D4:; return;
label_86D6:; return;
label_86D8:; return;
label_86DA:; return;
label_86DC:; return;
label_86DD:; return;
label_86DF:; return;
label_86E1:; return;
label_86E2:; return;
label_86E4:; return;
label_86E6:; return;
label_86E7:; return;
label_86E9:; return;
label_86EB:; return;
label_86EC:; return;
label_86EE:; return;
label_86F0:; return;
label_86F1:; return;
label_86F3:; return;
label_86F5:; return;
label_86F7:; return;
label_86F9:; return;
label_86FA:; return;
label_86FC:; return;
label_86FE:; return;
label_86FF:; return;
label_8700:; return;
label_8702:; return;
label_8703:; return;
label_8705:; return;
label_8707:; return;
label_8709:; return;
label_870B:; return;
label_870E:; return;
label_8710:; return;
label_8711:; return;
label_8713:; return;
label_8715:; return;
label_8717:; return;
label_871A:; return;
label_871C:; return;
label_871F:; return;
label_8722:; return;
label_8724:; return;
label_8727:; return;
label_8756:; return;
label_8757:; return;
label_8759:; return;
label_875C:; return;
label_875F:; return;
label_8762:; return;
label_8765:; return;
label_8767:; return;
label_8769:; return;
label_876B:; return;
label_876C:; return;
label_876D:; return;
label_876F:; return;
label_8771:; return;
label_8774:; return;
label_8776:; return;
label_8777:; return;
label_8778:; return;
label_877B:; return;
label_877D:; return;
label_877F:; return;
label_8781:; return;
label_8783:; return;
label_8785:; return;
label_8788:; return;
label_878A:; return;
label_878C:; return;
label_878D:; return;
label_878F:; return;
label_8791:; return;
label_8793:; return;
label_8796:; return;
label_8797:; return;
label_8799:; return;
label_879B:; return;
label_879E:; return;
label_87A1:; return;
label_87A4:; return;
label_87A7:; return;
label_87AA:; return;
label_87AC:; return;
label_87AE:; return;
label_87B1:; return;
label_87B4:; return;
label_87B6:; return;
label_87B8:; return;
label_87BB:; return;
label_87BE:; return;
label_87C0:; return;
label_87C2:; return;
label_87C5:; return;
label_87C8:; return;
label_87CA:; return;
label_87CC:; return;
label_87CF:; return;
label_87D2:; return;
label_87D4:; return;
label_87D6:; return;
label_87D9:; return;
label_87DC:; return;
label_87DE:; return;
label_87E0:; return;
label_87E3:; return;
label_87E6:; return;
label_87E8:; return;
label_87EA:; return;
label_87ED:; return;
label_87F0:; return;
label_87F2:; return;
label_87F4:; return;
label_87F7:; return;
label_87FA:; return;
label_87FC:; return;
label_87FE:; return;
label_8801:; return;
label_8804:; return;
label_8807:; return;
label_8808:; return;
label_8809:; return;
label_880C:; return;
label_880F:; return;
label_8810:; return;
label_8811:; return;
label_8812:; return;
label_8814:; return;
label_8815:; return;
label_8816:; return;
label_8819:; return;
label_881A:; return;
label_881D:; return;
label_881F:; return;
label_8821:; return;
label_8823:; return;
label_8825:; return;
label_8828:; return;
label_882A:; return;
label_882C:; return;
label_882E:; return;
label_8830:; return;
label_8831:; return;
label_8832:; return;
label_8834:; return;
label_8836:; return;
label_8839:; return;
label_883B:; return;
label_883D:; return;
label_8840:; return;
label_8841:; return;
label_8844:; return;
label_8845:; return;
label_8848:; return;
label_8849:; return;
label_884C:; return;
label_884D:; return;
label_8850:; return;
label_8851:; return;
label_8852:; return;
label_8853:; return;
label_8855:; return;
label_8857:; return;
label_8859:; return;
label_885C:; return;
label_885D:; return;
label_885F:; return;
label_8862:; return;
label_8863:; return;
label_8864:; return;
label_8867:; return;
label_8868:; return;
label_886A:; return;
label_886B:; return;
label_886E:; return;
label_886F:; return;
label_8872:; return;
label_8873:; return;
label_8876:; return;
label_8877:; return;
label_887A:; return;
label_887C:; return;
label_887D:; return;
label_887F:; return;
label_8882:; return;
label_8884:; return;
label_8886:; return;
label_8888:; return;
label_888A:; return;
label_888D:; return;
label_888F:; return;
label_8892:; return;
label_8894:; return;
label_8896:; return;
label_8898:; return;
label_889A:; return;
label_889D:; return;
label_889F:; return;
label_88A1:; return;
label_88A4:; return;
label_88A7:; return;
label_88A8:; return;
label_88AA:; return;
label_88AC:; return;
label_88AE:; return;
label_88B0:; return;
label_88B3:; return;
label_88B5:; return;
label_88B7:; return;
label_88B8:; return;
label_88B9:; return;
label_88BC:; return;
label_88BF:; return;
label_88C2:; return;
label_88C4:; return;
label_88C6:; return;
label_88C9:; return;
label_88CC:; return;
label_88CE:; return;
label_88D0:; return;
label_88D3:; return;
label_88D6:; return;
label_88D8:; return;
label_88DA:; return;
label_88DD:; return;
label_88E0:; return;
label_88E2:; return;
label_88E4:; return;
label_88E7:; return;
label_88EA:; return;
label_88EC:; return;
label_88EE:; return;
label_88F1:; return;
label_88F4:; return;
label_88F6:; return;
label_88F8:; return;
label_88FB:; return;
label_88FE:; return;
label_8900:; return;
label_8902:; return;
label_8905:; return;
label_8908:; return;
label_890A:; return;
label_890C:; return;
label_890F:; return;
label_8912:; return;
label_8914:; return;
label_8916:; return;
label_8919:; return;
label_891C:; return;
label_891E:; return;
label_8920:; return;
label_8923:; return;
label_8926:; return;
label_8928:; return;
label_892A:; return;
label_892D:; return;
label_8930:; return;
label_8932:; return;
label_8934:; return;
label_8937:; return;
label_893A:; return;
label_893C:; return;
label_893F:; return;
label_8940:; return;
label_8943:; return;
label_8945:; return;
label_8947:; return;
label_8949:; return;
label_894A:; return;
label_894C:; return;
label_894E:; return;
label_8950:; return;
label_8951:; return;
label_8954:; return;
label_8957:; return;
label_895A:; return;
label_895C:; return;
label_895D:; return;
label_8960:; return;
label_8961:; return;
label_8964:; return;
label_8967:; return;
label_896A:; return;
label_896C:; return;
label_896E:; return;
label_8971:; return;
label_8974:; return;
label_8976:; return;
label_8978:; return;
label_897B:; return;
label_897E:; return;
label_8980:; return;
label_8982:; return;
label_8985:; return;
label_8988:; return;
label_898A:; return;
label_898C:; return;
label_898F:; return;
label_8992:; return;
label_8994:; return;
label_8996:; return;
label_8999:; return;
label_899C:; return;
label_899E:; return;
label_89A0:; return;
label_89A3:; return;
label_89A6:; return;
label_89A8:; return;
label_89AA:; return;
label_89AD:; return;
label_89B0:; return;
label_89B2:; return;
label_89B4:; return;
label_89B7:; return;
label_89BA:; return;
label_89BC:; return;
label_89BE:; return;
label_89C1:; return;
label_89C4:; return;
label_89C6:; return;
label_89C8:; return;
label_89CB:; return;
label_89CE:; return;
label_89D0:; return;
label_89D2:; return;
label_89D5:; return;
label_89D8:; return;
label_89DA:; return;
label_89DC:; return;
label_89DE:; return;
label_89E1:; return;
label_89E3:; return;
label_89E5:; return;
label_89E8:; return;
label_89EA:; return;
label_89ED:; return;
label_89EF:; return;
label_89F1:; return;
label_89F4:; return;
label_89F7:; return;
label_89F8:; return;
label_89FA:; return;
label_89FC:; return;
label_89FE:; return;
label_89FF:; return;
label_8A02:; return;
label_8A04:; return;
label_8A06:; return;
label_8A08:; return;
label_8A09:; return;
label_8A0C:; return;
label_8A0D:; return;
label_8A0F:; return;
label_8A11:; return;
label_8A14:; return;
label_8A17:; return;
label_8A19:; return;
label_8A1B:; return;
label_8A1E:; return;
label_8A21:; return;
label_8A23:; return;
label_8A25:; return;
label_8A28:; return;
label_8A29:; return;
label_8A2C:; return;
label_8A2E:; return;
label_8A30:; return;
label_8A33:; return;
label_8A35:; return;
label_8A36:; return;
label_8A38:; return;
label_8A3A:; return;
label_8A3D:; return;
label_8A3E:; return;
label_8A40:; return;
label_8A42:; return;
label_8A43:; return;
label_8A45:; return;
label_8A46:; return;
label_8A48:; return;
label_8A4A:; return;
label_8A4C:; return;
label_8A4F:; return;
label_8A51:; return;
label_8A53:; return;
label_8A55:; return;
label_8A57:; return;
label_8A58:; return;
label_8A5A:; return;
label_8A5D:; return;
label_8A5E:; return;
label_8A5F:; return;
label_8A61:; return;
label_8A63:; return;
label_8A66:; return;
label_8A68:; return;
label_8A6B:; return;
label_8A6E:; return;
label_8A71:; return;
label_8A74:; return;
label_8A77:; return;
label_8A7A:; return;
label_8A7D:; return;
label_8A80:; return;
label_8A82:; return;
label_8A84:; return;
label_8A85:; return;
label_8A86:; return;
label_8A89:; return;
label_8A8B:; return;
label_8A8D:; return;
label_8A8F:; return;
label_8A90:; return;
label_8A93:; return;
label_8A96:; return;
label_8A98:; return;
label_8A9E:; return;
label_8AA0:; return;
label_8AA2:; return;
label_8AA5:; return;
label_8AA8:; return;
label_8AAA:; return;
label_8AAC:; return;
label_8AAF:; return;
label_8AB2:; return;
label_8AB4:; return;
label_8AB6:; return;
label_8AB9:; return;
label_8ABC:; return;
label_8ABF:; return;
label_8AC1:; return;
label_8AC3:; return;
label_8AC4:; return;
label_8AC6:; return;
label_8AC8:; return;
label_8ACA:; return;
label_8ACB:; return;
label_8ACD:; return;
label_8ACF:; return;
label_8AD1:; return;
label_8AD4:; return;
label_8AD6:; return;
label_8AD7:; return;
label_8AD9:; return;
label_8ADC:; return;
label_8ADD:; return;
label_8AE0:; return;
label_8AEE:; return;
label_8AEF:; return;
label_8AF1:; return;
label_8AF4:; return;
label_8AF7:; return;
label_8AF9:; return;
label_8AFC:; return;
label_8AFE:; return;
label_8B00:; return;
label_8B03:; return;
label_8B06:; return;
label_8B08:; return;
label_8B0A:; return;
label_8B0D:; return;
label_8B10:; return;
label_8B12:; return;
label_8B14:; return;
label_8B17:; return;
label_8B1A:; return;
label_8B1C:; return;
label_8B1E:; return;
label_8B21:; return;
label_8B24:; return;
label_8B26:; return;
label_8B28:; return;
label_8B2B:; return;
label_8B2E:; return;
label_8B30:; return;
label_8B32:; return;
label_8B35:; return;
label_8B38:; return;
label_8B3A:; return;
label_8B3C:; return;
label_8B3F:; return;
label_8B42:; return;
label_8B44:; return;
label_8B46:; return;
label_8B49:; return;
label_8B4C:; return;
label_8B4E:; return;
label_8B50:; return;
label_8B52:; return;
label_8B55:; return;
label_8B57:; return;
label_8B59:; return;
label_8B5B:; return;
label_8B5C:; return;
label_8B5F:; return;
label_8B62:; return;
label_8B64:; return;
label_8B67:; return;
label_8B6A:; return;
label_8B6C:; return;
label_8B6F:; return;
label_8B72:; return;
label_8B75:; return;
label_8B77:; return;
label_8B79:; return;
label_8B7C:; return;
label_8B7F:; return;
label_8B81:; return;
label_8B83:; return;
label_8B85:; return;
label_8B88:; return;
label_8B89:; return;
label_8B8B:; return;
label_8B8D:; return;
label_8B90:; return;
label_8B93:; return;
label_8B95:; return;
label_8B97:; return;
label_8B9A:; return;
label_8B9D:; return;
label_8B9F:; return;
label_8BA1:; return;
label_8BA4:; return;
label_8BA7:; return;
label_8BA9:; return;
label_8BAB:; return;
label_8BAE:; return;
label_8BB1:; return;
label_8BB3:; return;
label_8BB5:; return;
label_8BB8:; return;
label_8BBB:; return;
label_8BBD:; return;
label_8BBF:; return;
label_8BC2:; return;
label_8BC5:; return;
label_8BC7:; return;
label_8BC9:; return;
label_8BCB:; return;
label_8BCE:; return;
label_8BD0:; return;
label_8BD1:; return;
label_8BD2:; return;
label_8BD3:; return;
label_8BD5:; return;
label_8BD7:; return;
label_8BD8:; return;
label_8BD9:; return;
label_8BDC:; return;
label_8BDE:; return;
label_8BE0:; return;
label_8BE2:; return;
label_8BE3:; return;
label_8BE6:; return;
label_8BE9:; return;
label_8BEC:; return;
label_8BEF:; return;
label_8BF2:; return;
label_8BF5:; return;
label_8BF8:; return;
label_8BFB:; return;
label_8BFD:; return;
label_8BFF:; return;
label_8C02:; return;
label_8C05:; return;
label_8C07:; return;
label_8C09:; return;
label_8C0C:; return;
label_8C0F:; return;
label_8C11:; return;
label_8C13:; return;
label_8C16:; return;
label_8C19:; return;
label_8C1B:; return;
label_8C1D:; return;
label_8C20:; return;
label_8C23:; return;
label_8C25:; return;
label_8C27:; return;
label_8C2A:; return;
label_8C2D:; return;
label_8C2F:; return;
label_8C31:; return;
label_8C33:; return;
label_8C36:; return;
label_8C38:; return;
label_8C3A:; return;
label_8C3C:; return;
label_8C3D:; return;
label_8C40:; return;
label_8C41:; return;
label_8C43:; return;
label_8C45:; return;
label_8C48:; return;
label_8C4B:; return;
label_8C4D:; return;
label_8C4F:; return;
label_8C51:; return;
label_8C53:; return;
label_8C54:; return;
label_8C57:; return;
label_8C59:; return;
label_8C5C:; return;
label_8C5D:; return;
label_8C60:; return;
label_8C61:; return;
label_8C62:; return;
label_8C64:; return;
label_8C67:; return;
label_8C6A:; return;
label_8C6D:; return;
label_8C6F:; return;
label_8C70:; return;
label_8C72:; return;
label_8C75:; return;
label_8C77:; return;
label_8C7A:; return;
label_8C7C:; return;
label_8C7E:; return;
label_8C81:; return;
label_8C84:; return;
label_8C86:; return;
label_8C88:; return;
label_8C8B:; return;
label_8C8E:; return;
label_8C90:; return;
label_8C92:; return;
label_8C95:; return;
label_8CA4:; return;
label_8CA6:; return;
label_8CA8:; return;
label_8CAA:; return;
label_8CAB:; return;
label_8CAE:; return;
label_8CB1:; return;
label_8CB4:; return;
label_8CB7:; return;
label_8CB9:; return;
label_8CBB:; return;
label_8CBD:; return;
label_8CC0:; return;
label_8CC2:; return;
label_8CC4:; return;
label_8CC7:; return;
label_8CCA:; return;
label_8CCC:; return;
label_8CCF:; return;
label_8CD2:; return;
label_8CD5:; return;
label_8CD8:; return;
label_8CDA:; return;
label_8CDC:; return;
label_8CDF:; return;
label_8CE2:; return;
label_8CE4:; return;
label_8CE6:; return;
label_8CE9:; return;
label_8CEC:; return;
label_8CEE:; return;
label_8CF0:; return;
label_8CF3:; return;
label_8CF6:; return;
label_8CF8:; return;
label_8CFA:; return;
label_8CFD:; return;
label_8D00:; return;
label_8D08:; return;
label_8D0B:; return;
label_8D0E:; return;
label_8D10:; return;
label_8D12:; return;
label_8D15:; return;
label_8D17:; return;
label_8D19:; return;
label_8D1A:; return;
label_8D1D:; return;
label_8D1F:; return;
label_8D21:; return;
label_8D23:; return;
label_8D24:; return;
label_8D26:; return;
label_8D29:; return;
label_8D2C:; return;
label_8D2F:; return;
label_8D31:; return;
label_8D34:; return;
label_8D37:; return;
label_8D3A:; return;
label_8D3D:; return;
label_8D40:; return;
label_8D42:; return;
label_8D44:; return;
label_8D47:; return;
label_8D4A:; return;
label_8D4C:; return;
label_8D4E:; return;
label_8D51:; return;
label_8D54:; return;
label_8D56:; return;
label_8D58:; return;
label_8D5B:; return;
label_8D5D:; return;
label_8D5F:; return;
label_8D61:; return;
label_8D62:; return;
label_8D64:; return;
label_8D65:; return;
label_8D68:; return;
label_8D6B:; return;
label_8D6D:; return;
label_8D70:; return;
label_8D72:; return;
label_8D75:; return;
label_8D77:; return;
label_8D79:; return;
label_8D7B:; return;
label_8D7D:; return;
label_8D80:; return;
label_8D82:; return;
label_8D84:; return;
label_8D86:; return;
label_8D87:; return;
label_8D89:; return;
label_8D8B:; return;
label_8D8E:; return;
label_8D8F:; return;
label_8D90:; return;
label_8D93:; return;
label_8D95:; return;
label_8D97:; return;
label_8D99:; return;
label_8D9A:; return;
label_8D9C:; return;
label_8D9F:; return;
label_8DA2:; return;
label_8DA4:; return;
label_8DA7:; return;
label_8DA8:; return;
label_8DAA:; return;
label_8DAB:; return;
label_8DAE:; return;
label_8DB0:; return;
label_8DB2:; return;
label_8DB5:; return;
label_8DB7:; return;
label_8DB9:; return;
label_8DBC:; return;
label_8DBE:; return;
label_8DC1:; return;
label_8DC3:; return;
label_8DC5:; return;
label_8DC8:; return;
label_8DCB:; return;
label_8DCE:; return;
label_8DD1:; return;
label_8DD4:; return;
label_8DD7:; return;
label_8DD9:; return;
label_8DDB:; return;
label_8DDD:; return;
label_8DDF:; return;
label_8DE1:; return;
label_8DE3:; return;
label_8DE5:; return;
label_8DE7:; return;
label_8DE9:; return;
label_8DEB:; return;
label_8DEE:; return;
label_8DEF:; return;
label_8DF0:; return;
label_8DF3:; return;
label_8DF6:; return;
label_8DF9:; return;
label_8DFC:; return;
label_8DFF:; return;
label_8E00:; return;
label_8E02:; return;
label_8E04:; return;
label_8E05:; return;
label_8E08:; return;
label_8E09:; return;
label_8E0C:; return;
label_8E0D:; return;
label_8E10:; return;
label_8E13:; return;
label_8E15:; return;
label_8E18:; return;
label_8E1B:; return;
label_8E1D:; return;
label_8E20:; return;
label_8E22:; return;
label_8E24:; return;
label_8E26:; return;
label_8E29:; return;
label_8E2B:; return;
label_8E2D:; return;
label_8E2F:; return;
label_8E32:; return;
label_8E35:; return;
label_8E37:; return;
label_8E39:; return;
label_8E3B:; return;
label_8E3E:; return;
label_8E40:; return;
label_8E42:; return;
label_8E45:; return;
label_8E48:; return;
label_8E49:; return;
label_8E4C:; return;
label_8E4E:; return;
label_8E4F:; return;
label_8E50:; return;
label_8E52:; return;
label_8E55:; return;
label_8E56:; return;
label_8E59:; return;
label_8E5A:; return;
label_8E5C:; return;
label_8E5E:; return;
label_8E5F:; return;
label_8E62:; return;
label_8E63:; return;
label_8E66:; return;
label_8E69:; return;
label_8E6C:; return;
label_8E6F:; return;
label_8E72:; return;
label_8E75:; return;
label_8E78:; return;
label_8E7B:; return;
label_8E7E:; return;
label_8E80:; return;
label_8E82:; return;
label_8E85:; return;
label_8E9D:; return;
label_8E9E:; return;
label_8EA1:; return;
label_8EA4:; return;
label_8EA7:; return;
label_8EAA:; return;
label_8EAD:; return;
label_8EB0:; return;
label_8EB3:; return;
label_8EB6:; return;
label_8EB9:; return;
label_8EBC:; return;
label_8EBE:; return;
label_8EC0:; return;
label_8EC3:; return;
label_8EC6:; return;
label_8EC8:; return;
label_8ECA:; return;
label_8ECD:; return;
label_8ED0:; return;
label_8ED2:; return;
label_8ED4:; return;
label_8ED7:; return;
label_8EDA:; return;
label_8EDC:; return;
label_8EDE:; return;
label_8EDF:; return;
label_8EE2:; return;
label_8EE4:; return;
label_8EE6:; return;
label_8EE8:; return;
label_8EEA:; return;
label_8EEC:; return;
label_8EEE:; return;
label_8EF1:; return;
label_8EF4:; return;
label_8EF7:; return;
label_8EFA:; return;
label_8EFD:; return;
label_8F00:; return;
label_8F03:; return;
label_8F06:; return;
label_8F09:; return;
label_8F0C:; return;
label_8F0E:; return;
label_8F10:; return;
label_8F13:; return;
label_8F16:; return;
label_8F18:; return;
label_8F1A:; return;
label_8F1D:; return;
label_8F20:; return;
label_8F22:; return;
label_8F24:; return;
label_8F27:; return;
label_8F2A:; return;
label_8F2C:; return;
label_8F2E:; return;
label_8F31:; return;
label_8F36:; return;
label_8F38:; return;
label_8F3A:; return;
label_8F3B:; return;
label_8F3C:; return;
label_8F3D:; return;
label_8F40:; return;
label_8F42:; return;
label_8F44:; return;
label_8F45:; return;
label_8F47:; return;
label_8F4A:; return;
label_8F4D:; return;
label_8F50:; return;
label_8F53:; return;
label_8F56:; return;
label_8F59:; return;
label_8F5C:; return;
label_8F5F:; return;
label_8F62:; return;
label_8F65:; return;
label_8F68:; return;
label_8F6A:; return;
label_8F6C:; return;
label_8F6F:; return;
label_8F72:; return;
label_8F74:; return;
label_8F76:; return;
label_8F79:; return;
label_8F7C:; return;
label_8F7E:; return;
label_8F80:; return;
label_8F83:; return;
label_8F86:; return;
label_8F88:; return;
label_8F8A:; return;
label_8F8B:; return;
label_8F8D:; return;
label_8F8F:; return;
label_8F90:; return;
label_8F93:; return;
label_8F95:; return;
label_8F97:; return;
label_8F9A:; return;
label_8F9D:; return;
label_8F9F:; return;
label_8FA1:; return;
label_8FA2:; return;
label_8FA5:; return;
label_8FA8:; return;
label_8FAA:; return;
label_8FAC:; return;
label_8FAD:; return;
label_8FAF:; return;
label_8FB0:; return;
label_8FB3:; return;
label_8FB6:; return;
label_8FB8:; return;
label_8FB9:; return;
label_8FBB:; return;
label_8FBE:; return;
label_8FC0:; return;
label_8FC3:; return;
label_8FC6:; return;
label_8FC9:; return;
label_8FCB:; return;
label_8FCD:; return;
label_8FD0:; return;
label_8FE2:; return;
label_8FE4:; return;
label_8FE6:; return;
label_8FE7:; return;
label_8FE9:; return;
label_8FEB:; return;
label_8FEC:; return;
label_8FEE:; return;
label_8FF0:; return;
label_8FF2:; return;
label_8FF3:; return;
label_8FF5:; return;
label_8FF7:; return;
label_8FF9:; return;
label_8FFC:; return;
label_8FFD:; return;
label_8FFF:; return;
label_9001:; return;
label_9004:; return;
label_9007:; return;
label_900A:; return;
label_900D:; return;
label_9010:; return;
label_9012:; return;
label_9014:; return;
label_9017:; return;
label_901A:; return;
label_901C:; return;
label_901E:; return;
label_9021:; return;
label_9024:; return;
label_9026:; return;
label_9028:; return;
label_902B:; return;
label_902E:; return;
label_9030:; return;
label_9032:; return;
label_9035:; return;
label_9038:; return;
label_903A:; return;
label_903C:; return;
label_903F:; return;
label_9042:; return;
label_9044:; return;
label_9046:; return;
label_9048:; return;
label_904A:; return;
label_904B:; return;
label_904D:; return;
label_904F:; return;
label_9051:; return;
label_9054:; return;
label_9056:; return;
label_9058:; return;
label_905A:; return;
label_905C:; return;
label_905E:; return;
label_9060:; return;
label_9062:; return;
label_9064:; return;
label_9066:; return;
label_9068:; return;
label_906B:; return;
label_906C:; return;
label_906D:; return;
label_906E:; return;
label_906F:; return;
label_9071:; return;
label_9073:; return;
label_9076:; return;
label_9078:; return;
label_907A:; return;
label_907C:; return;
label_907E:; return;
label_9081:; return;
label_9083:; return;
label_9084:; return;
label_9086:; return;
label_9088:; return;
label_908B:; return;
label_908C:; return;
label_908D:; return;
label_908F:; return;
label_9090:; return;
label_9092:; return;
label_9095:; return;
label_9098:; return;
label_909B:; return;
label_909E:; return;
label_90A0:; return;
label_90A2:; return;
label_90A5:; return;
label_90A8:; return;
label_90AA:; return;
label_90AC:; return;
label_90AF:; return;
label_90B2:; return;
label_90B4:; return;
label_90B6:; return;
label_90B9:; return;
label_90BC:; return;
label_90BE:; return;
label_90C0:; return;
label_90C3:; return;
label_90C6:; return;
label_90C8:; return;
label_90CA:; return;
label_90CC:; return;
label_90CF:; return;
label_90D0:; return;
label_90D2:; return;
label_90D4:; return;
label_90D6:; return;
label_90D9:; return;
label_90DA:; return;
label_90DC:; return;
label_90DE:; return;
label_90E1:; return;
label_90E4:; return;
label_90E6:; return;
label_90E8:; return;
label_90EB:; return;
label_90EE:; return;
label_90F0:; return;
label_90F2:; return;
label_90F4:; return;
label_90F6:; return;
label_90F7:; return;
label_90F9:; return;
label_90FB:; return;
label_90FD:; return;
label_9100:; return;
label_9102:; return;
label_9104:; return;
label_9106:; return;
label_9108:; return;
label_910A:; return;
label_910B:; return;
label_910D:; return;
label_910F:; return;
label_9110:; return;
label_9111:; return;
label_9112:; return;
label_9114:; return;
label_9116:; return;
label_9118:; return;
label_9119:; return;
label_911B:; return;
label_911D:; return;
label_911E:; return;
label_911F:; return;
label_9120:; return;
label_9121:; return;
label_9122:; return;
label_9123:; return;
label_9125:; return;
label_9127:; return;
label_9129:; return;
label_912C:; return;
label_912F:; return;
label_9132:; return;
label_9135:; return;
label_9138:; return;
label_913B:; return;
label_913E:; return;
label_9140:; return;
label_9142:; return;
label_9145:; return;
label_9148:; return;
label_914B:; return;
label_914D:; return;
label_914F:; return;
label_9152:; return;
label_9155:; return;
label_9157:; return;
label_9159:; return;
label_915C:; return;
label_915F:; return;
label_9161:; return;
label_9163:; return;
label_9166:; return;
label_9169:; return;
label_916B:; return;
label_916D:; return;
label_9170:; return;
label_9173:; return;
label_9175:; return;
label_9177:; return;
label_9178:; return;
label_9179:; return;
label_917A:; return;
label_917C:; return;
label_917F:; return;
label_9180:; return;
label_9182:; return;
label_9185:; return;
label_9187:; return;
label_9189:; return;
label_918B:; return;
label_918D:; return;
label_918F:; return;
label_9191:; return;
label_9193:; return;
label_9194:; return;
label_9195:; return;
label_9197:; return;
label_9198:; return;
label_919A:; return;
label_919C:; return;
label_919E:; return;
label_91A0:; return;
label_91A2:; return;
label_91A5:; return;
label_91A7:; return;
label_91A8:; return;
label_91A9:; return;
label_91AB:; return;
label_91AC:; return;
label_91AE:; return;
label_91AF:; return;
label_91B0:; return;
label_91B1:; return;
label_91B2:; return;
label_91B4:; return;
label_91B6:; return;
label_91B9:; return;
label_91BA:; return;
label_91BC:; return;
label_91BE:; return;
label_91C1:; return;
label_91C3:; return;
label_91C6:; return;
label_91C9:; return;
label_91CC:; return;
label_91CE:; return;
label_91D0:; return;
label_91D2:; return;
label_91D4:; return;
label_91D6:; return;
label_91D9:; return;
label_91DB:; return;
label_91DE:; return;
label_91E0:; return;
label_91E2:; return;
label_91E5:; return;
label_91E7:; return;
label_91EA:; return;
label_91EC:; return;
label_91EE:; return;
label_91F0:; return;
label_91F1:; return;
label_91F4:; return;
label_91F6:; return;
label_91F8:; return;
label_91FA:; return;
label_91FB:; return;
label_91FE:; return;
label_9200:; return;
label_9202:; return;
label_9205:; return;
label_9207:; return;
label_9209:; return;
label_920C:; return;
label_920F:; return;
label_9211:; return;
label_9213:; return;
label_9215:; return;
label_9216:; return;
label_9218:; return;
label_921B:; return;
label_921D:; return;
label_921F:; return;
label_9222:; return;
label_9225:; return;
label_9228:; return;
label_922A:; return;
label_922C:; return;
label_922F:; return;
label_9232:; return;
label_9235:; return;
label_9238:; return;
label_923B:; return;
label_923D:; return;
label_923F:; return;
label_9240:; return;
label_9242:; return;
label_9243:; return;
label_9246:; return;
label_9248:; return;
label_924B:; return;
label_924D:; return;
label_9250:; return;
label_9251:; return;
label_9253:; return;
label_9254:; return;
label_9257:; return;
label_9259:; return;
label_925C:; return;
label_925E:; return;
label_9261:; return;
label_9262:; return;
label_9263:; return;
label_9264:; return;
label_9265:; return;
label_9266:; return;
label_9268:; return;
label_926A:; return;
label_926C:; return;
label_926E:; return;
label_926F:; return;
label_9270:; return;
label_9272:; return;
label_9274:; return;
label_9276:; return;
label_9278:; return;
label_9279:; return;
label_927A:; return;
label_927B:; return;
label_927C:; return;
label_927D:; return;
label_927E:; return;
label_927F:; return;
label_9280:; return;
label_9281:; return;
label_9282:; return;
label_9283:; return;
label_9284:; return;
label_9285:; return;
label_9286:; return;
label_9287:; return;
label_9288:; return;
label_9289:; return;
label_928A:; return;
label_928B:; return;
label_928C:; return;
label_928D:; return;
label_928E:; return;
label_928F:; return;
label_9292:; return;
label_9295:; return;
label_9297:; return;
label_9299:; return;
label_929A:; return;
label_929B:; return;
label_929C:; return;
label_929D:; return;
label_929E:; return;
label_929F:; return;
label_92A0:; return;
label_92A1:; return;
label_92A2:; return;
label_92A4:; return;
label_92A5:; return;
label_92A6:; return;
label_92A7:; return;
label_92A8:; return;
label_92AA:; return;
label_92AC:; return;
label_92AD:; return;
label_92AE:; return;
label_92AF:; return;
label_92B1:; return;
label_92B3:; return;
label_92B4:; return;
label_92B5:; return;
label_92B6:; return;
label_92B8:; return;
label_92BB:; return;
label_92BC:; return;
label_92BD:; return;
label_92BF:; return;
label_92C0:; return;
label_92C1:; return;
label_92C3:; return;
label_92C5:; return;
label_92C7:; return;
label_92C8:; return;
label_92CA:; return;
label_92CC:; return;
label_92CE:; return;
label_92CF:; return;
label_92D1:; return;
label_92D4:; return;
label_92D6:; return;
label_92D8:; return;
label_92D9:; return;
label_92DA:; return;
label_92DC:; return;
label_92DE:; return;
label_92E1:; return;
label_92E2:; return;
label_92E4:; return;
label_92E6:; return;
label_92E8:; return;
label_92EA:; return;
label_92ED:; return;
label_92F0:; return;
label_92F3:; return;
label_92F5:; return;
label_92F6:; return;
label_92F8:; return;
label_92F9:; return;
label_92FB:; return;
label_92FE:; return;
label_92FF:; return;
label_9302:; return;
label_9304:; return;
label_9305:; return;
label_9306:; return;
label_9308:; return;
label_930A:; return;
label_930C:; return;
label_930E:; return;
label_9310:; return;
label_9312:; return;
label_9315:; return;
label_9317:; return;
label_931A:; return;
label_931D:; return;
label_9320:; return;
label_9323:; return;
label_9326:; return;
label_9329:; return;
label_932B:; return;
label_932D:; return;
label_932F:; return;
label_9332:; return;
label_9334:; return;
label_9336:; return;
label_9337:; return;
label_933A:; return;
label_933D:; return;
label_933F:; return;
label_9341:; return;
label_9344:; return;
label_9347:; return;
label_9349:; return;
label_934B:; return;
label_934E:; return;
label_9351:; return;
label_9353:; return;
label_9355:; return;
label_9358:; return;
label_935B:; return;
label_935D:; return;
label_935F:; return;
label_9362:; return;
label_9365:; return;
label_9367:; return;
label_9369:; return;
label_936C:; return;
label_936F:; return;
label_9371:; return;
label_9373:; return;
label_9376:; return;
label_9379:; return;
label_937B:; return;
label_937D:; return;
label_9380:; return;
label_9383:; return;
label_9385:; return;
label_9387:; return;
label_938A:; return;
label_938D:; return;
label_938F:; return;
label_9391:; return;
label_9393:; return;
label_9395:; return;
label_9398:; return;
label_939A:; return;
label_939B:; return;
label_939D:; return;
label_939F:; return;
label_93A0:; return;
label_93A1:; return;
label_93A4:; return;
label_93A6:; return;
label_93A8:; return;
label_93AB:; return;
label_93AD:; return;
label_93AF:; return;
label_93B1:; return;
label_93B3:; return;
label_93B5:; return;
label_93B7:; return;
label_93BA:; return;
label_93BC:; return;
label_93BD:; return;
label_93BE:; return;
label_93C1:; return;
label_93C2:; return;
label_93C3:; return;
label_93C6:; return;
label_93C9:; return;
label_93CA:; return;
label_93CB:; return;
label_93CC:; return;
label_93CE:; return;
label_93CF:; return;
label_93D0:; return;
label_93D3:; return;
label_93D4:; return;
label_93D5:; return;
label_93D7:; return;
label_93D9:; return;
label_93DB:; return;
label_93DD:; return;
label_93DF:; return;
label_93E2:; return;
label_93E3:; return;
label_93E5:; return;
label_93E7:; return;
label_93E9:; return;
label_93EA:; return;
label_93EC:; return;
label_93EE:; return;
label_93F0:; return;
label_93F3:; return;
label_93F5:; return;
label_93F7:; return;
label_93FA:; return;
label_93FC:; return;
label_93FE:; return;
label_9400:; return;
label_9402:; return;
label_9404:; return;
label_9406:; return;
label_9408:; return;
label_940A:; return;
label_940C:; return;
label_940E:; return;
label_9410:; return;
label_9412:; return;
label_9414:; return;
label_9416:; return;
label_9418:; return;
label_941A:; return;
label_941D:; return;
label_941F:; return;
label_9421:; return;
label_9423:; return;
label_9425:; return;
label_9428:; return;
label_9429:; return;
label_942C:; return;
label_942D:; return;
label_9430:; return;
label_9431:; return;
label_9434:; return;
label_9436:; return;
label_9438:; return;
label_943B:; return;
label_943D:; return;
label_943F:; return;
label_9441:; return;
label_9443:; return;
label_9446:; return;
label_9448:; return;
label_944B:; return;
label_944D:; return;
label_944F:; return;
label_9451:; return;
label_9453:; return;
label_9456:; return;
label_9458:; return;
label_945A:; return;
label_945C:; return;
label_945E:; return;
label_9461:; return;
label_9462:; return;
label_9464:; return;
label_9466:; return;
label_9468:; return;
label_946A:; return;
label_946D:; return;
label_946F:; return;
label_9471:; return;
label_9474:; return;
label_9476:; return;
label_9479:; return;
label_947C:; return;
label_947E:; return;
label_9480:; return;
label_9483:; return;
label_9486:; return;
label_9488:; return;
label_948A:; return;
label_948D:; return;
label_9490:; return;
label_9492:; return;
label_9494:; return;
label_9497:; return;
label_949A:; return;
label_949C:; return;
label_949E:; return;
label_94A1:; return;
label_94A4:; return;
label_94A6:; return;
label_94A8:; return;
label_94AB:; return;
label_94AE:; return;
label_94B0:; return;
label_94B2:; return;
label_94B5:; return;
label_94B8:; return;
label_94BA:; return;
label_94BC:; return;
label_94BF:; return;
label_94C2:; return;
label_94C4:; return;
label_94C6:; return;
label_94C9:; return;
label_94CC:; return;
label_94CE:; return;
label_94D0:; return;
label_94D3:; return;
label_94D6:; return;
label_94D8:; return;
label_94DA:; return;
label_94DD:; return;
label_94E0:; return;
label_94E2:; return;
label_94E4:; return;
label_94E7:; return;
label_94EA:; return;
label_94EC:; return;
label_94EE:; return;
label_94F1:; return;
label_94F4:; return;
label_94F6:; return;
label_94F8:; return;
label_94FB:; return;
label_94FE:; return;
label_9500:; return;
label_9503:; return;
label_9504:; return;
label_9507:; return;
label_9509:; return;
label_950B:; return;
label_950D:; return;
label_950E:; return;
label_9510:; return;
label_9512:; return;
label_9514:; return;
label_9515:; return;
label_9518:; return;
label_951B:; return;
label_951E:; return;
label_9520:; return;
label_9521:; return;
label_9524:; return;
label_9526:; return;
label_9528:; return;
label_952B:; return;
label_952E:; return;
label_9530:; return;
label_9532:; return;
label_9535:; return;
label_9538:; return;
label_953A:; return;
label_953C:; return;
label_953F:; return;
label_9542:; return;
label_9544:; return;
label_9546:; return;
label_9549:; return;
label_954C:; return;
label_954E:; return;
label_9550:; return;
label_9553:; return;
label_9556:; return;
label_9558:; return;
label_955A:; return;
label_955D:; return;
label_9560:; return;
label_9562:; return;
label_9564:; return;
label_9567:; return;
label_956A:; return;
label_956C:; return;
label_956E:; return;
label_9571:; return;
label_9574:; return;
label_9576:; return;
label_9578:; return;
label_957B:; return;
label_957E:; return;
label_9580:; return;
label_9582:; return;
label_9585:; return;
label_9588:; return;
label_958A:; return;
label_958C:; return;
label_958F:; return;
label_9592:; return;
label_9594:; return;
label_9596:; return;
label_9599:; return;
label_959C:; return;
label_959E:; return;
label_95A0:; return;
label_95A3:; return;
label_95A6:; return;
label_95A8:; return;
label_95AA:; return;
label_95AC:; return;
label_95AF:; return;
label_95B2:; return;
label_95B4:; return;
label_95B7:; return;
label_95B8:; return;
label_95BB:; return;
label_95BD:; return;
label_95BF:; return;
label_95C2:; return;
label_95C5:; return;
label_95C6:; return;
label_95C8:; return;
label_95CA:; return;
label_95CD:; return;
label_95D0:; return;
label_95D2:; return;
label_95D4:; return;
label_95D6:; return;
label_95D7:; return;
label_95DA:; return;
label_95DC:; return;
label_95DE:; return;
label_95DF:; return;
label_95F7:; return;
label_95FA:; return;
label_95FC:; return;
label_95FE:; return;
label_9601:; return;
label_9603:; return;
label_9604:; return;
label_9606:; return;
label_9608:; return;
label_960B:; return;
label_960C:; return;
label_960E:; return;
label_960F:; return;
label_9611:; return;
label_9613:; return;
label_9615:; return;
label_9617:; return;
label_961A:; return;
label_961D:; return;
label_961E:; return;
label_961F:; return;
label_9621:; return;
label_9623:; return;
label_9625:; return;
label_9627:; return;
label_9628:; return;
label_962A:; return;
label_962C:; return;
label_962F:; return;
label_9631:; return;
label_9633:; return;
label_9636:; return;
label_9638:; return;
label_963B:; return;
label_963E:; return;
label_9641:; return;
label_9644:; return;
label_9647:; return;
label_964A:; return;
label_964D:; return;
label_9650:; return;
label_9652:; return;
label_9654:; return;
label_9657:; return;
label_965A:; return;
label_965C:; return;
label_965E:; return;
label_965F:; return;
label_9660:; return;
label_9663:; return;
label_9666:; return;
label_9668:; return;
label_966B:; return;
label_966E:; return;
label_9670:; return;
label_9672:; return;
label_9675:; return;
label_9678:; return;
label_967A:; return;
label_967C:; return;
label_967F:; return;
label_9682:; return;
label_9684:; return;
label_9686:; return;
label_9689:; return;
label_968C:; return;
label_968D:; return;
label_968F:; return;
label_9690:; return;
label_9692:; return;
label_9694:; return;
label_9696:; return;
label_9697:; return;
label_9700:; return;
label_9703:; return;
label_9706:; return;
label_9708:; return;
label_970A:; return;
label_970C:; return;
label_970D:; return;
label_9710:; return;
label_9713:; return;
label_9715:; return;
label_9718:; return;
label_971B:; return;
label_971D:; return;
label_971F:; return;
label_9722:; return;
label_9725:; return;
label_9727:; return;
label_9729:; return;
label_972B:; return;
label_972D:; return;
label_972F:; return;
label_9732:; return;
label_9735:; return;
label_9737:; return;
label_9739:; return;
label_973B:; return;
label_973D:; return;
label_9740:; return;
label_9743:; return;
label_9744:; return;
label_9747:; return;
label_9749:; return;
label_974A:; return;
label_974C:; return;
label_974D:; return;
label_974F:; return;
label_9751:; return;
label_9753:; return;
label_9755:; return;
label_9757:; return;
label_9758:; return;
label_975B:; return;
label_975E:; return;
label_975F:; return;
label_9760:; return;
label_9762:; return;
label_9763:; return;
label_9765:; return;
label_9768:; return;
label_9769:; return;
label_976B:; return;
label_976E:; return;
label_9770:; return;
label_9772:; return;
label_9773:; return;
label_9775:; return;
label_9777:; return;
label_9779:; return;
label_977C:; return;
label_977E:; return;
label_977F:; return;
label_9780:; return;
label_9781:; return;
label_9783:; return;
label_9786:; return;
label_9788:; return;
label_978A:; return;
label_978B:; return;
label_978D:; return;
label_978F:; return;
label_9791:; return;
label_9792:; return;
label_9795:; return;
label_9798:; return;
}

void func_A011_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A011_b10");
#endif
label_A011:;
    /* $A011: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xB9; FLAG_NZ(g_cpu.Y);
label_A013:;
    /* $A013: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xF2; FLAG_NZ(g_cpu.Y);
label_A015:;
    /* $A015: A1 */ maybe_trigger_vblank(6); g_cpu.A = nes_read(nes_read16zp((0x6B + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A017:;
    /* $A017: A3 */ maybe_trigger_vblank(6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0x5C + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A019:;
    /* $A019: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A01A:;
    /* $A01A: B7 */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0xAA + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.A);
label_A01C:;
    /* $A01C: 6D */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x56AB); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A01F:;
    /* $A01F: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x11; FLAG_NZ(g_cpu.A);
label_A021:;
    /* $A021: E1 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0x05 + g_cpu.X) & 0xFF)); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A023:;
    /* $A023: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xA023); return;
}

void func_AEFF_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AEFF_b10");
#endif
label_AEFF:;
    /* $AEFF: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xA2); FLAG_NZ(g_cpu.A);
label_AF01:;
    /* $AF01: C5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x4C); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AF03:;
    /* $AF03: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_AF04:;
    /* $AF04: 8C */ maybe_trigger_vblank(4); nes_write(0x1520, g_cpu.Y);
label_AF07:;
    /* $AF07: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_AF08:;
    /* $AF08: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AF0F; }
label_AF0A:;
    /* $AF0A: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_AF0C:;
    /* $AF0C: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_AF0F:;
    /* $AF0F: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 10); return;
}

void func_980A_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_980A_b10");
#endif
label_980A:;
    /* $980A: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xA2); FLAG_NZ(g_cpu.A);
label_980C:;
    /* $980C: 2E */ maybe_trigger_vblank(6); { uint16_t a=0xE84C; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_980F:;
    /* $980F: 8C */ maybe_trigger_vblank(4); nes_write(0x5720, g_cpu.Y);
label_9812:;
    /* $9812: 89 */ maybe_trigger_vblank(2); /* NOP */
label_9814:;
    /* $9814: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xA2); FLAG_NZ(g_cpu.A);
label_9816:;
    /* $9816: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x4C + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9818:;
    /* $9818: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_9819:;
    /* $9819: 8C */ maybe_trigger_vblank(4); nes_write(0x5B4C, g_cpu.Y);
label_981C:;
    /* $981C: 80 */ maybe_trigger_vblank(2); /* NOP */
label_981E:;
    /* $981E: E1 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0x05 + g_cpu.X) & 0xFF)); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9820:;
    /* $9820: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xD0); FLAG_NZ(g_cpu.A);
label_9822:;
    /* $9822: E1 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0x9E + g_cpu.X) & 0xFF)); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9824:;
    /* $9824: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9825:;
    /* $9825: 2B */ maybe_trigger_vblank(2); g_cpu.A &= 0xB8; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_9827:;
    /* $9827: 14 */ maybe_trigger_vblank(4); (void)nes_read((0x50 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9829:;
    /* $9829: 2C */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x2009); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_982C:;
    /* $982C: 5A */ maybe_trigger_vblank(2); /* NOP */
label_982D:;
    /* $982D: 9C */ maybe_trigger_vblank(5); /* ILLEGAL $9C — skip 3 */
label_9830:;
    /* $9830: 8F */ maybe_trigger_vblank(4); nes_write(0x1220, g_cpu.A & g_cpu.X); /* SAX */
label_9833:;
    /* $9833: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x20 + g_cpu.X) & 0xFF), g_cpu.A);
label_9835:;
    /* $9835: 3E */ maybe_trigger_vblank(7); { uint16_t a=(0x2087 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9838:;
    /* $9838: CD */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x2095); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_983B:;
    /* $983B: 96 */ maybe_trigger_vblank(4); nes_write((0xB8 + g_cpu.Y) & 0xFF, g_cpu.X);
label_983D:;
    /* $983D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x183F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x940E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x983D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9840:;
    /* $9840: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1842); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9840, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9843:;
    /* $9843: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1845); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BAB, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9843, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9846:;
    /* $9846: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_984D; }
label_9848:;
    /* $9848: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x29; FLAG_NZ(g_cpu.X);
label_984A:;
    /* $984A: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_984D:;
    /* $984D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x184F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BD3, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x984D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9850:;
    /* $9850: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9857; }
label_9852:;
    /* $9852: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x27; FLAG_NZ(g_cpu.X);
label_9854:;
    /* $9854: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_9857:;
    /* $9857: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1859); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x88CA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9857, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_985A:;
    /* $985A: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9861; }
label_985C:;
    /* $985C: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x28; FLAG_NZ(g_cpu.X);
label_985E:;
    /* $985E: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_9861:;
    /* $9861: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1863); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB38D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9861, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9864:;
    /* $9864: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_986B; }
label_9866:;
    /* $9866: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x3A; FLAG_NZ(g_cpu.X);
label_9868:;
    /* $9868: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_986B:;
    /* $986B: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x186D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C7D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x986B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_986E:;
    /* $986E: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9875; }
label_9870:;
    /* $9870: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x2D; FLAG_NZ(g_cpu.X);
label_9872:;
    /* $9872: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_9875:;
    /* $9875: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1877); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9875, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9878:;
    /* $9878: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_987F; }
label_987A:;
    /* $987A: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x33; FLAG_NZ(g_cpu.X);
label_987C:;
    /* $987C: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_987F:;
    /* $987F: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1881); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B06, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x987F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9882:;
    /* $9882: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9889; }
label_9884:;
    /* $9884: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x2E; FLAG_NZ(g_cpu.X);
label_9886:;
    /* $9886: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_9889:;
    /* $9889: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x188B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9889, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_988C:;
    /* $988C: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9893; }
label_988E:;
    /* $988E: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_9890:;
    /* $9890: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_9893:;
    /* $9893: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 10); return;
}

void func_8009_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8009_b10");
#endif
label_8009:;
    /* $8009: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_8039; }
label_800B:;
    /* $800B: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_800C:;
    /* $800C: B4 */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x2E + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.Y);
label_800E:;
    /* $800E: BF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0x2EB8 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8011:;
    /* $8011: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xB6); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8013:;
    /* $8013: 36 */ maybe_trigger_vblank(6); { uint16_t a=(0x55 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8015:;
    /* $8015: BF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0x1C36 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8018:;
    /* $8018: F1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0x07) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_801A:;
    /* $801A: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_801B:;
    /* $801B: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0xA0; FLAG_NZ(g_cpu.A);
label_801D:;
    /* $801D: 28 */ maybe_trigger_vblank(4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_801E:;
    /* $801E: 21 */ maybe_trigger_vblank(6); g_cpu.A &= nes_read(nes_read16zp((0xD0 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8020:;
    /* $8020: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xD098 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8023:;
    /* $8023: CD */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x0395); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8026:;
    /* $8026: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xB0 + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8028:;
    /* $8028: 23 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x28 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_802A:;
    /* $802A: 21 */ maybe_trigger_vblank(6); g_cpu.A &= nes_read(nes_read16zp((0xD0 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_802C:;
    /* $802C: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xA0 + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_802E:;
    /* $802E: 21 */ maybe_trigger_vblank(6); g_cpu.A &= nes_read(nes_read16zp((0x9C + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8030:;
    /* $8030: D9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xA320 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8033:;
    /* $8033: DD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xC03A + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8036:;
    /* $8036: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8036); return;
label_8037:;
    /* $8037: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0006), 10); return; }
label_8039:;
    /* $8039: 95 */ maybe_trigger_vblank(4); nes_write((0x23 + g_cpu.X) & 0xFF, g_cpu.A);
label_803B:;
    /* $803B: 6A */ maybe_trigger_vblank(2); { uint8_t c=g_cpu.C; g_cpu.C=g_cpu.A&1; g_cpu.A=((g_cpu.A>>1)|(c<<7))&0xFF; FLAG_NZ(g_cpu.A); }
label_803C:;
    /* $803C: D8 */ maybe_trigger_vblank(2); g_cpu.D = 0;
label_803D:;
    /* $803D: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base - 0x003B), 10); return; }
label_803F:;
    /* $803F: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0xD0; g_cpu.C=(g_cpu.Y>=0xD0)?1:0; FLAG_NZ(r&0xFF); }
label_8041:;
    /* $8041: 86 */ maybe_trigger_vblank(3); nes_write(0xA1, g_cpu.X);
label_8043:;
    /* $8043: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x00B8), 10); return; }
label_8045:;
    /* $8045: A1 */ maybe_trigger_vblank(6); g_cpu.A = nes_read(nes_read16zp((0x0A + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8047:;
    /* $8047: 51 */ maybe_trigger_vblank(5); g_cpu.A ^= nes_read((nes_read16zp(0xA0) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8049:;
    /* $8049: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0024), 10); return; }
label_804B:;
    /* $804B: E2 */ maybe_trigger_vblank(2); /* NOP */
label_804D:;
    /* $804D: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x009A), 10); return; }
label_804F:;
    /* $804F: DF */ maybe_trigger_vblank(7); { uint16_t a=(0xD006 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8052:;
    /* $8052: A3 */ maybe_trigger_vblank(6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0xDF + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8054:;
    /* $8054: 58 */ maybe_trigger_vblank(2); g_cpu.I = 0;
label_8055:;
    /* $8055: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x07); FLAG_NZ(g_cpu.A);
label_8057:;
    /* $8057: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8058:;
    /* $8058: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8059:; return;
label_805B:; return;
label_805D:; return;
label_805F:; return;
label_8061:; return;
label_8064:; return;
label_8065:; return;
label_8067:; return;
label_8069:; return;
label_806B:; return;
label_806D:; return;
label_806F:; return;
label_8071:; return;
label_8073:; return;
label_8075:; return;
label_8076:; return;
label_8078:; return;
label_807B:; return;
label_807D:; return;
label_807E:; return;
label_8081:; return;
label_8082:; return;
label_8084:; return;
label_8085:; return;
label_8087:; return;
label_808A:; return;
label_808C:; return;
label_808D:; return;
label_808F:; return;
label_8091:; return;
label_8093:; return;
label_8094:; return;
label_8095:; return;
label_8097:; return;
label_8099:; return;
label_809B:; return;
label_809D:; return;
label_809F:; return;
label_80A1:; return;
label_80A4:; return;
label_80A6:; return;
label_80A8:; return;
label_80AA:; return;
label_80AC:; return;
label_80AF:; return;
label_80B0:; return;
label_80B2:; return;
label_80B4:; return;
label_80B7:; return;
label_80B9:; return;
label_80BB:; return;
label_80BD:; return;
label_80C0:; return;
label_80C2:; return;
label_80C5:; return;
label_80C6:; return;
label_80C8:; return;
label_80C9:; return;
label_80CB:; return;
label_80CE:; return;
label_80CF:; return;
label_80D0:; return;
label_80D1:; return;
label_80D3:; return;
label_80D4:; return;
label_80D6:; return;
label_80D7:; return;
label_80DA:; return;
label_80DC:; return;
label_80DF:; return;
label_80E1:; return;
label_80E4:; return;
label_80E7:; return;
label_80EA:; return;
label_80ED:; return;
label_80F0:; return;
label_80F3:; return;
label_80F6:; return;
label_80F7:; return;
label_80FA:; return;
label_80FD:; return;
label_8100:; return;
label_8103:; return;
label_8105:; return;
label_8108:; return;
label_810B:; return;
label_810E:; return;
label_8110:; return;
label_8112:; return;
label_8115:; return;
label_8118:; return;
label_811A:; return;
label_811C:; return;
label_811F:; return;
label_8122:; return;
label_8125:; return;
label_8128:; return;
label_812B:; return;
label_812D:; return;
label_8130:; return;
label_8133:; return;
label_8135:; return;
label_8138:; return;
label_813B:; return;
label_813E:; return;
label_8141:; return;
label_8143:; return;
label_8145:; return;
label_8147:; return;
label_814A:; return;
label_814D:; return;
label_814E:; return;
label_814F:; return;
label_8150:; return;
label_8152:; return;
label_8154:; return;
label_8155:; return;
label_8156:; return;
label_8157:; return;
label_8158:; return;
label_8159:; return;
label_815A:; return;
label_815D:; return;
label_815F:; return;
label_8161:; return;
label_8162:; return;
label_8164:; return;
label_8167:; return;
label_8169:; return;
label_816C:; return;
label_816E:; return;
label_8170:; return;
label_8171:; return;
label_8172:; return;
label_8173:; return;
label_8175:; return;
label_8178:; return;
label_817A:; return;
label_817C:; return;
label_817F:; return;
label_8181:; return;
label_8183:; return;
label_8184:; return;
label_8185:; return;
label_8186:; return;
label_8188:; return;
label_818B:; return;
label_818D:; return;
label_8190:; return;
label_8191:; return;
label_8193:; return;
label_8195:; return;
label_8196:; return;
label_8199:; return;
label_819B:; return;
label_819D:; return;
label_81A0:; return;
label_81A1:; return;
label_81A3:; return;
label_81A6:; return;
label_81A8:; return;
label_81A9:; return;
label_81AC:; return;
label_81AE:; return;
label_81AF:; return;
label_81B1:; return;
label_81B4:; return;
label_81B6:; return;
label_81B8:; return;
label_81B9:; return;
label_81BA:; return;
label_81BB:; return;
label_81BD:; return;
label_81BF:; return;
label_81C2:; return;
label_81C3:; return;
label_81C5:; return;
label_81C7:; return;
label_81C9:; return;
label_81CC:; return;
label_81CE:; return;
label_81D1:; return;
label_81D2:; return;
label_81D3:; return;
label_81D4:; return;
label_81D5:; return;
label_81D8:; return;
label_81D9:; return;
label_81DB:; return;
label_81DD:; return;
label_81DF:; return;
label_81E1:; return;
label_81E3:; return;
label_81E5:; return;
label_81E7:; return;
label_81E9:; return;
label_81EB:; return;
label_81ED:; return;
label_81EF:; return;
label_81F2:; return;
label_81F3:; return;
label_81F5:; return;
label_81F6:; return;
label_81F8:; return;
label_81FA:; return;
label_81FC:; return;
label_81FD:; return;
label_81FE:; return;
label_81FF:; return;
label_8201:; return;
label_8203:; return;
label_8206:; return;
label_8208:; return;
label_820A:; return;
label_820D:; return;
label_820F:; return;
label_8210:; return;
label_8212:; return;
label_8215:; return;
label_8218:; return;
label_821A:; return;
label_821B:; return;
label_821D:; return;
label_821E:; return;
label_8220:; return;
label_8222:; return;
label_8225:; return;
label_8228:; return;
label_822A:; return;
label_822C:; return;
label_822F:; return;
label_8231:; return;
label_8234:; return;
label_8235:; return;
label_8237:; return;
label_8239:; return;
label_823B:; return;
label_823E:; return;
label_823F:; return;
label_8242:; return;
label_8245:; return;
label_8247:; return;
label_8249:; return;
label_824B:; return;
label_824D:; return;
label_8250:; return;
label_8253:; return;
label_8256:; return;
label_8259:; return;
label_825C:; return;
label_825F:; return;
label_8262:; return;
label_8264:; return;
label_8266:; return;
label_8269:; return;
label_826C:; return;
label_826D:; return;
label_826E:; return;
label_8270:; return;
label_8272:; return;
label_8275:; return;
label_8276:; return;
label_8278:; return;
label_827B:; return;
label_827C:; return;
label_827D:; return;
label_827F:; return;
label_8281:; return;
label_8283:; return;
label_8285:; return;
label_8288:; return;
label_828B:; return;
label_828D:; return;
label_8290:; return;
label_8292:; return;
label_8293:; return;
label_8295:; return;
label_8298:; return;
label_829B:; return;
label_829D:; return;
label_829F:; return;
label_82A2:; return;
label_82A5:; return;
label_82A7:; return;
label_82AA:; return;
label_82AC:; return;
label_82AE:; return;
label_82AF:; return;
label_82B1:; return;
label_82B3:; return;
label_82B4:; return;
label_82B6:; return;
label_82B8:; return;
label_82B9:; return;
label_82BB:; return;
label_82BD:; return;
label_82BE:; return;
label_82BF:; return;
label_82C0:; return;
label_82C2:; return;
label_82C5:; return;
label_82C7:; return;
label_82C9:; return;
label_82CB:; return;
label_82CC:; return;
label_82CD:; return;
label_82CE:; return;
label_82D0:; return;
label_82D2:; return;
label_82D5:; return;
label_82D6:; return;
label_82D8:; return;
label_82DA:; return;
label_82DC:; return;
label_82DF:; return;
label_82E1:; return;
label_82E4:; return;
label_82E5:; return;
label_82E7:; return;
label_82E9:; return;
label_82EB:; return;
label_82EE:; return;
label_82EF:; return;
label_82F1:; return;
label_82F3:; return;
label_82F5:; return;
label_82F8:; return;
label_82FB:; return;
label_82FE:; return;
label_8301:; return;
label_8318:; return;
label_831B:; return;
label_831D:; return;
label_8320:; return;
label_8323:; return;
label_8325:; return;
label_8326:; return;
label_8328:; return;
label_8329:; return;
label_832B:; return;
label_832D:; return;
label_8330:; return;
label_8333:; return;
label_8336:; return;
label_8338:; return;
label_8339:; return;
label_833C:; return;
label_833F:; return;
label_8342:; return;
label_8345:; return;
label_8346:; return;
label_8347:; return;
label_8348:; return;
label_834B:; return;
label_834C:; return;
label_834D:; return;
label_834F:; return;
label_8351:; return;
label_8353:; return;
label_8356:; return;
label_8359:; return;
label_835A:; return;
label_835C:; return;
label_835D:; return;
label_835E:; return;
label_8361:; return;
label_8363:; return;
label_8365:; return;
label_8368:; return;
label_836A:; return;
label_836D:; return;
label_836E:; return;
label_836F:; return;
label_8371:; return;
label_8373:; return;
label_8376:; return;
label_8377:; return;
label_8378:; return;
label_837A:; return;
label_837C:; return;
label_837D:; return;
label_837E:; return;
label_8380:; return;
label_8382:; return;
label_8384:; return;
label_8386:; return;
label_8388:; return;
label_838A:; return;
label_838B:; return;
label_838C:; return;
label_838F:; return;
label_8391:; return;
label_8393:; return;
label_8396:; return;
label_8398:; return;
label_839B:; return;
label_839D:; return;
label_839F:; return;
label_83A1:; return;
label_83A3:; return;
label_83A5:; return;
label_83A7:; return;
label_83AA:; return;
label_83AD:; return;
label_83B0:; return;
label_83B1:; return;
label_83B3:; return;
label_83B5:; return;
label_83B8:; return;
label_83BB:; return;
label_83BE:; return;
label_83C1:; return;
label_83C4:; return;
label_83C6:; return;
label_83C8:; return;
label_83CB:; return;
label_83CE:; return;
label_83D1:; return;
label_83D3:; return;
label_83D5:; return;
label_83D8:; return;
label_83DB:; return;
label_83DD:; return;
label_83DF:; return;
label_83E2:; return;
label_83E6:; return;
label_83E7:; return;
label_83EA:; return;
label_83ED:; return;
label_83F0:; return;
label_83F3:; return;
label_83F6:; return;
label_83F9:; return;
label_83FB:; return;
label_83FD:; return;
label_8400:; return;
label_8403:; return;
label_8406:; return;
label_8408:; return;
label_840A:; return;
label_840D:; return;
label_8410:; return;
label_8412:; return;
label_8414:; return;
label_8417:; return;
label_841A:; return;
label_841B:; return;
label_841C:; return;
label_841F:; return;
label_8421:; return;
label_8424:; return;
label_8426:; return;
label_8427:; return;
label_8428:; return;
label_8429:; return;
label_842A:; return;
label_842D:; return;
label_842F:; return;
label_8431:; return;
label_8433:; return;
label_8436:; return;
label_8439:; return;
label_843A:; return;
label_843C:; return;
label_843D:; return;
label_843E:; return;
label_8441:; return;
label_8443:; return;
label_8445:; return;
label_8448:; return;
label_844A:; return;
label_844D:; return;
label_844E:; return;
label_8450:; return;
label_8452:; return;
label_8455:; return;
label_8456:; return;
label_8458:; return;
label_845A:; return;
label_845B:; return;
label_845E:; return;
label_8460:; return;
label_8462:; return;
label_8465:; return;
label_8467:; return;
label_846A:; return;
label_846C:; return;
label_846E:; return;
label_8470:; return;
label_8472:; return;
label_8474:; return;
label_8476:; return;
label_8478:; return;
label_847A:; return;
label_847B:; return;
label_847C:; return;
label_847F:; return;
label_8480:; return;
label_8481:; return;
label_8484:; return;
label_8487:; return;
label_848A:; return;
label_848B:; return;
label_848C:; return;
label_848F:; return;
label_8492:; return;
label_8494:; return;
label_8497:; return;
label_8498:; return;
label_849A:; return;
label_849D:; return;
label_849F:; return;
label_84A2:; return;
label_84A4:; return;
label_84A6:; return;
label_84A9:; return;
label_84AA:; return;
label_84AD:; return;
label_84B0:; return;
label_84B2:; return;
label_84B4:; return;
label_84B6:; return;
label_84B8:; return;
label_84B9:; return;
label_84BA:; return;
label_84BD:; return;
label_84C0:; return;
label_84C2:; return;
label_84C4:; return;
label_84C6:; return;
label_84C9:; return;
label_84CC:; return;
label_84CF:; return;
label_84D2:; return;
label_84D4:; return;
label_84D6:; return;
label_84D9:; return;
label_84DC:; return;
label_84DF:; return;
label_84E2:; return;
label_84E4:; return;
label_84E6:; return;
label_84E9:; return;
label_84EC:; return;
label_84EE:; return;
label_84F0:; return;
label_84F3:; return;
label_84F6:; return;
label_84F8:; return;
label_84F9:; return;
label_84FC:; return;
label_84FE:; return;
label_8500:; return;
label_8502:; return;
label_8505:; return;
label_8507:; return;
label_8509:; return;
label_850B:; return;
label_850D:; return;
label_850F:; return;
label_8511:; return;
label_8513:; return;
label_8515:; return;
label_8517:; return;
label_8518:; return;
label_851A:; return;
label_851D:; return;
label_8520:; return;
label_8522:; return;
label_8525:; return;
label_8527:; return;
label_8529:; return;
label_852B:; return;
label_852D:; return;
label_852F:; return;
label_8531:; return;
label_8532:; return;
label_8535:; return;
label_8538:; return;
label_853B:; return;
label_853E:; return;
label_853F:; return;
label_8541:; return;
label_8543:; return;
label_8546:; return;
label_8548:; return;
label_854A:; return;
label_854B:; return;
label_854E:; return;
label_8550:; return;
label_8552:; return;
label_8553:; return;
label_8556:; return;
label_8558:; return;
label_855A:; return;
label_855C:; return;
label_855E:; return;
label_8560:; return;
label_8562:; return;
label_8564:; return;
label_8566:; return;
label_8568:; return;
label_856A:; return;
label_856C:; return;
label_856D:; return;
label_856E:; return;
label_856F:; return;
label_8570:; return;
label_8571:; return;
label_8572:; return;
label_8574:; return;
label_8576:; return;
label_8577:; return;
label_857A:; return;
label_857B:; return;
label_857D:; return;
label_857F:; return;
label_8581:; return;
label_8582:; return;
label_8585:; return;
label_8587:; return;
label_8589:; return;
label_858B:; return;
label_858D:; return;
label_858F:; return;
label_8590:; return;
label_8592:; return;
label_8594:; return;
label_8595:; return;
label_8598:; return;
label_859B:; return;
label_859E:; return;
label_85A1:; return;
label_85A4:; return;
label_85A7:; return;
label_85AA:; return;
label_85AD:; return;
label_85AE:; return;
label_85B0:; return;
label_85B2:; return;
label_85B3:; return;
label_85B5:; return;
label_85B8:; return;
label_85BA:; return;
label_85BC:; return;
label_85BE:; return;
label_85C0:; return;
label_85C3:; return;
label_85C5:; return;
label_85C6:; return;
label_85C8:; return;
label_85CA:; return;
label_85CC:; return;
label_85CF:; return;
label_85D0:; return;
label_85D3:; return;
label_85D5:; return;
label_85D7:; return;
label_85D9:; return;
label_85DB:; return;
label_85DD:; return;
label_85DF:; return;
label_85E1:; return;
label_85E3:; return;
label_85E5:; return;
label_85E8:; return;
label_85EA:; return;
label_85EB:; return;
label_85EE:; return;
label_85F1:; return;
label_85F2:; return;
label_85F3:; return;
label_85F5:; return;
label_85F7:; return;
label_85F8:; return;
label_85F9:; return;
label_85FB:; return;
label_85FD:; return;
label_85FF:; return;
label_8601:; return;
label_8603:; return;
label_8605:; return;
label_8607:; return;
label_8609:; return;
label_860B:; return;
label_860D:; return;
label_860F:; return;
label_8612:; return;
label_8614:; return;
label_8617:; return;
label_8619:; return;
label_861C:; return;
label_861F:; return;
label_8620:; return;
label_8623:; return;
label_8625:; return;
label_8627:; return;
label_862A:; return;
label_862D:; return;
label_862F:; return;
label_8631:; return;
label_8633:; return;
label_8636:; return;
label_8638:; return;
label_863A:; return;
label_863D:; return;
label_8640:; return;
label_8642:; return;
label_8644:; return;
label_8646:; return;
label_8649:; return;
label_864B:; return;
label_864D:; return;
label_8650:; return;
label_8653:; return;
label_8655:; return;
label_8657:; return;
label_8659:; return;
label_865C:; return;
label_865E:; return;
label_8660:; return;
label_8663:; return;
label_8666:; return;
label_8668:; return;
label_866A:; return;
label_866C:; return;
label_866F:; return;
label_8671:; return;
label_8673:; return;
label_8676:; return;
label_8679:; return;
label_867B:; return;
label_867D:; return;
label_867F:; return;
label_8682:; return;
label_8684:; return;
label_8686:; return;
label_8689:; return;
label_868C:; return;
label_868E:; return;
label_8690:; return;
label_8692:; return;
label_8693:; return;
label_8694:; return;
label_8696:; return;
label_8699:; return;
label_869B:; return;
label_869D:; return;
label_869E:; return;
label_86A1:; return;
label_86A4:; return;
label_86A6:; return;
label_86A8:; return;
label_86A9:; return;
label_86AB:; return;
label_86AC:; return;
label_86AE:; return;
label_86B1:; return;
label_86B3:; return;
label_86B4:; return;
label_86B7:; return;
label_86B9:; return;
label_86BB:; return;
label_86BC:; return;
label_86BE:; return;
label_86BF:; return;
label_86C2:; return;
label_86C5:; return;
label_86C7:; return;
label_86C9:; return;
label_86CA:; return;
label_86CB:; return;
label_86CC:; return;
label_86CF:; return;
label_86D2:; return;
label_86D4:; return;
label_86D6:; return;
label_86D8:; return;
label_86DA:; return;
label_86DC:; return;
label_86DD:; return;
label_86DF:; return;
label_86E1:; return;
label_86E2:; return;
label_86E4:; return;
label_86E6:; return;
label_86E7:; return;
label_86E9:; return;
label_86EB:; return;
label_86EC:; return;
label_86EE:; return;
label_86F0:; return;
label_86F1:; return;
label_86F3:; return;
label_86F5:; return;
label_86F7:; return;
label_86F9:; return;
label_86FA:; return;
label_86FC:; return;
label_86FE:; return;
label_86FF:; return;
label_8700:; return;
label_8702:; return;
label_8703:; return;
label_8705:; return;
label_8707:; return;
label_8709:; return;
label_870B:; return;
label_870E:; return;
label_8710:; return;
label_8711:; return;
label_8713:; return;
label_8715:; return;
label_8717:; return;
label_871A:; return;
label_871C:; return;
label_871F:; return;
label_8722:; return;
label_8724:; return;
label_8727:; return;
label_8756:; return;
label_8757:; return;
label_8759:; return;
label_875C:; return;
label_875F:; return;
label_8762:; return;
label_8765:; return;
label_8767:; return;
label_8769:; return;
label_876B:; return;
label_876C:; return;
label_876D:; return;
label_876F:; return;
label_8771:; return;
label_8774:; return;
label_8776:; return;
label_8777:; return;
label_8778:; return;
label_877B:; return;
label_877D:; return;
label_877F:; return;
label_8781:; return;
label_8783:; return;
label_8785:; return;
label_8788:; return;
label_878A:; return;
label_878C:; return;
label_878D:; return;
label_878F:; return;
label_8791:; return;
label_8793:; return;
label_8796:; return;
label_8797:; return;
label_8799:; return;
label_879B:; return;
label_879E:; return;
label_87A1:; return;
label_87A4:; return;
label_87A7:; return;
label_87AA:; return;
label_87AC:; return;
label_87AE:; return;
label_87B1:; return;
label_87B4:; return;
label_87B6:; return;
label_87B8:; return;
label_87BB:; return;
label_87BE:; return;
label_87C0:; return;
label_87C2:; return;
label_87C5:; return;
label_87C8:; return;
label_87CA:; return;
label_87CC:; return;
label_87CF:; return;
label_87D2:; return;
label_87D4:; return;
label_87D6:; return;
label_87D9:; return;
label_87DC:; return;
label_87DE:; return;
label_87E0:; return;
label_87E3:; return;
label_87E6:; return;
label_87E8:; return;
label_87EA:; return;
label_87ED:; return;
label_87F0:; return;
label_87F2:; return;
label_87F4:; return;
label_87F7:; return;
label_87FA:; return;
label_87FC:; return;
label_87FE:; return;
label_8801:; return;
label_8804:; return;
label_8807:; return;
label_8808:; return;
label_8809:; return;
label_880C:; return;
label_880F:; return;
label_8810:; return;
label_8811:; return;
label_8812:; return;
label_8814:; return;
label_8815:; return;
label_8816:; return;
label_8819:; return;
label_881A:; return;
label_881D:; return;
label_881F:; return;
label_8821:; return;
label_8823:; return;
label_8825:; return;
label_8828:; return;
label_882A:; return;
label_882C:; return;
label_882E:; return;
label_8830:; return;
label_8831:; return;
label_8832:; return;
label_8834:; return;
label_8836:; return;
label_8839:; return;
label_883B:; return;
label_883D:; return;
label_8840:; return;
label_8841:; return;
label_8844:; return;
label_8845:; return;
label_8848:; return;
label_8849:; return;
label_884C:; return;
label_884D:; return;
label_8850:; return;
label_8851:; return;
label_8852:; return;
label_8853:; return;
label_8855:; return;
label_8857:; return;
label_8859:; return;
label_885C:; return;
label_885D:; return;
label_885F:; return;
label_8862:; return;
label_8863:; return;
label_8864:; return;
label_8867:; return;
label_8868:; return;
label_886A:; return;
label_886B:; return;
label_886E:; return;
label_886F:; return;
label_8872:; return;
label_8873:; return;
label_8876:; return;
label_8877:; return;
label_887A:; return;
label_887C:; return;
label_887D:; return;
label_887F:; return;
label_8882:; return;
label_8884:; return;
label_8886:; return;
label_8888:; return;
label_888A:; return;
label_888D:; return;
label_888F:; return;
label_8892:; return;
label_8894:; return;
label_8896:; return;
label_8898:; return;
label_889A:; return;
label_889D:; return;
label_889F:; return;
label_88A1:; return;
label_88A4:; return;
label_88A7:; return;
label_88A8:; return;
label_88AA:; return;
label_88AC:; return;
label_88AE:; return;
label_88B0:; return;
label_88B3:; return;
label_88B5:; return;
label_88B7:; return;
label_88B8:; return;
label_88B9:; return;
label_88BC:; return;
label_88BF:; return;
label_88C2:; return;
label_88C4:; return;
label_88C6:; return;
label_88C9:; return;
label_88CC:; return;
label_88CE:; return;
label_88D0:; return;
label_88D3:; return;
label_88D6:; return;
label_88D8:; return;
label_88DA:; return;
label_88DD:; return;
label_88E0:; return;
label_88E2:; return;
label_88E4:; return;
label_88E7:; return;
label_88EA:; return;
label_88EC:; return;
label_88EE:; return;
label_88F1:; return;
label_88F4:; return;
label_88F6:; return;
label_88F8:; return;
label_88FB:; return;
label_88FE:; return;
label_8900:; return;
label_8902:; return;
label_8905:; return;
label_8908:; return;
label_890A:; return;
label_890C:; return;
label_890F:; return;
label_8912:; return;
label_8914:; return;
label_8916:; return;
label_8919:; return;
label_891C:; return;
label_891E:; return;
label_8920:; return;
label_8923:; return;
label_8926:; return;
label_8928:; return;
label_892A:; return;
label_892D:; return;
label_8930:; return;
label_8932:; return;
label_8934:; return;
label_8937:; return;
label_893A:; return;
label_893C:; return;
label_893F:; return;
label_8940:; return;
label_8943:; return;
label_8945:; return;
label_8947:; return;
label_8949:; return;
label_894A:; return;
label_894C:; return;
label_894E:; return;
label_8950:; return;
label_8951:; return;
label_8954:; return;
label_8957:; return;
label_895A:; return;
label_895C:; return;
label_895D:; return;
label_8960:; return;
label_8961:; return;
label_8964:; return;
label_8967:; return;
label_896A:; return;
label_896C:; return;
label_896E:; return;
label_8971:; return;
label_8974:; return;
label_8976:; return;
label_8978:; return;
label_897B:; return;
label_897E:; return;
label_8980:; return;
label_8982:; return;
label_8985:; return;
label_8988:; return;
label_898A:; return;
label_898C:; return;
label_898F:; return;
label_8992:; return;
label_8994:; return;
label_8996:; return;
label_8999:; return;
label_899C:; return;
label_899E:; return;
label_89A0:; return;
label_89A3:; return;
label_89A6:; return;
label_89A8:; return;
label_89AA:; return;
label_89AD:; return;
label_89B0:; return;
label_89B2:; return;
label_89B4:; return;
label_89B7:; return;
label_89BA:; return;
label_89BC:; return;
label_89BE:; return;
label_89C1:; return;
label_89C4:; return;
label_89C6:; return;
label_89C8:; return;
label_89CB:; return;
label_89CE:; return;
label_89D0:; return;
label_89D2:; return;
label_89D5:; return;
label_89D8:; return;
label_89DA:; return;
label_89DC:; return;
label_89DE:; return;
label_89E1:; return;
label_89E3:; return;
label_89E5:; return;
label_89E8:; return;
label_89EA:; return;
label_89ED:; return;
label_89EF:; return;
label_89F1:; return;
label_89F4:; return;
label_89F7:; return;
label_89F8:; return;
label_89FA:; return;
label_89FC:; return;
label_89FE:; return;
label_89FF:; return;
label_8A02:; return;
label_8A04:; return;
label_8A06:; return;
label_8A08:; return;
label_8A09:; return;
label_8A0C:; return;
label_8A0D:; return;
label_8A0F:; return;
label_8A11:; return;
label_8A14:; return;
label_8A17:; return;
label_8A19:; return;
label_8A1B:; return;
label_8A1E:; return;
label_8A21:; return;
label_8A23:; return;
label_8A25:; return;
label_8A28:; return;
label_8A29:; return;
label_8A2C:; return;
label_8A2E:; return;
label_8A30:; return;
label_8A33:; return;
label_8A35:; return;
label_8A36:; return;
label_8A38:; return;
label_8A3A:; return;
label_8A3D:; return;
label_8A3E:; return;
label_8A40:; return;
label_8A42:; return;
label_8A43:; return;
label_8A45:; return;
label_8A46:; return;
label_8A48:; return;
label_8A4A:; return;
label_8A4C:; return;
label_8A4F:; return;
label_8A51:; return;
label_8A53:; return;
label_8A55:; return;
label_8A57:; return;
label_8A58:; return;
label_8A5A:; return;
label_8A5D:; return;
label_8A5E:; return;
label_8A5F:; return;
label_8A61:; return;
label_8A63:; return;
label_8A66:; return;
label_8A68:; return;
label_8A6B:; return;
label_8A6E:; return;
label_8A71:; return;
label_8A74:; return;
label_8A77:; return;
label_8A7A:; return;
label_8A7D:; return;
label_8A80:; return;
label_8A82:; return;
label_8A84:; return;
label_8A85:; return;
label_8A86:; return;
label_8A89:; return;
label_8A8B:; return;
label_8A8D:; return;
label_8A8F:; return;
label_8A90:; return;
label_8A93:; return;
label_8A96:; return;
label_8A98:; return;
label_8A9E:; return;
label_8AA0:; return;
label_8AA2:; return;
label_8AA5:; return;
label_8AA8:; return;
label_8AAA:; return;
label_8AAC:; return;
label_8AAF:; return;
label_8AB2:; return;
label_8AB4:; return;
label_8AB6:; return;
label_8AB9:; return;
label_8ABC:; return;
label_8ABF:; return;
label_8AC1:; return;
label_8AC3:; return;
label_8AC4:; return;
label_8AC6:; return;
label_8AC8:; return;
label_8ACA:; return;
label_8ACB:; return;
label_8ACD:; return;
label_8ACF:; return;
label_8AD1:; return;
label_8AD4:; return;
label_8AD6:; return;
label_8AD7:; return;
label_8AD9:; return;
label_8ADC:; return;
label_8ADD:; return;
label_8AE0:; return;
label_8AEE:; return;
label_8AEF:; return;
label_8AF1:; return;
label_8AF4:; return;
label_8AF7:; return;
label_8AF9:; return;
label_8AFC:; return;
label_8AFE:; return;
label_8B00:; return;
label_8B03:; return;
label_8B06:; return;
label_8B08:; return;
label_8B0A:; return;
label_8B0D:; return;
label_8B10:; return;
label_8B12:; return;
label_8B14:; return;
label_8B17:; return;
label_8B1A:; return;
label_8B1C:; return;
label_8B1E:; return;
label_8B21:; return;
label_8B24:; return;
label_8B26:; return;
label_8B28:; return;
label_8B2B:; return;
label_8B2E:; return;
label_8B30:; return;
label_8B32:; return;
label_8B35:; return;
label_8B38:; return;
label_8B3A:; return;
label_8B3C:; return;
label_8B3F:; return;
label_8B42:; return;
label_8B44:; return;
label_8B46:; return;
label_8B49:; return;
label_8B4C:; return;
label_8B4E:; return;
label_8B50:; return;
label_8B52:; return;
label_8B55:; return;
label_8B57:; return;
label_8B59:; return;
label_8B5B:; return;
label_8B5C:; return;
label_8B5F:; return;
label_8B62:; return;
label_8B64:; return;
label_8B67:; return;
label_8B6A:; return;
label_8B6C:; return;
label_8B6F:; return;
label_8B72:; return;
label_8B75:; return;
label_8B77:; return;
label_8B79:; return;
label_8B7C:; return;
label_8B7F:; return;
label_8B81:; return;
label_8B83:; return;
label_8B85:; return;
label_8B88:; return;
label_8B89:; return;
label_8B8B:; return;
label_8B8D:; return;
label_8B90:; return;
label_8B93:; return;
label_8B95:; return;
label_8B97:; return;
label_8B9A:; return;
label_8B9D:; return;
label_8B9F:; return;
label_8BA1:; return;
label_8BA4:; return;
label_8BA7:; return;
label_8BA9:; return;
label_8BAB:; return;
label_8BAE:; return;
label_8BB1:; return;
label_8BB3:; return;
label_8BB5:; return;
label_8BB8:; return;
label_8BBB:; return;
label_8BBD:; return;
label_8BBF:; return;
label_8BC2:; return;
label_8BC5:; return;
label_8BC7:; return;
label_8BC9:; return;
label_8BCB:; return;
label_8BCE:; return;
label_8BD0:; return;
label_8BD1:; return;
label_8BD2:; return;
label_8BD3:; return;
label_8BD5:; return;
label_8BD7:; return;
label_8BD8:; return;
label_8BD9:; return;
label_8BDC:; return;
label_8BDE:; return;
label_8BE0:; return;
label_8BE2:; return;
label_8BE3:; return;
label_8BE6:; return;
label_8BE9:; return;
label_8BEC:; return;
label_8BEF:; return;
label_8BF2:; return;
label_8BF5:; return;
label_8BF8:; return;
label_8BFB:; return;
label_8BFD:; return;
label_8BFF:; return;
label_8C02:; return;
label_8C05:; return;
label_8C07:; return;
label_8C09:; return;
label_8C0C:; return;
label_8C0F:; return;
label_8C11:; return;
label_8C13:; return;
label_8C16:; return;
label_8C19:; return;
label_8C1B:; return;
label_8C1D:; return;
label_8C20:; return;
label_8C23:; return;
label_8C25:; return;
label_8C27:; return;
label_8C2A:; return;
label_8C2D:; return;
label_8C2F:; return;
label_8C31:; return;
label_8C33:; return;
label_8C36:; return;
label_8C38:; return;
label_8C3A:; return;
label_8C3C:; return;
label_8C3D:; return;
label_8C40:; return;
label_8C41:; return;
label_8C43:; return;
label_8C45:; return;
label_8C48:; return;
label_8C4B:; return;
label_8C4D:; return;
label_8C4F:; return;
label_8C51:; return;
label_8C53:; return;
label_8C54:; return;
label_8C57:; return;
label_8C59:; return;
label_8C5C:; return;
label_8C5D:; return;
label_8C60:; return;
label_8C61:; return;
label_8C62:; return;
label_8C64:; return;
label_8C67:; return;
label_8C6A:; return;
label_8C6D:; return;
label_8C6F:; return;
label_8C70:; return;
label_8C72:; return;
label_8C75:; return;
label_8C77:; return;
label_8C7A:; return;
label_8C7C:; return;
label_8C7E:; return;
label_8C81:; return;
label_8C84:; return;
label_8C86:; return;
label_8C88:; return;
label_8C8B:; return;
label_8C8E:; return;
label_8C90:; return;
label_8C92:; return;
label_8C95:; return;
label_8CA4:; return;
label_8CA6:; return;
label_8CA8:; return;
label_8CAA:; return;
label_8CAB:; return;
label_8CAE:; return;
label_8CB1:; return;
label_8CB4:; return;
label_8CB7:; return;
label_8CB9:; return;
label_8CBB:; return;
label_8CBD:; return;
label_8CC0:; return;
label_8CC2:; return;
label_8CC4:; return;
label_8CC7:; return;
label_8CCA:; return;
label_8CCC:; return;
label_8CCF:; return;
label_8CD2:; return;
label_8CD5:; return;
label_8CD8:; return;
label_8CDA:; return;
label_8CDC:; return;
label_8CDF:; return;
label_8CE2:; return;
label_8CE4:; return;
label_8CE6:; return;
label_8CE9:; return;
label_8CEC:; return;
label_8CEE:; return;
label_8CF0:; return;
label_8CF3:; return;
label_8CF6:; return;
label_8CF8:; return;
label_8CFA:; return;
label_8CFD:; return;
label_8D00:; return;
label_8D08:; return;
label_8D0B:; return;
label_8D0E:; return;
label_8D10:; return;
label_8D12:; return;
label_8D15:; return;
label_8D17:; return;
label_8D19:; return;
label_8D1A:; return;
label_8D1D:; return;
label_8D1F:; return;
label_8D21:; return;
label_8D23:; return;
label_8D24:; return;
label_8D26:; return;
label_8D29:; return;
label_8D2C:; return;
label_8D2F:; return;
label_8D31:; return;
label_8D34:; return;
label_8D37:; return;
label_8D3A:; return;
label_8D3D:; return;
label_8D40:; return;
label_8D42:; return;
label_8D44:; return;
label_8D47:; return;
label_8D4A:; return;
label_8D4C:; return;
label_8D4E:; return;
label_8D51:; return;
label_8D54:; return;
label_8D56:; return;
label_8D58:; return;
label_8D5B:; return;
label_8D5D:; return;
label_8D5F:; return;
label_8D61:; return;
label_8D62:; return;
label_8D64:; return;
label_8D65:; return;
label_8D68:; return;
label_8D6B:; return;
label_8D6D:; return;
label_8D70:; return;
label_8D72:; return;
label_8D75:; return;
label_8D77:; return;
label_8D79:; return;
label_8D7B:; return;
label_8D7D:; return;
label_8D80:; return;
label_8D82:; return;
label_8D84:; return;
label_8D86:; return;
label_8D87:; return;
label_8D89:; return;
label_8D8B:; return;
label_8D8E:; return;
label_8D8F:; return;
label_8D90:; return;
label_8D93:; return;
label_8D95:; return;
label_8D97:; return;
label_8D99:; return;
label_8D9A:; return;
label_8D9C:; return;
label_8D9F:; return;
label_8DA2:; return;
label_8DA4:; return;
label_8DA7:; return;
label_8DA8:; return;
label_8DAA:; return;
label_8DAB:; return;
label_8DAE:; return;
label_8DB0:; return;
label_8DB2:; return;
label_8DB5:; return;
label_8DB7:; return;
label_8DB9:; return;
label_8DBC:; return;
label_8DBE:; return;
label_8DC1:; return;
label_8DC3:; return;
label_8DC5:; return;
label_8DC8:; return;
label_8DCB:; return;
label_8DCE:; return;
label_8DD1:; return;
label_8DD4:; return;
label_8DD7:; return;
label_8DD9:; return;
label_8DDB:; return;
label_8DDD:; return;
label_8DDF:; return;
label_8DE1:; return;
label_8DE3:; return;
label_8DE5:; return;
label_8DE7:; return;
label_8DE9:; return;
label_8DEB:; return;
label_8DEE:; return;
label_8DEF:; return;
label_8DF0:; return;
label_8DF3:; return;
label_8DF6:; return;
label_8DF9:; return;
label_8DFC:; return;
label_8DFF:; return;
label_8E00:; return;
label_8E02:; return;
label_8E04:; return;
label_8E05:; return;
label_8E08:; return;
label_8E09:; return;
label_8E0C:; return;
label_8E0D:; return;
label_8E10:; return;
label_8E13:; return;
label_8E15:; return;
label_8E18:; return;
label_8E1B:; return;
label_8E1D:; return;
label_8E20:; return;
label_8E22:; return;
label_8E24:; return;
label_8E26:; return;
label_8E29:; return;
label_8E2B:; return;
label_8E2D:; return;
label_8E2F:; return;
label_8E32:; return;
label_8E35:; return;
label_8E37:; return;
label_8E39:; return;
label_8E3B:; return;
label_8E3E:; return;
label_8E40:; return;
label_8E42:; return;
label_8E45:; return;
label_8E48:; return;
label_8E49:; return;
label_8E4C:; return;
label_8E4E:; return;
label_8E4F:; return;
label_8E50:; return;
label_8E52:; return;
label_8E55:; return;
label_8E56:; return;
label_8E59:; return;
label_8E5A:; return;
label_8E5C:; return;
label_8E5E:; return;
label_8E5F:; return;
label_8E62:; return;
label_8E63:; return;
label_8E66:; return;
label_8E69:; return;
label_8E6C:; return;
label_8E6F:; return;
label_8E72:; return;
label_8E75:; return;
label_8E78:; return;
label_8E7B:; return;
label_8E7E:; return;
label_8E80:; return;
label_8E82:; return;
label_8E85:; return;
label_8E9D:; return;
label_8E9E:; return;
label_8EA1:; return;
label_8EA4:; return;
label_8EA7:; return;
label_8EAA:; return;
label_8EAD:; return;
label_8EB0:; return;
label_8EB3:; return;
label_8EB6:; return;
label_8EB9:; return;
label_8EBC:; return;
label_8EBE:; return;
label_8EC0:; return;
label_8EC3:; return;
label_8EC6:; return;
label_8EC8:; return;
label_8ECA:; return;
label_8ECD:; return;
label_8ED0:; return;
label_8ED2:; return;
label_8ED4:; return;
label_8ED7:; return;
label_8EDA:; return;
label_8EDC:; return;
label_8EDE:; return;
label_8EDF:; return;
label_8EE2:; return;
label_8EE4:; return;
label_8EE6:; return;
label_8EE8:; return;
label_8EEA:; return;
label_8EEC:; return;
label_8EEE:; return;
label_8EF1:; return;
label_8EF4:; return;
label_8EF7:; return;
label_8EFA:; return;
label_8EFD:; return;
label_8F00:; return;
label_8F03:; return;
label_8F06:; return;
label_8F09:; return;
label_8F0C:; return;
label_8F0E:; return;
label_8F10:; return;
label_8F13:; return;
label_8F16:; return;
label_8F18:; return;
label_8F1A:; return;
label_8F1D:; return;
label_8F20:; return;
label_8F22:; return;
label_8F24:; return;
label_8F27:; return;
label_8F2A:; return;
label_8F2C:; return;
label_8F2E:; return;
label_8F31:; return;
label_8F36:; return;
label_8F38:; return;
label_8F3A:; return;
label_8F3B:; return;
label_8F3C:; return;
label_8F3D:; return;
label_8F40:; return;
label_8F42:; return;
label_8F44:; return;
label_8F45:; return;
label_8F47:; return;
label_8F4A:; return;
label_8F4D:; return;
label_8F50:; return;
label_8F53:; return;
label_8F56:; return;
label_8F59:; return;
label_8F5C:; return;
label_8F5F:; return;
label_8F62:; return;
label_8F65:; return;
label_8F68:; return;
label_8F6A:; return;
label_8F6C:; return;
label_8F6F:; return;
label_8F72:; return;
label_8F74:; return;
label_8F76:; return;
label_8F79:; return;
label_8F7C:; return;
label_8F7E:; return;
label_8F80:; return;
label_8F83:; return;
label_8F86:; return;
label_8F88:; return;
label_8F8A:; return;
label_8F8B:; return;
label_8F8D:; return;
label_8F8F:; return;
label_8F90:; return;
label_8F93:; return;
label_8F95:; return;
label_8F97:; return;
label_8F9A:; return;
label_8F9D:; return;
label_8F9F:; return;
label_8FA1:; return;
label_8FA2:; return;
label_8FA5:; return;
label_8FA8:; return;
label_8FAA:; return;
label_8FAC:; return;
label_8FAD:; return;
label_8FAF:; return;
label_8FB0:; return;
label_8FB3:; return;
label_8FB6:; return;
label_8FB8:; return;
label_8FB9:; return;
label_8FBB:; return;
label_8FBE:; return;
label_8FC0:; return;
label_8FC3:; return;
label_8FC6:; return;
label_8FC9:; return;
label_8FCB:; return;
label_8FCD:; return;
label_8FD0:; return;
label_8FE2:; return;
label_8FE4:; return;
label_8FE6:; return;
label_8FE7:; return;
label_8FE9:; return;
label_8FEB:; return;
label_8FEC:; return;
label_8FEE:; return;
label_8FF0:; return;
label_8FF2:; return;
label_8FF3:; return;
label_8FF5:; return;
label_8FF7:; return;
label_8FF9:; return;
label_8FFC:; return;
label_8FFD:; return;
label_8FFF:; return;
label_9001:; return;
label_9004:; return;
label_9007:; return;
label_900A:; return;
label_900D:; return;
label_9010:; return;
label_9012:; return;
label_9014:; return;
label_9017:; return;
label_901A:; return;
label_901C:; return;
label_901E:; return;
label_9021:; return;
label_9024:; return;
label_9026:; return;
label_9028:; return;
label_902B:; return;
label_902E:; return;
label_9030:; return;
label_9032:; return;
label_9035:; return;
label_9038:; return;
label_903A:; return;
label_903C:; return;
label_903F:; return;
label_9042:; return;
label_9044:; return;
label_9046:; return;
label_9048:; return;
label_904A:; return;
label_904B:; return;
label_904D:; return;
label_904F:; return;
label_9051:; return;
label_9054:; return;
label_9056:; return;
label_9058:; return;
label_905A:; return;
label_905C:; return;
label_905E:; return;
label_9060:; return;
label_9062:; return;
label_9064:; return;
label_9066:; return;
label_9068:; return;
label_906B:; return;
label_906C:; return;
label_906D:; return;
label_906E:; return;
label_906F:; return;
label_9071:; return;
label_9073:; return;
label_9076:; return;
label_9078:; return;
label_907A:; return;
label_907C:; return;
label_907E:; return;
label_9081:; return;
label_9083:; return;
label_9084:; return;
label_9086:; return;
label_9088:; return;
label_908B:; return;
label_908C:; return;
label_908D:; return;
label_908F:; return;
label_9090:; return;
label_9092:; return;
label_9095:; return;
label_9098:; return;
label_909B:; return;
label_909E:; return;
label_90A0:; return;
label_90A2:; return;
label_90A5:; return;
label_90A8:; return;
label_90AA:; return;
label_90AC:; return;
label_90AF:; return;
label_90B2:; return;
label_90B4:; return;
label_90B6:; return;
label_90B9:; return;
label_90BC:; return;
label_90BE:; return;
label_90C0:; return;
label_90C3:; return;
label_90C6:; return;
label_90C8:; return;
label_90CA:; return;
label_90CC:; return;
label_90CF:; return;
label_90D0:; return;
label_90D2:; return;
label_90D4:; return;
label_90D6:; return;
label_90D9:; return;
label_90DA:; return;
label_90DC:; return;
label_90DE:; return;
label_90E1:; return;
label_90E4:; return;
label_90E6:; return;
label_90E8:; return;
label_90EB:; return;
label_90EE:; return;
label_90F0:; return;
label_90F2:; return;
label_90F4:; return;
label_90F6:; return;
label_90F7:; return;
label_90F9:; return;
label_90FB:; return;
label_90FD:; return;
label_9100:; return;
label_9102:; return;
label_9104:; return;
label_9106:; return;
label_9108:; return;
label_910A:; return;
label_910B:; return;
label_910D:; return;
label_910F:; return;
label_9110:; return;
label_9111:; return;
label_9112:; return;
label_9114:; return;
label_9116:; return;
label_9118:; return;
label_9119:; return;
label_911B:; return;
label_911D:; return;
label_911E:; return;
label_911F:; return;
label_9120:; return;
label_9121:; return;
label_9122:; return;
label_9123:; return;
label_9125:; return;
label_9127:; return;
label_9129:; return;
label_912C:; return;
label_912F:; return;
label_9132:; return;
label_9135:; return;
label_9138:; return;
label_913B:; return;
label_913E:; return;
label_9140:; return;
label_9142:; return;
label_9145:; return;
label_9148:; return;
label_914B:; return;
label_914D:; return;
label_914F:; return;
label_9152:; return;
label_9155:; return;
label_9157:; return;
label_9159:; return;
label_915C:; return;
label_915F:; return;
label_9161:; return;
label_9163:; return;
label_9166:; return;
label_9169:; return;
label_916B:; return;
label_916D:; return;
label_9170:; return;
label_9173:; return;
label_9175:; return;
label_9177:; return;
label_9178:; return;
label_9179:; return;
label_917A:; return;
label_917C:; return;
label_917F:; return;
label_9180:; return;
label_9182:; return;
label_9185:; return;
label_9187:; return;
label_9189:; return;
label_918B:; return;
label_918D:; return;
label_918F:; return;
label_9191:; return;
label_9193:; return;
label_9194:; return;
label_9195:; return;
label_9197:; return;
label_9198:; return;
label_919A:; return;
label_919C:; return;
label_919E:; return;
label_91A0:; return;
label_91A2:; return;
label_91A5:; return;
label_91A7:; return;
label_91A8:; return;
label_91A9:; return;
label_91AB:; return;
label_91AC:; return;
label_91AE:; return;
label_91AF:; return;
label_91B0:; return;
label_91B1:; return;
label_91B2:; return;
label_91B4:; return;
label_91B6:; return;
label_91B9:; return;
label_91BA:; return;
label_91BC:; return;
label_91BE:; return;
label_91C1:; return;
label_91C3:; return;
label_91C6:; return;
label_91C9:; return;
label_91CC:; return;
label_91CE:; return;
label_91D0:; return;
label_91D2:; return;
label_91D4:; return;
label_91D6:; return;
label_91D9:; return;
label_91DB:; return;
label_91DE:; return;
label_91E0:; return;
label_91E2:; return;
label_91E5:; return;
label_91E7:; return;
label_91EA:; return;
label_91EC:; return;
label_91EE:; return;
label_91F0:; return;
label_91F1:; return;
label_91F4:; return;
label_91F6:; return;
label_91F8:; return;
label_91FA:; return;
label_91FB:; return;
label_91FE:; return;
label_9200:; return;
label_9202:; return;
label_9205:; return;
label_9207:; return;
label_9209:; return;
label_920C:; return;
label_920F:; return;
label_9211:; return;
label_9213:; return;
label_9215:; return;
label_9216:; return;
}

void func_90CB_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_90CB_b10");
#endif
label_90CB:;
    /* $90CB: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_90CC:;
    /* $90CC: 8C */ maybe_trigger_vblank(4); nes_write(0x5D20, g_cpu.Y);
label_90CF:;
    /* $90CF: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_90D0:;
    /* $90D0: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_90D7; }
label_90D2:;
    /* $90D2: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x19; FLAG_NZ(g_cpu.X);
label_90D4:;
    /* $90D4: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_90D7:;
    /* $90D7: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x10D9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x90D7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_90DA:;
    /* $90DA: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_90E1; }
label_90DC:;
    /* $90DC: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x1B; FLAG_NZ(g_cpu.X);
label_90DE:;
    /* $90DE: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_90E1:;
    /* $90E1: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x10E3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89E6, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x90E1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_90E4:;
    /* $90E4: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_90EB; }
label_90E6:;
    /* $90E6: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x1D; FLAG_NZ(g_cpu.X);
label_90E8:;
    /* $90E8: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_90EB:;
    /* $90EB: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 10); return;
}

void func_91CB_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_91CB_b10");
#endif
label_91CB:;
    /* $91CB: 19 */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0x7054 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_91CE:;
    /* $91CE: 74 */ maybe_trigger_vblank(4); (void)nes_read((0x19 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_91D0:;
    /* $91D0: 54 */ maybe_trigger_vblank(4); (void)nes_read((0x75 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_91D2:;
    /* $91D2: 74 */ maybe_trigger_vblank(4); (void)nes_read((0x19 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_91D4:;
    /* $91D4: D4 */ maybe_trigger_vblank(4); (void)nes_read((0xDC + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_91D6:;
    /* $91D6: 8F */ maybe_trigger_vblank(4); nes_write(0x945C, g_cpu.A & g_cpu.X); /* SAX */
label_91D9:;
    /* $91D9: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x11CD), 10); return; }
label_91DB:;
    /* $91DB: 9D */ maybe_trigger_vblank(5); nes_write((0xD40A + g_cpu.X) & 0xFFFF, g_cpu.A);
label_91DE:;
    /* $91DE: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x19) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_91E0:;
    /* $91E0: D4 */ maybe_trigger_vblank(4); (void)nes_read((0xDC + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_91E2:;
    /* $91E2: 8F */ maybe_trigger_vblank(4); nes_write(0x9466, g_cpu.A & g_cpu.X); /* SAX */
label_91E5:;
    /* $91E5: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_91D9;
    }
label_91E7:;
    /* $91E7: 9D */ maybe_trigger_vblank(5); nes_write((0xE00A + g_cpu.X) & 0xFFFF, g_cpu.A);
label_91EA:;
    /* $91EA: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x19) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_91EC:;
    /* $91EC: 54 */ maybe_trigger_vblank(4); (void)nes_read((0x72 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_91EE:;
    /* $91EE: 74 */ maybe_trigger_vblank(4); (void)nes_read((0xD0 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_91F0:;
    /* $91F0: F2 */ maybe_trigger_vblank(2); /* ILLEGAL $F2 — skip 1 */
label_91F1:;
    /* $91F1: 9D */ maybe_trigger_vblank(5); nes_write((0xEC0A + g_cpu.X) & 0xFFFF, g_cpu.A);
label_91F4:;
    /* $91F4: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x19) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_91F6:;
    /* $91F6: 54 */ maybe_trigger_vblank(4); (void)nes_read((0x77 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_91F8:;
    /* $91F8: 74 */ maybe_trigger_vblank(4); (void)nes_read((0xD0 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_91FA:;
    /* $91FA: F2 */ maybe_trigger_vblank(2); /* ILLEGAL $F2 — skip 1 */
label_91FB:;
    /* $91FB: 9D */ maybe_trigger_vblank(5); nes_write((0xF60A + g_cpu.X) & 0xFFFF, g_cpu.A);
label_91FE:;
    /* $91FE: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x19) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9200:;
    /* $9200: D6 */ maybe_trigger_vblank(6); { uint16_t a=(0xDC + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9202:;
    /* $9202: 8F */ maybe_trigger_vblank(4); nes_write(0x6860, g_cpu.A & g_cpu.X); /* SAX */
label_9205:;
    /* $9205: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0x19 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9207:;
    /* $9207: D6 */ maybe_trigger_vblank(6); { uint16_t a=(0xDC + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9209:;
    /* $9209: 8F */ maybe_trigger_vblank(4); nes_write(0x686A, g_cpu.A & g_cpu.X); /* SAX */
label_920C:;
    /* $920C: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x5619); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_920F:;
    /* $920F: 74 */ maybe_trigger_vblank(4); (void)nes_read((0x58 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9211:;
    /* $9211: 70 */ maybe_trigger_vblank(2); if (g_cpu.V) { maybe_trigger_vblank(1); goto label_922C; }
label_9213:;
    /* $9213: 56 */ maybe_trigger_vblank(6); { uint16_t a=(0x79 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_9215:;
    /* $9215: 58 */ maybe_trigger_vblank(2); g_cpu.I = 0;
label_9216:;
    /* $9216: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x19 + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9218:;
    /* $9218: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x121A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x88DE, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9218, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_921B:;
    /* $921B: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9222; }
label_921D:;
    /* $921D: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x1C; FLAG_NZ(g_cpu.X);
label_921F:;
    /* $921F: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_9222:;
    /* $9222: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1224); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8049, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9222, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9225:;
    /* $9225: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1227); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89E6, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9225, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9228:;
    /* $9228: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_922F; }
label_922A:;
    /* $922A: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x1D; FLAG_NZ(g_cpu.X);
label_922C:;
    /* $922C: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_922F:;
    /* $922F: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1231); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB238, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x922F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9232:;
    /* $9232: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1234); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9420, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9232, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9235:;
    /* $9235: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 10); return;
}

void func_9307_b10_body(int _entry) {
    switch (_entry) {
        case 1: goto label_931A;
        case 2: goto label_93BE;
        case 3: goto label_962C;
        case 4: goto label_9636;
        case 5: goto label_97A9;
    }
label_9307:;
    /* $9307: 14 */ maybe_trigger_vblank(4); (void)nes_read((0xD0 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9309:;
    /* $9309: 15 */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0x80 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_930B:;
    /* $930B: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_930C:;
    /* $930C: 16 */ maybe_trigger_vblank(6); { uint16_t a=(0xB3 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_930E:;
    /* $930E: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_932F; }
label_9310:;
    /* $9310: 80 */ maybe_trigger_vblank(2); /* NOP */
label_9312:;
    /* $9312: 2E */ maybe_trigger_vblank(6); { uint16_t a=0x0318; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9315:;
    /* $9315: 80 */ maybe_trigger_vblank(2); /* NOP */
label_9317:;
    /* $9317: BE */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0x09B3 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_931A:;
    /* $931A: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x131C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x931A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_931D:;
    /* $931D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x131F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x931D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9320:;
    /* $9320: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1322); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9320, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9323:;
    /* $9323: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1325); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9323, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9326:;
    /* $9326: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1328); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B4E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9326, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9329:;
    /* $9329: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1330), 10); return; }
label_932B:;
    /* $932B: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x27; FLAG_NZ(g_cpu.X);
label_932D:;
    /* $932D: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_932F:;
    /* $932F: 8C */ maybe_trigger_vblank(4); nes_write(0x8D20, g_cpu.Y);
label_9332:;
    /* $9332: B3 */ maybe_trigger_vblank(5); g_cpu.A = g_cpu.X = nes_read((nes_read16zp(0x90) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9334:;
    /* $9334: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xA2); FLAG_NZ(g_cpu.A);
label_9336:;
    /* $9336: 3A */ maybe_trigger_vblank(2); /* NOP */
label_9337:;
    /* $9337: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_93BE:;
    /* $93BE: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x13C0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FFB, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x93BE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_93C1:;
    /* $93C1: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_93C2:;
    /* $93C2: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_93C3:;
    /* $93C3: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xB3CB + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_93C6:;
    /* $93C6: 8D */ maybe_trigger_vblank(4); nes_write(0x62C7, g_cpu.A);
label_93C9:;
    /* $93C9: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_93CA:;
    /* $93CA: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_93CB:;
    /* $93CB: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x93CB); return;
label_93CC:;
    /* $93CC: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x06); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_93CE:;
    /* $93CE: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_93CF:;
    /* $93CF: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_93D0:;
    /* $93D0: 1C */ maybe_trigger_vblank(4); (void)nes_read((0x05F8 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_93D3:;
    /* $93D3: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_93D4:;
    /* $93D4: DA */ maybe_trigger_vblank(2); /* NOP */
label_93D5:;
    /* $93D5: B3 */ maybe_trigger_vblank(5); g_cpu.A = g_cpu.X = nes_read((nes_read16zp(0xD0) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_93D7:;
    /* $93D7: 4B */ maybe_trigger_vblank(2); g_cpu.A &= 0xDE; g_cpu.C=g_cpu.A&1; g_cpu.A>>=1; FLAG_NZ(g_cpu.A);
label_93D9:;
    /* $93D9: 31 */ maybe_trigger_vblank(5); g_cpu.A &= nes_read((nes_read16zp(0x11) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_93DB:;
    /* $93DB: E1 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0x05 + g_cpu.X) & 0xFF)); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_93DD:;
    /* $93DD: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x11 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_93DF:;
    /* $93DF: BF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0x0005 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_93E2:;
    /* $93E2: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_93E3:;
    /* $93E3: 73 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0xB4) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_93E5:;
    /* $93E5: 14 */ maybe_trigger_vblank(4); (void)nes_read((0xD0 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_93E7:;
    /* $93E7: 15 */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0x80 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_93E9:;
    /* $93E9: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_93EA:;
    /* $93EA: F4 */ maybe_trigger_vblank(4); (void)nes_read((0xB3 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_93EC:;
    /* $93EC: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x140D), 10); return; }
label_93EE:;
    /* $93EE: 80 */ maybe_trigger_vblank(2); /* NOP */
label_93F0:;
    /* $93F0: 2E */ maybe_trigger_vblank(6); { uint16_t a=0x0318; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_93F3:;
    /* $93F3: 80 */ maybe_trigger_vblank(2); /* NOP */
label_93F5:;
    /* $93F5: 96 */ maybe_trigger_vblank(4); nes_write((0x9B + g_cpu.Y) & 0xFF, g_cpu.X);
label_93F7:;
    /* $93F7: 0F */ maybe_trigger_vblank(6); { uint16_t a=0x170F; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_93FA:;
    /* $93FA: B4 */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x17 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.Y);
label_93FC:;
    /* $93FC: B4 */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x17 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.Y);
label_93FE:;
    /* $93FE: B4 */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x37 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.Y);
label_9400:;
    /* $9400: B4 */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x42 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.Y);
label_9402:;
    /* $9402: B4 */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x47 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.Y);
label_9404:;
    /* $9404: B4 */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x47 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.Y);
label_9406:;
    /* $9406: B4 */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x47 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.Y);
label_9408:;
    /* $9408: B4 */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x52 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.Y);
label_940A:;
    /* $940A: B4 */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x42 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.Y);
label_940C:;
    /* $940C: B4 */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x5D + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.Y);
label_940E:;
    /* $940E: B4 */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x5D + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.Y);
label_9410:;
    /* $9410: B4 */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x5D + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.Y);
label_9412:;
    /* $9412: B4 */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x68 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.Y);
label_9414:;
    /* $9414: B4 */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x42 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.Y);
label_9416:;
    /* $9416: B4 */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xD0 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.Y);
label_9418:;
    /* $9418: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x8F + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_941A:;
    /* $941A: 0F */ maybe_trigger_vblank(6); { uint16_t a=0x2404; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_941D:;
    /* $941D: B4 */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x28 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.Y);
label_941F:;
    /* $941F: B4 */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x2C + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.Y);
label_9421:;
    /* $9421: B4 */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x30 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.Y);
label_9423:;
    /* $9423: B4 */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xDA + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.Y);
label_9425:;
    /* $9425: DC */ maybe_trigger_vblank(4); (void)nes_read((0x128F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9428:;
    /* $9428: D8 */ maybe_trigger_vblank(2); g_cpu.D = 0;
label_9429:;
    /* $9429: DC */ maybe_trigger_vblank(4); (void)nes_read((0x148F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_942C:;
    /* $942C: DA */ maybe_trigger_vblank(2); /* NOP */
label_942D:;
    /* $942D: DC */ maybe_trigger_vblank(4); (void)nes_read((0x168F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9430:;
    /* $9430: D8 */ maybe_trigger_vblank(2); g_cpu.D = 0;
label_9431:;
    /* $9431: DC */ maybe_trigger_vblank(4); (void)nes_read((0x148F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9434:;
    /* $9434: 17 */ maybe_trigger_vblank(6); { uint16_t a=(0x24 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9436:;
    /* $9436: B4 */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xD6 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.Y);
label_9438:;
    /* $9438: DC */ maybe_trigger_vblank(4); (void)nes_read((0x188F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_943B:;
    /* $943B: 96 */ maybe_trigger_vblank(4); nes_write((0x96 + g_cpu.Y) & 0xFF, g_cpu.X);
label_943D:;
    /* $943D: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0xA6); FLAG_NZ(g_cpu.X);
label_943F:;
    /* $943F: 17 */ maybe_trigger_vblank(6); { uint16_t a=(0x3B + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9441:;
    /* $9441: B4 */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xD0 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.Y);
label_9443:;
    /* $9443: DC */ maybe_trigger_vblank(4); (void)nes_read((0x1E8F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9446:;
    /* $9446: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0xD4; FLAG_NZ(g_cpu.A);
label_9448:;
    /* $9448: DC */ maybe_trigger_vblank(4); (void)nes_read((0x128F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_944B:;
    /* $944B: 93 */ maybe_trigger_vblank(6); /* ILLEGAL $93 — skip 2 */
label_944D:;
    /* $944D: A3 */ maybe_trigger_vblank(6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0xA4 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_944F:;
    /* $944F: 17 */ maybe_trigger_vblank(6); { uint16_t a=(0x4B + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9451:;
    /* $9451: B4 */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xD4 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.Y);
label_9453:;
    /* $9453: DC */ maybe_trigger_vblank(4); (void)nes_read((0x188F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9456:;
    /* $9456: 94 */ maybe_trigger_vblank(4); nes_write((0x94 + g_cpu.X) & 0xFF, g_cpu.Y);
label_9458:;
    /* $9458: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0xA4); FLAG_NZ(g_cpu.Y);
label_945A:;
    /* $945A: 17 */ maybe_trigger_vblank(6); { uint16_t a=(0x56 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_945C:;
    /* $945C: B4 */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xD3 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.Y);
label_945E:;
    /* $945E: DC */ maybe_trigger_vblank(4); (void)nes_read((0x128F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9461:;
    /* $9461: 92 */ maybe_trigger_vblank(2); /* ILLEGAL $92 — skip 1 */
label_9462:;
    /* $9462: 93 */ maybe_trigger_vblank(6); /* ILLEGAL $93 — skip 2 */
label_9464:;
    /* $9464: A3 */ maybe_trigger_vblank(6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0x17 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9466:;
    /* $9466: 61 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0xB4 + g_cpu.X) & 0xFF)); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9468:;
    /* $9468: D3 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0xDC) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_946A:;
    /* $946A: 8F */ maybe_trigger_vblank(4); nes_write(0x9318, g_cpu.A & g_cpu.X); /* SAX */
label_946D:;
    /* $946D: 93 */ maybe_trigger_vblank(6); /* ILLEGAL $93 — skip 2 */
label_946F:;
    /* $946F: A3 */ maybe_trigger_vblank(6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0x17 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9471:;
    /* $9471: 6C */ maybe_trigger_vblank(5); { uint16_t _jt = nes_read16_jmpbug(0x20B4); nes_trace_indirect_jump(0x9471, _jt); maybe_trigger_vblank(2); call_by_address_tail(_jt, -1); return; }
label_962C:;
    /* $962C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x162E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A40, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x962C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_962F:;
    /* $962F: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9636; }
label_9631:;
    /* $9631: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x26; FLAG_NZ(g_cpu.X);
label_9633:;
    /* $9633: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_9636:;
    /* $9636: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_9638:;
    /* $9638: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x163A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x87BA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9638, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_963B:;
    /* $963B: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x163D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x963B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_963E:;
    /* $963E: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1640); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x963E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9641:;
    /* $9641: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1643); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9641, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9644:;
    /* $9644: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1646); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x873E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9644, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9647:;
    /* $9647: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1649); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9647, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_964A:;
    /* $964A: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x164C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x964A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_964D:;
    /* $964D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x164F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BAB, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x964D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9650:;
    /* $9650: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9657; }
label_9652:;
    /* $9652: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x1E; FLAG_NZ(g_cpu.X);
label_9654:;
    /* $9654: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_9657:;
    /* $9657: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1659); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BD3, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9657, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_965A:;
    /* $965A: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1661), 10); return; }
label_965C:;
    /* $965C: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x27; FLAG_NZ(g_cpu.X);
label_965E:;
    /* $965E: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_97A9:;
    /* $97A9: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_97AB:;
    /* $97AB: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x17AD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x87BA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x97AB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_97AE:;
    /* $97AE: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x17B0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x97AE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_97B1:;
    /* $97B1: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x17B3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x97B1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_97B4:;
    /* $97B4: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x17B6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x97B4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_97B7:;
    /* $97B7: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x17B9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x873E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x97B7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_97BA:;
    /* $97BA: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x17BC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x97BA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_97BD:;
    /* $97BD: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x17BF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9034, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x97BD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_97C0:;
    /* $97C0: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x17C2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BAB, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x97C0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_97C3:;
    /* $97C3: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_97CA; }
label_97C5:;
    /* $97C5: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x1E; FLAG_NZ(g_cpu.X);
label_97C7:;
    /* $97C7: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_97CA:;
    /* $97CA: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x17CC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BD3, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x97CA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_97CD:;
    /* $97CD: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_97D4; }
label_97CF:;
    /* $97CF: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x27; FLAG_NZ(g_cpu.X);
label_97D1:;
    /* $97D1: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_97D4:;
    /* $97D4: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x17D6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x88D5, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x97D4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_97D7:;
    /* $97D7: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_97DE; }
label_97D9:;
    /* $97D9: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x27; FLAG_NZ(g_cpu.X);
label_97DB:;
    /* $97DB: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_97DE:;
    /* $97DE: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x17E0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB38D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x97DE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_97E1:;
    /* $97E1: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_97E8; }
label_97E3:;
    /* $97E3: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x3A; FLAG_NZ(g_cpu.X);
label_97E5:;
    /* $97E5: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_97E8:;
    /* $97E8: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x17EA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C7D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x97E8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_97EB:;
    /* $97EB: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_97F2; }
label_97ED:;
    /* $97ED: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x2D; FLAG_NZ(g_cpu.X);
label_97EF:;
    /* $97EF: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_97F2:;
    /* $97F2: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x17F4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x97F2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_97F5:;
    /* $97F5: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_97FC; }
label_97F7:;
    /* $97F7: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x33; FLAG_NZ(g_cpu.X);
label_97F9:;
    /* $97F9: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_97FC:;
    /* $97FC: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x17FE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x97FC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_97FF:;
    /* $97FF: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9806; }
label_9801:;
    /* $9801: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_9803:;
    /* $9803: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_9806:;
    /* $9806: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1808); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B06, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9806, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9809:;
    /* $9809: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9810; }
label_980B:;
    /* $980B: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x2E; FLAG_NZ(g_cpu.X);
label_980D:;
    /* $980D: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_9810:;
    /* $9810: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1812); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8957, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9810, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9813:;
    /* $9813: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_981A; }
label_9815:;
    /* $9815: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_9817:;
    /* $9817: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_981A:;
    /* $981A: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 10); return;
label_933A:; return;
label_933D:; return;
label_933F:; return;
label_9341:; return;
label_9344:; return;
label_9347:; return;
label_9349:; return;
label_934B:; return;
label_934E:; return;
label_9351:; return;
label_9353:; return;
label_9355:; return;
label_9358:; return;
label_935B:; return;
label_935D:; return;
label_935F:; return;
label_9362:; return;
label_9365:; return;
label_9367:; return;
label_9369:; return;
label_936C:; return;
label_936F:; return;
label_9371:; return;
label_9373:; return;
label_9376:; return;
label_9379:; return;
label_937B:; return;
label_937D:; return;
label_9380:; return;
label_9383:; return;
label_9385:; return;
label_9387:; return;
label_938A:; return;
label_938D:; return;
label_938F:; return;
label_9391:; return;
label_9393:; return;
label_9395:; return;
label_9398:; return;
label_939A:; return;
label_939B:; return;
label_939D:; return;
label_939F:; return;
label_93A0:; return;
label_93A1:; return;
label_93A4:; return;
label_93A6:; return;
label_93A8:; return;
label_93AB:; return;
label_93AD:; return;
label_93AF:; return;
label_93B1:; return;
label_93B3:; return;
label_93B5:; return;
label_93B7:; return;
label_93BA:; return;
label_93BC:; return;
label_93BD:; return;
label_9474:; return;
label_9476:; return;
label_9479:; return;
label_947C:; return;
label_947E:; return;
label_9480:; return;
label_9483:; return;
label_9486:; return;
label_9488:; return;
label_948A:; return;
label_948D:; return;
label_9490:; return;
label_9492:; return;
label_9494:; return;
label_9497:; return;
label_949A:; return;
label_949C:; return;
label_949E:; return;
label_94A1:; return;
label_94A4:; return;
label_94A6:; return;
label_94A8:; return;
label_94AB:; return;
label_94AE:; return;
label_94B0:; return;
label_94B2:; return;
label_94B5:; return;
label_94B8:; return;
label_94BA:; return;
label_94BC:; return;
label_94BF:; return;
label_94C2:; return;
label_94C4:; return;
label_94C6:; return;
label_94C9:; return;
label_94CC:; return;
label_94CE:; return;
label_94D0:; return;
label_94D3:; return;
label_94D6:; return;
label_94D8:; return;
label_94DA:; return;
label_94DD:; return;
label_94E0:; return;
label_94E2:; return;
label_94E4:; return;
label_94E7:; return;
label_94EA:; return;
label_94EC:; return;
label_94EE:; return;
label_94F1:; return;
label_94F4:; return;
label_94F6:; return;
label_94F8:; return;
label_94FB:; return;
label_94FE:; return;
label_9500:; return;
label_9503:; return;
label_9504:; return;
label_9507:; return;
label_9509:; return;
label_950B:; return;
label_950D:; return;
label_950E:; return;
label_9510:; return;
label_9512:; return;
label_9514:; return;
label_9515:; return;
label_9518:; return;
label_951B:; return;
label_951E:; return;
label_9520:; return;
label_9521:; return;
label_9524:; return;
label_9526:; return;
label_9528:; return;
label_952B:; return;
label_952E:; return;
label_9530:; return;
label_9532:; return;
label_9535:; return;
label_9538:; return;
label_953A:; return;
label_953C:; return;
label_953F:; return;
label_9542:; return;
label_9544:; return;
label_9546:; return;
label_9549:; return;
label_954C:; return;
label_954E:; return;
label_9550:; return;
label_9553:; return;
label_9556:; return;
label_9558:; return;
label_955A:; return;
label_955D:; return;
label_9560:; return;
label_9562:; return;
label_9564:; return;
label_9567:; return;
label_956A:; return;
label_956C:; return;
label_956E:; return;
label_9571:; return;
label_9574:; return;
label_9576:; return;
label_9578:; return;
label_957B:; return;
label_957E:; return;
label_9580:; return;
label_9582:; return;
label_9585:; return;
label_9588:; return;
label_958A:; return;
label_958C:; return;
label_958F:; return;
label_9592:; return;
label_9594:; return;
label_9596:; return;
label_9599:; return;
label_959C:; return;
label_959E:; return;
label_95A0:; return;
label_95A3:; return;
label_95A6:; return;
label_95A8:; return;
label_95AA:; return;
label_95AC:; return;
label_95AF:; return;
label_95B2:; return;
label_95B4:; return;
label_95B7:; return;
label_95B8:; return;
label_95BB:; return;
label_95BD:; return;
label_95BF:; return;
label_95C2:; return;
label_95C5:; return;
label_95C6:; return;
label_95C8:; return;
label_95CA:; return;
label_95CD:; return;
label_95D0:; return;
label_95D2:; return;
label_95D4:; return;
label_95D6:; return;
label_95D7:; return;
label_95DA:; return;
label_95DC:; return;
label_95DE:; return;
label_95DF:; return;
label_95F7:; return;
label_95FA:; return;
label_95FC:; return;
label_95FE:; return;
label_9601:; return;
label_9603:; return;
label_9604:; return;
label_9606:; return;
label_9608:; return;
label_960B:; return;
label_960C:; return;
label_960E:; return;
label_960F:; return;
label_9611:; return;
label_9613:; return;
label_9615:; return;
label_9617:; return;
label_961A:; return;
label_961D:; return;
label_961E:; return;
label_961F:; return;
label_9621:; return;
label_9623:; return;
label_9625:; return;
label_9627:; return;
label_9628:; return;
label_962A:; return;
label_965F:; return;
label_9660:; return;
label_9663:; return;
label_9666:; return;
label_9668:; return;
label_966B:; return;
label_966E:; return;
label_9670:; return;
label_9672:; return;
label_9675:; return;
label_9678:; return;
label_967A:; return;
label_967C:; return;
label_967F:; return;
label_9682:; return;
label_9684:; return;
label_9686:; return;
label_9689:; return;
label_968C:; return;
label_968D:; return;
label_968F:; return;
label_9690:; return;
label_9692:; return;
label_9694:; return;
label_9696:; return;
label_9697:; return;
label_9700:; return;
label_9703:; return;
label_9706:; return;
label_9708:; return;
label_970A:; return;
label_970C:; return;
label_970D:; return;
label_9710:; return;
label_9713:; return;
label_9715:; return;
label_9718:; return;
label_971B:; return;
label_971D:; return;
label_971F:; return;
label_9722:; return;
label_9725:; return;
label_9727:; return;
label_9729:; return;
label_972B:; return;
label_972D:; return;
label_972F:; return;
label_9732:; return;
label_9735:; return;
label_9737:; return;
label_9739:; return;
label_973B:; return;
label_973D:; return;
label_9740:; return;
label_9743:; return;
label_9744:; return;
label_9747:; return;
label_9749:; return;
label_974A:; return;
label_974C:; return;
label_974D:; return;
label_974F:; return;
label_9751:; return;
label_9753:; return;
label_9755:; return;
label_9757:; return;
label_9758:; return;
label_975B:; return;
label_975E:; return;
label_975F:; return;
label_9760:; return;
label_9762:; return;
label_9763:; return;
label_9765:; return;
label_9768:; return;
label_9769:; return;
label_976B:; return;
label_976E:; return;
label_9770:; return;
label_9772:; return;
label_9773:; return;
label_9775:; return;
label_9777:; return;
label_9779:; return;
label_977C:; return;
label_977E:; return;
label_977F:; return;
label_9780:; return;
label_9781:; return;
label_9783:; return;
label_9786:; return;
label_9788:; return;
label_978A:; return;
label_978B:; return;
label_978D:; return;
label_978F:; return;
label_9791:; return;
label_9792:; return;
label_9795:; return;
label_9798:; return;
label_979B:; return;
label_979D:; return;
label_979E:; return;
label_97A0:; return;
label_97A3:; return;
label_97A5:; return;
label_97A6:; return;
label_97A8:; return;
label_981D:; return;
label_981F:; return;
label_9821:; return;
label_9823:; return;
label_9826:; return;
label_9827:; return;
label_9829:; return;
label_982C:; return;
label_982D:; return;
label_9830:; return;
label_9833:; return;
label_9835:; return;
label_9838:; return;
label_983B:; return;
label_983D:; return;
label_9840:; return;
label_9843:; return;
label_9846:; return;
label_9848:; return;
label_984A:; return;
label_984D:; return;
label_9850:; return;
label_9852:; return;
label_9854:; return;
label_9857:; return;
label_985A:; return;
label_985C:; return;
label_985E:; return;
label_9861:; return;
label_9864:; return;
label_9866:; return;
label_9868:; return;
label_986B:; return;
label_986E:; return;
label_9870:; return;
label_9872:; return;
label_9875:; return;
label_9878:; return;
label_987A:; return;
label_987C:; return;
label_987F:; return;
label_9882:; return;
label_9884:; return;
label_9886:; return;
label_9889:; return;
label_988C:; return;
label_988E:; return;
label_9890:; return;
label_9893:; return;
label_9896:; return;
label_9898:; return;
label_989A:; return;
label_989C:; return;
label_989F:; return;
label_98A1:; return;
label_98A2:; return;
label_98A3:; return;
label_98A4:; return;
label_98A6:; return;
label_98A8:; return;
label_98A9:; return;
label_98AA:; return;
label_98AD:; return;
label_98AE:; return;
label_98B0:; return;
label_98B3:; return;
label_98B4:; return;
label_98B7:; return;
label_98BA:; return;
label_98BD:; return;
label_98C0:; return;
label_98C3:; return;
label_98C6:; return;
label_98C9:; return;
label_98CC:; return;
label_98CE:; return;
label_98D0:; return;
label_98D3:; return;
label_98D6:; return;
label_98D8:; return;
label_98DA:; return;
label_98DD:; return;
label_98E0:; return;
label_98E2:; return;
label_98E4:; return;
label_98E7:; return;
label_98EA:; return;
label_98EC:; return;
label_98EE:; return;
label_98F1:; return;
label_98F4:; return;
label_98F6:; return;
label_98F8:; return;
label_98FB:; return;
label_98FE:; return;
label_9900:; return;
label_9902:; return;
label_9904:; return;
label_9907:; return;
label_9908:; return;
label_990A:; return;
label_990C:; return;
label_990F:; return;
label_9912:; return;
label_9914:; return;
label_9916:; return;
label_9919:; return;
label_991C:; return;
label_991E:; return;
label_9920:; return;
label_9923:; return;
label_9926:; return;
label_9928:; return;
label_992A:; return;
label_992C:; return;
label_992E:; return;
label_992F:; return;
label_9931:; return;
label_9933:; return;
label_9935:; return;
label_9937:; return;
label_9938:; return;
label_993B:; return;
label_993C:; return;
label_993D:; return;
label_993F:; return;
label_9942:; return;
label_9945:; return;
label_9948:; return;
label_994A:; return;
label_994B:; return;
label_994D:; return;
label_9950:; return;
label_9952:; return;
label_9955:; return;
label_9957:; return;
label_9959:; return;
label_995C:; return;
label_995F:; return;
label_9961:; return;
label_9963:; return;
label_9966:; return;
label_9969:; return;
label_996B:; return;
label_996D:; return;
label_9970:; return;
label_9973:; return;
label_9975:; return;
label_9977:; return;
label_9978:; return;
label_997A:; return;
label_997C:; return;
label_997F:; return;
label_9981:; return;
label_9983:; return;
label_9984:; return;
label_9986:; return;
label_9989:; return;
label_998C:; return;
label_998F:; return;
label_9992:; return;
label_9994:; return;
label_9996:; return;
label_9998:; return;
label_999B:; return;
label_999E:; return;
label_99A0:; return;
label_99A1:; return;
label_99A3:; return;
label_99A6:; return;
label_99A7:; return;
label_99AA:; return;
label_99AD:; return;
label_99B0:; return;
label_99B3:; return;
label_99B5:; return;
label_99B7:; return;
label_99BA:; return;
label_99BD:; return;
label_99BF:; return;
label_99C1:; return;
label_99C4:; return;
label_99C7:; return;
label_99C9:; return;
label_99CB:; return;
label_99CE:; return;
label_99D1:; return;
label_99D3:; return;
label_99D5:; return;
label_99D8:; return;
label_99DB:; return;
label_99E3:; return;
label_99E6:; return;
label_99E9:; return;
label_99EB:; return;
label_99ED:; return;
label_99F0:; return;
label_99F2:; return;
label_99F4:; return;
label_99F5:; return;
label_99F8:; return;
label_99FA:; return;
label_99FC:; return;
label_99FE:; return;
label_99FF:; return;
label_9A01:; return;
label_9A04:; return;
label_9A07:; return;
label_9A0A:; return;
label_9A0C:; return;
label_9A0F:; return;
label_9A12:; return;
label_9A15:; return;
label_9A18:; return;
label_9A1B:; return;
label_9A1D:; return;
label_9A1F:; return;
label_9A22:; return;
label_9A25:; return;
label_9A27:; return;
label_9A29:; return;
label_9A2C:; return;
label_9A2F:; return;
label_9A31:; return;
label_9A33:; return;
label_9A36:; return;
label_9A38:; return;
label_9A3A:; return;
label_9A3C:; return;
label_9A3D:; return;
label_9A3F:; return;
label_9A40:; return;
label_9A43:; return;
label_9A46:; return;
label_9A48:; return;
label_9A4B:; return;
label_9A4E:; return;
label_9A4F:; return;
label_9A51:; return;
label_9A52:; return;
label_9A54:; return;
label_9A56:; return;
label_9A58:; return;
label_9A5B:; return;
label_9A5D:; return;
label_9A5F:; return;
label_9A61:; return;
label_9A62:; return;
label_9A64:; return;
label_9A66:; return;
label_9A69:; return;
label_9A6A:; return;
label_9A6B:; return;
label_9A6E:; return;
label_9A70:; return;
label_9A72:; return;
label_9A74:; return;
label_9A75:; return;
label_9A77:; return;
label_9A7A:; return;
label_9A7D:; return;
label_9A7F:; return;
label_9A82:; return;
label_9A83:; return;
label_9A85:; return;
label_9A86:; return;
label_9A89:; return;
label_9A8B:; return;
label_9A8D:; return;
label_9A90:; return;
label_9A92:; return;
label_9A94:; return;
label_9A97:; return;
label_9A99:; return;
label_9A9C:; return;
label_9A9E:; return;
label_9AA0:; return;
label_9AA3:; return;
label_9AA6:; return;
label_9AA9:; return;
label_9AAC:; return;
label_9AAF:; return;
label_9AB2:; return;
label_9AB4:; return;
label_9AB6:; return;
label_9AB8:; return;
label_9ABA:; return;
label_9ABC:; return;
label_9ABE:; return;
label_9AC0:; return;
label_9AC2:; return;
label_9AC4:; return;
label_9AC6:; return;
label_9AC9:; return;
label_9ACA:; return;
label_9ACB:; return;
label_9ACE:; return;
label_9AD1:; return;
label_9AD4:; return;
label_9AD7:; return;
label_9ADA:; return;
label_9ADB:; return;
label_9ADD:; return;
label_9ADF:; return;
label_9AE0:; return;
label_9AE3:; return;
label_9AE4:; return;
label_9AE7:; return;
label_9AE8:; return;
label_9AEB:; return;
label_9AEE:; return;
label_9AF0:; return;
label_9AF3:; return;
label_9AF6:; return;
label_9AF8:; return;
label_9AFB:; return;
label_9AFD:; return;
label_9AFF:; return;
label_9B01:; return;
label_9B04:; return;
label_9B06:; return;
label_9B08:; return;
label_9B0A:; return;
label_9B0D:; return;
label_9B10:; return;
label_9B12:; return;
label_9B14:; return;
label_9B16:; return;
label_9B19:; return;
label_9B1B:; return;
label_9B1D:; return;
label_9B20:; return;
label_9B23:; return;
label_9B24:; return;
label_9B27:; return;
label_9B29:; return;
label_9B2A:; return;
label_9B2B:; return;
label_9B2D:; return;
label_9B30:; return;
label_9B33:; return;
label_9B35:; return;
label_9B37:; return;
label_9B39:; return;
label_9B3B:; return;
label_9B3E:; return;
label_9B41:; return;
label_9B44:; return;
label_9B47:; return;
label_9B4A:; return;
label_9B4D:; return;
label_9B50:; return;
label_9B53:; return;
label_9B56:; return;
label_9B59:; return;
label_9B5B:; return;
label_9B5D:; return;
label_9B60:; return;
label_9B78:; return;
label_9B79:; return;
label_9B7C:; return;
label_9B7F:; return;
label_9B82:; return;
label_9B85:; return;
label_9B88:; return;
label_9B8B:; return;
label_9B8E:; return;
label_9B91:; return;
label_9B94:; return;
label_9B97:; return;
label_9B99:; return;
label_9B9B:; return;
label_9B9E:; return;
label_9BA1:; return;
label_9BA3:; return;
label_9BA5:; return;
label_9BA8:; return;
label_9BAB:; return;
label_9BAD:; return;
label_9BAF:; return;
label_9BB2:; return;
label_9BB5:; return;
label_9BB7:; return;
label_9BB9:; return;
label_9BBA:; return;
label_9BBC:; return;
label_9BBE:; return;
label_9BBF:; return;
label_9BC1:; return;
label_9BC3:; return;
label_9BC5:; return;
label_9BC8:; return;
label_9BCA:; return;
label_9BCB:; return;
label_9BCD:; return;
label_9BCE:; return;
label_9BD1:; return;
label_9BD4:; return;
label_9BD6:; return;
label_9BD7:; return;
label_9BD9:; return;
label_9BDC:; return;
label_9BDE:; return;
label_9BE1:; return;
label_9BE4:; return;
label_9BE7:; return;
label_9BE9:; return;
label_9BEB:; return;
label_9BEE:; return;
label_9BF1:; return;
label_9BF3:; return;
label_9BF5:; return;
label_9BF8:; return;
label_9BFB:; return;
label_9BFD:; return;
label_9BFF:; return;
label_9C02:; return;
label_9C05:; return;
label_9C07:; return;
label_9C09:; return;
label_9C0C:; return;
label_9C0F:; return;
label_9C11:; return;
label_9C13:; return;
label_9C15:; return;
label_9C16:; return;
label_9C17:; return;
label_9C19:; return;
label_9C1B:; return;
label_9C1D:; return;
label_9C1F:; return;
label_9C20:; return;
label_9C22:; return;
label_9C25:; return;
label_9C28:; return;
label_9C2B:; return;
label_9C2E:; return;
label_9C31:; return;
label_9C34:; return;
label_9C37:; return;
label_9C3A:; return;
label_9C3D:; return;
label_9C40:; return;
label_9C43:; return;
label_9C45:; return;
label_9C47:; return;
label_9C4A:; return;
label_9C4D:; return;
label_9C4F:; return;
label_9C51:; return;
label_9C54:; return;
label_9C57:; return;
label_9C59:; return;
label_9C5B:; return;
label_9C5E:; return;
label_9C61:; return;
label_9C63:; return;
label_9C65:; return;
label_9C66:; return;
label_9C68:; return;
label_9C6A:; return;
label_9C6B:; return;
label_9C6E:; return;
label_9C70:; return;
label_9C72:; return;
label_9C75:; return;
label_9C78:; return;
label_9C7A:; return;
label_9C7C:; return;
label_9C7D:; return;
label_9C80:; return;
label_9C83:; return;
label_9C84:; return;
label_9C86:; return;
label_9C89:; return;
label_9C8C:; return;
label_9C8F:; return;
label_9C92:; return;
label_9C95:; return;
label_9C98:; return;
label_9C9B:; return;
label_9C9E:; return;
label_9CA1:; return;
label_9CA4:; return;
label_9CA6:; return;
label_9CA8:; return;
label_9CAB:; return;
label_9CBD:; return;
label_9CBE:; return;
label_9CC0:; return;
label_9CC2:; return;
label_9CC4:; return;
label_9CC6:; return;
label_9CC7:; return;
label_9CCA:; return;
label_9CCC:; return;
label_9CCE:; return;
label_9CD1:; return;
label_9CD4:; return;
label_9CD7:; return;
label_9CDA:; return;
label_9CDD:; return;
label_9CDF:; return;
label_9CE1:; return;
label_9CE4:; return;
label_9CE7:; return;
label_9CE9:; return;
label_9CEB:; return;
label_9CEE:; return;
label_9CF1:; return;
label_9CF3:; return;
label_9CF5:; return;
label_9CF8:; return;
label_9CFB:; return;
label_9CFD:; return;
label_9CFF:; return;
label_9D02:; return;
label_9D05:; return;
label_9D07:; return;
label_9D09:; return;
label_9D0C:; return;
label_9D0F:; return;
label_9D11:; return;
label_9D13:; return;
label_9D16:; return;
label_9D19:; return;
label_9D1B:; return;
label_9D1D:; return;
label_9D1F:; return;
label_9D21:; return;
label_9D22:; return;
label_9D25:; return;
label_9D27:; return;
label_9D2A:; return;
label_9D2D:; return;
label_9D30:; return;
label_9D32:; return;
label_9D34:; return;
label_9D37:; return;
label_9D3A:; return;
label_9D3C:; return;
label_9D3E:; return;
label_9D3F:; return;
label_9D42:; return;
label_9D43:; return;
label_9D44:; return;
label_9D45:; return;
label_9D46:; return;
label_9D48:; return;
label_9D4B:; return;
label_9D4E:; return;
label_9D50:; return;
label_9D52:; return;
label_9D55:; return;
label_9D58:; return;
label_9D5A:; return;
label_9D5B:; return;
label_9D5D:; return;
label_9D5F:; return;
label_9D62:; return;
label_9D63:; return;
label_9D64:; return;
label_9D66:; return;
label_9D67:; return;
label_9D69:; return;
label_9D6C:; return;
label_9D6F:; return;
label_9D72:; return;
label_9D75:; return;
label_9D77:; return;
label_9D79:; return;
label_9D7C:; return;
label_9D7F:; return;
label_9D81:; return;
label_9D83:; return;
label_9D86:; return;
label_9D89:; return;
label_9D8B:; return;
label_9D8D:; return;
label_9D90:; return;
label_9D93:; return;
label_9D95:; return;
label_9D97:; return;
label_9D9A:; return;
label_9D9D:; return;
label_9D9F:; return;
label_9DA1:; return;
label_9DA4:; return;
label_9DA7:; return;
label_9DA9:; return;
label_9DAB:; return;
label_9DAE:; return;
label_9DB1:; return;
label_9DB3:; return;
label_9DB5:; return;
label_9DB8:; return;
label_9DBB:; return;
label_9DBD:; return;
label_9DBF:; return;
label_9DC2:; return;
label_9DC5:; return;
label_9DC7:; return;
label_9DC9:; return;
label_9DCC:; return;
label_9DCF:; return;
label_9DD1:; return;
label_9DD3:; return;
label_9DD5:; return;
label_9DD7:; return;
label_9DD8:; return;
label_9DDA:; return;
label_9DDC:; return;
label_9DDE:; return;
label_9DE1:; return;
label_9DE4:; return;
label_9DE7:; return;
label_9DEA:; return;
label_9DEC:; return;
label_9DEE:; return;
label_9DF0:; return;
label_9DF1:; return;
label_9DF2:; return;
label_9DF3:; return;
label_9DF5:; return;
label_9DF7:; return;
label_9DFA:; return;
label_9DFC:; return;
label_9DFE:; return;
label_9DFF:; return;
label_9E00:; return;
label_9E01:; return;
label_9E02:; return;
label_9E03:; return;
label_9E04:; return;
label_9E06:; return;
label_9E09:; return;
label_9E0A:; return;
label_9E0D:; return;
label_9E10:; return;
label_9E13:; return;
label_9E16:; return;
label_9E19:; return;
label_9E1C:; return;
label_9E1F:; return;
label_9E21:; return;
label_9E23:; return;
label_9E26:; return;
label_9E29:; return;
label_9E2C:; return;
label_9E2E:; return;
label_9E30:; return;
label_9E33:; return;
label_9E36:; return;
label_9E38:; return;
label_9E3A:; return;
label_9E3D:; return;
label_9E40:; return;
label_9E42:; return;
label_9E44:; return;
label_9E47:; return;
label_9E4A:; return;
label_9E4C:; return;
label_9E4E:; return;
label_9E51:; return;
label_9E54:; return;
label_9E56:; return;
label_9E58:; return;
label_9E5B:; return;
label_9E5E:; return;
label_9E60:; return;
label_9E62:; return;
label_9E63:; return;
label_9E66:; return;
label_9E68:; return;
label_9E6B:; return;
label_9E6D:; return;
label_9E6E:; return;
label_9E71:; return;
label_9E74:; return;
label_9E77:; return;
label_9E7A:; return;
label_9E7C:; return;
label_9E7E:; return;
label_9E80:; return;
label_9E82:; return;
label_9E83:; return;
label_9E85:; return;
label_9E88:; return;
label_9E8B:; return;
label_9E8D:; return;
label_9E8F:; return;
label_9E91:; return;
label_9E92:; return;
label_9E95:; return;
label_9E98:; return;
label_9E9A:; return;
label_9E9D:; return;
label_9E9E:; return;
label_9EA1:; return;
label_9EA4:; return;
label_9EA7:; return;
label_9EA8:; return;
label_9EAA:; return;
label_9EAD:; return;
label_9EAF:; return;
label_9EB1:; return;
label_9EB4:; return;
label_9EB7:; return;
label_9EB9:; return;
label_9EBB:; return;
label_9EBD:; return;
label_9EBF:; return;
label_9EC1:; return;
label_9EC4:; return;
label_9EC6:; return;
label_9EC9:; return;
label_9ECC:; return;
label_9ECF:; return;
label_9ED1:; return;
label_9ED2:; return;
label_9ED5:; return;
label_9ED8:; return;
label_9EDA:; return;
label_9EDC:; return;
label_9EDF:; return;
label_9EE2:; return;
label_9EE5:; return;
label_9EE6:; return;
label_9EE9:; return;
label_9EEC:; return;
label_9EEF:; return;
label_9EF0:; return;
label_9EF2:; return;
label_9EF4:; return;
label_9EF7:; return;
label_9EFA:; return;
label_9EFD:; return;
label_9F00:; return;
label_9F01:; return;
label_9F02:; return;
label_9F05:; return;
label_9F06:; return;
label_9F08:; return;
label_9F0A:; return;
label_9F0D:; return;
label_9F10:; return;
label_9F13:; return;
label_9F15:; return;
label_9F17:; return;
label_9F1A:; return;
label_9F1D:; return;
label_9F20:; return;
label_9F23:; return;
label_9F26:; return;
label_9F28:; return;
label_9F2A:; return;
label_9F2B:; return;
label_9F2D:; return;
label_9F2E:; return;
label_9F31:; return;
label_9F33:; return;
label_9F36:; return;
label_9F38:; return;
label_9F3B:; return;
label_9F3C:; return;
label_9F3E:; return;
label_9F3F:; return;
label_9F42:; return;
label_9F44:; return;
label_9F47:; return;
label_9F49:; return;
label_9F4C:; return;
label_9F4D:; return;
label_9F4E:; return;
label_9F4F:; return;
label_9F50:; return;
label_9F51:; return;
label_9F54:; return;
label_9F56:; return;
label_9F58:; return;
label_9F5A:; return;
label_9F5B:; return;
label_9F5E:; return;
label_9F60:; return;
label_9F62:; return;
label_9F64:; return;
label_9F65:; return;
label_9F66:; return;
label_9F67:; return;
label_9F6A:; return;
label_9F6D:; return;
label_9F70:; return;
label_9F71:; return;
label_9F74:; return;
label_9F77:; return;
label_9F7A:; return;
label_9F7C:; return;
label_9F7E:; return;
label_9F7F:; return;
label_9F81:; return;
label_9F83:; return;
label_9F84:; return;
label_9F87:; return;
label_9F8A:; return;
label_9F8D:; return;
label_9F8F:; return;
label_9F90:; return;
label_9F91:; return;
label_9F92:; return;
label_9F93:; return;
label_9F95:; return;
label_9F97:; return;
label_9F98:; return;
label_9F99:; return;
label_9F9A:; return;
label_9F9C:; return;
label_9F9E:; return;
label_9F9F:; return;
label_9FA0:; return;
label_9FA1:; return;
label_9FA3:; return;
label_9FA6:; return;
label_9FA7:; return;
label_9FA8:; return;
label_9FAA:; return;
label_9FAB:; return;
label_9FAC:; return;
label_9FAE:; return;
label_9FB0:; return;
label_9FB2:; return;
label_9FB3:; return;
label_9FB5:; return;
label_9FB7:; return;
label_9FB9:; return;
label_9FBA:; return;
label_9FBC:; return;
label_9FBF:; return;
label_9FC1:; return;
label_9FC3:; return;
label_9FC5:; return;
label_9FC7:; return;
label_9FC9:; return;
label_9FCB:; return;
label_9FCD:; return;
label_9FCF:; return;
label_9FD1:; return;
label_9FD4:; return;
label_9FD5:; return;
label_9FD7:; return;
label_9FD9:; return;
label_9FDB:; return;
label_9FDD:; return;
label_9FDF:; return;
label_9FE1:; return;
label_9FE3:; return;
label_9FE5:; return;
label_9FE7:; return;
label_9FEA:; return;
label_9FEC:; return;
label_9FEE:; return;
label_9FF0:; return;
label_9FF2:; return;
label_9FF5:; return;
label_9FF7:; return;
label_9FF9:; return;
label_9FFB:; return;
label_9FFD:; return;
label_9FFF:; return;
label_A001:; return;
label_A003:; return;
label_A005:; return;
label_A006:; return;
label_A008:; return;
label_A00A:; return;
label_A00D:; return;
label_A010:; return;
label_A013:; return;
label_A015:; return;
label_A017:; return;
label_A019:; return;
label_A01A:; return;
label_A01C:; return;
label_A01F:; return;
label_A021:; return;
label_A023:; return;
label_A024:; return;
label_A025:; return;
label_A026:; return;
label_A028:; return;
label_A02A:; return;
label_A02C:; return;
label_A02E:; return;
label_A030:; return;
label_A032:; return;
label_A035:; return;
label_A037:; return;
label_A03A:; return;
label_A03D:; return;
label_A040:; return;
label_A043:; return;
label_A046:; return;
label_A049:; return;
label_A04B:; return;
label_A04D:; return;
label_A04F:; return;
label_A052:; return;
label_A054:; return;
label_A056:; return;
label_A057:; return;
label_A05A:; return;
label_A05D:; return;
label_A05F:; return;
label_A061:; return;
label_A064:; return;
label_A067:; return;
label_A069:; return;
label_A06B:; return;
label_A06E:; return;
label_A071:; return;
label_A073:; return;
label_A075:; return;
label_A078:; return;
label_A07B:; return;
label_A07D:; return;
label_A07F:; return;
label_A082:; return;
label_A085:; return;
label_A087:; return;
label_A089:; return;
label_A08C:; return;
label_A08F:; return;
label_A091:; return;
label_A093:; return;
label_A096:; return;
label_A099:; return;
label_A09B:; return;
label_A09D:; return;
label_A0A0:; return;
label_A0A3:; return;
label_A0A5:; return;
label_A0A7:; return;
label_A0AA:; return;
label_A0AD:; return;
label_A0B0:; return;
label_A0B1:; return;
label_A0B2:; return;
label_A0B4:; return;
label_A0B7:; return;
label_A0B8:; return;
label_A0B9:; return;
label_A0BC:; return;
label_A0BD:; return;
label_A0BF:; return;
label_A0C1:; return;
label_A0C4:; return;
label_A0C6:; return;
label_A0C8:; return;
label_A0CB:; return;
label_A0CC:; return;
label_A0CF:; return;
label_A0D1:; return;
label_A0D3:; return;
label_A0D6:; return;
label_A0D9:; return;
label_A0DC:; return;
label_A0DE:; return;
label_A0E0:; return;
label_A0E3:; return;
label_A0E5:; return;
label_A0E7:; return;
label_A0E9:; return;
label_A0EB:; return;
label_A0ED:; return;
label_A0EF:; return;
label_A0F1:; return;
label_A0F3:; return;
label_A0F5:; return;
label_A0F7:; return;
label_A0F9:; return;
label_A0FB:; return;
label_A0FD:; return;
label_A0FF:; return;
label_A101:; return;
label_A103:; return;
label_A106:; return;
label_A108:; return;
label_A10A:; return;
label_A10C:; return;
label_A10E:; return;
label_A111:; return;
label_A112:; return;
label_A115:; return;
label_A116:; return;
label_A119:; return;
label_A11A:; return;
label_A11D:; return;
label_A11F:; return;
label_A121:; return;
label_A124:; return;
label_A126:; return;
label_A128:; return;
label_A12A:; return;
label_A12C:; return;
label_A12F:; return;
label_A131:; return;
label_A134:; return;
label_A136:; return;
label_A138:; return;
label_A13A:; return;
label_A13C:; return;
label_A13F:; return;
label_A141:; return;
label_A143:; return;
label_A145:; return;
label_A147:; return;
label_A14A:; return;
label_A14B:; return;
label_A14D:; return;
label_A14F:; return;
label_A150:; return;
label_A152:; return;
label_A155:; return;
label_A157:; return;
label_A159:; return;
label_A15B:; return;
label_A15D:; return;
label_A15F:; return;
label_A162:; return;
label_A165:; return;
label_A167:; return;
label_A169:; return;
label_A16C:; return;
label_A16F:; return;
label_A171:; return;
label_A173:; return;
label_A176:; return;
label_A179:; return;
label_A17B:; return;
label_A17D:; return;
label_A180:; return;
label_A183:; return;
label_A185:; return;
label_A187:; return;
label_A18A:; return;
label_A18D:; return;
label_A18F:; return;
label_A191:; return;
label_A194:; return;
label_A197:; return;
label_A199:; return;
label_A19B:; return;
label_A19E:; return;
label_A1A1:; return;
label_A1A3:; return;
label_A1A5:; return;
label_A1A8:; return;
label_A1AB:; return;
label_A1AD:; return;
label_A1AF:; return;
label_A1B2:; return;
label_A1B5:; return;
label_A1B7:; return;
label_A1B9:; return;
label_A1BC:; return;
label_A1BF:; return;
label_A1C1:; return;
label_A1C3:; return;
label_A1C6:; return;
label_A1C9:; return;
label_A1CB:; return;
label_A1CD:; return;
label_A1D0:; return;
label_A1D3:; return;
label_A1D5:; return;
label_A1D7:; return;
label_A1DA:; return;
label_A1DD:; return;
label_A1DF:; return;
label_A1E1:; return;
label_A1E4:; return;
label_A1E7:; return;
label_A1E9:; return;
label_A1EC:; return;
label_A1ED:; return;
label_A1F0:; return;
label_A1F2:; return;
label_A1F4:; return;
label_A1F6:; return;
label_A1F7:; return;
label_A1FA:; return;
label_A1FC:; return;
label_A1FE:; return;
label_A1FF:; return;
label_A201:; return;
label_A204:; return;
label_A207:; return;
label_A209:; return;
label_A20A:; return;
label_A20D:; return;
label_A20F:; return;
label_A211:; return;
label_A214:; return;
label_A217:; return;
label_A219:; return;
label_A21B:; return;
label_A21E:; return;
label_A221:; return;
label_A223:; return;
label_A225:; return;
label_A228:; return;
label_A22B:; return;
label_A22D:; return;
label_A22F:; return;
label_A232:; return;
label_A235:; return;
label_A237:; return;
label_A239:; return;
label_A23C:; return;
label_A23F:; return;
label_A241:; return;
label_A243:; return;
label_A246:; return;
label_A249:; return;
label_A24B:; return;
label_A24D:; return;
label_A250:; return;
label_A253:; return;
label_A255:; return;
label_A257:; return;
label_A25A:; return;
label_A25D:; return;
label_A25F:; return;
label_A261:; return;
label_A264:; return;
label_A267:; return;
label_A269:; return;
label_A26B:; return;
label_A26E:; return;
label_A271:; return;
label_A273:; return;
label_A275:; return;
label_A278:; return;
label_A27B:; return;
label_A27D:; return;
label_A27F:; return;
label_A282:; return;
label_A285:; return;
label_A287:; return;
label_A289:; return;
label_A28C:; return;
label_A28F:; return;
label_A291:; return;
label_A293:; return;
label_A295:; return;
label_A298:; return;
label_A29A:; return;
label_A29C:; return;
label_A29F:; return;
label_A2A1:; return;
label_A2A4:; return;
label_A2A6:; return;
label_A2A8:; return;
label_A2AB:; return;
label_A2AE:; return;
label_A2AF:; return;
label_A2B1:; return;
label_A2B3:; return;
label_A2B5:; return;
label_A2B6:; return;
label_A2B9:; return;
label_A2BB:; return;
label_A2BD:; return;
label_A2BF:; return;
label_A2C0:; return;
label_A2C3:; return;
label_A2C4:; return;
label_A2C6:; return;
label_A2C8:; return;
label_A2CB:; return;
label_A2CE:; return;
label_A2D0:; return;
label_A2D2:; return;
label_A2D5:; return;
label_A2D8:; return;
label_A2DA:; return;
label_A2DC:; return;
label_A2DF:; return;
label_A2E0:; return;
label_A2E3:; return;
label_A2E5:; return;
label_A2E7:; return;
label_A2E9:; return;
label_A2EB:; return;
label_A2EE:; return;
label_A2F1:; return;
label_A2F4:; return;
label_A2F5:; return;
label_A2F7:; return;
label_A2F9:; return;
label_A2FA:; return;
label_A2FC:; return;
label_A2FD:; return;
label_A2FF:; return;
label_A301:; return;
label_A303:; return;
label_A306:; return;
label_A307:; return;
label_A30A:; return;
label_A30C:; return;
label_A30D:; return;
label_A30E:; return;
label_A310:; return;
label_A312:; return;
label_A315:; return;
label_A317:; return;
label_A31A:; return;
label_A31D:; return;
label_A320:; return;
label_A323:; return;
label_A326:; return;
label_A329:; return;
label_A32C:; return;
label_A32F:; return;
label_A331:; return;
label_A333:; return;
label_A336:; return;
label_A339:; return;
label_A33B:; return;
label_A33D:; return;
label_A340:; return;
label_A343:; return;
label_A345:; return;
label_A347:; return;
label_A34A:; return;
label_A34D:; return;
label_A34F:; return;
label_A351:; return;
label_A354:; return;
label_A357:; return;
label_A359:; return;
label_A35B:; return;
label_A35E:; return;
label_A361:; return;
label_A363:; return;
label_A365:; return;
label_A368:; return;
label_A36B:; return;
label_A36E:; return;
label_A370:; return;
label_A372:; return;
label_A373:; return;
label_A375:; return;
label_A377:; return;
label_A379:; return;
label_A37A:; return;
label_A37C:; return;
label_A37E:; return;
label_A380:; return;
label_A383:; return;
label_A385:; return;
label_A386:; return;
label_A388:; return;
label_A38B:; return;
label_A38D:; return;
label_A38E:; return;
label_A390:; return;
label_A392:; return;
label_A393:; return;
label_A396:; return;
label_A399:; return;
label_A39C:; return;
label_A39F:; return;
label_A3A2:; return;
label_A3A5:; return;
label_A3A8:; return;
label_A3AB:; return;
label_A3AD:; return;
label_A3AF:; return;
label_A3B2:; return;
label_A3B5:; return;
label_A3B7:; return;
label_A3B9:; return;
label_A3BC:; return;
label_A3BF:; return;
label_A3C1:; return;
label_A3C3:; return;
label_A3C6:; return;
label_A3C9:; return;
label_A3CB:; return;
label_A3CD:; return;
label_A3D0:; return;
label_A3D3:; return;
label_A3D5:; return;
label_A3D7:; return;
label_A3DA:; return;
label_A3DD:; return;
label_A3DF:; return;
label_A3E1:; return;
label_A3E4:; return;
label_A3E7:; return;
label_A3E9:; return;
label_A3EB:; return;
label_A3EE:; return;
label_A3F1:; return;
label_A3F3:; return;
label_A3F5:; return;
label_A3F8:; return;
label_A3FB:; return;
label_A3FD:; return;
label_A3FF:; return;
label_A402:; return;
label_A405:; return;
label_A407:; return;
label_A409:; return;
label_A40B:; return;
label_A40E:; return;
label_A410:; return;
label_A412:; return;
label_A414:; return;
label_A415:; return;
label_A418:; return;
label_A41B:; return;
label_A41D:; return;
label_A420:; return;
label_A423:; return;
label_A426:; return;
label_A429:; return;
label_A42B:; return;
label_A42E:; return;
label_A430:; return;
label_A432:; return;
label_A435:; return;
label_A438:; return;
label_A43A:; return;
label_A43C:; return;
label_A43E:; return;
label_A441:; return;
label_A442:; return;
label_A444:; return;
label_A446:; return;
label_A449:; return;
label_A44C:; return;
label_A44E:; return;
label_A450:; return;
label_A453:; return;
label_A456:; return;
label_A458:; return;
label_A45A:; return;
label_A45D:; return;
label_A460:; return;
label_A462:; return;
label_A464:; return;
label_A467:; return;
label_A46A:; return;
label_A46C:; return;
label_A46E:; return;
label_A471:; return;
label_A474:; return;
label_A476:; return;
label_A478:; return;
label_A47B:; return;
label_A47E:; return;
label_A480:; return;
label_A482:; return;
label_A484:; return;
label_A487:; return;
label_A489:; return;
label_A48A:; return;
label_A48B:; return;
label_A48C:; return;
label_A48E:; return;
label_A490:; return;
label_A491:; return;
label_A492:; return;
label_A495:; return;
label_A497:; return;
label_A499:; return;
label_A49B:; return;
label_A49C:; return;
label_A49F:; return;
label_A4A2:; return;
label_A4A5:; return;
label_A4A8:; return;
label_A4AB:; return;
label_A4AE:; return;
label_A4B1:; return;
label_A4B4:; return;
label_A4B6:; return;
label_A4B8:; return;
label_A4BB:; return;
label_A4BE:; return;
label_A4C0:; return;
label_A4C2:; return;
label_A4C5:; return;
label_A4C8:; return;
label_A4CA:; return;
label_A4CC:; return;
label_A4CF:; return;
label_A4D2:; return;
label_A4D4:; return;
label_A4D6:; return;
label_A4D9:; return;
label_A4DC:; return;
label_A4DE:; return;
label_A4E0:; return;
label_A4E3:; return;
label_A4E6:; return;
label_A4E8:; return;
label_A4EA:; return;
label_A4EC:; return;
label_A4EF:; return;
label_A4F0:; return;
label_A4F2:; return;
label_A4F4:; return;
label_A4F7:; return;
label_A4FA:; return;
label_A4FC:; return;
label_A4FE:; return;
label_A501:; return;
label_A504:; return;
label_A506:; return;
label_A508:; return;
label_A50B:; return;
label_A50E:; return;
label_A510:; return;
label_A512:; return;
label_A514:; return;
label_A516:; return;
label_A517:; return;
label_A51A:; return;
label_A51C:; return;
label_A51F:; return;
label_A520:; return;
label_A523:; return;
label_A524:; return;
label_A525:; return;
label_A527:; return;
label_A52A:; return;
label_A52D:; return;
label_A530:; return;
label_A532:; return;
label_A533:; return;
label_A535:; return;
label_A538:; return;
label_A53A:; return;
label_A53D:; return;
label_A53F:; return;
label_A541:; return;
label_A544:; return;
label_A547:; return;
label_A549:; return;
label_A54B:; return;
label_A54E:; return;
label_A551:; return;
label_A553:; return;
label_A555:; return;
label_A558:; return;
label_A567:; return;
label_A569:; return;
label_A56B:; return;
label_A56D:; return;
label_A56E:; return;
label_A571:; return;
label_A574:; return;
label_A577:; return;
label_A57A:; return;
label_A57C:; return;
label_A57E:; return;
label_A580:; return;
label_A583:; return;
label_A585:; return;
label_A587:; return;
label_A58A:; return;
label_A58D:; return;
label_A58F:; return;
label_A592:; return;
label_A595:; return;
label_A598:; return;
label_A59B:; return;
label_A59D:; return;
label_A59F:; return;
label_A5A2:; return;
label_A5A5:; return;
label_A5A7:; return;
label_A5A9:; return;
label_A5AC:; return;
label_A5AF:; return;
label_A5B1:; return;
label_A5B3:; return;
label_A5B6:; return;
label_A5B9:; return;
label_A5BB:; return;
label_A5BD:; return;
label_A5C0:; return;
label_A5C3:; return;
label_A5CB:; return;
label_A5CE:; return;
label_A5D1:; return;
label_A5D3:; return;
label_A5D5:; return;
label_A5D8:; return;
label_A5DB:; return;
label_A5DD:; return;
label_A5E0:; return;
label_A5E2:; return;
label_A5E4:; return;
label_A5E6:; return;
label_A5E7:; return;
label_A5E8:; return;
label_A5EB:; return;
label_A5ED:; return;
label_A5F0:; return;
label_A5F3:; return;
label_A5F5:; return;
label_A5F8:; return;
label_A5FB:; return;
label_A5FE:; return;
label_A601:; return;
label_A604:; return;
label_A606:; return;
label_A608:; return;
label_A60B:; return;
label_A60E:; return;
label_A610:; return;
label_A612:; return;
label_A615:; return;
label_A618:; return;
}

void func_9307_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9307_b10");
#endif
    func_9307_b10_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_931A_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_931A_b10");
#endif
    func_9307_b10_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_93BE_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_93BE_b10");
#endif
    func_9307_b10_body(2);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_962C_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_962C_b10");
#endif
    func_9307_b10_body(3);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_9636_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9636_b10");
#endif
    func_9307_b10_body(4);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_97A9_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_97A9_b10");
#endif
    func_9307_b10_body(5);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8E6D_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8E6D_b10");
#endif
label_8E6D:;
    /* $8E6D: 58 */ maybe_trigger_vblank(2); g_cpu.I = 0;
label_8E6E:;
    /* $8E6E: 87 */ maybe_trigger_vblank(3); nes_write(0x20, g_cpu.A & g_cpu.X); /* SAX */
label_8E70:;
    /* $8E70: CD */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x2095); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8E73:;
    /* $8E73: 21 */ maybe_trigger_vblank(6); g_cpu.A &= nes_read(nes_read16zp((0x90 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8E75:;
    /* $8E75: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0E77); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x904A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8E75, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8E78:;
    /* $8E78: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0E7A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9016, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8E78, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8E7B:;
    /* $8E7B: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0E7D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8E7B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8E7E:;
    /* $8E7E: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8E85; }
label_8E80:;
    /* $8E80: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_8E82:;
    /* $8E82: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_8E85:;
    /* $8E85: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 10); return;
}

void func_A947_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A947_b10");
#endif
label_A947:;
    /* $A947: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_A948:;
    /* $A948: 8C */ maybe_trigger_vblank(4); nes_write(0x1520, g_cpu.Y);
label_A94B:;
    /* $A94B: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_A94C:;
    /* $A94C: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A953; }
label_A94E:;
    /* $A94E: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_A950:;
    /* $A950: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A953:;
    /* $A953: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 10); return;
}

void func_85FE_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_85FE_b10");
#endif
label_85FE:;
    /* $85FE: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_85FF:;
    /* $85FF: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8601:;
    /* $8601: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x0599), 10); return; }
label_8603:;
    /* $8603: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x06; g_cpu.C=(g_cpu.A>=0x06)?1:0; FLAG_NZ(r&0xFF); }
label_8605:;
    /* $8605: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x02); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8607:;
    /* $8607: 11 */ maybe_trigger_vblank(5); g_cpu.A |= nes_read((nes_read16zp(0x6A) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8609:;
    /* $8609: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x01); FLAG_NZ(g_cpu.A);
label_860B:;
    /* $860B: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x05CD), 10); return; }
label_860D:;
    /* $860D: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x0A); FLAG_NZ(g_cpu.X);
label_860F:;
    /* $860F: 1D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0xD0A6 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8612:;
    /* $8612: 4B */ maybe_trigger_vblank(2); g_cpu.A &= 0xDE; g_cpu.C=g_cpu.A&1; g_cpu.A>>=1; FLAG_NZ(g_cpu.A);
label_8614:;
    /* $8614: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFB16 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8617:;
    /* $8617: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8619:;
    /* $8619: BF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0x0DD0 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_861C:;
    /* $861C: DF */ maybe_trigger_vblank(7); { uint16_t a=(0xD000 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_861F:;
    /* $861F: EA */ maybe_trigger_vblank(2); /* NOP */
label_8620:;
    /* $8620: 99 */ maybe_trigger_vblank(5); nes_write((0x0008 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8623:;
    /* $8623: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8625:;
    /* $8625: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0672), 10); return; }
label_8627:;
    /* $8627: DE */ maybe_trigger_vblank(7); { uint16_t a=(0xD61A + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_862A:;
    /* $862A: DC */ maybe_trigger_vblank(4); (void)nes_read((0x508F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_862D:;
    /* $862D: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xA2; FLAG_NZ(g_cpu.X);
label_862F:;
    /* $862F: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x19; FLAG_NZ(g_cpu.X);
label_8631:;
    /* $8631: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x061D), 10); return; }
label_8633:;
    /* $8633: 99 */ maybe_trigger_vblank(5); nes_write((0x0008 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8636:;
    /* $8636: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8638:;
    /* $8638: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0685), 10); return; }
label_863A:;
    /* $863A: DE */ maybe_trigger_vblank(7); { uint16_t a=(0xD61A + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_863D:;
    /* $863D: DC */ maybe_trigger_vblank(4); (void)nes_read((0x508F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8640:;
    /* $8640: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xA2; FLAG_NZ(g_cpu.X);
label_8642:;
    /* $8642: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x19; FLAG_NZ(g_cpu.X);
label_8644:;
    /* $8644: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0630), 10); return; }
label_8646:;
    /* $8646: 99 */ maybe_trigger_vblank(5); nes_write((0x0008 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8649:;
    /* $8649: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x00); FLAG_NZ(g_cpu.A);
label_864B:;
    /* $864B: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0698), 10); return; }
label_864D:;
    /* $864D: DE */ maybe_trigger_vblank(7); { uint16_t a=(0xD61A + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8650:;
    /* $8650: DC */ maybe_trigger_vblank(4); (void)nes_read((0x788F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8653:;
    /* $8653: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xA2; FLAG_NZ(g_cpu.X);
label_8655:;
    /* $8655: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x19; FLAG_NZ(g_cpu.X);
label_8657:;
    /* $8657: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0643), 10); return; }
label_8659:;
    /* $8659: 99 */ maybe_trigger_vblank(5); nes_write((0x0008 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_865C:;
    /* $865C: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x00); FLAG_NZ(g_cpu.A);
label_865E:;
    /* $865E: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_86AB; }
label_8660:;
    /* $8660: DE */ maybe_trigger_vblank(7); { uint16_t a=(0xD61A + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8663:;
    /* $8663: DC */ maybe_trigger_vblank(4); (void)nes_read((0x7A8F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8666:;
    /* $8666: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xA2; FLAG_NZ(g_cpu.X);
label_8668:;
    /* $8668: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x19; FLAG_NZ(g_cpu.X);
label_866A:;
    /* $866A: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0656), 10); return; }
label_866C:;
    /* $866C: 99 */ maybe_trigger_vblank(5); nes_write((0x0008 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_866F:;
    /* $866F: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8671:;
    /* $8671: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_86BE; }
label_8673:;
    /* $8673: DE */ maybe_trigger_vblank(7); { uint16_t a=(0xD61A + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8676:;
    /* $8676: DC */ maybe_trigger_vblank(4); (void)nes_read((0x688F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8679:;
    /* $8679: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xA2; FLAG_NZ(g_cpu.X);
label_867B:;
    /* $867B: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x19; FLAG_NZ(g_cpu.X);
label_867D:;
    /* $867D: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0669), 10); return; }
label_867F:;
    /* $867F: 99 */ maybe_trigger_vblank(5); nes_write((0x0008 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8682:;
    /* $8682: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8684:;
    /* $8684: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x06D1), 10); return; }
label_8686:;
    /* $8686: DE */ maybe_trigger_vblank(7); { uint16_t a=(0xDC1A + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8689:;
    /* $8689: DC */ maybe_trigger_vblank(4); (void)nes_read((0x6A8F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_868C:;
    /* $868C: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0xA4); FLAG_NZ(g_cpu.Y);
label_868E:;
    /* $868E: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x19); FLAG_NZ(g_cpu.Y);
label_8690:;
    /* $8690: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xBA); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8692:;
    /* $8692: B2 */ maybe_trigger_vblank(2); /* ILLEGAL $B2 — skip 1 */
label_8693:;
    /* $8693: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_8694:;
    /* $8694: D6 */ maybe_trigger_vblank(6); { uint16_t a=(0xDC + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8696:;
    /* $8696: 8F */ maybe_trigger_vblank(4); nes_write(0x9338, g_cpu.A & g_cpu.X); /* SAX */
label_8699:;
    /* $8699: 93 */ maybe_trigger_vblank(6); /* ILLEGAL $93 — skip 2 */
label_869B:;
    /* $869B: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x05; g_cpu.C=(g_cpu.X>=0x05)?1:0; FLAG_NZ(r&0xFF); }
label_869D:;
    /* $869D: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x869D); return;
label_869E:;
    /* $869E: 19 */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0x52D0 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_86A1:;
    /* $86A1: 99 */ maybe_trigger_vblank(5); nes_write((0x0000 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_86A4:;
    /* $86A4: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x00 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_86A6:;
    /* $86A6: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x10; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_86A8:;
    /* $86A8: 1A */ maybe_trigger_vblank(2); /* NOP */
label_86A9:;
    /* $86A9: 76 */ maybe_trigger_vblank(6); { uint16_t a=(0x86 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_86AB:;
    /* $86AB: 1A */ maybe_trigger_vblank(2); /* NOP */
label_86AC:;
    /* $86AC: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x068A), 10); return; }
label_86AE:;
    /* $86AE: 8F */ maybe_trigger_vblank(4); nes_write(0x1100, g_cpu.A & g_cpu.X); /* SAX */
label_86B1:;
    /* $86B1: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x05; g_cpu.C=(g_cpu.X>=0x05)?1:0; FLAG_NZ(r&0xFF); }
label_86B3:;
    /* $86B3: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_86B4:;
    /* $86B4: 19 */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0x2001 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_86B7:;
    /* $86B7: 16 */ maybe_trigger_vblank(6); { uint16_t a=(0x03 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_86B9:;
    /* $86B9: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x02; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_86BB:;
    /* $86BB: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_86BC:;
    /* $86BC: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x01; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_86BE:;
    /* $86BE: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_86BF:;
    /* $86BF: 0C */ maybe_trigger_vblank(4); (void)nes_read(0x00A0); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_86C2:;
    /* $86C2: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x056C); FLAG_NZ(g_cpu.A);
label_86C5:;
    /* $86C5: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x10; g_cpu.C=(g_cpu.A>=0x10)?1:0; FLAG_NZ(r&0xFF); }
label_86C7:;
    /* $86C7: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_86CA; }
label_86C9:;
    /* $86C9: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_86CA:;
    /* $86CA: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_86CB:;
    /* $86CB: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_86CC:; return;
label_86CF:; return;
label_86D2:; return;
label_86D4:; return;
label_86D6:; return;
label_86D8:; return;
label_86DA:; return;
label_86DC:; return;
label_86DD:; return;
label_86DF:; return;
label_86E1:; return;
label_86E2:; return;
label_86E4:; return;
label_86E6:; return;
label_86E7:; return;
label_86E9:; return;
label_86EB:; return;
label_86EC:; return;
label_86EE:; return;
label_86F0:; return;
label_86F1:; return;
label_86F3:; return;
label_86F5:; return;
label_86F7:; return;
label_86F9:; return;
label_86FA:; return;
label_86FC:; return;
label_86FE:; return;
label_86FF:; return;
label_8700:; return;
label_8702:; return;
label_8703:; return;
label_8705:; return;
label_8707:; return;
label_8709:; return;
label_870B:; return;
label_870E:; return;
label_8710:; return;
label_8711:; return;
label_8713:; return;
label_8715:; return;
label_8717:; return;
label_871A:; return;
label_871C:; return;
label_871F:; return;
label_8722:; return;
label_8724:; return;
label_8727:; return;
label_8756:; return;
label_8757:; return;
label_8759:; return;
label_875C:; return;
label_875F:; return;
label_8762:; return;
label_8765:; return;
label_8767:; return;
label_8769:; return;
label_876B:; return;
label_876C:; return;
label_876D:; return;
label_876F:; return;
label_8771:; return;
label_8774:; return;
label_8776:; return;
label_8777:; return;
label_8778:; return;
label_877B:; return;
label_877D:; return;
label_877F:; return;
label_8781:; return;
label_8783:; return;
label_8785:; return;
label_8788:; return;
label_878A:; return;
label_878C:; return;
label_878D:; return;
label_878F:; return;
label_8791:; return;
label_8793:; return;
label_8796:; return;
label_8797:; return;
label_8799:; return;
label_879B:; return;
label_879E:; return;
label_87A1:; return;
label_87A4:; return;
label_87A7:; return;
label_87AA:; return;
label_87AC:; return;
label_87AE:; return;
label_87B1:; return;
label_87B4:; return;
label_87B6:; return;
label_87B8:; return;
label_87BB:; return;
label_87BE:; return;
label_87C0:; return;
label_87C2:; return;
label_87C5:; return;
label_87C8:; return;
label_87CA:; return;
label_87CC:; return;
label_87CF:; return;
label_87D2:; return;
label_87D4:; return;
label_87D6:; return;
label_87D9:; return;
label_87DC:; return;
label_87DE:; return;
label_87E0:; return;
label_87E3:; return;
label_87E6:; return;
label_87E8:; return;
label_87EA:; return;
label_87ED:; return;
label_87F0:; return;
label_87F2:; return;
label_87F4:; return;
label_87F7:; return;
label_87FA:; return;
label_87FC:; return;
label_87FE:; return;
label_8801:; return;
label_8804:; return;
label_8807:; return;
label_8808:; return;
label_8809:; return;
label_880C:; return;
label_880F:; return;
label_8810:; return;
label_8811:; return;
label_8812:; return;
label_8814:; return;
label_8815:; return;
label_8816:; return;
label_8819:; return;
label_881A:; return;
label_881D:; return;
label_881F:; return;
label_8821:; return;
label_8823:; return;
label_8825:; return;
label_8828:; return;
label_882A:; return;
label_882C:; return;
label_882E:; return;
label_8830:; return;
label_8831:; return;
label_8832:; return;
label_8834:; return;
label_8836:; return;
label_8839:; return;
label_883B:; return;
label_883D:; return;
label_8840:; return;
label_8841:; return;
label_8844:; return;
label_8845:; return;
label_8848:; return;
label_8849:; return;
label_884C:; return;
label_884D:; return;
label_8850:; return;
label_8851:; return;
label_8852:; return;
label_8853:; return;
label_8855:; return;
label_8857:; return;
label_8859:; return;
label_885C:; return;
label_885D:; return;
label_885F:; return;
label_8862:; return;
label_8863:; return;
label_8864:; return;
label_8867:; return;
label_8868:; return;
label_886A:; return;
label_886B:; return;
label_886E:; return;
label_886F:; return;
label_8872:; return;
label_8873:; return;
label_8876:; return;
label_8877:; return;
label_887A:; return;
label_887C:; return;
label_887D:; return;
label_887F:; return;
label_8882:; return;
label_8884:; return;
label_8886:; return;
label_8888:; return;
label_888A:; return;
label_888D:; return;
label_888F:; return;
label_8892:; return;
label_8894:; return;
label_8896:; return;
label_8898:; return;
label_889A:; return;
label_889D:; return;
label_889F:; return;
label_88A1:; return;
label_88A4:; return;
label_88A7:; return;
label_88A8:; return;
label_88AA:; return;
label_88AC:; return;
label_88AE:; return;
label_88B0:; return;
label_88B3:; return;
label_88B5:; return;
label_88B7:; return;
label_88B8:; return;
label_88B9:; return;
label_88BC:; return;
label_88BF:; return;
label_88C2:; return;
label_88C4:; return;
label_88C6:; return;
label_88C9:; return;
label_88CC:; return;
label_88CE:; return;
label_88D0:; return;
label_88D3:; return;
label_88D6:; return;
label_88D8:; return;
label_88DA:; return;
label_88DD:; return;
label_88E0:; return;
label_88E2:; return;
label_88E4:; return;
label_88E7:; return;
label_88EA:; return;
label_88EC:; return;
label_88EE:; return;
label_88F1:; return;
label_88F4:; return;
label_88F6:; return;
label_88F8:; return;
label_88FB:; return;
label_88FE:; return;
label_8900:; return;
label_8902:; return;
label_8905:; return;
label_8908:; return;
label_890A:; return;
label_890C:; return;
label_890F:; return;
label_8912:; return;
label_8914:; return;
label_8916:; return;
label_8919:; return;
label_891C:; return;
label_891E:; return;
label_8920:; return;
label_8923:; return;
label_8926:; return;
label_8928:; return;
label_892A:; return;
label_892D:; return;
label_8930:; return;
label_8932:; return;
label_8934:; return;
label_8937:; return;
label_893A:; return;
label_893C:; return;
label_893F:; return;
label_8940:; return;
label_8943:; return;
label_8945:; return;
label_8947:; return;
label_8949:; return;
label_894A:; return;
label_894C:; return;
label_894E:; return;
label_8950:; return;
label_8951:; return;
label_8954:; return;
label_8957:; return;
label_895A:; return;
label_895C:; return;
label_895D:; return;
label_8960:; return;
label_8961:; return;
label_8964:; return;
label_8967:; return;
label_896A:; return;
label_896C:; return;
label_896E:; return;
label_8971:; return;
label_8974:; return;
label_8976:; return;
label_8978:; return;
label_897B:; return;
label_897E:; return;
label_8980:; return;
label_8982:; return;
label_8985:; return;
label_8988:; return;
label_898A:; return;
label_898C:; return;
label_898F:; return;
label_8992:; return;
label_8994:; return;
label_8996:; return;
label_8999:; return;
label_899C:; return;
label_899E:; return;
label_89A0:; return;
label_89A3:; return;
label_89A6:; return;
label_89A8:; return;
label_89AA:; return;
label_89AD:; return;
label_89B0:; return;
label_89B2:; return;
label_89B4:; return;
label_89B7:; return;
label_89BA:; return;
label_89BC:; return;
label_89BE:; return;
label_89C1:; return;
label_89C4:; return;
label_89C6:; return;
label_89C8:; return;
label_89CB:; return;
label_89CE:; return;
label_89D0:; return;
label_89D2:; return;
label_89D5:; return;
label_89D8:; return;
label_89DA:; return;
label_89DC:; return;
label_89DE:; return;
label_89E1:; return;
label_89E3:; return;
label_89E5:; return;
label_89E8:; return;
label_89EA:; return;
label_89ED:; return;
label_89EF:; return;
label_89F1:; return;
label_89F4:; return;
label_89F7:; return;
label_89F8:; return;
label_89FA:; return;
label_89FC:; return;
label_89FE:; return;
label_89FF:; return;
label_8A02:; return;
label_8A04:; return;
label_8A06:; return;
label_8A08:; return;
label_8A09:; return;
label_8A0C:; return;
label_8A0D:; return;
label_8A0F:; return;
label_8A11:; return;
label_8A14:; return;
label_8A17:; return;
label_8A19:; return;
label_8A1B:; return;
label_8A1E:; return;
label_8A21:; return;
label_8A23:; return;
label_8A25:; return;
label_8A28:; return;
label_8A29:; return;
label_8A2C:; return;
label_8A2E:; return;
label_8A30:; return;
label_8A33:; return;
label_8A35:; return;
label_8A36:; return;
label_8A38:; return;
label_8A3A:; return;
label_8A3D:; return;
label_8A3E:; return;
label_8A40:; return;
label_8A42:; return;
label_8A43:; return;
label_8A45:; return;
label_8A46:; return;
label_8A48:; return;
label_8A4A:; return;
label_8A4C:; return;
label_8A4F:; return;
label_8A51:; return;
label_8A53:; return;
label_8A55:; return;
label_8A57:; return;
label_8A58:; return;
label_8A5A:; return;
label_8A5D:; return;
label_8A5E:; return;
label_8A5F:; return;
label_8A61:; return;
label_8A63:; return;
label_8A66:; return;
label_8A68:; return;
label_8A6B:; return;
label_8A6E:; return;
label_8A71:; return;
label_8A74:; return;
label_8A77:; return;
label_8A7A:; return;
label_8A7D:; return;
label_8A80:; return;
label_8A82:; return;
label_8A84:; return;
label_8A85:; return;
label_8A86:; return;
label_8A89:; return;
label_8A8B:; return;
label_8A8D:; return;
label_8A8F:; return;
label_8A90:; return;
label_8A93:; return;
label_8A96:; return;
label_8A98:; return;
label_8A9E:; return;
label_8AA0:; return;
label_8AA2:; return;
label_8AA5:; return;
label_8AA8:; return;
label_8AAA:; return;
label_8AAC:; return;
label_8AAF:; return;
label_8AB2:; return;
label_8AB4:; return;
label_8AB6:; return;
label_8AB9:; return;
label_8ABC:; return;
label_8ABF:; return;
label_8AC1:; return;
label_8AC3:; return;
label_8AC4:; return;
label_8AC6:; return;
label_8AC8:; return;
label_8ACA:; return;
label_8ACB:; return;
label_8ACD:; return;
label_8ACF:; return;
label_8AD1:; return;
label_8AD4:; return;
label_8AD6:; return;
label_8AD7:; return;
label_8AD9:; return;
label_8ADC:; return;
label_8ADD:; return;
label_8AE0:; return;
label_8AEE:; return;
label_8AEF:; return;
label_8AF1:; return;
label_8AF4:; return;
label_8AF7:; return;
label_8AF9:; return;
label_8AFC:; return;
label_8AFE:; return;
label_8B00:; return;
label_8B03:; return;
label_8B06:; return;
label_8B08:; return;
label_8B0A:; return;
label_8B0D:; return;
label_8B10:; return;
label_8B12:; return;
label_8B14:; return;
label_8B17:; return;
label_8B1A:; return;
label_8B1C:; return;
label_8B1E:; return;
label_8B21:; return;
label_8B24:; return;
label_8B26:; return;
label_8B28:; return;
label_8B2B:; return;
label_8B2E:; return;
label_8B30:; return;
label_8B32:; return;
label_8B35:; return;
label_8B38:; return;
label_8B3A:; return;
label_8B3C:; return;
label_8B3F:; return;
label_8B42:; return;
label_8B44:; return;
label_8B46:; return;
label_8B49:; return;
label_8B4C:; return;
label_8B4E:; return;
label_8B50:; return;
label_8B52:; return;
label_8B55:; return;
label_8B57:; return;
label_8B59:; return;
label_8B5B:; return;
label_8B5C:; return;
label_8B5F:; return;
label_8B62:; return;
label_8B64:; return;
label_8B67:; return;
label_8B6A:; return;
label_8B6C:; return;
label_8B6F:; return;
label_8B72:; return;
label_8B75:; return;
label_8B77:; return;
label_8B79:; return;
label_8B7C:; return;
label_8B7F:; return;
label_8B81:; return;
label_8B83:; return;
label_8B85:; return;
label_8B88:; return;
label_8B89:; return;
label_8B8B:; return;
label_8B8D:; return;
label_8B90:; return;
label_8B93:; return;
label_8B95:; return;
label_8B97:; return;
label_8B9A:; return;
label_8B9D:; return;
label_8B9F:; return;
label_8BA1:; return;
label_8BA4:; return;
label_8BA7:; return;
label_8BA9:; return;
label_8BAB:; return;
label_8BAE:; return;
label_8BB1:; return;
label_8BB3:; return;
label_8BB5:; return;
label_8BB8:; return;
label_8BBB:; return;
label_8BBD:; return;
label_8BBF:; return;
label_8BC2:; return;
label_8BC5:; return;
label_8BC7:; return;
label_8BC9:; return;
label_8BCB:; return;
label_8BCE:; return;
label_8BD0:; return;
label_8BD1:; return;
label_8BD2:; return;
label_8BD3:; return;
label_8BD5:; return;
label_8BD7:; return;
label_8BD8:; return;
label_8BD9:; return;
label_8BDC:; return;
label_8BDE:; return;
label_8BE0:; return;
label_8BE2:; return;
label_8BE3:; return;
label_8BE6:; return;
label_8BE9:; return;
label_8BEC:; return;
label_8BEF:; return;
label_8BF2:; return;
label_8BF5:; return;
label_8BF8:; return;
label_8BFB:; return;
label_8BFD:; return;
label_8BFF:; return;
label_8C02:; return;
label_8C05:; return;
label_8C07:; return;
label_8C09:; return;
label_8C0C:; return;
label_8C0F:; return;
label_8C11:; return;
label_8C13:; return;
label_8C16:; return;
label_8C19:; return;
label_8C1B:; return;
label_8C1D:; return;
label_8C20:; return;
label_8C23:; return;
label_8C25:; return;
label_8C27:; return;
label_8C2A:; return;
label_8C2D:; return;
label_8C2F:; return;
label_8C31:; return;
label_8C33:; return;
label_8C36:; return;
label_8C38:; return;
label_8C3A:; return;
label_8C3C:; return;
label_8C3D:; return;
label_8C40:; return;
label_8C41:; return;
label_8C43:; return;
label_8C45:; return;
label_8C48:; return;
label_8C4B:; return;
label_8C4D:; return;
label_8C4F:; return;
label_8C51:; return;
label_8C53:; return;
label_8C54:; return;
label_8C57:; return;
label_8C59:; return;
label_8C5C:; return;
label_8C5D:; return;
label_8C60:; return;
label_8C61:; return;
label_8C62:; return;
label_8C64:; return;
label_8C67:; return;
label_8C6A:; return;
label_8C6D:; return;
label_8C6F:; return;
label_8C70:; return;
label_8C72:; return;
label_8C75:; return;
label_8C77:; return;
label_8C7A:; return;
label_8C7C:; return;
label_8C7E:; return;
label_8C81:; return;
label_8C84:; return;
label_8C86:; return;
label_8C88:; return;
label_8C8B:; return;
label_8C8E:; return;
label_8C90:; return;
label_8C92:; return;
label_8C95:; return;
label_8CA4:; return;
label_8CA6:; return;
label_8CA8:; return;
label_8CAA:; return;
label_8CAB:; return;
label_8CAE:; return;
label_8CB1:; return;
label_8CB4:; return;
label_8CB7:; return;
label_8CB9:; return;
label_8CBB:; return;
label_8CBD:; return;
label_8CC0:; return;
label_8CC2:; return;
label_8CC4:; return;
label_8CC7:; return;
label_8CCA:; return;
label_8CCC:; return;
label_8CCF:; return;
label_8CD2:; return;
label_8CD5:; return;
label_8CD8:; return;
label_8CDA:; return;
label_8CDC:; return;
label_8CDF:; return;
label_8CE2:; return;
label_8CE4:; return;
label_8CE6:; return;
label_8CE9:; return;
label_8CEC:; return;
label_8CEE:; return;
label_8CF0:; return;
label_8CF3:; return;
label_8CF6:; return;
label_8CF8:; return;
label_8CFA:; return;
label_8CFD:; return;
label_8D00:; return;
label_8D08:; return;
label_8D0B:; return;
label_8D0E:; return;
label_8D10:; return;
label_8D12:; return;
label_8D15:; return;
label_8D17:; return;
label_8D19:; return;
label_8D1A:; return;
label_8D1D:; return;
label_8D1F:; return;
label_8D21:; return;
label_8D23:; return;
label_8D24:; return;
label_8D26:; return;
label_8D29:; return;
label_8D2C:; return;
label_8D2F:; return;
label_8D31:; return;
label_8D34:; return;
label_8D37:; return;
label_8D3A:; return;
label_8D3D:; return;
label_8D40:; return;
label_8D42:; return;
label_8D44:; return;
label_8D47:; return;
label_8D4A:; return;
label_8D4C:; return;
label_8D4E:; return;
label_8D51:; return;
label_8D54:; return;
label_8D56:; return;
label_8D58:; return;
label_8D5B:; return;
label_8D5D:; return;
label_8D5F:; return;
label_8D61:; return;
label_8D62:; return;
label_8D64:; return;
label_8D65:; return;
label_8D68:; return;
label_8D6B:; return;
label_8D6D:; return;
label_8D70:; return;
label_8D72:; return;
label_8D75:; return;
label_8D77:; return;
label_8D79:; return;
label_8D7B:; return;
label_8D7D:; return;
label_8D80:; return;
label_8D82:; return;
label_8D84:; return;
label_8D86:; return;
label_8D87:; return;
label_8D89:; return;
label_8D8B:; return;
label_8D8E:; return;
label_8D8F:; return;
label_8D90:; return;
label_8D93:; return;
label_8D95:; return;
label_8D97:; return;
label_8D99:; return;
label_8D9A:; return;
label_8D9C:; return;
label_8D9F:; return;
label_8DA2:; return;
label_8DA4:; return;
label_8DA7:; return;
label_8DA8:; return;
label_8DAA:; return;
label_8DAB:; return;
label_8DAE:; return;
label_8DB0:; return;
label_8DB2:; return;
label_8DB5:; return;
label_8DB7:; return;
label_8DB9:; return;
label_8DBC:; return;
label_8DBE:; return;
label_8DC1:; return;
label_8DC3:; return;
label_8DC5:; return;
label_8DC8:; return;
label_8DCB:; return;
label_8DCE:; return;
label_8DD1:; return;
label_8DD4:; return;
label_8DD7:; return;
label_8DD9:; return;
label_8DDB:; return;
label_8DDD:; return;
label_8DDF:; return;
label_8DE1:; return;
label_8DE3:; return;
label_8DE5:; return;
label_8DE7:; return;
label_8DE9:; return;
label_8DEB:; return;
label_8DEE:; return;
label_8DEF:; return;
label_8DF0:; return;
label_8DF3:; return;
label_8DF6:; return;
label_8DF9:; return;
label_8DFC:; return;
label_8DFF:; return;
label_8E00:; return;
label_8E02:; return;
label_8E04:; return;
label_8E05:; return;
label_8E08:; return;
label_8E09:; return;
label_8E0C:; return;
label_8E0D:; return;
label_8E10:; return;
label_8E13:; return;
label_8E15:; return;
label_8E18:; return;
label_8E1B:; return;
label_8E1D:; return;
label_8E20:; return;
label_8E22:; return;
label_8E24:; return;
label_8E26:; return;
label_8E29:; return;
label_8E2B:; return;
label_8E2D:; return;
label_8E2F:; return;
label_8E32:; return;
label_8E35:; return;
label_8E37:; return;
label_8E39:; return;
label_8E3B:; return;
label_8E3E:; return;
label_8E40:; return;
label_8E42:; return;
label_8E45:; return;
label_8E48:; return;
label_8E49:; return;
label_8E4C:; return;
label_8E4E:; return;
label_8E4F:; return;
label_8E50:; return;
label_8E52:; return;
label_8E55:; return;
label_8E56:; return;
label_8E59:; return;
label_8E5A:; return;
label_8E5C:; return;
label_8E5E:; return;
label_8E5F:; return;
label_8E62:; return;
label_8E63:; return;
label_8E66:; return;
label_8E69:; return;
label_8E6C:; return;
label_8E6F:; return;
label_8E72:; return;
label_8E75:; return;
label_8E78:; return;
label_8E7B:; return;
label_8E7E:; return;
label_8E80:; return;
label_8E82:; return;
label_8E85:; return;
label_8E9D:; return;
label_8E9E:; return;
label_8EA1:; return;
label_8EA4:; return;
label_8EA7:; return;
label_8EAA:; return;
label_8EAD:; return;
label_8EB0:; return;
label_8EB3:; return;
label_8EB6:; return;
label_8EB9:; return;
label_8EBC:; return;
label_8EBE:; return;
label_8EC0:; return;
label_8EC3:; return;
label_8EC6:; return;
label_8EC8:; return;
label_8ECA:; return;
label_8ECD:; return;
label_8ED0:; return;
label_8ED2:; return;
label_8ED4:; return;
label_8ED7:; return;
label_8EDA:; return;
label_8EDC:; return;
label_8EDE:; return;
label_8EDF:; return;
label_8EE2:; return;
label_8EE4:; return;
label_8EE6:; return;
label_8EE8:; return;
label_8EEA:; return;
label_8EEC:; return;
label_8EEE:; return;
label_8EF1:; return;
label_8EF4:; return;
label_8EF7:; return;
label_8EFA:; return;
label_8EFD:; return;
label_8F00:; return;
label_8F03:; return;
label_8F06:; return;
label_8F09:; return;
label_8F0C:; return;
label_8F0E:; return;
label_8F10:; return;
label_8F13:; return;
label_8F16:; return;
label_8F18:; return;
label_8F1A:; return;
label_8F1D:; return;
label_8F20:; return;
label_8F22:; return;
label_8F24:; return;
label_8F27:; return;
label_8F2A:; return;
label_8F2C:; return;
label_8F2E:; return;
label_8F31:; return;
label_8F36:; return;
label_8F38:; return;
label_8F3A:; return;
label_8F3B:; return;
label_8F3C:; return;
label_8F3D:; return;
label_8F40:; return;
label_8F42:; return;
label_8F44:; return;
label_8F45:; return;
label_8F47:; return;
label_8F4A:; return;
label_8F4D:; return;
label_8F50:; return;
label_8F53:; return;
label_8F56:; return;
label_8F59:; return;
label_8F5C:; return;
label_8F5F:; return;
label_8F62:; return;
label_8F65:; return;
label_8F68:; return;
label_8F6A:; return;
label_8F6C:; return;
label_8F6F:; return;
label_8F72:; return;
label_8F74:; return;
label_8F76:; return;
label_8F79:; return;
label_8F7C:; return;
label_8F7E:; return;
label_8F80:; return;
label_8F83:; return;
label_8F86:; return;
label_8F88:; return;
label_8F8A:; return;
label_8F8B:; return;
label_8F8D:; return;
label_8F8F:; return;
label_8F90:; return;
label_8F93:; return;
label_8F95:; return;
label_8F97:; return;
label_8F9A:; return;
label_8F9D:; return;
label_8F9F:; return;
label_8FA1:; return;
label_8FA2:; return;
label_8FA5:; return;
label_8FA8:; return;
label_8FAA:; return;
label_8FAC:; return;
label_8FAD:; return;
label_8FAF:; return;
label_8FB0:; return;
label_8FB3:; return;
label_8FB6:; return;
label_8FB8:; return;
label_8FB9:; return;
label_8FBB:; return;
label_8FBE:; return;
label_8FC0:; return;
label_8FC3:; return;
label_8FC6:; return;
label_8FC9:; return;
label_8FCB:; return;
label_8FCD:; return;
label_8FD0:; return;
label_8FE2:; return;
label_8FE4:; return;
label_8FE6:; return;
label_8FE7:; return;
label_8FE9:; return;
label_8FEB:; return;
label_8FEC:; return;
label_8FEE:; return;
label_8FF0:; return;
label_8FF2:; return;
label_8FF3:; return;
label_8FF5:; return;
label_8FF7:; return;
label_8FF9:; return;
label_8FFC:; return;
label_8FFD:; return;
label_8FFF:; return;
label_9001:; return;
label_9004:; return;
label_9007:; return;
label_900A:; return;
label_900D:; return;
label_9010:; return;
label_9012:; return;
label_9014:; return;
label_9017:; return;
label_901A:; return;
label_901C:; return;
label_901E:; return;
label_9021:; return;
label_9024:; return;
label_9026:; return;
label_9028:; return;
label_902B:; return;
label_902E:; return;
label_9030:; return;
label_9032:; return;
label_9035:; return;
label_9038:; return;
label_903A:; return;
label_903C:; return;
label_903F:; return;
label_9042:; return;
label_9044:; return;
label_9046:; return;
label_9048:; return;
label_904A:; return;
label_904B:; return;
label_904D:; return;
label_904F:; return;
label_9051:; return;
label_9054:; return;
label_9056:; return;
label_9058:; return;
label_905A:; return;
label_905C:; return;
label_905E:; return;
label_9060:; return;
label_9062:; return;
label_9064:; return;
label_9066:; return;
label_9068:; return;
label_906B:; return;
label_906C:; return;
label_906D:; return;
label_906E:; return;
label_906F:; return;
label_9071:; return;
label_9073:; return;
label_9076:; return;
label_9078:; return;
label_907A:; return;
label_907C:; return;
label_907E:; return;
label_9081:; return;
label_9083:; return;
label_9084:; return;
label_9086:; return;
label_9088:; return;
label_908B:; return;
label_908C:; return;
label_908D:; return;
label_908F:; return;
label_9090:; return;
label_9092:; return;
label_9095:; return;
label_9098:; return;
label_909B:; return;
label_909E:; return;
label_90A0:; return;
label_90A2:; return;
label_90A5:; return;
label_90A8:; return;
label_90AA:; return;
label_90AC:; return;
label_90AF:; return;
label_90B2:; return;
label_90B4:; return;
label_90B6:; return;
label_90B9:; return;
label_90BC:; return;
label_90BE:; return;
label_90C0:; return;
label_90C3:; return;
label_90C6:; return;
label_90C8:; return;
label_90CA:; return;
label_90CC:; return;
label_90CF:; return;
label_90D0:; return;
label_90D2:; return;
label_90D4:; return;
label_90D6:; return;
label_90D9:; return;
label_90DA:; return;
label_90DC:; return;
label_90DE:; return;
label_90E1:; return;
label_90E4:; return;
label_90E6:; return;
label_90E8:; return;
label_90EB:; return;
label_90EE:; return;
label_90F0:; return;
label_90F2:; return;
label_90F4:; return;
label_90F6:; return;
label_90F7:; return;
label_90F9:; return;
label_90FB:; return;
label_90FD:; return;
label_9100:; return;
label_9102:; return;
label_9104:; return;
label_9106:; return;
label_9108:; return;
label_910A:; return;
label_910B:; return;
label_910D:; return;
label_910F:; return;
label_9110:; return;
label_9111:; return;
label_9112:; return;
label_9114:; return;
label_9116:; return;
label_9118:; return;
label_9119:; return;
label_911B:; return;
label_911D:; return;
label_911E:; return;
label_911F:; return;
label_9120:; return;
label_9121:; return;
label_9122:; return;
label_9123:; return;
label_9125:; return;
label_9127:; return;
label_9129:; return;
label_912C:; return;
label_912F:; return;
label_9132:; return;
label_9135:; return;
label_9138:; return;
label_913B:; return;
label_913E:; return;
label_9140:; return;
label_9142:; return;
label_9145:; return;
label_9148:; return;
label_914B:; return;
label_914D:; return;
label_914F:; return;
label_9152:; return;
label_9155:; return;
label_9157:; return;
label_9159:; return;
label_915C:; return;
label_915F:; return;
label_9161:; return;
label_9163:; return;
label_9166:; return;
label_9169:; return;
label_916B:; return;
label_916D:; return;
label_9170:; return;
label_9173:; return;
label_9175:; return;
label_9177:; return;
label_9178:; return;
label_9179:; return;
label_917A:; return;
label_917C:; return;
label_917F:; return;
label_9180:; return;
label_9182:; return;
label_9185:; return;
label_9187:; return;
label_9189:; return;
label_918B:; return;
label_918D:; return;
label_918F:; return;
label_9191:; return;
label_9193:; return;
label_9194:; return;
label_9195:; return;
label_9197:; return;
label_9198:; return;
label_919A:; return;
label_919C:; return;
label_919E:; return;
label_91A0:; return;
label_91A2:; return;
label_91A5:; return;
label_91A7:; return;
label_91A8:; return;
label_91A9:; return;
label_91AB:; return;
label_91AC:; return;
label_91AE:; return;
label_91AF:; return;
label_91B0:; return;
label_91B1:; return;
label_91B2:; return;
label_91B4:; return;
label_91B6:; return;
label_91B9:; return;
label_91BA:; return;
label_91BC:; return;
label_91BE:; return;
label_91C1:; return;
label_91C3:; return;
label_91C6:; return;
label_91C9:; return;
label_91CC:; return;
label_91CE:; return;
label_91D0:; return;
label_91D2:; return;
label_91D4:; return;
label_91D6:; return;
label_91D9:; return;
label_91DB:; return;
label_91DE:; return;
label_91E0:; return;
label_91E2:; return;
label_91E5:; return;
label_91E7:; return;
label_91EA:; return;
label_91EC:; return;
label_91EE:; return;
label_91F0:; return;
label_91F1:; return;
label_91F4:; return;
label_91F6:; return;
label_91F8:; return;
label_91FA:; return;
label_91FB:; return;
label_91FE:; return;
label_9200:; return;
label_9202:; return;
label_9205:; return;
label_9207:; return;
label_9209:; return;
label_920C:; return;
label_920F:; return;
label_9211:; return;
label_9213:; return;
label_9215:; return;
label_9216:; return;
label_9218:; return;
label_921B:; return;
label_921D:; return;
label_921F:; return;
label_9222:; return;
label_9225:; return;
label_9228:; return;
label_922A:; return;
label_922C:; return;
label_922F:; return;
label_9232:; return;
label_9235:; return;
label_9238:; return;
label_923B:; return;
label_923D:; return;
label_923F:; return;
label_9240:; return;
label_9242:; return;
label_9243:; return;
label_9246:; return;
label_9248:; return;
label_924B:; return;
label_924D:; return;
label_9250:; return;
label_9251:; return;
label_9253:; return;
label_9254:; return;
label_9257:; return;
label_9259:; return;
label_925C:; return;
label_925E:; return;
label_9261:; return;
label_9262:; return;
label_9263:; return;
label_9264:; return;
label_9265:; return;
label_9266:; return;
label_9268:; return;
label_926A:; return;
label_926C:; return;
label_926E:; return;
label_926F:; return;
label_9270:; return;
label_9272:; return;
label_9274:; return;
label_9276:; return;
label_9278:; return;
label_9279:; return;
label_927A:; return;
label_927B:; return;
label_927C:; return;
label_927D:; return;
label_927E:; return;
label_927F:; return;
label_9280:; return;
label_9281:; return;
label_9282:; return;
label_9283:; return;
label_9284:; return;
label_9285:; return;
label_9286:; return;
label_9287:; return;
label_9288:; return;
label_9289:; return;
label_928A:; return;
label_928B:; return;
label_928C:; return;
label_928D:; return;
label_928E:; return;
label_928F:; return;
label_9292:; return;
label_9295:; return;
label_9297:; return;
label_9299:; return;
label_929A:; return;
label_929B:; return;
label_929C:; return;
label_929D:; return;
label_929E:; return;
label_929F:; return;
label_92A0:; return;
label_92A1:; return;
label_92A2:; return;
label_92A4:; return;
label_92A5:; return;
label_92A6:; return;
label_92A7:; return;
label_92A8:; return;
label_92AA:; return;
label_92AC:; return;
label_92AD:; return;
label_92AE:; return;
label_92AF:; return;
label_92B1:; return;
label_92B3:; return;
label_92B4:; return;
label_92B5:; return;
label_92B6:; return;
label_92B8:; return;
label_92BB:; return;
label_92BC:; return;
label_92BD:; return;
label_92BF:; return;
label_92C0:; return;
label_92C1:; return;
label_92C3:; return;
label_92C5:; return;
label_92C7:; return;
label_92C8:; return;
label_92CA:; return;
label_92CC:; return;
label_92CE:; return;
label_92CF:; return;
label_92D1:; return;
label_92D4:; return;
label_92D6:; return;
label_92D8:; return;
label_92D9:; return;
label_92DA:; return;
label_92DC:; return;
label_92DE:; return;
label_92E1:; return;
label_92E2:; return;
label_92E4:; return;
label_92E6:; return;
label_92E8:; return;
label_92EA:; return;
label_92ED:; return;
label_92F0:; return;
label_92F3:; return;
label_92F5:; return;
label_92F6:; return;
label_92F8:; return;
label_92F9:; return;
label_92FB:; return;
label_92FE:; return;
label_92FF:; return;
label_9302:; return;
label_9304:; return;
label_9305:; return;
label_9306:; return;
label_9308:; return;
label_930A:; return;
label_930C:; return;
label_930E:; return;
label_9310:; return;
label_9312:; return;
label_9315:; return;
label_9317:; return;
label_931A:; return;
label_931D:; return;
label_9320:; return;
label_9323:; return;
label_9326:; return;
label_9329:; return;
label_932B:; return;
label_932D:; return;
label_932F:; return;
label_9332:; return;
label_9334:; return;
label_9336:; return;
label_9337:; return;
label_933A:; return;
label_933D:; return;
label_933F:; return;
label_9341:; return;
label_9344:; return;
label_9347:; return;
label_9349:; return;
label_934B:; return;
label_934E:; return;
label_9351:; return;
label_9353:; return;
label_9355:; return;
label_9358:; return;
label_935B:; return;
label_935D:; return;
label_935F:; return;
label_9362:; return;
label_9365:; return;
label_9367:; return;
label_9369:; return;
label_936C:; return;
label_936F:; return;
label_9371:; return;
label_9373:; return;
label_9376:; return;
label_9379:; return;
label_937B:; return;
label_937D:; return;
label_9380:; return;
label_9383:; return;
label_9385:; return;
label_9387:; return;
label_938A:; return;
label_938D:; return;
label_938F:; return;
label_9391:; return;
label_9393:; return;
label_9395:; return;
label_9398:; return;
label_939A:; return;
label_939B:; return;
label_939D:; return;
label_939F:; return;
label_93A0:; return;
label_93A1:; return;
label_93A4:; return;
label_93A6:; return;
label_93A8:; return;
label_93AB:; return;
label_93AD:; return;
label_93AF:; return;
label_93B1:; return;
label_93B3:; return;
label_93B5:; return;
label_93B7:; return;
label_93BA:; return;
label_93BC:; return;
label_93BD:; return;
label_93BE:; return;
label_93C1:; return;
label_93C2:; return;
label_93C3:; return;
label_93C6:; return;
label_93C9:; return;
label_93CA:; return;
label_93CB:; return;
label_93CC:; return;
label_93CE:; return;
label_93CF:; return;
label_93D0:; return;
label_93D3:; return;
label_93D4:; return;
label_93D5:; return;
label_93D7:; return;
label_93D9:; return;
label_93DB:; return;
label_93DD:; return;
label_93DF:; return;
label_93E2:; return;
label_93E3:; return;
label_93E5:; return;
label_93E7:; return;
label_93E9:; return;
label_93EA:; return;
label_93EC:; return;
label_93EE:; return;
label_93F0:; return;
label_93F3:; return;
label_93F5:; return;
label_93F7:; return;
label_93FA:; return;
label_93FC:; return;
label_93FE:; return;
label_9400:; return;
label_9402:; return;
label_9404:; return;
label_9406:; return;
label_9408:; return;
label_940A:; return;
label_940C:; return;
label_940E:; return;
label_9410:; return;
label_9412:; return;
label_9414:; return;
label_9416:; return;
label_9418:; return;
label_941A:; return;
label_941D:; return;
label_941F:; return;
label_9421:; return;
label_9423:; return;
label_9425:; return;
label_9428:; return;
label_9429:; return;
label_942C:; return;
label_942D:; return;
label_9430:; return;
label_9431:; return;
label_9434:; return;
label_9436:; return;
label_9438:; return;
label_943B:; return;
label_943D:; return;
label_943F:; return;
label_9441:; return;
label_9443:; return;
label_9446:; return;
label_9448:; return;
label_944B:; return;
label_944D:; return;
label_944F:; return;
label_9451:; return;
label_9453:; return;
label_9456:; return;
label_9458:; return;
label_945A:; return;
label_945C:; return;
label_945E:; return;
label_9461:; return;
label_9462:; return;
label_9464:; return;
label_9466:; return;
label_9468:; return;
label_946A:; return;
label_946D:; return;
label_946F:; return;
label_9471:; return;
label_9474:; return;
label_9476:; return;
label_9479:; return;
label_947C:; return;
label_947E:; return;
label_9480:; return;
label_9483:; return;
label_9486:; return;
label_9488:; return;
label_948A:; return;
label_948D:; return;
label_9490:; return;
label_9492:; return;
label_9494:; return;
label_9497:; return;
label_949A:; return;
label_949C:; return;
label_949E:; return;
label_94A1:; return;
label_94A4:; return;
label_94A6:; return;
label_94A8:; return;
label_94AB:; return;
label_94AE:; return;
label_94B0:; return;
label_94B2:; return;
label_94B5:; return;
label_94B8:; return;
label_94BA:; return;
label_94BC:; return;
label_94BF:; return;
label_94C2:; return;
label_94C4:; return;
label_94C6:; return;
label_94C9:; return;
label_94CC:; return;
label_94CE:; return;
label_94D0:; return;
label_94D3:; return;
label_94D6:; return;
label_94D8:; return;
label_94DA:; return;
label_94DD:; return;
label_94E0:; return;
label_94E2:; return;
label_94E4:; return;
label_94E7:; return;
label_94EA:; return;
label_94EC:; return;
label_94EE:; return;
label_94F1:; return;
label_94F4:; return;
label_94F6:; return;
label_94F8:; return;
label_94FB:; return;
label_94FE:; return;
label_9500:; return;
label_9503:; return;
label_9504:; return;
label_9507:; return;
label_9509:; return;
label_950B:; return;
label_950D:; return;
label_950E:; return;
label_9510:; return;
label_9512:; return;
label_9514:; return;
label_9515:; return;
label_9518:; return;
label_951B:; return;
label_951E:; return;
label_9520:; return;
label_9521:; return;
label_9524:; return;
label_9526:; return;
label_9528:; return;
label_952B:; return;
label_952E:; return;
label_9530:; return;
label_9532:; return;
label_9535:; return;
label_9538:; return;
label_953A:; return;
label_953C:; return;
label_953F:; return;
label_9542:; return;
label_9544:; return;
label_9546:; return;
label_9549:; return;
label_954C:; return;
label_954E:; return;
label_9550:; return;
label_9553:; return;
label_9556:; return;
label_9558:; return;
label_955A:; return;
label_955D:; return;
label_9560:; return;
label_9562:; return;
label_9564:; return;
label_9567:; return;
label_956A:; return;
label_956C:; return;
label_956E:; return;
label_9571:; return;
label_9574:; return;
label_9576:; return;
label_9578:; return;
label_957B:; return;
label_957E:; return;
label_9580:; return;
label_9582:; return;
label_9585:; return;
label_9588:; return;
label_958A:; return;
label_958C:; return;
label_958F:; return;
label_9592:; return;
label_9594:; return;
label_9596:; return;
label_9599:; return;
label_959C:; return;
label_959E:; return;
label_95A0:; return;
label_95A3:; return;
label_95A6:; return;
label_95A8:; return;
label_95AA:; return;
label_95AC:; return;
label_95AF:; return;
label_95B2:; return;
label_95B4:; return;
label_95B7:; return;
label_95B8:; return;
label_95BB:; return;
label_95BD:; return;
label_95BF:; return;
label_95C2:; return;
label_95C5:; return;
label_95C6:; return;
label_95C8:; return;
label_95CA:; return;
label_95CD:; return;
label_95D0:; return;
label_95D2:; return;
label_95D4:; return;
label_95D6:; return;
label_95D7:; return;
label_95DA:; return;
label_95DC:; return;
label_95DE:; return;
label_95DF:; return;
label_95F7:; return;
label_95FA:; return;
label_95FC:; return;
label_95FE:; return;
label_9601:; return;
label_9603:; return;
label_9604:; return;
label_9606:; return;
label_9608:; return;
label_960B:; return;
label_960C:; return;
label_960E:; return;
label_960F:; return;
label_9611:; return;
label_9613:; return;
label_9615:; return;
label_9617:; return;
label_961A:; return;
label_961D:; return;
label_961E:; return;
label_961F:; return;
label_9621:; return;
label_9623:; return;
label_9625:; return;
label_9627:; return;
label_9628:; return;
label_962A:; return;
label_962C:; return;
label_962F:; return;
label_9631:; return;
label_9633:; return;
label_9636:; return;
label_9638:; return;
label_963B:; return;
label_963E:; return;
label_9641:; return;
label_9644:; return;
label_9647:; return;
label_964A:; return;
label_964D:; return;
label_9650:; return;
label_9652:; return;
label_9654:; return;
label_9657:; return;
label_965A:; return;
label_965C:; return;
label_965E:; return;
label_965F:; return;
label_9660:; return;
label_9663:; return;
label_9666:; return;
label_9668:; return;
label_966B:; return;
label_966E:; return;
label_9670:; return;
label_9672:; return;
label_9675:; return;
label_9678:; return;
label_967A:; return;
label_967C:; return;
label_967F:; return;
label_9682:; return;
label_9684:; return;
label_9686:; return;
label_9689:; return;
label_968C:; return;
label_968D:; return;
label_968F:; return;
label_9690:; return;
label_9692:; return;
label_9694:; return;
label_9696:; return;
label_9697:; return;
label_9700:; return;
label_9703:; return;
label_9706:; return;
label_9708:; return;
label_970A:; return;
label_970C:; return;
label_970D:; return;
label_9710:; return;
label_9713:; return;
label_9715:; return;
label_9718:; return;
label_971B:; return;
label_971D:; return;
label_971F:; return;
label_9722:; return;
label_9725:; return;
label_9727:; return;
label_9729:; return;
label_972B:; return;
label_972D:; return;
label_972F:; return;
label_9732:; return;
label_9735:; return;
label_9737:; return;
label_9739:; return;
label_973B:; return;
label_973D:; return;
label_9740:; return;
label_9743:; return;
label_9744:; return;
label_9747:; return;
label_9749:; return;
label_974A:; return;
label_974C:; return;
label_974D:; return;
label_974F:; return;
label_9751:; return;
label_9753:; return;
label_9755:; return;
label_9757:; return;
label_9758:; return;
label_975B:; return;
label_975E:; return;
label_975F:; return;
label_9760:; return;
label_9762:; return;
label_9763:; return;
label_9765:; return;
label_9768:; return;
label_9769:; return;
label_976B:; return;
label_976E:; return;
label_9770:; return;
label_9772:; return;
label_9773:; return;
label_9775:; return;
label_9777:; return;
label_9779:; return;
label_977C:; return;
label_977E:; return;
label_977F:; return;
label_9780:; return;
label_9781:; return;
label_9783:; return;
label_9786:; return;
label_9788:; return;
label_978A:; return;
label_978B:; return;
label_978D:; return;
label_978F:; return;
label_9791:; return;
label_9792:; return;
label_9795:; return;
label_9798:; return;
label_979B:; return;
label_979D:; return;
label_979E:; return;
label_97A0:; return;
label_97A3:; return;
label_97A5:; return;
label_97A6:; return;
label_97A8:; return;
label_97A9:; return;
label_97AB:; return;
label_97AE:; return;
label_97B1:; return;
label_97B4:; return;
label_97B7:; return;
label_97BA:; return;
label_97BD:; return;
label_97C0:; return;
label_97C3:; return;
label_97C5:; return;
label_97C7:; return;
label_97CA:; return;
label_97CD:; return;
label_97CF:; return;
label_97D1:; return;
label_97D4:; return;
label_97D7:; return;
label_97D9:; return;
label_97DB:; return;
label_97DE:; return;
label_97E1:; return;
label_97E3:; return;
label_97E5:; return;
label_97E8:; return;
label_97EB:; return;
label_97ED:; return;
label_97EF:; return;
label_97F2:; return;
label_97F5:; return;
label_97F7:; return;
label_97F9:; return;
label_97FC:; return;
label_97FF:; return;
label_9801:; return;
label_9803:; return;
label_9806:; return;
label_9809:; return;
label_980B:; return;
label_980D:; return;
label_9810:; return;
label_9813:; return;
label_9815:; return;
label_9817:; return;
label_981A:; return;
label_981D:; return;
label_981F:; return;
label_9821:; return;
label_9823:; return;
label_9826:; return;
label_9827:; return;
label_9829:; return;
label_982C:; return;
label_982D:; return;
label_9830:; return;
label_9833:; return;
label_9835:; return;
label_9838:; return;
label_983B:; return;
label_983D:; return;
label_9840:; return;
label_9843:; return;
label_9846:; return;
label_9848:; return;
label_984A:; return;
label_984D:; return;
label_9850:; return;
label_9852:; return;
label_9854:; return;
label_9857:; return;
label_985A:; return;
label_985C:; return;
label_985E:; return;
label_9861:; return;
label_9864:; return;
label_9866:; return;
label_9868:; return;
label_986B:; return;
label_986E:; return;
label_9870:; return;
label_9872:; return;
label_9875:; return;
label_9878:; return;
label_987A:; return;
label_987C:; return;
label_987F:; return;
label_9882:; return;
label_9884:; return;
label_9886:; return;
label_9889:; return;
label_988C:; return;
label_988E:; return;
label_9890:; return;
label_9893:; return;
label_9896:; return;
label_9898:; return;
label_989A:; return;
label_989C:; return;
label_989F:; return;
label_98A1:; return;
label_98A2:; return;
label_98A3:; return;
}

void func_AA69_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AA69_b10");
#endif
label_AA69:;
    /* $AA69: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x09A0); FLAG_NZ(g_cpu.A);
label_AA6C:;
    /* $AA6C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A6E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAA6C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AA6F:;
    /* $AA6F: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A71); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAA6F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AA72:;
    /* $AA72: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A74); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAA72, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AA75:;
    /* $AA75: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A77); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAA75, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AA78:;
    /* $AA78: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A7A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B4E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAA78, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AA7B:;
    /* $AA7B: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AA82; }
label_AA7D:;
    /* $AA7D: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x7A; FLAG_NZ(g_cpu.X);
label_AA7F:;
    /* $AA7F: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_AA82:;
    /* $AA82: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A84); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAA82, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AA85:;
    /* $AA85: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AA8C; }
label_AA87:;
    /* $AA87: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x70; FLAG_NZ(g_cpu.X);
label_AA89:;
    /* $AA89: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_AA8C:;
    /* $AA8C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A8E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89F7, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAA8C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AA8F:;
    /* $AA8F: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AA96; }
label_AA91:;
    /* $AA91: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x7A; FLAG_NZ(g_cpu.X);
label_AA93:;
    /* $AA93: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_AA96:;
    /* $AA96: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A98); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B1A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAA96, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AA99:;
    /* $AA99: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AAA0; }
label_AA9B:;
    /* $AA9B: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x79; FLAG_NZ(g_cpu.X);
label_AA9D:;
    /* $AA9D: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_AAA0:;
    /* $AAA0: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AA2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAAA0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AAA3:;
    /* $AAA3: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AAAA; }
label_AAA5:;
    /* $AAA5: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_AAA7:;
    /* $AAA7: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_AAAA:;
    /* $AAAA: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AAC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8957, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAAAA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AAAD:;
    /* $AAAD: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AAB4; }
label_AAAF:;
    /* $AAAF: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_AAB1:;
    /* $AAB1: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_AAB4:;
    /* $AAB4: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 10); return;
}

void func_B4D5_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B4D5_b10");
#endif
label_B4D5:;
    /* $B4D5: D9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x9089 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B4D8:;
    /* $B4D8: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xA2); FLAG_NZ(g_cpu.A);
label_B4DA:;
    /* $B4DA: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_B4DB:;
    /* $B4DB: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
}

void func_AD15_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AD15_b10");
#endif
label_AD15:;
    /* $AD15: 21 */ maybe_trigger_vblank(6); g_cpu.A &= nes_read(nes_read16zp((0xAD + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AD17:;
    /* $AD17: 25 */ maybe_trigger_vblank(3); g_cpu.A &= nes_read(0xAD); FLAG_NZ(g_cpu.A);
label_AD19:;
    /* $AD19: DA */ maybe_trigger_vblank(2); /* NOP */
label_AD1A:;
    /* $AD1A: DC */ maybe_trigger_vblank(4); (void)nes_read((0x1E8F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD1D:;
    /* $AD1D: D8 */ maybe_trigger_vblank(2); g_cpu.D = 0;
label_AD1E:;
    /* $AD1E: DC */ maybe_trigger_vblank(4); (void)nes_read((0x208F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD21:;
    /* $AD21: DA */ maybe_trigger_vblank(2); /* NOP */
label_AD22:;
    /* $AD22: DC */ maybe_trigger_vblank(4); (void)nes_read((0x228F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD25:;
    /* $AD25: D8 */ maybe_trigger_vblank(2); g_cpu.D = 0;
label_AD26:;
    /* $AD26: DC */ maybe_trigger_vblank(4); (void)nes_read((0x208F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD29:;
    /* $AD29: 17 */ maybe_trigger_vblank(6); { uint16_t a=(0x19 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AD2B:;
    /* $AD2B: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0xDCD6); FLAG_NZ(g_cpu.A);
label_AD2E:;
    /* $AD2E: 8F */ maybe_trigger_vblank(4); nes_write(0x9624, g_cpu.A & g_cpu.X); /* SAX */
label_AD31:;
    /* $AD31: 96 */ maybe_trigger_vblank(4); nes_write((0xA6 + g_cpu.Y) & 0xFF, g_cpu.X);
label_AD33:;
    /* $AD33: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x17); FLAG_NZ(g_cpu.X);
label_AD35:;
    /* $AD35: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x0CE4), 10); return; }
label_AD37:;
    /* $AD37: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_AD15;
    }
label_AD39:;
    /* $AD39: 8F */ maybe_trigger_vblank(4); nes_write(0x092A, g_cpu.A & g_cpu.X); /* SAX */
label_AD3C:;
    /* $AD3C: D4 */ maybe_trigger_vblank(4); (void)nes_read((0xDC + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD3E:;
    /* $AD3E: 8F */ maybe_trigger_vblank(4); nes_write(0x931E, g_cpu.A & g_cpu.X); /* SAX */
label_AD41:;
    /* $AD41: 94 */ maybe_trigger_vblank(4); nes_write((0xA3 + g_cpu.X) & 0xFF, g_cpu.Y);
label_AD43:;
    /* $AD43: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x17); FLAG_NZ(g_cpu.Y);
label_AD45:;
    /* $AD45: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0xAD45; g_rti_bank = 10; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8630_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8630_b10");
#endif
label_8630:;
    /* $8630: 19 */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0xEAD0 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8633:;
    /* $8633: 99 */ maybe_trigger_vblank(5); nes_write((0x0008 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8636:;
    /* $8636: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8638:;
    /* $8638: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0685), 10); return; }
label_863A:;
    /* $863A: DE */ maybe_trigger_vblank(7); { uint16_t a=(0xD61A + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_863D:;
    /* $863D: DC */ maybe_trigger_vblank(4); (void)nes_read((0x508F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8640:;
    /* $8640: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xA2; FLAG_NZ(g_cpu.X);
label_8642:;
    /* $8642: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x19; FLAG_NZ(g_cpu.X);
label_8644:;
    /* $8644: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8630;
    }
label_8646:;
    /* $8646: 99 */ maybe_trigger_vblank(5); nes_write((0x0008 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8649:;
    /* $8649: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x00); FLAG_NZ(g_cpu.A);
label_864B:;
    /* $864B: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0698), 10); return; }
label_864D:;
    /* $864D: DE */ maybe_trigger_vblank(7); { uint16_t a=(0xD61A + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8650:;
    /* $8650: DC */ maybe_trigger_vblank(4); (void)nes_read((0x788F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8653:;
    /* $8653: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xA2; FLAG_NZ(g_cpu.X);
label_8655:;
    /* $8655: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x19; FLAG_NZ(g_cpu.X);
label_8657:;
    /* $8657: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0643), 10); return; }
label_8659:;
    /* $8659: 99 */ maybe_trigger_vblank(5); nes_write((0x0008 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_865C:;
    /* $865C: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x00); FLAG_NZ(g_cpu.A);
label_865E:;
    /* $865E: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_86AB; }
label_8660:;
    /* $8660: DE */ maybe_trigger_vblank(7); { uint16_t a=(0xD61A + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8663:;
    /* $8663: DC */ maybe_trigger_vblank(4); (void)nes_read((0x7A8F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8666:;
    /* $8666: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xA2; FLAG_NZ(g_cpu.X);
label_8668:;
    /* $8668: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x19; FLAG_NZ(g_cpu.X);
label_866A:;
    /* $866A: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0656), 10); return; }
label_866C:;
    /* $866C: 99 */ maybe_trigger_vblank(5); nes_write((0x0008 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_866F:;
    /* $866F: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8671:;
    /* $8671: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_86BE; }
label_8673:;
    /* $8673: DE */ maybe_trigger_vblank(7); { uint16_t a=(0xD61A + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8676:;
    /* $8676: DC */ maybe_trigger_vblank(4); (void)nes_read((0x688F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8679:;
    /* $8679: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xA2; FLAG_NZ(g_cpu.X);
label_867B:;
    /* $867B: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x19; FLAG_NZ(g_cpu.X);
label_867D:;
    /* $867D: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0669), 10); return; }
label_867F:;
    /* $867F: 99 */ maybe_trigger_vblank(5); nes_write((0x0008 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8682:;
    /* $8682: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8684:;
    /* $8684: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x06D1), 10); return; }
label_8686:;
    /* $8686: DE */ maybe_trigger_vblank(7); { uint16_t a=(0xDC1A + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8689:;
    /* $8689: DC */ maybe_trigger_vblank(4); (void)nes_read((0x6A8F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_868C:;
    /* $868C: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0xA4); FLAG_NZ(g_cpu.Y);
label_868E:;
    /* $868E: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x19); FLAG_NZ(g_cpu.Y);
label_8690:;
    /* $8690: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xBA); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8692:;
    /* $8692: B2 */ maybe_trigger_vblank(2); /* ILLEGAL $B2 — skip 1 */
label_8693:;
    /* $8693: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_8694:;
    /* $8694: D6 */ maybe_trigger_vblank(6); { uint16_t a=(0xDC + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8696:;
    /* $8696: 8F */ maybe_trigger_vblank(4); nes_write(0x9338, g_cpu.A & g_cpu.X); /* SAX */
label_8699:;
    /* $8699: 93 */ maybe_trigger_vblank(6); /* ILLEGAL $93 — skip 2 */
label_869B:;
    /* $869B: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x05; g_cpu.C=(g_cpu.X>=0x05)?1:0; FLAG_NZ(r&0xFF); }
label_869D:;
    /* $869D: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x869D); return;
label_869E:;
    /* $869E: 19 */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0x52D0 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_86A1:;
    /* $86A1: 99 */ maybe_trigger_vblank(5); nes_write((0x0000 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_86A4:;
    /* $86A4: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x00 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_86A6:;
    /* $86A6: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x10; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_86A8:;
    /* $86A8: 1A */ maybe_trigger_vblank(2); /* NOP */
label_86A9:;
    /* $86A9: 76 */ maybe_trigger_vblank(6); { uint16_t a=(0x86 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_86AB:;
    /* $86AB: 1A */ maybe_trigger_vblank(2); /* NOP */
label_86AC:;
    /* $86AC: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x068A), 10); return; }
label_86AE:;
    /* $86AE: 8F */ maybe_trigger_vblank(4); nes_write(0x1100, g_cpu.A & g_cpu.X); /* SAX */
label_86B1:;
    /* $86B1: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x05; g_cpu.C=(g_cpu.X>=0x05)?1:0; FLAG_NZ(r&0xFF); }
label_86B3:;
    /* $86B3: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_86B4:;
    /* $86B4: 19 */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0x2001 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_86B7:;
    /* $86B7: 16 */ maybe_trigger_vblank(6); { uint16_t a=(0x03 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_86B9:;
    /* $86B9: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x02; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_86BB:;
    /* $86BB: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_86BC:;
    /* $86BC: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x01; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_86BE:;
    /* $86BE: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_86BF:;
    /* $86BF: 0C */ maybe_trigger_vblank(4); (void)nes_read(0x00A0); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_86C2:;
    /* $86C2: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x056C); FLAG_NZ(g_cpu.A);
label_86C5:;
    /* $86C5: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x10; g_cpu.C=(g_cpu.A>=0x10)?1:0; FLAG_NZ(r&0xFF); }
label_86C7:;
    /* $86C7: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_86CA; }
label_86C9:;
    /* $86C9: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_86CA:;
    /* $86CA: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_86CB:;
    /* $86CB: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_86CC:; return;
label_86CF:; return;
label_86D2:; return;
label_86D4:; return;
label_86D6:; return;
label_86D8:; return;
label_86DA:; return;
label_86DC:; return;
label_86DD:; return;
label_86DF:; return;
label_86E1:; return;
label_86E2:; return;
label_86E4:; return;
label_86E6:; return;
label_86E7:; return;
label_86E9:; return;
label_86EB:; return;
label_86EC:; return;
label_86EE:; return;
label_86F0:; return;
label_86F1:; return;
label_86F3:; return;
label_86F5:; return;
label_86F7:; return;
label_86F9:; return;
label_86FA:; return;
label_86FC:; return;
label_86FE:; return;
label_86FF:; return;
label_8700:; return;
label_8702:; return;
label_8703:; return;
label_8705:; return;
label_8707:; return;
label_8709:; return;
label_870B:; return;
label_870E:; return;
label_8710:; return;
label_8711:; return;
label_8713:; return;
label_8715:; return;
label_8717:; return;
label_871A:; return;
label_871C:; return;
label_871F:; return;
label_8722:; return;
label_8724:; return;
label_8727:; return;
label_8756:; return;
label_8757:; return;
label_8759:; return;
label_875C:; return;
label_875F:; return;
label_8762:; return;
label_8765:; return;
label_8767:; return;
label_8769:; return;
label_876B:; return;
label_876C:; return;
label_876D:; return;
label_876F:; return;
label_8771:; return;
label_8774:; return;
label_8776:; return;
label_8777:; return;
label_8778:; return;
label_877B:; return;
label_877D:; return;
label_877F:; return;
label_8781:; return;
label_8783:; return;
label_8785:; return;
label_8788:; return;
label_878A:; return;
label_878C:; return;
label_878D:; return;
label_878F:; return;
label_8791:; return;
label_8793:; return;
label_8796:; return;
label_8797:; return;
label_8799:; return;
label_879B:; return;
label_879E:; return;
label_87A1:; return;
label_87A4:; return;
label_87A7:; return;
label_87AA:; return;
label_87AC:; return;
label_87AE:; return;
label_87B1:; return;
label_87B4:; return;
label_87B6:; return;
label_87B8:; return;
label_87BB:; return;
label_87BE:; return;
label_87C0:; return;
label_87C2:; return;
label_87C5:; return;
label_87C8:; return;
label_87CA:; return;
label_87CC:; return;
label_87CF:; return;
label_87D2:; return;
label_87D4:; return;
label_87D6:; return;
label_87D9:; return;
label_87DC:; return;
label_87DE:; return;
label_87E0:; return;
label_87E3:; return;
label_87E6:; return;
label_87E8:; return;
label_87EA:; return;
label_87ED:; return;
label_87F0:; return;
label_87F2:; return;
label_87F4:; return;
label_87F7:; return;
label_87FA:; return;
label_87FC:; return;
label_87FE:; return;
label_8801:; return;
label_8804:; return;
label_8807:; return;
label_8808:; return;
label_8809:; return;
label_880C:; return;
label_880F:; return;
label_8810:; return;
label_8811:; return;
label_8812:; return;
label_8814:; return;
label_8815:; return;
label_8816:; return;
label_8819:; return;
label_881A:; return;
label_881D:; return;
label_881F:; return;
label_8821:; return;
label_8823:; return;
label_8825:; return;
label_8828:; return;
label_882A:; return;
label_882C:; return;
label_882E:; return;
label_8830:; return;
label_8831:; return;
label_8832:; return;
label_8834:; return;
label_8836:; return;
label_8839:; return;
label_883B:; return;
label_883D:; return;
label_8840:; return;
label_8841:; return;
label_8844:; return;
label_8845:; return;
label_8848:; return;
label_8849:; return;
label_884C:; return;
label_884D:; return;
label_8850:; return;
label_8851:; return;
label_8852:; return;
label_8853:; return;
label_8855:; return;
label_8857:; return;
label_8859:; return;
label_885C:; return;
label_885D:; return;
label_885F:; return;
label_8862:; return;
label_8863:; return;
label_8864:; return;
label_8867:; return;
label_8868:; return;
label_886A:; return;
label_886B:; return;
label_886E:; return;
label_886F:; return;
label_8872:; return;
label_8873:; return;
label_8876:; return;
label_8877:; return;
label_887A:; return;
label_887C:; return;
label_887D:; return;
label_887F:; return;
label_8882:; return;
label_8884:; return;
label_8886:; return;
label_8888:; return;
label_888A:; return;
label_888D:; return;
label_888F:; return;
label_8892:; return;
label_8894:; return;
label_8896:; return;
label_8898:; return;
label_889A:; return;
label_889D:; return;
label_889F:; return;
label_88A1:; return;
label_88A4:; return;
label_88A7:; return;
label_88A8:; return;
label_88AA:; return;
label_88AC:; return;
label_88AE:; return;
label_88B0:; return;
label_88B3:; return;
label_88B5:; return;
label_88B7:; return;
label_88B8:; return;
label_88B9:; return;
label_88BC:; return;
label_88BF:; return;
label_88C2:; return;
label_88C4:; return;
label_88C6:; return;
label_88C9:; return;
label_88CC:; return;
label_88CE:; return;
label_88D0:; return;
label_88D3:; return;
label_88D6:; return;
label_88D8:; return;
label_88DA:; return;
label_88DD:; return;
label_88E0:; return;
label_88E2:; return;
label_88E4:; return;
label_88E7:; return;
label_88EA:; return;
label_88EC:; return;
label_88EE:; return;
label_88F1:; return;
label_88F4:; return;
label_88F6:; return;
label_88F8:; return;
label_88FB:; return;
label_88FE:; return;
label_8900:; return;
label_8902:; return;
label_8905:; return;
label_8908:; return;
label_890A:; return;
label_890C:; return;
label_890F:; return;
label_8912:; return;
label_8914:; return;
label_8916:; return;
label_8919:; return;
label_891C:; return;
label_891E:; return;
label_8920:; return;
label_8923:; return;
label_8926:; return;
label_8928:; return;
label_892A:; return;
label_892D:; return;
label_8930:; return;
label_8932:; return;
label_8934:; return;
label_8937:; return;
label_893A:; return;
label_893C:; return;
label_893F:; return;
label_8940:; return;
label_8943:; return;
label_8945:; return;
label_8947:; return;
label_8949:; return;
label_894A:; return;
label_894C:; return;
label_894E:; return;
label_8950:; return;
label_8951:; return;
label_8954:; return;
label_8957:; return;
label_895A:; return;
label_895C:; return;
label_895D:; return;
label_8960:; return;
label_8961:; return;
label_8964:; return;
label_8967:; return;
label_896A:; return;
label_896C:; return;
label_896E:; return;
label_8971:; return;
label_8974:; return;
label_8976:; return;
label_8978:; return;
label_897B:; return;
label_897E:; return;
label_8980:; return;
label_8982:; return;
label_8985:; return;
label_8988:; return;
label_898A:; return;
label_898C:; return;
label_898F:; return;
label_8992:; return;
label_8994:; return;
label_8996:; return;
label_8999:; return;
label_899C:; return;
label_899E:; return;
label_89A0:; return;
label_89A3:; return;
label_89A6:; return;
label_89A8:; return;
label_89AA:; return;
label_89AD:; return;
label_89B0:; return;
label_89B2:; return;
label_89B4:; return;
label_89B7:; return;
label_89BA:; return;
label_89BC:; return;
label_89BE:; return;
label_89C1:; return;
label_89C4:; return;
label_89C6:; return;
label_89C8:; return;
label_89CB:; return;
label_89CE:; return;
label_89D0:; return;
label_89D2:; return;
label_89D5:; return;
label_89D8:; return;
label_89DA:; return;
label_89DC:; return;
label_89DE:; return;
label_89E1:; return;
label_89E3:; return;
label_89E5:; return;
label_89E8:; return;
label_89EA:; return;
label_89ED:; return;
label_89EF:; return;
label_89F1:; return;
label_89F4:; return;
label_89F7:; return;
label_89F8:; return;
label_89FA:; return;
label_89FC:; return;
label_89FE:; return;
label_89FF:; return;
label_8A02:; return;
label_8A04:; return;
label_8A06:; return;
label_8A08:; return;
label_8A09:; return;
label_8A0C:; return;
label_8A0D:; return;
label_8A0F:; return;
label_8A11:; return;
label_8A14:; return;
label_8A17:; return;
label_8A19:; return;
label_8A1B:; return;
label_8A1E:; return;
label_8A21:; return;
label_8A23:; return;
label_8A25:; return;
label_8A28:; return;
label_8A29:; return;
label_8A2C:; return;
label_8A2E:; return;
label_8A30:; return;
label_8A33:; return;
label_8A35:; return;
label_8A36:; return;
label_8A38:; return;
label_8A3A:; return;
label_8A3D:; return;
label_8A3E:; return;
label_8A40:; return;
label_8A42:; return;
label_8A43:; return;
label_8A45:; return;
label_8A46:; return;
label_8A48:; return;
label_8A4A:; return;
label_8A4C:; return;
label_8A4F:; return;
label_8A51:; return;
label_8A53:; return;
label_8A55:; return;
label_8A57:; return;
label_8A58:; return;
label_8A5A:; return;
label_8A5D:; return;
label_8A5E:; return;
label_8A5F:; return;
label_8A61:; return;
label_8A63:; return;
label_8A66:; return;
label_8A68:; return;
label_8A6B:; return;
label_8A6E:; return;
label_8A71:; return;
label_8A74:; return;
label_8A77:; return;
label_8A7A:; return;
label_8A7D:; return;
label_8A80:; return;
label_8A82:; return;
label_8A84:; return;
label_8A85:; return;
label_8A86:; return;
label_8A89:; return;
label_8A8B:; return;
label_8A8D:; return;
label_8A8F:; return;
label_8A90:; return;
label_8A93:; return;
label_8A96:; return;
label_8A98:; return;
label_8A9E:; return;
label_8AA0:; return;
label_8AA2:; return;
label_8AA5:; return;
label_8AA8:; return;
label_8AAA:; return;
label_8AAC:; return;
label_8AAF:; return;
label_8AB2:; return;
label_8AB4:; return;
label_8AB6:; return;
label_8AB9:; return;
label_8ABC:; return;
label_8ABF:; return;
label_8AC1:; return;
label_8AC3:; return;
label_8AC4:; return;
label_8AC6:; return;
label_8AC8:; return;
label_8ACA:; return;
label_8ACB:; return;
label_8ACD:; return;
label_8ACF:; return;
label_8AD1:; return;
label_8AD4:; return;
label_8AD6:; return;
label_8AD7:; return;
label_8AD9:; return;
label_8ADC:; return;
label_8ADD:; return;
label_8AE0:; return;
label_8AEE:; return;
label_8AEF:; return;
label_8AF1:; return;
label_8AF4:; return;
label_8AF7:; return;
label_8AF9:; return;
label_8AFC:; return;
label_8AFE:; return;
label_8B00:; return;
label_8B03:; return;
label_8B06:; return;
label_8B08:; return;
label_8B0A:; return;
label_8B0D:; return;
label_8B10:; return;
label_8B12:; return;
label_8B14:; return;
label_8B17:; return;
label_8B1A:; return;
label_8B1C:; return;
label_8B1E:; return;
label_8B21:; return;
label_8B24:; return;
label_8B26:; return;
label_8B28:; return;
label_8B2B:; return;
label_8B2E:; return;
label_8B30:; return;
label_8B32:; return;
label_8B35:; return;
label_8B38:; return;
label_8B3A:; return;
label_8B3C:; return;
label_8B3F:; return;
label_8B42:; return;
label_8B44:; return;
label_8B46:; return;
label_8B49:; return;
label_8B4C:; return;
label_8B4E:; return;
label_8B50:; return;
label_8B52:; return;
label_8B55:; return;
label_8B57:; return;
label_8B59:; return;
label_8B5B:; return;
label_8B5C:; return;
label_8B5F:; return;
label_8B62:; return;
label_8B64:; return;
label_8B67:; return;
label_8B6A:; return;
label_8B6C:; return;
label_8B6F:; return;
label_8B72:; return;
label_8B75:; return;
label_8B77:; return;
label_8B79:; return;
label_8B7C:; return;
label_8B7F:; return;
label_8B81:; return;
label_8B83:; return;
label_8B85:; return;
label_8B88:; return;
label_8B89:; return;
label_8B8B:; return;
label_8B8D:; return;
label_8B90:; return;
label_8B93:; return;
label_8B95:; return;
label_8B97:; return;
label_8B9A:; return;
label_8B9D:; return;
label_8B9F:; return;
label_8BA1:; return;
label_8BA4:; return;
label_8BA7:; return;
label_8BA9:; return;
label_8BAB:; return;
label_8BAE:; return;
label_8BB1:; return;
label_8BB3:; return;
label_8BB5:; return;
label_8BB8:; return;
label_8BBB:; return;
label_8BBD:; return;
label_8BBF:; return;
label_8BC2:; return;
label_8BC5:; return;
label_8BC7:; return;
label_8BC9:; return;
label_8BCB:; return;
label_8BCE:; return;
label_8BD0:; return;
label_8BD1:; return;
label_8BD2:; return;
label_8BD3:; return;
label_8BD5:; return;
label_8BD7:; return;
label_8BD8:; return;
label_8BD9:; return;
label_8BDC:; return;
label_8BDE:; return;
label_8BE0:; return;
label_8BE2:; return;
label_8BE3:; return;
label_8BE6:; return;
label_8BE9:; return;
label_8BEC:; return;
label_8BEF:; return;
label_8BF2:; return;
label_8BF5:; return;
label_8BF8:; return;
label_8BFB:; return;
label_8BFD:; return;
label_8BFF:; return;
label_8C02:; return;
label_8C05:; return;
label_8C07:; return;
label_8C09:; return;
label_8C0C:; return;
label_8C0F:; return;
label_8C11:; return;
label_8C13:; return;
label_8C16:; return;
label_8C19:; return;
label_8C1B:; return;
label_8C1D:; return;
label_8C20:; return;
label_8C23:; return;
label_8C25:; return;
label_8C27:; return;
label_8C2A:; return;
label_8C2D:; return;
label_8C2F:; return;
label_8C31:; return;
label_8C33:; return;
label_8C36:; return;
label_8C38:; return;
label_8C3A:; return;
label_8C3C:; return;
label_8C3D:; return;
label_8C40:; return;
label_8C41:; return;
label_8C43:; return;
label_8C45:; return;
label_8C48:; return;
label_8C4B:; return;
label_8C4D:; return;
label_8C4F:; return;
label_8C51:; return;
label_8C53:; return;
label_8C54:; return;
label_8C57:; return;
label_8C59:; return;
label_8C5C:; return;
label_8C5D:; return;
label_8C60:; return;
label_8C61:; return;
label_8C62:; return;
label_8C64:; return;
label_8C67:; return;
label_8C6A:; return;
label_8C6D:; return;
label_8C6F:; return;
label_8C70:; return;
label_8C72:; return;
label_8C75:; return;
label_8C77:; return;
label_8C7A:; return;
label_8C7C:; return;
label_8C7E:; return;
label_8C81:; return;
label_8C84:; return;
label_8C86:; return;
label_8C88:; return;
label_8C8B:; return;
label_8C8E:; return;
label_8C90:; return;
label_8C92:; return;
label_8C95:; return;
label_8CA4:; return;
label_8CA6:; return;
label_8CA8:; return;
label_8CAA:; return;
label_8CAB:; return;
label_8CAE:; return;
label_8CB1:; return;
label_8CB4:; return;
label_8CB7:; return;
label_8CB9:; return;
label_8CBB:; return;
label_8CBD:; return;
label_8CC0:; return;
label_8CC2:; return;
label_8CC4:; return;
label_8CC7:; return;
label_8CCA:; return;
label_8CCC:; return;
label_8CCF:; return;
label_8CD2:; return;
label_8CD5:; return;
label_8CD8:; return;
label_8CDA:; return;
label_8CDC:; return;
label_8CDF:; return;
label_8CE2:; return;
label_8CE4:; return;
label_8CE6:; return;
label_8CE9:; return;
label_8CEC:; return;
label_8CEE:; return;
label_8CF0:; return;
label_8CF3:; return;
label_8CF6:; return;
label_8CF8:; return;
label_8CFA:; return;
label_8CFD:; return;
label_8D00:; return;
label_8D08:; return;
label_8D0B:; return;
label_8D0E:; return;
label_8D10:; return;
label_8D12:; return;
label_8D15:; return;
label_8D17:; return;
label_8D19:; return;
label_8D1A:; return;
label_8D1D:; return;
label_8D1F:; return;
label_8D21:; return;
label_8D23:; return;
label_8D24:; return;
label_8D26:; return;
label_8D29:; return;
label_8D2C:; return;
label_8D2F:; return;
label_8D31:; return;
label_8D34:; return;
label_8D37:; return;
label_8D3A:; return;
label_8D3D:; return;
label_8D40:; return;
label_8D42:; return;
label_8D44:; return;
label_8D47:; return;
label_8D4A:; return;
label_8D4C:; return;
label_8D4E:; return;
label_8D51:; return;
label_8D54:; return;
label_8D56:; return;
label_8D58:; return;
label_8D5B:; return;
label_8D5D:; return;
label_8D5F:; return;
label_8D61:; return;
label_8D62:; return;
label_8D64:; return;
label_8D65:; return;
label_8D68:; return;
label_8D6B:; return;
label_8D6D:; return;
label_8D70:; return;
label_8D72:; return;
label_8D75:; return;
label_8D77:; return;
label_8D79:; return;
label_8D7B:; return;
label_8D7D:; return;
label_8D80:; return;
label_8D82:; return;
label_8D84:; return;
label_8D86:; return;
label_8D87:; return;
label_8D89:; return;
label_8D8B:; return;
label_8D8E:; return;
label_8D8F:; return;
label_8D90:; return;
label_8D93:; return;
label_8D95:; return;
label_8D97:; return;
label_8D99:; return;
label_8D9A:; return;
label_8D9C:; return;
label_8D9F:; return;
label_8DA2:; return;
label_8DA4:; return;
label_8DA7:; return;
label_8DA8:; return;
label_8DAA:; return;
label_8DAB:; return;
label_8DAE:; return;
label_8DB0:; return;
label_8DB2:; return;
label_8DB5:; return;
label_8DB7:; return;
label_8DB9:; return;
label_8DBC:; return;
label_8DBE:; return;
label_8DC1:; return;
label_8DC3:; return;
label_8DC5:; return;
label_8DC8:; return;
label_8DCB:; return;
label_8DCE:; return;
label_8DD1:; return;
label_8DD4:; return;
label_8DD7:; return;
label_8DD9:; return;
label_8DDB:; return;
label_8DDD:; return;
label_8DDF:; return;
label_8DE1:; return;
label_8DE3:; return;
label_8DE5:; return;
label_8DE7:; return;
label_8DE9:; return;
label_8DEB:; return;
label_8DEE:; return;
label_8DEF:; return;
label_8DF0:; return;
label_8DF3:; return;
label_8DF6:; return;
label_8DF9:; return;
label_8DFC:; return;
label_8DFF:; return;
label_8E00:; return;
label_8E02:; return;
label_8E04:; return;
label_8E05:; return;
label_8E08:; return;
label_8E09:; return;
label_8E0C:; return;
label_8E0D:; return;
label_8E10:; return;
label_8E13:; return;
label_8E15:; return;
label_8E18:; return;
label_8E1B:; return;
label_8E1D:; return;
label_8E20:; return;
label_8E22:; return;
label_8E24:; return;
label_8E26:; return;
label_8E29:; return;
label_8E2B:; return;
label_8E2D:; return;
label_8E2F:; return;
label_8E32:; return;
label_8E35:; return;
label_8E37:; return;
label_8E39:; return;
label_8E3B:; return;
label_8E3E:; return;
label_8E40:; return;
label_8E42:; return;
label_8E45:; return;
label_8E48:; return;
label_8E49:; return;
label_8E4C:; return;
label_8E4E:; return;
label_8E4F:; return;
label_8E50:; return;
label_8E52:; return;
label_8E55:; return;
label_8E56:; return;
label_8E59:; return;
label_8E5A:; return;
label_8E5C:; return;
label_8E5E:; return;
label_8E5F:; return;
label_8E62:; return;
label_8E63:; return;
label_8E66:; return;
label_8E69:; return;
label_8E6C:; return;
label_8E6F:; return;
label_8E72:; return;
label_8E75:; return;
label_8E78:; return;
label_8E7B:; return;
label_8E7E:; return;
label_8E80:; return;
label_8E82:; return;
label_8E85:; return;
label_8E9D:; return;
label_8E9E:; return;
label_8EA1:; return;
label_8EA4:; return;
label_8EA7:; return;
label_8EAA:; return;
label_8EAD:; return;
label_8EB0:; return;
label_8EB3:; return;
label_8EB6:; return;
label_8EB9:; return;
label_8EBC:; return;
label_8EBE:; return;
label_8EC0:; return;
label_8EC3:; return;
label_8EC6:; return;
label_8EC8:; return;
label_8ECA:; return;
label_8ECD:; return;
label_8ED0:; return;
label_8ED2:; return;
label_8ED4:; return;
label_8ED7:; return;
label_8EDA:; return;
label_8EDC:; return;
label_8EDE:; return;
label_8EDF:; return;
label_8EE2:; return;
label_8EE4:; return;
label_8EE6:; return;
label_8EE8:; return;
label_8EEA:; return;
label_8EEC:; return;
label_8EEE:; return;
label_8EF1:; return;
label_8EF4:; return;
label_8EF7:; return;
label_8EFA:; return;
label_8EFD:; return;
label_8F00:; return;
label_8F03:; return;
label_8F06:; return;
label_8F09:; return;
label_8F0C:; return;
label_8F0E:; return;
label_8F10:; return;
label_8F13:; return;
label_8F16:; return;
label_8F18:; return;
label_8F1A:; return;
label_8F1D:; return;
label_8F20:; return;
label_8F22:; return;
label_8F24:; return;
label_8F27:; return;
label_8F2A:; return;
label_8F2C:; return;
label_8F2E:; return;
label_8F31:; return;
label_8F36:; return;
label_8F38:; return;
label_8F3A:; return;
label_8F3B:; return;
label_8F3C:; return;
label_8F3D:; return;
label_8F40:; return;
label_8F42:; return;
label_8F44:; return;
label_8F45:; return;
label_8F47:; return;
label_8F4A:; return;
label_8F4D:; return;
label_8F50:; return;
label_8F53:; return;
label_8F56:; return;
label_8F59:; return;
label_8F5C:; return;
label_8F5F:; return;
label_8F62:; return;
label_8F65:; return;
label_8F68:; return;
label_8F6A:; return;
label_8F6C:; return;
label_8F6F:; return;
label_8F72:; return;
label_8F74:; return;
label_8F76:; return;
label_8F79:; return;
label_8F7C:; return;
label_8F7E:; return;
label_8F80:; return;
label_8F83:; return;
label_8F86:; return;
label_8F88:; return;
label_8F8A:; return;
label_8F8B:; return;
label_8F8D:; return;
label_8F8F:; return;
label_8F90:; return;
label_8F93:; return;
label_8F95:; return;
label_8F97:; return;
label_8F9A:; return;
label_8F9D:; return;
label_8F9F:; return;
label_8FA1:; return;
label_8FA2:; return;
label_8FA5:; return;
label_8FA8:; return;
label_8FAA:; return;
label_8FAC:; return;
label_8FAD:; return;
label_8FAF:; return;
label_8FB0:; return;
label_8FB3:; return;
label_8FB6:; return;
label_8FB8:; return;
label_8FB9:; return;
label_8FBB:; return;
label_8FBE:; return;
label_8FC0:; return;
label_8FC3:; return;
label_8FC6:; return;
label_8FC9:; return;
label_8FCB:; return;
label_8FCD:; return;
label_8FD0:; return;
label_8FE2:; return;
label_8FE4:; return;
label_8FE6:; return;
label_8FE7:; return;
label_8FE9:; return;
label_8FEB:; return;
label_8FEC:; return;
label_8FEE:; return;
label_8FF0:; return;
label_8FF2:; return;
label_8FF3:; return;
label_8FF5:; return;
label_8FF7:; return;
label_8FF9:; return;
label_8FFC:; return;
label_8FFD:; return;
label_8FFF:; return;
label_9001:; return;
label_9004:; return;
label_9007:; return;
label_900A:; return;
label_900D:; return;
label_9010:; return;
label_9012:; return;
label_9014:; return;
label_9017:; return;
label_901A:; return;
label_901C:; return;
label_901E:; return;
label_9021:; return;
label_9024:; return;
label_9026:; return;
label_9028:; return;
label_902B:; return;
label_902E:; return;
label_9030:; return;
label_9032:; return;
label_9035:; return;
label_9038:; return;
label_903A:; return;
label_903C:; return;
label_903F:; return;
label_9042:; return;
label_9044:; return;
label_9046:; return;
label_9048:; return;
label_904A:; return;
label_904B:; return;
label_904D:; return;
label_904F:; return;
label_9051:; return;
label_9054:; return;
label_9056:; return;
label_9058:; return;
label_905A:; return;
label_905C:; return;
label_905E:; return;
label_9060:; return;
label_9062:; return;
label_9064:; return;
label_9066:; return;
label_9068:; return;
label_906B:; return;
label_906C:; return;
label_906D:; return;
label_906E:; return;
label_906F:; return;
label_9071:; return;
label_9073:; return;
label_9076:; return;
label_9078:; return;
label_907A:; return;
label_907C:; return;
label_907E:; return;
label_9081:; return;
label_9083:; return;
label_9084:; return;
label_9086:; return;
label_9088:; return;
label_908B:; return;
label_908C:; return;
label_908D:; return;
label_908F:; return;
label_9090:; return;
label_9092:; return;
label_9095:; return;
label_9098:; return;
label_909B:; return;
label_909E:; return;
label_90A0:; return;
label_90A2:; return;
label_90A5:; return;
label_90A8:; return;
label_90AA:; return;
label_90AC:; return;
label_90AF:; return;
label_90B2:; return;
label_90B4:; return;
label_90B6:; return;
label_90B9:; return;
label_90BC:; return;
label_90BE:; return;
label_90C0:; return;
label_90C3:; return;
label_90C6:; return;
label_90C8:; return;
label_90CA:; return;
label_90CC:; return;
label_90CF:; return;
label_90D0:; return;
label_90D2:; return;
label_90D4:; return;
label_90D6:; return;
label_90D9:; return;
label_90DA:; return;
label_90DC:; return;
label_90DE:; return;
label_90E1:; return;
label_90E4:; return;
label_90E6:; return;
label_90E8:; return;
label_90EB:; return;
label_90EE:; return;
label_90F0:; return;
label_90F2:; return;
label_90F4:; return;
label_90F6:; return;
label_90F7:; return;
label_90F9:; return;
label_90FB:; return;
label_90FD:; return;
label_9100:; return;
label_9102:; return;
label_9104:; return;
label_9106:; return;
label_9108:; return;
label_910A:; return;
label_910B:; return;
label_910D:; return;
label_910F:; return;
label_9110:; return;
label_9111:; return;
label_9112:; return;
label_9114:; return;
label_9116:; return;
label_9118:; return;
label_9119:; return;
label_911B:; return;
label_911D:; return;
label_911E:; return;
label_911F:; return;
label_9120:; return;
label_9121:; return;
label_9122:; return;
label_9123:; return;
label_9125:; return;
label_9127:; return;
label_9129:; return;
label_912C:; return;
label_912F:; return;
label_9132:; return;
label_9135:; return;
label_9138:; return;
label_913B:; return;
label_913E:; return;
label_9140:; return;
label_9142:; return;
label_9145:; return;
label_9148:; return;
label_914B:; return;
label_914D:; return;
label_914F:; return;
label_9152:; return;
label_9155:; return;
label_9157:; return;
label_9159:; return;
label_915C:; return;
label_915F:; return;
label_9161:; return;
label_9163:; return;
label_9166:; return;
label_9169:; return;
label_916B:; return;
label_916D:; return;
label_9170:; return;
label_9173:; return;
label_9175:; return;
label_9177:; return;
label_9178:; return;
label_9179:; return;
label_917A:; return;
label_917C:; return;
label_917F:; return;
label_9180:; return;
label_9182:; return;
label_9185:; return;
label_9187:; return;
label_9189:; return;
label_918B:; return;
label_918D:; return;
label_918F:; return;
label_9191:; return;
label_9193:; return;
label_9194:; return;
label_9195:; return;
label_9197:; return;
label_9198:; return;
label_919A:; return;
label_919C:; return;
label_919E:; return;
label_91A0:; return;
label_91A2:; return;
label_91A5:; return;
label_91A7:; return;
label_91A8:; return;
label_91A9:; return;
label_91AB:; return;
label_91AC:; return;
label_91AE:; return;
label_91AF:; return;
label_91B0:; return;
label_91B1:; return;
label_91B2:; return;
label_91B4:; return;
label_91B6:; return;
label_91B9:; return;
label_91BA:; return;
label_91BC:; return;
label_91BE:; return;
label_91C1:; return;
label_91C3:; return;
label_91C6:; return;
label_91C9:; return;
label_91CC:; return;
label_91CE:; return;
label_91D0:; return;
label_91D2:; return;
label_91D4:; return;
label_91D6:; return;
label_91D9:; return;
label_91DB:; return;
label_91DE:; return;
label_91E0:; return;
label_91E2:; return;
label_91E5:; return;
label_91E7:; return;
label_91EA:; return;
label_91EC:; return;
label_91EE:; return;
label_91F0:; return;
label_91F1:; return;
label_91F4:; return;
label_91F6:; return;
label_91F8:; return;
label_91FA:; return;
label_91FB:; return;
label_91FE:; return;
label_9200:; return;
label_9202:; return;
label_9205:; return;
label_9207:; return;
label_9209:; return;
label_920C:; return;
label_920F:; return;
label_9211:; return;
label_9213:; return;
label_9215:; return;
label_9216:; return;
label_9218:; return;
label_921B:; return;
label_921D:; return;
label_921F:; return;
label_9222:; return;
label_9225:; return;
label_9228:; return;
label_922A:; return;
label_922C:; return;
label_922F:; return;
label_9232:; return;
label_9235:; return;
label_9238:; return;
label_923B:; return;
label_923D:; return;
label_923F:; return;
label_9240:; return;
label_9242:; return;
label_9243:; return;
label_9246:; return;
label_9248:; return;
label_924B:; return;
label_924D:; return;
label_9250:; return;
label_9251:; return;
label_9253:; return;
label_9254:; return;
label_9257:; return;
label_9259:; return;
label_925C:; return;
label_925E:; return;
label_9261:; return;
label_9262:; return;
label_9263:; return;
label_9264:; return;
label_9265:; return;
label_9266:; return;
label_9268:; return;
label_926A:; return;
label_926C:; return;
label_926E:; return;
label_926F:; return;
label_9270:; return;
label_9272:; return;
label_9274:; return;
label_9276:; return;
label_9278:; return;
label_9279:; return;
label_927A:; return;
label_927B:; return;
label_927C:; return;
label_927D:; return;
label_927E:; return;
label_927F:; return;
label_9280:; return;
label_9281:; return;
label_9282:; return;
label_9283:; return;
label_9284:; return;
label_9285:; return;
label_9286:; return;
label_9287:; return;
label_9288:; return;
label_9289:; return;
label_928A:; return;
label_928B:; return;
label_928C:; return;
label_928D:; return;
label_928E:; return;
label_928F:; return;
label_9292:; return;
label_9295:; return;
label_9297:; return;
label_9299:; return;
label_929A:; return;
label_929B:; return;
label_929C:; return;
label_929D:; return;
label_929E:; return;
label_929F:; return;
label_92A0:; return;
label_92A1:; return;
label_92A2:; return;
label_92A4:; return;
label_92A5:; return;
label_92A6:; return;
label_92A7:; return;
label_92A8:; return;
label_92AA:; return;
label_92AC:; return;
label_92AD:; return;
label_92AE:; return;
label_92AF:; return;
label_92B1:; return;
label_92B3:; return;
label_92B4:; return;
label_92B5:; return;
label_92B6:; return;
label_92B8:; return;
label_92BB:; return;
label_92BC:; return;
label_92BD:; return;
label_92BF:; return;
label_92C0:; return;
label_92C1:; return;
label_92C3:; return;
label_92C5:; return;
label_92C7:; return;
label_92C8:; return;
label_92CA:; return;
label_92CC:; return;
label_92CE:; return;
label_92CF:; return;
label_92D1:; return;
label_92D4:; return;
label_92D6:; return;
label_92D8:; return;
label_92D9:; return;
label_92DA:; return;
label_92DC:; return;
label_92DE:; return;
label_92E1:; return;
label_92E2:; return;
label_92E4:; return;
label_92E6:; return;
label_92E8:; return;
label_92EA:; return;
label_92ED:; return;
label_92F0:; return;
label_92F3:; return;
label_92F5:; return;
label_92F6:; return;
label_92F8:; return;
label_92F9:; return;
label_92FB:; return;
label_92FE:; return;
label_92FF:; return;
label_9302:; return;
label_9304:; return;
label_9305:; return;
label_9306:; return;
label_9308:; return;
label_930A:; return;
label_930C:; return;
label_930E:; return;
label_9310:; return;
label_9312:; return;
label_9315:; return;
label_9317:; return;
label_931A:; return;
label_931D:; return;
label_9320:; return;
label_9323:; return;
label_9326:; return;
label_9329:; return;
label_932B:; return;
label_932D:; return;
label_932F:; return;
label_9332:; return;
label_9334:; return;
label_9336:; return;
label_9337:; return;
label_933A:; return;
label_933D:; return;
label_933F:; return;
label_9341:; return;
label_9344:; return;
label_9347:; return;
label_9349:; return;
label_934B:; return;
label_934E:; return;
label_9351:; return;
label_9353:; return;
label_9355:; return;
label_9358:; return;
label_935B:; return;
label_935D:; return;
label_935F:; return;
label_9362:; return;
label_9365:; return;
label_9367:; return;
label_9369:; return;
label_936C:; return;
label_936F:; return;
label_9371:; return;
label_9373:; return;
label_9376:; return;
label_9379:; return;
label_937B:; return;
label_937D:; return;
label_9380:; return;
label_9383:; return;
label_9385:; return;
label_9387:; return;
label_938A:; return;
label_938D:; return;
label_938F:; return;
label_9391:; return;
label_9393:; return;
label_9395:; return;
label_9398:; return;
label_939A:; return;
label_939B:; return;
label_939D:; return;
label_939F:; return;
label_93A0:; return;
label_93A1:; return;
label_93A4:; return;
label_93A6:; return;
label_93A8:; return;
label_93AB:; return;
label_93AD:; return;
label_93AF:; return;
label_93B1:; return;
label_93B3:; return;
label_93B5:; return;
label_93B7:; return;
label_93BA:; return;
label_93BC:; return;
label_93BD:; return;
label_93BE:; return;
label_93C1:; return;
label_93C2:; return;
label_93C3:; return;
label_93C6:; return;
label_93C9:; return;
label_93CA:; return;
label_93CB:; return;
label_93CC:; return;
label_93CE:; return;
label_93CF:; return;
label_93D0:; return;
label_93D3:; return;
label_93D4:; return;
label_93D5:; return;
label_93D7:; return;
label_93D9:; return;
label_93DB:; return;
label_93DD:; return;
label_93DF:; return;
label_93E2:; return;
label_93E3:; return;
label_93E5:; return;
label_93E7:; return;
label_93E9:; return;
label_93EA:; return;
label_93EC:; return;
label_93EE:; return;
label_93F0:; return;
label_93F3:; return;
label_93F5:; return;
label_93F7:; return;
label_93FA:; return;
label_93FC:; return;
label_93FE:; return;
label_9400:; return;
label_9402:; return;
label_9404:; return;
label_9406:; return;
label_9408:; return;
label_940A:; return;
label_940C:; return;
label_940E:; return;
label_9410:; return;
label_9412:; return;
label_9414:; return;
label_9416:; return;
label_9418:; return;
label_941A:; return;
label_941D:; return;
label_941F:; return;
label_9421:; return;
label_9423:; return;
label_9425:; return;
label_9428:; return;
label_9429:; return;
label_942C:; return;
label_942D:; return;
label_9430:; return;
label_9431:; return;
label_9434:; return;
label_9436:; return;
label_9438:; return;
label_943B:; return;
label_943D:; return;
label_943F:; return;
label_9441:; return;
label_9443:; return;
label_9446:; return;
label_9448:; return;
label_944B:; return;
label_944D:; return;
label_944F:; return;
label_9451:; return;
label_9453:; return;
label_9456:; return;
label_9458:; return;
label_945A:; return;
label_945C:; return;
label_945E:; return;
label_9461:; return;
label_9462:; return;
label_9464:; return;
label_9466:; return;
label_9468:; return;
label_946A:; return;
label_946D:; return;
label_946F:; return;
label_9471:; return;
label_9474:; return;
label_9476:; return;
label_9479:; return;
label_947C:; return;
label_947E:; return;
label_9480:; return;
label_9483:; return;
label_9486:; return;
label_9488:; return;
label_948A:; return;
label_948D:; return;
label_9490:; return;
label_9492:; return;
label_9494:; return;
label_9497:; return;
label_949A:; return;
label_949C:; return;
label_949E:; return;
label_94A1:; return;
label_94A4:; return;
label_94A6:; return;
label_94A8:; return;
label_94AB:; return;
label_94AE:; return;
label_94B0:; return;
label_94B2:; return;
label_94B5:; return;
label_94B8:; return;
label_94BA:; return;
label_94BC:; return;
label_94BF:; return;
label_94C2:; return;
label_94C4:; return;
label_94C6:; return;
label_94C9:; return;
label_94CC:; return;
label_94CE:; return;
label_94D0:; return;
label_94D3:; return;
label_94D6:; return;
label_94D8:; return;
label_94DA:; return;
label_94DD:; return;
label_94E0:; return;
label_94E2:; return;
label_94E4:; return;
label_94E7:; return;
label_94EA:; return;
label_94EC:; return;
label_94EE:; return;
label_94F1:; return;
label_94F4:; return;
label_94F6:; return;
label_94F8:; return;
label_94FB:; return;
label_94FE:; return;
label_9500:; return;
label_9503:; return;
label_9504:; return;
label_9507:; return;
label_9509:; return;
label_950B:; return;
label_950D:; return;
label_950E:; return;
label_9510:; return;
label_9512:; return;
label_9514:; return;
label_9515:; return;
label_9518:; return;
label_951B:; return;
label_951E:; return;
label_9520:; return;
label_9521:; return;
label_9524:; return;
label_9526:; return;
label_9528:; return;
label_952B:; return;
label_952E:; return;
label_9530:; return;
label_9532:; return;
label_9535:; return;
label_9538:; return;
label_953A:; return;
label_953C:; return;
label_953F:; return;
label_9542:; return;
label_9544:; return;
label_9546:; return;
label_9549:; return;
label_954C:; return;
label_954E:; return;
label_9550:; return;
label_9553:; return;
label_9556:; return;
label_9558:; return;
label_955A:; return;
label_955D:; return;
label_9560:; return;
label_9562:; return;
label_9564:; return;
label_9567:; return;
label_956A:; return;
label_956C:; return;
label_956E:; return;
label_9571:; return;
label_9574:; return;
label_9576:; return;
label_9578:; return;
label_957B:; return;
label_957E:; return;
label_9580:; return;
label_9582:; return;
label_9585:; return;
label_9588:; return;
label_958A:; return;
label_958C:; return;
label_958F:; return;
label_9592:; return;
label_9594:; return;
label_9596:; return;
label_9599:; return;
label_959C:; return;
label_959E:; return;
label_95A0:; return;
label_95A3:; return;
label_95A6:; return;
label_95A8:; return;
label_95AA:; return;
label_95AC:; return;
label_95AF:; return;
label_95B2:; return;
label_95B4:; return;
label_95B7:; return;
label_95B8:; return;
label_95BB:; return;
label_95BD:; return;
label_95BF:; return;
label_95C2:; return;
label_95C5:; return;
label_95C6:; return;
label_95C8:; return;
label_95CA:; return;
label_95CD:; return;
label_95D0:; return;
label_95D2:; return;
label_95D4:; return;
label_95D6:; return;
label_95D7:; return;
label_95DA:; return;
label_95DC:; return;
label_95DE:; return;
label_95DF:; return;
label_95F7:; return;
label_95FA:; return;
label_95FC:; return;
label_95FE:; return;
label_9601:; return;
label_9603:; return;
label_9604:; return;
label_9606:; return;
label_9608:; return;
label_960B:; return;
label_960C:; return;
label_960E:; return;
label_960F:; return;
label_9611:; return;
label_9613:; return;
label_9615:; return;
label_9617:; return;
label_961A:; return;
label_961D:; return;
label_961E:; return;
label_961F:; return;
label_9621:; return;
label_9623:; return;
label_9625:; return;
label_9627:; return;
label_9628:; return;
label_962A:; return;
label_962C:; return;
label_962F:; return;
label_9631:; return;
label_9633:; return;
label_9636:; return;
label_9638:; return;
label_963B:; return;
label_963E:; return;
label_9641:; return;
label_9644:; return;
label_9647:; return;
label_964A:; return;
label_964D:; return;
label_9650:; return;
label_9652:; return;
label_9654:; return;
label_9657:; return;
label_965A:; return;
label_965C:; return;
label_965E:; return;
label_965F:; return;
label_9660:; return;
label_9663:; return;
label_9666:; return;
label_9668:; return;
label_966B:; return;
label_966E:; return;
label_9670:; return;
label_9672:; return;
label_9675:; return;
label_9678:; return;
label_967A:; return;
label_967C:; return;
label_967F:; return;
label_9682:; return;
label_9684:; return;
label_9686:; return;
label_9689:; return;
label_968C:; return;
label_968D:; return;
label_968F:; return;
label_9690:; return;
label_9692:; return;
label_9694:; return;
label_9696:; return;
label_9697:; return;
label_9700:; return;
label_9703:; return;
label_9706:; return;
label_9708:; return;
label_970A:; return;
label_970C:; return;
label_970D:; return;
label_9710:; return;
label_9713:; return;
label_9715:; return;
label_9718:; return;
label_971B:; return;
label_971D:; return;
label_971F:; return;
label_9722:; return;
label_9725:; return;
label_9727:; return;
label_9729:; return;
label_972B:; return;
label_972D:; return;
label_972F:; return;
label_9732:; return;
label_9735:; return;
label_9737:; return;
label_9739:; return;
label_973B:; return;
label_973D:; return;
label_9740:; return;
label_9743:; return;
label_9744:; return;
label_9747:; return;
label_9749:; return;
label_974A:; return;
label_974C:; return;
label_974D:; return;
label_974F:; return;
label_9751:; return;
label_9753:; return;
label_9755:; return;
label_9757:; return;
label_9758:; return;
label_975B:; return;
label_975E:; return;
label_975F:; return;
label_9760:; return;
label_9762:; return;
label_9763:; return;
label_9765:; return;
label_9768:; return;
label_9769:; return;
label_976B:; return;
label_976E:; return;
label_9770:; return;
label_9772:; return;
label_9773:; return;
label_9775:; return;
label_9777:; return;
label_9779:; return;
label_977C:; return;
label_977E:; return;
label_977F:; return;
label_9780:; return;
label_9781:; return;
label_9783:; return;
label_9786:; return;
label_9788:; return;
label_978A:; return;
label_978B:; return;
label_978D:; return;
label_978F:; return;
label_9791:; return;
label_9792:; return;
label_9795:; return;
label_9798:; return;
label_979B:; return;
label_979D:; return;
label_979E:; return;
label_97A0:; return;
label_97A3:; return;
label_97A5:; return;
label_97A6:; return;
label_97A8:; return;
label_97A9:; return;
label_97AB:; return;
label_97AE:; return;
label_97B1:; return;
label_97B4:; return;
label_97B7:; return;
label_97BA:; return;
label_97BD:; return;
label_97C0:; return;
label_97C3:; return;
label_97C5:; return;
label_97C7:; return;
label_97CA:; return;
label_97CD:; return;
label_97CF:; return;
label_97D1:; return;
label_97D4:; return;
label_97D7:; return;
label_97D9:; return;
label_97DB:; return;
label_97DE:; return;
label_97E1:; return;
label_97E3:; return;
label_97E5:; return;
label_97E8:; return;
label_97EB:; return;
label_97ED:; return;
label_97EF:; return;
label_97F2:; return;
label_97F5:; return;
label_97F7:; return;
label_97F9:; return;
label_97FC:; return;
label_97FF:; return;
label_9801:; return;
label_9803:; return;
label_9806:; return;
label_9809:; return;
label_980B:; return;
label_980D:; return;
label_9810:; return;
label_9813:; return;
label_9815:; return;
label_9817:; return;
label_981A:; return;
label_981D:; return;
label_981F:; return;
label_9821:; return;
label_9823:; return;
label_9826:; return;
label_9827:; return;
label_9829:; return;
label_982C:; return;
label_982D:; return;
label_9830:; return;
label_9833:; return;
label_9835:; return;
label_9838:; return;
label_983B:; return;
label_983D:; return;
label_9840:; return;
label_9843:; return;
label_9846:; return;
label_9848:; return;
label_984A:; return;
label_984D:; return;
label_9850:; return;
label_9852:; return;
label_9854:; return;
label_9857:; return;
label_985A:; return;
label_985C:; return;
label_985E:; return;
label_9861:; return;
label_9864:; return;
label_9866:; return;
label_9868:; return;
label_986B:; return;
label_986E:; return;
label_9870:; return;
label_9872:; return;
label_9875:; return;
label_9878:; return;
label_987A:; return;
label_987C:; return;
label_987F:; return;
label_9882:; return;
label_9884:; return;
label_9886:; return;
label_9889:; return;
label_988C:; return;
label_988E:; return;
label_9890:; return;
label_9893:; return;
label_9896:; return;
label_9898:; return;
label_989A:; return;
label_989C:; return;
label_989F:; return;
label_98A1:; return;
label_98A2:; return;
label_98A3:; return;
label_98A4:; return;
label_98A6:; return;
label_98A8:; return;
label_98A9:; return;
label_98AA:; return;
label_98AD:; return;
label_98AE:; return;
label_98B0:; return;
label_98B3:; return;
label_98B4:; return;
label_98B7:; return;
label_98BA:; return;
label_98BD:; return;
label_98C0:; return;
label_98C3:; return;
label_98C6:; return;
label_98C9:; return;
label_98CC:; return;
label_98CE:; return;
label_98D0:; return;
label_98D3:; return;
label_98D6:; return;
label_98D8:; return;
}

void func_8656_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8656_b10");
#endif
label_8656:;
    /* $8656: 19 */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0xEAD0 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8659:;
    /* $8659: 99 */ maybe_trigger_vblank(5); nes_write((0x0008 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_865C:;
    /* $865C: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x00); FLAG_NZ(g_cpu.A);
label_865E:;
    /* $865E: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_86AB; }
label_8660:;
    /* $8660: DE */ maybe_trigger_vblank(7); { uint16_t a=(0xD61A + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8663:;
    /* $8663: DC */ maybe_trigger_vblank(4); (void)nes_read((0x7A8F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8666:;
    /* $8666: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xA2; FLAG_NZ(g_cpu.X);
label_8668:;
    /* $8668: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x19; FLAG_NZ(g_cpu.X);
label_866A:;
    /* $866A: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8656;
    }
label_866C:;
    /* $866C: 99 */ maybe_trigger_vblank(5); nes_write((0x0008 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_866F:;
    /* $866F: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8671:;
    /* $8671: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_86BE; }
label_8673:;
    /* $8673: DE */ maybe_trigger_vblank(7); { uint16_t a=(0xD61A + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8676:;
    /* $8676: DC */ maybe_trigger_vblank(4); (void)nes_read((0x688F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8679:;
    /* $8679: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xA2; FLAG_NZ(g_cpu.X);
label_867B:;
    /* $867B: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x19; FLAG_NZ(g_cpu.X);
label_867D:;
    /* $867D: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0669), 10); return; }
label_867F:;
    /* $867F: 99 */ maybe_trigger_vblank(5); nes_write((0x0008 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8682:;
    /* $8682: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8684:;
    /* $8684: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x06D1), 10); return; }
label_8686:;
    /* $8686: DE */ maybe_trigger_vblank(7); { uint16_t a=(0xDC1A + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8689:;
    /* $8689: DC */ maybe_trigger_vblank(4); (void)nes_read((0x6A8F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_868C:;
    /* $868C: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0xA4); FLAG_NZ(g_cpu.Y);
label_868E:;
    /* $868E: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x19); FLAG_NZ(g_cpu.Y);
label_8690:;
    /* $8690: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xBA); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8692:;
    /* $8692: B2 */ maybe_trigger_vblank(2); /* ILLEGAL $B2 — skip 1 */
label_8693:;
    /* $8693: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_8694:;
    /* $8694: D6 */ maybe_trigger_vblank(6); { uint16_t a=(0xDC + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8696:;
    /* $8696: 8F */ maybe_trigger_vblank(4); nes_write(0x9338, g_cpu.A & g_cpu.X); /* SAX */
label_8699:;
    /* $8699: 93 */ maybe_trigger_vblank(6); /* ILLEGAL $93 — skip 2 */
label_869B:;
    /* $869B: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x05; g_cpu.C=(g_cpu.X>=0x05)?1:0; FLAG_NZ(r&0xFF); }
label_869D:;
    /* $869D: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x869D); return;
label_869E:;
    /* $869E: 19 */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0x52D0 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_86A1:;
    /* $86A1: 99 */ maybe_trigger_vblank(5); nes_write((0x0000 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_86A4:;
    /* $86A4: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x00 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_86A6:;
    /* $86A6: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x10; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_86A8:;
    /* $86A8: 1A */ maybe_trigger_vblank(2); /* NOP */
label_86A9:;
    /* $86A9: 76 */ maybe_trigger_vblank(6); { uint16_t a=(0x86 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_86AB:;
    /* $86AB: 1A */ maybe_trigger_vblank(2); /* NOP */
label_86AC:;
    /* $86AC: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x068A), 10); return; }
label_86AE:;
    /* $86AE: 8F */ maybe_trigger_vblank(4); nes_write(0x1100, g_cpu.A & g_cpu.X); /* SAX */
label_86B1:;
    /* $86B1: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x05; g_cpu.C=(g_cpu.X>=0x05)?1:0; FLAG_NZ(r&0xFF); }
label_86B3:;
    /* $86B3: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_86B4:;
    /* $86B4: 19 */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0x2001 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_86B7:;
    /* $86B7: 16 */ maybe_trigger_vblank(6); { uint16_t a=(0x03 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_86B9:;
    /* $86B9: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x02; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_86BB:;
    /* $86BB: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_86BC:;
    /* $86BC: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x01; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_86BE:;
    /* $86BE: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_86BF:;
    /* $86BF: 0C */ maybe_trigger_vblank(4); (void)nes_read(0x00A0); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_86C2:;
    /* $86C2: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x056C); FLAG_NZ(g_cpu.A);
label_86C5:;
    /* $86C5: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x10; g_cpu.C=(g_cpu.A>=0x10)?1:0; FLAG_NZ(r&0xFF); }
label_86C7:;
    /* $86C7: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_86CA; }
label_86C9:;
    /* $86C9: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_86CA:;
    /* $86CA: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_86CB:;
    /* $86CB: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_86CC:; return;
label_86CF:; return;
label_86D2:; return;
label_86D4:; return;
label_86D6:; return;
label_86D8:; return;
label_86DA:; return;
label_86DC:; return;
label_86DD:; return;
label_86DF:; return;
label_86E1:; return;
label_86E2:; return;
label_86E4:; return;
label_86E6:; return;
label_86E7:; return;
label_86E9:; return;
label_86EB:; return;
label_86EC:; return;
label_86EE:; return;
label_86F0:; return;
label_86F1:; return;
label_86F3:; return;
label_86F5:; return;
label_86F7:; return;
label_86F9:; return;
label_86FA:; return;
label_86FC:; return;
label_86FE:; return;
label_86FF:; return;
label_8700:; return;
label_8702:; return;
label_8703:; return;
label_8705:; return;
label_8707:; return;
label_8709:; return;
label_870B:; return;
label_870E:; return;
label_8710:; return;
label_8711:; return;
label_8713:; return;
label_8715:; return;
label_8717:; return;
label_871A:; return;
label_871C:; return;
label_871F:; return;
label_8722:; return;
label_8724:; return;
label_8727:; return;
label_8756:; return;
label_8757:; return;
label_8759:; return;
label_875C:; return;
label_875F:; return;
label_8762:; return;
label_8765:; return;
label_8767:; return;
label_8769:; return;
label_876B:; return;
label_876C:; return;
label_876D:; return;
label_876F:; return;
label_8771:; return;
label_8774:; return;
label_8776:; return;
label_8777:; return;
label_8778:; return;
label_877B:; return;
label_877D:; return;
label_877F:; return;
label_8781:; return;
label_8783:; return;
label_8785:; return;
label_8788:; return;
label_878A:; return;
label_878C:; return;
label_878D:; return;
label_878F:; return;
label_8791:; return;
label_8793:; return;
label_8796:; return;
label_8797:; return;
label_8799:; return;
label_879B:; return;
label_879E:; return;
label_87A1:; return;
label_87A4:; return;
label_87A7:; return;
label_87AA:; return;
label_87AC:; return;
label_87AE:; return;
label_87B1:; return;
label_87B4:; return;
label_87B6:; return;
label_87B8:; return;
label_87BB:; return;
label_87BE:; return;
label_87C0:; return;
label_87C2:; return;
label_87C5:; return;
label_87C8:; return;
label_87CA:; return;
label_87CC:; return;
label_87CF:; return;
label_87D2:; return;
label_87D4:; return;
label_87D6:; return;
label_87D9:; return;
label_87DC:; return;
label_87DE:; return;
label_87E0:; return;
label_87E3:; return;
label_87E6:; return;
label_87E8:; return;
label_87EA:; return;
label_87ED:; return;
label_87F0:; return;
label_87F2:; return;
label_87F4:; return;
label_87F7:; return;
label_87FA:; return;
label_87FC:; return;
label_87FE:; return;
label_8801:; return;
label_8804:; return;
label_8807:; return;
label_8808:; return;
label_8809:; return;
label_880C:; return;
label_880F:; return;
label_8810:; return;
label_8811:; return;
label_8812:; return;
label_8814:; return;
label_8815:; return;
label_8816:; return;
label_8819:; return;
label_881A:; return;
label_881D:; return;
label_881F:; return;
label_8821:; return;
label_8823:; return;
label_8825:; return;
label_8828:; return;
label_882A:; return;
label_882C:; return;
label_882E:; return;
label_8830:; return;
label_8831:; return;
label_8832:; return;
label_8834:; return;
label_8836:; return;
label_8839:; return;
label_883B:; return;
label_883D:; return;
label_8840:; return;
label_8841:; return;
label_8844:; return;
label_8845:; return;
label_8848:; return;
label_8849:; return;
label_884C:; return;
label_884D:; return;
label_8850:; return;
label_8851:; return;
label_8852:; return;
label_8853:; return;
label_8855:; return;
label_8857:; return;
label_8859:; return;
label_885C:; return;
label_885D:; return;
label_885F:; return;
label_8862:; return;
label_8863:; return;
label_8864:; return;
label_8867:; return;
label_8868:; return;
label_886A:; return;
label_886B:; return;
label_886E:; return;
label_886F:; return;
label_8872:; return;
label_8873:; return;
label_8876:; return;
label_8877:; return;
label_887A:; return;
label_887C:; return;
label_887D:; return;
label_887F:; return;
label_8882:; return;
label_8884:; return;
label_8886:; return;
label_8888:; return;
label_888A:; return;
label_888D:; return;
label_888F:; return;
label_8892:; return;
label_8894:; return;
label_8896:; return;
label_8898:; return;
label_889A:; return;
label_889D:; return;
label_889F:; return;
label_88A1:; return;
label_88A4:; return;
label_88A7:; return;
label_88A8:; return;
label_88AA:; return;
label_88AC:; return;
label_88AE:; return;
label_88B0:; return;
label_88B3:; return;
label_88B5:; return;
label_88B7:; return;
label_88B8:; return;
label_88B9:; return;
label_88BC:; return;
label_88BF:; return;
label_88C2:; return;
label_88C4:; return;
label_88C6:; return;
label_88C9:; return;
label_88CC:; return;
label_88CE:; return;
label_88D0:; return;
label_88D3:; return;
label_88D6:; return;
label_88D8:; return;
label_88DA:; return;
label_88DD:; return;
label_88E0:; return;
label_88E2:; return;
label_88E4:; return;
label_88E7:; return;
label_88EA:; return;
label_88EC:; return;
label_88EE:; return;
label_88F1:; return;
label_88F4:; return;
label_88F6:; return;
label_88F8:; return;
label_88FB:; return;
label_88FE:; return;
label_8900:; return;
label_8902:; return;
label_8905:; return;
label_8908:; return;
label_890A:; return;
label_890C:; return;
label_890F:; return;
label_8912:; return;
label_8914:; return;
label_8916:; return;
label_8919:; return;
label_891C:; return;
label_891E:; return;
label_8920:; return;
label_8923:; return;
label_8926:; return;
label_8928:; return;
label_892A:; return;
label_892D:; return;
label_8930:; return;
label_8932:; return;
label_8934:; return;
label_8937:; return;
label_893A:; return;
label_893C:; return;
label_893F:; return;
label_8940:; return;
label_8943:; return;
label_8945:; return;
label_8947:; return;
label_8949:; return;
label_894A:; return;
label_894C:; return;
label_894E:; return;
label_8950:; return;
label_8951:; return;
label_8954:; return;
label_8957:; return;
label_895A:; return;
label_895C:; return;
label_895D:; return;
label_8960:; return;
label_8961:; return;
label_8964:; return;
label_8967:; return;
label_896A:; return;
label_896C:; return;
label_896E:; return;
label_8971:; return;
label_8974:; return;
label_8976:; return;
label_8978:; return;
label_897B:; return;
label_897E:; return;
label_8980:; return;
label_8982:; return;
label_8985:; return;
label_8988:; return;
label_898A:; return;
label_898C:; return;
label_898F:; return;
label_8992:; return;
label_8994:; return;
label_8996:; return;
label_8999:; return;
label_899C:; return;
label_899E:; return;
label_89A0:; return;
label_89A3:; return;
label_89A6:; return;
label_89A8:; return;
label_89AA:; return;
label_89AD:; return;
label_89B0:; return;
label_89B2:; return;
label_89B4:; return;
label_89B7:; return;
label_89BA:; return;
label_89BC:; return;
label_89BE:; return;
label_89C1:; return;
label_89C4:; return;
label_89C6:; return;
label_89C8:; return;
label_89CB:; return;
label_89CE:; return;
label_89D0:; return;
label_89D2:; return;
label_89D5:; return;
label_89D8:; return;
label_89DA:; return;
label_89DC:; return;
label_89DE:; return;
label_89E1:; return;
label_89E3:; return;
label_89E5:; return;
label_89E8:; return;
label_89EA:; return;
label_89ED:; return;
label_89EF:; return;
label_89F1:; return;
label_89F4:; return;
label_89F7:; return;
label_89F8:; return;
label_89FA:; return;
label_89FC:; return;
label_89FE:; return;
label_89FF:; return;
label_8A02:; return;
label_8A04:; return;
label_8A06:; return;
label_8A08:; return;
label_8A09:; return;
label_8A0C:; return;
label_8A0D:; return;
label_8A0F:; return;
label_8A11:; return;
label_8A14:; return;
label_8A17:; return;
label_8A19:; return;
label_8A1B:; return;
label_8A1E:; return;
label_8A21:; return;
label_8A23:; return;
label_8A25:; return;
label_8A28:; return;
label_8A29:; return;
label_8A2C:; return;
label_8A2E:; return;
label_8A30:; return;
label_8A33:; return;
label_8A35:; return;
label_8A36:; return;
label_8A38:; return;
label_8A3A:; return;
label_8A3D:; return;
label_8A3E:; return;
label_8A40:; return;
label_8A42:; return;
label_8A43:; return;
label_8A45:; return;
label_8A46:; return;
label_8A48:; return;
label_8A4A:; return;
label_8A4C:; return;
label_8A4F:; return;
label_8A51:; return;
label_8A53:; return;
label_8A55:; return;
label_8A57:; return;
label_8A58:; return;
label_8A5A:; return;
label_8A5D:; return;
label_8A5E:; return;
label_8A5F:; return;
label_8A61:; return;
label_8A63:; return;
label_8A66:; return;
label_8A68:; return;
label_8A6B:; return;
label_8A6E:; return;
label_8A71:; return;
label_8A74:; return;
label_8A77:; return;
label_8A7A:; return;
label_8A7D:; return;
label_8A80:; return;
label_8A82:; return;
label_8A84:; return;
label_8A85:; return;
label_8A86:; return;
label_8A89:; return;
label_8A8B:; return;
label_8A8D:; return;
label_8A8F:; return;
label_8A90:; return;
label_8A93:; return;
label_8A96:; return;
label_8A98:; return;
label_8A9E:; return;
label_8AA0:; return;
label_8AA2:; return;
label_8AA5:; return;
label_8AA8:; return;
label_8AAA:; return;
label_8AAC:; return;
label_8AAF:; return;
label_8AB2:; return;
label_8AB4:; return;
label_8AB6:; return;
label_8AB9:; return;
label_8ABC:; return;
label_8ABF:; return;
label_8AC1:; return;
label_8AC3:; return;
label_8AC4:; return;
label_8AC6:; return;
label_8AC8:; return;
label_8ACA:; return;
label_8ACB:; return;
label_8ACD:; return;
label_8ACF:; return;
label_8AD1:; return;
label_8AD4:; return;
label_8AD6:; return;
label_8AD7:; return;
label_8AD9:; return;
label_8ADC:; return;
label_8ADD:; return;
label_8AE0:; return;
label_8AEE:; return;
label_8AEF:; return;
label_8AF1:; return;
label_8AF4:; return;
label_8AF7:; return;
label_8AF9:; return;
label_8AFC:; return;
label_8AFE:; return;
label_8B00:; return;
label_8B03:; return;
label_8B06:; return;
label_8B08:; return;
label_8B0A:; return;
label_8B0D:; return;
label_8B10:; return;
label_8B12:; return;
label_8B14:; return;
label_8B17:; return;
label_8B1A:; return;
label_8B1C:; return;
label_8B1E:; return;
label_8B21:; return;
label_8B24:; return;
label_8B26:; return;
label_8B28:; return;
label_8B2B:; return;
label_8B2E:; return;
label_8B30:; return;
label_8B32:; return;
label_8B35:; return;
label_8B38:; return;
label_8B3A:; return;
label_8B3C:; return;
label_8B3F:; return;
label_8B42:; return;
label_8B44:; return;
label_8B46:; return;
label_8B49:; return;
label_8B4C:; return;
label_8B4E:; return;
label_8B50:; return;
label_8B52:; return;
label_8B55:; return;
label_8B57:; return;
label_8B59:; return;
label_8B5B:; return;
label_8B5C:; return;
label_8B5F:; return;
label_8B62:; return;
label_8B64:; return;
label_8B67:; return;
label_8B6A:; return;
label_8B6C:; return;
label_8B6F:; return;
label_8B72:; return;
label_8B75:; return;
label_8B77:; return;
label_8B79:; return;
label_8B7C:; return;
label_8B7F:; return;
label_8B81:; return;
label_8B83:; return;
label_8B85:; return;
label_8B88:; return;
label_8B89:; return;
label_8B8B:; return;
label_8B8D:; return;
label_8B90:; return;
label_8B93:; return;
label_8B95:; return;
label_8B97:; return;
label_8B9A:; return;
label_8B9D:; return;
label_8B9F:; return;
label_8BA1:; return;
label_8BA4:; return;
label_8BA7:; return;
label_8BA9:; return;
label_8BAB:; return;
label_8BAE:; return;
label_8BB1:; return;
label_8BB3:; return;
label_8BB5:; return;
label_8BB8:; return;
label_8BBB:; return;
label_8BBD:; return;
label_8BBF:; return;
label_8BC2:; return;
label_8BC5:; return;
label_8BC7:; return;
label_8BC9:; return;
label_8BCB:; return;
label_8BCE:; return;
label_8BD0:; return;
label_8BD1:; return;
label_8BD2:; return;
label_8BD3:; return;
label_8BD5:; return;
label_8BD7:; return;
label_8BD8:; return;
label_8BD9:; return;
label_8BDC:; return;
label_8BDE:; return;
label_8BE0:; return;
label_8BE2:; return;
label_8BE3:; return;
label_8BE6:; return;
label_8BE9:; return;
label_8BEC:; return;
label_8BEF:; return;
label_8BF2:; return;
label_8BF5:; return;
label_8BF8:; return;
label_8BFB:; return;
label_8BFD:; return;
label_8BFF:; return;
label_8C02:; return;
label_8C05:; return;
label_8C07:; return;
label_8C09:; return;
label_8C0C:; return;
label_8C0F:; return;
label_8C11:; return;
label_8C13:; return;
label_8C16:; return;
label_8C19:; return;
label_8C1B:; return;
label_8C1D:; return;
label_8C20:; return;
label_8C23:; return;
label_8C25:; return;
label_8C27:; return;
label_8C2A:; return;
label_8C2D:; return;
label_8C2F:; return;
label_8C31:; return;
label_8C33:; return;
label_8C36:; return;
label_8C38:; return;
label_8C3A:; return;
label_8C3C:; return;
label_8C3D:; return;
label_8C40:; return;
label_8C41:; return;
label_8C43:; return;
label_8C45:; return;
label_8C48:; return;
label_8C4B:; return;
label_8C4D:; return;
label_8C4F:; return;
label_8C51:; return;
label_8C53:; return;
label_8C54:; return;
label_8C57:; return;
label_8C59:; return;
label_8C5C:; return;
label_8C5D:; return;
label_8C60:; return;
label_8C61:; return;
label_8C62:; return;
label_8C64:; return;
label_8C67:; return;
label_8C6A:; return;
label_8C6D:; return;
label_8C6F:; return;
label_8C70:; return;
label_8C72:; return;
label_8C75:; return;
label_8C77:; return;
label_8C7A:; return;
label_8C7C:; return;
label_8C7E:; return;
label_8C81:; return;
label_8C84:; return;
label_8C86:; return;
label_8C88:; return;
label_8C8B:; return;
label_8C8E:; return;
label_8C90:; return;
label_8C92:; return;
label_8C95:; return;
label_8CA4:; return;
label_8CA6:; return;
label_8CA8:; return;
label_8CAA:; return;
label_8CAB:; return;
label_8CAE:; return;
label_8CB1:; return;
label_8CB4:; return;
label_8CB7:; return;
label_8CB9:; return;
label_8CBB:; return;
label_8CBD:; return;
label_8CC0:; return;
label_8CC2:; return;
label_8CC4:; return;
label_8CC7:; return;
label_8CCA:; return;
label_8CCC:; return;
label_8CCF:; return;
label_8CD2:; return;
label_8CD5:; return;
label_8CD8:; return;
label_8CDA:; return;
label_8CDC:; return;
label_8CDF:; return;
label_8CE2:; return;
label_8CE4:; return;
label_8CE6:; return;
label_8CE9:; return;
label_8CEC:; return;
label_8CEE:; return;
label_8CF0:; return;
label_8CF3:; return;
label_8CF6:; return;
label_8CF8:; return;
label_8CFA:; return;
label_8CFD:; return;
label_8D00:; return;
label_8D08:; return;
label_8D0B:; return;
label_8D0E:; return;
label_8D10:; return;
label_8D12:; return;
label_8D15:; return;
label_8D17:; return;
label_8D19:; return;
label_8D1A:; return;
label_8D1D:; return;
label_8D1F:; return;
label_8D21:; return;
label_8D23:; return;
label_8D24:; return;
label_8D26:; return;
label_8D29:; return;
label_8D2C:; return;
label_8D2F:; return;
label_8D31:; return;
label_8D34:; return;
label_8D37:; return;
label_8D3A:; return;
label_8D3D:; return;
label_8D40:; return;
label_8D42:; return;
label_8D44:; return;
label_8D47:; return;
label_8D4A:; return;
label_8D4C:; return;
label_8D4E:; return;
label_8D51:; return;
label_8D54:; return;
label_8D56:; return;
label_8D58:; return;
label_8D5B:; return;
label_8D5D:; return;
label_8D5F:; return;
label_8D61:; return;
label_8D62:; return;
label_8D64:; return;
label_8D65:; return;
label_8D68:; return;
label_8D6B:; return;
label_8D6D:; return;
label_8D70:; return;
label_8D72:; return;
label_8D75:; return;
label_8D77:; return;
label_8D79:; return;
label_8D7B:; return;
label_8D7D:; return;
label_8D80:; return;
label_8D82:; return;
label_8D84:; return;
label_8D86:; return;
label_8D87:; return;
label_8D89:; return;
label_8D8B:; return;
label_8D8E:; return;
label_8D8F:; return;
label_8D90:; return;
label_8D93:; return;
label_8D95:; return;
label_8D97:; return;
label_8D99:; return;
label_8D9A:; return;
label_8D9C:; return;
label_8D9F:; return;
label_8DA2:; return;
label_8DA4:; return;
label_8DA7:; return;
label_8DA8:; return;
label_8DAA:; return;
label_8DAB:; return;
label_8DAE:; return;
label_8DB0:; return;
label_8DB2:; return;
label_8DB5:; return;
label_8DB7:; return;
label_8DB9:; return;
label_8DBC:; return;
label_8DBE:; return;
label_8DC1:; return;
label_8DC3:; return;
label_8DC5:; return;
label_8DC8:; return;
label_8DCB:; return;
label_8DCE:; return;
label_8DD1:; return;
label_8DD4:; return;
label_8DD7:; return;
label_8DD9:; return;
label_8DDB:; return;
label_8DDD:; return;
label_8DDF:; return;
label_8DE1:; return;
label_8DE3:; return;
label_8DE5:; return;
label_8DE7:; return;
label_8DE9:; return;
label_8DEB:; return;
label_8DEE:; return;
label_8DEF:; return;
label_8DF0:; return;
label_8DF3:; return;
label_8DF6:; return;
label_8DF9:; return;
label_8DFC:; return;
label_8DFF:; return;
label_8E00:; return;
label_8E02:; return;
label_8E04:; return;
label_8E05:; return;
label_8E08:; return;
label_8E09:; return;
label_8E0C:; return;
label_8E0D:; return;
label_8E10:; return;
label_8E13:; return;
label_8E15:; return;
label_8E18:; return;
label_8E1B:; return;
label_8E1D:; return;
label_8E20:; return;
label_8E22:; return;
label_8E24:; return;
label_8E26:; return;
label_8E29:; return;
label_8E2B:; return;
label_8E2D:; return;
label_8E2F:; return;
label_8E32:; return;
label_8E35:; return;
label_8E37:; return;
label_8E39:; return;
label_8E3B:; return;
label_8E3E:; return;
label_8E40:; return;
label_8E42:; return;
label_8E45:; return;
label_8E48:; return;
label_8E49:; return;
label_8E4C:; return;
label_8E4E:; return;
label_8E4F:; return;
label_8E50:; return;
label_8E52:; return;
label_8E55:; return;
label_8E56:; return;
label_8E59:; return;
label_8E5A:; return;
label_8E5C:; return;
label_8E5E:; return;
label_8E5F:; return;
label_8E62:; return;
label_8E63:; return;
label_8E66:; return;
label_8E69:; return;
label_8E6C:; return;
label_8E6F:; return;
label_8E72:; return;
label_8E75:; return;
label_8E78:; return;
label_8E7B:; return;
label_8E7E:; return;
label_8E80:; return;
label_8E82:; return;
label_8E85:; return;
label_8E9D:; return;
label_8E9E:; return;
label_8EA1:; return;
label_8EA4:; return;
label_8EA7:; return;
label_8EAA:; return;
label_8EAD:; return;
label_8EB0:; return;
label_8EB3:; return;
label_8EB6:; return;
label_8EB9:; return;
label_8EBC:; return;
label_8EBE:; return;
label_8EC0:; return;
label_8EC3:; return;
label_8EC6:; return;
label_8EC8:; return;
label_8ECA:; return;
label_8ECD:; return;
label_8ED0:; return;
label_8ED2:; return;
label_8ED4:; return;
label_8ED7:; return;
label_8EDA:; return;
label_8EDC:; return;
label_8EDE:; return;
label_8EDF:; return;
label_8EE2:; return;
label_8EE4:; return;
label_8EE6:; return;
label_8EE8:; return;
label_8EEA:; return;
label_8EEC:; return;
label_8EEE:; return;
label_8EF1:; return;
label_8EF4:; return;
label_8EF7:; return;
label_8EFA:; return;
label_8EFD:; return;
label_8F00:; return;
label_8F03:; return;
label_8F06:; return;
label_8F09:; return;
label_8F0C:; return;
label_8F0E:; return;
label_8F10:; return;
label_8F13:; return;
label_8F16:; return;
label_8F18:; return;
label_8F1A:; return;
label_8F1D:; return;
label_8F20:; return;
label_8F22:; return;
label_8F24:; return;
label_8F27:; return;
label_8F2A:; return;
label_8F2C:; return;
label_8F2E:; return;
label_8F31:; return;
label_8F36:; return;
label_8F38:; return;
label_8F3A:; return;
label_8F3B:; return;
label_8F3C:; return;
label_8F3D:; return;
label_8F40:; return;
label_8F42:; return;
label_8F44:; return;
label_8F45:; return;
label_8F47:; return;
label_8F4A:; return;
label_8F4D:; return;
label_8F50:; return;
label_8F53:; return;
label_8F56:; return;
label_8F59:; return;
label_8F5C:; return;
label_8F5F:; return;
label_8F62:; return;
label_8F65:; return;
label_8F68:; return;
label_8F6A:; return;
label_8F6C:; return;
label_8F6F:; return;
label_8F72:; return;
label_8F74:; return;
label_8F76:; return;
label_8F79:; return;
label_8F7C:; return;
label_8F7E:; return;
label_8F80:; return;
label_8F83:; return;
label_8F86:; return;
label_8F88:; return;
label_8F8A:; return;
label_8F8B:; return;
label_8F8D:; return;
label_8F8F:; return;
label_8F90:; return;
label_8F93:; return;
label_8F95:; return;
label_8F97:; return;
label_8F9A:; return;
label_8F9D:; return;
label_8F9F:; return;
label_8FA1:; return;
label_8FA2:; return;
label_8FA5:; return;
label_8FA8:; return;
label_8FAA:; return;
label_8FAC:; return;
label_8FAD:; return;
label_8FAF:; return;
label_8FB0:; return;
label_8FB3:; return;
label_8FB6:; return;
label_8FB8:; return;
label_8FB9:; return;
label_8FBB:; return;
label_8FBE:; return;
label_8FC0:; return;
label_8FC3:; return;
label_8FC6:; return;
label_8FC9:; return;
label_8FCB:; return;
label_8FCD:; return;
label_8FD0:; return;
label_8FE2:; return;
label_8FE4:; return;
label_8FE6:; return;
label_8FE7:; return;
label_8FE9:; return;
label_8FEB:; return;
label_8FEC:; return;
label_8FEE:; return;
label_8FF0:; return;
label_8FF2:; return;
label_8FF3:; return;
label_8FF5:; return;
label_8FF7:; return;
label_8FF9:; return;
label_8FFC:; return;
label_8FFD:; return;
label_8FFF:; return;
label_9001:; return;
label_9004:; return;
label_9007:; return;
label_900A:; return;
label_900D:; return;
label_9010:; return;
label_9012:; return;
label_9014:; return;
label_9017:; return;
label_901A:; return;
label_901C:; return;
label_901E:; return;
label_9021:; return;
label_9024:; return;
label_9026:; return;
label_9028:; return;
label_902B:; return;
label_902E:; return;
label_9030:; return;
label_9032:; return;
label_9035:; return;
label_9038:; return;
label_903A:; return;
label_903C:; return;
label_903F:; return;
label_9042:; return;
label_9044:; return;
label_9046:; return;
label_9048:; return;
label_904A:; return;
label_904B:; return;
label_904D:; return;
label_904F:; return;
label_9051:; return;
label_9054:; return;
label_9056:; return;
label_9058:; return;
label_905A:; return;
label_905C:; return;
label_905E:; return;
label_9060:; return;
label_9062:; return;
label_9064:; return;
label_9066:; return;
label_9068:; return;
label_906B:; return;
label_906C:; return;
label_906D:; return;
label_906E:; return;
label_906F:; return;
label_9071:; return;
label_9073:; return;
label_9076:; return;
label_9078:; return;
label_907A:; return;
label_907C:; return;
label_907E:; return;
label_9081:; return;
label_9083:; return;
label_9084:; return;
label_9086:; return;
label_9088:; return;
label_908B:; return;
label_908C:; return;
label_908D:; return;
label_908F:; return;
label_9090:; return;
label_9092:; return;
label_9095:; return;
label_9098:; return;
label_909B:; return;
label_909E:; return;
label_90A0:; return;
label_90A2:; return;
label_90A5:; return;
label_90A8:; return;
label_90AA:; return;
label_90AC:; return;
label_90AF:; return;
label_90B2:; return;
label_90B4:; return;
label_90B6:; return;
label_90B9:; return;
label_90BC:; return;
label_90BE:; return;
label_90C0:; return;
label_90C3:; return;
label_90C6:; return;
label_90C8:; return;
label_90CA:; return;
label_90CC:; return;
label_90CF:; return;
label_90D0:; return;
label_90D2:; return;
label_90D4:; return;
label_90D6:; return;
label_90D9:; return;
label_90DA:; return;
label_90DC:; return;
label_90DE:; return;
label_90E1:; return;
label_90E4:; return;
label_90E6:; return;
label_90E8:; return;
label_90EB:; return;
label_90EE:; return;
label_90F0:; return;
label_90F2:; return;
label_90F4:; return;
label_90F6:; return;
label_90F7:; return;
label_90F9:; return;
label_90FB:; return;
label_90FD:; return;
label_9100:; return;
label_9102:; return;
label_9104:; return;
label_9106:; return;
label_9108:; return;
label_910A:; return;
label_910B:; return;
label_910D:; return;
label_910F:; return;
label_9110:; return;
label_9111:; return;
label_9112:; return;
label_9114:; return;
label_9116:; return;
label_9118:; return;
label_9119:; return;
label_911B:; return;
label_911D:; return;
label_911E:; return;
label_911F:; return;
label_9120:; return;
label_9121:; return;
label_9122:; return;
label_9123:; return;
label_9125:; return;
label_9127:; return;
label_9129:; return;
label_912C:; return;
label_912F:; return;
label_9132:; return;
label_9135:; return;
label_9138:; return;
label_913B:; return;
label_913E:; return;
label_9140:; return;
label_9142:; return;
label_9145:; return;
label_9148:; return;
label_914B:; return;
label_914D:; return;
label_914F:; return;
label_9152:; return;
label_9155:; return;
label_9157:; return;
label_9159:; return;
label_915C:; return;
label_915F:; return;
label_9161:; return;
label_9163:; return;
label_9166:; return;
label_9169:; return;
label_916B:; return;
label_916D:; return;
label_9170:; return;
label_9173:; return;
label_9175:; return;
label_9177:; return;
label_9178:; return;
label_9179:; return;
label_917A:; return;
label_917C:; return;
label_917F:; return;
label_9180:; return;
label_9182:; return;
label_9185:; return;
label_9187:; return;
label_9189:; return;
label_918B:; return;
label_918D:; return;
label_918F:; return;
label_9191:; return;
label_9193:; return;
label_9194:; return;
label_9195:; return;
label_9197:; return;
label_9198:; return;
label_919A:; return;
label_919C:; return;
label_919E:; return;
label_91A0:; return;
label_91A2:; return;
label_91A5:; return;
label_91A7:; return;
label_91A8:; return;
label_91A9:; return;
label_91AB:; return;
label_91AC:; return;
label_91AE:; return;
label_91AF:; return;
label_91B0:; return;
label_91B1:; return;
label_91B2:; return;
label_91B4:; return;
label_91B6:; return;
label_91B9:; return;
label_91BA:; return;
label_91BC:; return;
label_91BE:; return;
label_91C1:; return;
label_91C3:; return;
label_91C6:; return;
label_91C9:; return;
label_91CC:; return;
label_91CE:; return;
label_91D0:; return;
label_91D2:; return;
label_91D4:; return;
label_91D6:; return;
label_91D9:; return;
label_91DB:; return;
label_91DE:; return;
label_91E0:; return;
label_91E2:; return;
label_91E5:; return;
label_91E7:; return;
label_91EA:; return;
label_91EC:; return;
label_91EE:; return;
label_91F0:; return;
label_91F1:; return;
label_91F4:; return;
label_91F6:; return;
label_91F8:; return;
label_91FA:; return;
label_91FB:; return;
label_91FE:; return;
label_9200:; return;
label_9202:; return;
label_9205:; return;
label_9207:; return;
label_9209:; return;
label_920C:; return;
label_920F:; return;
label_9211:; return;
label_9213:; return;
label_9215:; return;
label_9216:; return;
label_9218:; return;
label_921B:; return;
label_921D:; return;
label_921F:; return;
label_9222:; return;
label_9225:; return;
label_9228:; return;
label_922A:; return;
label_922C:; return;
label_922F:; return;
label_9232:; return;
label_9235:; return;
label_9238:; return;
label_923B:; return;
label_923D:; return;
label_923F:; return;
label_9240:; return;
label_9242:; return;
label_9243:; return;
label_9246:; return;
label_9248:; return;
label_924B:; return;
label_924D:; return;
label_9250:; return;
label_9251:; return;
label_9253:; return;
label_9254:; return;
label_9257:; return;
label_9259:; return;
label_925C:; return;
label_925E:; return;
label_9261:; return;
label_9262:; return;
label_9263:; return;
label_9264:; return;
label_9265:; return;
label_9266:; return;
label_9268:; return;
label_926A:; return;
label_926C:; return;
label_926E:; return;
label_926F:; return;
label_9270:; return;
label_9272:; return;
label_9274:; return;
label_9276:; return;
label_9278:; return;
label_9279:; return;
label_927A:; return;
label_927B:; return;
label_927C:; return;
label_927D:; return;
label_927E:; return;
label_927F:; return;
label_9280:; return;
label_9281:; return;
label_9282:; return;
label_9283:; return;
label_9284:; return;
label_9285:; return;
label_9286:; return;
label_9287:; return;
label_9288:; return;
label_9289:; return;
label_928A:; return;
label_928B:; return;
label_928C:; return;
label_928D:; return;
label_928E:; return;
label_928F:; return;
label_9292:; return;
label_9295:; return;
label_9297:; return;
label_9299:; return;
label_929A:; return;
label_929B:; return;
label_929C:; return;
label_929D:; return;
label_929E:; return;
label_929F:; return;
label_92A0:; return;
label_92A1:; return;
label_92A2:; return;
label_92A4:; return;
label_92A5:; return;
label_92A6:; return;
label_92A7:; return;
label_92A8:; return;
label_92AA:; return;
label_92AC:; return;
label_92AD:; return;
label_92AE:; return;
label_92AF:; return;
label_92B1:; return;
label_92B3:; return;
label_92B4:; return;
label_92B5:; return;
label_92B6:; return;
label_92B8:; return;
label_92BB:; return;
label_92BC:; return;
label_92BD:; return;
label_92BF:; return;
label_92C0:; return;
label_92C1:; return;
label_92C3:; return;
label_92C5:; return;
label_92C7:; return;
label_92C8:; return;
label_92CA:; return;
label_92CC:; return;
label_92CE:; return;
label_92CF:; return;
label_92D1:; return;
label_92D4:; return;
label_92D6:; return;
label_92D8:; return;
label_92D9:; return;
label_92DA:; return;
label_92DC:; return;
label_92DE:; return;
label_92E1:; return;
label_92E2:; return;
label_92E4:; return;
label_92E6:; return;
label_92E8:; return;
label_92EA:; return;
label_92ED:; return;
label_92F0:; return;
label_92F3:; return;
label_92F5:; return;
label_92F6:; return;
label_92F8:; return;
label_92F9:; return;
label_92FB:; return;
label_92FE:; return;
label_92FF:; return;
label_9302:; return;
label_9304:; return;
label_9305:; return;
label_9306:; return;
label_9308:; return;
label_930A:; return;
label_930C:; return;
label_930E:; return;
label_9310:; return;
label_9312:; return;
label_9315:; return;
label_9317:; return;
label_931A:; return;
label_931D:; return;
label_9320:; return;
label_9323:; return;
label_9326:; return;
label_9329:; return;
label_932B:; return;
label_932D:; return;
label_932F:; return;
label_9332:; return;
label_9334:; return;
label_9336:; return;
label_9337:; return;
label_933A:; return;
label_933D:; return;
label_933F:; return;
label_9341:; return;
label_9344:; return;
label_9347:; return;
label_9349:; return;
label_934B:; return;
label_934E:; return;
label_9351:; return;
label_9353:; return;
label_9355:; return;
label_9358:; return;
label_935B:; return;
label_935D:; return;
label_935F:; return;
label_9362:; return;
label_9365:; return;
label_9367:; return;
label_9369:; return;
label_936C:; return;
label_936F:; return;
label_9371:; return;
label_9373:; return;
label_9376:; return;
label_9379:; return;
label_937B:; return;
label_937D:; return;
label_9380:; return;
label_9383:; return;
label_9385:; return;
label_9387:; return;
label_938A:; return;
label_938D:; return;
label_938F:; return;
label_9391:; return;
label_9393:; return;
label_9395:; return;
label_9398:; return;
label_939A:; return;
label_939B:; return;
label_939D:; return;
label_939F:; return;
label_93A0:; return;
label_93A1:; return;
label_93A4:; return;
label_93A6:; return;
label_93A8:; return;
label_93AB:; return;
label_93AD:; return;
label_93AF:; return;
label_93B1:; return;
label_93B3:; return;
label_93B5:; return;
label_93B7:; return;
label_93BA:; return;
label_93BC:; return;
label_93BD:; return;
label_93BE:; return;
label_93C1:; return;
label_93C2:; return;
label_93C3:; return;
label_93C6:; return;
label_93C9:; return;
label_93CA:; return;
label_93CB:; return;
label_93CC:; return;
label_93CE:; return;
label_93CF:; return;
label_93D0:; return;
label_93D3:; return;
label_93D4:; return;
label_93D5:; return;
label_93D7:; return;
label_93D9:; return;
label_93DB:; return;
label_93DD:; return;
label_93DF:; return;
label_93E2:; return;
label_93E3:; return;
label_93E5:; return;
label_93E7:; return;
label_93E9:; return;
label_93EA:; return;
label_93EC:; return;
label_93EE:; return;
label_93F0:; return;
label_93F3:; return;
label_93F5:; return;
label_93F7:; return;
label_93FA:; return;
label_93FC:; return;
label_93FE:; return;
label_9400:; return;
label_9402:; return;
label_9404:; return;
label_9406:; return;
label_9408:; return;
label_940A:; return;
label_940C:; return;
label_940E:; return;
label_9410:; return;
label_9412:; return;
label_9414:; return;
label_9416:; return;
label_9418:; return;
label_941A:; return;
label_941D:; return;
label_941F:; return;
label_9421:; return;
label_9423:; return;
label_9425:; return;
label_9428:; return;
label_9429:; return;
label_942C:; return;
label_942D:; return;
label_9430:; return;
label_9431:; return;
label_9434:; return;
label_9436:; return;
label_9438:; return;
label_943B:; return;
label_943D:; return;
label_943F:; return;
label_9441:; return;
label_9443:; return;
label_9446:; return;
label_9448:; return;
label_944B:; return;
label_944D:; return;
label_944F:; return;
label_9451:; return;
label_9453:; return;
label_9456:; return;
label_9458:; return;
label_945A:; return;
label_945C:; return;
label_945E:; return;
label_9461:; return;
label_9462:; return;
label_9464:; return;
label_9466:; return;
label_9468:; return;
label_946A:; return;
label_946D:; return;
label_946F:; return;
label_9471:; return;
label_9474:; return;
label_9476:; return;
label_9479:; return;
label_947C:; return;
label_947E:; return;
label_9480:; return;
label_9483:; return;
label_9486:; return;
label_9488:; return;
label_948A:; return;
label_948D:; return;
label_9490:; return;
label_9492:; return;
label_9494:; return;
label_9497:; return;
label_949A:; return;
label_949C:; return;
label_949E:; return;
label_94A1:; return;
label_94A4:; return;
label_94A6:; return;
label_94A8:; return;
label_94AB:; return;
label_94AE:; return;
label_94B0:; return;
label_94B2:; return;
label_94B5:; return;
label_94B8:; return;
label_94BA:; return;
label_94BC:; return;
label_94BF:; return;
label_94C2:; return;
label_94C4:; return;
label_94C6:; return;
label_94C9:; return;
label_94CC:; return;
label_94CE:; return;
label_94D0:; return;
label_94D3:; return;
label_94D6:; return;
label_94D8:; return;
label_94DA:; return;
label_94DD:; return;
label_94E0:; return;
label_94E2:; return;
label_94E4:; return;
label_94E7:; return;
label_94EA:; return;
label_94EC:; return;
label_94EE:; return;
label_94F1:; return;
label_94F4:; return;
label_94F6:; return;
label_94F8:; return;
label_94FB:; return;
label_94FE:; return;
label_9500:; return;
label_9503:; return;
label_9504:; return;
label_9507:; return;
label_9509:; return;
label_950B:; return;
label_950D:; return;
label_950E:; return;
label_9510:; return;
label_9512:; return;
label_9514:; return;
label_9515:; return;
label_9518:; return;
label_951B:; return;
label_951E:; return;
label_9520:; return;
label_9521:; return;
label_9524:; return;
label_9526:; return;
label_9528:; return;
label_952B:; return;
label_952E:; return;
label_9530:; return;
label_9532:; return;
label_9535:; return;
label_9538:; return;
label_953A:; return;
label_953C:; return;
label_953F:; return;
label_9542:; return;
label_9544:; return;
label_9546:; return;
label_9549:; return;
label_954C:; return;
label_954E:; return;
label_9550:; return;
label_9553:; return;
label_9556:; return;
label_9558:; return;
label_955A:; return;
label_955D:; return;
label_9560:; return;
label_9562:; return;
label_9564:; return;
label_9567:; return;
label_956A:; return;
label_956C:; return;
label_956E:; return;
label_9571:; return;
label_9574:; return;
label_9576:; return;
label_9578:; return;
label_957B:; return;
label_957E:; return;
label_9580:; return;
label_9582:; return;
label_9585:; return;
label_9588:; return;
label_958A:; return;
label_958C:; return;
label_958F:; return;
label_9592:; return;
label_9594:; return;
label_9596:; return;
label_9599:; return;
label_959C:; return;
label_959E:; return;
label_95A0:; return;
label_95A3:; return;
label_95A6:; return;
label_95A8:; return;
label_95AA:; return;
label_95AC:; return;
label_95AF:; return;
label_95B2:; return;
label_95B4:; return;
label_95B7:; return;
label_95B8:; return;
label_95BB:; return;
label_95BD:; return;
label_95BF:; return;
label_95C2:; return;
label_95C5:; return;
label_95C6:; return;
label_95C8:; return;
label_95CA:; return;
label_95CD:; return;
label_95D0:; return;
label_95D2:; return;
label_95D4:; return;
label_95D6:; return;
label_95D7:; return;
label_95DA:; return;
label_95DC:; return;
label_95DE:; return;
label_95DF:; return;
label_95F7:; return;
label_95FA:; return;
label_95FC:; return;
label_95FE:; return;
label_9601:; return;
label_9603:; return;
label_9604:; return;
label_9606:; return;
label_9608:; return;
label_960B:; return;
label_960C:; return;
label_960E:; return;
label_960F:; return;
label_9611:; return;
label_9613:; return;
label_9615:; return;
label_9617:; return;
label_961A:; return;
label_961D:; return;
label_961E:; return;
label_961F:; return;
label_9621:; return;
label_9623:; return;
label_9625:; return;
label_9627:; return;
label_9628:; return;
label_962A:; return;
label_962C:; return;
label_962F:; return;
label_9631:; return;
label_9633:; return;
label_9636:; return;
label_9638:; return;
label_963B:; return;
label_963E:; return;
label_9641:; return;
label_9644:; return;
label_9647:; return;
label_964A:; return;
label_964D:; return;
label_9650:; return;
label_9652:; return;
label_9654:; return;
label_9657:; return;
label_965A:; return;
label_965C:; return;
label_965E:; return;
label_965F:; return;
label_9660:; return;
label_9663:; return;
label_9666:; return;
label_9668:; return;
label_966B:; return;
label_966E:; return;
label_9670:; return;
label_9672:; return;
label_9675:; return;
label_9678:; return;
label_967A:; return;
label_967C:; return;
label_967F:; return;
label_9682:; return;
label_9684:; return;
label_9686:; return;
label_9689:; return;
label_968C:; return;
label_968D:; return;
label_968F:; return;
label_9690:; return;
label_9692:; return;
label_9694:; return;
label_9696:; return;
label_9697:; return;
label_9700:; return;
label_9703:; return;
label_9706:; return;
label_9708:; return;
label_970A:; return;
label_970C:; return;
label_970D:; return;
label_9710:; return;
label_9713:; return;
label_9715:; return;
label_9718:; return;
label_971B:; return;
label_971D:; return;
label_971F:; return;
label_9722:; return;
label_9725:; return;
label_9727:; return;
label_9729:; return;
label_972B:; return;
label_972D:; return;
label_972F:; return;
label_9732:; return;
label_9735:; return;
label_9737:; return;
label_9739:; return;
label_973B:; return;
label_973D:; return;
label_9740:; return;
label_9743:; return;
label_9744:; return;
label_9747:; return;
label_9749:; return;
label_974A:; return;
label_974C:; return;
label_974D:; return;
label_974F:; return;
label_9751:; return;
label_9753:; return;
label_9755:; return;
label_9757:; return;
label_9758:; return;
label_975B:; return;
label_975E:; return;
label_975F:; return;
label_9760:; return;
label_9762:; return;
label_9763:; return;
label_9765:; return;
label_9768:; return;
label_9769:; return;
label_976B:; return;
label_976E:; return;
label_9770:; return;
label_9772:; return;
label_9773:; return;
label_9775:; return;
label_9777:; return;
label_9779:; return;
label_977C:; return;
label_977E:; return;
label_977F:; return;
label_9780:; return;
label_9781:; return;
label_9783:; return;
label_9786:; return;
label_9788:; return;
label_978A:; return;
label_978B:; return;
label_978D:; return;
label_978F:; return;
label_9791:; return;
label_9792:; return;
label_9795:; return;
label_9798:; return;
label_979B:; return;
label_979D:; return;
label_979E:; return;
label_97A0:; return;
label_97A3:; return;
label_97A5:; return;
label_97A6:; return;
label_97A8:; return;
label_97A9:; return;
label_97AB:; return;
label_97AE:; return;
label_97B1:; return;
label_97B4:; return;
label_97B7:; return;
label_97BA:; return;
label_97BD:; return;
label_97C0:; return;
label_97C3:; return;
label_97C5:; return;
label_97C7:; return;
label_97CA:; return;
label_97CD:; return;
label_97CF:; return;
label_97D1:; return;
label_97D4:; return;
label_97D7:; return;
label_97D9:; return;
label_97DB:; return;
label_97DE:; return;
label_97E1:; return;
label_97E3:; return;
label_97E5:; return;
label_97E8:; return;
label_97EB:; return;
label_97ED:; return;
label_97EF:; return;
label_97F2:; return;
label_97F5:; return;
label_97F7:; return;
label_97F9:; return;
label_97FC:; return;
label_97FF:; return;
label_9801:; return;
label_9803:; return;
label_9806:; return;
label_9809:; return;
label_980B:; return;
label_980D:; return;
label_9810:; return;
label_9813:; return;
label_9815:; return;
label_9817:; return;
label_981A:; return;
label_981D:; return;
label_981F:; return;
label_9821:; return;
label_9823:; return;
label_9826:; return;
label_9827:; return;
label_9829:; return;
label_982C:; return;
label_982D:; return;
label_9830:; return;
label_9833:; return;
label_9835:; return;
label_9838:; return;
label_983B:; return;
label_983D:; return;
label_9840:; return;
label_9843:; return;
label_9846:; return;
label_9848:; return;
label_984A:; return;
label_984D:; return;
label_9850:; return;
label_9852:; return;
label_9854:; return;
label_9857:; return;
label_985A:; return;
label_985C:; return;
label_985E:; return;
label_9861:; return;
label_9864:; return;
label_9866:; return;
label_9868:; return;
label_986B:; return;
label_986E:; return;
label_9870:; return;
label_9872:; return;
label_9875:; return;
label_9878:; return;
label_987A:; return;
label_987C:; return;
label_987F:; return;
label_9882:; return;
label_9884:; return;
label_9886:; return;
label_9889:; return;
label_988C:; return;
label_988E:; return;
label_9890:; return;
label_9893:; return;
label_9896:; return;
label_9898:; return;
label_989A:; return;
label_989C:; return;
label_989F:; return;
label_98A1:; return;
label_98A2:; return;
label_98A3:; return;
label_98A4:; return;
label_98A6:; return;
label_98A8:; return;
label_98A9:; return;
label_98AA:; return;
label_98AD:; return;
label_98AE:; return;
label_98B0:; return;
label_98B3:; return;
label_98B4:; return;
label_98B7:; return;
label_98BA:; return;
label_98BD:; return;
label_98C0:; return;
label_98C3:; return;
label_98C6:; return;
label_98C9:; return;
label_98CC:; return;
label_98CE:; return;
label_98D0:; return;
label_98D3:; return;
label_98D6:; return;
label_98D8:; return;
label_98DA:; return;
label_98DD:; return;
label_98E0:; return;
label_98E2:; return;
label_98E4:; return;
label_98E7:; return;
label_98EA:; return;
label_98EC:; return;
label_98EE:; return;
label_98F1:; return;
label_98F4:; return;
label_98F6:; return;
label_98F8:; return;
label_98FB:; return;
label_98FE:; return;
label_9900:; return;
}

void func_8006_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8006_b10");
#endif
label_8006:;
    /* $8006: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x14; FLAG_NZ(g_cpu.Y);
label_8008:;
    /* $8008: 2C */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x2EB0); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_800B:;
    /* $800B: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_800C:;
    /* $800C: B4 */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x2E + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.Y);
label_800E:;
    /* $800E: BF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0x2EB8 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8011:;
    /* $8011: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xB6); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8013:;
    /* $8013: 36 */ maybe_trigger_vblank(6); { uint16_t a=(0x55 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8015:;
    /* $8015: BF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0x1C36 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8018:;
    /* $8018: F1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0x07) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_801A:;
    /* $801A: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_801B:;
    /* $801B: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0xA0; FLAG_NZ(g_cpu.A);
label_801D:;
    /* $801D: 28 */ maybe_trigger_vblank(4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_801E:;
    /* $801E: 21 */ maybe_trigger_vblank(6); g_cpu.A &= nes_read(nes_read16zp((0xD0 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8020:;
    /* $8020: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xD098 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8023:;
    /* $8023: CD */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x0395); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8026:;
    /* $8026: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xB0 + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8028:;
    /* $8028: 23 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x28 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_802A:;
    /* $802A: 21 */ maybe_trigger_vblank(6); g_cpu.A &= nes_read(nes_read16zp((0xD0 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_802C:;
    /* $802C: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xA0 + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_802E:;
    /* $802E: 21 */ maybe_trigger_vblank(6); g_cpu.A &= nes_read(nes_read16zp((0x9C + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8030:;
    /* $8030: D9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xA320 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8033:;
    /* $8033: DD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xC03A + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8036:;
    /* $8036: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8036); return;
}

void func_8599_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8599_b10");
#endif
label_8599:;
    /* $8599: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x00 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_859B:;
    /* $859B: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x6087); FLAG_NZ(g_cpu.A);
label_859E:;
    /* $859E: 8D */ maybe_trigger_vblank(4); nes_write(0x0095, g_cpu.A);
label_85A1:;
    /* $85A1: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x6099); FLAG_NZ(g_cpu.A);
label_85A4:;
    /* $85A4: 8D */ maybe_trigger_vblank(4); nes_write(0x00B9, g_cpu.A);
label_85A7:;
    /* $85A7: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x60AB); FLAG_NZ(g_cpu.A);
label_85AA:;
    /* $85AA: 8D */ maybe_trigger_vblank(4); nes_write(0x00CB, g_cpu.A);
label_85AD:;
    /* $85AD: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9D20_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9D20_b10");
#endif
label_9D20:;
    /* $9D20: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x5908 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9D23:;
    /* $9D23: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xD014 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9D26:;
    /* $9D26: 96 */ maybe_trigger_vblank(4); nes_write((0x9B + g_cpu.Y) & 0xFF, g_cpu.X);
label_9D28:;
    /* $9D28: 0F */ maybe_trigger_vblank(6); { uint16_t a=0x3E0A; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9D2B:;
    /* $9D2B: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xBD3E + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9D2E:;
    /* $9D2E: 3E */ maybe_trigger_vblank(7); { uint16_t a=(0x49BD + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9D31:;
    /* $9D31: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xBD54 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9D34:;
    /* $9D34: 3E */ maybe_trigger_vblank(7); { uint16_t a=(0x3EBD + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9D37:;
    /* $9D37: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xBD3E + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9D3A:;
    /* $9D3A: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0xBD; FLAG_NZ(g_cpu.A);
label_9D3C:;
    /* $9D3C: 54 */ maybe_trigger_vblank(4); (void)nes_read((0xBD + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9D3E:;
    /* $9D3E: DA */ maybe_trigger_vblank(2); /* NOP */
label_9D3F:;
    /* $9D3F: DC */ maybe_trigger_vblank(4); (void)nes_read((0x128F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9D42:;
    /* $9D42: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_9D43:;
    /* $9D43: 9A */ maybe_trigger_vblank(2); g_cpu.S = g_cpu.X;
label_9D44:;
    /* $9D44: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_9D45:;
    /* $9D45: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_9D46:;
    /* $9D46: 17 */ maybe_trigger_vblank(6); { uint16_t a=(0x42 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9D48:;
    /* $9D48: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xDCD6 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9D4B:;
    /* $9D4B: 8F */ maybe_trigger_vblank(4); nes_write(0x9618, g_cpu.A & g_cpu.X); /* SAX */
label_9D4E:;
    /* $9D4E: 96 */ maybe_trigger_vblank(4); nes_write((0xA6 + g_cpu.Y) & 0xFF, g_cpu.X);
label_9D50:;
    /* $9D50: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x17); FLAG_NZ(g_cpu.X);
label_9D52:;
    /* $9D52: 4D */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read(0xD0BD); FLAG_NZ(g_cpu.A);
label_9D55:;
    /* $9D55: DC */ maybe_trigger_vblank(4); (void)nes_read((0x1E8F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9D58:;
    /* $9D58: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x20; FLAG_NZ(g_cpu.A);
label_9D5A:;
    /* $9D5A: 12 */ maybe_trigger_vblank(2); /* ILLEGAL $12 — skip 1 */
label_9D5B:;
    /* $9D5B: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x20 + g_cpu.X) & 0xFF), g_cpu.A);
label_9D5D:;
    /* $9D5D: C3 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x98 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_9D5F:;
    /* $9D5F: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1D61); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9899, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9D5F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9D62:;
    /* $9D62: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_9D63:;
    /* $9D63: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_9D64:;
    /* $9D64: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x0E + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x0E); g_cpu.A=r&0xFF; }
label_9D66:;
    /* $9D66: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_9D67:;
    /* $9D67: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0xE6); FLAG_NZ(g_cpu.A);
label_9D69:;
    /* $9D69: 3D */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0x8000 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9D6C:;
    /* $9D6C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1D6E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8597, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9D6C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9D6F:;
    /* $9D6F: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1D71); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9D6F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9D72:;
    /* $9D72: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1D74); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BFA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9D72, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9D75:;
    /* $9D75: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9D7C; }
label_9D77:;
    /* $9D77: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x34; FLAG_NZ(g_cpu.X);
label_9D79:;
    /* $9D79: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_9D7C:;
    /* $9D7C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1D7E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B4E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9D7C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9D7F:;
    /* $9D7F: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9D86; }
label_9D81:;
    /* $9D81: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x36; FLAG_NZ(g_cpu.X);
label_9D83:;
    /* $9D83: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_9D86:;
    /* $9D86: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1D88); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A6C, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9D86, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9D89:;
    /* $9D89: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9D90; }
label_9D8B:;
    /* $9D8B: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x34; FLAG_NZ(g_cpu.X);
label_9D8D:;
    /* $9D8D: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_9D90:;
    /* $9D90: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1D92); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89F7, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9D90, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9D93:;
    /* $9D93: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9D9A; }
label_9D95:;
    /* $9D95: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x36; FLAG_NZ(g_cpu.X);
label_9D97:;
    /* $9D97: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_9D9A:;
    /* $9D9A: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1D9C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9D9A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9D9D:;
    /* $9D9D: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9DA4; }
label_9D9F:;
    /* $9D9F: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x37; FLAG_NZ(g_cpu.X);
label_9DA1:;
    /* $9DA1: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_9DA4:;
    /* $9DA4: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1DA6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9DA4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9DA7:;
    /* $9DA7: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9DAE; }
label_9DA9:;
    /* $9DA9: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_9DAB:;
    /* $9DAB: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_9DAE:;
    /* $9DAE: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1DB0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A5D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9DAE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9DB1:;
    /* $9DB1: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9DB8; }
label_9DB3:;
    /* $9DB3: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x35; FLAG_NZ(g_cpu.X);
label_9DB5:;
    /* $9DB5: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_9DB8:;
    /* $9DB8: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1DBA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89E6, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9DB8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9DBB:;
    /* $9DBB: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9DC2; }
label_9DBD:;
    /* $9DBD: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x39; FLAG_NZ(g_cpu.X);
label_9DBF:;
    /* $9DBF: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_9DC2:;
    /* $9DC2: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1DC4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8957, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9DC2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9DC5:;
    /* $9DC5: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9DCC; }
label_9DC7:;
    /* $9DC7: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_9DC9:;
    /* $9DC9: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_9DCC:;
    /* $9DCC: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 10); return;
}

void func_B09F_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B09F_b10");
#endif
label_B09F:;
    /* $B09F: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_B0A0:;
    /* $B0A0: 8C */ maybe_trigger_vblank(4); nes_write(0xF220, g_cpu.Y);
label_B0A3:;
    /* $B0A3: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_B0A4:;
    /* $B0A4: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B0AB; }
label_B0A6:;
    /* $B0A6: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xC5; FLAG_NZ(g_cpu.X);
label_B0A8:;
    /* $B0A8: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_B0AB:;
    /* $B0AB: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x10AD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB0AB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B0AE:;
    /* $B0AE: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B0B5; }
label_B0B0:;
    /* $B0B0: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xCB; FLAG_NZ(g_cpu.X);
label_B0B2:;
    /* $B0B2: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_B0B5:;
    /* $B0B5: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x10B7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB0B5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B0B8:;
    /* $B0B8: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B0BF; }
label_B0BA:;
    /* $B0BA: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_B0BC:;
    /* $B0BC: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_B0BF:;
    /* $B0BF: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x10C1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B06, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB0BF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B0C2:;
    /* $B0C2: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B0C9; }
label_B0C4:;
    /* $B0C4: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xC6; FLAG_NZ(g_cpu.X);
label_B0C6:;
    /* $B0C6: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_B0C9:;
    /* $B0C9: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x10CB); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8957, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB0C9, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B0CC:;
    /* $B0CC: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B0D3; }
label_B0CE:;
    /* $B0CE: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_B0D0:;
    /* $B0D0: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_B0D3:;
    /* $B0D3: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x10D5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB7B3, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB0D3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B0D6:;
    /* $B0D6: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 10); return;
}

void func_9661_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9661_b10");
#endif
label_9661:;
    /* $9661: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1663); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C61, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9661, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9664:;
    /* $9664: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_966B; }
label_9666:;
    /* $9666: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x27; FLAG_NZ(g_cpu.X);
label_9668:;
    /* $9668: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_966B:;
    /* $966B: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x166D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB38D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x966B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_966E:;
    /* $966E: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9675; }
label_9670:;
    /* $9670: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x3A; FLAG_NZ(g_cpu.X);
label_9672:;
    /* $9672: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_9675:;
    /* $9675: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1677); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C7D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9675, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9678:;
    /* $9678: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_967F; }
label_967A:;
    /* $967A: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x2D; FLAG_NZ(g_cpu.X);
label_967C:;
    /* $967C: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_967F:;
    /* $967F: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1681); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x967F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9682:;
    /* $9682: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9689; }
label_9684:;
    /* $9684: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_9686:;
    /* $9686: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_9689:;
    /* $9689: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 10); return;
}

void func_80D5_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_80D5_b10");
#endif
label_80D5:;
    /* $80D5: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x40; FLAG_NZ(g_cpu.A);
label_80D7:;
    /* $80D7: 8D */ maybe_trigger_vblank(4); nes_write(0x61DD, g_cpu.A);
label_80DA:;
    /* $80DA: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_80DC:;
    /* $80DC: 8D */ maybe_trigger_vblank(4); nes_write(0x05F4, g_cpu.A);
label_80DF:;
    /* $80DF: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_80E1:;
    /* $80E1: 8E */ maybe_trigger_vblank(4); nes_write(0x05E1, g_cpu.X);
label_80E4:;
    /* $80E4: 8E */ maybe_trigger_vblank(4); nes_write(0x05F9, g_cpu.X);
label_80E7:;
    /* $80E7: 8E */ maybe_trigger_vblank(4); nes_write(0x05FA, g_cpu.X);
label_80EA:;
    /* $80EA: 8E */ maybe_trigger_vblank(4); nes_write(0x05E5, g_cpu.X);
label_80ED:;
    /* $80ED: 8E */ maybe_trigger_vblank(4); nes_write(0x050C, g_cpu.X);
label_80F0:;
    /* $80F0: 8E */ maybe_trigger_vblank(4); nes_write(0x05F8, g_cpu.X);
label_80F3:;
    /* $80F3: 8E */ maybe_trigger_vblank(4); nes_write(0x78E7, g_cpu.X);
label_80F6:;
    /* $80F6: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_80F7:;
    /* $80F7: 8E */ maybe_trigger_vblank(4); nes_write(0x05BF, g_cpu.X);
label_80FA:;
    /* $80FA: 8E */ maybe_trigger_vblank(4); nes_write(0x05E4, g_cpu.X);
label_80FD:;
    /* $80FD: 8E */ maybe_trigger_vblank(4); nes_write(0x05E2, g_cpu.X);
label_8100:;
    /* $8100: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x05FB); FLAG_NZ(g_cpu.A);
label_8103:;
    /* $8103: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x60; FLAG_NZ(g_cpu.A);
label_8105:;
    /* $8105: 8D */ maybe_trigger_vblank(4); nes_write(0x05FB, g_cpu.A);
label_8108:;
    /* $8108: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x010A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9CED, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8108, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_810B:;
    /* $810B: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x010D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EEDB(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x810B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_810E:;
    /* $810E: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8110:;
    /* $8110: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_8112:;
    /* $8112: 8D */ maybe_trigger_vblank(4); nes_write(0x05F7, g_cpu.A);
label_8115:;
    /* $8115: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x05EA); FLAG_NZ(g_cpu.A);
label_8118:;
    /* $8118: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xEE; g_cpu.C=(g_cpu.A>=0xEE)?1:0; FLAG_NZ(r&0xFF); }
label_811A:;
    /* $811A: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_8138; }
label_811C:;
    /* $811C: 8D */ maybe_trigger_vblank(4); nes_write(0x05E3, g_cpu.A);
label_811F:;
    /* $811F: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x05EB); FLAG_NZ(g_cpu.A);
label_8122:;
    /* $8122: 8D */ maybe_trigger_vblank(4); nes_write(0x05E0, g_cpu.A);
label_8125:;
    /* $8125: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x05EC); FLAG_NZ(g_cpu.A);
label_8128:;
    /* $8128: 8D */ maybe_trigger_vblank(4); nes_write(0x0598, g_cpu.A);
label_812B:;
    /* $812B: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xEE; FLAG_NZ(g_cpu.A);
label_812D:;
    /* $812D: 8D */ maybe_trigger_vblank(4); nes_write(0x05EA, g_cpu.A);
label_8130:;
    /* $8130: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x05FB); FLAG_NZ(g_cpu.A);
label_8133:;
    /* $8133: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0xDF; FLAG_NZ(g_cpu.A);
label_8135:;
    /* $8135: 8D */ maybe_trigger_vblank(4); nes_write(0x05FB, g_cpu.A);
label_8138:;
    /* $8138: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x05E0); FLAG_NZ(g_cpu.X);
label_813B:;
    /* $813B: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xA14D + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_813E:;
    /* $813E: 8D */ maybe_trigger_vblank(4); nes_write(0x05E0, g_cpu.A);
label_8141:;
    /* $8141: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x00; g_cpu.C=(g_cpu.A>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_8143:;
    /* $8143: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_814A; }
label_8145:;
    /* $8145: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_8147:;
    /* $8147: 8D */ maybe_trigger_vblank(4); nes_write(0x05E3, g_cpu.A);
label_814A:;
    /* $814A: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x987D, 10); return;
}

void func_815C_b10_body(int _entry) {
    switch (_entry) {
        case 1: goto label_8162;
    }
label_815C:;
    /* $815C: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x05A2); FLAG_NZ(g_cpu.A);
label_815F:;
    /* $815F: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_8162; }
label_8161:;
    /* $8161: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8162:;
    /* $8162: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_8164:;
    /* $8164: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x055F); FLAG_NZ(g_cpu.A);
label_8167:;
    /* $8167: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_8171; }
label_8169:;
    /* $8169: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x055E); FLAG_NZ(g_cpu.A);
label_816C:;
    /* $816C: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x07; g_cpu.C=(g_cpu.A>=0x07)?1:0; FLAG_NZ(r&0xFF); }
label_816E:;
    /* $816E: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_8171; }
label_8170:;
    /* $8170: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8171:;
    /* $8171: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_8172:;
    /* $8172: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_815C_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_815C_b10");
#endif
    func_815C_b10_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8162_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8162_b10");
#endif
    func_815C_b10_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_858A_b10_body(int _entry) {
    switch (_entry) {
        case 1: goto label_858C;
    }
label_858A:;
    /* $858A: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x03; FLAG_NZ(g_cpu.X);
label_858C:;
    /* $858C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x058E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD655, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x858C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_858F:;
    /* $858F: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8590:;
    /* $8590: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x06; g_cpu.C=(g_cpu.X>=0x06)?1:0; FLAG_NZ(r&0xFF); }
label_8592:;
    /* $8592: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_858C;
    }
label_8594:;
    /* $8594: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_858A_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_858A_b10");
#endif
    func_858A_b10_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_858C_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_858C_b10");
#endif
    func_858A_b10_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8A5C_b10_body(int _entry) {
    switch (_entry) {
        case 1: goto label_8A66;
    }
label_8A5C:;
    /* $8A5C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A5E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A40, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8A5C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8A5F:;
    /* $8A5F: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8A66; }
label_8A61:;
    /* $8A61: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x0A; FLAG_NZ(g_cpu.X);
label_8A63:;
    /* $8A63: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_8A66:;
    /* $8A66: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8A68:;
    /* $8A68: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A6A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x87BA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8A68, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8A6B:;
    /* $8A6B: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A6D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8A6B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8A6E:;
    /* $8A6E: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A70); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8A6E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8A71:;
    /* $8A71: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A73); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8A71, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8A74:;
    /* $8A74: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A76); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x873E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8A74, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8A77:;
    /* $8A77: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A79); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8A77, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8A7A:;
    /* $8A7A: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A7C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8A7A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8A7D:;
    /* $8A7D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A7F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BAB, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8A7D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8A80:;
    /* $8A80: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8A87; }
label_8A82:;
    /* $8A82: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x02; FLAG_NZ(g_cpu.X);
label_8A84:;
    /* $8A84: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_8A87:;
    /* $8A87: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A89); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BD3, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8A87, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8A8A:;
    /* $8A8A: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8A91; }
label_8A8C:;
    /* $8A8C: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x0B; FLAG_NZ(g_cpu.X);
label_8A8E:;
    /* $8A8E: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_8A91:;
    /* $8A91: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A93); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C61, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8A91, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8A94:;
    /* $8A94: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8A9B; }
label_8A96:;
    /* $8A96: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x0B; FLAG_NZ(g_cpu.X);
label_8A98:;
    /* $8A98: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_8A9B:;
    /* $8A9B: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A9D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C7D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8A9B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8A9E:;
    /* $8A9E: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8AA5; }
label_8AA0:;
    /* $8AA0: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x11; FLAG_NZ(g_cpu.X);
label_8AA2:;
    /* $8AA2: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_8AA5:;
    /* $8AA5: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AA7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8AA5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8AA8:;
    /* $8AA8: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8AAF; }
label_8AAA:;
    /* $8AAA: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x4B; FLAG_NZ(g_cpu.X);
label_8AAC:;
    /* $8AAC: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_8AAF:;
    /* $8AAF: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AB1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8AAF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8AB2:;
    /* $8AB2: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8AB9; }
label_8AB4:;
    /* $8AB4: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_8AB6:;
    /* $8AB6: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_8AB9:;
    /* $8AB9: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 10); return;
}

void func_8A5C_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8A5C_b10");
#endif
    func_8A5C_b10_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8A66_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8A66_b10");
#endif
    func_8A5C_b10_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8AE2_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8AE2_b10");
#endif
label_8AE2:;
    /* $8AE2: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8AE4:;
    /* $8AE4: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AE6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x87BA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8AE4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8AE7:;
    /* $8AE7: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AE9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8AE7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8AEA:;
    /* $8AEA: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AEC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8AEA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8AED:;
    /* $8AED: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AEF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8AED, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8AF0:;
    /* $8AF0: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AF2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x873E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8AF0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8AF3:;
    /* $8AF3: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AF5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8AF3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8AF6:;
    /* $8AF6: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AF8); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9034, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8AF6, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8AF9:;
    /* $8AF9: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AFB); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BAB, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8AF9, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8AFC:;
    /* $8AFC: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(2); goto label_8B03; }
label_8AFE:;
    /* $8AFE: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x02; FLAG_NZ(g_cpu.X);
label_8B00:;
    /* $8B00: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_8B03:;
    /* $8B03: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B05); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BD3, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8B03, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8B06:;
    /* $8B06: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8B0D; }
label_8B08:;
    /* $8B08: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x0B; FLAG_NZ(g_cpu.X);
label_8B0A:;
    /* $8B0A: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_8B0D:;
    /* $8B0D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B0F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x88D5, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8B0D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8B10:;
    /* $8B10: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8B17; }
label_8B12:;
    /* $8B12: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x0B; FLAG_NZ(g_cpu.X);
label_8B14:;
    /* $8B14: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_8B17:;
    /* $8B17: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B19); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C7D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8B17, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8B1A:;
    /* $8B1A: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8B21; }
label_8B1C:;
    /* $8B1C: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x11; FLAG_NZ(g_cpu.X);
label_8B1E:;
    /* $8B1E: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_8B21:;
    /* $8B21: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B23); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8B21, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8B24:;
    /* $8B24: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8B2B; }
label_8B26:;
    /* $8B26: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x4B; FLAG_NZ(g_cpu.X);
label_8B28:;
    /* $8B28: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_8B2B:;
    /* $8B2B: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B2D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B06, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8B2B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8B2E:;
    /* $8B2E: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8B35; }
label_8B30:;
    /* $8B30: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x12; FLAG_NZ(g_cpu.X);
label_8B32:;
    /* $8B32: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_8B35:;
    /* $8B35: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B37); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8B35, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8B38:;
    /* $8B38: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8B3F; }
label_8B3A:;
    /* $8B3A: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x17; FLAG_NZ(g_cpu.X);
label_8B3C:;
    /* $8B3C: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_8B3F:;
    /* $8B3F: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B41); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8B3F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8B42:;
    /* $8B42: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8B49; }
label_8B44:;
    /* $8B44: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_8B46:;
    /* $8B46: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_8B49:;
    /* $8B49: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 10); return;
}

void func_89F0_b10_body(int _entry) {
    switch (_entry) {
        case 1: goto label_8A00;
    }
label_89F0:;
    /* $89F0: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x09F2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x879D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x89F0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_89F3:;
    /* $89F3: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x09F5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x89F3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_89F6:;
    /* $89F6: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x09F8); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BFA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x89F6, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_89F9:;
    /* $89F9: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(2); goto label_8A00; }
label_89FB:;
    /* $89FB: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x03; FLAG_NZ(g_cpu.X);
label_89FD:;
    /* $89FD: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_8A00:;
    /* $8A00: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A02); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B4E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8A00, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8A03:;
    /* $8A03: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8A0A; }
label_8A05:;
    /* $8A05: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x0B; FLAG_NZ(g_cpu.X);
label_8A07:;
    /* $8A07: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_8A0A:;
    /* $8A0A: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A0C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A6C, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8A0A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8A0D:;
    /* $8A0D: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8A14; }
label_8A0F:;
    /* $8A0F: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x03; FLAG_NZ(g_cpu.X);
label_8A11:;
    /* $8A11: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_8A14:;
    /* $8A14: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A16); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AE8, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8A14, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8A17:;
    /* $8A17: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8A1E; }
label_8A19:;
    /* $8A19: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x09; FLAG_NZ(g_cpu.X);
label_8A1B:;
    /* $8A1B: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_8A1E:;
    /* $8A1E: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A20); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8A1E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8A21:;
    /* $8A21: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8A28; }
label_8A23:;
    /* $8A23: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x4B; FLAG_NZ(g_cpu.X);
label_8A25:;
    /* $8A25: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_8A28:;
    /* $8A28: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 10); return;
}

void func_89F0_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_89F0_b10");
#endif
    func_89F0_b10_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8A00_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8A00_b10");
#endif
    func_89F0_b10_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8E60_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8E60_b10");
#endif
label_8E60:;
    /* $8E60: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0E62); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x88B0, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8E60, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8E63:;
    /* $8E63: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0E65); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8E63, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8E66:;
    /* $8E66: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0E68); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8E66, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8E69:;
    /* $8E69: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0E6B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8E69, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8E6C:;
    /* $8E6C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0E6E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8758, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8E6C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8E6F:;
    /* $8E6F: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0E71); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8E6F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8E72:;
    /* $8E72: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0E74); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8E72, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8E75:;
    /* $8E75: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0E77); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x904A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8E75, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8E78:;
    /* $8E78: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0E7A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9016, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8E78, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8E7B:;
    /* $8E7B: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0E7D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8E7B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8E7E:;
    /* $8E7E: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8E85; }
label_8E80:;
    /* $8E80: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_8E82:;
    /* $8E82: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_8E85:;
    /* $8E85: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 10); return;
}

void func_8E9C_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8E9C_b10");
#endif
label_8E9C:;
    /* $8E9C: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x08; FLAG_NZ(g_cpu.Y);
label_8E9E:;
    /* $8E9E: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0EA0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x87BA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8E9E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8EA1:;
    /* $8EA1: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0EA3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8EA1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8EA4:;
    /* $8EA4: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0EA6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8EA4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8EA7:;
    /* $8EA7: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0EA9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8EA7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8EAA:;
    /* $8EAA: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0EAC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8758, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8EAA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8EAD:;
    /* $8EAD: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0EAF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8EAD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8EB0:;
    /* $8EB0: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0EB2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8EB0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8EB3:;
    /* $8EB3: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0EB5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9016, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8EB3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8EB6:;
    /* $8EB6: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0EB8); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x904A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8EB6, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8EB9:;
    /* $8EB9: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0EBB); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8EB9, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8EBC:;
    /* $8EBC: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8EC3; }
label_8EBE:;
    /* $8EBE: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x16; FLAG_NZ(g_cpu.X);
label_8EC0:;
    /* $8EC0: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_8EC3:;
    /* $8EC3: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0EC5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8EC3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8EC6:;
    /* $8EC6: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8ECD; }
label_8EC8:;
    /* $8EC8: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x14; FLAG_NZ(g_cpu.X);
label_8ECA:;
    /* $8ECA: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_8ECD:;
    /* $8ECD: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0ECF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8ECD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8ED0:;
    /* $8ED0: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8ED7; }
label_8ED2:;
    /* $8ED2: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_8ED4:;
    /* $8ED4: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_8ED7:;
    /* $8ED7: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 10); return;
}

void func_8FA9_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8FA9_b10");
#endif
label_8FA9:;
    /* $8FA9: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_8FAB:;
    /* $8FAB: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FAD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x87BA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8FAB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8FAE:;
    /* $8FAE: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FB0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8FAE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8FB1:;
    /* $8FB1: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FB3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8FB1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8FB4:;
    /* $8FB4: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FB6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8FB4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8FB7:;
    /* $8FB7: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FB9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8758, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8FB7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8FBA:;
    /* $8FBA: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FBC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8FBA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8FBD:;
    /* $8FBD: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FBF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8FBD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8FC0:;
    /* $8FC0: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FC2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9016, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8FC0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8FC3:;
    /* $8FC3: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FC5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x904A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8FC3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8FC6:;
    /* $8FC6: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FC8); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8FC6, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8FC9:;
    /* $8FC9: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8FD0; }
label_8FCB:;
    /* $8FCB: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x17; FLAG_NZ(g_cpu.X);
label_8FCD:;
    /* $8FCD: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_8FD0:;
    /* $8FD0: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 10); return;
}

void func_8B5A_b10_body(int _entry) {
    switch (_entry) {
        case 1: goto label_8B66;
    }
label_8B5A:;
    /* $8B5A: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B5C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8B5A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8B5D:;
    /* $8B5D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B5F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8B5D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8B60:;
    /* $8B60: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B62); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8B60, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8B63:;
    /* $8B63: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B65); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x873E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8B63, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8B66:;
    /* $8B66: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B68); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8B66, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8B69:;
    /* $8B69: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B6B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xABC5, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8B69, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8B6C:;
    /* $8B6C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B6E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x940E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8B6C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8B6F:;
    /* $8B6F: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B71); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8B6F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8B72:;
    /* $8B72: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B74); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BAB, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8B72, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8B75:;
    /* $8B75: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8B7C; }
label_8B77:;
    /* $8B77: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x0D; FLAG_NZ(g_cpu.X);
label_8B79:;
    /* $8B79: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_8B7C:;
    /* $8B7C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B7E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BD3, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8B7C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8B7F:;
    /* $8B7F: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8B86; }
label_8B81:;
    /* $8B81: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x0B; FLAG_NZ(g_cpu.X);
label_8B83:;
    /* $8B83: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_8B86:;
    /* $8B86: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B88); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x88CA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8B86, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8B89:;
    /* $8B89: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8B90; }
label_8B8B:;
    /* $8B8B: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x0C; FLAG_NZ(g_cpu.X);
label_8B8D:;
    /* $8B8D: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_8B90:;
    /* $8B90: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B92); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C7D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8B90, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8B93:;
    /* $8B93: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8B9A; }
label_8B95:;
    /* $8B95: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x11; FLAG_NZ(g_cpu.X);
label_8B97:;
    /* $8B97: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_8B9A:;
    /* $8B9A: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B9C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8B9A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8B9D:;
    /* $8B9D: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8BA4; }
label_8B9F:;
    /* $8B9F: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x4B; FLAG_NZ(g_cpu.X);
label_8BA1:;
    /* $8BA1: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_8BA4:;
    /* $8BA4: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0BA6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B06, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8BA4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8BA7:;
    /* $8BA7: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8BAE; }
label_8BA9:;
    /* $8BA9: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x12; FLAG_NZ(g_cpu.X);
label_8BAB:;
    /* $8BAB: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_8BAE:;
    /* $8BAE: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0BB0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8BAE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8BB1:;
    /* $8BB1: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8BB8; }
label_8BB3:;
    /* $8BB3: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x17; FLAG_NZ(g_cpu.X);
label_8BB5:;
    /* $8BB5: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_8BB8:;
    /* $8BB8: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0BBA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8BB8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8BBB:;
    /* $8BBB: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8BC2; }
label_8BBD:;
    /* $8BBD: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_8BBF:;
    /* $8BBF: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_8BC2:;
    /* $8BC2: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 10); return;
}

void func_8B5A_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8B5A_b10");
#endif
    func_8B5A_b10_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8B66_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8B66_b10");
#endif
    func_8B5A_b10_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8C6C_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8C6C_b10");
#endif
label_8C6C:;
    /* $8C6C: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x0B; FLAG_NZ(g_cpu.Y);
label_8C6E:;
    /* $8C6E: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C70); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x87BA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8C6E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8C71:;
    /* $8C71: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C73); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8C71, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8C74:;
    /* $8C74: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C76); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8C74, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8C77:;
    /* $8C77: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C79); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BAB, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8C77, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8C7A:;
    /* $8C7A: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8C81; }
label_8C7C:;
    /* $8C7C: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x02; FLAG_NZ(g_cpu.X);
label_8C7E:;
    /* $8C7E: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_8C81:;
    /* $8C81: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C83); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B06, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8C81, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8C84:;
    /* $8C84: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8C8B; }
label_8C86:;
    /* $8C86: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x12; FLAG_NZ(g_cpu.X);
label_8C88:;
    /* $8C88: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_8C8B:;
    /* $8C8B: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C8D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8C8B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8C8E:;
    /* $8C8E: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8C95; }
label_8C90:;
    /* $8C90: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x17; FLAG_NZ(g_cpu.X);
label_8C92:;
    /* $8C92: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_8C95:;
    /* $8C95: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 10); return;
}

void func_9473_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9473_b10");
#endif
label_9473:;
    /* $9473: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1475); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8765, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9473, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9476:;
    /* $9476: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1478); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9476, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9479:;
    /* $9479: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x147B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BFA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9479, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_947C:;
    /* $947C: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9483; }
label_947E:;
    /* $947E: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x1F; FLAG_NZ(g_cpu.X);
label_9480:;
    /* $9480: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_9483:;
    /* $9483: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1485); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B4E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9483, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9486:;
    /* $9486: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_948D; }
label_9488:;
    /* $9488: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x27; FLAG_NZ(g_cpu.X);
label_948A:;
    /* $948A: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_948D:;
    /* $948D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x148F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB38D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x948D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9490:;
    /* $9490: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9497; }
label_9492:;
    /* $9492: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x3A; FLAG_NZ(g_cpu.X);
label_9494:;
    /* $9494: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_9497:;
    /* $9497: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1499); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A6C, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9497, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_949A:;
    /* $949A: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_94A1; }
label_949C:;
    /* $949C: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x1F; FLAG_NZ(g_cpu.X);
label_949E:;
    /* $949E: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_94A1:;
    /* $94A1: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14A3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A78, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x94A1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_94A4:;
    /* $94A4: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_94AB; }
label_94A6:;
    /* $94A6: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x24; FLAG_NZ(g_cpu.X);
label_94A8:;
    /* $94A8: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_94AB:;
    /* $94AB: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14AD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A86, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x94AB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_94AE:;
    /* $94AE: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_94B5; }
label_94B0:;
    /* $94B0: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x22; FLAG_NZ(g_cpu.X);
label_94B2:;
    /* $94B2: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_94B5:;
    /* $94B5: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14B7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C7D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x94B5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_94B8:;
    /* $94B8: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_94BF; }
label_94BA:;
    /* $94BA: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x2D; FLAG_NZ(g_cpu.X);
label_94BC:;
    /* $94BC: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_94BF:;
    /* $94BF: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14C1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B10, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x94BF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_94C2:;
    /* $94C2: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_94C9; }
label_94C4:;
    /* $94C4: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x2B; FLAG_NZ(g_cpu.X);
label_94C6:;
    /* $94C6: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_94C9:;
    /* $94C9: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14CB); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AE8, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x94C9, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_94CC:;
    /* $94CC: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_94D3; }
label_94CE:;
    /* $94CE: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x25; FLAG_NZ(g_cpu.X);
label_94D0:;
    /* $94D0: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_94D3:;
    /* $94D3: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14D5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A5D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x94D3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_94D6:;
    /* $94D6: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_94DD; }
label_94D8:;
    /* $94D8: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x21; FLAG_NZ(g_cpu.X);
label_94DA:;
    /* $94DA: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_94DD:;
    /* $94DD: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14DF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x94DD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_94E0:;
    /* $94E0: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_94E7; }
label_94E2:;
    /* $94E2: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_94E4:;
    /* $94E4: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_94E7:;
    /* $94E7: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14E9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B06, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x94E7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_94EA:;
    /* $94EA: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_94F1; }
label_94EC:;
    /* $94EC: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x2E; FLAG_NZ(g_cpu.X);
label_94EE:;
    /* $94EE: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_94F1:;
    /* $94F1: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14F3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8957, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x94F1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_94F4:;
    /* $94F4: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_94FB; }
label_94F6:;
    /* $94F6: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_94F8:;
    /* $94F8: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_94FB:;
    /* $94FB: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 10); return;
}

void func_A15C_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A15C_b10");
#endif
label_A15C:;
    /* $A15C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x015E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8765, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA15C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A15F:;
    /* $A15F: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0161); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA15F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A162:;
    /* $A162: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0164); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BFA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA162, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A165:;
    /* $A165: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A16C; }
label_A167:;
    /* $A167: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x61; FLAG_NZ(g_cpu.X);
label_A169:;
    /* $A169: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A16C:;
    /* $A16C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x016E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B4E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA16C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A16F:;
    /* $A16F: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A176; }
label_A171:;
    /* $A171: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x69; FLAG_NZ(g_cpu.X);
label_A173:;
    /* $A173: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A176:;
    /* $A176: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0178); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A6C, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA176, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A179:;
    /* $A179: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A180; }
label_A17B:;
    /* $A17B: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x61; FLAG_NZ(g_cpu.X);
label_A17D:;
    /* $A17D: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A180:;
    /* $A180: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0182); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A78, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA180, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A183:;
    /* $A183: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A18A; }
label_A185:;
    /* $A185: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x66; FLAG_NZ(g_cpu.X);
label_A187:;
    /* $A187: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A18A:;
    /* $A18A: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x018C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A86, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA18A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A18D:;
    /* $A18D: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A194; }
label_A18F:;
    /* $A18F: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x64; FLAG_NZ(g_cpu.X);
label_A191:;
    /* $A191: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A194:;
    /* $A194: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0196); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C7D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA194, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A197:;
    /* $A197: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A19E; }
label_A199:;
    /* $A199: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x6F; FLAG_NZ(g_cpu.X);
label_A19B:;
    /* $A19B: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A19E:;
    /* $A19E: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01A0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B10, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA19E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1A1:;
    /* $A1A1: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A1A8; }
label_A1A3:;
    /* $A1A3: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x6D; FLAG_NZ(g_cpu.X);
label_A1A5:;
    /* $A1A5: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A1A8:;
    /* $A1A8: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01AA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AE8, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1A8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1AB:;
    /* $A1AB: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A1B2; }
label_A1AD:;
    /* $A1AD: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x67; FLAG_NZ(g_cpu.X);
label_A1AF:;
    /* $A1AF: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A1B2:;
    /* $A1B2: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01B4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1B2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1B5:;
    /* $A1B5: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A1BC; }
label_A1B7:;
    /* $A1B7: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x70; FLAG_NZ(g_cpu.X);
label_A1B9:;
    /* $A1B9: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A1BC:;
    /* $A1BC: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01BE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A5D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1BC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1BF:;
    /* $A1BF: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A1C6; }
label_A1C1:;
    /* $A1C1: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x63; FLAG_NZ(g_cpu.X);
label_A1C3:;
    /* $A1C3: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A1C6:;
    /* $A1C6: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01C8); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1C6, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1C9:;
    /* $A1C9: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A1D0; }
label_A1CB:;
    /* $A1CB: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_A1CD:;
    /* $A1CD: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A1D0:;
    /* $A1D0: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01D2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B06, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1D0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1D3:;
    /* $A1D3: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A1DA; }
label_A1D5:;
    /* $A1D5: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x72; FLAG_NZ(g_cpu.X);
label_A1D7:;
    /* $A1D7: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A1DA:;
    /* $A1DA: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01DC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8957, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1DA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1DD:;
    /* $A1DD: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A1E4; }
label_A1DF:;
    /* $A1DF: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_A1E1:;
    /* $A1E1: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A1E4:;
    /* $A1E4: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 10); return;
}

void func_A20E_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A20E_b10");
#endif
label_A20E:;
    /* $A20E: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0210); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8781, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA20E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A211:;
    /* $A211: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0213); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA211, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A214:;
    /* $A214: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0216); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BFA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA214, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A217:;
    /* $A217: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A21E; }
label_A219:;
    /* $A219: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x61; FLAG_NZ(g_cpu.X);
label_A21B:;
    /* $A21B: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A21E:;
    /* $A21E: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0220); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B4E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA21E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A221:;
    /* $A221: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A228; }
label_A223:;
    /* $A223: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x69; FLAG_NZ(g_cpu.X);
label_A225:;
    /* $A225: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A228:;
    /* $A228: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x022A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A78, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA228, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A22B:;
    /* $A22B: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A232; }
label_A22D:;
    /* $A22D: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x66; FLAG_NZ(g_cpu.X);
label_A22F:;
    /* $A22F: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A232:;
    /* $A232: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0234); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A4A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA232, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A235:;
    /* $A235: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A23C; }
label_A237:;
    /* $A237: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x62; FLAG_NZ(g_cpu.X);
label_A239:;
    /* $A239: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A23C:;
    /* $A23C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x023E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C7D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA23C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A23F:;
    /* $A23F: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A246; }
label_A241:;
    /* $A241: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x6F; FLAG_NZ(g_cpu.X);
label_A243:;
    /* $A243: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A246:;
    /* $A246: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0248); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B10, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA246, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A249:;
    /* $A249: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A250; }
label_A24B:;
    /* $A24B: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x6D; FLAG_NZ(g_cpu.X);
label_A24D:;
    /* $A24D: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A250:;
    /* $A250: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0252); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AE8, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA250, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A253:;
    /* $A253: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A25A; }
label_A255:;
    /* $A255: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x67; FLAG_NZ(g_cpu.X);
label_A257:;
    /* $A257: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A25A:;
    /* $A25A: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x025C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA25A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A25D:;
    /* $A25D: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A264; }
label_A25F:;
    /* $A25F: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x70; FLAG_NZ(g_cpu.X);
label_A261:;
    /* $A261: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A264:;
    /* $A264: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0266); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A5D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA264, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A267:;
    /* $A267: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A26E; }
label_A269:;
    /* $A269: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x65; FLAG_NZ(g_cpu.X);
label_A26B:;
    /* $A26B: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A26E:;
    /* $A26E: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0270); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA26E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A271:;
    /* $A271: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A278; }
label_A273:;
    /* $A273: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_A275:;
    /* $A275: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A278:;
    /* $A278: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x027A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B06, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA278, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A27B:;
    /* $A27B: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A282; }
label_A27D:;
    /* $A27D: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x72; FLAG_NZ(g_cpu.X);
label_A27F:;
    /* $A27F: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A282:;
    /* $A282: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0284); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8957, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA282, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A285:;
    /* $A285: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A28C; }
label_A287:;
    /* $A287: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_A289:;
    /* $A289: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A28C:;
    /* $A28C: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 10); return;
}

void func_A30B_b10_body(int _entry) {
    switch (_entry) {
        case 1: goto label_A32C;
        case 2: goto label_A323;
        case 3: goto label_A326;
        case 4: goto label_A320;
    }
label_A30B:;
    /* $A30B: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x030D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A40, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA30B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A30E:;
    /* $A30E: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A315; }
label_A310:;
    /* $A310: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x68; FLAG_NZ(g_cpu.X);
label_A312:;
    /* $A312: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A315:;
    /* $A315: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_A317:;
    /* $A317: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0319); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x87BA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA317, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A31A:;
    /* $A31A: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x031C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA31A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A31D:;
    /* $A31D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x031F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA31D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A320:;
    /* $A320: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0322); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA320, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A323:;
    /* $A323: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0325); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x873E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA323, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A326:;
    /* $A326: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0328); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA326, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A329:;
    /* $A329: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x032B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA329, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A32C:;
    /* $A32C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x032E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BAB, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA32C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A32F:;
    /* $A32F: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A336; }
label_A331:;
    /* $A331: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x60; FLAG_NZ(g_cpu.X);
label_A333:;
    /* $A333: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A336:;
    /* $A336: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0338); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BD3, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA336, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A339:;
    /* $A339: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A340; }
label_A33B:;
    /* $A33B: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x69; FLAG_NZ(g_cpu.X);
label_A33D:;
    /* $A33D: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A340:;
    /* $A340: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0342); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C61, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA340, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A343:;
    /* $A343: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A34A; }
label_A345:;
    /* $A345: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x69; FLAG_NZ(g_cpu.X);
label_A347:;
    /* $A347: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A34A:;
    /* $A34A: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x034C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C7D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA34A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A34D:;
    /* $A34D: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A354; }
label_A34F:;
    /* $A34F: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x6F; FLAG_NZ(g_cpu.X);
label_A351:;
    /* $A351: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A354:;
    /* $A354: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0356); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA354, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A357:;
    /* $A357: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A35E; }
label_A359:;
    /* $A359: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x71; FLAG_NZ(g_cpu.X);
label_A35B:;
    /* $A35B: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A35E:;
    /* $A35E: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0360); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA35E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A361:;
    /* $A361: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A368; }
label_A363:;
    /* $A363: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_A365:;
    /* $A365: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A368:;
    /* $A368: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 10); return;
}

void func_A30B_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A30B_b10");
#endif
    func_A30B_b10_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A32C_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A32C_b10");
#endif
    func_A30B_b10_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A323_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A323_b10");
#endif
    func_A30B_b10_body(2);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A326_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A326_b10");
#endif
    func_A30B_b10_body(3);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A320_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A320_b10");
#endif
    func_A30B_b10_body(4);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A749_b10_body(int _entry) {
    switch (_entry) {
        case 1: goto label_A753;
    }
label_A749:;
    /* $A749: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x074B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA749, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A74C:;
    /* $A74C: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A753; }
label_A74E:;
    /* $A74E: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x70; FLAG_NZ(g_cpu.X);
label_A750:;
    /* $A750: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A753:;
    /* $A753: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0755); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8049, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA753, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A756:;
    /* $A756: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0758); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA756, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A759:;
    /* $A759: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A760; }
label_A75B:;
    /* $A75B: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x77; FLAG_NZ(g_cpu.X);
label_A75D:;
    /* $A75D: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A760:;
    /* $A760: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0762); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89E6, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA760, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A763:;
    /* $A763: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A76A; }
label_A765:;
    /* $A765: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x7B; FLAG_NZ(g_cpu.X);
label_A767:;
    /* $A767: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A76A:;
    /* $A76A: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x076C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA773, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA76A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A76D:;
    /* $A76D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x076F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9420, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA76D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A770:;
    /* $A770: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 10); return;
}

void func_A749_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A749_b10");
#endif
    func_A749_b10_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A753_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A753_b10");
#endif
    func_A749_b10_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_AC43_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AC43_b10");
#endif
label_AC43:;
    /* $AC43: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C45); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAC43, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AC46:;
    /* $AC46: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C48); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAC46, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AC49:;
    /* $AC49: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C4B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAC49, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AC4C:;
    /* $AC4C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C4E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAC4C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AC4F:;
    /* $AC4F: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C51); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B4E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAC4F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AC52:;
    /* $AC52: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AC59; }
label_AC54:;
    /* $AC54: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xBC; FLAG_NZ(g_cpu.X);
label_AC56:;
    /* $AC56: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_AC59:;
    /* $AC59: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C5B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B1A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAC59, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AC5C:;
    /* $AC5C: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AC63; }
label_AC5E:;
    /* $AC5E: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xB5; FLAG_NZ(g_cpu.X);
label_AC60:;
    /* $AC60: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_AC63:;
    /* $AC63: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C65); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C7D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAC63, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AC66:;
    /* $AC66: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AC6D; }
label_AC68:;
    /* $AC68: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xC4; FLAG_NZ(g_cpu.X);
label_AC6A:;
    /* $AC6A: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_AC6D:;
    /* $AC6D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C6F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B10, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAC6D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AC70:;
    /* $AC70: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AC77; }
label_AC72:;
    /* $AC72: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xC2; FLAG_NZ(g_cpu.X);
label_AC74:;
    /* $AC74: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_AC77:;
    /* $AC77: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C79); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AE8, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAC77, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AC7A:;
    /* $AC7A: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AC81; }
label_AC7C:;
    /* $AC7C: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xBA; FLAG_NZ(g_cpu.X);
label_AC7E:;
    /* $AC7E: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_AC81:;
    /* $AC81: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C83); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAC81, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AC84:;
    /* $AC84: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AC8B; }
label_AC86:;
    /* $AC86: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xC5; FLAG_NZ(g_cpu.X);
label_AC88:;
    /* $AC88: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_AC8B:;
    /* $AC8B: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C8D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAC8B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AC8E:;
    /* $AC8E: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AC95; }
label_AC90:;
    /* $AC90: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_AC92:;
    /* $AC92: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_AC95:;
    /* $AC95: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C97); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B06, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAC95, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AC98:;
    /* $AC98: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AC9F; }
label_AC9A:;
    /* $AC9A: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xC6; FLAG_NZ(g_cpu.X);
label_AC9C:;
    /* $AC9C: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_AC9F:;
    /* $AC9F: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0CA1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A5D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAC9F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_ACA2:;
    /* $ACA2: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_ACA9; }
label_ACA4:;
    /* $ACA4: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xB4; FLAG_NZ(g_cpu.X);
label_ACA6:;
    /* $ACA6: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_ACA9:;
    /* $ACA9: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0CAB); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8957, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xACA9, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_ACAC:;
    /* $ACAC: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_ACB3; }
label_ACAE:;
    /* $ACAE: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_ACB0:;
    /* $ACB0: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_ACB3:;
    /* $ACB3: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0CB5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB7B3, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xACB3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_ACB6:;
    /* $ACB6: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 10); return;
}

void func_AFAA_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AFAA_b10");
#endif
label_AFAA:;
    /* $AFAA: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_AFAC:;
    /* $AFAC: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FAE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x87BA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAFAC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AFAF:;
    /* $AFAF: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FB1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAFAF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AFB2:;
    /* $AFB2: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FB4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAFB2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AFB5:;
    /* $AFB5: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FB7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAFB5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AFB8:;
    /* $AFB8: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FBA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x873E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAFB8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AFBB:;
    /* $AFBB: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FBD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAFBB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AFBE:;
    /* $AFBE: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FC0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9034, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAFBE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AFC1:;
    /* $AFC1: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FC3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BAB, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAFC1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AFC4:;
    /* $AFC4: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AFCB; }
label_AFC6:;
    /* $AFC6: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xB3; FLAG_NZ(g_cpu.X);
label_AFC8:;
    /* $AFC8: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_AFCB:;
    /* $AFCB: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FCD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BD3, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAFCB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AFCE:;
    /* $AFCE: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AFD5; }
label_AFD0:;
    /* $AFD0: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xBC; FLAG_NZ(g_cpu.X);
label_AFD2:;
    /* $AFD2: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_AFD5:;
    /* $AFD5: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FD7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x88D5, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAFD5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AFD8:;
    /* $AFD8: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AFDF; }
label_AFDA:;
    /* $AFDA: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xBC; FLAG_NZ(g_cpu.X);
label_AFDC:;
    /* $AFDC: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_AFDF:;
    /* $AFDF: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FE1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB02B, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAFDF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AFE2:;
    /* $AFE2: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AFE9; }
label_AFE4:;
    /* $AFE4: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xBD; FLAG_NZ(g_cpu.X);
label_AFE6:;
    /* $AFE6: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_AFE9:;
    /* $AFE9: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FEB); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C7D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAFE9, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AFEC:;
    /* $AFEC: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AFF3; }
label_AFEE:;
    /* $AFEE: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xC4; FLAG_NZ(g_cpu.X);
label_AFF0:;
    /* $AFF0: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_AFF3:;
    /* $AFF3: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FF5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAFF3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AFF6:;
    /* $AFF6: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AFFD; }
label_AFF8:;
    /* $AFF8: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xC5; FLAG_NZ(g_cpu.X);
label_AFFA:;
    /* $AFFA: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_AFFD:;
    /* $AFFD: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FFF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAFFD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B000:;
    /* $B000: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B007; }
label_B002:;
    /* $B002: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xCB; FLAG_NZ(g_cpu.X);
label_B004:;
    /* $B004: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_B007:;
    /* $B007: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1009); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB007, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B00A:;
    /* $B00A: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B011; }
label_B00C:;
    /* $B00C: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_B00E:;
    /* $B00E: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_B011:;
    /* $B011: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1013); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B06, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB011, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B014:;
    /* $B014: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B01B; }
label_B016:;
    /* $B016: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xC6; FLAG_NZ(g_cpu.X);
label_B018:;
    /* $B018: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_B01B:;
    /* $B01B: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x101D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8957, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB01B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B01E:;
    /* $B01E: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B025; }
label_B020:;
    /* $B020: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_B022:;
    /* $B022: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_B025:;
    /* $B025: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1027); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB7B3, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB025, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B028:;
    /* $B028: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 10); return;
}

void func_B068_b10_body(int _entry) {
    switch (_entry) {
        case 1: goto label_B0A8;
    }
label_B068:;
    /* $B068: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x106A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB068, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B06B:;
    /* $B06B: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x106D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB06B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B06E:;
    /* $B06E: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1070); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB06E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B071:;
    /* $B071: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1073); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x873E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB071, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B074:;
    /* $B074: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1076); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x856F, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB074, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B077:;
    /* $B077: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1079); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x813A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB077, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B07A:;
    /* $B07A: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x107C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB0D9, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB07A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B07D:;
    /* $B07D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x107F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95D3, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB07D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B080:;
    /* $B080: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1082); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB080, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B083:;
    /* $B083: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1085); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BAB, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB083, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B086:;
    /* $B086: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B08D; }
label_B088:;
    /* $B088: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xB3; FLAG_NZ(g_cpu.X);
label_B08A:;
    /* $B08A: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_B08D:;
    /* $B08D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x108F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB119, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB08D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B090:;
    /* $B090: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B097; }
label_B092:;
    /* $B092: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xBE; FLAG_NZ(g_cpu.X);
label_B094:;
    /* $B094: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_B097:;
    /* $B097: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1099); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C7D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB097, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B09A:;
    /* $B09A: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B0A1; }
label_B09C:;
    /* $B09C: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xC4; FLAG_NZ(g_cpu.X);
label_B09E:;
    /* $B09E: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_B0A1:;
    /* $B0A1: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x10A3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB0A1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B0A4:;
    /* $B0A4: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B0AB; }
label_B0A6:;
    /* $B0A6: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xC5; FLAG_NZ(g_cpu.X);
label_B0A8:;
    /* $B0A8: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_B0AB:;
    /* $B0AB: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x10AD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB0AB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B0AE:;
    /* $B0AE: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B0B5; }
label_B0B0:;
    /* $B0B0: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xCB; FLAG_NZ(g_cpu.X);
label_B0B2:;
    /* $B0B2: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_B0B5:;
    /* $B0B5: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x10B7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB0B5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B0B8:;
    /* $B0B8: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B0BF; }
label_B0BA:;
    /* $B0BA: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_B0BC:;
    /* $B0BC: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_B0BF:;
    /* $B0BF: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x10C1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B06, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB0BF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B0C2:;
    /* $B0C2: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B0C9; }
label_B0C4:;
    /* $B0C4: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xC6; FLAG_NZ(g_cpu.X);
label_B0C6:;
    /* $B0C6: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_B0C9:;
    /* $B0C9: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x10CB); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8957, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB0C9, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B0CC:;
    /* $B0CC: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B0D3; }
label_B0CE:;
    /* $B0CE: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_B0D0:;
    /* $B0D0: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_B0D3:;
    /* $B0D3: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x10D5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB7B3, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB0D3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B0D6:;
    /* $B0D6: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 10); return;
}

void func_B068_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B068_b10");
#endif
    func_B068_b10_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_B0A8_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B0A8_b10");
#endif
    func_B068_b10_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_B131_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B131_b10");
#endif
label_B131:;
    /* $B131: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_B133:;
    /* $B133: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1135); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x87BA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB133, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B136:;
    /* $B136: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1138); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB136, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B139:;
    /* $B139: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x113B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB139, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B13C:;
    /* $B13C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x113E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB13C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B13F:;
    /* $B13F: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1141); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x873E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB13F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B142:;
    /* $B142: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1144); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB142, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B145:;
    /* $B145: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1147); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB1A1, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB145, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B148:;
    /* $B148: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x114A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x940E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB148, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B14B:;
    /* $B14B: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x114D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB14B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B14E:;
    /* $B14E: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1150); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BAB, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB14E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B151:;
    /* $B151: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B158; }
label_B153:;
    /* $B153: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xC0; FLAG_NZ(g_cpu.X);
label_B155:;
    /* $B155: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_B158:;
    /* $B158: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x115A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x88CA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB158, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B15B:;
    /* $B15B: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B162; }
label_B15D:;
    /* $B15D: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xBF; FLAG_NZ(g_cpu.X);
label_B15F:;
    /* $B15F: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_B162:;
    /* $B162: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1164); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C7D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB162, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B165:;
    /* $B165: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B16C; }
label_B167:;
    /* $B167: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xC4; FLAG_NZ(g_cpu.X);
label_B169:;
    /* $B169: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_B16C:;
    /* $B16C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x116E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB16C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B16F:;
    /* $B16F: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B176; }
label_B171:;
    /* $B171: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xC5; FLAG_NZ(g_cpu.X);
label_B173:;
    /* $B173: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_B176:;
    /* $B176: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1178); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB176, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B179:;
    /* $B179: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B180; }
label_B17B:;
    /* $B17B: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xCB; FLAG_NZ(g_cpu.X);
label_B17D:;
    /* $B17D: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_B180:;
    /* $B180: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1182); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB180, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B183:;
    /* $B183: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B18A; }
label_B185:;
    /* $B185: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_B187:;
    /* $B187: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_B18A:;
    /* $B18A: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x118C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B06, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB18A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B18D:;
    /* $B18D: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B194; }
label_B18F:;
    /* $B18F: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xC6; FLAG_NZ(g_cpu.X);
label_B191:;
    /* $B191: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_B194:;
    /* $B194: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1196); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8957, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB194, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B197:;
    /* $B197: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B19E; }
label_B199:;
    /* $B199: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_B19B:;
    /* $B19B: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_B19E:;
    /* $B19E: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 10); return;
}

void func_B24D_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B24D_b10");
#endif
label_B24D:;
    /* $B24D: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x0B; FLAG_NZ(g_cpu.Y);
label_B24F:;
    /* $B24F: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1251); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x87BA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB24F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B252:;
    /* $B252: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1254); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB252, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B255:;
    /* $B255: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1257); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB255, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B258:;
    /* $B258: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x125A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BAB, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB258, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B25B:;
    /* $B25B: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B262; }
label_B25D:;
    /* $B25D: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xB3; FLAG_NZ(g_cpu.X);
label_B25F:;
    /* $B25F: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_B262:;
    /* $B262: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1264); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B06, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB262, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B265:;
    /* $B265: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B26C; }
label_B267:;
    /* $B267: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xC6; FLAG_NZ(g_cpu.X);
label_B269:;
    /* $B269: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_B26C:;
    /* $B26C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x126E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB26C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B26F:;
    /* $B26F: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B276; }
label_B271:;
    /* $B271: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xCB; FLAG_NZ(g_cpu.X);
label_B273:;
    /* $B273: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_B276:;
    /* $B276: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 10); return;
}

void func_B46E_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B46E_b10");
#endif
label_B46E:;
    /* $B46E: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1470); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x88B0, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB46E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B471:;
    /* $B471: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1473); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB471, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B474:;
    /* $B474: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1476); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB474, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B477:;
    /* $B477: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1479); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB477, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B47A:;
    /* $B47A: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x147C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8758, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB47A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B47D:;
    /* $B47D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x147F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB47D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B480:;
    /* $B480: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1482); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB480, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B483:;
    /* $B483: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1485); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x904A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB483, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B486:;
    /* $B486: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1488); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9016, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB486, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B489:;
    /* $B489: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x148B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB489, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B48C:;
    /* $B48C: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B493; }
label_B48E:;
    /* $B48E: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_B490:;
    /* $B490: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_B493:;
    /* $B493: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1495); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB7B3, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB493, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B496:;
    /* $B496: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 10); return;
}

void func_B4AD_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B4AD_b10");
#endif
label_B4AD:;
    /* $B4AD: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x08; FLAG_NZ(g_cpu.Y);
label_B4AF:;
    /* $B4AF: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14B1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x87BA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB4AF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B4B2:;
    /* $B4B2: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14B4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB4B2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B4B5:;
    /* $B4B5: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14B7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB4B5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B4B8:;
    /* $B4B8: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14BA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB4B8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B4BB:;
    /* $B4BB: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14BD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8758, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB4BB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B4BE:;
    /* $B4BE: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14C0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB4BE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B4C1:;
    /* $B4C1: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14C3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB4C1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B4C4:;
    /* $B4C4: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14C6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9016, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB4C4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B4C7:;
    /* $B4C7: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14C9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x904A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB4C7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B4CA:;
    /* $B4CA: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14CC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB4CA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B4CD:;
    /* $B4CD: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B4D4; }
label_B4CF:;
    /* $B4CF: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xCA; FLAG_NZ(g_cpu.X);
label_B4D1:;
    /* $B4D1: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_B4D4:;
    /* $B4D4: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14D6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB4D4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B4D7:;
    /* $B4D7: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B4DE; }
label_B4D9:;
    /* $B4D9: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xC8; FLAG_NZ(g_cpu.X);
label_B4DB:;
    /* $B4DB: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_B4DE:;
    /* $B4DE: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14E0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB4DE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B4E1:;
    /* $B4E1: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B4E8; }
label_B4E3:;
    /* $B4E3: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_B4E5:;
    /* $B4E5: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_B4E8:;
    /* $B4E8: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14EA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB7B3, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB4E8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B4EB:;
    /* $B4EB: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 10); return;
}

void func_879D_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_879D_b10");
#endif
label_879D:;
    /* $879D: 9C */ maybe_trigger_vblank(5); /* ILLEGAL $9C — skip 3 */
label_87A0:;
    /* $87A0: 8F */ maybe_trigger_vblank(4); nes_write(0xCD20, g_cpu.A & g_cpu.X); /* SAX */
label_87A3:;
    /* $87A3: 95 */ maybe_trigger_vblank(4); nes_write((0x20 + g_cpu.X) & 0xFF, g_cpu.A);
label_87A5:;
    /* $87A5: 21 */ maybe_trigger_vblank(6); g_cpu.A &= nes_read(nes_read16zp((0x90 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_87A7:;
    /* $87A7: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x07A9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B4E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x87A7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_87AA:;
    /* $87AA: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_87B1; }
label_87AC:;
    /* $87AC: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x0B; FLAG_NZ(g_cpu.X);
label_87AE:;
    /* $87AE: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_87B1:;
    /* $87B1: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x07B3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B1A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x87B1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_87B4:;
    /* $87B4: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_87BB; }
label_87B6:;
    /* $87B6: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x04; FLAG_NZ(g_cpu.X);
label_87B8:;
    /* $87B8: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_87BB:;
    /* $87BB: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x07BD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C7D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x87BB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_87BE:;
    /* $87BE: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_87C5; }
label_87C0:;
    /* $87C0: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x11; FLAG_NZ(g_cpu.X);
label_87C2:;
    /* $87C2: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_87C5:;
    /* $87C5: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x07C7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B10, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x87C5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_87C8:;
    /* $87C8: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_87CF; }
label_87CA:;
    /* $87CA: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x0F; FLAG_NZ(g_cpu.X);
label_87CC:;
    /* $87CC: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_87CF:;
    /* $87CF: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x07D1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AE8, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x87CF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_87D2:;
    /* $87D2: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_87D9; }
label_87D4:;
    /* $87D4: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x09; FLAG_NZ(g_cpu.X);
label_87D6:;
    /* $87D6: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_87D9:;
    /* $87D9: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x07DB); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x87D9, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_87DC:;
    /* $87DC: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_87E3; }
label_87DE:;
    /* $87DE: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x4B; FLAG_NZ(g_cpu.X);
label_87E0:;
    /* $87E0: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_87E3:;
    /* $87E3: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x07E5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x87E3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_87E6:;
    /* $87E6: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_87ED; }
label_87E8:;
    /* $87E8: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_87EA:;
    /* $87EA: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_87ED:;
    /* $87ED: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x07EF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B06, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x87ED, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_87F0:;
    /* $87F0: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_87F7; }
label_87F2:;
    /* $87F2: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x12; FLAG_NZ(g_cpu.X);
label_87F4:;
    /* $87F4: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_87F7:;
    /* $87F7: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x07F9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A5D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x87F7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_87FA:;
    /* $87FA: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(2); goto label_8801; }
label_87FC:;
    /* $87FC: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x03; FLAG_NZ(g_cpu.X);
label_87FE:;
    /* $87FE: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_8801:;
    /* $8801: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 10); return;
}

void func_A781_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A781_b10");
#endif
label_A781:;
    /* $A781: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xA78A + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A784:;
    /* $A784: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x05; FLAG_NZ(g_cpu.X);
label_A786:;
    /* $A786: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x9C72, 10); return;
}

void func_A56F_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A56F_b10");
#endif
label_A56F:;
    /* $A56F: BA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_A570:;
    /* $A570: 87 */ maybe_trigger_vblank(3); nes_write(0x20, g_cpu.A & g_cpu.X); /* SAX */
label_A572:;
    /* $A572: CD */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x2095); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A575:;
    /* $A575: 21 */ maybe_trigger_vblank(6); g_cpu.A &= nes_read(nes_read16zp((0x90 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A577:;
    /* $A577: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 10); return;
}

void func_813A_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_813A_b10");
#endif
label_813A:;
    /* $813A: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xBD); FLAG_NZ(g_cpu.A);
label_813C:;
    /* $813C: 4D */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read(0x8DA1); FLAG_NZ(g_cpu.A);
label_813F:;
    /* $813F: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x05; g_cpu.C=(g_cpu.X>=0x05)?1:0; FLAG_NZ(r&0xFF); }
label_8141:;
    /* $8141: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x00; g_cpu.C=(g_cpu.A>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_8143:;
    /* $8143: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_814A; }
label_8145:;
    /* $8145: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_8147:;
    /* $8147: 8D */ maybe_trigger_vblank(4); nes_write(0x05E3, g_cpu.A);
label_814A:;
    /* $814A: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x987D, 10); return;
}

void func_A13A_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A13A_b10");
#endif
label_A13A:;
    /* $A13A: A1 */ maybe_trigger_vblank(6); g_cpu.A = nes_read(nes_read16zp((0xD4 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A13C:;
    /* $A13C: DC */ maybe_trigger_vblank(4); (void)nes_read((0x1E8F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A13F:;
    /* $A13F: 94 */ maybe_trigger_vblank(4); nes_write((0x94 + g_cpu.X) & 0xFF, g_cpu.Y);
label_A141:;
    /* $A141: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0xA4); FLAG_NZ(g_cpu.Y);
label_A143:;
    /* $A143: 17 */ maybe_trigger_vblank(6); { uint16_t a=(0x3F + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A145:;
    /* $A145: A1 */ maybe_trigger_vblank(6); g_cpu.A = nes_read(nes_read16zp((0xD3 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A147:;
    /* $A147: DC */ maybe_trigger_vblank(4); (void)nes_read((0x188F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A14A:;
    /* $A14A: 92 */ maybe_trigger_vblank(2); /* ILLEGAL $92 — skip 1 */
label_A14B:;
    /* $A14B: 93 */ maybe_trigger_vblank(6); /* ILLEGAL $93 — skip 2 */
label_A14D:;
    /* $A14D: A3 */ maybe_trigger_vblank(6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0x17 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A14F:;
    /* $A14F: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_A150:;
    /* $A150: A1 */ maybe_trigger_vblank(6); g_cpu.A = nes_read(nes_read16zp((0xD3 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A152:;
    /* $A152: DC */ maybe_trigger_vblank(4); (void)nes_read((0x1E8F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A155:;
    /* $A155: 93 */ maybe_trigger_vblank(6); /* ILLEGAL $93 — skip 2 */
label_A157:;
    /* $A157: A3 */ maybe_trigger_vblank(6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0xA3 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A159:;
    /* $A159: 17 */ maybe_trigger_vblank(6); { uint16_t a=(0x55 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A15B:;
    /* $A15B: A1 */ maybe_trigger_vblank(6); g_cpu.A = nes_read(nes_read16zp((0x20 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A15D:;
    /* $A15D: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x87); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A15F:;
    /* $A15F: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0161); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA15F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A162:;
    /* $A162: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0164); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BFA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA162, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A165:;
    /* $A165: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A16C; }
label_A167:;
    /* $A167: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x61; FLAG_NZ(g_cpu.X);
label_A169:;
    /* $A169: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A16C:;
    /* $A16C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x016E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B4E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA16C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A16F:;
    /* $A16F: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A176; }
label_A171:;
    /* $A171: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x69; FLAG_NZ(g_cpu.X);
label_A173:;
    /* $A173: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A176:;
    /* $A176: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0178); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A6C, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA176, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A179:;
    /* $A179: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A180; }
label_A17B:;
    /* $A17B: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x61; FLAG_NZ(g_cpu.X);
label_A17D:;
    /* $A17D: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A180:;
    /* $A180: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0182); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A78, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA180, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A183:;
    /* $A183: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A18A; }
label_A185:;
    /* $A185: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x66; FLAG_NZ(g_cpu.X);
label_A187:;
    /* $A187: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A18A:;
    /* $A18A: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x018C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A86, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA18A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A18D:;
    /* $A18D: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A194; }
label_A18F:;
    /* $A18F: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x64; FLAG_NZ(g_cpu.X);
label_A191:;
    /* $A191: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A194:;
    /* $A194: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0196); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C7D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA194, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A197:;
    /* $A197: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A19E; }
label_A199:;
    /* $A199: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x6F; FLAG_NZ(g_cpu.X);
label_A19B:;
    /* $A19B: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A19E:;
    /* $A19E: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01A0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B10, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA19E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1A1:;
    /* $A1A1: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A1A8; }
label_A1A3:;
    /* $A1A3: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x6D; FLAG_NZ(g_cpu.X);
label_A1A5:;
    /* $A1A5: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A1A8:;
    /* $A1A8: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01AA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AE8, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1A8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1AB:;
    /* $A1AB: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A1B2; }
label_A1AD:;
    /* $A1AD: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x67; FLAG_NZ(g_cpu.X);
label_A1AF:;
    /* $A1AF: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A1B2:;
    /* $A1B2: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01B4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1B2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1B5:;
    /* $A1B5: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A1BC; }
label_A1B7:;
    /* $A1B7: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x70; FLAG_NZ(g_cpu.X);
label_A1B9:;
    /* $A1B9: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A1BC:;
    /* $A1BC: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01BE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A5D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1BC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1BF:;
    /* $A1BF: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A1C6; }
label_A1C1:;
    /* $A1C1: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x63; FLAG_NZ(g_cpu.X);
label_A1C3:;
    /* $A1C3: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A1C6:;
    /* $A1C6: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01C8); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1C6, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1C9:;
    /* $A1C9: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A1D0; }
label_A1CB:;
    /* $A1CB: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_A1CD:;
    /* $A1CD: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A1D0:;
    /* $A1D0: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01D2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B06, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1D0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1D3:;
    /* $A1D3: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A1DA; }
label_A1D5:;
    /* $A1D5: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x72; FLAG_NZ(g_cpu.X);
label_A1D7:;
    /* $A1D7: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A1DA:;
    /* $A1DA: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01DC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8957, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1DA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1DD:;
    /* $A1DD: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A1E4; }
label_A1DF:;
    /* $A1DF: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_A1E1:;
    /* $A1E1: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A1E4:;
    /* $A1E4: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 10); return;
}

void func_95D3_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_95D3_b10");
#endif
label_95D3:;
    /* $95D3: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x27; FLAG_NZ(g_cpu.X);
label_95D5:;
    /* $95D5: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
}

void func_B5D3_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B5D3_b10");
#endif
label_B5D3:;
    /* $B5D3: 87 */ maybe_trigger_vblank(3); nes_write(0x20, g_cpu.A & g_cpu.X); /* SAX */
label_B5D5:;
    /* $B5D5: CD */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x2095); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B5D8:;
    /* $B5D8: 21 */ maybe_trigger_vblank(6); g_cpu.A &= nes_read(nes_read16zp((0x90 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B5DA:;
    /* $B5DA: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x15DC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9016, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB5DA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B5DD:;
    /* $B5DD: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x15DF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x904A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB5DD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B5E0:;
    /* $B5E0: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x15E2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB5E0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B5E3:;
    /* $B5E3: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B5EA; }
label_B5E5:;
    /* $B5E5: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xCB; FLAG_NZ(g_cpu.X);
label_B5E7:;
    /* $B5E7: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_B5EA:;
    /* $B5EA: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x15EC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB7B3, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB5EA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B5ED:;
    /* $B5ED: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 10); return;
}

