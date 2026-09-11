/* kirbys-adventure_full_bank11_part02.c — PRG bank 11 function bodies (sub-part 2).
 * STANDALONE translation unit — compiled independently (in
 * parallel with every other bank part/sub-part and the
 * umbrella kirbys-adventure_full.c). Do not compile as part of another TU or
 * edit directly; the source of truth is the recompiler's
 * code_generator.c. Renamed to drop the _partNN suffix if
 * this bank turned out to fit in a single sub-part. */

#include "kirbys-adventure_full_decls.h"

void func_A555_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A555_b11");
#endif
label_A555:;
    /* $A555: 4C */ nes_instruction_boundary(0xA555, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
}

void func_B0D5_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B0D5_b11");
#endif
label_B0D5:;
    /* $B0D5: 89 */ nes_instruction_boundary(0xB0D5, 2); /* NOP */
label_B0D7:;
    /* $B0D7: 05 */ nes_instruction_boundary(0xB0D7, 3); g_cpu.A |= nes_read(0xA2); FLAG_NZ(g_cpu.A);
label_B0D9:;
    /* $B0D9: 01 */ nes_instruction_boundary(0xB0D9, 6); g_cpu.A |= nes_read(nes_read16zp((0x4C + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B0DB:;
    /* $B0DB: E8 */ nes_instruction_boundary(0xB0DB, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_B0DC:;
    /* $B0DC: 8C */ nes_instruction_boundary(0xB0DC, 4); nes_write(0x5B4C, g_cpu.Y);
label_B0DF:;
    /* $B0DF: 80 */ nes_instruction_boundary(0xB0DF, 2); /* NOP */
label_B0E1:;
    /* $B0E1: E1 */ nes_instruction_boundary(0xB0E1, 6); { uint8_t m=nes_read(nes_read16zp((0x05 + g_cpu.X) & 0xFF)); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B0E3:;
    /* $B0E3: 05 */ nes_instruction_boundary(0xB0E3, 3); g_cpu.A |= nes_read(0x11); FLAG_NZ(g_cpu.A);
label_B0E5:;
    /* $B0E5: E4 */ nes_instruction_boundary(0xB0E5, 3); { uint8_t m=nes_read(0x05); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B0E7:;
    /* $B0E7: FF */ nes_instruction_boundary(0xB0E7, 7); { uint16_t a=(0x0108 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B0EA:;
    /* $B0EA: B1 */ nes_instruction_boundary(0xB0EA, 5); g_cpu.A = nes_read((nes_read16zp(0x17) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B0EC:;
    /* $B0EC: D0 */ nes_instruction_boundary(0xB0EC, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); goto label_B139; }
label_B0EE:;
    /* $B0EE: DE */ nes_instruction_boundary(0xB0EE, 7); { uint16_t a=(0xD055 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B0F1:;
    /* $B0F1: 52 */ nes_instruction_boundary(0xB0F1, 2); /* ILLEGAL $52 — skip 1 */
label_B0F2:;
    /* $B0F2: 99 */ nes_instruction_boundary(0xB0F2, 5); nes_write((0x0000 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_B0F5:;
    /* $B0F5: 00 */ nes_instruction_boundary(0xB0F5, 7); nes_brk_executed(0xB0F5); return;
label_B0F6:;
    /* $B0F6: 00 */ nes_instruction_boundary(0xB0F6, 7); nes_brk_executed(0xB0F6); return;
label_B0F7:;
    /* $B0F7: D0 */ nes_instruction_boundary(0xB0F7, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xB0D5, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_B0D5;
    }
label_B0F9:;
    /* $B0F9: 8F */ nes_instruction_boundary(0xB0F9, 4); nes_write(0xD034, g_cpu.A & g_cpu.X); /* SAX */
label_B0FC:;
    /* $B0FC: 5C */ nes_instruction_boundary(0xB0FC, 4); (void)nes_read((0x4088 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B0FF:;
    /* $B0FF: FD */ nes_instruction_boundary(0xB0FF, 4); { uint8_t m=nes_read((0xA009 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B102:;
    /* $B102: 0B */ nes_instruction_boundary(0xB102, 2); g_cpu.A &= 0x20; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_B104:;
    /* $B104: BA */ nes_instruction_boundary(0xB104, 2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_B105:;
    /* $B105: 87 */ nes_instruction_boundary(0xB105, 3); nes_write(0x20, g_cpu.A & g_cpu.X); /* SAX */
label_B107:;
    /* $B107: CD */ nes_instruction_boundary(0xB107, 4); { uint8_t m=nes_read(0x2095); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B10A:;
    /* $B10A: 21 */ nes_instruction_boundary(0xB10A, 6); g_cpu.A &= nes_read(nes_read16zp((0x90 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B10C:;
    /* $B10C: 20 */ nes_instruction_boundary(0xB10C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x110E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BAB, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB10C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B10F:;
    /* $B10F: 90 */ nes_instruction_boundary(0xB10F, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B116; }
label_B111:;
    /* $B111: A2 */ nes_instruction_boundary(0xB111, 2); g_cpu.X = 0x97; FLAG_NZ(g_cpu.X);
label_B113:;
    /* $B113: 4C */ nes_instruction_boundary(0xB113, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_B116:;
    /* $B116: 20 */ nes_instruction_boundary(0xB116, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1118); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B06, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB116, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B119:;
    /* $B119: 90 */ nes_instruction_boundary(0xB119, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B120; }
label_B11B:;
    /* $B11B: A2 */ nes_instruction_boundary(0xB11B, 2); g_cpu.X = 0xA9; FLAG_NZ(g_cpu.X);
label_B11D:;
    /* $B11D: 4C */ nes_instruction_boundary(0xB11D, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_B120:;
    /* $B120: 20 */ nes_instruction_boundary(0xB120, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1122); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB120, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B123:;
    /* $B123: 90 */ nes_instruction_boundary(0xB123, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B12A; }
label_B125:;
    /* $B125: A2 */ nes_instruction_boundary(0xB125, 2); g_cpu.X = 0xAE; FLAG_NZ(g_cpu.X);
label_B127:;
    /* $B127: 4C */ nes_instruction_boundary(0xB127, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_B12A:;
    /* $B12A: 4C */ nes_instruction_boundary(0xB12A, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 11); return;
label_B139:;
    /* $B139: 06 */ nes_instruction_boundary(0xB139, 5); { uint16_t a=0x10; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B13B:;
    /* $B13B: 17 */ nes_instruction_boundary(0xB13B, 6); { uint16_t a=(0xDA + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_B13D:;
    /* $B13D: AB */ nes_instruction_boundary(0xB13D, 2); g_cpu.A = g_cpu.X = 0xA0; FLAG_NZ(g_cpu.A);
label_B13F:;
    /* $B13F: 00 */ nes_instruction_boundary(0xB13F, 7); nes_brk_executed(0xB13F); return;
}

void func_A93D_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A93D_b11");
#endif
label_A93D:;
    /* $A93D: 58 */ nes_instruction_boundary(0xA93D, 2); g_cpu.I = 0;
label_A93E:;
    /* $A93E: 87 */ nes_instruction_boundary(0xA93E, 3); nes_write(0x20, g_cpu.A & g_cpu.X); /* SAX */
label_A940:;
    /* $A940: CD */ nes_instruction_boundary(0xA940, 4); { uint8_t m=nes_read(0x2095); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A943:;
    /* $A943: 21 */ nes_instruction_boundary(0xA943, 6); g_cpu.A &= nes_read(nes_read16zp((0x90 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A945:;
    /* $A945: 20 */ nes_instruction_boundary(0xA945, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0947); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9016, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA945, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A948:;
    /* $A948: 20 */ nes_instruction_boundary(0xA948, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x094A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x904A, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA948, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A94B:;
    /* $A94B: 20 */ nes_instruction_boundary(0xA94B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x094D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x894D, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA94B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A94E:;
    /* $A94E: 90 */ nes_instruction_boundary(0xA94E, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A955; }
label_A950:;
    /* $A950: A2 */ nes_instruction_boundary(0xA950, 2); g_cpu.X = 0x8E; FLAG_NZ(g_cpu.X);
label_A952:;
    /* $A952: 4C */ nes_instruction_boundary(0xA952, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_A955:;
    /* $A955: 20 */ nes_instruction_boundary(0xA955, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0957); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA955, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A958:;
    /* $A958: 90 */ nes_instruction_boundary(0xA958, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A95F; }
label_A95A:;
    /* $A95A: A2 */ nes_instruction_boundary(0xA95A, 2); g_cpu.X = 0x91; FLAG_NZ(g_cpu.X);
label_A95C:;
    /* $A95C: 4C */ nes_instruction_boundary(0xA95C, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_A95F:;
    /* $A95F: 20 */ nes_instruction_boundary(0xA95F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0961); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA95F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A962:;
    /* $A962: 90 */ nes_instruction_boundary(0xA962, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A969; }
label_A964:;
    /* $A964: A2 */ nes_instruction_boundary(0xA964, 2); g_cpu.X = 0x8F; FLAG_NZ(g_cpu.X);
label_A966:;
    /* $A966: 4C */ nes_instruction_boundary(0xA966, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_A969:;
    /* $A969: 20 */ nes_instruction_boundary(0xA969, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x096B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA969, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A96C:;
    /* $A96C: 90 */ nes_instruction_boundary(0xA96C, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A973; }
label_A96E:;
    /* $A96E: A2 */ nes_instruction_boundary(0xA96E, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_A970:;
    /* $A970: 4C */ nes_instruction_boundary(0xA970, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_A973:;
    /* $A973: 4C */ nes_instruction_boundary(0xA973, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 11); return;
}

void func_9FE5_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9FE5_b11");
#endif
label_9FE5:;
    /* $9FE5: 51 */ nes_instruction_boundary(0x9FE5, 5); g_cpu.A ^= nes_read((nes_read16zp(0xCB) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9FE7:;
    /* $9FE7: 45 */ nes_instruction_boundary(0x9FE7, 3); g_cpu.A ^= nes_read(0xE0); FLAG_NZ(g_cpu.A);
label_9FE9:;
    /* $9FE9: 15 */ nes_instruction_boundary(0x9FE9, 4); g_cpu.A |= nes_read((0xFD + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9FEB:;
    /* $9FEB: 45 */ nes_instruction_boundary(0x9FEB, 3); g_cpu.A ^= nes_read(0x39); FLAG_NZ(g_cpu.A);
label_9FED:;
    /* $9FED: 01 */ nes_instruction_boundary(0x9FED, 6); g_cpu.A |= nes_read(nes_read16zp((0x5C + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9FEF:;
    /* $9FEF: 41 */ nes_instruction_boundary(0x9FEF, 6); g_cpu.A ^= nes_read(nes_read16zp((0x6A + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9FF1:;
    /* $9FF1: 54 */ nes_instruction_boundary(0x9FF1, 4); (void)nes_read((0x3F + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9FF3:;
    /* $9FF3: 55 */ nes_instruction_boundary(0x9FF3, 4); g_cpu.A ^= nes_read((0x73 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9FF5:;
    /* $9FF5: D0 */ nes_instruction_boundary(0x9FF5, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1FE4), 11); return; }
label_9FF7:;
    /* $9FF7: 15 */ nes_instruction_boundary(0x9FF7, 4); g_cpu.A |= nes_read((0xAF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9FF9:;
    /* $9FF9: 45 */ nes_instruction_boundary(0x9FF9, 3); g_cpu.A ^= nes_read(0xD7); FLAG_NZ(g_cpu.A);
label_9FFB:;
    /* $9FFB: 55 */ nes_instruction_boundary(0x9FFB, 4); g_cpu.A ^= nes_read((0xFB + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9FFD:;
    /* $9FFD: 54 */ nes_instruction_boundary(0x9FFD, 4); (void)nes_read((0xDF + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9FFF:;
    /* $9FFF: 15 */ nes_instruction_boundary(0x9FFF, 4); g_cpu.A |= nes_read((0x11 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_A001:;
    /* $A001: E0 */ nes_instruction_boundary(0xA001, 2); { int r=g_cpu.X-0x05; g_cpu.C=(g_cpu.X>=0x05)?1:0; FLAG_NZ(r&0xFF); }
label_A003:;
    /* $A003: 06 */ nes_instruction_boundary(0xA003, 5); { uint16_t a=0x16; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A005:;
    /* $A005: FB */ nes_instruction_boundary(0xA005, 7); { uint16_t a=(0x0105 + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A008:;
    /* $A008: 20 */ nes_instruction_boundary(0xA008, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x000A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E61A(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA008, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A00B:;
    /* $A00B: 8E */ nes_instruction_boundary(0xA00B, 4); nes_write(0xD01A, g_cpu.X);
label_A00E:;
    /* $A00E: B3 */ nes_instruction_boundary(0xA00E, 5); g_cpu.A = g_cpu.X = nes_read((nes_read16zp(0x9C) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A010:;
    /* $A010: D0 */ nes_instruction_boundary(0xA010, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0009), 11); return; }
label_A012:;
    /* $A012: 9B */ nes_instruction_boundary(0xA012, 5); /* ILLEGAL $9B — skip 3 */
label_A015:;
    /* $A015: 25 */ nes_instruction_boundary(0xA015, 3); g_cpu.A &= nes_read(0xA0); FLAG_NZ(g_cpu.A);
label_A017:;
    /* $A017: BE */ nes_instruction_boundary(0xA017, 4); g_cpu.X = nes_read((0xF7A0 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_A01A:;
    /* $A01A: A1 */ nes_instruction_boundary(0xA01A, 6); g_cpu.A = nes_read(nes_read16zp((0x05 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A01C:;
    /* $A01C: A4 */ nes_instruction_boundary(0xA01C, 3); g_cpu.Y = nes_read(0x22); FLAG_NZ(g_cpu.Y);
label_A01E:;
    /* $A01E: AA */ nes_instruction_boundary(0xA01E, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A01F:;
    /* $A01F: 7D */ nes_instruction_boundary(0xA01F, 4); { uint8_t m=nes_read((0x33AA + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A022:;
    /* $A022: AB */ nes_instruction_boundary(0xA022, 2); g_cpu.A = g_cpu.X = 0x1C; FLAG_NZ(g_cpu.A);
label_A024:;
    /* $A024: A9 */ nes_instruction_boundary(0xA024, 2); g_cpu.A = 0x11; FLAG_NZ(g_cpu.A);
label_A026:;
    /* $A026: E1 */ nes_instruction_boundary(0xA026, 6); { uint8_t m=nes_read(nes_read16zp((0x05 + g_cpu.X) & 0xFF)); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A028:;
    /* $A028: 00 */ nes_instruction_boundary(0xA028, 7); nes_brk_executed(0xA028); return;
}

void func_9022_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9022_b11");
#endif
label_9022:;
    /* $9022: 60 */ nes_instruction_boundary(0x9022, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AA00_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AA00_b11");
#endif
label_AA00:;
    /* $AA00: 21 */ nes_instruction_boundary(0xAA00, 6); g_cpu.A &= nes_read(nes_read16zp((0x90 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AA02:;
    /* $AA02: 20 */ nes_instruction_boundary(0xAA02, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A04); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9016, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAA02, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AA05:;
    /* $AA05: 20 */ nes_instruction_boundary(0xAA05, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A07); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x904A, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAA05, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AA08:;
    /* $AA08: 20 */ nes_instruction_boundary(0xAA08, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A0A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAA08, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AA0B:;
    /* $AA0B: 90 */ nes_instruction_boundary(0xAA0B, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AA12; }
label_AA0D:;
    /* $AA0D: A2 */ nes_instruction_boundary(0xAA0D, 2); g_cpu.X = 0x92; FLAG_NZ(g_cpu.X);
label_AA0F:;
    /* $AA0F: 4C */ nes_instruction_boundary(0xAA0F, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_AA12:;
    /* $AA12: 4C */ nes_instruction_boundary(0xAA12, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 11); return;
}

void func_9019_b11_body(int _entry) {
    switch (_entry) {
        case 1: goto label_901E;
        case 2: goto label_9034;
    }
label_9019:;
    /* $9019: 6E */ nes_instruction_boundary(0x9019, 6); { uint16_t a=0x554C; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_901C:;
    /* $901C: D6 */ nes_instruction_boundary(0x901C, 6); { uint16_t a=(0x60 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_901E:;
    /* $901E: A6 */ nes_instruction_boundary(0x901E, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9020:;
    /* $9020: AD */ nes_instruction_boundary(0x9020, 4); g_cpu.A = nes_read(0x6075); FLAG_NZ(g_cpu.A);
label_9023:;
    /* $9023: 9D */ nes_instruction_boundary(0x9023, 5); nes_write((0x0082 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9026:;
    /* $9026: AD */ nes_instruction_boundary(0x9026, 4); g_cpu.A = nes_read(0x6087); FLAG_NZ(g_cpu.A);
label_9029:;
    /* $9029: 9D */ nes_instruction_boundary(0x9029, 5); nes_write((0x0094 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_902C:;
    /* $902C: A9 */ nes_instruction_boundary(0x902C, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_902E:;
    /* $902E: A8 */ nes_instruction_boundary(0x902E, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_902F:;
    /* $902F: 20 */ nes_instruction_boundary(0x902F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1031); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x902F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9032:;
    /* $9032: 29 */ nes_instruction_boundary(0x9032, 2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_9034:;
    /* $9034: 38 */ nes_instruction_boundary(0x9034, 2); g_cpu.C = 1;
label_9035:;
    /* $9035: E9 */ nes_instruction_boundary(0x9035, 2); { uint8_t m=0x08; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9037:;
    /* $9037: B0 */ nes_instruction_boundary(0x9037, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_903A; }
label_9039:;
    /* $9039: 88 */ nes_instruction_boundary(0x9039, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_903A:;
    /* $903A: 18 */ nes_instruction_boundary(0x903A, 2); g_cpu.C = 0;
label_903B:;
    /* $903B: 6D */ nes_instruction_boundary(0x903B, 4); { uint8_t m=nes_read(0x6099); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_903E:;
    /* $903E: 9D */ nes_instruction_boundary(0x903E, 5); nes_write((0x00B8 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9041:;
    /* $9041: 98 */ nes_instruction_boundary(0x9041, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_9042:;
    /* $9042: 6D */ nes_instruction_boundary(0x9042, 4); { uint8_t m=nes_read(0x60AB); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9045:;
    /* $9045: 9D */ nes_instruction_boundary(0x9045, 5); nes_write((0x00CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9048:;
    /* $9048: 60 */ nes_instruction_boundary(0x9048, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9019_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9019_b11");
#endif
    func_9019_b11_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_901E_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_901E_b11");
#endif
    func_9019_b11_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_9034_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9034_b11");
#endif
    func_9019_b11_body(2);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_B019_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B019_b11");
#endif
label_B019:;
    /* $B019: E8 */ nes_instruction_boundary(0xB019, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_B01A:;
    /* $B01A: 8C */ nes_instruction_boundary(0xB01A, 4); nes_write(0xF220, g_cpu.Y);
label_B01D:;
    /* $B01D: 8A */ nes_instruction_boundary(0xB01D, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_B01E:;
    /* $B01E: 90 */ nes_instruction_boundary(0xB01E, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B025; }
label_B020:;
    /* $B020: A2 */ nes_instruction_boundary(0xB020, 2); g_cpu.X = 0xA8; FLAG_NZ(g_cpu.X);
label_B022:;
    /* $B022: 4C */ nes_instruction_boundary(0xB022, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_B025:;
    /* $B025: 20 */ nes_instruction_boundary(0xB025, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1027); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C7D, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB025, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B028:;
    /* $B028: 90 */ nes_instruction_boundary(0xB028, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B02F; }
label_B02A:;
    /* $B02A: A2 */ nes_instruction_boundary(0xB02A, 2); g_cpu.X = 0xA6; FLAG_NZ(g_cpu.X);
label_B02C:;
    /* $B02C: 4C */ nes_instruction_boundary(0xB02C, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_B02F:;
    /* $B02F: 20 */ nes_instruction_boundary(0xB02F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1031); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B06, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB02F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B032:;
    /* $B032: 90 */ nes_instruction_boundary(0xB032, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B039; }
label_B034:;
    /* $B034: A2 */ nes_instruction_boundary(0xB034, 2); g_cpu.X = 0xA9; FLAG_NZ(g_cpu.X);
label_B036:;
    /* $B036: 4C */ nes_instruction_boundary(0xB036, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_B039:;
    /* $B039: 20 */ nes_instruction_boundary(0xB039, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x103B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB039, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B03C:;
    /* $B03C: 90 */ nes_instruction_boundary(0xB03C, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B043; }
label_B03E:;
    /* $B03E: A2 */ nes_instruction_boundary(0xB03E, 2); g_cpu.X = 0xAE; FLAG_NZ(g_cpu.X);
label_B040:;
    /* $B040: 4C */ nes_instruction_boundary(0xB040, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_B043:;
    /* $B043: 20 */ nes_instruction_boundary(0xB043, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1045); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB043, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B046:;
    /* $B046: 90 */ nes_instruction_boundary(0xB046, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B04D; }
label_B048:;
    /* $B048: A2 */ nes_instruction_boundary(0xB048, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_B04A:;
    /* $B04A: 4C */ nes_instruction_boundary(0xB04A, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_B04D:;
    /* $B04D: 4C */ nes_instruction_boundary(0xB04D, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 11); return;
}

void func_8E68_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8E68_b11");
#endif
label_8E68:;
    /* $8E68: 9D */ nes_instruction_boundary(0x8E68, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8E6B:;
    /* $8E6B: 60 */ nes_instruction_boundary(0x8E6B, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8364_b11_body(int _entry) {
    switch (_entry) {
        case 1: goto label_838E;
    }
label_8364:;
    /* $8364: 11 */ nes_instruction_boundary(0x8364, 5); g_cpu.A |= nes_read((nes_read16zp(0xE1) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8366:;
    /* $8366: 05 */ nes_instruction_boundary(0x8366, 3); g_cpu.A |= nes_read(0x0C); FLAG_NZ(g_cpu.A);
label_8368:;
    /* $8368: D0 */ nes_instruction_boundary(0x8368, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_83B5; }
label_836A:;
    /* $836A: DE */ nes_instruction_boundary(0x836A, 7); { uint16_t a=(0x0844 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_836D:;
    /* $836D: 85 */ nes_instruction_boundary(0x836D, 3); nes_write(0xA3, g_cpu.A);
label_836F:;
    /* $836F: 16 */ nes_instruction_boundary(0x836F, 6); { uint16_t a=(0xD0 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8371:;
    /* $8371: DC */ nes_instruction_boundary(0x8371, 4); (void)nes_read((0x4A8F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8374:;
    /* $8374: 06 */ nes_instruction_boundary(0x8374, 5); { uint16_t a=0x01; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8376:;
    /* $8376: 01 */ nes_instruction_boundary(0x8376, 6); g_cpu.A |= nes_read(nes_read16zp((0x05 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8378:;
    /* $8378: 91 */ nes_instruction_boundary(0x8378, 6); nes_write((nes_read16zp(0x02) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_837A:;
    /* $837A: 60 */ nes_instruction_boundary(0x837A, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_837B:;
    /* $837B: F6 */ nes_instruction_boundary(0x837B, 6); { uint16_t a=(0xD0 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_837D:;
    /* $837D: AE */ nes_instruction_boundary(0x837D, 4); g_cpu.X = nes_read(0x0AA3); FLAG_NZ(g_cpu.X);
label_8380:;
    /* $8380: 74 */ nes_instruction_boundary(0x8380, 4); (void)nes_read((0xA3 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8382:;
    /* $8382: 17 */ nes_instruction_boundary(0x8382, 6); { uint16_t a=(0x6C + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8384:;
    /* $8384: A0 */ nes_instruction_boundary(0x8384, 2); g_cpu.Y = 0x20; FLAG_NZ(g_cpu.Y);
label_8386:;
    /* $8386: 8E */ nes_instruction_boundary(0x8386, 4); nes_write(0x20A3, g_cpu.X);
label_8389:;
    /* $8389: 20 */ nes_instruction_boundary(0x8389, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x038B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x4C94, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8389, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_838C:;
    /* $838C: B4 */ nes_instruction_boundary(0x838C, 4); g_cpu.Y = nes_read((0xA0 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.Y);
label_838E:;
    /* $838E: 20 */ nes_instruction_boundary(0x838E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0390); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x98C3, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x838E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8391:;
    /* $8391: BD */ nes_instruction_boundary(0x8391, 4); g_cpu.A = nes_read((0xA39C + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8394:;
    /* $8394: BC */ nes_instruction_boundary(0x8394, 4); g_cpu.Y = nes_read((0xA39E + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8397:;
    /* $8397: A2 */ nes_instruction_boundary(0x8397, 2); g_cpu.X = 0x04; FLAG_NZ(g_cpu.X);
label_8399:;
    /* $8399: 4C */ nes_instruction_boundary(0x8399, 3); nes_cpu_instruction_boundary(0x9C72, 2); call_by_address_tail(0x9C72, 11); return;
label_83B5:;
    /* $83B5: 01 */ nes_instruction_boundary(0x83B5, 6); g_cpu.A |= nes_read(nes_read16zp((0xE8 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_83B7:;
    /* $83B7: 8A */ nes_instruction_boundary(0x83B7, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_83B8:;
    /* $83B8: 60 */ nes_instruction_boundary(0x83B8, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8364_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8364_b11");
#endif
    func_8364_b11_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_838E_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_838E_b11");
#endif
    func_8364_b11_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_9955_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9955_b11");
#endif
label_9955:;
    /* $9955: A7 */ nes_instruction_boundary(0x9955, 3); g_cpu.A = g_cpu.X = nes_read(0xCC); FLAG_NZ(g_cpu.A);
label_9957:;
    /* $9957: 88 */ nes_instruction_boundary(0x9957, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_9958:;
    /* $9958: D0 */ nes_instruction_boundary(0x9958, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_995D; }
label_995A:;
    /* $995A: 4C */ nes_instruction_boundary(0x995A, 3); nes_cpu_instruction_boundary(0xD655, 2); call_by_address_tail(0xD655, -1); return;
label_995D:;
    /* $995D: 88 */ nes_instruction_boundary(0x995D, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_995E:;
    /* $995E: D0 */ nes_instruction_boundary(0x995E, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_996E; }
label_9960:;
    /* $9960: A6 */ nes_instruction_boundary(0x9960, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9962:;
    /* $9962: A9 */ nes_instruction_boundary(0x9962, 2); g_cpu.A = 0x16; FLAG_NZ(g_cpu.A);
label_9964:;
    /* $9964: 8D */ nes_instruction_boundary(0x9964, 4); nes_write(0x6031, g_cpu.A);
label_9967:;
    /* $9967: A9 */ nes_instruction_boundary(0x9967, 2); g_cpu.A = 0xB1; FLAG_NZ(g_cpu.A);
label_9969:;
    /* $9969: A0 */ nes_instruction_boundary(0x9969, 2); g_cpu.Y = 0xBA; FLAG_NZ(g_cpu.Y);
label_996B:;
    /* $996B: 4C */ nes_instruction_boundary(0x996B, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
label_996E:;
    /* $996E: AD */ nes_instruction_boundary(0x996E, 4); g_cpu.A = nes_read(0x05E1); FLAG_NZ(g_cpu.A);
label_9971:;
    /* $9971: C9 */ nes_instruction_boundary(0x9971, 2); { int r=g_cpu.A-0x0C; g_cpu.C=(g_cpu.A>=0x0C)?1:0; FLAG_NZ(r&0xFF); }
label_9973:;
    /* $9973: F0 */ nes_instruction_boundary(0x9973, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_9979; }
label_9975:;
    /* $9975: A9 */ nes_instruction_boundary(0x9975, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_9977:;
    /* $9977: F0 */ nes_instruction_boundary(0x9977, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_997C; }
label_9979:;
    /* $9979: AD */ nes_instruction_boundary(0x9979, 4); g_cpu.A = nes_read(0x62C7); FLAG_NZ(g_cpu.A);
label_997C:;
    /* $997C: 4A */ nes_instruction_boundary(0x997C, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_997D:;
    /* $997D: 48 */ nes_instruction_boundary(0x997D, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_997E:;
    /* $997E: 48 */ nes_instruction_boundary(0x997E, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_997F:;
    /* $997F: A8 */ nes_instruction_boundary(0x997F, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_9980:;
    /* $9980: B9 */ nes_instruction_boundary(0x9980, 4); g_cpu.A = nes_read((0xB9E9 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9983:;
    /* $9983: 29 */ nes_instruction_boundary(0x9983, 2); g_cpu.A &= 0x06; FLAG_NZ(g_cpu.A);
label_9985:;
    /* $9985: A8 */ nes_instruction_boundary(0x9985, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_9986:;
    /* $9986: B9 */ nes_instruction_boundary(0x9986, 4); g_cpu.A = nes_read((0xB9FD + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9989:;
    /* $9989: 9D */ nes_instruction_boundary(0x9989, 5); nes_write((0x6182 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_998C:;
    /* $998C: B9 */ nes_instruction_boundary(0x998C, 4); g_cpu.A = nes_read((0xB9FE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_998F:;
    /* $998F: 9D */ nes_instruction_boundary(0x998F, 5); nes_write((0x6194 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9992:;
    /* $9992: 68 */ nes_instruction_boundary(0x9992, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_9993:;
    /* $9993: A8 */ nes_instruction_boundary(0x9993, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_9994:;
    /* $9994: B9 */ nes_instruction_boundary(0x9994, 4); g_cpu.A = nes_read((0xB9E9 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9997:;
    /* $9997: 29 */ nes_instruction_boundary(0x9997, 2); g_cpu.A &= 0x01; FLAG_NZ(g_cpu.A);
label_9999:;
    /* $9999: A8 */ nes_instruction_boundary(0x9999, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_999A:;
    /* $999A: BD */ nes_instruction_boundary(0x999A, 4); g_cpu.A = nes_read((0x6050 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_999D:;
    /* $999D: C9 */ nes_instruction_boundary(0x999D, 2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_999F:;
    /* $999F: F0 */ nes_instruction_boundary(0x999F, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_99A7; }
label_99A1:;
    /* $99A1: B9 */ nes_instruction_boundary(0x99A1, 4); g_cpu.A = nes_read((0xBA05 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_99A4:;
    /* $99A4: 9D */ nes_instruction_boundary(0x99A4, 5); nes_write((0x6050 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_99A7:;
    /* $99A7: 68 */ nes_instruction_boundary(0x99A7, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_99A8:;
    /* $99A8: A8 */ nes_instruction_boundary(0x99A8, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_99A9:;
    /* $99A9: A6 */ nes_instruction_boundary(0x99A9, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_99AB:;
    /* $99AB: A9 */ nes_instruction_boundary(0x99AB, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_99AD:;
    /* $99AD: 85 */ nes_instruction_boundary(0x99AD, 3); nes_write(0x00, g_cpu.A);
label_99AF:;
    /* $99AF: 85 */ nes_instruction_boundary(0x99AF, 3); nes_write(0x01, g_cpu.A);
label_99B1:;
    /* $99B1: B9 */ nes_instruction_boundary(0x99B1, 4); g_cpu.A = nes_read((0xBA1B + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_99B4:;
    /* $99B4: 10 */ nes_instruction_boundary(0x99B4, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_99B8; }
label_99B6:;
    /* $99B6: C6 */ nes_instruction_boundary(0x99B6, 5); { uint16_t a=0x00; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_99B8:;
    /* $99B8: 95 */ nes_instruction_boundary(0x99B8, 4); nes_write((0xB8 + g_cpu.X) & 0xFF, g_cpu.A);
label_99BA:;
    /* $99BA: A5 */ nes_instruction_boundary(0x99BA, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_99BC:;
    /* $99BC: 95 */ nes_instruction_boundary(0x99BC, 4); nes_write((0xCA + g_cpu.X) & 0xFF, g_cpu.A);
label_99BE:;
    /* $99BE: B9 */ nes_instruction_boundary(0x99BE, 4); g_cpu.A = nes_read((0xBA07 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_99C1:;
    /* $99C1: AC */ nes_instruction_boundary(0x99C1, 4); g_cpu.Y = nes_read(0x61DD); FLAG_NZ(g_cpu.Y);
label_99C4:;
    /* $99C4: 10 */ nes_instruction_boundary(0x99C4, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_99CB; }
label_99C6:;
    /* $99C6: 49 */ nes_instruction_boundary(0x99C6, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_99C8:;
    /* $99C8: 18 */ nes_instruction_boundary(0x99C8, 2); g_cpu.C = 0;
label_99C9:;
    /* $99C9: 69 */ nes_instruction_boundary(0x99C9, 2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_99CB:;
    /* $99CB: A8 */ nes_instruction_boundary(0x99CB, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_99CC:;
    /* $99CC: 10 */ nes_instruction_boundary(0x99CC, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_99D0; }
label_99CE:;
    /* $99CE: C6 */ nes_instruction_boundary(0x99CE, 5); { uint16_t a=0x01; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_99D0:;
    /* $99D0: 95 */ nes_instruction_boundary(0x99D0, 4); nes_write((0x82 + g_cpu.X) & 0xFF, g_cpu.A);
label_99D2:;
    /* $99D2: A5 */ nes_instruction_boundary(0x99D2, 3); g_cpu.A = nes_read(0x01); FLAG_NZ(g_cpu.A);
label_99D4:;
    /* $99D4: 95 */ nes_instruction_boundary(0x99D4, 4); nes_write((0x94 + g_cpu.X) & 0xFF, g_cpu.A);
label_99D6:;
    /* $99D6: AD */ nes_instruction_boundary(0x99D6, 4); g_cpu.A = nes_read(0x60E1); FLAG_NZ(g_cpu.A);
label_99D9:;
    /* $99D9: 9D */ nes_instruction_boundary(0x99D9, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_99DC:;
    /* $99DC: AD */ nes_instruction_boundary(0x99DC, 4); g_cpu.A = nes_read(0x60F3); FLAG_NZ(g_cpu.A);
label_99DF:;
    /* $99DF: 9D */ nes_instruction_boundary(0x99DF, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_99E2:;
    /* $99E2: AD */ nes_instruction_boundary(0x99E2, 4); g_cpu.A = nes_read(0x61DD); FLAG_NZ(g_cpu.A);
label_99E5:;
    /* $99E5: 9D */ nes_instruction_boundary(0x99E5, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_99E8:;
    /* $99E8: 60 */ nes_instruction_boundary(0x99E8, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_85AE_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_85AE_b11");
#endif
label_85AE:;
    /* $85AE: A9 */ nes_instruction_boundary(0x85AE, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_85B0:;
    /* $85B0: 20 */ nes_instruction_boundary(0x85B0, 6); /* trampoline $D805 (mmc3 $A000): target=$AD52 raw_bank=$18 -> func_8D52_b12 */
{ uint8_t _sa=g_cpu.A,_sx=g_cpu.X,_sy=g_cpu.Y;
  uint8_t _sbank=g_ram[0x0049];
  g_cpu.A=0x18; { uint8_t _cbs=g_cpu.S; uint64_t _irq_epoch=runtime_get_interrupt_epoch(); g_rti_target=0; g_rti_source=0; g_rti_bank=-1; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; func_D796(); if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) return; }
  g_cpu.A=_sa; g_cpu.X=_sx; g_cpu.Y=_sy;
  { uint16_t _swb=g_code_window_base; g_code_window_base=0xA000; uint8_t _cbs=g_cpu.S; uint64_t _irq_epoch=runtime_get_interrupt_epoch(); g_rti_target=0; g_rti_source=0; g_rti_bank=-1; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; func_8D52_b12(); int _ok=nes_jsr_stack_ok_after_call(_cbs, _irq_epoch); g_code_window_base=_swb; if (!_ok) return; }
  g_cpu.A=_sbank; { uint8_t _cbs=g_cpu.S; uint64_t _irq_epoch=runtime_get_interrupt_epoch(); g_rti_target=0; g_rti_source=0; g_rti_bank=-1; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; func_D796(); if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) return; } }
label_85B6:;
    /* $85B6: 20 */ nes_instruction_boundary(0x85B6, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05B8); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA5BC, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x85B6, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_85B9:;
    /* $85B9: 4C */ nes_instruction_boundary(0x85B9, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 11); return;
}

void func_A5DE_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A5DE_b11");
#endif
label_A5DE:;
    /* $A5DE: 4C */ nes_instruction_boundary(0xA5DE, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
}

void func_9CE5_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9CE5_b11");
#endif
label_9CE5:;
    /* $9CE5: 95 */ nes_instruction_boundary(0x9CE5, 4); nes_write((0xF8 + g_cpu.X) & 0xFF, g_cpu.A);
label_9CE7:;
    /* $9CE7: 51 */ nes_instruction_boundary(0x9CE7, 5); g_cpu.A ^= nes_read((nes_read16zp(0x7F) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9CE9:;
    /* $9CE9: 50 */ nes_instruction_boundary(0x9CE9, 2); if (!g_cpu.V) { maybe_trigger_vblank(2); goto label_9D65; }
label_9CEB:;
    /* $9CEB: 51 */ nes_instruction_boundary(0x9CEB, 5); g_cpu.A ^= nes_read((nes_read16zp(0x1D) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9CED:;
    /* $9CED: 45 */ nes_instruction_boundary(0x9CED, 3); g_cpu.A ^= nes_read(0x53); FLAG_NZ(g_cpu.A);
label_9CEF:;
    /* $9CEF: 55 */ nes_instruction_boundary(0x9CEF, 4); g_cpu.A ^= nes_read((0xDF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9CF1:;
    /* $9CF1: 51 */ nes_instruction_boundary(0x9CF1, 5); g_cpu.A ^= nes_read((nes_read16zp(0x58) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9CF3:;
    /* $9CF3: 55 */ nes_instruction_boundary(0x9CF3, 4); g_cpu.A ^= nes_read((0xD3 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9CF5:;
    /* $9CF5: 41 */ nes_instruction_boundary(0x9CF5, 6); g_cpu.A ^= nes_read(nes_read16zp((0x3D + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9CF7:;
    /* $9CF7: 51 */ nes_instruction_boundary(0x9CF7, 5); g_cpu.A ^= nes_read((nes_read16zp(0x93) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9CF9:;
    /* $9CF9: 44 */ nes_instruction_boundary(0x9CF9, 3); (void)nes_read(0xEB); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9CFB:;
    /* $9CFB: 44 */ nes_instruction_boundary(0x9CFB, 3); (void)nes_read(0x77); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9CFD:;
    /* $9CFD: 56 */ nes_instruction_boundary(0x9CFD, 6); { uint16_t a=(0x9B + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_9CFF:;
    /* $9CFF: 45 */ nes_instruction_boundary(0x9CFF, 3); g_cpu.A ^= nes_read(0xD7); FLAG_NZ(g_cpu.A);
label_9D01:;
    /* $9D01: 55 */ nes_instruction_boundary(0x9D01, 4); g_cpu.A ^= nes_read((0xDD + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D03:;
    /* $9D03: 51 */ nes_instruction_boundary(0x9D03, 5); g_cpu.A ^= nes_read((nes_read16zp(0xFF) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9D05:;
    /* $9D05: 57 */ nes_instruction_boundary(0x9D05, 6); { uint16_t a=(0xDB + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_9D07:;
    /* $9D07: 54 */ nes_instruction_boundary(0x9D07, 4); (void)nes_read((0xFE + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9D09:;
    /* $9D09: 35 */ nes_instruction_boundary(0x9D09, 4); g_cpu.A &= nes_read((0xF7 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D0B:;
    /* $9D0B: 44 */ nes_instruction_boundary(0x9D0B, 3); (void)nes_read(0xDF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9D0D:;
    /* $9D0D: 15 */ nes_instruction_boundary(0x9D0D, 4); g_cpu.A |= nes_read((0xF3 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D0F:;
    /* $9D0F: 55 */ nes_instruction_boundary(0x9D0F, 4); g_cpu.A ^= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D11:;
    /* $9D11: 55 */ nes_instruction_boundary(0x9D11, 4); g_cpu.A ^= nes_read((0xFD + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D13:;
    /* $9D13: 55 */ nes_instruction_boundary(0x9D13, 4); g_cpu.A ^= nes_read((0xBF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D15:;
    /* $9D15: 55 */ nes_instruction_boundary(0x9D15, 4); g_cpu.A ^= nes_read((0xDD + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D17:;
    /* $9D17: 15 */ nes_instruction_boundary(0x9D17, 4); g_cpu.A |= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D19:;
    /* $9D19: 54 */ nes_instruction_boundary(0x9D19, 4); (void)nes_read((0xFD + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9D1B:;
    /* $9D1B: 51 */ nes_instruction_boundary(0x9D1B, 5); g_cpu.A ^= nes_read((nes_read16zp(0xFB) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9D1D:;
    /* $9D1D: 1D */ nes_instruction_boundary(0x9D1D, 4); g_cpu.A |= nes_read((0x556F + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9D20:;
    /* $9D20: AC */ nes_instruction_boundary(0x9D20, 4); g_cpu.Y = nes_read(0x2541); FLAG_NZ(g_cpu.Y);
label_9D23:;
    /* $9D23: 14 */ nes_instruction_boundary(0x9D23, 4); (void)nes_read((0x32 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9D25:;
    /* $9D25: 41 */ nes_instruction_boundary(0x9D25, 6); g_cpu.A ^= nes_read(nes_read16zp((0x03 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9D27:;
    /* $9D27: 41 */ nes_instruction_boundary(0x9D27, 6); g_cpu.A ^= nes_read(nes_read16zp((0xA0 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9D29:;
    /* $9D29: 45 */ nes_instruction_boundary(0x9D29, 3); g_cpu.A ^= nes_read(0x5C); FLAG_NZ(g_cpu.A);
label_9D2B:;
    /* $9D2B: 15 */ nes_instruction_boundary(0x9D2B, 4); g_cpu.A |= nes_read((0x40 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D2D:;
    /* $9D2D: 10 */ nes_instruction_boundary(0x9D2D, 2); if (!g_cpu.N) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x1CD4), 11); return; }
label_9D2F:;
    /* $9D2F: 15 */ nes_instruction_boundary(0x9D2F, 4); g_cpu.A |= nes_read((0x7B + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D31:;
    /* $9D31: 00 */ nes_instruction_boundary(0x9D31, 7); nes_brk_executed(0x9D31); return;
label_9D32:;
    /* $9D32: A0 */ nes_instruction_boundary(0x9D32, 2); g_cpu.Y = 0x50; FLAG_NZ(g_cpu.Y);
label_9D34:;
    /* $9D34: D7 */ nes_instruction_boundary(0x9D34, 6); { uint16_t a=(0x15 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_9D36:;
    /* $9D36: FA */ nes_instruction_boundary(0x9D36, 2); /* NOP */
label_9D37:;
    /* $9D37: 55 */ nes_instruction_boundary(0x9D37, 4); g_cpu.A ^= nes_read((0xFC + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D39:;
    /* $9D39: 00 */ nes_instruction_boundary(0x9D39, 7); nes_brk_executed(0x9D39); return;
label_9D3A:;
    /* $9D3A: E6 */ nes_instruction_boundary(0x9D3A, 5); { uint16_t a=0x54; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9D3C:;
    /* $9D3C: F3 */ nes_instruction_boundary(0x9D3C, 8); { uint16_t a=(nes_read16zp(0x15) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9D3E:;
    /* $9D3E: 7B */ nes_instruction_boundary(0x9D3E, 7); { uint16_t a=(0x7941 + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9D41:;
    /* $9D41: 54 */ nes_instruction_boundary(0x9D41, 4); (void)nes_read((0x7E + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9D43:;
    /* $9D43: 15 */ nes_instruction_boundary(0x9D43, 4); g_cpu.A |= nes_read((0xB8 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D45:;
    /* $9D45: 10 */ nes_instruction_boundary(0x9D45, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_9D71; }
label_9D47:;
    /* $9D47: 14 */ nes_instruction_boundary(0x9D47, 4); (void)nes_read((0xF4 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9D49:;
    /* $9D49: C4 */ nes_instruction_boundary(0x9D49, 3); { uint8_t m=nes_read(0x5E); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9D4B:;
    /* $9D4B: 55 */ nes_instruction_boundary(0x9D4B, 4); g_cpu.A ^= nes_read((0xF1 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D4D:;
    /* $9D4D: 45 */ nes_instruction_boundary(0x9D4D, 3); g_cpu.A ^= nes_read(0xDF); FLAG_NZ(g_cpu.A);
label_9D4F:;
    /* $9D4F: 51 */ nes_instruction_boundary(0x9D4F, 5); g_cpu.A ^= nes_read((nes_read16zp(0xFF) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9D51:;
    /* $9D51: 15 */ nes_instruction_boundary(0x9D51, 4); g_cpu.A |= nes_read((0xAF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D53:;
    /* $9D53: 55 */ nes_instruction_boundary(0x9D53, 4); g_cpu.A ^= nes_read((0xFB + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D55:;
    /* $9D55: 45 */ nes_instruction_boundary(0x9D55, 3); g_cpu.A ^= nes_read(0xF3); FLAG_NZ(g_cpu.A);
label_9D57:;
    /* $9D57: 95 */ nes_instruction_boundary(0x9D57, 4); nes_write((0xFD + g_cpu.X) & 0xFF, g_cpu.A);
label_9D59:;
    /* $9D59: 15 */ nes_instruction_boundary(0x9D59, 4); g_cpu.A |= nes_read((0xB4 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D5B:;
    /* $9D5B: 50 */ nes_instruction_boundary(0x9D5B, 2); if (!g_cpu.V) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1D44), 11); return; }
label_9D5D:;
    /* $9D5D: 55 */ nes_instruction_boundary(0x9D5D, 4); g_cpu.A ^= nes_read((0xFD + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D5F:;
    /* $9D5F: 54 */ nes_instruction_boundary(0x9D5F, 4); (void)nes_read((0x67 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9D61:;
    /* $9D61: 14 */ nes_instruction_boundary(0x9D61, 4); (void)nes_read((0x5E + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9D63:;
    /* $9D63: 54 */ nes_instruction_boundary(0x9D63, 4); (void)nes_read((0xAA + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9D65:;
    /* $9D65: 55 */ nes_instruction_boundary(0x9D65, 4); g_cpu.A ^= nes_read((0xEB + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D67:;
    /* $9D67: 11 */ nes_instruction_boundary(0x9D67, 5); g_cpu.A |= nes_read((nes_read16zp(0xFA) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9D69:;
    /* $9D69: 04 */ nes_instruction_boundary(0x9D69, 3); (void)nes_read(0x28); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9D6B:;
    /* $9D6B: 55 */ nes_instruction_boundary(0x9D6B, 4); g_cpu.A ^= nes_read((0xC2 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D6D:;
    /* $9D6D: 41 */ nes_instruction_boundary(0x9D6D, 6); g_cpu.A ^= nes_read(nes_read16zp((0x2F + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9D6F:;
    /* $9D6F: 54 */ nes_instruction_boundary(0x9D6F, 4); (void)nes_read((0xF3 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9D71:;
    /* $9D71: 50 */ nes_instruction_boundary(0x9D71, 2); if (!g_cpu.V) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1D7C), 11); return; }
label_9D73:;
    /* $9D73: 44 */ nes_instruction_boundary(0x9D73, 3); (void)nes_read(0xC5); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9D75:;
    /* $9D75: 55 */ nes_instruction_boundary(0x9D75, 4); g_cpu.A ^= nes_read((0xB7 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D77:;
    /* $9D77: 56 */ nes_instruction_boundary(0x9D77, 6); { uint16_t a=(0xFE + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_9D79:;
    /* $9D79: 11 */ nes_instruction_boundary(0x9D79, 5); g_cpu.A |= nes_read((nes_read16zp(0xAC) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9D7B:;
    /* $9D7B: 50 */ nes_instruction_boundary(0x9D7B, 2); if (!g_cpu.V) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1D6A), 11); return; }
label_9D7D:;
    /* $9D7D: 45 */ nes_instruction_boundary(0x9D7D, 3); g_cpu.A ^= nes_read(0x4D); FLAG_NZ(g_cpu.A);
label_9D7F:;
    /* $9D7F: 15 */ nes_instruction_boundary(0x9D7F, 4); g_cpu.A |= nes_read((0x2D + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D81:;
    /* $9D81: 55 */ nes_instruction_boundary(0x9D81, 4); g_cpu.A ^= nes_read((0xF2 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D83:;
    /* $9D83: 40 */ nes_instruction_boundary(0x9D83, 6); /* RTI */ g_rti_source = 0x9D83; g_rti_bank = 11; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_9D84:; return;
label_9D86:; return;
label_9D89:; return;
label_9D8B:; return;
label_9D8D:; return;
label_9D90:; return;
label_9D92:; return;
label_9D95:; return;
label_9D97:; return;
label_9D99:; return;
label_9D9B:; return;
label_9D9D:; return;
label_9D9F:; return;
label_9DA1:; return;
label_9DA3:; return;
label_9DA5:; return;
label_9DA7:; return;
label_9DA9:; return;
label_9DAB:; return;
label_9DAD:; return;
label_9DAF:; return;
label_9DB1:; return;
label_9DB3:; return;
label_9DB4:; return;
label_9DB6:; return;
label_9DB8:; return;
label_9DBA:; return;
label_9DBB:; return;
label_9DBD:; return;
label_9DBF:; return;
label_9DC1:; return;
label_9DC3:; return;
label_9DC5:; return;
label_9DC7:; return;
label_9DC9:; return;
label_9DCB:; return;
label_9DCD:; return;
label_9DCF:; return;
label_9DD1:; return;
label_9DD3:; return;
label_9DD5:; return;
label_9DD7:; return;
label_9DD9:; return;
label_9DDB:; return;
label_9DDD:; return;
label_9DDF:; return;
label_9DE1:; return;
label_9DE3:; return;
label_9DE5:; return;
label_9DE6:; return;
label_9DE9:; return;
label_9DEB:; return;
label_9DED:; return;
label_9DEE:; return;
label_9DF1:; return;
label_9DF3:; return;
label_9DF6:; return;
label_9DF9:; return;
label_9DFB:; return;
label_9DFD:; return;
label_9DFF:; return;
label_9E01:; return;
label_9E02:; return;
label_9E05:; return;
label_9E07:; return;
label_9E09:; return;
label_9E0B:; return;
label_9E0D:; return;
label_9E0F:; return;
label_9E11:; return;
label_9E13:; return;
label_9E15:; return;
label_9E17:; return;
label_9E19:; return;
label_9E1B:; return;
label_9E1D:; return;
label_9E1F:; return;
label_9E21:; return;
label_9E23:; return;
label_9E25:; return;
label_9E27:; return;
label_9E28:; return;
label_9E2A:; return;
label_9E2C:; return;
label_9E2F:; return;
label_9E31:; return;
label_9E33:; return;
label_9E34:; return;
label_9E36:; return;
label_9E37:; return;
label_9E39:; return;
label_9E3A:; return;
label_9E3D:; return;
label_9E40:; return;
label_9E42:; return;
label_9E45:; return;
label_9E47:; return;
label_9E49:; return;
label_9E4B:; return;
label_9E4D:; return;
label_9E4F:; return;
label_9E51:; return;
label_9E53:; return;
label_9E55:; return;
label_9E57:; return;
label_9E59:; return;
label_9E5B:; return;
label_9E5D:; return;
label_9E5F:; return;
label_9E61:; return;
label_9E62:; return;
label_9E65:; return;
label_9E66:; return;
label_9E69:; return;
label_9E6B:; return;
label_9E6D:; return;
label_9E6F:; return;
label_9E71:; return;
label_9E73:; return;
label_9E75:; return;
label_9E77:; return;
label_9E79:; return;
label_9E7A:; return;
label_9E7D:; return;
label_9E7F:; return;
label_9E81:; return;
label_9E83:; return;
label_9E85:; return;
label_9E87:; return;
label_9E89:; return;
label_9E8B:; return;
label_9E8D:; return;
label_9E8F:; return;
label_9E91:; return;
label_9E93:; return;
label_9E95:; return;
label_9E97:; return;
label_9E99:; return;
label_9E9B:; return;
label_9E9D:; return;
label_9E9F:; return;
label_9EA1:; return;
label_9EA3:; return;
label_9EA5:; return;
label_9EA7:; return;
label_9EA9:; return;
label_9EAA:; return;
label_9EAD:; return;
label_9EAE:; return;
label_9EAF:; return;
label_9EB1:; return;
label_9EB3:; return;
label_9EB4:; return;
label_9EB7:; return;
label_9EB9:; return;
label_9EBB:; return;
label_9EBD:; return;
label_9EBF:; return;
label_9EC1:; return;
label_9EC3:; return;
label_9EC4:; return;
label_9EC7:; return;
label_9EC9:; return;
label_9ECB:; return;
label_9ECD:; return;
label_9ECF:; return;
label_9ED1:; return;
label_9ED3:; return;
label_9ED5:; return;
label_9ED7:; return;
label_9ED9:; return;
label_9EDB:; return;
label_9EDD:; return;
label_9EDF:; return;
label_9EE1:; return;
label_9EE3:; return;
label_9EE5:; return;
label_9EE7:; return;
label_9EE9:; return;
label_9EEB:; return;
label_9EED:; return;
label_9EEF:; return;
label_9EF1:; return;
label_9EF3:; return;
label_9EF5:; return;
label_9EF7:; return;
label_9EF9:; return;
label_9EFB:; return;
label_9EFD:; return;
label_9EFF:; return;
label_9F01:; return;
label_9F03:; return;
label_9F05:; return;
label_9F07:; return;
label_9F09:; return;
label_9F0B:; return;
label_9F0D:; return;
label_9F0F:; return;
label_9F12:; return;
label_9F14:; return;
label_9F16:; return;
label_9F19:; return;
label_9F1B:; return;
label_9F1D:; return;
label_9F1F:; return;
label_9F21:; return;
label_9F23:; return;
label_9F25:; return;
label_9F27:; return;
label_9F29:; return;
label_9F2B:; return;
label_9F2D:; return;
label_9F2E:; return;
label_9F30:; return;
label_9F33:; return;
label_9F35:; return;
label_9F37:; return;
label_9F39:; return;
label_9F3B:; return;
label_9F3D:; return;
label_9F3F:; return;
label_9F41:; return;
label_9F43:; return;
label_9F45:; return;
label_9F47:; return;
label_9F49:; return;
label_9F4B:; return;
label_9F4D:; return;
label_9F4F:; return;
label_9F51:; return;
label_9F53:; return;
label_9F55:; return;
label_9F57:; return;
label_9F59:; return;
label_9F5B:; return;
label_9F5D:; return;
label_9F5F:; return;
label_9F61:; return;
label_9F64:; return;
label_9F67:; return;
label_9F69:; return;
label_9F6B:; return;
label_9F6D:; return;
label_9F6E:; return;
label_9F6F:; return;
label_9F70:; return;
label_9F73:; return;
label_9F75:; return;
label_9F77:; return;
label_9F79:; return;
label_9F7B:; return;
label_9F7D:; return;
label_9F7F:; return;
label_9F81:; return;
label_9F83:; return;
label_9F85:; return;
label_9F87:; return;
label_9F89:; return;
label_9F8B:; return;
label_9F8D:; return;
label_9F8F:; return;
label_9F91:; return;
label_9F93:; return;
label_9F95:; return;
label_9F97:; return;
label_9F99:; return;
label_9F9B:; return;
label_9F9D:; return;
label_9F9F:; return;
label_9FA1:; return;
label_9FA3:; return;
label_9FA5:; return;
label_9FA7:; return;
label_9FA9:; return;
label_9FAB:; return;
label_9FAD:; return;
label_9FAE:; return;
label_9FAF:; return;
label_9FB1:; return;
label_9FB3:; return;
label_9FB5:; return;
label_9FB7:; return;
label_9FB9:; return;
label_9FBB:; return;
label_9FBD:; return;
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
label_9FD3:; return;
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
label_9FE9:; return;
label_9FEB:; return;
label_9FED:; return;
label_9FEF:; return;
label_9FF1:; return;
label_9FF3:; return;
label_9FF5:; return;
label_9FF7:; return;
label_9FF9:; return;
label_9FFB:; return;
label_9FFD:; return;
label_9FFF:; return;
label_A001:; return;
label_A003:; return;
label_A005:; return;
label_A008:; return;
label_A00B:; return;
label_A00E:; return;
label_A010:; return;
label_A012:; return;
label_A015:; return;
label_A017:; return;
label_A01A:; return;
label_A01C:; return;
label_A01E:; return;
label_A01F:; return;
label_A022:; return;
label_A024:; return;
label_A026:; return;
label_A028:; return;
label_A029:; return;
label_A02A:; return;
label_A02D:; return;
label_A02F:; return;
label_A031:; return;
label_A034:; return;
label_A037:; return;
label_A039:; return;
label_A03B:; return;
label_A03D:; return;
label_A03F:; return;
label_A042:; return;
label_A045:; return;
label_A048:; return;
label_A04B:; return;
label_A04E:; return;
label_A050:; return;
label_A052:; return;
label_A055:; return;
label_A058:; return;
label_A05A:; return;
label_A05C:; return;
label_A05F:; return;
label_A062:; return;
label_A064:; return;
label_A066:; return;
label_A069:; return;
label_A06C:; return;
label_A06E:; return;
label_A070:; return;
label_A073:; return;
label_A076:; return;
label_A078:; return;
label_A07A:; return;
label_A07D:; return;
label_A080:; return;
label_A082:; return;
label_A084:; return;
label_A087:; return;
label_A08A:; return;
label_A08C:; return;
label_A08E:; return;
label_A091:; return;
label_A094:; return;
label_A096:; return;
label_A098:; return;
label_A09B:; return;
label_A09E:; return;
label_A0A0:; return;
label_A0A2:; return;
label_A0A5:; return;
label_A0A8:; return;
label_A0AA:; return;
label_A0AC:; return;
label_A0AF:; return;
label_A0B2:; return;
label_A0B5:; return;
label_A0B6:; return;
label_A0B7:; return;
label_A0B9:; return;
label_A0BC:; return;
label_A0BD:; return;
label_A0BE:; return;
label_A0C1:; return;
label_A0C2:; return;
label_A0C3:; return;
label_A0C5:; return;
label_A0C7:; return;
label_A0C9:; return;
label_A0CB:; return;
label_A0CD:; return;
label_A0D0:; return;
label_A0D1:; return;
label_A0D3:; return;
label_A0D5:; return;
label_A0D7:; return;
label_A0D8:; return;
label_A0DA:; return;
label_A0DC:; return;
label_A0DE:; return;
label_A0E0:; return;
label_A0E2:; return;
label_A0E4:; return;
label_A0E7:; return;
label_A0E9:; return;
label_A0EB:; return;
label_A0ED:; return;
label_A0EF:; return;
label_A0F1:; return;
label_A0F3:; return;
label_A0F5:; return;
label_A0F7:; return;
label_A0F8:; return;
label_A0FA:; return;
label_A0FC:; return;
label_A0FE:; return;
label_A100:; return;
label_A102:; return;
label_A104:; return;
label_A106:; return;
label_A108:; return;
label_A10B:; return;
label_A10D:; return;
label_A10F:; return;
label_A111:; return;
label_A113:; return;
label_A116:; return;
label_A117:; return;
label_A11A:; return;
label_A11B:; return;
label_A11E:; return;
label_A11F:; return;
label_A122:; return;
label_A124:; return;
label_A126:; return;
label_A129:; return;
label_A12B:; return;
label_A12D:; return;
label_A12F:; return;
label_A131:; return;
label_A134:; return;
label_A136:; return;
label_A139:; return;
label_A13B:; return;
label_A13D:; return;
label_A13F:; return;
label_A141:; return;
label_A144:; return;
label_A146:; return;
label_A148:; return;
label_A14A:; return;
label_A14C:; return;
label_A14F:; return;
label_A150:; return;
label_A152:; return;
label_A154:; return;
label_A157:; return;
label_A15A:; return;
label_A15C:; return;
label_A15E:; return;
label_A160:; return;
label_A162:; return;
label_A164:; return;
label_A167:; return;
label_A16A:; return;
label_A16C:; return;
label_A16E:; return;
label_A171:; return;
label_A174:; return;
label_A176:; return;
label_A178:; return;
label_A17B:; return;
label_A17E:; return;
label_A180:; return;
label_A182:; return;
label_A185:; return;
label_A188:; return;
label_A18A:; return;
label_A18C:; return;
label_A18F:; return;
label_A192:; return;
label_A194:; return;
label_A196:; return;
label_A199:; return;
label_A19C:; return;
label_A19E:; return;
label_A1A0:; return;
label_A1A3:; return;
label_A1A6:; return;
label_A1A8:; return;
label_A1AA:; return;
label_A1AD:; return;
label_A1B0:; return;
label_A1B2:; return;
label_A1B4:; return;
label_A1B7:; return;
label_A1BA:; return;
label_A1BC:; return;
label_A1BE:; return;
label_A1C1:; return;
label_A1C4:; return;
label_A1C6:; return;
label_A1C8:; return;
label_A1CB:; return;
label_A1CE:; return;
label_A1D0:; return;
label_A1D2:; return;
label_A1D5:; return;
label_A1D8:; return;
label_A1DA:; return;
label_A1DC:; return;
label_A1DF:; return;
label_A1E2:; return;
label_A1E4:; return;
label_A1E6:; return;
label_A1E9:; return;
label_A1EC:; return;
label_A1EE:; return;
label_A1F1:; return;
label_A1F2:; return;
label_A1F5:; return;
label_A1F7:; return;
label_A1F9:; return;
label_A1FB:; return;
label_A1FC:; return;
label_A1FE:; return;
label_A200:; return;
label_A202:; return;
label_A203:; return;
label_A206:; return;
label_A209:; return;
label_A20B:; return;
label_A20D:; return;
label_A20F:; return;
label_A212:; return;
label_A214:; return;
label_A216:; return;
label_A219:; return;
label_A21C:; return;
label_A21E:; return;
label_A220:; return;
label_A223:; return;
label_A226:; return;
label_A228:; return;
label_A22A:; return;
label_A22D:; return;
label_A230:; return;
label_A232:; return;
label_A234:; return;
label_A237:; return;
label_A23A:; return;
label_A23C:; return;
label_A23E:; return;
label_A241:; return;
label_A244:; return;
label_A246:; return;
label_A248:; return;
label_A24B:; return;
label_A24E:; return;
label_A250:; return;
label_A252:; return;
label_A255:; return;
label_A258:; return;
label_A25A:; return;
label_A25C:; return;
label_A25F:; return;
label_A262:; return;
label_A264:; return;
label_A266:; return;
label_A269:; return;
label_A26C:; return;
label_A26E:; return;
label_A270:; return;
label_A273:; return;
label_A276:; return;
label_A278:; return;
label_A27A:; return;
label_A27D:; return;
label_A280:; return;
label_A282:; return;
label_A284:; return;
label_A287:; return;
label_A28A:; return;
label_A28C:; return;
label_A28E:; return;
label_A291:; return;
label_A294:; return;
label_A296:; return;
label_A298:; return;
label_A29A:; return;
label_A29D:; return;
label_A2A0:; return;
label_A2A2:; return;
label_A2A5:; return;
label_A2A6:; return;
label_A2A9:; return;
label_A2AB:; return;
label_A2AD:; return;
label_A2B0:; return;
label_A2B3:; return;
label_A2B4:; return;
label_A2B6:; return;
label_A2B8:; return;
label_A2BB:; return;
label_A2BE:; return;
label_A2C0:; return;
label_A2C2:; return;
label_A2C4:; return;
label_A2C5:; return;
label_A2C8:; return;
label_A2C9:; return;
label_A2CB:; return;
label_A2CD:; return;
label_A2D0:; return;
label_A2D3:; return;
label_A2D5:; return;
label_A2D7:; return;
label_A2DA:; return;
label_A2DD:; return;
label_A2DF:; return;
label_A2E1:; return;
label_A2E4:; return;
label_A2E5:; return;
label_A2E8:; return;
label_A2EA:; return;
label_A2EC:; return;
label_A2EF:; return;
label_A2F2:; return;
label_A2F4:; return;
label_A2F5:; return;
label_A2F7:; return;
label_A2F9:; return;
label_A2FC:; return;
label_A2FF:; return;
label_A300:; return;
label_A302:; return;
label_A303:; return;
label_A305:; return;
label_A307:; return;
label_A309:; return;
label_A30C:; return;
label_A30F:; return;
label_A311:; return;
label_A313:; return;
label_A316:; return;
label_A318:; return;
label_A31B:; return;
label_A31E:; return;
label_A321:; return;
label_A324:; return;
label_A327:; return;
label_A32A:; return;
label_A32D:; return;
label_A32F:; return;
label_A331:; return;
label_A334:; return;
label_A337:; return;
label_A339:; return;
label_A33B:; return;
label_A33E:; return;
label_A341:; return;
label_A343:; return;
label_A345:; return;
label_A348:; return;
label_A34B:; return;
label_A34D:; return;
label_A34F:; return;
label_A350:; return;
label_A351:; return;
label_A354:; return;
label_A355:; return;
label_A357:; return;
label_A359:; return;
label_A35C:; return;
label_A35F:; return;
label_A361:; return;
label_A363:; return;
label_A366:; return;
label_A369:; return;
label_A36B:; return;
label_A36D:; return;
label_A370:; return;
label_A373:; return;
label_A375:; return;
label_A377:; return;
label_A37A:; return;
label_A37D:; return;
label_A380:; return;
label_A383:; return;
label_A386:; return;
label_A389:; return;
label_A38B:; return;
label_A38C:; return;
label_A38E:; return;
label_A391:; return;
label_A394:; return;
label_A395:; return;
label_A397:; return;
label_A398:; return;
label_A39B:; return;
label_A39D:; return;
label_A3A0:; return;
label_A3A2:; return;
label_A3A5:; return;
label_A3A6:; return;
label_A3A8:; return;
label_A3AB:; return;
label_A3AD:; return;
label_A3AF:; return;
label_A3B2:; return;
label_A3B4:; return;
label_A3B6:; return;
label_A3B8:; return;
label_A3BA:; return;
label_A3BC:; return;
label_A3BE:; return;
label_A3C0:; return;
label_A3C2:; return;
label_A3C4:; return;
label_A3C6:; return;
label_A3C8:; return;
label_A3C9:; return;
label_A3CB:; return;
label_A3CE:; return;
label_A3CF:; return;
label_A3D0:; return;
label_A3D1:; return;
label_A3D4:; return;
label_A3D6:; return;
label_A3D9:; return;
label_A3DA:; return;
label_A3DB:; return;
label_A3DD:; return;
label_A3DE:; return;
label_A3DF:; return;
label_A3E0:; return;
label_A3E1:; return;
label_A3E4:; return;
label_A3E7:; return;
label_A3E8:; return;
label_A3EB:; return;
label_A3EC:; return;
label_A3ED:; return;
label_A3EE:; return;
label_A3EF:; return;
label_A3F0:; return;
label_A3F2:; return;
label_A3F5:; return;
label_A3F6:; return;
label_A3F7:; return;
label_A3F9:; return;
label_A3FA:; return;
label_A3FB:; return;
label_A3FC:; return;
label_A3FF:; return;
label_A400:; return;
label_A401:; return;
label_A402:; return;
label_A403:; return;
label_A406:; return;
label_A408:; return;
label_A40A:; return;
label_A40B:; return;
label_A40D:; return;
label_A40F:; return;
label_A411:; return;
label_A414:; return;
label_A417:; return;
label_A419:; return;
label_A41B:; return;
label_A41D:; return;
label_A41F:; return;
label_A422:; return;
label_A424:; return;
label_A427:; return;
label_A429:; return;
label_A42C:; return;
label_A42E:; return;
label_A42F:; return;
label_A432:; return;
label_A435:; return;
label_A437:; return;
label_A43A:; return;
label_A43D:; return;
label_A43F:; return;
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
label_A485:; return;
label_A488:; return;
label_A48A:; return;
label_A48C:; return;
label_A48F:; return;
label_A492:; return;
label_A494:; return;
label_A496:; return;
label_A499:; return;
label_A49C:; return;
label_A49E:; return;
label_A4A0:; return;
label_A4A2:; return;
label_A4A5:; return;
label_A4A7:; return;
label_A4A9:; return;
label_A4AB:; return;
label_A4AC:; return;
label_A4AF:; return;
label_A4B2:; return;
label_A4B4:; return;
label_A4B7:; return;
label_A4BA:; return;
label_A4BD:; return;
label_A4C0:; return;
label_A4C2:; return;
label_A4C5:; return;
label_A4C7:; return;
label_A4C9:; return;
label_A4CB:; return;
label_A4CE:; return;
label_A4D0:; return;
label_A4D2:; return;
label_A4D4:; return;
label_A4D5:; return;
label_A4D8:; return;
label_A4D9:; return;
label_A4DB:; return;
label_A4DD:; return;
label_A4E0:; return;
label_A4E3:; return;
label_A4E5:; return;
label_A4E7:; return;
label_A4EA:; return;
label_A4ED:; return;
label_A4EF:; return;
label_A4F1:; return;
label_A4F4:; return;
label_A4F7:; return;
label_A4F9:; return;
label_A4FB:; return;
label_A4FE:; return;
label_A501:; return;
label_A503:; return;
label_A505:; return;
label_A508:; return;
label_A50B:; return;
label_A50D:; return;
label_A50F:; return;
label_A512:; return;
label_A515:; return;
label_A518:; return;
label_A51B:; return;
label_A51D:; return;
label_A51F:; return;
label_A521:; return;
label_A524:; return;
label_A526:; return;
label_A527:; return;
label_A528:; return;
label_A529:; return;
label_A52B:; return;
label_A52D:; return;
label_A52E:; return;
label_A52F:; return;
label_A532:; return;
label_A534:; return;
label_A536:; return;
label_A538:; return;
label_A53B:; return;
label_A53D:; return;
label_A53E:; return;
label_A541:; return;
label_A544:; return;
label_A546:; return;
label_A549:; return;
label_A54C:; return;
label_A54E:; return;
label_A551:; return;
label_A553:; return;
label_A555:; return;
label_A558:; return;
label_A55B:; return;
label_A55D:; return;
label_A55F:; return;
label_A562:; return;
label_A565:; return;
label_A567:; return;
label_A569:; return;
label_A56C:; return;
label_A56F:; return;
label_A571:; return;
label_A573:; return;
label_A576:; return;
label_A579:; return;
label_A57B:; return;
label_A57D:; return;
label_A580:; return;
label_A583:; return;
label_A585:; return;
label_A587:; return;
label_A589:; return;
label_A58C:; return;
label_A58D:; return;
label_A58F:; return;
label_A591:; return;
label_A594:; return;
label_A597:; return;
label_A599:; return;
label_A59B:; return;
label_A59E:; return;
label_A5A1:; return;
label_A5A3:; return;
label_A5A5:; return;
label_A5A8:; return;
label_A5AB:; return;
label_A5AD:; return;
label_A5AF:; return;
label_A5B1:; return;
label_A5B3:; return;
label_A5B4:; return;
label_A5B7:; return;
label_A5B9:; return;
label_A5BC:; return;
label_A5BD:; return;
label_A5C0:; return;
label_A5C1:; return;
label_A5C2:; return;
label_A5C4:; return;
label_A5C7:; return;
label_A5CA:; return;
label_A5CD:; return;
label_A5CF:; return;
label_A5D0:; return;
label_A5D2:; return;
label_A5D5:; return;
label_A5D7:; return;
label_A5DA:; return;
label_A5DC:; return;
label_A5DE:; return;
label_A5E1:; return;
label_A5E4:; return;
label_A5E6:; return;
label_A5E8:; return;
label_A5EB:; return;
label_A5EE:; return;
label_A5F0:; return;
label_A5F2:; return;
label_A5F5:; return;
label_A604:; return;
label_A606:; return;
label_A608:; return;
label_A60A:; return;
label_A60D:; return;
label_A60F:; return;
label_A612:; return;
label_A614:; return;
label_A617:; return;
label_A619:; return;
label_A61B:; return;
label_A61D:; return;
label_A620:; return;
label_A622:; return;
label_A624:; return;
label_A627:; return;
label_A62A:; return;
label_A62C:; return;
label_A62F:; return;
label_A632:; return;
label_A635:; return;
label_A638:; return;
label_A63A:; return;
label_A63C:; return;
label_A63F:; return;
label_A642:; return;
label_A644:; return;
label_A646:; return;
label_A649:; return;
label_A64C:; return;
label_A64E:; return;
label_A650:; return;
label_A653:; return;
label_A656:; return;
label_A658:; return;
label_A65A:; return;
label_A65D:; return;
label_A660:; return;
label_A668:; return;
label_A66A:; return;
label_A66C:; return;
label_A66E:; return;
label_A670:; return;
label_A672:; return;
label_A675:; return;
label_A676:; return;
label_A678:; return;
label_A67A:; return;
label_A67D:; return;
label_A67F:; return;
label_A681:; return;
label_A683:; return;
label_A684:; return;
label_A685:; return;
label_A688:; return;
label_A68A:; return;
label_A68D:; return;
label_A690:; return;
label_A692:; return;
label_A695:; return;
label_A698:; return;
label_A69B:; return;
label_A69E:; return;
label_A6A1:; return;
label_A6A3:; return;
label_A6A5:; return;
label_A6A8:; return;
label_A6AB:; return;
label_A6AD:; return;
label_A6AF:; return;
label_A6B2:; return;
label_A6B5:; return;
label_A6B7:; return;
label_A6B9:; return;
label_A6BC:; return;
label_A6BD:; return;
label_A6C0:; return;
label_A6C2:; return;
label_A6C3:; return;
label_A6C5:; return;
label_A6C6:; return;
label_A6C9:; return;
label_A6CC:; return;
label_A6CE:; return;
label_A6D1:; return;
label_A6D4:; return;
label_A6D7:; return;
label_A6D9:; return;
label_A6DB:; return;
label_A6DE:; return;
label_A6E1:; return;
label_A6E3:; return;
label_A6E4:; return;
label_A6E5:; return;
label_A6E8:; return;
label_A6EA:; return;
label_A6EC:; return;
label_A6EE:; return;
label_A6F0:; return;
label_A6F3:; return;
label_A6F5:; return;
label_A6F7:; return;
label_A6F9:; return;
label_A6FA:; return;
label_A6FC:; return;
label_A6FE:; return;
label_A701:; return;
label_A702:; return;
label_A703:; return;
label_A706:; return;
label_A708:; return;
label_A70A:; return;
label_A70C:; return;
label_A70D:; return;
label_A70F:; return;
label_A712:; return;
label_A715:; return;
label_A717:; return;
label_A71A:; return;
label_A71B:; return;
label_A71D:; return;
label_A71E:; return;
label_A721:; return;
label_A723:; return;
label_A725:; return;
label_A728:; return;
label_A72A:; return;
label_A72C:; return;
label_A72F:; return;
label_A731:; return;
label_A734:; return;
label_A736:; return;
label_A738:; return;
label_A73B:; return;
label_A73E:; return;
label_A741:; return;
label_A744:; return;
label_A747:; return;
label_A74A:; return;
label_A74C:; return;
label_A74E:; return;
label_A750:; return;
label_A752:; return;
label_A754:; return;
label_A756:; return;
label_A758:; return;
label_A75A:; return;
label_A75C:; return;
label_A75E:; return;
label_A761:; return;
label_A762:; return;
label_A763:; return;
label_A766:; return;
label_A769:; return;
label_A76C:; return;
label_A76F:; return;
label_A772:; return;
label_A773:; return;
label_A775:; return;
label_A777:; return;
label_A778:; return;
label_A77B:; return;
label_A77C:; return;
label_A77F:; return;
label_A780:; return;
label_A783:; return;
label_A786:; return;
label_A788:; return;
label_A78B:; return;
label_A78E:; return;
label_A790:; return;
label_A793:; return;
label_A795:; return;
label_A797:; return;
label_A799:; return;
label_A79C:; return;
label_A79E:; return;
label_A7A0:; return;
label_A7A2:; return;
label_A7A5:; return;
label_A7A8:; return;
label_A7AA:; return;
label_A7AC:; return;
label_A7AE:; return;
label_A7B1:; return;
label_A7B3:; return;
label_A7B5:; return;
label_A7B8:; return;
label_A7BA:; return;
label_A7BC:; return;
label_A7BF:; return;
label_A7C1:; return;
label_A7C2:; return;
label_A7C3:; return;
label_A7C5:; return;
label_A7C7:; return;
label_A7C8:; return;
label_A7CB:; return;
label_A7CC:; return;
label_A7CF:; return;
label_A7D0:; return;
label_A7D2:; return;
label_A7D4:; return;
label_A7D6:; return;
label_A7D7:; return;
label_A7DA:; return;
label_A7DD:; return;
label_A7DF:; return;
label_A7E0:; return;
label_A7E3:; return;
label_A7E5:; return;
label_A7E7:; return;
label_A7E9:; return;
label_A7EB:; return;
label_A7EC:; return;
label_A7EE:; return;
label_A7F0:; return;
label_A7F2:; return;
label_A7F3:; return;
label_A7F4:; return;
label_A7F6:; return;
label_A7F8:; return;
label_A7FB:; return;
label_A7FE:; return;
label_A801:; return;
label_A804:; return;
label_A807:; return;
label_A80A:; return;
label_A80D:; return;
label_A810:; return;
label_A812:; return;
label_A814:; return;
label_A817:; return;
label_A81A:; return;
label_A81C:; return;
label_A81E:; return;
label_A821:; return;
label_A824:; return;
label_A827:; return;
label_A82A:; return;
label_A82C:; return;
label_A82E:; return;
label_A831:; return;
label_A834:; return;
label_A837:; return;
label_A839:; return;
label_A83A:; return;
label_A83C:; return;
label_A83D:; return;
label_A840:; return;
label_A842:; return;
label_A845:; return;
label_A847:; return;
label_A84A:; return;
label_A84B:; return;
label_A84C:; return;
label_A84D:; return;
label_A850:; return;
label_A853:; return;
label_A855:; return;
label_A858:; return;
label_A859:; return;
label_A85A:; return;
label_A85B:; return;
label_A85C:; return;
label_A85D:; return;
label_A85E:; return;
label_A85F:; return;
label_A860:; return;
label_A861:; return;
label_A862:; return;
label_A863:; return;
label_A864:; return;
label_A865:; return;
label_A866:; return;
label_A867:; return;
label_A868:; return;
label_A869:; return;
label_A86A:; return;
label_A86B:; return;
label_A86C:; return;
label_A86D:; return;
label_A86E:; return;
label_A86F:; return;
label_A871:; return;
label_A872:; return;
label_A874:; return;
label_A876:; return;
label_A878:; return;
label_A879:; return;
label_A87A:; return;
label_A87D:; return;
label_A87F:; return;
label_A882:; return;
label_A884:; return;
label_A886:; return;
label_A887:; return;
label_A888:; return;
label_A889:; return;
label_A88B:; return;
label_A88D:; return;
label_A890:; return;
label_A892:; return;
label_A894:; return;
label_A897:; return;
label_A899:; return;
label_A89B:; return;
label_A89D:; return;
label_A89F:; return;
label_A8A1:; return;
label_A8A3:; return;
label_A8A5:; return;
label_A8A8:; return;
label_A8AB:; return;
label_A8AE:; return;
label_A8B1:; return;
label_A8B4:; return;
label_A8B7:; return;
label_A8BA:; return;
label_A8BD:; return;
label_A8C0:; return;
label_A8C2:; return;
label_A8C4:; return;
label_A8C7:; return;
label_A8DF:; return;
label_A8E0:; return;
label_A8E3:; return;
label_A8E6:; return;
label_A8E9:; return;
label_A8EC:; return;
label_A8EF:; return;
label_A8F2:; return;
label_A8F5:; return;
label_A8F8:; return;
label_A8FB:; return;
label_A8FE:; return;
label_A900:; return;
label_A902:; return;
label_A905:; return;
label_A908:; return;
label_A90A:; return;
label_A90C:; return;
label_A90F:; return;
label_A912:; return;
label_A914:; return;
label_A916:; return;
label_A919:; return;
label_A91C:; return;
label_A91E:; return;
label_A920:; return;
label_A921:; return;
label_A924:; return;
label_A926:; return;
label_A928:; return;
label_A92A:; return;
label_A92C:; return;
label_A92E:; return;
label_A930:; return;
label_A933:; return;
label_A936:; return;
label_A939:; return;
label_A93C:; return;
label_A93F:; return;
label_A942:; return;
label_A945:; return;
label_A948:; return;
label_A94B:; return;
label_A94E:; return;
label_A950:; return;
label_A952:; return;
label_A955:; return;
label_A958:; return;
label_A95A:; return;
label_A95C:; return;
label_A95F:; return;
label_A962:; return;
label_A964:; return;
label_A966:; return;
label_A969:; return;
label_A96C:; return;
label_A96E:; return;
label_A970:; return;
label_A973:; return;
label_A992:; return;
label_A995:; return;
label_A998:; return;
label_A99B:; return;
label_A99E:; return;
label_A9A1:; return;
label_A9A4:; return;
label_A9A7:; return;
label_A9AA:; return;
label_A9AC:; return;
label_A9AE:; return;
label_A9B1:; return;
label_A9B4:; return;
label_A9B6:; return;
label_A9B8:; return;
label_A9BB:; return;
label_A9BE:; return;
label_A9C0:; return;
label_A9C2:; return;
label_A9C5:; return;
label_A9C8:; return;
label_A9CA:; return;
label_A9CC:; return;
label_A9CD:; return;
label_A9CF:; return;
label_A9D1:; return;
label_A9D2:; return;
label_A9D5:; return;
label_A9D7:; return;
label_A9D9:; return;
label_A9DC:; return;
label_A9DF:; return;
label_A9E1:; return;
label_A9E3:; return;
label_A9E4:; return;
label_A9E7:; return;
label_A9E8:; return;
label_A9EA:; return;
label_A9EC:; return;
label_A9EE:; return;
label_A9EF:; return;
label_A9F1:; return;
label_A9F2:; return;
label_A9F5:; return;
label_A9F8:; return;
label_A9FA:; return;
label_A9FB:; return;
label_A9FD:; return;
label_AA00:; return;
label_AA02:; return;
label_AA05:; return;
label_AA08:; return;
label_AA0B:; return;
label_AA0D:; return;
label_AA0F:; return;
label_AA12:; return;
label_AA24:; return;
label_AA26:; return;
label_AA28:; return;
label_AA2A:; return;
label_AA2B:; return;
label_AA2C:; return;
label_AA2D:; return;
label_AA2F:; return;
label_AA30:; return;
label_AA32:; return;
label_AA35:; return;
label_AA38:; return;
label_AA3B:; return;
label_AA3E:; return;
label_AA41:; return;
label_AA43:; return;
label_AA45:; return;
label_AA48:; return;
label_AA4B:; return;
label_AA4D:; return;
label_AA4F:; return;
label_AA52:; return;
label_AA55:; return;
label_AA57:; return;
label_AA59:; return;
label_AA5C:; return;
label_AA5F:; return;
label_AA61:; return;
label_AA63:; return;
label_AA66:; return;
label_AA69:; return;
label_AA6B:; return;
label_AA6D:; return;
label_AA70:; return;
label_AA73:; return;
label_AA75:; return;
label_AA77:; return;
label_AA7A:; return;
label_AA7D:; return;
label_AA7F:; return;
label_AA81:; return;
label_AA83:; return;
label_AA85:; return;
label_AA86:; return;
label_AA89:; return;
label_AA8B:; return;
label_AA8E:; return;
label_AA90:; return;
label_AA92:; return;
label_AA94:; return;
label_AA97:; return;
label_AA98:; return;
label_AA9A:; return;
label_AA9C:; return;
label_AA9E:; return;
label_AAA1:; return;
label_AAA2:; return;
label_AAA3:; return;
label_AAA6:; return;
label_AAA7:; return;
label_AAA8:; return;
label_AAA9:; return;
label_AAAA:; return;
label_AAAC:; return;
label_AAAD:; return;
label_AAAF:; return;
label_AAB2:; return;
label_AAB4:; return;
label_AAB6:; return;
label_AAB8:; return;
label_AABA:; return;
label_AABD:; return;
label_AAC0:; return;
label_AAC3:; return;
label_AAC6:; return;
label_AAC7:; return;
label_AAC8:; return;
label_AACA:; return;
label_AACB:; return;
label_AACD:; return;
label_AAD0:; return;
label_AAD3:; return;
label_AAD6:; return;
label_AAD9:; return;
label_AADB:; return;
label_AADD:; return;
label_AAE0:; return;
label_AAE3:; return;
label_AAE5:; return;
label_AAE7:; return;
label_AAEA:; return;
label_AAED:; return;
label_AAEF:; return;
label_AAF1:; return;
label_AAF4:; return;
label_AAF7:; return;
label_AAF9:; return;
label_AAFB:; return;
label_AAFE:; return;
label_AB01:; return;
label_AB03:; return;
label_AB05:; return;
label_AB08:; return;
label_AB0B:; return;
label_AB0D:; return;
label_AB0F:; return;
label_AB12:; return;
label_AB15:; return;
label_AB17:; return;
label_AB19:; return;
label_AB1C:; return;
label_AB1F:; return;
label_AB21:; return;
label_AB23:; return;
label_AB26:; return;
label_AB29:; return;
label_AB2B:; return;
label_AB2D:; return;
label_AB30:; return;
label_AB33:; return;
label_AB35:; return;
label_AB37:; return;
label_AB39:; return;
label_AB3B:; return;
label_AB3C:; return;
label_AB3E:; return;
label_AB40:; return;
label_AB42:; return;
label_AB45:; return;
label_AB47:; return;
label_AB49:; return;
label_AB4B:; return;
label_AB4D:; return;
label_AB4F:; return;
label_AB52:; return;
label_AB54:; return;
label_AB55:; return;
label_AB56:; return;
label_AB59:; return;
label_AB5B:; return;
label_AB5D:; return;
label_AB5E:; return;
label_AB60:; return;
label_AB62:; return;
label_AB63:; return;
label_AB64:; return;
label_AB66:; return;
label_AB67:; return;
label_AB68:; return;
label_AB6A:; return;
label_AB6C:; return;
label_AB6E:; return;
label_AB71:; return;
label_AB74:; return;
label_AB77:; return;
label_AB7A:; return;
label_AB7D:; return;
label_AB80:; return;
label_AB83:; return;
label_AB85:; return;
label_AB87:; return;
label_AB8A:; return;
label_AB8D:; return;
label_AB90:; return;
label_AB92:; return;
label_AB94:; return;
label_AB97:; return;
label_AB9A:; return;
label_AB9C:; return;
label_AB9E:; return;
label_ABA1:; return;
label_ABA4:; return;
label_ABA6:; return;
label_ABA8:; return;
label_ABAB:; return;
label_ABAE:; return;
label_ABB0:; return;
label_ABB2:; return;
label_ABB5:; return;
label_ABB8:; return;
label_ABBA:; return;
label_ABBC:; return;
label_ABBF:; return;
label_ABC2:; return;
label_ABC4:; return;
label_ABC5:; return;
label_ABC7:; return;
label_ABCA:; return;
label_ABCC:; return;
label_ABCE:; return;
label_ABD0:; return;
label_ABD2:; return;
label_ABD4:; return;
label_ABD5:; return;
label_ABD6:; return;
label_ABD9:; return;
label_ABDC:; return;
label_ABDF:; return;
label_ABE2:; return;
label_ABE5:; return;
label_ABE8:; return;
label_ABEA:; return;
label_ABEC:; return;
label_ABEE:; return;
label_ABF0:; return;
label_ABF2:; return;
label_ABF3:; return;
label_ABF4:; return;
label_ABF6:; return;
label_ABF8:; return;
label_ABFA:; return;
label_ABFB:; return;
label_ABFD:; return;
label_ABFF:; return;
label_AC01:; return;
label_AC03:; return;
label_AC05:; return;
label_AC07:; return;
label_AC0A:; return;
label_AC0B:; return;
label_AC0E:; return;
label_AC11:; return;
label_AC13:; return;
label_AC15:; return;
label_AC18:; return;
label_AC1A:; return;
label_AC1C:; return;
label_AC1E:; return;
label_AC21:; return;
label_AC23:; return;
label_AC25:; return;
label_AC28:; return;
label_AC2B:; return;
label_AC2E:; return;
label_AC30:; return;
label_AC83:; return;
label_AC86:; return;
label_AC87:; return;
label_AC88:; return;
label_AC8B:; return;
label_AC8C:; return;
label_AC8D:; return;
label_AC90:; return;
label_AC93:; return;
label_AC95:; return;
label_AC97:; return;
label_AC9A:; return;
label_AC9B:; return;
label_AC9E:; return;
label_ACA0:; return;
label_ACA2:; return;
label_ACA5:; return;
label_ACA8:; return;
label_ACAA:; return;
label_ACAC:; return;
label_ACAE:; return;
label_ACB1:; return;
label_ACB4:; return;
label_ACB7:; return;
label_ACBA:; return;
label_ACBD:; return;
label_ACBE:; return;
label_ACC1:; return;
label_ACC3:; return;
label_ACC6:; return;
label_ACC9:; return;
label_ACCB:; return;
label_ACCC:; return;
label_ACCF:; return;
label_ACD1:; return;
label_ACD4:; return;
label_ACD7:; return;
label_ACDA:; return;
label_ACDB:; return;
label_ACDE:; return;
label_ACE1:; return;
label_ACE4:; return;
label_ACE5:; return;
label_ACE8:; return;
label_ACE9:; return;
label_ACEC:; return;
label_ACEE:; return;
label_ACF1:; return;
label_ACF4:; return;
label_ACF6:; return;
label_ACF8:; return;
label_ACFA:; return;
label_ACFD:; return;
label_AD00:; return;
label_AD02:; return;
label_AD05:; return;
label_AD07:; return;
label_AD09:; return;
label_AD0B:; return;
label_AD0D:; return;
label_AD10:; return;
label_AD12:; return;
label_AD14:; return;
label_AD16:; return;
label_AD19:; return;
label_AD1C:; return;
label_AD1E:; return;
label_AD20:; return;
label_AD23:; return;
label_AD26:; return;
label_AD28:; return;
label_AD2A:; return;
label_AD2B:; return;
label_AD2D:; return;
label_AD30:; return;
label_AD32:; return;
label_AD35:; return;
label_AD36:; return;
label_AD38:; return;
label_AD3A:; return;
label_AD3B:; return;
label_AD3E:; return;
label_AD41:; return;
label_AD43:; return;
label_AD45:; return;
label_AD48:; return;
label_AD4B:; return;
label_AD4D:; return;
label_AD4F:; return;
label_AD52:; return;
label_AD55:; return;
label_AD57:; return;
label_AD59:; return;
label_AD5C:; return;
label_AD5F:; return;
label_AD61:; return;
label_AD63:; return;
label_AD66:; return;
label_AD69:; return;
label_AD6B:; return;
label_AD6D:; return;
label_AD70:; return;
label_AD73:; return;
label_AD75:; return;
label_AD77:; return;
label_AD7A:; return;
label_AD7D:; return;
label_AD7F:; return;
label_AD81:; return;
label_AD84:; return;
label_AD87:; return;
label_AD89:; return;
label_AD8B:; return;
label_AD8E:; return;
label_AD91:; return;
label_AD93:; return;
label_AD95:; return;
label_AD98:; return;
label_AD9B:; return;
label_AD9D:; return;
label_AD9F:; return;
label_ADA2:; return;
label_ADA5:; return;
label_ADA7:; return;
label_ADA9:; return;
label_ADAC:; return;
label_ADAF:; return;
label_ADB1:; return;
label_ADB3:; return;
label_ADB6:; return;
label_ADB9:; return;
label_ADBB:; return;
label_ADBE:; return;
label_ADBF:; return;
label_ADC2:; return;
label_ADC4:; return;
label_ADC6:; return;
label_ADC8:; return;
label_ADC9:; return;
label_ADCB:; return;
label_ADCD:; return;
label_ADCF:; return;
label_ADD0:; return;
label_ADD1:; return;
label_ADD4:; return;
label_ADD6:; return;
label_ADD8:; return;
label_ADDA:; return;
label_ADDC:; return;
label_ADDF:; return;
label_ADE2:; return;
label_ADE4:; return;
label_ADE7:; return;
label_ADE8:; return;
label_ADEA:; return;
label_ADEC:; return;
label_ADED:; return;
label_AE06:; return;
label_AE07:; return;
label_AE09:; return;
label_AE0B:; return;
label_AE0E:; return;
label_AE11:; return;
label_AE13:; return;
label_AE15:; return;
label_AE18:; return;
label_AE1B:; return;
label_AE1D:; return;
label_AE1F:; return;
label_AE22:; return;
label_AE25:; return;
label_AE27:; return;
label_AE29:; return;
label_AE2C:; return;
label_AE2F:; return;
label_AE31:; return;
label_AE33:; return;
label_AE36:; return;
label_AE39:; return;
label_AE3B:; return;
label_AE3D:; return;
label_AE40:; return;
label_AE43:; return;
label_AE45:; return;
label_AE47:; return;
label_AE4A:; return;
label_AE4D:; return;
label_AE4F:; return;
label_AE51:; return;
label_AE54:; return;
label_AE57:; return;
label_AE59:; return;
label_AE5B:; return;
label_AE5E:; return;
label_AE61:; return;
label_AE63:; return;
label_AE65:; return;
label_AE67:; return;
label_AE6A:; return;
label_AE6D:; return;
label_AE6F:; return;
label_AE72:; return;
label_AE73:; return;
label_AE76:; return;
label_AE78:; return;
label_AE7A:; return;
label_AE7D:; return;
label_AE80:; return;
label_AE81:; return;
label_AE83:; return;
label_AE85:; return;
label_AE86:; return;
label_AEB2:; return;
label_AEB5:; return;
label_AEB7:; return;
label_AEB9:; return;
label_AEBC:; return;
label_AEBE:; return;
label_AEBF:; return;
label_AEC1:; return;
label_AEC3:; return;
label_AEC6:; return;
label_AEC8:; return;
label_AECA:; return;
label_AECD:; return;
label_AED0:; return;
label_AED3:; return;
label_AED5:; return;
label_AED8:; return;
label_AED9:; return;
label_AEDC:; return;
label_AEDF:; return;
label_AEE0:; return;
label_AEE2:; return;
label_AEE4:; return;
label_AEE7:; return;
label_AEE9:; return;
label_AEEC:; return;
label_AEEF:; return;
label_AEF2:; return;
label_AEF5:; return;
label_AEF8:; return;
label_AEFB:; return;
label_AEFE:; return;
label_AF01:; return;
label_AF03:; return;
label_AF05:; return;
label_AF08:; return;
label_AF0B:; return;
label_AF0D:; return;
label_AF0F:; return;
label_AF12:; return;
label_AF15:; return;
label_AF17:; return;
label_AF19:; return;
label_AF1A:; return;
label_AF1B:; return;
label_AF1E:; return;
label_AF21:; return;
label_AF23:; return;
label_AF26:; return;
label_AF29:; return;
label_AF2B:; return;
label_AF2D:; return;
label_AF30:; return;
label_AF33:; return;
label_AF35:; return;
label_AF37:; return;
label_AF3A:; return;
label_AF3D:; return;
label_AF40:; return;
label_AF42:; return;
label_AF44:; return;
label_AF45:; return;
label_AF47:; return;
label_AF49:; return;
label_AF4B:; return;
label_AF4C:; return;
label_AF4E:; return;
label_AF50:; return;
label_AF52:; return;
label_AF54:; return;
label_AF56:; return;
label_AF58:; return;
label_AF5A:; return;
label_AF5D:; return;
label_AF60:; return;
label_AF62:; return;
label_AF65:; return;
label_AF68:; return;
label_AF6B:; return;
label_AF6E:; return;
label_AF71:; return;
label_AF74:; return;
label_AF77:; return;
label_AF7A:; return;
label_AF7D:; return;
label_AF7F:; return;
label_AF81:; return;
label_AF84:; return;
label_AF87:; return;
label_AF89:; return;
label_AF8B:; return;
label_AF8E:; return;
label_AF91:; return;
label_AF93:; return;
label_AF95:; return;
}

void func_9C0D_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9C0D_b11");
#endif
label_9C0D:;
    /* $9C0D: 15 */ nes_instruction_boundary(0x9C0D, 4); g_cpu.A |= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9C0F:;
    /* $9C0F: 04 */ nes_instruction_boundary(0x9C0F, 3); (void)nes_read(0xFD); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9C11:;
    /* $9C11: 54 */ nes_instruction_boundary(0x9C11, 4); (void)nes_read((0x7F + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9C13:;
    /* $9C13: 51 */ nes_instruction_boundary(0x9C13, 5); g_cpu.A ^= nes_read((nes_read16zp(0x7F) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9C15:;
    /* $9C15: D5 */ nes_instruction_boundary(0x9C15, 4); { uint8_t m=nes_read((0x7F + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9C17:;
    /* $9C17: 51 */ nes_instruction_boundary(0x9C17, 5); g_cpu.A ^= nes_read((nes_read16zp(0xEE) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9C19:;
    /* $9C19: 55 */ nes_instruction_boundary(0x9C19, 4); g_cpu.A ^= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9C1B:;
    /* $9C1B: 55 */ nes_instruction_boundary(0x9C1B, 4); g_cpu.A ^= nes_read((0x7D + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9C1D:;
    /* $9C1D: 55 */ nes_instruction_boundary(0x9C1D, 4); g_cpu.A ^= nes_read((0x4F + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9C1F:;
    /* $9C1F: 15 */ nes_instruction_boundary(0x9C1F, 4); g_cpu.A |= nes_read((0x7E + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9C21:;
    /* $9C21: 50 */ nes_instruction_boundary(0x9C21, 2); if (!g_cpu.V) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x1BBF), 11); return; }
label_9C23:;
    /* $9C23: 50 */ nes_instruction_boundary(0x9C23, 2); if (!g_cpu.V) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x1BF1), 11); return; }
label_9C25:;
    /* $9C25: 40 */ nes_instruction_boundary(0x9C25, 6); /* RTI */ g_rti_source = 0x9C25; g_rti_bank = 11; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BC54_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BC54_b11");
#endif
label_BC54:;
    /* $BC54: BF */ nes_instruction_boundary(0xBC54, 4); g_cpu.A = g_cpu.X = nes_read((0xFB51 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BC57:;
    /* $BC57: 54 */ nes_instruction_boundary(0xBC57, 4); (void)nes_read((0xBF + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_BC59:;
    /* $BC59: C1 */ nes_instruction_boundary(0xBC59, 6); { uint8_t m=nes_read(nes_read16zp((0xDA + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_BC5B:;
    /* $BC5B: 55 */ nes_instruction_boundary(0xBC5B, 4); g_cpu.A ^= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_BC5D:;
    /* $BC5D: 41 */ nes_instruction_boundary(0xBC5D, 6); g_cpu.A ^= nes_read(nes_read16zp((0x0F + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_BC5F:;
    /* $BC5F: 45 */ nes_instruction_boundary(0xBC5F, 3); g_cpu.A ^= nes_read(0x70); FLAG_NZ(g_cpu.A);
label_BC61:;
    /* $BC61: 45 */ nes_instruction_boundary(0xBC61, 3); g_cpu.A ^= nes_read(0xF4); FLAG_NZ(g_cpu.A);
label_BC63:;
    /* $BC63: 15 */ nes_instruction_boundary(0xBC63, 4); g_cpu.A |= nes_read((0x21 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_BC65:;
    /* $BC65: 55 */ nes_instruction_boundary(0xBC65, 4); g_cpu.A ^= nes_read((0xFD + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_BC67:;
    /* $BC67: 00 */ nes_instruction_boundary(0xBC67, 7); nes_brk_executed(0xBC67); return;
}

void func_BE24_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BE24_b11");
#endif
label_BE24:;
    /* $BE24: CC */ nes_instruction_boundary(0xBE24, 4); { uint8_t m=nes_read(0x8641); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_BE27:;
    /* $BE27: 10 */ nes_instruction_boundary(0xBE27, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_BE51; }
label_BE29:;
    /* $BE29: 44 */ nes_instruction_boundary(0xBE29, 3); (void)nes_read(0x0E); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_BE2B:;
    /* $BE2B: 45 */ nes_instruction_boundary(0xBE2B, 3); g_cpu.A ^= nes_read(0x70); FLAG_NZ(g_cpu.A);
label_BE2D:;
    /* $BE2D: 45 */ nes_instruction_boundary(0xBE2D, 3); g_cpu.A ^= nes_read(0x55); FLAG_NZ(g_cpu.A);
label_BE2F:;
    /* $BE2F: 10 */ nes_instruction_boundary(0xBE2F, 2); if (!g_cpu.N) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x1DD5), 11); return; }
label_BE31:;
    /* $BE31: 05 */ nes_instruction_boundary(0xBE31, 3); g_cpu.A |= nes_read(0xF7); FLAG_NZ(g_cpu.A);
label_BE33:;
    /* $BE33: 40 */ nes_instruction_boundary(0xBE33, 6); /* RTI */ g_rti_source = 0xBE33; g_rti_bank = 11; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_BE34:;
    /* $BE34: 5B */ nes_instruction_boundary(0xBE34, 7); { uint16_t a=(0x3D50 + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_BE37:;
    /* $BE37: 54 */ nes_instruction_boundary(0xBE37, 4); (void)nes_read((0x49 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_BE39:;
    /* $BE39: 14 */ nes_instruction_boundary(0xBE39, 4); (void)nes_read((0xEE + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_BE3B:;
    /* $BE3B: 15 */ nes_instruction_boundary(0xBE3B, 4); g_cpu.A |= nes_read((0xB7 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_BE3D:;
    /* $BE3D: 4D */ nes_instruction_boundary(0xBE3D, 4); g_cpu.A ^= nes_read(0x455F); FLAG_NZ(g_cpu.A);
label_BE40:;
    /* $BE40: 9D */ nes_instruction_boundary(0xBE40, 5); nes_write((0xF701 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_BE43:;
    /* $BE43: 51 */ nes_instruction_boundary(0xBE43, 5); g_cpu.A ^= nes_read((nes_read16zp(0x90) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BE45:;
    /* $BE45: 05 */ nes_instruction_boundary(0xBE45, 3); g_cpu.A |= nes_read(0x1E); FLAG_NZ(g_cpu.A);
label_BE47:;
    /* $BE47: 15 */ nes_instruction_boundary(0xBE47, 4); g_cpu.A |= nes_read((0x64 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_BE49:;
    /* $BE49: 11 */ nes_instruction_boundary(0xBE49, 5); g_cpu.A |= nes_read((nes_read16zp(0x73) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BE4B:;
    /* $BE4B: 55 */ nes_instruction_boundary(0xBE4B, 4); g_cpu.A ^= nes_read((0xF3 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_BE4D:;
    /* $BE4D: 00 */ nes_instruction_boundary(0xBE4D, 7); nes_brk_executed(0xBE4D); return;
label_BE4E:;
    /* $BE4E: 7F */ nes_instruction_boundary(0xBE4E, 7); { uint16_t a=(0xD755 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_BE51:;
    /* $BE51: 31 */ nes_instruction_boundary(0xBE51, 5); g_cpu.A &= nes_read((nes_read16zp(0xD3) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BE53:;
    /* $BE53: 55 */ nes_instruction_boundary(0xBE53, 4); g_cpu.A ^= nes_read((0xFA + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_BE55:;
    /* $BE55: 51 */ nes_instruction_boundary(0xBE55, 5); g_cpu.A ^= nes_read((nes_read16zp(0x7A) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BE57:;
    /* $BE57: 51 */ nes_instruction_boundary(0xBE57, 5); g_cpu.A ^= nes_read((nes_read16zp(0xEF) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BE59:;
    /* $BE59: 52 */ nes_instruction_boundary(0xBE59, 2); /* ILLEGAL $52 — skip 1 */
label_BE5A:;
    /* $BE5A: BF */ nes_instruction_boundary(0xBE5A, 4); g_cpu.A = g_cpu.X = nes_read((0xDF55 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BE5D:;
    /* $BE5D: 55 */ nes_instruction_boundary(0xBE5D, 4); g_cpu.A ^= nes_read((0xDF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_BE5F:;
    /* $BE5F: 55 */ nes_instruction_boundary(0xBE5F, 4); g_cpu.A ^= nes_read((0xCD + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_BE61:;
    /* $BE61: 55 */ nes_instruction_boundary(0xBE61, 4); g_cpu.A ^= nes_read((0xC6 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_BE63:;
    /* $BE63: 51 */ nes_instruction_boundary(0xBE63, 5); g_cpu.A ^= nes_read((nes_read16zp(0x56) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BE65:;
    /* $BE65: 44 */ nes_instruction_boundary(0xBE65, 3); (void)nes_read(0xA6); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_BE67:;
    /* $BE67: 50 */ nes_instruction_boundary(0xBE67, 2); if (!g_cpu.V) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1E56), 11); return; }
label_BE69:;
    /* $BE69: 10 */ nes_instruction_boundary(0xBE69, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0xBE24, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_BE24;
    }
label_BE6B:;
    /* $BE6B: 35 */ nes_instruction_boundary(0xBE6B, 4); g_cpu.A &= nes_read((0x6F + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_BE6D:;
    /* $BE6D: 00 */ nes_instruction_boundary(0xBE6D, 7); nes_brk_executed(0xBE6D); return;
}

void func_A909_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A909_b11");
#endif
label_A909:;
    /* $A909: 05 */ nes_instruction_boundary(0xA909, 3); g_cpu.A |= nes_read(0xA2); FLAG_NZ(g_cpu.A);
label_A90B:;
    /* $A90B: 8F */ nes_instruction_boundary(0xA90B, 4); nes_write(0xE84C, g_cpu.A & g_cpu.X); /* SAX */
label_A90E:;
    /* $A90E: 8C */ nes_instruction_boundary(0xA90E, 4); nes_write(0x1520, g_cpu.Y);
label_A911:;
    /* $A911: 8A */ nes_instruction_boundary(0xA911, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_A912:;
    /* $A912: 90 */ nes_instruction_boundary(0xA912, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A919; }
label_A914:;
    /* $A914: A2 */ nes_instruction_boundary(0xA914, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_A916:;
    /* $A916: 4C */ nes_instruction_boundary(0xA916, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_A919:;
    /* $A919: 4C */ nes_instruction_boundary(0xA919, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 11); return;
}

void func_9C97_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9C97_b11");
#endif
label_9C97:;
    /* $9C97: 54 */ nes_instruction_boundary(0x9C97, 4); (void)nes_read((0xF7 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9C99:;
    /* $9C99: 54 */ nes_instruction_boundary(0x9C99, 4); (void)nes_read((0xFF + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9C9B:;
    /* $9C9B: 54 */ nes_instruction_boundary(0x9C9B, 4); (void)nes_read((0xDE + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9C9D:;
    /* $9C9D: 51 */ nes_instruction_boundary(0x9C9D, 5); g_cpu.A ^= nes_read((nes_read16zp(0x6F) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9C9F:;
    /* $9C9F: 14 */ nes_instruction_boundary(0x9C9F, 4); (void)nes_read((0xF2 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9CA1:;
    /* $9CA1: 50 */ nes_instruction_boundary(0x9CA1, 2); if (!g_cpu.V) { maybe_trigger_vblank(1); goto label_9CCD; }
label_9CA3:;
    /* $9CA3: 54 */ nes_instruction_boundary(0x9CA3, 4); (void)nes_read((0xD9 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9CA5:;
    /* $9CA5: 50 */ nes_instruction_boundary(0x9CA5, 2); if (!g_cpu.V) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1C39), 11); return; }
label_9CA7:;
    /* $9CA7: 01 */ nes_instruction_boundary(0x9CA7, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9CA9:;
    /* $9CA9: 14 */ nes_instruction_boundary(0x9CA9, 4); (void)nes_read((0xA8 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9CAB:;
    /* $9CAB: 05 */ nes_instruction_boundary(0x9CAB, 3); g_cpu.A |= nes_read(0x45); FLAG_NZ(g_cpu.A);
label_9CAD:;
    /* $9CAD: 00 */ nes_instruction_boundary(0x9CAD, 7); nes_brk_executed(0x9CAD); return;
label_9CAE:;
    /* $9CAE: 0A */ nes_instruction_boundary(0x9CAE, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_9CAF:;
    /* $9CAF: 01 */ nes_instruction_boundary(0x9CAF, 6); g_cpu.A |= nes_read(nes_read16zp((0x81 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9CB1:;
    /* $9CB1: 11 */ nes_instruction_boundary(0x9CB1, 5); g_cpu.A |= nes_read((nes_read16zp(0x3B) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9CB3:;
    /* $9CB3: 14 */ nes_instruction_boundary(0x9CB3, 4); (void)nes_read((0xA0 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9CB5:;
    /* $9CB5: 51 */ nes_instruction_boundary(0x9CB5, 5); g_cpu.A ^= nes_read((nes_read16zp(0xED) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9CB7:;
    /* $9CB7: 10 */ nes_instruction_boundary(0x9CB7, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1C49), 11); return; }
label_9CB9:;
    /* $9CB9: 11 */ nes_instruction_boundary(0x9CB9, 5); g_cpu.A |= nes_read((nes_read16zp(0xD2) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9CBB:;
    /* $9CBB: 54 */ nes_instruction_boundary(0x9CBB, 4); (void)nes_read((0xF9 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9CBD:;
    /* $9CBD: 55 */ nes_instruction_boundary(0x9CBD, 4); g_cpu.A ^= nes_read((0x2F + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9CBF:;
    /* $9CBF: 71 */ nes_instruction_boundary(0x9CBF, 5); { uint8_t m=nes_read((nes_read16zp(0x42) + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9CC1:;
    /* $9CC1: 11 */ nes_instruction_boundary(0x9CC1, 5); g_cpu.A |= nes_read((nes_read16zp(0x20) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9CC3:;
    /* $9CC3: 50 */ nes_instruction_boundary(0x9CC3, 2); if (!g_cpu.V) { maybe_trigger_vblank(2); goto label_9D2F; }
label_9CC5:;
    /* $9CC5: 41 */ nes_instruction_boundary(0x9CC5, 6); g_cpu.A ^= nes_read(nes_read16zp((0x68 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9CC7:;
    /* $9CC7: 50 */ nes_instruction_boundary(0x9CC7, 2); if (!g_cpu.V) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1C8D), 11); return; }
label_9CC9:;
    /* $9CC9: 54 */ nes_instruction_boundary(0x9CC9, 4); (void)nes_read((0x6E + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9CCB:;
    /* $9CCB: 50 */ nes_instruction_boundary(0x9CCB, 2); if (!g_cpu.V) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1CB0), 11); return; }
label_9CCD:;
    /* $9CCD: 55 */ nes_instruction_boundary(0x9CCD, 4); g_cpu.A ^= nes_read((0xF7 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9CCF:;
    /* $9CCF: 54 */ nes_instruction_boundary(0x9CCF, 4); (void)nes_read((0xE7 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9CD1:;
    /* $9CD1: C5 */ nes_instruction_boundary(0x9CD1, 3); { uint8_t m=nes_read(0xFD); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9CD3:;
    /* $9CD3: 11 */ nes_instruction_boundary(0x9CD3, 5); g_cpu.A |= nes_read((nes_read16zp(0x2B) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9CD5:;
    /* $9CD5: 55 */ nes_instruction_boundary(0x9CD5, 4); g_cpu.A ^= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9CD7:;
    /* $9CD7: 52 */ nes_instruction_boundary(0x9CD7, 2); /* ILLEGAL $52 — skip 1 */
label_9CD8:;
    /* $9CD8: D5 */ nes_instruction_boundary(0x9CD8, 4); { uint8_t m=nes_read((0x50 + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9CDA:;
    /* $9CDA: BC */ nes_instruction_boundary(0x9CDA, 4); g_cpu.Y = nes_read((0x3910 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_9CDD:;
    /* $9CDD: 15 */ nes_instruction_boundary(0x9CDD, 4); g_cpu.A |= nes_read((0x5B + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9CDF:;
    /* $9CDF: 45 */ nes_instruction_boundary(0x9CDF, 3); g_cpu.A ^= nes_read(0xDD); FLAG_NZ(g_cpu.A);
label_9CE1:;
    /* $9CE1: 10 */ nes_instruction_boundary(0x9CE1, 2); if (!g_cpu.N) { maybe_trigger_vblank(2); goto label_9D3A; }
label_9CE3:;
    /* $9CE3: 45 */ nes_instruction_boundary(0x9CE3, 3); g_cpu.A ^= nes_read(0xFB); FLAG_NZ(g_cpu.A);
label_9CE5:;
    /* $9CE5: 95 */ nes_instruction_boundary(0x9CE5, 4); nes_write((0xF8 + g_cpu.X) & 0xFF, g_cpu.A);
label_9CE7:;
    /* $9CE7: 51 */ nes_instruction_boundary(0x9CE7, 5); g_cpu.A ^= nes_read((nes_read16zp(0x7F) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9CE9:;
    /* $9CE9: 50 */ nes_instruction_boundary(0x9CE9, 2); if (!g_cpu.V) { maybe_trigger_vblank(2); goto label_9D65; }
label_9CEB:;
    /* $9CEB: 51 */ nes_instruction_boundary(0x9CEB, 5); g_cpu.A ^= nes_read((nes_read16zp(0x1D) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9CED:;
    /* $9CED: 45 */ nes_instruction_boundary(0x9CED, 3); g_cpu.A ^= nes_read(0x53); FLAG_NZ(g_cpu.A);
label_9CEF:;
    /* $9CEF: 55 */ nes_instruction_boundary(0x9CEF, 4); g_cpu.A ^= nes_read((0xDF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9CF1:;
    /* $9CF1: 51 */ nes_instruction_boundary(0x9CF1, 5); g_cpu.A ^= nes_read((nes_read16zp(0x58) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9CF3:;
    /* $9CF3: 55 */ nes_instruction_boundary(0x9CF3, 4); g_cpu.A ^= nes_read((0xD3 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9CF5:;
    /* $9CF5: 41 */ nes_instruction_boundary(0x9CF5, 6); g_cpu.A ^= nes_read(nes_read16zp((0x3D + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9CF7:;
    /* $9CF7: 51 */ nes_instruction_boundary(0x9CF7, 5); g_cpu.A ^= nes_read((nes_read16zp(0x93) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9CF9:;
    /* $9CF9: 44 */ nes_instruction_boundary(0x9CF9, 3); (void)nes_read(0xEB); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9CFB:;
    /* $9CFB: 44 */ nes_instruction_boundary(0x9CFB, 3); (void)nes_read(0x77); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9CFD:;
    /* $9CFD: 56 */ nes_instruction_boundary(0x9CFD, 6); { uint16_t a=(0x9B + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_9CFF:;
    /* $9CFF: 45 */ nes_instruction_boundary(0x9CFF, 3); g_cpu.A ^= nes_read(0xD7); FLAG_NZ(g_cpu.A);
label_9D01:;
    /* $9D01: 55 */ nes_instruction_boundary(0x9D01, 4); g_cpu.A ^= nes_read((0xDD + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D03:;
    /* $9D03: 51 */ nes_instruction_boundary(0x9D03, 5); g_cpu.A ^= nes_read((nes_read16zp(0xFF) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9D05:;
    /* $9D05: 57 */ nes_instruction_boundary(0x9D05, 6); { uint16_t a=(0xDB + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_9D07:;
    /* $9D07: 54 */ nes_instruction_boundary(0x9D07, 4); (void)nes_read((0xFE + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9D09:;
    /* $9D09: 35 */ nes_instruction_boundary(0x9D09, 4); g_cpu.A &= nes_read((0xF7 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D0B:;
    /* $9D0B: 44 */ nes_instruction_boundary(0x9D0B, 3); (void)nes_read(0xDF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9D0D:;
    /* $9D0D: 15 */ nes_instruction_boundary(0x9D0D, 4); g_cpu.A |= nes_read((0xF3 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D0F:;
    /* $9D0F: 55 */ nes_instruction_boundary(0x9D0F, 4); g_cpu.A ^= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D11:;
    /* $9D11: 55 */ nes_instruction_boundary(0x9D11, 4); g_cpu.A ^= nes_read((0xFD + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D13:;
    /* $9D13: 55 */ nes_instruction_boundary(0x9D13, 4); g_cpu.A ^= nes_read((0xBF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D15:;
    /* $9D15: 55 */ nes_instruction_boundary(0x9D15, 4); g_cpu.A ^= nes_read((0xDD + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D17:;
    /* $9D17: 15 */ nes_instruction_boundary(0x9D17, 4); g_cpu.A |= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D19:;
    /* $9D19: 54 */ nes_instruction_boundary(0x9D19, 4); (void)nes_read((0xFD + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9D1B:;
    /* $9D1B: 51 */ nes_instruction_boundary(0x9D1B, 5); g_cpu.A ^= nes_read((nes_read16zp(0xFB) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9D1D:;
    /* $9D1D: 1D */ nes_instruction_boundary(0x9D1D, 4); g_cpu.A |= nes_read((0x556F + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9D20:;
    /* $9D20: AC */ nes_instruction_boundary(0x9D20, 4); g_cpu.Y = nes_read(0x2541); FLAG_NZ(g_cpu.Y);
label_9D23:;
    /* $9D23: 14 */ nes_instruction_boundary(0x9D23, 4); (void)nes_read((0x32 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9D25:;
    /* $9D25: 41 */ nes_instruction_boundary(0x9D25, 6); g_cpu.A ^= nes_read(nes_read16zp((0x03 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9D27:;
    /* $9D27: 41 */ nes_instruction_boundary(0x9D27, 6); g_cpu.A ^= nes_read(nes_read16zp((0xA0 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9D29:;
    /* $9D29: 45 */ nes_instruction_boundary(0x9D29, 3); g_cpu.A ^= nes_read(0x5C); FLAG_NZ(g_cpu.A);
label_9D2B:;
    /* $9D2B: 15 */ nes_instruction_boundary(0x9D2B, 4); g_cpu.A |= nes_read((0x40 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D2D:;
    /* $9D2D: 10 */ nes_instruction_boundary(0x9D2D, 2); if (!g_cpu.N) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x1CD4), 11); return; }
label_9D2F:;
    /* $9D2F: 15 */ nes_instruction_boundary(0x9D2F, 4); g_cpu.A |= nes_read((0x7B + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D31:;
    /* $9D31: 00 */ nes_instruction_boundary(0x9D31, 7); nes_brk_executed(0x9D31); return;
label_9D32:;
    /* $9D32: A0 */ nes_instruction_boundary(0x9D32, 2); g_cpu.Y = 0x50; FLAG_NZ(g_cpu.Y);
label_9D34:;
    /* $9D34: D7 */ nes_instruction_boundary(0x9D34, 6); { uint16_t a=(0x15 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_9D36:;
    /* $9D36: FA */ nes_instruction_boundary(0x9D36, 2); /* NOP */
label_9D37:;
    /* $9D37: 55 */ nes_instruction_boundary(0x9D37, 4); g_cpu.A ^= nes_read((0xFC + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D39:;
    /* $9D39: 00 */ nes_instruction_boundary(0x9D39, 7); nes_brk_executed(0x9D39); return;
label_9D3A:;
    /* $9D3A: E6 */ nes_instruction_boundary(0x9D3A, 5); { uint16_t a=0x54; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9D3C:;
    /* $9D3C: F3 */ nes_instruction_boundary(0x9D3C, 8); { uint16_t a=(nes_read16zp(0x15) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9D3E:;
    /* $9D3E: 7B */ nes_instruction_boundary(0x9D3E, 7); { uint16_t a=(0x7941 + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9D41:;
    /* $9D41: 54 */ nes_instruction_boundary(0x9D41, 4); (void)nes_read((0x7E + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9D43:;
    /* $9D43: 15 */ nes_instruction_boundary(0x9D43, 4); g_cpu.A |= nes_read((0xB8 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D45:;
    /* $9D45: 10 */ nes_instruction_boundary(0x9D45, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_9D71; }
label_9D47:;
    /* $9D47: 14 */ nes_instruction_boundary(0x9D47, 4); (void)nes_read((0xF4 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9D49:;
    /* $9D49: C4 */ nes_instruction_boundary(0x9D49, 3); { uint8_t m=nes_read(0x5E); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9D4B:;
    /* $9D4B: 55 */ nes_instruction_boundary(0x9D4B, 4); g_cpu.A ^= nes_read((0xF1 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D4D:;
    /* $9D4D: 45 */ nes_instruction_boundary(0x9D4D, 3); g_cpu.A ^= nes_read(0xDF); FLAG_NZ(g_cpu.A);
label_9D4F:;
    /* $9D4F: 51 */ nes_instruction_boundary(0x9D4F, 5); g_cpu.A ^= nes_read((nes_read16zp(0xFF) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9D51:;
    /* $9D51: 15 */ nes_instruction_boundary(0x9D51, 4); g_cpu.A |= nes_read((0xAF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D53:;
    /* $9D53: 55 */ nes_instruction_boundary(0x9D53, 4); g_cpu.A ^= nes_read((0xFB + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D55:;
    /* $9D55: 45 */ nes_instruction_boundary(0x9D55, 3); g_cpu.A ^= nes_read(0xF3); FLAG_NZ(g_cpu.A);
label_9D57:;
    /* $9D57: 95 */ nes_instruction_boundary(0x9D57, 4); nes_write((0xFD + g_cpu.X) & 0xFF, g_cpu.A);
label_9D59:;
    /* $9D59: 15 */ nes_instruction_boundary(0x9D59, 4); g_cpu.A |= nes_read((0xB4 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D5B:;
    /* $9D5B: 50 */ nes_instruction_boundary(0x9D5B, 2); if (!g_cpu.V) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1D44), 11); return; }
label_9D5D:;
    /* $9D5D: 55 */ nes_instruction_boundary(0x9D5D, 4); g_cpu.A ^= nes_read((0xFD + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D5F:;
    /* $9D5F: 54 */ nes_instruction_boundary(0x9D5F, 4); (void)nes_read((0x67 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9D61:;
    /* $9D61: 14 */ nes_instruction_boundary(0x9D61, 4); (void)nes_read((0x5E + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9D63:;
    /* $9D63: 54 */ nes_instruction_boundary(0x9D63, 4); (void)nes_read((0xAA + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9D65:;
    /* $9D65: 55 */ nes_instruction_boundary(0x9D65, 4); g_cpu.A ^= nes_read((0xEB + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D67:;
    /* $9D67: 11 */ nes_instruction_boundary(0x9D67, 5); g_cpu.A |= nes_read((nes_read16zp(0xFA) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9D69:;
    /* $9D69: 04 */ nes_instruction_boundary(0x9D69, 3); (void)nes_read(0x28); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9D6B:;
    /* $9D6B: 55 */ nes_instruction_boundary(0x9D6B, 4); g_cpu.A ^= nes_read((0xC2 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D6D:;
    /* $9D6D: 41 */ nes_instruction_boundary(0x9D6D, 6); g_cpu.A ^= nes_read(nes_read16zp((0x2F + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9D6F:;
    /* $9D6F: 54 */ nes_instruction_boundary(0x9D6F, 4); (void)nes_read((0xF3 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9D71:;
    /* $9D71: 50 */ nes_instruction_boundary(0x9D71, 2); if (!g_cpu.V) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1D7C), 11); return; }
label_9D73:;
    /* $9D73: 44 */ nes_instruction_boundary(0x9D73, 3); (void)nes_read(0xC5); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9D75:;
    /* $9D75: 55 */ nes_instruction_boundary(0x9D75, 4); g_cpu.A ^= nes_read((0xB7 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D77:;
    /* $9D77: 56 */ nes_instruction_boundary(0x9D77, 6); { uint16_t a=(0xFE + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_9D79:;
    /* $9D79: 11 */ nes_instruction_boundary(0x9D79, 5); g_cpu.A |= nes_read((nes_read16zp(0xAC) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9D7B:;
    /* $9D7B: 50 */ nes_instruction_boundary(0x9D7B, 2); if (!g_cpu.V) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1D6A), 11); return; }
label_9D7D:;
    /* $9D7D: 45 */ nes_instruction_boundary(0x9D7D, 3); g_cpu.A ^= nes_read(0x4D); FLAG_NZ(g_cpu.A);
label_9D7F:;
    /* $9D7F: 15 */ nes_instruction_boundary(0x9D7F, 4); g_cpu.A |= nes_read((0x2D + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D81:;
    /* $9D81: 55 */ nes_instruction_boundary(0x9D81, 4); g_cpu.A ^= nes_read((0xF2 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D83:;
    /* $9D83: 40 */ nes_instruction_boundary(0x9D83, 6); /* RTI */ g_rti_source = 0x9D83; g_rti_bank = 11; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_9D84:; return;
label_9D86:; return;
label_9D89:; return;
label_9D8B:; return;
label_9D8D:; return;
label_9D90:; return;
label_9D92:; return;
label_9D95:; return;
label_9D97:; return;
label_9D99:; return;
label_9D9B:; return;
label_9D9D:; return;
label_9D9F:; return;
label_9DA1:; return;
label_9DA3:; return;
label_9DA5:; return;
label_9DA7:; return;
label_9DA9:; return;
label_9DAB:; return;
label_9DAD:; return;
label_9DAF:; return;
label_9DB1:; return;
label_9DB3:; return;
label_9DB4:; return;
label_9DB6:; return;
label_9DB8:; return;
label_9DBA:; return;
label_9DBB:; return;
label_9DBD:; return;
label_9DBF:; return;
label_9DC1:; return;
label_9DC3:; return;
label_9DC5:; return;
label_9DC7:; return;
label_9DC9:; return;
label_9DCB:; return;
label_9DCD:; return;
label_9DCF:; return;
label_9DD1:; return;
label_9DD3:; return;
label_9DD5:; return;
label_9DD7:; return;
label_9DD9:; return;
label_9DDB:; return;
label_9DDD:; return;
label_9DDF:; return;
label_9DE1:; return;
label_9DE3:; return;
label_9DE5:; return;
label_9DE6:; return;
label_9DE9:; return;
label_9DEB:; return;
label_9DED:; return;
label_9DEE:; return;
label_9DF1:; return;
label_9DF3:; return;
label_9DF6:; return;
label_9DF9:; return;
label_9DFB:; return;
label_9DFD:; return;
label_9DFF:; return;
label_9E01:; return;
label_9E02:; return;
label_9E05:; return;
label_9E07:; return;
label_9E09:; return;
label_9E0B:; return;
label_9E0D:; return;
label_9E0F:; return;
label_9E11:; return;
label_9E13:; return;
label_9E15:; return;
label_9E17:; return;
label_9E19:; return;
label_9E1B:; return;
label_9E1D:; return;
label_9E1F:; return;
label_9E21:; return;
label_9E23:; return;
label_9E25:; return;
label_9E27:; return;
label_9E28:; return;
label_9E2A:; return;
label_9E2C:; return;
label_9E2F:; return;
label_9E31:; return;
label_9E33:; return;
label_9E34:; return;
label_9E36:; return;
label_9E37:; return;
label_9E39:; return;
label_9E3A:; return;
label_9E3D:; return;
label_9E40:; return;
label_9E42:; return;
label_9E45:; return;
label_9E47:; return;
label_9E49:; return;
label_9E4B:; return;
label_9E4D:; return;
label_9E4F:; return;
label_9E51:; return;
label_9E53:; return;
label_9E55:; return;
label_9E57:; return;
label_9E59:; return;
label_9E5B:; return;
label_9E5D:; return;
label_9E5F:; return;
label_9E61:; return;
label_9E62:; return;
label_9E65:; return;
label_9E66:; return;
label_9E69:; return;
label_9E6B:; return;
label_9E6D:; return;
label_9E6F:; return;
label_9E71:; return;
label_9E73:; return;
label_9E75:; return;
label_9E77:; return;
label_9E79:; return;
label_9E7A:; return;
label_9E7D:; return;
label_9E7F:; return;
label_9E81:; return;
label_9E83:; return;
label_9E85:; return;
label_9E87:; return;
label_9E89:; return;
label_9E8B:; return;
label_9E8D:; return;
label_9E8F:; return;
label_9E91:; return;
label_9E93:; return;
label_9E95:; return;
label_9E97:; return;
label_9E99:; return;
label_9E9B:; return;
label_9E9D:; return;
label_9E9F:; return;
label_9EA1:; return;
label_9EA3:; return;
label_9EA5:; return;
label_9EA7:; return;
label_9EA9:; return;
label_9EAA:; return;
label_9EAD:; return;
label_9EAE:; return;
label_9EAF:; return;
label_9EB1:; return;
label_9EB3:; return;
label_9EB4:; return;
label_9EB7:; return;
label_9EB9:; return;
label_9EBB:; return;
label_9EBD:; return;
label_9EBF:; return;
label_9EC1:; return;
label_9EC3:; return;
label_9EC4:; return;
label_9EC7:; return;
label_9EC9:; return;
label_9ECB:; return;
label_9ECD:; return;
label_9ECF:; return;
label_9ED1:; return;
label_9ED3:; return;
label_9ED5:; return;
label_9ED7:; return;
label_9ED9:; return;
label_9EDB:; return;
label_9EDD:; return;
label_9EDF:; return;
label_9EE1:; return;
label_9EE3:; return;
label_9EE5:; return;
label_9EE7:; return;
label_9EE9:; return;
label_9EEB:; return;
label_9EED:; return;
label_9EEF:; return;
label_9EF1:; return;
label_9EF3:; return;
label_9EF5:; return;
label_9EF7:; return;
label_9EF9:; return;
label_9EFB:; return;
label_9EFD:; return;
label_9EFF:; return;
label_9F01:; return;
label_9F03:; return;
label_9F05:; return;
label_9F07:; return;
label_9F09:; return;
label_9F0B:; return;
label_9F0D:; return;
label_9F0F:; return;
label_9F12:; return;
label_9F14:; return;
label_9F16:; return;
label_9F19:; return;
label_9F1B:; return;
label_9F1D:; return;
label_9F1F:; return;
label_9F21:; return;
label_9F23:; return;
label_9F25:; return;
label_9F27:; return;
label_9F29:; return;
label_9F2B:; return;
label_9F2D:; return;
label_9F2E:; return;
label_9F30:; return;
label_9F33:; return;
label_9F35:; return;
label_9F37:; return;
label_9F39:; return;
label_9F3B:; return;
label_9F3D:; return;
label_9F3F:; return;
label_9F41:; return;
label_9F43:; return;
label_9F45:; return;
label_9F47:; return;
label_9F49:; return;
label_9F4B:; return;
label_9F4D:; return;
label_9F4F:; return;
label_9F51:; return;
label_9F53:; return;
label_9F55:; return;
label_9F57:; return;
label_9F59:; return;
label_9F5B:; return;
label_9F5D:; return;
label_9F5F:; return;
label_9F61:; return;
label_9F64:; return;
label_9F67:; return;
label_9F69:; return;
label_9F6B:; return;
label_9F6D:; return;
label_9F6E:; return;
label_9F6F:; return;
label_9F70:; return;
label_9F73:; return;
label_9F75:; return;
label_9F77:; return;
label_9F79:; return;
label_9F7B:; return;
label_9F7D:; return;
label_9F7F:; return;
label_9F81:; return;
label_9F83:; return;
label_9F85:; return;
label_9F87:; return;
label_9F89:; return;
label_9F8B:; return;
label_9F8D:; return;
label_9F8F:; return;
label_9F91:; return;
label_9F93:; return;
label_9F95:; return;
label_9F97:; return;
label_9F99:; return;
label_9F9B:; return;
label_9F9D:; return;
label_9F9F:; return;
label_9FA1:; return;
label_9FA3:; return;
label_9FA5:; return;
label_9FA7:; return;
label_9FA9:; return;
label_9FAB:; return;
label_9FAD:; return;
label_9FAE:; return;
label_9FAF:; return;
label_9FB1:; return;
label_9FB3:; return;
label_9FB5:; return;
label_9FB7:; return;
label_9FB9:; return;
label_9FBB:; return;
label_9FBD:; return;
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
label_9FD3:; return;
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
label_9FE9:; return;
label_9FEB:; return;
label_9FED:; return;
label_9FEF:; return;
label_9FF1:; return;
label_9FF3:; return;
label_9FF5:; return;
label_9FF7:; return;
label_9FF9:; return;
label_9FFB:; return;
label_9FFD:; return;
label_9FFF:; return;
label_A001:; return;
label_A003:; return;
label_A005:; return;
label_A008:; return;
label_A00B:; return;
label_A00E:; return;
label_A010:; return;
label_A012:; return;
label_A015:; return;
label_A017:; return;
label_A01A:; return;
label_A01C:; return;
label_A01E:; return;
label_A01F:; return;
label_A022:; return;
label_A024:; return;
label_A026:; return;
label_A028:; return;
label_A029:; return;
label_A02A:; return;
label_A02D:; return;
label_A02F:; return;
label_A031:; return;
label_A034:; return;
label_A037:; return;
label_A039:; return;
label_A03B:; return;
label_A03D:; return;
label_A03F:; return;
label_A042:; return;
label_A045:; return;
label_A048:; return;
label_A04B:; return;
label_A04E:; return;
label_A050:; return;
label_A052:; return;
label_A055:; return;
label_A058:; return;
label_A05A:; return;
label_A05C:; return;
label_A05F:; return;
label_A062:; return;
label_A064:; return;
label_A066:; return;
label_A069:; return;
label_A06C:; return;
label_A06E:; return;
label_A070:; return;
label_A073:; return;
label_A076:; return;
label_A078:; return;
label_A07A:; return;
label_A07D:; return;
label_A080:; return;
label_A082:; return;
label_A084:; return;
label_A087:; return;
label_A08A:; return;
label_A08C:; return;
label_A08E:; return;
label_A091:; return;
label_A094:; return;
label_A096:; return;
label_A098:; return;
label_A09B:; return;
label_A09E:; return;
label_A0A0:; return;
label_A0A2:; return;
label_A0A5:; return;
label_A0A8:; return;
label_A0AA:; return;
label_A0AC:; return;
label_A0AF:; return;
label_A0B2:; return;
label_A0B5:; return;
label_A0B6:; return;
label_A0B7:; return;
label_A0B9:; return;
label_A0BC:; return;
label_A0BD:; return;
label_A0BE:; return;
label_A0C1:; return;
label_A0C2:; return;
label_A0C3:; return;
label_A0C5:; return;
label_A0C7:; return;
label_A0C9:; return;
label_A0CB:; return;
label_A0CD:; return;
label_A0D0:; return;
label_A0D1:; return;
label_A0D3:; return;
label_A0D5:; return;
label_A0D7:; return;
label_A0D8:; return;
label_A0DA:; return;
label_A0DC:; return;
label_A0DE:; return;
label_A0E0:; return;
label_A0E2:; return;
label_A0E4:; return;
label_A0E7:; return;
label_A0E9:; return;
label_A0EB:; return;
label_A0ED:; return;
label_A0EF:; return;
label_A0F1:; return;
label_A0F3:; return;
label_A0F5:; return;
label_A0F7:; return;
label_A0F8:; return;
label_A0FA:; return;
label_A0FC:; return;
label_A0FE:; return;
label_A100:; return;
label_A102:; return;
label_A104:; return;
label_A106:; return;
label_A108:; return;
label_A10B:; return;
label_A10D:; return;
label_A10F:; return;
label_A111:; return;
label_A113:; return;
label_A116:; return;
label_A117:; return;
label_A11A:; return;
label_A11B:; return;
label_A11E:; return;
label_A11F:; return;
label_A122:; return;
label_A124:; return;
label_A126:; return;
label_A129:; return;
label_A12B:; return;
label_A12D:; return;
label_A12F:; return;
label_A131:; return;
label_A134:; return;
label_A136:; return;
label_A139:; return;
label_A13B:; return;
label_A13D:; return;
label_A13F:; return;
label_A141:; return;
label_A144:; return;
label_A146:; return;
label_A148:; return;
label_A14A:; return;
label_A14C:; return;
label_A14F:; return;
label_A150:; return;
label_A152:; return;
label_A154:; return;
label_A157:; return;
label_A15A:; return;
label_A15C:; return;
label_A15E:; return;
label_A160:; return;
label_A162:; return;
label_A164:; return;
label_A167:; return;
label_A16A:; return;
label_A16C:; return;
label_A16E:; return;
label_A171:; return;
label_A174:; return;
label_A176:; return;
label_A178:; return;
label_A17B:; return;
label_A17E:; return;
label_A180:; return;
label_A182:; return;
label_A185:; return;
label_A188:; return;
label_A18A:; return;
label_A18C:; return;
label_A18F:; return;
label_A192:; return;
label_A194:; return;
label_A196:; return;
label_A199:; return;
label_A19C:; return;
label_A19E:; return;
label_A1A0:; return;
label_A1A3:; return;
label_A1A6:; return;
label_A1A8:; return;
label_A1AA:; return;
label_A1AD:; return;
label_A1B0:; return;
label_A1B2:; return;
label_A1B4:; return;
label_A1B7:; return;
label_A1BA:; return;
label_A1BC:; return;
label_A1BE:; return;
label_A1C1:; return;
label_A1C4:; return;
label_A1C6:; return;
label_A1C8:; return;
label_A1CB:; return;
label_A1CE:; return;
label_A1D0:; return;
label_A1D2:; return;
label_A1D5:; return;
label_A1D8:; return;
label_A1DA:; return;
label_A1DC:; return;
label_A1DF:; return;
label_A1E2:; return;
label_A1E4:; return;
label_A1E6:; return;
label_A1E9:; return;
label_A1EC:; return;
label_A1EE:; return;
label_A1F1:; return;
label_A1F2:; return;
label_A1F5:; return;
label_A1F7:; return;
label_A1F9:; return;
label_A1FB:; return;
label_A1FC:; return;
label_A1FE:; return;
label_A200:; return;
label_A202:; return;
label_A203:; return;
label_A206:; return;
label_A209:; return;
label_A20B:; return;
label_A20D:; return;
label_A20F:; return;
label_A212:; return;
label_A214:; return;
label_A216:; return;
label_A219:; return;
label_A21C:; return;
label_A21E:; return;
label_A220:; return;
label_A223:; return;
label_A226:; return;
label_A228:; return;
label_A22A:; return;
label_A22D:; return;
label_A230:; return;
label_A232:; return;
label_A234:; return;
label_A237:; return;
label_A23A:; return;
label_A23C:; return;
label_A23E:; return;
label_A241:; return;
label_A244:; return;
label_A246:; return;
label_A248:; return;
label_A24B:; return;
label_A24E:; return;
label_A250:; return;
label_A252:; return;
label_A255:; return;
label_A258:; return;
label_A25A:; return;
label_A25C:; return;
label_A25F:; return;
label_A262:; return;
label_A264:; return;
label_A266:; return;
label_A269:; return;
label_A26C:; return;
label_A26E:; return;
label_A270:; return;
label_A273:; return;
label_A276:; return;
label_A278:; return;
label_A27A:; return;
label_A27D:; return;
label_A280:; return;
label_A282:; return;
label_A284:; return;
label_A287:; return;
label_A28A:; return;
label_A28C:; return;
label_A28E:; return;
label_A291:; return;
label_A294:; return;
label_A296:; return;
label_A298:; return;
label_A29A:; return;
label_A29D:; return;
label_A2A0:; return;
label_A2A2:; return;
label_A2A5:; return;
label_A2A6:; return;
label_A2A9:; return;
label_A2AB:; return;
label_A2AD:; return;
label_A2B0:; return;
label_A2B3:; return;
label_A2B4:; return;
label_A2B6:; return;
label_A2B8:; return;
label_A2BB:; return;
label_A2BE:; return;
label_A2C0:; return;
label_A2C2:; return;
label_A2C4:; return;
label_A2C5:; return;
label_A2C8:; return;
label_A2C9:; return;
label_A2CB:; return;
label_A2CD:; return;
label_A2D0:; return;
label_A2D3:; return;
label_A2D5:; return;
label_A2D7:; return;
label_A2DA:; return;
label_A2DD:; return;
label_A2DF:; return;
label_A2E1:; return;
label_A2E4:; return;
label_A2E5:; return;
label_A2E8:; return;
label_A2EA:; return;
label_A2EC:; return;
label_A2EF:; return;
label_A2F2:; return;
label_A2F4:; return;
label_A2F5:; return;
label_A2F7:; return;
label_A2F9:; return;
label_A2FC:; return;
label_A2FF:; return;
label_A300:; return;
label_A302:; return;
label_A303:; return;
label_A305:; return;
label_A307:; return;
label_A309:; return;
label_A30C:; return;
label_A30F:; return;
label_A311:; return;
label_A313:; return;
label_A316:; return;
label_A318:; return;
label_A31B:; return;
label_A31E:; return;
label_A321:; return;
label_A324:; return;
label_A327:; return;
label_A32A:; return;
label_A32D:; return;
label_A32F:; return;
label_A331:; return;
label_A334:; return;
label_A337:; return;
label_A339:; return;
label_A33B:; return;
label_A33E:; return;
label_A341:; return;
label_A343:; return;
label_A345:; return;
label_A348:; return;
label_A34B:; return;
label_A34D:; return;
label_A34F:; return;
label_A350:; return;
label_A351:; return;
label_A354:; return;
label_A355:; return;
label_A357:; return;
label_A359:; return;
label_A35C:; return;
label_A35F:; return;
label_A361:; return;
label_A363:; return;
label_A366:; return;
label_A369:; return;
label_A36B:; return;
label_A36D:; return;
label_A370:; return;
label_A373:; return;
label_A375:; return;
label_A377:; return;
label_A37A:; return;
label_A37D:; return;
label_A380:; return;
label_A383:; return;
label_A386:; return;
label_A389:; return;
label_A38B:; return;
label_A38C:; return;
label_A38E:; return;
label_A391:; return;
label_A394:; return;
label_A395:; return;
label_A397:; return;
label_A398:; return;
label_A39B:; return;
label_A39D:; return;
label_A3A0:; return;
label_A3A2:; return;
label_A3A5:; return;
label_A3A6:; return;
label_A3A8:; return;
label_A3AB:; return;
label_A3AD:; return;
label_A3AF:; return;
label_A3B2:; return;
label_A3B4:; return;
label_A3B6:; return;
label_A3B8:; return;
label_A3BA:; return;
label_A3BC:; return;
label_A3BE:; return;
label_A3C0:; return;
label_A3C2:; return;
label_A3C4:; return;
label_A3C6:; return;
label_A3C8:; return;
label_A3C9:; return;
label_A3CB:; return;
label_A3CE:; return;
label_A3CF:; return;
label_A3D0:; return;
label_A3D1:; return;
label_A3D4:; return;
label_A3D6:; return;
label_A3D9:; return;
label_A3DA:; return;
label_A3DB:; return;
label_A3DD:; return;
label_A3DE:; return;
label_A3DF:; return;
label_A3E0:; return;
label_A3E1:; return;
label_A3E4:; return;
label_A3E7:; return;
label_A3E8:; return;
label_A3EB:; return;
label_A3EC:; return;
label_A3ED:; return;
label_A3EE:; return;
label_A3EF:; return;
label_A3F0:; return;
label_A3F2:; return;
label_A3F5:; return;
label_A3F6:; return;
label_A3F7:; return;
label_A3F9:; return;
label_A3FA:; return;
label_A3FB:; return;
label_A3FC:; return;
label_A3FF:; return;
label_A400:; return;
label_A401:; return;
label_A402:; return;
label_A403:; return;
label_A406:; return;
label_A408:; return;
label_A40A:; return;
label_A40B:; return;
label_A40D:; return;
label_A40F:; return;
label_A411:; return;
label_A414:; return;
label_A417:; return;
label_A419:; return;
label_A41B:; return;
label_A41D:; return;
label_A41F:; return;
label_A422:; return;
label_A424:; return;
label_A427:; return;
label_A429:; return;
label_A42C:; return;
label_A42E:; return;
label_A42F:; return;
label_A432:; return;
label_A435:; return;
label_A437:; return;
label_A43A:; return;
label_A43D:; return;
label_A43F:; return;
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
label_A485:; return;
label_A488:; return;
label_A48A:; return;
label_A48C:; return;
label_A48F:; return;
label_A492:; return;
label_A494:; return;
label_A496:; return;
label_A499:; return;
label_A49C:; return;
label_A49E:; return;
label_A4A0:; return;
label_A4A2:; return;
label_A4A5:; return;
label_A4A7:; return;
label_A4A9:; return;
label_A4AB:; return;
label_A4AC:; return;
label_A4AF:; return;
label_A4B2:; return;
label_A4B4:; return;
label_A4B7:; return;
label_A4BA:; return;
label_A4BD:; return;
label_A4C0:; return;
label_A4C2:; return;
label_A4C5:; return;
label_A4C7:; return;
label_A4C9:; return;
label_A4CB:; return;
label_A4CE:; return;
label_A4D0:; return;
label_A4D2:; return;
label_A4D4:; return;
label_A4D5:; return;
label_A4D8:; return;
label_A4D9:; return;
label_A4DB:; return;
label_A4DD:; return;
label_A4E0:; return;
label_A4E3:; return;
label_A4E5:; return;
label_A4E7:; return;
label_A4EA:; return;
label_A4ED:; return;
label_A4EF:; return;
label_A4F1:; return;
label_A4F4:; return;
label_A4F7:; return;
label_A4F9:; return;
label_A4FB:; return;
label_A4FE:; return;
label_A501:; return;
label_A503:; return;
label_A505:; return;
label_A508:; return;
label_A50B:; return;
label_A50D:; return;
label_A50F:; return;
label_A512:; return;
label_A515:; return;
label_A518:; return;
label_A51B:; return;
label_A51D:; return;
label_A51F:; return;
label_A521:; return;
label_A524:; return;
label_A526:; return;
label_A527:; return;
label_A528:; return;
label_A529:; return;
label_A52B:; return;
label_A52D:; return;
label_A52E:; return;
label_A52F:; return;
label_A532:; return;
label_A534:; return;
label_A536:; return;
label_A538:; return;
label_A53B:; return;
label_A53D:; return;
label_A53E:; return;
label_A541:; return;
label_A544:; return;
label_A546:; return;
label_A549:; return;
label_A54C:; return;
label_A54E:; return;
label_A551:; return;
label_A553:; return;
label_A555:; return;
label_A558:; return;
label_A55B:; return;
label_A55D:; return;
label_A55F:; return;
label_A562:; return;
label_A565:; return;
label_A567:; return;
label_A569:; return;
label_A56C:; return;
label_A56F:; return;
label_A571:; return;
label_A573:; return;
label_A576:; return;
label_A579:; return;
label_A57B:; return;
label_A57D:; return;
label_A580:; return;
label_A583:; return;
label_A585:; return;
label_A587:; return;
label_A589:; return;
label_A58C:; return;
label_A58D:; return;
label_A58F:; return;
label_A591:; return;
label_A594:; return;
label_A597:; return;
label_A599:; return;
label_A59B:; return;
label_A59E:; return;
label_A5A1:; return;
label_A5A3:; return;
label_A5A5:; return;
label_A5A8:; return;
label_A5AB:; return;
label_A5AD:; return;
label_A5AF:; return;
label_A5B1:; return;
label_A5B3:; return;
label_A5B4:; return;
label_A5B7:; return;
label_A5B9:; return;
label_A5BC:; return;
label_A5BD:; return;
label_A5C0:; return;
label_A5C1:; return;
label_A5C2:; return;
label_A5C4:; return;
label_A5C7:; return;
label_A5CA:; return;
label_A5CD:; return;
label_A5CF:; return;
label_A5D0:; return;
label_A5D2:; return;
label_A5D5:; return;
label_A5D7:; return;
label_A5DA:; return;
label_A5DC:; return;
label_A5DE:; return;
label_A5E1:; return;
label_A5E4:; return;
label_A5E6:; return;
label_A5E8:; return;
label_A5EB:; return;
label_A5EE:; return;
label_A5F0:; return;
label_A5F2:; return;
label_A5F5:; return;
label_A604:; return;
label_A606:; return;
label_A608:; return;
label_A60A:; return;
label_A60D:; return;
label_A60F:; return;
label_A612:; return;
label_A614:; return;
label_A617:; return;
label_A619:; return;
label_A61B:; return;
label_A61D:; return;
label_A620:; return;
label_A622:; return;
label_A624:; return;
label_A627:; return;
label_A62A:; return;
label_A62C:; return;
label_A62F:; return;
label_A632:; return;
label_A635:; return;
label_A638:; return;
label_A63A:; return;
label_A63C:; return;
label_A63F:; return;
label_A642:; return;
label_A644:; return;
label_A646:; return;
label_A649:; return;
label_A64C:; return;
label_A64E:; return;
label_A650:; return;
label_A653:; return;
label_A656:; return;
label_A658:; return;
label_A65A:; return;
label_A65D:; return;
label_A660:; return;
label_A668:; return;
label_A66A:; return;
label_A66C:; return;
label_A66E:; return;
label_A670:; return;
label_A672:; return;
label_A675:; return;
label_A676:; return;
label_A678:; return;
label_A67A:; return;
label_A67D:; return;
label_A67F:; return;
label_A681:; return;
label_A683:; return;
label_A684:; return;
label_A685:; return;
label_A688:; return;
label_A68A:; return;
label_A68D:; return;
label_A690:; return;
label_A692:; return;
label_A695:; return;
label_A698:; return;
label_A69B:; return;
label_A69E:; return;
label_A6A1:; return;
label_A6A3:; return;
label_A6A5:; return;
label_A6A8:; return;
label_A6AB:; return;
label_A6AD:; return;
label_A6AF:; return;
label_A6B2:; return;
label_A6B5:; return;
label_A6B7:; return;
label_A6B9:; return;
label_A6BC:; return;
label_A6BD:; return;
label_A6C0:; return;
label_A6C2:; return;
label_A6C3:; return;
label_A6C5:; return;
label_A6C6:; return;
label_A6C9:; return;
label_A6CC:; return;
label_A6CE:; return;
label_A6D1:; return;
label_A6D4:; return;
label_A6D7:; return;
label_A6D9:; return;
label_A6DB:; return;
label_A6DE:; return;
label_A6E1:; return;
label_A6E3:; return;
label_A6E4:; return;
label_A6E5:; return;
label_A6E8:; return;
label_A6EA:; return;
label_A6EC:; return;
label_A6EE:; return;
label_A6F0:; return;
label_A6F3:; return;
label_A6F5:; return;
label_A6F7:; return;
label_A6F9:; return;
label_A6FA:; return;
label_A6FC:; return;
label_A6FE:; return;
label_A701:; return;
label_A702:; return;
label_A703:; return;
label_A706:; return;
label_A708:; return;
label_A70A:; return;
label_A70C:; return;
label_A70D:; return;
label_A70F:; return;
label_A712:; return;
label_A715:; return;
label_A717:; return;
label_A71A:; return;
label_A71B:; return;
label_A71D:; return;
label_A71E:; return;
label_A721:; return;
label_A723:; return;
label_A725:; return;
label_A728:; return;
label_A72A:; return;
label_A72C:; return;
label_A72F:; return;
label_A731:; return;
label_A734:; return;
label_A736:; return;
label_A738:; return;
label_A73B:; return;
label_A73E:; return;
label_A741:; return;
label_A744:; return;
label_A747:; return;
label_A74A:; return;
label_A74C:; return;
label_A74E:; return;
label_A750:; return;
label_A752:; return;
label_A754:; return;
label_A756:; return;
label_A758:; return;
label_A75A:; return;
label_A75C:; return;
label_A75E:; return;
label_A761:; return;
label_A762:; return;
label_A763:; return;
label_A766:; return;
label_A769:; return;
label_A76C:; return;
label_A76F:; return;
label_A772:; return;
label_A773:; return;
label_A775:; return;
label_A777:; return;
label_A778:; return;
label_A77B:; return;
label_A77C:; return;
label_A77F:; return;
label_A780:; return;
label_A783:; return;
label_A786:; return;
label_A788:; return;
label_A78B:; return;
label_A78E:; return;
label_A790:; return;
label_A793:; return;
label_A795:; return;
label_A797:; return;
label_A799:; return;
label_A79C:; return;
label_A79E:; return;
label_A7A0:; return;
label_A7A2:; return;
label_A7A5:; return;
label_A7A8:; return;
label_A7AA:; return;
label_A7AC:; return;
label_A7AE:; return;
label_A7B1:; return;
label_A7B3:; return;
label_A7B5:; return;
label_A7B8:; return;
label_A7BA:; return;
label_A7BC:; return;
label_A7BF:; return;
label_A7C1:; return;
label_A7C2:; return;
label_A7C3:; return;
label_A7C5:; return;
label_A7C7:; return;
label_A7C8:; return;
label_A7CB:; return;
label_A7CC:; return;
label_A7CF:; return;
label_A7D0:; return;
label_A7D2:; return;
label_A7D4:; return;
label_A7D6:; return;
label_A7D7:; return;
label_A7DA:; return;
label_A7DD:; return;
label_A7DF:; return;
label_A7E0:; return;
label_A7E3:; return;
label_A7E5:; return;
label_A7E7:; return;
label_A7E9:; return;
label_A7EB:; return;
label_A7EC:; return;
label_A7EE:; return;
label_A7F0:; return;
label_A7F2:; return;
label_A7F3:; return;
label_A7F4:; return;
label_A7F6:; return;
label_A7F8:; return;
label_A7FB:; return;
label_A7FE:; return;
label_A801:; return;
label_A804:; return;
label_A807:; return;
label_A80A:; return;
label_A80D:; return;
label_A810:; return;
label_A812:; return;
label_A814:; return;
label_A817:; return;
label_A81A:; return;
label_A81C:; return;
label_A81E:; return;
label_A821:; return;
label_A824:; return;
label_A827:; return;
label_A82A:; return;
label_A82C:; return;
label_A82E:; return;
label_A831:; return;
label_A834:; return;
label_A837:; return;
label_A839:; return;
label_A83A:; return;
label_A83C:; return;
label_A83D:; return;
label_A840:; return;
label_A842:; return;
label_A845:; return;
label_A847:; return;
label_A84A:; return;
label_A84B:; return;
label_A84C:; return;
label_A84D:; return;
label_A850:; return;
label_A853:; return;
label_A855:; return;
label_A858:; return;
label_A859:; return;
label_A85A:; return;
label_A85B:; return;
label_A85C:; return;
label_A85D:; return;
label_A85E:; return;
label_A85F:; return;
label_A860:; return;
label_A861:; return;
label_A862:; return;
label_A863:; return;
label_A864:; return;
label_A865:; return;
label_A866:; return;
label_A867:; return;
label_A868:; return;
label_A869:; return;
label_A86A:; return;
label_A86B:; return;
label_A86C:; return;
label_A86D:; return;
label_A86E:; return;
label_A86F:; return;
label_A871:; return;
label_A872:; return;
label_A874:; return;
label_A876:; return;
label_A878:; return;
label_A879:; return;
label_A87A:; return;
label_A87D:; return;
label_A87F:; return;
label_A882:; return;
label_A884:; return;
label_A886:; return;
label_A887:; return;
label_A888:; return;
label_A889:; return;
label_A88B:; return;
label_A88D:; return;
label_A890:; return;
label_A892:; return;
label_A894:; return;
label_A897:; return;
label_A899:; return;
label_A89B:; return;
label_A89D:; return;
label_A89F:; return;
label_A8A1:; return;
label_A8A3:; return;
label_A8A5:; return;
label_A8A8:; return;
label_A8AB:; return;
label_A8AE:; return;
label_A8B1:; return;
label_A8B4:; return;
label_A8B7:; return;
label_A8BA:; return;
label_A8BD:; return;
label_A8C0:; return;
label_A8C2:; return;
label_A8C4:; return;
label_A8C7:; return;
label_A8DF:; return;
label_A8E0:; return;
label_A8E3:; return;
label_A8E6:; return;
label_A8E9:; return;
label_A8EC:; return;
label_A8EF:; return;
label_A8F2:; return;
label_A8F5:; return;
label_A8F8:; return;
label_A8FB:; return;
label_A8FE:; return;
label_A900:; return;
label_A902:; return;
label_A905:; return;
label_A908:; return;
label_A90A:; return;
label_A90C:; return;
label_A90F:; return;
label_A912:; return;
label_A914:; return;
label_A916:; return;
label_A919:; return;
label_A91C:; return;
label_A91E:; return;
label_A920:; return;
label_A921:; return;
label_A924:; return;
label_A926:; return;
label_A928:; return;
label_A92A:; return;
label_A92C:; return;
label_A92E:; return;
label_A930:; return;
label_A933:; return;
label_A936:; return;
label_A939:; return;
label_A93C:; return;
label_A93F:; return;
label_A942:; return;
label_A945:; return;
label_A948:; return;
label_A94B:; return;
label_A94E:; return;
label_A950:; return;
label_A952:; return;
label_A955:; return;
label_A958:; return;
label_A95A:; return;
label_A95C:; return;
label_A95F:; return;
label_A962:; return;
label_A964:; return;
label_A966:; return;
label_A969:; return;
label_A96C:; return;
label_A96E:; return;
label_A970:; return;
label_A973:; return;
label_A992:; return;
label_A995:; return;
label_A998:; return;
label_A99B:; return;
label_A99E:; return;
label_A9A1:; return;
label_A9A4:; return;
label_A9A7:; return;
label_A9AA:; return;
label_A9AC:; return;
label_A9AE:; return;
label_A9B1:; return;
label_A9B4:; return;
label_A9B6:; return;
label_A9B8:; return;
label_A9BB:; return;
label_A9BE:; return;
label_A9C0:; return;
label_A9C2:; return;
label_A9C5:; return;
label_A9C8:; return;
label_A9CA:; return;
label_A9CC:; return;
label_A9CD:; return;
label_A9CF:; return;
label_A9D1:; return;
label_A9D2:; return;
label_A9D5:; return;
label_A9D7:; return;
label_A9D9:; return;
label_A9DC:; return;
label_A9DF:; return;
label_A9E1:; return;
label_A9E3:; return;
label_A9E4:; return;
label_A9E7:; return;
label_A9E8:; return;
label_A9EA:; return;
label_A9EC:; return;
label_A9EE:; return;
label_A9EF:; return;
label_A9F1:; return;
label_A9F2:; return;
label_A9F5:; return;
label_A9F8:; return;
label_A9FA:; return;
label_A9FB:; return;
label_A9FD:; return;
label_AA00:; return;
label_AA02:; return;
label_AA05:; return;
label_AA08:; return;
label_AA0B:; return;
label_AA0D:; return;
label_AA0F:; return;
label_AA12:; return;
label_AA24:; return;
label_AA26:; return;
label_AA28:; return;
label_AA2A:; return;
label_AA2B:; return;
label_AA2C:; return;
label_AA2D:; return;
label_AA2F:; return;
label_AA30:; return;
label_AA32:; return;
label_AA35:; return;
label_AA38:; return;
label_AA3B:; return;
label_AA3E:; return;
label_AA41:; return;
label_AA43:; return;
label_AA45:; return;
label_AA48:; return;
label_AA4B:; return;
label_AA4D:; return;
label_AA4F:; return;
label_AA52:; return;
label_AA55:; return;
label_AA57:; return;
label_AA59:; return;
label_AA5C:; return;
label_AA5F:; return;
label_AA61:; return;
label_AA63:; return;
label_AA66:; return;
label_AA69:; return;
label_AA6B:; return;
label_AA6D:; return;
label_AA70:; return;
label_AA73:; return;
label_AA75:; return;
label_AA77:; return;
label_AA7A:; return;
label_AA7D:; return;
label_AA7F:; return;
label_AA81:; return;
label_AA83:; return;
label_AA85:; return;
label_AA86:; return;
label_AA89:; return;
label_AA8B:; return;
label_AA8E:; return;
label_AA90:; return;
label_AA92:; return;
label_AA94:; return;
label_AA97:; return;
label_AA98:; return;
label_AA9A:; return;
label_AA9C:; return;
label_AA9E:; return;
label_AAA1:; return;
label_AAA2:; return;
label_AAA3:; return;
label_AAA6:; return;
label_AAA7:; return;
label_AAA8:; return;
label_AAA9:; return;
label_AAAA:; return;
label_AAAC:; return;
label_AAAD:; return;
label_AAAF:; return;
label_AAB2:; return;
label_AAB4:; return;
label_AAB6:; return;
label_AAB8:; return;
label_AABA:; return;
label_AABD:; return;
label_AAC0:; return;
label_AAC3:; return;
label_AAC6:; return;
label_AAC7:; return;
label_AAC8:; return;
label_AACA:; return;
label_AACB:; return;
label_AACD:; return;
label_AAD0:; return;
label_AAD3:; return;
label_AAD6:; return;
label_AAD9:; return;
label_AADB:; return;
label_AADD:; return;
label_AAE0:; return;
label_AAE3:; return;
label_AAE5:; return;
label_AAE7:; return;
label_AAEA:; return;
label_AAED:; return;
label_AAEF:; return;
label_AAF1:; return;
label_AAF4:; return;
label_AAF7:; return;
label_AAF9:; return;
label_AAFB:; return;
label_AAFE:; return;
label_AB01:; return;
label_AB03:; return;
label_AB05:; return;
label_AB08:; return;
label_AB0B:; return;
label_AB0D:; return;
label_AB0F:; return;
label_AB12:; return;
label_AB15:; return;
label_AB17:; return;
label_AB19:; return;
label_AB1C:; return;
label_AB1F:; return;
label_AB21:; return;
label_AB23:; return;
label_AB26:; return;
label_AB29:; return;
label_AB2B:; return;
label_AB2D:; return;
label_AB30:; return;
label_AB33:; return;
label_AB35:; return;
label_AB37:; return;
label_AB39:; return;
label_AB3B:; return;
label_AB3C:; return;
label_AB3E:; return;
label_AB40:; return;
label_AB42:; return;
label_AB45:; return;
label_AB47:; return;
label_AB49:; return;
label_AB4B:; return;
label_AB4D:; return;
label_AB4F:; return;
label_AB52:; return;
label_AB54:; return;
label_AB55:; return;
label_AB56:; return;
label_AB59:; return;
label_AB5B:; return;
label_AB5D:; return;
label_AB5E:; return;
label_AB60:; return;
label_AB62:; return;
label_AB63:; return;
label_AB64:; return;
label_AB66:; return;
label_AB67:; return;
label_AB68:; return;
label_AB6A:; return;
label_AB6C:; return;
label_AB6E:; return;
label_AB71:; return;
label_AB74:; return;
label_AB77:; return;
label_AB7A:; return;
label_AB7D:; return;
label_AB80:; return;
label_AB83:; return;
label_AB85:; return;
label_AB87:; return;
label_AB8A:; return;
label_AB8D:; return;
label_AB90:; return;
label_AB92:; return;
label_AB94:; return;
label_AB97:; return;
label_AB9A:; return;
label_AB9C:; return;
label_AB9E:; return;
label_ABA1:; return;
label_ABA4:; return;
label_ABA6:; return;
label_ABA8:; return;
label_ABAB:; return;
label_ABAE:; return;
label_ABB0:; return;
label_ABB2:; return;
label_ABB5:; return;
label_ABB8:; return;
label_ABBA:; return;
label_ABBC:; return;
label_ABBF:; return;
label_ABC2:; return;
label_ABC4:; return;
label_ABC5:; return;
label_ABC7:; return;
label_ABCA:; return;
label_ABCC:; return;
label_ABCE:; return;
label_ABD0:; return;
label_ABD2:; return;
label_ABD4:; return;
label_ABD5:; return;
label_ABD6:; return;
label_ABD9:; return;
label_ABDC:; return;
label_ABDF:; return;
label_ABE2:; return;
label_ABE5:; return;
label_ABE8:; return;
label_ABEA:; return;
label_ABEC:; return;
label_ABEE:; return;
label_ABF0:; return;
label_ABF2:; return;
label_ABF3:; return;
label_ABF4:; return;
label_ABF6:; return;
label_ABF8:; return;
label_ABFA:; return;
label_ABFB:; return;
label_ABFD:; return;
label_ABFF:; return;
label_AC01:; return;
label_AC03:; return;
label_AC05:; return;
label_AC07:; return;
label_AC0A:; return;
label_AC0B:; return;
label_AC0E:; return;
label_AC11:; return;
label_AC13:; return;
label_AC15:; return;
label_AC18:; return;
label_AC1A:; return;
label_AC1C:; return;
label_AC1E:; return;
label_AC21:; return;
label_AC23:; return;
label_AC25:; return;
label_AC28:; return;
label_AC2B:; return;
label_AC2E:; return;
label_AC30:; return;
label_AC83:; return;
label_AC86:; return;
label_AC87:; return;
label_AC88:; return;
label_AC8B:; return;
label_AC8C:; return;
label_AC8D:; return;
label_AC90:; return;
label_AC93:; return;
label_AC95:; return;
label_AC97:; return;
label_AC9A:; return;
label_AC9B:; return;
label_AC9E:; return;
label_ACA0:; return;
label_ACA2:; return;
label_ACA5:; return;
label_ACA8:; return;
label_ACAA:; return;
label_ACAC:; return;
label_ACAE:; return;
label_ACB1:; return;
label_ACB4:; return;
label_ACB7:; return;
label_ACBA:; return;
label_ACBD:; return;
label_ACBE:; return;
label_ACC1:; return;
label_ACC3:; return;
label_ACC6:; return;
label_ACC9:; return;
label_ACCB:; return;
label_ACCC:; return;
label_ACCF:; return;
label_ACD1:; return;
label_ACD4:; return;
label_ACD7:; return;
label_ACDA:; return;
label_ACDB:; return;
label_ACDE:; return;
label_ACE1:; return;
label_ACE4:; return;
label_ACE5:; return;
label_ACE8:; return;
label_ACE9:; return;
label_ACEC:; return;
label_ACEE:; return;
label_ACF1:; return;
label_ACF4:; return;
label_ACF6:; return;
label_ACF8:; return;
label_ACFA:; return;
label_ACFD:; return;
label_AD00:; return;
label_AD02:; return;
label_AD05:; return;
label_AD07:; return;
label_AD09:; return;
label_AD0B:; return;
label_AD0D:; return;
label_AD10:; return;
label_AD12:; return;
label_AD14:; return;
label_AD16:; return;
label_AD19:; return;
label_AD1C:; return;
label_AD1E:; return;
label_AD20:; return;
label_AD23:; return;
label_AD26:; return;
label_AD28:; return;
label_AD2A:; return;
label_AD2B:; return;
label_AD2D:; return;
label_AD30:; return;
label_AD32:; return;
label_AD35:; return;
label_AD36:; return;
label_AD38:; return;
label_AD3A:; return;
label_AD3B:; return;
label_AD3E:; return;
label_AD41:; return;
label_AD43:; return;
label_AD45:; return;
label_AD48:; return;
label_AD4B:; return;
label_AD4D:; return;
label_AD4F:; return;
label_AD52:; return;
label_AD55:; return;
label_AD57:; return;
label_AD59:; return;
label_AD5C:; return;
label_AD5F:; return;
label_AD61:; return;
label_AD63:; return;
label_AD66:; return;
label_AD69:; return;
label_AD6B:; return;
label_AD6D:; return;
label_AD70:; return;
label_AD73:; return;
label_AD75:; return;
label_AD77:; return;
label_AD7A:; return;
label_AD7D:; return;
label_AD7F:; return;
label_AD81:; return;
label_AD84:; return;
label_AD87:; return;
label_AD89:; return;
label_AD8B:; return;
label_AD8E:; return;
label_AD91:; return;
label_AD93:; return;
label_AD95:; return;
label_AD98:; return;
label_AD9B:; return;
label_AD9D:; return;
label_AD9F:; return;
label_ADA2:; return;
label_ADA5:; return;
label_ADA7:; return;
label_ADA9:; return;
label_ADAC:; return;
label_ADAF:; return;
label_ADB1:; return;
label_ADB3:; return;
label_ADB6:; return;
label_ADB9:; return;
label_ADBB:; return;
label_ADBE:; return;
label_ADBF:; return;
label_ADC2:; return;
label_ADC4:; return;
label_ADC6:; return;
label_ADC8:; return;
label_ADC9:; return;
label_ADCB:; return;
label_ADCD:; return;
label_ADCF:; return;
label_ADD0:; return;
label_ADD1:; return;
label_ADD4:; return;
label_ADD6:; return;
label_ADD8:; return;
label_ADDA:; return;
label_ADDC:; return;
label_ADDF:; return;
label_ADE2:; return;
label_ADE4:; return;
label_ADE7:; return;
label_ADE8:; return;
label_ADEA:; return;
label_ADEC:; return;
label_ADED:; return;
label_AE06:; return;
label_AE07:; return;
label_AE09:; return;
label_AE0B:; return;
label_AE0E:; return;
label_AE11:; return;
label_AE13:; return;
label_AE15:; return;
label_AE18:; return;
label_AE1B:; return;
label_AE1D:; return;
label_AE1F:; return;
label_AE22:; return;
label_AE25:; return;
label_AE27:; return;
label_AE29:; return;
label_AE2C:; return;
label_AE2F:; return;
label_AE31:; return;
label_AE33:; return;
label_AE36:; return;
label_AE39:; return;
label_AE3B:; return;
label_AE3D:; return;
label_AE40:; return;
label_AE43:; return;
label_AE45:; return;
label_AE47:; return;
label_AE4A:; return;
label_AE4D:; return;
label_AE4F:; return;
label_AE51:; return;
label_AE54:; return;
label_AE57:; return;
label_AE59:; return;
label_AE5B:; return;
label_AE5E:; return;
label_AE61:; return;
label_AE63:; return;
label_AE65:; return;
label_AE67:; return;
label_AE6A:; return;
label_AE6D:; return;
label_AE6F:; return;
label_AE72:; return;
label_AE73:; return;
label_AE76:; return;
label_AE78:; return;
label_AE7A:; return;
label_AE7D:; return;
label_AE80:; return;
label_AE81:; return;
label_AE83:; return;
label_AE85:; return;
label_AE86:; return;
label_AEB2:; return;
label_AEB5:; return;
label_AEB7:; return;
label_AEB9:; return;
label_AEBC:; return;
label_AEBE:; return;
label_AEBF:; return;
label_AEC1:; return;
label_AEC3:; return;
label_AEC6:; return;
label_AEC8:; return;
label_AECA:; return;
label_AECD:; return;
label_AED0:; return;
label_AED3:; return;
label_AED5:; return;
label_AED8:; return;
label_AED9:; return;
label_AEDC:; return;
label_AEDF:; return;
label_AEE0:; return;
label_AEE2:; return;
label_AEE4:; return;
label_AEE7:; return;
label_AEE9:; return;
label_AEEC:; return;
label_AEEF:; return;
label_AEF2:; return;
label_AEF5:; return;
label_AEF8:; return;
label_AEFB:; return;
label_AEFE:; return;
label_AF01:; return;
label_AF03:; return;
label_AF05:; return;
label_AF08:; return;
label_AF0B:; return;
label_AF0D:; return;
label_AF0F:; return;
label_AF12:; return;
label_AF15:; return;
label_AF17:; return;
label_AF19:; return;
label_AF1A:; return;
label_AF1B:; return;
label_AF1E:; return;
label_AF21:; return;
label_AF23:; return;
label_AF26:; return;
label_AF29:; return;
label_AF2B:; return;
label_AF2D:; return;
label_AF30:; return;
label_AF33:; return;
label_AF35:; return;
}

void func_9D16_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9D16_b11");
#endif
label_9D16:;
    /* $9D16: DD */ nes_instruction_boundary(0x9D16, 4); { uint8_t m=nes_read((0xFF15 + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9D19:;
    /* $9D19: 54 */ nes_instruction_boundary(0x9D19, 4); (void)nes_read((0xFD + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9D1B:;
    /* $9D1B: 51 */ nes_instruction_boundary(0x9D1B, 5); g_cpu.A ^= nes_read((nes_read16zp(0xFB) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9D1D:;
    /* $9D1D: 1D */ nes_instruction_boundary(0x9D1D, 4); g_cpu.A |= nes_read((0x556F + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9D20:;
    /* $9D20: AC */ nes_instruction_boundary(0x9D20, 4); g_cpu.Y = nes_read(0x2541); FLAG_NZ(g_cpu.Y);
label_9D23:;
    /* $9D23: 14 */ nes_instruction_boundary(0x9D23, 4); (void)nes_read((0x32 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9D25:;
    /* $9D25: 41 */ nes_instruction_boundary(0x9D25, 6); g_cpu.A ^= nes_read(nes_read16zp((0x03 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9D27:;
    /* $9D27: 41 */ nes_instruction_boundary(0x9D27, 6); g_cpu.A ^= nes_read(nes_read16zp((0xA0 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9D29:;
    /* $9D29: 45 */ nes_instruction_boundary(0x9D29, 3); g_cpu.A ^= nes_read(0x5C); FLAG_NZ(g_cpu.A);
label_9D2B:;
    /* $9D2B: 15 */ nes_instruction_boundary(0x9D2B, 4); g_cpu.A |= nes_read((0x40 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D2D:;
    /* $9D2D: 10 */ nes_instruction_boundary(0x9D2D, 2); if (!g_cpu.N) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x1CD4), 11); return; }
label_9D2F:;
    /* $9D2F: 15 */ nes_instruction_boundary(0x9D2F, 4); g_cpu.A |= nes_read((0x7B + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D31:;
    /* $9D31: 00 */ nes_instruction_boundary(0x9D31, 7); nes_brk_executed(0x9D31); return;
}

void func_A8E6_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A8E6_b11");
#endif
label_A8E6:;
    /* $A8E6: 20 */ nes_instruction_boundary(0xA8E6, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x08E8); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA8E6, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A8E9:;
    /* $A8E9: 20 */ nes_instruction_boundary(0xA8E9, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x08EB); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA8E9, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A8EC:;
    /* $A8EC: 20 */ nes_instruction_boundary(0xA8EC, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x08EE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8758, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA8EC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A8EF:;
    /* $A8EF: 20 */ nes_instruction_boundary(0xA8EF, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x08F1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA8EF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A8F2:;
    /* $A8F2: 20 */ nes_instruction_boundary(0xA8F2, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x08F4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA8F2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A8F5:;
    /* $A8F5: 20 */ nes_instruction_boundary(0xA8F5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x08F7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9016, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA8F5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A8F8:;
    /* $A8F8: 20 */ nes_instruction_boundary(0xA8F8, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x08FA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x904A, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA8F8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A8FB:;
    /* $A8FB: 20 */ nes_instruction_boundary(0xA8FB, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x08FD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA8FB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A8FE:;
    /* $A8FE: 90 */ nes_instruction_boundary(0xA8FE, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A905; }
label_A900:;
    /* $A900: A2 */ nes_instruction_boundary(0xA900, 2); g_cpu.X = 0x91; FLAG_NZ(g_cpu.X);
label_A902:;
    /* $A902: 4C */ nes_instruction_boundary(0xA902, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_A905:;
    /* $A905: 20 */ nes_instruction_boundary(0xA905, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0907); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA905, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A908:;
    /* $A908: 90 */ nes_instruction_boundary(0xA908, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A90F; }
label_A90A:;
    /* $A90A: A2 */ nes_instruction_boundary(0xA90A, 2); g_cpu.X = 0x8F; FLAG_NZ(g_cpu.X);
label_A90C:;
    /* $A90C: 4C */ nes_instruction_boundary(0xA90C, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_A90F:;
    /* $A90F: 20 */ nes_instruction_boundary(0xA90F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0911); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA90F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A912:;
    /* $A912: 90 */ nes_instruction_boundary(0xA912, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A919; }
label_A914:;
    /* $A914: A2 */ nes_instruction_boundary(0xA914, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_A916:;
    /* $A916: 4C */ nes_instruction_boundary(0xA916, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_A919:;
    /* $A919: 4C */ nes_instruction_boundary(0xA919, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 11); return;
}

void func_82E6_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_82E6_b11");
#endif
label_82E6:;
    /* $82E6: 60 */ nes_instruction_boundary(0x82E6, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A948_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A948_b11");
#endif
label_A948:;
    /* $A948: 20 */ nes_instruction_boundary(0xA948, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x094A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x904A, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA948, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A94B:;
    /* $A94B: 20 */ nes_instruction_boundary(0xA94B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x094D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x894D, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA94B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A94E:;
    /* $A94E: 90 */ nes_instruction_boundary(0xA94E, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A955; }
label_A950:;
    /* $A950: A2 */ nes_instruction_boundary(0xA950, 2); g_cpu.X = 0x8E; FLAG_NZ(g_cpu.X);
label_A952:;
    /* $A952: 4C */ nes_instruction_boundary(0xA952, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_A955:;
    /* $A955: 20 */ nes_instruction_boundary(0xA955, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0957); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA955, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A958:;
    /* $A958: 90 */ nes_instruction_boundary(0xA958, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A95F; }
label_A95A:;
    /* $A95A: A2 */ nes_instruction_boundary(0xA95A, 2); g_cpu.X = 0x91; FLAG_NZ(g_cpu.X);
label_A95C:;
    /* $A95C: 4C */ nes_instruction_boundary(0xA95C, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_A95F:;
    /* $A95F: 20 */ nes_instruction_boundary(0xA95F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0961); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA95F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A962:;
    /* $A962: 90 */ nes_instruction_boundary(0xA962, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A969; }
label_A964:;
    /* $A964: A2 */ nes_instruction_boundary(0xA964, 2); g_cpu.X = 0x8F; FLAG_NZ(g_cpu.X);
label_A966:;
    /* $A966: 4C */ nes_instruction_boundary(0xA966, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_A969:;
    /* $A969: 20 */ nes_instruction_boundary(0xA969, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x096B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA969, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A96C:;
    /* $A96C: 90 */ nes_instruction_boundary(0xA96C, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A973; }
label_A96E:;
    /* $A96E: A2 */ nes_instruction_boundary(0xA96E, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_A970:;
    /* $A970: 4C */ nes_instruction_boundary(0xA970, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_A973:;
    /* $A973: 4C */ nes_instruction_boundary(0xA973, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 11); return;
}

void func_8948_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8948_b11");
#endif
label_8948:;
    /* $8948: 20 */ nes_instruction_boundary(0x8948, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x094A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x98C3, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8948, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_894B:;
    /* $894B: A0 */ nes_instruction_boundary(0x894B, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_894D:;
    /* $894D: A5 */ nes_instruction_boundary(0x894D, 3); g_cpu.A = nes_read(0xE6); FLAG_NZ(g_cpu.A);
label_894F:;
    /* $894F: 3D */ nes_instruction_boundary(0x894F, 4); g_cpu.A &= nes_read((0x8001 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8952:;
    /* $8952: D0 */ nes_instruction_boundary(0x8952, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_895D; }
label_8954:;
    /* $8954: C8 */ nes_instruction_boundary(0x8954, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8955:;
    /* $8955: A5 */ nes_instruction_boundary(0x8955, 3); g_cpu.A = nes_read(0xE6); FLAG_NZ(g_cpu.A);
label_8957:;
    /* $8957: 3D */ nes_instruction_boundary(0x8957, 4); g_cpu.A &= nes_read((0x8000 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_895A:;
    /* $895A: F0 */ nes_instruction_boundary(0x895A, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_895D; }
label_895C:;
    /* $895C: C8 */ nes_instruction_boundary(0x895C, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_895D:;
    /* $895D: 8C */ nes_instruction_boundary(0x895D, 4); nes_write(0x05BC, g_cpu.Y);
label_8960:;
    /* $8960: A9 */ nes_instruction_boundary(0x8960, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8962:;
    /* $8962: 8D */ nes_instruction_boundary(0x8962, 4); nes_write(0x05BB, g_cpu.A);
label_8965:;
    /* $8965: 60 */ nes_instruction_boundary(0x8965, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A90B_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A90B_b11");
#endif
label_A90B:;
    /* $A90B: 8F */ nes_instruction_boundary(0xA90B, 4); nes_write(0xE84C, g_cpu.A & g_cpu.X); /* SAX */
label_A90E:;
    /* $A90E: 8C */ nes_instruction_boundary(0xA90E, 4); nes_write(0x1520, g_cpu.Y);
label_A911:;
    /* $A911: 8A */ nes_instruction_boundary(0xA911, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_A912:;
    /* $A912: 90 */ nes_instruction_boundary(0xA912, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A919; }
label_A914:;
    /* $A914: A2 */ nes_instruction_boundary(0xA914, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_A916:;
    /* $A916: 4C */ nes_instruction_boundary(0xA916, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_A919:;
    /* $A919: 4C */ nes_instruction_boundary(0xA919, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 11); return;
}

void func_A5A0_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A5A0_b11");
#endif
label_A5A0:;
    /* $A5A0: 89 */ nes_instruction_boundary(0xA5A0, 2); /* NOP */
label_A5A2:;
    /* $A5A2: 05 */ nes_instruction_boundary(0xA5A2, 3); g_cpu.A |= nes_read(0xA2); FLAG_NZ(g_cpu.A);
label_A5A4:;
    /* $A5A4: 01 */ nes_instruction_boundary(0xA5A4, 6); g_cpu.A |= nes_read(nes_read16zp((0x4C + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A5A6:;
    /* $A5A6: E8 */ nes_instruction_boundary(0xA5A6, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_A5A7:;
    /* $A5A7: 8C */ nes_instruction_boundary(0xA5A7, 4); nes_write(0x5B4C, g_cpu.Y);
label_A5AA:;
    /* $A5AA: 80 */ nes_instruction_boundary(0xA5AA, 2); /* NOP */
label_A5AC:;
    /* $A5AC: E1 */ nes_instruction_boundary(0xA5AC, 6); { uint8_t m=nes_read(nes_read16zp((0x05 + g_cpu.X) & 0xFF)); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A5AE:;
    /* $A5AE: 05 */ nes_instruction_boundary(0xA5AE, 3); g_cpu.A |= nes_read(0x11); FLAG_NZ(g_cpu.A);
label_A5B0:;
    /* $A5B0: E4 */ nes_instruction_boundary(0xA5B0, 3); { uint8_t m=nes_read(0x05); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A5B2:;
    /* $A5B2: FF */ nes_instruction_boundary(0xA5B2, 7); { uint16_t a=(0xCC08 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A5B5:;
    /* $A5B5: A5 */ nes_instruction_boundary(0xA5B5, 3); g_cpu.A = nes_read(0x17); FLAG_NZ(g_cpu.A);
label_A5B7:;
    /* $A5B7: D0 */ nes_instruction_boundary(0xA5B7, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); goto label_A604; }
label_A5B9:;
    /* $A5B9: DE */ nes_instruction_boundary(0xA5B9, 7); { uint16_t a=(0xD055 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A5BC:;
    /* $A5BC: 52 */ nes_instruction_boundary(0xA5BC, 2); /* ILLEGAL $52 — skip 1 */
label_A5BD:;
    /* $A5BD: 99 */ nes_instruction_boundary(0xA5BD, 5); nes_write((0x0000 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A5C0:;
    /* $A5C0: 00 */ nes_instruction_boundary(0xA5C0, 7); nes_brk_executed(0xA5C0); return;
label_A5C1:;
    /* $A5C1: 00 */ nes_instruction_boundary(0xA5C1, 7); nes_brk_executed(0xA5C1); return;
label_A5C2:;
    /* $A5C2: D0 */ nes_instruction_boundary(0xA5C2, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xA5A0, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A5A0;
    }
label_A5C4:;
    /* $A5C4: 8F */ nes_instruction_boundary(0xA5C4, 4); nes_write(0xD022, g_cpu.A & g_cpu.X); /* SAX */
label_A5C7:;
    /* $A5C7: 5C */ nes_instruction_boundary(0xA5C7, 4); (void)nes_read((0x4088 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A5CA:;
    /* $A5CA: FD */ nes_instruction_boundary(0xA5CA, 4); { uint8_t m=nes_read((0xA009 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A5CD:;
    /* $A5CD: 10 */ nes_instruction_boundary(0xA5CD, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x05EF), 11); return; }
label_A5CF:;
    /* $A5CF: BA */ nes_instruction_boundary(0xA5CF, 2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_A5D0:;
    /* $A5D0: 87 */ nes_instruction_boundary(0xA5D0, 3); nes_write(0x20, g_cpu.A & g_cpu.X); /* SAX */
label_A5D2:;
    /* $A5D2: CD */ nes_instruction_boundary(0xA5D2, 4); { uint8_t m=nes_read(0x2095); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A5D5:;
    /* $A5D5: 21 */ nes_instruction_boundary(0xA5D5, 6); g_cpu.A &= nes_read(nes_read16zp((0x90 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A5D7:;
    /* $A5D7: 20 */ nes_instruction_boundary(0xA5D7, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05D9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BAB, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA5D7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A5DA:;
    /* $A5DA: 90 */ nes_instruction_boundary(0xA5DA, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A5E1; }
label_A5DC:;
    /* $A5DC: A2 */ nes_instruction_boundary(0xA5DC, 2); g_cpu.X = 0x7C; FLAG_NZ(g_cpu.X);
label_A5DE:;
    /* $A5DE: 4C */ nes_instruction_boundary(0xA5DE, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_A5E1:;
    /* $A5E1: 20 */ nes_instruction_boundary(0xA5E1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05E3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B06, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA5E1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A5E4:;
    /* $A5E4: 90 */ nes_instruction_boundary(0xA5E4, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A5EB; }
label_A5E6:;
    /* $A5E6: A2 */ nes_instruction_boundary(0xA5E6, 2); g_cpu.X = 0x8D; FLAG_NZ(g_cpu.X);
label_A5E8:;
    /* $A5E8: 4C */ nes_instruction_boundary(0xA5E8, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_A5EB:;
    /* $A5EB: 20 */ nes_instruction_boundary(0xA5EB, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05ED); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA5EB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A5EE:;
    /* $A5EE: 90 */ nes_instruction_boundary(0xA5EE, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A5F5; }
label_A5F0:;
    /* $A5F0: A2 */ nes_instruction_boundary(0xA5F0, 2); g_cpu.X = 0x92; FLAG_NZ(g_cpu.X);
label_A5F2:;
    /* $A5F2: 4C */ nes_instruction_boundary(0xA5F2, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_A5F5:;
    /* $A5F5: 4C */ nes_instruction_boundary(0xA5F5, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 11); return;
label_A604:;
    /* $A604: 06 */ nes_instruction_boundary(0xA604, 5); { uint16_t a=0x10; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A606:;
    /* $A606: 17 */ nes_instruction_boundary(0xA606, 6); { uint16_t a=(0x10 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A608:;
    /* $A608: A0 */ nes_instruction_boundary(0xA608, 2); g_cpu.Y = 0xA0; FLAG_NZ(g_cpu.Y);
label_A60A:;
    /* $A60A: 0F */ nes_instruction_boundary(0xA60A, 6); { uint16_t a=0xBA20; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A60D:;
    /* $A60D: 87 */ nes_instruction_boundary(0xA60D, 3); nes_write(0x20, g_cpu.A & g_cpu.X); /* SAX */
label_A60F:;
    /* $A60F: CD */ nes_instruction_boundary(0xA60F, 4); { uint8_t m=nes_read(0x2095); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A612:;
    /* $A612: 21 */ nes_instruction_boundary(0xA612, 6); g_cpu.A &= nes_read(nes_read16zp((0x90 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A614:;
    /* $A614: 4C */ nes_instruction_boundary(0xA614, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 11); return;
label_A617:; return;
label_A619:; return;
label_A61B:; return;
label_A61D:; return;
label_A620:; return;
label_A622:; return;
label_A624:; return;
label_A627:; return;
label_A62A:; return;
label_A62C:; return;
label_A62F:; return;
label_A632:; return;
label_A635:; return;
label_A638:; return;
label_A63A:; return;
label_A63C:; return;
label_A63F:; return;
label_A642:; return;
label_A644:; return;
label_A646:; return;
label_A649:; return;
label_A64C:; return;
label_A64E:; return;
label_A650:; return;
label_A653:; return;
label_A656:; return;
label_A658:; return;
label_A65A:; return;
label_A65D:; return;
label_A660:; return;
label_A668:; return;
label_A66A:; return;
label_A66C:; return;
label_A66E:; return;
label_A670:; return;
label_A672:; return;
label_A675:; return;
label_A676:; return;
label_A678:; return;
label_A67A:; return;
label_A67D:; return;
label_A67F:; return;
label_A681:; return;
label_A683:; return;
label_A684:; return;
label_A685:; return;
label_A688:; return;
label_A68A:; return;
label_A68D:; return;
label_A690:; return;
label_A692:; return;
label_A695:; return;
label_A698:; return;
label_A69B:; return;
label_A69E:; return;
label_A6A1:; return;
label_A6A3:; return;
label_A6A5:; return;
label_A6A8:; return;
label_A6AB:; return;
label_A6AD:; return;
label_A6AF:; return;
label_A6B2:; return;
label_A6B5:; return;
label_A6B7:; return;
label_A6B9:; return;
label_A6BC:; return;
label_A6BD:; return;
label_A6C0:; return;
label_A6C2:; return;
label_A6C3:; return;
label_A6C5:; return;
label_A6C6:; return;
label_A6C9:; return;
label_A6CC:; return;
label_A6CE:; return;
label_A6D1:; return;
label_A6D4:; return;
label_A6D7:; return;
label_A6D9:; return;
label_A6DB:; return;
label_A6DE:; return;
label_A6E1:; return;
label_A6E3:; return;
label_A6E4:; return;
label_A6E5:; return;
label_A6E8:; return;
label_A6EA:; return;
label_A6EC:; return;
label_A6EE:; return;
label_A6F0:; return;
label_A6F3:; return;
label_A6F5:; return;
label_A6F7:; return;
label_A6F9:; return;
label_A6FA:; return;
label_A6FC:; return;
label_A6FE:; return;
label_A701:; return;
label_A702:; return;
label_A703:; return;
label_A706:; return;
label_A708:; return;
label_A70A:; return;
label_A70C:; return;
label_A70D:; return;
label_A70F:; return;
label_A712:; return;
label_A715:; return;
label_A717:; return;
label_A71A:; return;
label_A71B:; return;
label_A71D:; return;
label_A71E:; return;
label_A721:; return;
label_A723:; return;
label_A725:; return;
label_A728:; return;
label_A72A:; return;
label_A72C:; return;
label_A72F:; return;
label_A731:; return;
label_A734:; return;
label_A736:; return;
label_A738:; return;
label_A73B:; return;
label_A73E:; return;
label_A741:; return;
label_A744:; return;
label_A747:; return;
label_A74A:; return;
label_A74C:; return;
label_A74E:; return;
label_A750:; return;
label_A752:; return;
label_A754:; return;
label_A756:; return;
label_A758:; return;
label_A75A:; return;
label_A75C:; return;
label_A75E:; return;
label_A761:; return;
label_A762:; return;
label_A763:; return;
label_A766:; return;
label_A769:; return;
label_A76C:; return;
label_A76F:; return;
label_A772:; return;
label_A773:; return;
label_A775:; return;
label_A777:; return;
label_A778:; return;
label_A77B:; return;
label_A77C:; return;
label_A77F:; return;
label_A780:; return;
label_A783:; return;
label_A786:; return;
label_A788:; return;
label_A78B:; return;
label_A78E:; return;
label_A790:; return;
label_A793:; return;
label_A795:; return;
label_A797:; return;
label_A799:; return;
label_A79C:; return;
label_A79E:; return;
label_A7A0:; return;
label_A7A2:; return;
label_A7A5:; return;
label_A7A8:; return;
label_A7AA:; return;
label_A7AC:; return;
label_A7AE:; return;
label_A7B1:; return;
label_A7B3:; return;
label_A7B5:; return;
label_A7B8:; return;
label_A7BA:; return;
label_A7BC:; return;
label_A7BF:; return;
label_A7C1:; return;
label_A7C2:; return;
label_A7C3:; return;
label_A7C5:; return;
label_A7C7:; return;
label_A7C8:; return;
label_A7CB:; return;
label_A7CC:; return;
label_A7CF:; return;
label_A7D0:; return;
label_A7D2:; return;
label_A7D4:; return;
label_A7D6:; return;
label_A7D7:; return;
label_A7DA:; return;
label_A7DD:; return;
label_A7DF:; return;
label_A7E0:; return;
label_A7E3:; return;
label_A7E5:; return;
label_A7E7:; return;
label_A7E9:; return;
label_A7EB:; return;
label_A7EC:; return;
label_A7EE:; return;
label_A7F0:; return;
label_A7F2:; return;
label_A7F3:; return;
label_A7F4:; return;
label_A7F6:; return;
label_A7F8:; return;
label_A7FB:; return;
label_A7FE:; return;
label_A801:; return;
label_A804:; return;
label_A807:; return;
label_A80A:; return;
label_A80D:; return;
label_A810:; return;
label_A812:; return;
label_A814:; return;
label_A817:; return;
label_A81A:; return;
label_A81C:; return;
label_A81E:; return;
label_A821:; return;
label_A824:; return;
label_A827:; return;
label_A82A:; return;
label_A82C:; return;
label_A82E:; return;
label_A831:; return;
label_A834:; return;
label_A837:; return;
label_A839:; return;
label_A83A:; return;
label_A83C:; return;
label_A83D:; return;
label_A840:; return;
label_A842:; return;
label_A845:; return;
label_A847:; return;
label_A84A:; return;
label_A84B:; return;
label_A84C:; return;
label_A84D:; return;
label_A850:; return;
label_A853:; return;
label_A855:; return;
label_A858:; return;
label_A859:; return;
label_A85A:; return;
label_A85B:; return;
label_A85C:; return;
label_A85D:; return;
label_A85E:; return;
label_A85F:; return;
label_A860:; return;
label_A861:; return;
label_A862:; return;
label_A863:; return;
label_A864:; return;
label_A865:; return;
label_A866:; return;
label_A867:; return;
label_A868:; return;
label_A869:; return;
label_A86A:; return;
label_A86B:; return;
label_A86C:; return;
label_A86D:; return;
label_A86E:; return;
label_A86F:; return;
label_A871:; return;
label_A872:; return;
label_A874:; return;
label_A876:; return;
label_A878:; return;
label_A879:; return;
label_A87A:; return;
label_A87D:; return;
label_A87F:; return;
label_A882:; return;
label_A884:; return;
label_A886:; return;
label_A887:; return;
label_A888:; return;
label_A889:; return;
label_A88B:; return;
label_A88D:; return;
label_A890:; return;
label_A892:; return;
label_A894:; return;
label_A897:; return;
label_A899:; return;
label_A89B:; return;
label_A89D:; return;
label_A89F:; return;
label_A8A1:; return;
label_A8A3:; return;
label_A8A5:; return;
label_A8A8:; return;
label_A8AB:; return;
label_A8AE:; return;
label_A8B1:; return;
label_A8B4:; return;
label_A8B7:; return;
label_A8BA:; return;
label_A8BD:; return;
label_A8C0:; return;
label_A8C2:; return;
label_A8C4:; return;
label_A8C7:; return;
label_A8DF:; return;
label_A8E0:; return;
label_A8E3:; return;
label_A8E6:; return;
label_A8E9:; return;
label_A8EC:; return;
label_A8EF:; return;
label_A8F2:; return;
label_A8F5:; return;
label_A8F8:; return;
label_A8FB:; return;
label_A8FE:; return;
label_A900:; return;
label_A902:; return;
label_A905:; return;
label_A908:; return;
label_A90A:; return;
label_A90C:; return;
label_A90F:; return;
label_A912:; return;
label_A914:; return;
label_A916:; return;
label_A919:; return;
label_A91C:; return;
label_A91E:; return;
label_A920:; return;
label_A921:; return;
label_A924:; return;
label_A926:; return;
label_A928:; return;
label_A92A:; return;
label_A92C:; return;
label_A92E:; return;
label_A930:; return;
label_A933:; return;
label_A936:; return;
label_A939:; return;
label_A93C:; return;
label_A93F:; return;
label_A942:; return;
label_A945:; return;
label_A948:; return;
label_A94B:; return;
label_A94E:; return;
label_A950:; return;
label_A952:; return;
label_A955:; return;
label_A958:; return;
label_A95A:; return;
label_A95C:; return;
label_A95F:; return;
label_A962:; return;
label_A964:; return;
label_A966:; return;
label_A969:; return;
label_A96C:; return;
label_A96E:; return;
label_A970:; return;
label_A973:; return;
label_A992:; return;
label_A995:; return;
label_A998:; return;
label_A99B:; return;
label_A99E:; return;
label_A9A1:; return;
label_A9A4:; return;
label_A9A7:; return;
label_A9AA:; return;
label_A9AC:; return;
label_A9AE:; return;
label_A9B1:; return;
label_A9B4:; return;
label_A9B6:; return;
label_A9B8:; return;
label_A9BB:; return;
label_A9BE:; return;
label_A9C0:; return;
label_A9C2:; return;
label_A9C5:; return;
label_A9C8:; return;
label_A9CA:; return;
label_A9CC:; return;
label_A9CD:; return;
label_A9CF:; return;
label_A9D1:; return;
label_A9D2:; return;
label_A9D5:; return;
label_A9D7:; return;
label_A9D9:; return;
label_A9DC:; return;
label_A9DF:; return;
label_A9E1:; return;
label_A9E3:; return;
label_A9E4:; return;
label_A9E7:; return;
label_A9E8:; return;
label_A9EA:; return;
label_A9EC:; return;
label_A9EE:; return;
label_A9EF:; return;
label_A9F1:; return;
label_A9F2:; return;
label_A9F5:; return;
label_A9F8:; return;
label_A9FA:; return;
label_A9FB:; return;
label_A9FD:; return;
label_AA00:; return;
label_AA02:; return;
label_AA05:; return;
label_AA08:; return;
label_AA0B:; return;
label_AA0D:; return;
label_AA0F:; return;
label_AA12:; return;
label_AA24:; return;
label_AA26:; return;
label_AA28:; return;
label_AA2A:; return;
label_AA2B:; return;
label_AA2C:; return;
label_AA2D:; return;
label_AA2F:; return;
label_AA30:; return;
label_AA32:; return;
label_AA35:; return;
label_AA38:; return;
label_AA3B:; return;
label_AA3E:; return;
label_AA41:; return;
label_AA43:; return;
label_AA45:; return;
label_AA48:; return;
label_AA4B:; return;
label_AA4D:; return;
label_AA4F:; return;
label_AA52:; return;
label_AA55:; return;
label_AA57:; return;
label_AA59:; return;
label_AA5C:; return;
label_AA5F:; return;
label_AA61:; return;
label_AA63:; return;
label_AA66:; return;
label_AA69:; return;
label_AA6B:; return;
label_AA6D:; return;
label_AA70:; return;
label_AA73:; return;
label_AA75:; return;
label_AA77:; return;
label_AA7A:; return;
label_AA7D:; return;
label_AA7F:; return;
label_AA81:; return;
label_AA83:; return;
label_AA85:; return;
label_AA86:; return;
label_AA89:; return;
label_AA8B:; return;
label_AA8E:; return;
label_AA90:; return;
label_AA92:; return;
label_AA94:; return;
label_AA97:; return;
label_AA98:; return;
label_AA9A:; return;
label_AA9C:; return;
label_AA9E:; return;
label_AAA1:; return;
label_AAA2:; return;
label_AAA3:; return;
label_AAA6:; return;
label_AAA7:; return;
label_AAA8:; return;
label_AAA9:; return;
label_AAAA:; return;
label_AAAC:; return;
label_AAAD:; return;
label_AAAF:; return;
label_AAB2:; return;
label_AAB4:; return;
label_AAB6:; return;
label_AAB8:; return;
label_AABA:; return;
label_AABD:; return;
label_AAC0:; return;
label_AAC3:; return;
label_AAC6:; return;
label_AAC7:; return;
label_AAC8:; return;
label_AACA:; return;
label_AACB:; return;
label_AACD:; return;
label_AAD0:; return;
label_AAD3:; return;
label_AAD6:; return;
label_AAD9:; return;
label_AADB:; return;
label_AADD:; return;
label_AAE0:; return;
label_AAE3:; return;
label_AAE5:; return;
label_AAE7:; return;
label_AAEA:; return;
label_AAED:; return;
label_AAEF:; return;
label_AAF1:; return;
label_AAF4:; return;
label_AAF7:; return;
label_AAF9:; return;
label_AAFB:; return;
label_AAFE:; return;
label_AB01:; return;
label_AB03:; return;
label_AB05:; return;
label_AB08:; return;
label_AB0B:; return;
label_AB0D:; return;
label_AB0F:; return;
label_AB12:; return;
label_AB15:; return;
label_AB17:; return;
label_AB19:; return;
label_AB1C:; return;
label_AB1F:; return;
label_AB21:; return;
label_AB23:; return;
label_AB26:; return;
label_AB29:; return;
label_AB2B:; return;
label_AB2D:; return;
label_AB30:; return;
label_AB33:; return;
label_AB35:; return;
label_AB37:; return;
label_AB39:; return;
label_AB3B:; return;
label_AB3C:; return;
label_AB3E:; return;
label_AB40:; return;
label_AB42:; return;
label_AB45:; return;
label_AB47:; return;
label_AB49:; return;
label_AB4B:; return;
label_AB4D:; return;
label_AB4F:; return;
label_AB52:; return;
label_AB54:; return;
label_AB55:; return;
label_AB56:; return;
label_AB59:; return;
label_AB5B:; return;
label_AB5D:; return;
label_AB5E:; return;
label_AB60:; return;
label_AB62:; return;
label_AB63:; return;
label_AB64:; return;
label_AB66:; return;
label_AB67:; return;
label_AB68:; return;
label_AB6A:; return;
label_AB6C:; return;
label_AB6E:; return;
label_AB71:; return;
label_AB74:; return;
label_AB77:; return;
label_AB7A:; return;
label_AB7D:; return;
label_AB80:; return;
label_AB83:; return;
label_AB85:; return;
label_AB87:; return;
label_AB8A:; return;
label_AB8D:; return;
label_AB90:; return;
label_AB92:; return;
label_AB94:; return;
label_AB97:; return;
label_AB9A:; return;
label_AB9C:; return;
label_AB9E:; return;
label_ABA1:; return;
label_ABA4:; return;
label_ABA6:; return;
label_ABA8:; return;
label_ABAB:; return;
label_ABAE:; return;
label_ABB0:; return;
label_ABB2:; return;
label_ABB5:; return;
label_ABB8:; return;
label_ABBA:; return;
label_ABBC:; return;
label_ABBF:; return;
label_ABC2:; return;
label_ABC4:; return;
label_ABC5:; return;
label_ABC7:; return;
label_ABCA:; return;
label_ABCC:; return;
label_ABCE:; return;
label_ABD0:; return;
label_ABD2:; return;
label_ABD4:; return;
label_ABD5:; return;
label_ABD6:; return;
label_ABD9:; return;
label_ABDC:; return;
label_ABDF:; return;
label_ABE2:; return;
label_ABE5:; return;
label_ABE8:; return;
label_ABEA:; return;
label_ABEC:; return;
label_ABEE:; return;
label_ABF0:; return;
label_ABF2:; return;
label_ABF3:; return;
label_ABF4:; return;
label_ABF6:; return;
label_ABF8:; return;
label_ABFA:; return;
label_ABFB:; return;
label_ABFD:; return;
label_ABFF:; return;
label_AC01:; return;
label_AC03:; return;
label_AC05:; return;
label_AC07:; return;
label_AC0A:; return;
label_AC0B:; return;
label_AC0E:; return;
label_AC11:; return;
label_AC13:; return;
label_AC15:; return;
label_AC18:; return;
label_AC1A:; return;
label_AC1C:; return;
label_AC1E:; return;
label_AC21:; return;
label_AC23:; return;
label_AC25:; return;
label_AC28:; return;
label_AC2B:; return;
label_AC2E:; return;
label_AC30:; return;
label_AC83:; return;
label_AC86:; return;
label_AC87:; return;
label_AC88:; return;
label_AC8B:; return;
label_AC8C:; return;
label_AC8D:; return;
label_AC90:; return;
label_AC93:; return;
label_AC95:; return;
label_AC97:; return;
label_AC9A:; return;
label_AC9B:; return;
label_AC9E:; return;
label_ACA0:; return;
label_ACA2:; return;
label_ACA5:; return;
label_ACA8:; return;
label_ACAA:; return;
label_ACAC:; return;
label_ACAE:; return;
label_ACB1:; return;
label_ACB4:; return;
label_ACB7:; return;
label_ACBA:; return;
label_ACBD:; return;
label_ACBE:; return;
label_ACC1:; return;
label_ACC3:; return;
label_ACC6:; return;
label_ACC9:; return;
label_ACCB:; return;
label_ACCC:; return;
label_ACCF:; return;
label_ACD1:; return;
label_ACD4:; return;
label_ACD7:; return;
label_ACDA:; return;
label_ACDB:; return;
label_ACDE:; return;
label_ACE1:; return;
label_ACE4:; return;
label_ACE5:; return;
label_ACE8:; return;
label_ACE9:; return;
label_ACEC:; return;
label_ACEE:; return;
label_ACF1:; return;
label_ACF4:; return;
label_ACF6:; return;
label_ACF8:; return;
label_ACFA:; return;
label_ACFD:; return;
label_AD00:; return;
label_AD02:; return;
label_AD05:; return;
label_AD07:; return;
label_AD09:; return;
label_AD0B:; return;
label_AD0D:; return;
label_AD10:; return;
label_AD12:; return;
label_AD14:; return;
label_AD16:; return;
label_AD19:; return;
label_AD1C:; return;
label_AD1E:; return;
label_AD20:; return;
label_AD23:; return;
label_AD26:; return;
label_AD28:; return;
label_AD2A:; return;
label_AD2B:; return;
label_AD2D:; return;
label_AD30:; return;
label_AD32:; return;
label_AD35:; return;
label_AD36:; return;
label_AD38:; return;
label_AD3A:; return;
label_AD3B:; return;
label_AD3E:; return;
label_AD41:; return;
label_AD43:; return;
label_AD45:; return;
label_AD48:; return;
label_AD4B:; return;
label_AD4D:; return;
label_AD4F:; return;
label_AD52:; return;
label_AD55:; return;
label_AD57:; return;
label_AD59:; return;
label_AD5C:; return;
label_AD5F:; return;
label_AD61:; return;
label_AD63:; return;
label_AD66:; return;
label_AD69:; return;
label_AD6B:; return;
label_AD6D:; return;
label_AD70:; return;
label_AD73:; return;
label_AD75:; return;
label_AD77:; return;
label_AD7A:; return;
label_AD7D:; return;
label_AD7F:; return;
label_AD81:; return;
label_AD84:; return;
label_AD87:; return;
label_AD89:; return;
label_AD8B:; return;
label_AD8E:; return;
label_AD91:; return;
label_AD93:; return;
label_AD95:; return;
label_AD98:; return;
label_AD9B:; return;
label_AD9D:; return;
label_AD9F:; return;
label_ADA2:; return;
label_ADA5:; return;
label_ADA7:; return;
label_ADA9:; return;
label_ADAC:; return;
label_ADAF:; return;
label_ADB1:; return;
label_ADB3:; return;
label_ADB6:; return;
label_ADB9:; return;
label_ADBB:; return;
label_ADBE:; return;
label_ADBF:; return;
label_ADC2:; return;
label_ADC4:; return;
label_ADC6:; return;
label_ADC8:; return;
label_ADC9:; return;
label_ADCB:; return;
label_ADCD:; return;
label_ADCF:; return;
label_ADD0:; return;
label_ADD1:; return;
label_ADD4:; return;
label_ADD6:; return;
label_ADD8:; return;
label_ADDA:; return;
label_ADDC:; return;
label_ADDF:; return;
label_ADE2:; return;
label_ADE4:; return;
label_ADE7:; return;
label_ADE8:; return;
label_ADEA:; return;
label_ADEC:; return;
label_ADED:; return;
label_AE06:; return;
label_AE07:; return;
label_AE09:; return;
label_AE0B:; return;
label_AE0E:; return;
label_AE11:; return;
label_AE13:; return;
label_AE15:; return;
label_AE18:; return;
label_AE1B:; return;
label_AE1D:; return;
label_AE1F:; return;
label_AE22:; return;
label_AE25:; return;
label_AE27:; return;
label_AE29:; return;
label_AE2C:; return;
label_AE2F:; return;
label_AE31:; return;
label_AE33:; return;
label_AE36:; return;
label_AE39:; return;
label_AE3B:; return;
label_AE3D:; return;
label_AE40:; return;
label_AE43:; return;
label_AE45:; return;
label_AE47:; return;
label_AE4A:; return;
label_AE4D:; return;
label_AE4F:; return;
label_AE51:; return;
label_AE54:; return;
label_AE57:; return;
label_AE59:; return;
label_AE5B:; return;
label_AE5E:; return;
label_AE61:; return;
label_AE63:; return;
label_AE65:; return;
label_AE67:; return;
label_AE6A:; return;
label_AE6D:; return;
label_AE6F:; return;
label_AE72:; return;
label_AE73:; return;
label_AE76:; return;
label_AE78:; return;
label_AE7A:; return;
label_AE7D:; return;
label_AE80:; return;
label_AE81:; return;
label_AE83:; return;
label_AE85:; return;
label_AE86:; return;
label_AEB2:; return;
label_AEB5:; return;
label_AEB7:; return;
label_AEB9:; return;
label_AEBC:; return;
label_AEBE:; return;
label_AEBF:; return;
label_AEC1:; return;
label_AEC3:; return;
label_AEC6:; return;
label_AEC8:; return;
label_AECA:; return;
label_AECD:; return;
label_AED0:; return;
label_AED3:; return;
label_AED5:; return;
label_AED8:; return;
label_AED9:; return;
label_AEDC:; return;
label_AEDF:; return;
label_AEE0:; return;
label_AEE2:; return;
label_AEE4:; return;
label_AEE7:; return;
label_AEE9:; return;
label_AEEC:; return;
label_AEEF:; return;
label_AEF2:; return;
label_AEF5:; return;
label_AEF8:; return;
label_AEFB:; return;
label_AEFE:; return;
label_AF01:; return;
label_AF03:; return;
label_AF05:; return;
label_AF08:; return;
label_AF0B:; return;
label_AF0D:; return;
label_AF0F:; return;
label_AF12:; return;
label_AF15:; return;
label_AF17:; return;
label_AF19:; return;
label_AF1A:; return;
label_AF1B:; return;
label_AF1E:; return;
label_AF21:; return;
label_AF23:; return;
label_AF26:; return;
label_AF29:; return;
label_AF2B:; return;
label_AF2D:; return;
label_AF30:; return;
label_AF33:; return;
label_AF35:; return;
label_AF37:; return;
label_AF3A:; return;
label_AF3D:; return;
label_AF40:; return;
label_AF42:; return;
label_AF44:; return;
label_AF45:; return;
label_AF47:; return;
label_AF49:; return;
label_AF4B:; return;
label_AF4C:; return;
label_AF4E:; return;
label_AF50:; return;
label_AF52:; return;
label_AF54:; return;
label_AF56:; return;
label_AF58:; return;
label_AF5A:; return;
label_AF5D:; return;
label_AF60:; return;
label_AF62:; return;
label_AF65:; return;
label_AF68:; return;
label_AF6B:; return;
label_AF6E:; return;
label_AF71:; return;
label_AF74:; return;
label_AF77:; return;
label_AF7A:; return;
label_AF7D:; return;
label_AF7F:; return;
label_AF81:; return;
label_AF84:; return;
label_AF87:; return;
label_AF89:; return;
label_AF8B:; return;
label_AF8E:; return;
label_AF91:; return;
label_AF93:; return;
label_AF95:; return;
label_AF98:; return;
label_AF9B:; return;
label_AF9D:; return;
label_AF9F:; return;
label_AFA2:; return;
label_AFA5:; return;
label_AFA7:; return;
label_AFA9:; return;
label_AFAC:; return;
label_AFAF:; return;
label_AFB1:; return;
label_AFB3:; return;
label_AFB6:; return;
label_AFB9:; return;
label_AFBB:; return;
label_AFBD:; return;
label_AFC0:; return;
label_AFC3:; return;
label_AFC5:; return;
label_AFC7:; return;
label_AFCA:; return;
label_AFCD:; return;
label_AFCF:; return;
label_AFD1:; return;
label_AFD4:; return;
label_AFD7:; return;
label_AFD9:; return;
label_AFDB:; return;
label_AFDD:; return;
label_AFE0:; return;
label_AFE3:; return;
label_AFE5:; return;
label_AFE8:; return;
label_AFEB:; return;
label_AFEE:; return;
label_AFF1:; return;
label_AFF4:; return;
label_AFF7:; return;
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
label_B02A:; return;
label_B02C:; return;
label_B02F:; return;
label_B032:; return;
label_B034:; return;
label_B036:; return;
label_B039:; return;
label_B03C:; return;
label_B03E:; return;
label_B040:; return;
label_B043:; return;
label_B046:; return;
label_B048:; return;
label_B04A:; return;
label_B04D:; return;
label_B050:; return;
label_B052:; return;
label_B054:; return;
label_B056:; return;
label_B059:; return;
label_B05B:; return;
label_B05C:; return;
label_B05D:; return;
label_B05E:; return;
label_B060:; return;
label_B062:; return;
label_B063:; return;
label_B064:; return;
label_B067:; return;
label_B069:; return;
label_B06B:; return;
label_B06D:; return;
label_B06E:; return;
label_B071:; return;
label_B074:; return;
label_B077:; return;
label_B07A:; return;
label_B07D:; return;
label_B080:; return;
label_B083:; return;
label_B086:; return;
label_B088:; return;
label_B08A:; return;
label_B08D:; return;
label_B090:; return;
label_B092:; return;
label_B094:; return;
label_B097:; return;
label_B09A:; return;
label_B09C:; return;
label_B09E:; return;
label_B09F:; return;
label_B0A0:; return;
label_B0A3:; return;
label_B0A4:; return;
label_B0A6:; return;
label_B0A8:; return;
label_B0AB:; return;
label_B0AE:; return;
label_B0B0:; return;
label_B0B2:; return;
label_B0B5:; return;
label_B0B8:; return;
label_B0BA:; return;
label_B0BC:; return;
label_B0BE:; return;
label_B0C1:; return;
label_B0C3:; return;
label_B0C5:; return;
label_B0C7:; return;
label_B0C8:; return;
label_B0CB:; return;
label_B0CC:; return;
label_B0CE:; return;
label_B0D0:; return;
label_B0D3:; return;
label_B0D6:; return;
label_B0D8:; return;
label_B0DA:; return;
label_B0DD:; return;
label_B0E0:; return;
label_B0E2:; return;
label_B0E4:; return;
label_B0E6:; return;
label_B0E8:; return;
label_B0E9:; return;
label_B0EB:; return;
label_B0ED:; return;
label_B0EF:; return;
label_B0F1:; return;
label_B0F2:; return;
label_B0F5:; return;
label_B0F6:; return;
label_B0F7:; return;
label_B0F9:; return;
label_B0FC:; return;
label_B0FF:; return;
label_B102:; return;
label_B104:; return;
label_B105:; return;
label_B107:; return;
label_B10A:; return;
label_B10C:; return;
label_B10F:; return;
label_B111:; return;
label_B113:; return;
label_B116:; return;
label_B119:; return;
label_B11B:; return;
label_B11D:; return;
label_B120:; return;
label_B123:; return;
label_B125:; return;
label_B127:; return;
label_B12A:; return;
label_B12D:; return;
label_B12F:; return;
label_B131:; return;
label_B132:; return;
label_B135:; return;
label_B137:; return;
label_B13A:; return;
label_B13C:; return;
label_B13D:; return;
label_B13F:; return;
label_B140:; return;
label_B143:; return;
label_B146:; return;
label_B149:; return;
label_B153:; return;
label_B156:; return;
label_B158:; return;
label_B15A:; return;
label_B15B:; return;
label_B15D:; return;
label_B160:; return;
label_B161:; return;
label_B164:; return;
label_B167:; return;
label_B16A:; return;
label_B16D:; return;
label_B16F:; return;
label_B171:; return;
label_B174:; return;
label_B177:; return;
label_B179:; return;
label_B17B:; return;
label_B17E:; return;
label_B181:; return;
label_B183:; return;
label_B185:; return;
label_B188:; return;
label_B18B:; return;
label_B18D:; return;
label_B18F:; return;
label_B192:; return;
label_B195:; return;
label_B198:; return;
label_B19B:; return;
label_B19C:; return;
label_B19E:; return;
label_B1A1:; return;
label_B1A3:; return;
label_B1A5:; return;
label_B1A7:; return;
label_B1AA:; return;
label_B1AD:; return;
label_B1AF:; return;
label_B1B2:; return;
label_B1B4:; return;
label_B1B6:; return;
label_B1B8:; return;
label_B1B9:; return;
label_B1BA:; return;
label_B1BD:; return;
label_B1BF:; return;
label_B1C2:; return;
label_B1C5:; return;
label_B1C7:; return;
label_B1CA:; return;
label_B1CD:; return;
label_B1D0:; return;
label_B1D3:; return;
label_B1D6:; return;
label_B1D8:; return;
label_B1DA:; return;
label_B1DD:; return;
label_B1E0:; return;
label_B1E2:; return;
label_B1E4:; return;
label_B1E7:; return;
label_B1EA:; return;
label_B1EC:; return;
label_B1EE:; return;
label_B1F1:; return;
label_B1F2:; return;
label_B1F5:; return;
label_B1F7:; return;
label_B1F8:; return;
label_B1FA:; return;
label_B1FB:; return;
label_B1FE:; return;
label_B201:; return;
label_B203:; return;
label_B206:; return;
label_B209:; return;
label_B20B:; return;
label_B20C:; return;
label_B20D:; return;
label_B20E:; return;
label_B210:; return;
label_B213:; return;
label_B215:; return;
label_B217:; return;
label_B218:; return;
label_B21B:; return;
label_B21C:; return;
label_B21E:; return;
label_B21F:; return;
label_B221:; return;
label_B223:; return;
label_B225:; return;
label_B228:; return;
label_B22A:; return;
label_B22C:; return;
label_B22E:; return;
label_B22F:; return;
label_B232:; return;
label_B234:; return;
label_B236:; return;
label_B237:; return;
label_B238:; return;
label_B23B:; return;
label_B23D:; return;
label_B23F:; return;
label_B241:; return;
label_B242:; return;
label_B244:; return;
label_B247:; return;
label_B24A:; return;
label_B24C:; return;
label_B24F:; return;
label_B250:; return;
label_B252:; return;
label_B253:; return;
label_B256:; return;
label_B258:; return;
label_B25A:; return;
label_B25D:; return;
label_B25F:; return;
label_B261:; return;
label_B264:; return;
label_B266:; return;
label_B269:; return;
label_B26B:; return;
label_B26D:; return;
label_B270:; return;
label_B273:; return;
label_B276:; return;
label_B279:; return;
label_B27C:; return;
label_B27F:; return;
label_B281:; return;
label_B283:; return;
label_B285:; return;
label_B287:; return;
label_B289:; return;
label_B28B:; return;
label_B28D:; return;
label_B28F:; return;
label_B291:; return;
label_B293:; return;
label_B296:; return;
label_B297:; return;
label_B298:; return;
label_B29B:; return;
label_B29E:; return;
label_B2A1:; return;
label_B2A4:; return;
label_B2A7:; return;
label_B2A8:; return;
label_B2AA:; return;
label_B2AC:; return;
label_B2AD:; return;
label_B2B0:; return;
label_B2B1:; return;
label_B2B4:; return;
label_B2B5:; return;
label_B2B8:; return;
label_B2BB:; return;
label_B2BD:; return;
label_B2C0:; return;
label_B2C3:; return;
label_B2C5:; return;
label_B2C8:; return;
label_B2CA:; return;
label_B2CC:; return;
label_B2CE:; return;
label_B2D1:; return;
label_B2D3:; return;
label_B2D5:; return;
label_B2D7:; return;
label_B2DA:; return;
label_B2DD:; return;
label_B2DF:; return;
label_B2E1:; return;
label_B2E3:; return;
label_B2E6:; return;
label_B2E8:; return;
label_B2EA:; return;
label_B2EC:; return;
label_B2EE:; return;
label_B2F1:; return;
label_B2F4:; return;
label_B2F6:; return;
label_B2F7:; return;
label_B2F8:; return;
label_B2FA:; return;
label_B2FC:; return;
label_B2FE:; return;
label_B301:; return;
label_B304:; return;
label_B305:; return;
label_B308:; return;
label_B30A:; return;
label_B30C:; return;
label_B30E:; return;
label_B310:; return;
label_B312:; return;
label_B315:; return;
label_B317:; return;
label_B318:; return;
label_B31A:; return;
label_B31C:; return;
label_B31F:; return;
label_B321:; return;
label_B323:; return;
label_B326:; return;
label_B329:; return;
label_B32B:; return;
label_B32D:; return;
label_B330:; return;
label_B333:; return;
label_B336:; return;
label_B349:; return;
label_B34A:; return;
label_B34D:; return;
label_B34E:; return;
label_B34F:; return;
label_B350:; return;
label_B353:; return;
label_B355:; return;
label_B357:; return;
label_B35A:; return;
label_B35C:; return;
label_B35E:; return;
label_B35F:; return;
label_B360:; return;
label_B362:; return;
label_B364:; return;
label_B366:; return;
label_B368:; return;
label_B36A:; return;
label_B36C:; return;
label_B36E:; return;
label_B370:; return;
label_B373:; return;
label_B375:; return;
label_B377:; return;
label_B378:; return;
label_B37B:; return;
label_B37D:; return;
label_B37E:; return;
label_B381:; return;
label_B383:; return;
label_B385:; return;
label_B386:; return;
label_B389:; return;
label_B38B:; return;
label_B38D:; return;
label_B390:; return;
label_B392:; return;
label_B393:; return;
label_B396:; return;
label_B398:; return;
label_B39A:; return;
label_B39B:; return;
label_B39D:; return;
label_B39F:; return;
label_B3A1:; return;
label_B3A4:; return;
label_B3A6:; return;
label_B3A8:; return;
label_B3A9:; return;
label_B3AC:; return;
label_B3AE:; return;
label_B3B1:; return;
label_B3B4:; return;
label_B3B6:; return;
label_B3B7:; return;
label_B3B9:; return;
label_B3BB:; return;
label_B3BD:; return;
label_B3C0:; return;
label_B3C2:; return;
label_B3C4:; return;
label_B3C5:; return;
label_B3C7:; return;
label_B3C9:; return;
label_B3CB:; return;
label_B3CE:; return;
label_B3D0:; return;
label_B3D2:; return;
label_B3D4:; return;
label_B3D6:; return;
label_B3D9:; return;
label_B3DB:; return;
label_B3DD:; return;
label_B3DF:; return;
label_B3E1:; return;
label_B3E2:; return;
label_B3E4:; return;
label_B3E6:; return;
label_B3E8:; return;
label_B3EB:; return;
label_B3EE:; return;
label_B3F1:; return;
label_B3F4:; return;
label_B3F7:; return;
label_B3FA:; return;
label_B3FD:; return;
label_B3FF:; return;
label_B401:; return;
label_B404:; return;
label_B407:; return;
label_B40A:; return;
label_B40C:; return;
label_B40E:; return;
label_B411:; return;
label_B414:; return;
label_B416:; return;
label_B418:; return;
label_B41B:; return;
label_B41E:; return;
label_B421:; return;
label_B424:; return;
label_B427:; return;
label_B428:; return;
label_B42A:; return;
label_B42B:; return;
label_B42E:; return;
label_B430:; return;
label_B433:; return;
label_B435:; return;
label_B438:; return;
label_B439:; return;
label_B43C:; return;
label_B43F:; return;
label_B441:; return;
label_B442:; return;
label_B444:; return;
label_B445:; return;
label_B448:; return;
label_B44A:; return;
label_B44C:; return;
label_B44E:; return;
label_B450:; return;
label_B452:; return;
label_B454:; return;
label_B456:; return;
label_B458:; return;
label_B45A:; return;
label_B45C:; return;
label_B45E:; return;
label_B460:; return;
label_B462:; return;
label_B465:; return;
label_B467:; return;
label_B469:; return;
label_B46A:; return;
label_B46D:; return;
label_B46F:; return;
label_B471:; return;
label_B474:; return;
label_B476:; return;
label_B479:; return;
label_B47A:; return;
label_B47C:; return;
label_B47E:; return;
label_B481:; return;
label_B483:; return;
label_B485:; return;
label_B486:; return;
label_B489:; return;
label_B48B:; return;
label_B48C:; return;
label_B48F:; return;
label_B491:; return;
label_B493:; return;
label_B496:; return;
label_B498:; return;
label_B49A:; return;
label_B49B:; return;
label_B49D:; return;
label_B49F:; return;
label_B4A1:; return;
label_B4A4:; return;
label_B4A6:; return;
label_B4A8:; return;
label_B4A9:; return;
label_B4AB:; return;
label_B4AD:; return;
label_B4AF:; return;
label_B4B2:; return;
label_B4B5:; return;
label_B4B7:; return;
label_B4B9:; return;
label_B4BB:; return;
label_B4BE:; return;
label_B4BF:; return;
label_B4C2:; return;
label_B4C5:; return;
label_B4C8:; return;
label_B4CB:; return;
label_B4CE:; return;
label_B4D1:; return;
label_B4D4:; return;
label_B4D7:; return;
label_B4DA:; return;
label_B4DD:; return;
label_B4DF:; return;
label_B4E1:; return;
label_B4E4:; return;
label_B4FA:; return;
label_B4FC:; return;
label_B4FD:; return;
label_B500:; return;
label_B503:; return;
label_B506:; return;
label_B509:; return;
label_B50C:; return;
label_B50F:; return;
label_B512:; return;
label_B515:; return;
label_B518:; return;
label_B51B:; return;
label_B51D:; return;
label_B51F:; return;
label_B522:; return;
label_B525:; return;
label_B527:; return;
label_B529:; return;
label_B52C:; return;
label_B52F:; return;
label_B531:; return;
label_B533:; return;
label_B536:; return;
label_B539:; return;
label_B53B:; return;
label_B53D:; return;
label_B53E:; return;
label_B540:; return;
label_B542:; return;
label_B545:; return;
label_B547:; return;
label_B549:; return;
label_B54B:; return;
label_B54D:; return;
label_B550:; return;
label_B553:; return;
label_B556:; return;
label_B559:; return;
label_B55C:; return;
label_B55F:; return;
label_B562:; return;
label_B565:; return;
label_B568:; return;
label_B56B:; return;
label_B56D:; return;
label_B56F:; return;
label_B572:; return;
label_B575:; return;
label_B577:; return;
label_B579:; return;
label_B57C:; return;
label_B57F:; return;
label_B581:; return;
label_B583:; return;
label_B586:; return;
label_B589:; return;
label_B58B:; return;
label_B58D:; return;
label_B590:; return;
label_B593:; return;
label_B595:; return;
label_B597:; return;
label_B599:; return;
label_B59A:; return;
label_B59B:; return;
label_B59D:; return;
label_B59F:; return;
label_B5A2:; return;
label_B5A4:; return;
label_B5A6:; return;
label_B5A8:; return;
label_B5AB:; return;
label_B5AD:; return;
label_B5AE:; return;
label_B5B1:; return;
label_B5B4:; return;
label_B5B6:; return;
label_B5B7:; return;
label_B5B9:; return;
label_B5BC:; return;
label_B5BE:; return;
label_B5C1:; return;
label_B5C4:; return;
label_B5C7:; return;
label_B5C9:; return;
label_B5CB:; return;
label_B5CE:; return;
label_B5D1:; return;
label_B5D3:; return;
label_B5D5:; return;
label_B5D8:; return;
label_B5DB:; return;
label_B5DD:; return;
label_B5DF:; return;
label_B5E2:; return;
label_B5E5:; return;
label_B5E7:; return;
label_B5E9:; return;
label_B5EA:; return;
label_B5EB:; return;
label_B5ED:; return;
label_B5EF:; return;
label_B5F2:; return;
label_B5F4:; return;
label_B5F6:; return;
label_B5F9:; return;
label_B5FC:; return;
label_B5FE:; return;
label_B600:; return;
label_B601:; return;
label_B604:; return;
label_B606:; return;
label_B607:; return;
label_B609:; return;
label_B60B:; return;
label_B60C:; return;
label_B60E:; return;
label_B60F:; return;
label_B612:; return;
label_B615:; return;
label_B617:; return;
label_B618:; return;
label_B61A:; return;
label_B61D:; return;
label_B61F:; return;
label_B622:; return;
label_B625:; return;
label_B628:; return;
label_B62A:; return;
label_B62C:; return;
label_B62F:; return;
label_B641:; return;
label_B643:; return;
label_B645:; return;
label_B647:; return;
label_B648:; return;
label_B64B:; return;
label_B64D:; return;
label_B650:; return;
label_B651:; return;
label_B654:; return;
label_B657:; return;
label_B659:; return;
label_B65B:; return;
label_B65E:; return;
label_B660:; return;
label_B662:; return;
label_B665:; return;
label_B668:; return;
label_B66A:; return;
label_B66C:; return;
label_B66F:; return;
label_B672:; return;
label_B674:; return;
label_B676:; return;
label_B679:; return;
label_B67C:; return;
label_B67E:; return;
label_B680:; return;
label_B683:; return;
label_B686:; return;
label_B688:; return;
label_B68A:; return;
label_B68D:; return;
label_B690:; return;
label_B692:; return;
label_B694:; return;
label_B697:; return;
label_B6C9:; return;
label_B6CB:; return;
label_B6CE:; return;
label_B6D0:; return;
label_B6D2:; return;
label_B6D3:; return;
label_B6D5:; return;
label_B6D7:; return;
label_B6DA:; return;
label_B6DC:; return;
label_B6DD:; return;
label_B6DF:; return;
label_B6E1:; return;
label_B6E4:; return;
label_B6E5:; return;
label_B6E6:; return;
label_B6E8:; return;
label_B6E9:; return;
label_B6EB:; return;
label_B6EE:; return;
label_B6F1:; return;
label_B6F4:; return;
label_B6F7:; return;
label_B6F9:; return;
label_B6FB:; return;
label_B6FE:; return;
label_B701:; return;
label_B703:; return;
label_B705:; return;
label_B708:; return;
label_B70B:; return;
label_B70D:; return;
label_B70F:; return;
label_B712:; return;
label_B715:; return;
label_B717:; return;
label_B719:; return;
label_B71C:; return;
label_B71F:; return;
label_B721:; return;
label_B723:; return;
label_B726:; return;
label_B729:; return;
label_B72B:; return;
label_B72D:; return;
label_B730:; return;
label_B733:; return;
label_B735:; return;
label_B737:; return;
label_B73A:; return;
label_B73D:; return;
label_B73F:; return;
label_B741:; return;
label_B744:; return;
label_B747:; return;
label_B749:; return;
label_B74B:; return;
label_B74E:; return;
label_B751:; return;
label_B753:; return;
label_B755:; return;
label_B757:; return;
label_B759:; return;
label_B75A:; return;
label_B75C:; return;
label_B75E:; return;
label_B760:; return;
label_B763:; return;
label_B765:; return;
label_B767:; return;
label_B769:; return;
label_B76B:; return;
label_B76D:; return;
label_B76E:; return;
label_B770:; return;
label_B772:; return;
label_B773:; return;
label_B774:; return;
label_B777:; return;
label_B779:; return;
label_B77B:; return;
label_B77C:; return;
label_B77E:; return;
label_B780:; return;
label_B781:; return;
label_B782:; return;
label_B784:; return;
label_B785:; return;
label_B786:; return;
label_B788:; return;
label_B78A:; return;
label_B78C:; return;
label_B78F:; return;
label_B792:; return;
label_B795:; return;
label_B798:; return;
label_B79B:; return;
label_B79E:; return;
label_B7A1:; return;
label_B7A3:; return;
label_B7A5:; return;
label_B7A8:; return;
label_B7AB:; return;
label_B7AE:; return;
label_B7B0:; return;
label_B7B2:; return;
label_B7B5:; return;
label_B7B8:; return;
label_B7BA:; return;
label_B7BC:; return;
label_B7BF:; return;
label_B7C2:; return;
label_B7C4:; return;
label_B7C6:; return;
label_B7C9:; return;
label_B7CC:; return;
label_B7CE:; return;
label_B7D0:; return;
label_B7D3:; return;
label_B7D6:; return;
label_B7D8:; return;
label_B7DA:; return;
label_B7DD:; return;
label_B7E0:; return;
label_B7E2:; return;
label_B7E3:; return;
label_B7E5:; return;
label_B7E8:; return;
label_B7EA:; return;
label_B7EC:; return;
label_B7EF:; return;
label_B7F0:; return;
label_B7F2:; return;
label_B7F5:; return;
label_B7F7:; return;
label_B7F9:; return;
label_B7FC:; return;
label_B7FE:; return;
label_B801:; return;
label_B803:; return;
label_B805:; return;
label_B806:; return;
label_B808:; return;
label_B80A:; return;
label_B80B:; return;
label_B80C:; return;
label_B80E:; return;
label_B810:; return;
label_B811:; return;
label_B814:; return;
label_B816:; return;
label_B817:; return;
label_B818:; return;
label_B819:; return;
label_B81A:; return;
label_B81D:; return;
label_B81E:; return;
label_B820:; return;
label_B822:; return;
label_B825:; return;
label_B827:; return;
label_B828:; return;
label_B829:; return;
label_B82B:; return;
label_B82D:; return;
label_B830:; return;
label_B831:; return;
label_B832:; return;
label_B833:; return;
label_B835:; return;
label_B836:; return;
label_B839:; return;
label_B83C:; return;
label_B83F:; return;
label_B842:; return;
label_B845:; return;
label_B848:; return;
label_B84A:; return;
label_B84C:; return;
label_B84F:; return;
label_B852:; return;
label_B854:; return;
label_B856:; return;
label_B859:; return;
label_B85C:; return;
label_B85E:; return;
label_B860:; return;
label_B863:; return;
label_B866:; return;
label_B868:; return;
label_B86A:; return;
label_B86D:; return;
label_B8A4:; return;
label_B8A6:; return;
label_B8A7:; return;
label_B8A9:; return;
label_B8AB:; return;
label_B8AD:; return;
label_B8B0:; return;
label_B8B3:; return;
label_B8B5:; return;
label_B8B6:; return;
label_B8B9:; return;
label_B8BC:; return;
label_B8BE:; return;
label_B8C0:; return;
label_B8C1:; return;
label_B8C2:; return;
label_B8C5:; return;
label_B8C6:; return;
label_B8C7:; return;
label_B8C8:; return;
label_B8CA:; return;
label_B8CC:; return;
label_B8CE:; return;
label_B8D0:; return;
label_B8D2:; return;
label_B8D3:; return;
label_B8D5:; return;
label_B8D6:; return;
label_B8D7:; return;
label_B8DA:; return;
label_B8DB:; return;
label_B8DC:; return;
label_B8DF:; return;
label_B8E0:; return;
label_B8E1:; return;
label_B8E2:; return;
label_B8E4:; return;
label_B8E5:; return;
label_B8E8:; return;
label_B8EB:; return;
label_B8EE:; return;
label_B8F1:; return;
label_B8F4:; return;
label_B8F7:; return;
label_B8FA:; return;
label_B8FC:; return;
label_B8FE:; return;
label_B901:; return;
label_B904:; return;
label_B906:; return;
label_B908:; return;
label_B90B:; return;
label_B90E:; return;
label_B910:; return;
label_B912:; return;
label_B915:; return;
label_B918:; return;
label_B91A:; return;
label_B91C:; return;
label_B91F:; return;
label_B922:; return;
label_B925:; return;
label_B928:; return;
label_B92A:; return;
label_B92B:; return;
label_B92C:; return;
label_B92D:; return;
label_B92E:; return;
label_B930:; return;
label_B932:; return;
label_B934:; return;
label_B935:; return;
label_B936:; return;
label_B937:; return;
label_B938:; return;
label_B93A:; return;
label_B93C:; return;
}

void func_A905_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A905_b11");
#endif
label_A905:;
    /* $A905: 20 */ nes_instruction_boundary(0xA905, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0907); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA905, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A908:;
    /* $A908: 90 */ nes_instruction_boundary(0xA908, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A90F; }
label_A90A:;
    /* $A90A: A2 */ nes_instruction_boundary(0xA90A, 2); g_cpu.X = 0x8F; FLAG_NZ(g_cpu.X);
label_A90C:;
    /* $A90C: 4C */ nes_instruction_boundary(0xA90C, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_A90F:;
    /* $A90F: 20 */ nes_instruction_boundary(0xA90F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0911); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA90F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A912:;
    /* $A912: 90 */ nes_instruction_boundary(0xA912, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A919; }
label_A914:;
    /* $A914: A2 */ nes_instruction_boundary(0xA914, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_A916:;
    /* $A916: 4C */ nes_instruction_boundary(0xA916, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_A919:;
    /* $A919: 4C */ nes_instruction_boundary(0xA919, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 11); return;
}

void func_BDE8_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BDE8_b11");
#endif
label_BDE8:;
    /* $BDE8: BF */ nes_instruction_boundary(0xBDE8, 4); g_cpu.A = g_cpu.X = nes_read((0xFF04 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BDEB:;
    /* $BDEB: 15 */ nes_instruction_boundary(0xBDEB, 4); g_cpu.A |= nes_read((0xF7 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_BDED:;
    /* $BDED: 45 */ nes_instruction_boundary(0xBDED, 3); g_cpu.A ^= nes_read(0xBF); FLAG_NZ(g_cpu.A);
label_BDEF:;
    /* $BDEF: 51 */ nes_instruction_boundary(0xBDEF, 5); g_cpu.A ^= nes_read((nes_read16zp(0xFF) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BDF1:;
    /* $BDF1: 55 */ nes_instruction_boundary(0xBDF1, 4); g_cpu.A ^= nes_read((0x7B + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_BDF3:;
    /* $BDF3: 14 */ nes_instruction_boundary(0xBDF3, 4); (void)nes_read((0xFF + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_BDF5:;
    /* $BDF5: 55 */ nes_instruction_boundary(0xBDF5, 4); g_cpu.A ^= nes_read((0xDF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_BDF7:;
    /* $BDF7: 51 */ nes_instruction_boundary(0xBDF7, 5); g_cpu.A ^= nes_read((nes_read16zp(0xD7) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BDF9:;
    /* $BDF9: 45 */ nes_instruction_boundary(0xBDF9, 3); g_cpu.A ^= nes_read(0x3E); FLAG_NZ(g_cpu.A);
label_BDFB:;
    /* $BDFB: 55 */ nes_instruction_boundary(0xBDFB, 4); g_cpu.A ^= nes_read((0x6F + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_BDFD:;
    /* $BDFD: 15 */ nes_instruction_boundary(0xBDFD, 4); g_cpu.A |= nes_read((0xE7 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_BDFF:;
    /* $BDFF: 05 */ nes_instruction_boundary(0xBDFF, 3); g_cpu.A |= nes_read(0x60); FLAG_NZ(g_cpu.A);
label_BE01:;
    /* $BE01: 44 */ nes_instruction_boundary(0xBE01, 3); (void)nes_read(0xAB); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_BE03:;
    /* $BE03: 05 */ nes_instruction_boundary(0xBE03, 3); g_cpu.A |= nes_read(0xFD); FLAG_NZ(g_cpu.A);
label_BE05:;
    /* $BE05: 55 */ nes_instruction_boundary(0xBE05, 4); g_cpu.A ^= nes_read((0xC7 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_BE07:;
    /* $BE07: 51 */ nes_instruction_boundary(0xBE07, 5); g_cpu.A ^= nes_read((nes_read16zp(0x91) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BE09:;
    /* $BE09: 57 */ nes_instruction_boundary(0xBE09, 6); { uint16_t a=(0x7F + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_BE0B:;
    /* $BE0B: 75 */ nes_instruction_boundary(0xBE0B, 4); { uint8_t m=nes_read((0xDF + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_BE0D:;
    /* $BE0D: 55 */ nes_instruction_boundary(0xBE0D, 4); g_cpu.A ^= nes_read((0x7F + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_BE0F:;
    /* $BE0F: 55 */ nes_instruction_boundary(0xBE0F, 4); g_cpu.A ^= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_BE11:;
    /* $BE11: 55 */ nes_instruction_boundary(0xBE11, 4); g_cpu.A ^= nes_read((0xE6 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_BE13:;
    /* $BE13: 55 */ nes_instruction_boundary(0xBE13, 4); g_cpu.A ^= nes_read((0xFE + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_BE15:;
    /* $BE15: 17 */ nes_instruction_boundary(0xBE15, 6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_BE17:;
    /* $BE17: 55 */ nes_instruction_boundary(0xBE17, 4); g_cpu.A ^= nes_read((0xFB + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_BE19:;
    /* $BE19: 14 */ nes_instruction_boundary(0xBE19, 4); (void)nes_read((0xFF + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_BE1B:;
    /* $BE1B: 17 */ nes_instruction_boundary(0xBE1B, 6); { uint16_t a=(0xDD + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_BE1D:;
    /* $BE1D: 15 */ nes_instruction_boundary(0xBE1D, 4); g_cpu.A |= nes_read((0x7F + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_BE1F:;
    /* $BE1F: D1 */ nes_instruction_boundary(0xBE1F, 5); { uint8_t m=nes_read((nes_read16zp(0x81) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_BE21:;
    /* $BE21: 04 */ nes_instruction_boundary(0xBE21, 3); (void)nes_read(0x98); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_BE23:;
    /* $BE23: 11 */ nes_instruction_boundary(0xBE23, 5); g_cpu.A |= nes_read((nes_read16zp(0xCC) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BE25:;
    /* $BE25: 41 */ nes_instruction_boundary(0xBE25, 6); g_cpu.A ^= nes_read(nes_read16zp((0x86 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_BE27:;
    /* $BE27: 10 */ nes_instruction_boundary(0xBE27, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_BE51; }
label_BE29:;
    /* $BE29: 44 */ nes_instruction_boundary(0xBE29, 3); (void)nes_read(0x0E); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_BE2B:;
    /* $BE2B: 45 */ nes_instruction_boundary(0xBE2B, 3); g_cpu.A ^= nes_read(0x70); FLAG_NZ(g_cpu.A);
label_BE2D:;
    /* $BE2D: 45 */ nes_instruction_boundary(0xBE2D, 3); g_cpu.A ^= nes_read(0x55); FLAG_NZ(g_cpu.A);
label_BE2F:;
    /* $BE2F: 10 */ nes_instruction_boundary(0xBE2F, 2); if (!g_cpu.N) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x1DD5), 11); return; }
label_BE31:;
    /* $BE31: 05 */ nes_instruction_boundary(0xBE31, 3); g_cpu.A |= nes_read(0xF7); FLAG_NZ(g_cpu.A);
label_BE33:;
    /* $BE33: 40 */ nes_instruction_boundary(0xBE33, 6); /* RTI */ g_rti_source = 0xBE33; g_rti_bank = 11; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_BE34:;
    /* $BE34: 5B */ nes_instruction_boundary(0xBE34, 7); { uint16_t a=(0x3D50 + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_BE37:;
    /* $BE37: 54 */ nes_instruction_boundary(0xBE37, 4); (void)nes_read((0x49 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_BE39:;
    /* $BE39: 14 */ nes_instruction_boundary(0xBE39, 4); (void)nes_read((0xEE + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_BE3B:;
    /* $BE3B: 15 */ nes_instruction_boundary(0xBE3B, 4); g_cpu.A |= nes_read((0xB7 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_BE3D:;
    /* $BE3D: 4D */ nes_instruction_boundary(0xBE3D, 4); g_cpu.A ^= nes_read(0x455F); FLAG_NZ(g_cpu.A);
label_BE40:;
    /* $BE40: 9D */ nes_instruction_boundary(0xBE40, 5); nes_write((0xF701 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_BE43:;
    /* $BE43: 51 */ nes_instruction_boundary(0xBE43, 5); g_cpu.A ^= nes_read((nes_read16zp(0x90) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BE45:;
    /* $BE45: 05 */ nes_instruction_boundary(0xBE45, 3); g_cpu.A |= nes_read(0x1E); FLAG_NZ(g_cpu.A);
label_BE47:;
    /* $BE47: 15 */ nes_instruction_boundary(0xBE47, 4); g_cpu.A |= nes_read((0x64 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_BE49:;
    /* $BE49: 11 */ nes_instruction_boundary(0xBE49, 5); g_cpu.A |= nes_read((nes_read16zp(0x73) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BE4B:;
    /* $BE4B: 55 */ nes_instruction_boundary(0xBE4B, 4); g_cpu.A ^= nes_read((0xF3 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_BE4D:;
    /* $BE4D: 00 */ nes_instruction_boundary(0xBE4D, 7); nes_brk_executed(0xBE4D); return;
label_BE4E:;
    /* $BE4E: 7F */ nes_instruction_boundary(0xBE4E, 7); { uint16_t a=(0xD755 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_BE51:;
    /* $BE51: 31 */ nes_instruction_boundary(0xBE51, 5); g_cpu.A &= nes_read((nes_read16zp(0xD3) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BE53:;
    /* $BE53: 55 */ nes_instruction_boundary(0xBE53, 4); g_cpu.A ^= nes_read((0xFA + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_BE55:;
    /* $BE55: 51 */ nes_instruction_boundary(0xBE55, 5); g_cpu.A ^= nes_read((nes_read16zp(0x7A) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BE57:;
    /* $BE57: 51 */ nes_instruction_boundary(0xBE57, 5); g_cpu.A ^= nes_read((nes_read16zp(0xEF) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BE59:;
    /* $BE59: 52 */ nes_instruction_boundary(0xBE59, 2); /* ILLEGAL $52 — skip 1 */
label_BE5A:;
    /* $BE5A: BF */ nes_instruction_boundary(0xBE5A, 4); g_cpu.A = g_cpu.X = nes_read((0xDF55 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BE5D:;
    /* $BE5D: 55 */ nes_instruction_boundary(0xBE5D, 4); g_cpu.A ^= nes_read((0xDF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_BE5F:;
    /* $BE5F: 55 */ nes_instruction_boundary(0xBE5F, 4); g_cpu.A ^= nes_read((0xCD + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_BE61:;
    /* $BE61: 55 */ nes_instruction_boundary(0xBE61, 4); g_cpu.A ^= nes_read((0xC6 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_BE63:;
    /* $BE63: 51 */ nes_instruction_boundary(0xBE63, 5); g_cpu.A ^= nes_read((nes_read16zp(0x56) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BE65:;
    /* $BE65: 44 */ nes_instruction_boundary(0xBE65, 3); (void)nes_read(0xA6); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_BE67:;
    /* $BE67: 50 */ nes_instruction_boundary(0xBE67, 2); if (!g_cpu.V) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1E56), 11); return; }
label_BE69:;
    /* $BE69: 10 */ nes_instruction_boundary(0xBE69, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1E24), 11); return; }
label_BE6B:;
    /* $BE6B: 35 */ nes_instruction_boundary(0xBE6B, 4); g_cpu.A &= nes_read((0x6F + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_BE6D:;
    /* $BE6D: 00 */ nes_instruction_boundary(0xBE6D, 7); nes_brk_executed(0xBE6D); return;
}

void func_AD61_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AD61_b11");
#endif
label_AD61:;
    /* $AD61: A2 */ nes_instruction_boundary(0xAD61, 2); g_cpu.X = 0x9B; FLAG_NZ(g_cpu.X);
label_AD63:;
    /* $AD63: 4C */ nes_instruction_boundary(0xAD63, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
}

void func_A961_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A961_b11");
#endif
label_A961:;
    /* $A961: 89 */ nes_instruction_boundary(0xA961, 2); /* NOP */
label_A963:;
    /* $A963: 05 */ nes_instruction_boundary(0xA963, 3); g_cpu.A |= nes_read(0xA2); FLAG_NZ(g_cpu.A);
label_A965:;
    /* $A965: 8F */ nes_instruction_boundary(0xA965, 4); nes_write(0xE84C, g_cpu.A & g_cpu.X); /* SAX */
label_A968:;
    /* $A968: 8C */ nes_instruction_boundary(0xA968, 4); nes_write(0x1520, g_cpu.Y);
label_A96B:;
    /* $A96B: 8A */ nes_instruction_boundary(0xA96B, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_A96C:;
    /* $A96C: 90 */ nes_instruction_boundary(0xA96C, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A973; }
label_A96E:;
    /* $A96E: A2 */ nes_instruction_boundary(0xA96E, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_A970:;
    /* $A970: 4C */ nes_instruction_boundary(0xA970, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_A973:;
    /* $A973: 4C */ nes_instruction_boundary(0xA973, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 11); return;
}

void func_A778_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A778_b11");
#endif
label_A778:;
    /* $A778: AD */ nes_instruction_boundary(0xA778, 4); g_cpu.A = nes_read(0x6099); FLAG_NZ(g_cpu.A);
label_A77B:;
    /* $A77B: 18 */ nes_instruction_boundary(0xA77B, 2); g_cpu.C = 0;
label_A77C:;
    /* $A77C: 7D */ nes_instruction_boundary(0xA77C, 4); { uint8_t m=nes_read((0xA7BF + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A77F:;
    /* $A77F: A8 */ nes_instruction_boundary(0xA77F, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A780:;
    /* $A780: AD */ nes_instruction_boundary(0xA780, 4); g_cpu.A = nes_read(0x60AB); FLAG_NZ(g_cpu.A);
label_A783:;
    /* $A783: 7D */ nes_instruction_boundary(0xA783, 4); { uint8_t m=nes_read((0xA7C1 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A786:;
    /* $A786: 85 */ nes_instruction_boundary(0xA786, 3); nes_write(0x4C, g_cpu.A);
label_A788:;
    /* $A788: AE */ nes_instruction_boundary(0xA788, 4); g_cpu.X = nes_read(0x6075); FLAG_NZ(g_cpu.X);
label_A78B:;
    /* $A78B: AD */ nes_instruction_boundary(0xA78B, 4); g_cpu.A = nes_read(0x6087); FLAG_NZ(g_cpu.A);
label_A78E:;
    /* $A78E: 85 */ nes_instruction_boundary(0xA78E, 3); nes_write(0x4B, g_cpu.A);
label_A790:;
    /* $A790: 20 */ nes_instruction_boundary(0xA790, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0792); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_ED9C(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA790, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A793:;
    /* $A793: C9 */ nes_instruction_boundary(0xA793, 2); { int r=g_cpu.A-0x01; g_cpu.C=(g_cpu.A>=0x01)?1:0; FLAG_NZ(r&0xFF); }
label_A795:;
    /* $A795: F0 */ nes_instruction_boundary(0xA795, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A7A8; }
label_A797:;
    /* $A797: A9 */ nes_instruction_boundary(0xA797, 2); g_cpu.A = 0x17; FLAG_NZ(g_cpu.A);
label_A799:;
    /* $A799: 8D */ nes_instruction_boundary(0xA799, 4); nes_write(0x6031, g_cpu.A);
label_A79C:;
    /* $A79C: A9 */ nes_instruction_boundary(0xA79C, 2); g_cpu.A = 0x10; FLAG_NZ(g_cpu.A);
label_A79E:;
    /* $A79E: A0 */ nes_instruction_boundary(0xA79E, 2); g_cpu.Y = 0xA0; FLAG_NZ(g_cpu.Y);
label_A7A0:;
    /* $A7A0: A2 */ nes_instruction_boundary(0xA7A0, 2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_A7A2:;
    /* $A7A2: 20 */ nes_instruction_boundary(0xA7A2, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x07A4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xCCA7, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA7A2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A7A5:;
    /* $A7A5: 4C */ nes_instruction_boundary(0xA7A5, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 11); return;
label_A7A8:;
    /* $A7A8: A5 */ nes_instruction_boundary(0xA7A8, 3); g_cpu.A = nes_read(0xE6); FLAG_NZ(g_cpu.A);
label_A7AA:;
    /* $A7AA: 29 */ nes_instruction_boundary(0xA7AA, 2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A);
label_A7AC:;
    /* $A7AC: D0 */ nes_instruction_boundary(0xA7AC, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xA797, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A797;
    }
label_A7AE:;
    /* $A7AE: 4C */ nes_instruction_boundary(0xA7AE, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 11); return;
}

void func_9C29_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9C29_b11");
#endif
label_9C29:;
    /* $9C29: 44 */ nes_instruction_boundary(0x9C29, 3); (void)nes_read(0x9A); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9C2B:;
    /* $9C2B: 44 */ nes_instruction_boundary(0x9C2B, 3); (void)nes_read(0xE9); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9C2D:;
    /* $9C2D: D5 */ nes_instruction_boundary(0x9C2D, 4); { uint8_t m=nes_read((0x32 + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9C2F:;
    /* $9C2F: 45 */ nes_instruction_boundary(0x9C2F, 3); g_cpu.A ^= nes_read(0x6B); FLAG_NZ(g_cpu.A);
label_9C31:;
    /* $9C31: 10 */ nes_instruction_boundary(0x9C31, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_9C75; }
label_9C33:;
    /* $9C33: 44 */ nes_instruction_boundary(0x9C33, 3); (void)nes_read(0xE5); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9C35:;
    /* $9C35: 54 */ nes_instruction_boundary(0x9C35, 4); (void)nes_read((0xFF + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9C37:;
    /* $9C37: 14 */ nes_instruction_boundary(0x9C37, 4); (void)nes_read((0x45 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9C39:;
    /* $9C39: 00 */ nes_instruction_boundary(0x9C39, 7); nes_brk_executed(0x9C39); return;
label_9C3A:;
    /* $9C3A: EE */ nes_instruction_boundary(0x9C3A, 6); { uint16_t a=0xBF54; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9C3D:;
    /* $9C3D: 1D */ nes_instruction_boundary(0x9C3D, 4); g_cpu.A |= nes_read((0x447F + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9C40:;
    /* $9C40: D8 */ nes_instruction_boundary(0x9C40, 2); g_cpu.D = 0;
label_9C41:;
    /* $9C41: 54 */ nes_instruction_boundary(0x9C41, 4); (void)nes_read((0x57 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9C43:;
    /* $9C43: 11 */ nes_instruction_boundary(0x9C43, 5); g_cpu.A |= nes_read((nes_read16zp(0x3D) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9C45:;
    /* $9C45: 41 */ nes_instruction_boundary(0x9C45, 6); g_cpu.A ^= nes_read(nes_read16zp((0x60 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9C47:;
    /* $9C47: 05 */ nes_instruction_boundary(0x9C47, 3); g_cpu.A |= nes_read(0xFF); FLAG_NZ(g_cpu.A);
label_9C49:;
    /* $9C49: D4 */ nes_instruction_boundary(0x9C49, 4); (void)nes_read((0xDA + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9C4B:;
    /* $9C4B: 44 */ nes_instruction_boundary(0x9C4B, 3); (void)nes_read(0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9C4D:;
    /* $9C4D: 05 */ nes_instruction_boundary(0x9C4D, 3); g_cpu.A |= nes_read(0xF7); FLAG_NZ(g_cpu.A);
label_9C4F:;
    /* $9C4F: 01 */ nes_instruction_boundary(0x9C4F, 6); g_cpu.A |= nes_read(nes_read16zp((0xDB + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9C51:;
    /* $9C51: 13 */ nes_instruction_boundary(0x9C51, 8); { uint16_t a=(nes_read16zp(0xC6) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9C53:;
    /* $9C53: 15 */ nes_instruction_boundary(0x9C53, 4); g_cpu.A |= nes_read((0xFA + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9C55:;
    /* $9C55: 1D */ nes_instruction_boundary(0x9C55, 4); g_cpu.A |= nes_read((0x51CF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9C58:;
    /* $9C58: AF */ nes_instruction_boundary(0x9C58, 4); g_cpu.A = g_cpu.X = nes_read(0xEF55); FLAG_NZ(g_cpu.A);
label_9C5B:;
    /* $9C5B: 55 */ nes_instruction_boundary(0x9C5B, 4); g_cpu.A ^= nes_read((0x9C + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9C5D:;
    /* $9C5D: 57 */ nes_instruction_boundary(0x9C5D, 6); { uint16_t a=(0xE3 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_9C5F:;
    /* $9C5F: 51 */ nes_instruction_boundary(0x9C5F, 5); g_cpu.A ^= nes_read((nes_read16zp(0xD1) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9C61:;
    /* $9C61: 45 */ nes_instruction_boundary(0x9C61, 3); g_cpu.A ^= nes_read(0x4A); FLAG_NZ(g_cpu.A);
label_9C63:;
    /* $9C63: 05 */ nes_instruction_boundary(0x9C63, 3); g_cpu.A |= nes_read(0xA4); FLAG_NZ(g_cpu.A);
label_9C65:;
    /* $9C65: 50 */ nes_instruction_boundary(0x9C65, 2); if (!g_cpu.V) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1C3E), 11); return; }
label_9C67:;
    /* $9C67: 04 */ nes_instruction_boundary(0x9C67, 3); (void)nes_read(0xAC); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9C69:;
    /* $9C69: 01 */ nes_instruction_boundary(0x9C69, 6); g_cpu.A |= nes_read(nes_read16zp((0x52 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9C6B:;
    /* $9C6B: 41 */ nes_instruction_boundary(0x9C6B, 6); g_cpu.A ^= nes_read(nes_read16zp((0xBC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9C6D:;
    /* $9C6D: 00 */ nes_instruction_boundary(0x9C6D, 7); nes_brk_executed(0x9C6D); return;
label_9C6E:;
    /* $9C6E: 62 */ nes_instruction_boundary(0x9C6E, 2); /* ILLEGAL $62 — skip 1 */
label_9C6F:;
    /* $9C6F: 50 */ nes_instruction_boundary(0x9C6F, 2); if (!g_cpu.V) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1C0D), 11); return; }
label_9C71:;
    /* $9C71: 04 */ nes_instruction_boundary(0x9C71, 3); (void)nes_read(0xEF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9C73:;
    /* $9C73: 45 */ nes_instruction_boundary(0x9C73, 3); g_cpu.A ^= nes_read(0x21); FLAG_NZ(g_cpu.A);
label_9C75:;
    /* $9C75: 40 */ nes_instruction_boundary(0x9C75, 6); /* RTI */ g_rti_source = 0x9C75; g_rti_bank = 11; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BC29_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BC29_b11");
#endif
label_BC29:;
    /* $BC29: BA */ nes_instruction_boundary(0xBC29, 2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_BC2A:;
    /* $BC2A: 20 */ nes_instruction_boundary(0xBC2A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1C2C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBC2A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BC2D:;
    /* $BC2D: 20 */ nes_instruction_boundary(0xBC2D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1C2F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9016, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBC2D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BC30:;
    /* $BC30: 20 */ nes_instruction_boundary(0xBC30, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1C32); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x904A, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBC30, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BC33:;
    /* $BC33: 20 */ nes_instruction_boundary(0xBC33, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1C35); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBB81, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBC33, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BC36:;
    /* $BC36: 90 */ nes_instruction_boundary(0xBC36, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_BC3D; }
label_BC38:;
    /* $BC38: A2 */ nes_instruction_boundary(0xBC38, 2); g_cpu.X = 0xEC; FLAG_NZ(g_cpu.X);
label_BC3A:;
    /* $BC3A: 4C */ nes_instruction_boundary(0xBC3A, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_BC3D:;
    /* $BC3D: 4C */ nes_instruction_boundary(0xBC3D, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 11); return;
}

void func_BBB8_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BBB8_b11");
#endif
label_BBB8:;
    /* $BBB8: C9 */ nes_instruction_boundary(0xBBB8, 2); { int r=g_cpu.A-0xBB; g_cpu.C=(g_cpu.A>=0xBB)?1:0; FLAG_NZ(r&0xFF); }
label_BBBA:;
    /* $BBBA: 8D */ nes_instruction_boundary(0xBBBA, 4); nes_write(0x05B9, g_cpu.A);
label_BBBD:;
    /* $BBBD: BD */ nes_instruction_boundary(0xBBBD, 4); g_cpu.A = nes_read((0xBBD9 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BBC0:;
    /* $BBC0: 8D */ nes_instruction_boundary(0xBBC0, 4); nes_write(0x05BA, g_cpu.A);
label_BBC3:;
    /* $BBC3: 4C */ nes_instruction_boundary(0xBBC3, 3); nes_cpu_instruction_boundary(0x8112, 2); call_by_address_tail(0x8112, 11); return;
}

void func_B905_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B905_b11");
#endif
label_B905:;
    /* $B905: 05 */ nes_instruction_boundary(0xB905, 3); g_cpu.A |= nes_read(0xA2); FLAG_NZ(g_cpu.A);
label_B907:;
    /* $B907: DC */ nes_instruction_boundary(0xB907, 4); (void)nes_read((0xE84C + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B90A:;
    /* $B90A: 8C */ nes_instruction_boundary(0xB90A, 4); nes_write(0x1520, g_cpu.Y);
label_B90D:;
    /* $B90D: 8A */ nes_instruction_boundary(0xB90D, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_B90E:;
    /* $B90E: 90 */ nes_instruction_boundary(0xB90E, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B915; }
label_B910:;
    /* $B910: A2 */ nes_instruction_boundary(0xB910, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_B912:;
    /* $B912: 4C */ nes_instruction_boundary(0xB912, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_B915:;
    /* $B915: 20 */ nes_instruction_boundary(0xB915, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1917); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8957, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB915, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B918:;
    /* $B918: 90 */ nes_instruction_boundary(0xB918, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B91F; }
label_B91A:;
    /* $B91A: A2 */ nes_instruction_boundary(0xB91A, 2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_B91C:;
    /* $B91C: 4C */ nes_instruction_boundary(0xB91C, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_B91F:;
    /* $B91F: 4C */ nes_instruction_boundary(0xB91F, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 11); return;
}

void func_9963_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9963_b11");
#endif
label_9963:;
    /* $9963: 16 */ nes_instruction_boundary(0x9963, 6); { uint16_t a=(0x8D + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9965:;
    /* $9965: 31 */ nes_instruction_boundary(0x9965, 5); g_cpu.A &= nes_read((nes_read16zp(0x60) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9967:;
    /* $9967: A9 */ nes_instruction_boundary(0x9967, 2); g_cpu.A = 0xB1; FLAG_NZ(g_cpu.A);
label_9969:;
    /* $9969: A0 */ nes_instruction_boundary(0x9969, 2); g_cpu.Y = 0xBA; FLAG_NZ(g_cpu.Y);
label_996B:;
    /* $996B: 4C */ nes_instruction_boundary(0x996B, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
}

void func_9863_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9863_b11");
#endif
label_9863:;
    /* $9863: A9 */ nes_instruction_boundary(0x9863, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_9865:;
    /* $9865: 60 */ nes_instruction_boundary(0x9865, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A6CE_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A6CE_b11");
#endif
label_A6CE:;
    /* $A6CE: 4C */ nes_instruction_boundary(0xA6CE, 3); nes_cpu_instruction_boundary(0x9C72, 2); call_by_address_tail(0x9C72, 11); return;
}

void func_A560_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A560_b11");
#endif
label_A560:;
    /* $A560: E8 */ nes_instruction_boundary(0xA560, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_A561:;
    /* $A561: 8C */ nes_instruction_boundary(0xA561, 4); nes_write(0xC120, g_cpu.Y);
label_A564:;
    /* $A564: 88 */ nes_instruction_boundary(0xA564, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A565:;
    /* $A565: 90 */ nes_instruction_boundary(0xA565, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A56C; }
label_A567:;
    /* $A567: A2 */ nes_instruction_boundary(0xA567, 2); g_cpu.X = 0x85; FLAG_NZ(g_cpu.X);
label_A569:;
    /* $A569: 4C */ nes_instruction_boundary(0xA569, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_A56C:;
    /* $A56C: 20 */ nes_instruction_boundary(0xA56C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x056E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C7D, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA56C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A56F:;
    /* $A56F: 90 */ nes_instruction_boundary(0xA56F, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A576; }
label_A571:;
    /* $A571: A2 */ nes_instruction_boundary(0xA571, 2); g_cpu.X = 0x8B; FLAG_NZ(g_cpu.X);
label_A573:;
    /* $A573: 4C */ nes_instruction_boundary(0xA573, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_A576:;
    /* $A576: 20 */ nes_instruction_boundary(0xA576, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0578); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA576, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A579:;
    /* $A579: 90 */ nes_instruction_boundary(0xA579, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A580; }
label_A57B:;
    /* $A57B: A2 */ nes_instruction_boundary(0xA57B, 2); g_cpu.X = 0x8C; FLAG_NZ(g_cpu.X);
label_A57D:;
    /* $A57D: 4C */ nes_instruction_boundary(0xA57D, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_A580:;
    /* $A580: 20 */ nes_instruction_boundary(0xA580, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0582); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA580, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A583:;
    /* $A583: 90 */ nes_instruction_boundary(0xA583, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A58A; }
label_A585:;
    /* $A585: A2 */ nes_instruction_boundary(0xA585, 2); g_cpu.X = 0x92; FLAG_NZ(g_cpu.X);
label_A587:;
    /* $A587: 4C */ nes_instruction_boundary(0xA587, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_A58A:;
    /* $A58A: 20 */ nes_instruction_boundary(0xA58A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x058C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA58A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A58D:;
    /* $A58D: 90 */ nes_instruction_boundary(0xA58D, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A594; }
label_A58F:;
    /* $A58F: A2 */ nes_instruction_boundary(0xA58F, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_A591:;
    /* $A591: 4C */ nes_instruction_boundary(0xA591, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_A594:;
    /* $A594: 20 */ nes_instruction_boundary(0xA594, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0596); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B06, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA594, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A597:;
    /* $A597: 90 */ nes_instruction_boundary(0xA597, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A59E; }
label_A599:;
    /* $A599: A2 */ nes_instruction_boundary(0xA599, 2); g_cpu.X = 0x8D; FLAG_NZ(g_cpu.X);
label_A59B:;
    /* $A59B: 4C */ nes_instruction_boundary(0xA59B, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_A59E:;
    /* $A59E: 20 */ nes_instruction_boundary(0xA59E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05A0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8957, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA59E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A5A1:;
    /* $A5A1: 90 */ nes_instruction_boundary(0xA5A1, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A5A8; }
label_A5A3:;
    /* $A5A3: A2 */ nes_instruction_boundary(0xA5A3, 2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_A5A5:;
    /* $A5A5: 4C */ nes_instruction_boundary(0xA5A5, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_A5A8:;
    /* $A5A8: 4C */ nes_instruction_boundary(0xA5A8, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 11); return;
}

void func_A9FB_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A9FB_b11");
#endif
label_A9FB:;
    /* $A9FB: 87 */ nes_instruction_boundary(0xA9FB, 3); nes_write(0x20, g_cpu.A & g_cpu.X); /* SAX */
label_A9FD:;
    /* $A9FD: CD */ nes_instruction_boundary(0xA9FD, 4); { uint8_t m=nes_read(0x2095); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AA00:;
    /* $AA00: 21 */ nes_instruction_boundary(0xAA00, 6); g_cpu.A &= nes_read(nes_read16zp((0x90 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AA02:;
    /* $AA02: 20 */ nes_instruction_boundary(0xAA02, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A04); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9016, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAA02, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AA05:;
    /* $AA05: 20 */ nes_instruction_boundary(0xAA05, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A07); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x904A, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAA05, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AA08:;
    /* $AA08: 20 */ nes_instruction_boundary(0xAA08, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A0A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAA08, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AA0B:;
    /* $AA0B: 90 */ nes_instruction_boundary(0xAA0B, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AA12; }
label_AA0D:;
    /* $AA0D: A2 */ nes_instruction_boundary(0xAA0D, 2); g_cpu.X = 0x92; FLAG_NZ(g_cpu.X);
label_AA0F:;
    /* $AA0F: 4C */ nes_instruction_boundary(0xAA0F, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_AA12:;
    /* $AA12: 4C */ nes_instruction_boundary(0xAA12, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 11); return;
}

void func_9892_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9892_b11");
#endif
label_9892:;
    /* $9892: 6E */ nes_instruction_boundary(0x9892, 6); { uint16_t a=0x554C; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9895:;
    /* $9895: D6 */ nes_instruction_boundary(0x9895, 6); { uint16_t a=(0x20 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9897:;
    /* $9897: 3E */ nes_instruction_boundary(0x9897, 7); { uint16_t a=(0x90B4 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_989A:;
    /* $989A: 0E */ nes_instruction_boundary(0x989A, 6); { uint16_t a=0x6EA6; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_989D:;
    /* $989D: A9 */ nes_instruction_boundary(0x989D, 2); g_cpu.A = 0x16; FLAG_NZ(g_cpu.A);
label_989F:;
    /* $989F: 8D */ nes_instruction_boundary(0x989F, 4); nes_write(0x6031, g_cpu.A);
label_98A2:;
    /* $98A2: A9 */ nes_instruction_boundary(0x98A2, 2); g_cpu.A = 0xFA; FLAG_NZ(g_cpu.A);
label_98A4:;
    /* $98A4: A0 */ nes_instruction_boundary(0x98A4, 2); g_cpu.Y = 0xB3; FLAG_NZ(g_cpu.Y);
label_98A6:;
    /* $98A6: 4C */ nes_instruction_boundary(0x98A6, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
}

void func_B278_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B278_b11");
#endif
label_B278:;
    /* $B278: 61 */ nes_instruction_boundary(0xB278, 6); { uint8_t m=nes_read(nes_read16zp((0xAE + g_cpu.X) & 0xFF)); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B27A:;
    /* $B27A: 01 */ nes_instruction_boundary(0xB27A, 6); g_cpu.A |= nes_read(nes_read16zp((0x62 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B27C:;
    /* $B27C: BC */ nes_instruction_boundary(0xB27C, 4); g_cpu.Y = nes_read((0xB2EA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_B27F:;
    /* $B27F: A2 */ nes_instruction_boundary(0xB27F, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_B281:;
    /* $B281: F0 */ nes_instruction_boundary(0xB281, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_B293; }
label_B283:;
    /* $B283: A5 */ nes_instruction_boundary(0xB283, 3); g_cpu.A = nes_read(0xE6); FLAG_NZ(g_cpu.A);
label_B285:;
    /* $B285: 29 */ nes_instruction_boundary(0xB285, 2); g_cpu.A &= 0x04; FLAG_NZ(g_cpu.A);
label_B287:;
    /* $B287: F0 */ nes_instruction_boundary(0xB287, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_B28F; }
label_B289:;
    /* $B289: A0 */ nes_instruction_boundary(0xB289, 2); g_cpu.Y = 0x83; FLAG_NZ(g_cpu.Y);
label_B28B:;
    /* $B28B: A2 */ nes_instruction_boundary(0xB28B, 2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_B28D:;
    /* $B28D: D0 */ nes_instruction_boundary(0xB28D, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_B293; }
label_B28F:;
    /* $B28F: A2 */ nes_instruction_boundary(0xB28F, 2); g_cpu.X = 0x02; FLAG_NZ(g_cpu.X);
label_B291:;
    /* $B291: D0 */ nes_instruction_boundary(0xB291, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_B296; }
label_B293:;
    /* $B293: 8C */ nes_instruction_boundary(0xB293, 4); nes_write(0x62C7, g_cpu.Y);
label_B296:;
    /* $B296: 8A */ nes_instruction_boundary(0xB296, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_B297:;
    /* $B297: 48 */ nes_instruction_boundary(0xB297, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_B298:;
    /* $B298: BD */ nes_instruction_boundary(0xB298, 4); g_cpu.A = nes_read((0xB2EE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B29B:;
    /* $B29B: 8D */ nes_instruction_boundary(0xB29B, 4); nes_write(0x05BD, g_cpu.A);
label_B29E:;
    /* $B29E: BD */ nes_instruction_boundary(0xB29E, 4); g_cpu.A = nes_read((0xB2F1 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B2A1:;
    /* $B2A1: 8D */ nes_instruction_boundary(0xB2A1, 4); nes_write(0x05BE, g_cpu.A);
label_B2A4:;
    /* $B2A4: 20 */ nes_instruction_boundary(0xB2A4, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x12A6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB2A4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B2A7:;
    /* $B2A7: 68 */ nes_instruction_boundary(0xB2A7, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_B2A8:;
    /* $B2A8: C9 */ nes_instruction_boundary(0xB2A8, 2); { int r=g_cpu.A-0x02; g_cpu.C=(g_cpu.A>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_B2AA:;
    /* $B2AA: B0 */ nes_instruction_boundary(0xB2AA, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_B2DD; }
label_B2AC:;
    /* $B2AC: AA */ nes_instruction_boundary(0xB2AC, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_B2AD:;
    /* $B2AD: AD */ nes_instruction_boundary(0xB2AD, 4); g_cpu.A = nes_read(0x6099); FLAG_NZ(g_cpu.A);
label_B2B0:;
    /* $B2B0: 18 */ nes_instruction_boundary(0xB2B0, 2); g_cpu.C = 0;
label_B2B1:;
    /* $B2B1: 7D */ nes_instruction_boundary(0xB2B1, 4); { uint8_t m=nes_read((0xB2F4 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B2B4:;
    /* $B2B4: A8 */ nes_instruction_boundary(0xB2B4, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_B2B5:;
    /* $B2B5: AD */ nes_instruction_boundary(0xB2B5, 4); g_cpu.A = nes_read(0x60AB); FLAG_NZ(g_cpu.A);
label_B2B8:;
    /* $B2B8: 7D */ nes_instruction_boundary(0xB2B8, 4); { uint8_t m=nes_read((0xB2F6 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B2BB:;
    /* $B2BB: 85 */ nes_instruction_boundary(0xB2BB, 3); nes_write(0x4C, g_cpu.A);
label_B2BD:;
    /* $B2BD: AE */ nes_instruction_boundary(0xB2BD, 4); g_cpu.X = nes_read(0x6075); FLAG_NZ(g_cpu.X);
label_B2C0:;
    /* $B2C0: AD */ nes_instruction_boundary(0xB2C0, 4); g_cpu.A = nes_read(0x6087); FLAG_NZ(g_cpu.A);
label_B2C3:;
    /* $B2C3: 85 */ nes_instruction_boundary(0xB2C3, 3); nes_write(0x4B, g_cpu.A);
label_B2C5:;
    /* $B2C5: 20 */ nes_instruction_boundary(0xB2C5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x12C7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_ED9C(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB2C5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B2C8:;
    /* $B2C8: C9 */ nes_instruction_boundary(0xB2C8, 2); { int r=g_cpu.A-0x01; g_cpu.C=(g_cpu.A>=0x01)?1:0; FLAG_NZ(r&0xFF); }
label_B2CA:;
    /* $B2CA: F0 */ nes_instruction_boundary(0xB2CA, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_B2DD; }
label_B2CC:;
    /* $B2CC: A9 */ nes_instruction_boundary(0xB2CC, 2); g_cpu.A = 0x17; FLAG_NZ(g_cpu.A);
label_B2CE:;
    /* $B2CE: 8D */ nes_instruction_boundary(0xB2CE, 4); nes_write(0x6031, g_cpu.A);
label_B2D1:;
    /* $B2D1: A9 */ nes_instruction_boundary(0xB2D1, 2); g_cpu.A = 0xDA; FLAG_NZ(g_cpu.A);
label_B2D3:;
    /* $B2D3: A0 */ nes_instruction_boundary(0xB2D3, 2); g_cpu.Y = 0xAB; FLAG_NZ(g_cpu.Y);
label_B2D5:;
    /* $B2D5: A2 */ nes_instruction_boundary(0xB2D5, 2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_B2D7:;
    /* $B2D7: 20 */ nes_instruction_boundary(0xB2D7, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x12D9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xCCA7, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB2D7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B2DA:;
    /* $B2DA: 4C */ nes_instruction_boundary(0xB2DA, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 11); return;
label_B2DD:;
    /* $B2DD: A5 */ nes_instruction_boundary(0xB2DD, 3); g_cpu.A = nes_read(0xE6); FLAG_NZ(g_cpu.A);
label_B2DF:;
    /* $B2DF: 29 */ nes_instruction_boundary(0xB2DF, 2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A);
label_B2E1:;
    /* $B2E1: D0 */ nes_instruction_boundary(0xB2E1, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xB2CC, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_B2CC;
    }
label_B2E3:;
    /* $B2E3: 4C */ nes_instruction_boundary(0xB2E3, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 11); return;
}

void func_8AC8_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8AC8_b11");
#endif
label_8AC8:;
    /* $8AC8: 6E */ nes_instruction_boundary(0x8AC8, 6); { uint16_t a=0x6D18; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8ACB:;
    /* $8ACB: 75 */ nes_instruction_boundary(0x8ACB, 4); { uint8_t m=nes_read((0x60 + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8ACD:;
    /* $8ACD: 95 */ nes_instruction_boundary(0x8ACD, 4); nes_write((0x82 + g_cpu.X) & 0xFF, g_cpu.A);
label_8ACF:;
    /* $8ACF: A5 */ nes_instruction_boundary(0x8ACF, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8AD1:;
    /* $8AD1: 6D */ nes_instruction_boundary(0x8AD1, 4); { uint8_t m=nes_read(0x6087); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8AD4:;
    /* $8AD4: 95 */ nes_instruction_boundary(0x8AD4, 4); nes_write((0x94 + g_cpu.X) & 0xFF, g_cpu.A);
label_8AD6:;
    /* $8AD6: 98 */ nes_instruction_boundary(0x8AD6, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_8AD7:;
    /* $8AD7: 10 */ nes_instruction_boundary(0x8AD7, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_8ADB; }
label_8AD9:;
    /* $8AD9: C6 */ nes_instruction_boundary(0x8AD9, 5); { uint16_t a=0x01; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8ADB:;
    /* $8ADB: 18 */ nes_instruction_boundary(0x8ADB, 2); g_cpu.C = 0;
label_8ADC:;
    /* $8ADC: 6D */ nes_instruction_boundary(0x8ADC, 4); { uint8_t m=nes_read(0x6099); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8ADF:;
    /* $8ADF: 95 */ nes_instruction_boundary(0x8ADF, 4); nes_write((0xB8 + g_cpu.X) & 0xFF, g_cpu.A);
label_8AE1:;
    /* $8AE1: A5 */ nes_instruction_boundary(0x8AE1, 3); g_cpu.A = nes_read(0x01); FLAG_NZ(g_cpu.A);
label_8AE3:;
    /* $8AE3: 6D */ nes_instruction_boundary(0x8AE3, 4); { uint8_t m=nes_read(0x60AB); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8AE6:;
    /* $8AE6: 95 */ nes_instruction_boundary(0x8AE6, 4); nes_write((0xCA + g_cpu.X) & 0xFF, g_cpu.A);
label_8AE8:;
    /* $8AE8: 60 */ nes_instruction_boundary(0x8AE8, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AAC8_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AAC8_b11");
#endif
label_AAC8:;
    /* $AAC8: 69 */ nes_instruction_boundary(0xAAC8, 2); { uint16_t r = g_cpu.A + 0x0E + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x0E); g_cpu.A=r&0xFF; }
label_AACA:;
    /* $AACA: A8 */ nes_instruction_boundary(0xAACA, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_AACB:;
    /* $AACB: A5 */ nes_instruction_boundary(0xAACB, 3); g_cpu.A = nes_read(0xE6); FLAG_NZ(g_cpu.A);
label_AACD:;
    /* $AACD: 3D */ nes_instruction_boundary(0xAACD, 4); g_cpu.A &= nes_read((0x8000 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AAD0:;
    /* $AAD0: 20 */ nes_instruction_boundary(0xAAD0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AD2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8597, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAAD0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AAD3:;
    /* $AAD3: 20 */ nes_instruction_boundary(0xAAD3, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AD5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAAD3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AAD6:;
    /* $AAD6: 20 */ nes_instruction_boundary(0xAAD6, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AD8); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BFA, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAAD6, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AAD9:;
    /* $AAD9: 90 */ nes_instruction_boundary(0xAAD9, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AAE0; }
label_AADB:;
    /* $AADB: A2 */ nes_instruction_boundary(0xAADB, 2); g_cpu.X = 0x93; FLAG_NZ(g_cpu.X);
label_AADD:;
    /* $AADD: 4C */ nes_instruction_boundary(0xAADD, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_AAE0:;
    /* $AAE0: 20 */ nes_instruction_boundary(0xAAE0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AE2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B4E, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAAE0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AAE3:;
    /* $AAE3: 90 */ nes_instruction_boundary(0xAAE3, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AAEA; }
label_AAE5:;
    /* $AAE5: A2 */ nes_instruction_boundary(0xAAE5, 2); g_cpu.X = 0x95; FLAG_NZ(g_cpu.X);
label_AAE7:;
    /* $AAE7: 4C */ nes_instruction_boundary(0xAAE7, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_AAEA:;
    /* $AAEA: 20 */ nes_instruction_boundary(0xAAEA, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AEC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A6C, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAAEA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AAED:;
    /* $AAED: 90 */ nes_instruction_boundary(0xAAED, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AAF4; }
label_AAEF:;
    /* $AAEF: A2 */ nes_instruction_boundary(0xAAEF, 2); g_cpu.X = 0x93; FLAG_NZ(g_cpu.X);
label_AAF1:;
    /* $AAF1: 4C */ nes_instruction_boundary(0xAAF1, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_AAF4:;
    /* $AAF4: 20 */ nes_instruction_boundary(0xAAF4, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AF6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAAF4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AAF7:;
    /* $AAF7: 90 */ nes_instruction_boundary(0xAAF7, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AAFE; }
label_AAF9:;
    /* $AAF9: A2 */ nes_instruction_boundary(0xAAF9, 2); g_cpu.X = 0x8C; FLAG_NZ(g_cpu.X);
label_AAFB:;
    /* $AAFB: 4C */ nes_instruction_boundary(0xAAFB, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_AAFE:;
    /* $AAFE: 20 */ nes_instruction_boundary(0xAAFE, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B00); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89F7, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAAFE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AB01:;
    /* $AB01: 90 */ nes_instruction_boundary(0xAB01, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AB08; }
label_AB03:;
    /* $AB03: A2 */ nes_instruction_boundary(0xAB03, 2); g_cpu.X = 0x95; FLAG_NZ(g_cpu.X);
label_AB05:;
    /* $AB05: 4C */ nes_instruction_boundary(0xAB05, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_AB08:;
    /* $AB08: 20 */ nes_instruction_boundary(0xAB08, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B0A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAB08, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AB0B:;
    /* $AB0B: 90 */ nes_instruction_boundary(0xAB0B, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AB12; }
label_AB0D:;
    /* $AB0D: A2 */ nes_instruction_boundary(0xAB0D, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_AB0F:;
    /* $AB0F: 4C */ nes_instruction_boundary(0xAB0F, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_AB12:;
    /* $AB12: 20 */ nes_instruction_boundary(0xAB12, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B14); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A5D, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAB12, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AB15:;
    /* $AB15: 90 */ nes_instruction_boundary(0xAB15, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AB1C; }
label_AB17:;
    /* $AB17: A2 */ nes_instruction_boundary(0xAB17, 2); g_cpu.X = 0x94; FLAG_NZ(g_cpu.X);
label_AB19:;
    /* $AB19: 4C */ nes_instruction_boundary(0xAB19, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_AB1C:;
    /* $AB1C: 20 */ nes_instruction_boundary(0xAB1C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B1E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89E6, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAB1C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AB1F:;
    /* $AB1F: 90 */ nes_instruction_boundary(0xAB1F, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AB26; }
label_AB21:;
    /* $AB21: A2 */ nes_instruction_boundary(0xAB21, 2); g_cpu.X = 0x96; FLAG_NZ(g_cpu.X);
label_AB23:;
    /* $AB23: 4C */ nes_instruction_boundary(0xAB23, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_AB26:;
    /* $AB26: 20 */ nes_instruction_boundary(0xAB26, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B28); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8957, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAB26, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AB29:;
    /* $AB29: 90 */ nes_instruction_boundary(0xAB29, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AB30; }
label_AB2B:;
    /* $AB2B: A2 */ nes_instruction_boundary(0xAB2B, 2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_AB2D:;
    /* $AB2D: 4C */ nes_instruction_boundary(0xAB2D, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_AB30:;
    /* $AB30: 4C */ nes_instruction_boundary(0xAB30, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 11); return;
}

void func_82A9_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_82A9_b11");
#endif
label_82A9:;
    /* $82A9: A2 */ nes_instruction_boundary(0x82A9, 2); g_cpu.X = 0x17; FLAG_NZ(g_cpu.X);
label_82AB:;
    /* $82AB: 6C */ nes_instruction_boundary(0x82AB, 5); { uint16_t _jt = nes_read16_jmpbug(0x03A0); nes_cpu_instruction_boundary(_jt, 2); call_by_address_tail(_jt, -1); return; }
}

void func_A261_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A261_b11");
#endif
label_A261:;
    /* $A261: 8A */ nes_instruction_boundary(0xA261, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_A262:;
    /* $A262: 90 */ nes_instruction_boundary(0xA262, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A269; }
label_A264:;
    /* $A264: A2 */ nes_instruction_boundary(0xA264, 2); g_cpu.X = 0x8C; FLAG_NZ(g_cpu.X);
label_A266:;
    /* $A266: 4C */ nes_instruction_boundary(0xA266, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_A269:;
    /* $A269: 20 */ nes_instruction_boundary(0xA269, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x026B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A5D, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA269, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A26C:;
    /* $A26C: 90 */ nes_instruction_boundary(0xA26C, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A273; }
label_A26E:;
    /* $A26E: A2 */ nes_instruction_boundary(0xA26E, 2); g_cpu.X = 0x81; FLAG_NZ(g_cpu.X);
label_A270:;
    /* $A270: 4C */ nes_instruction_boundary(0xA270, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_A273:;
    /* $A273: 20 */ nes_instruction_boundary(0xA273, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0275); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA273, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A276:;
    /* $A276: 90 */ nes_instruction_boundary(0xA276, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A27D; }
label_A278:;
    /* $A278: A2 */ nes_instruction_boundary(0xA278, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_A27A:;
    /* $A27A: 4C */ nes_instruction_boundary(0xA27A, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_A27D:;
    /* $A27D: 20 */ nes_instruction_boundary(0xA27D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x027F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B06, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA27D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A280:;
    /* $A280: 90 */ nes_instruction_boundary(0xA280, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A287; }
label_A282:;
    /* $A282: A2 */ nes_instruction_boundary(0xA282, 2); g_cpu.X = 0x8D; FLAG_NZ(g_cpu.X);
label_A284:;
    /* $A284: 4C */ nes_instruction_boundary(0xA284, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_A287:;
    /* $A287: 20 */ nes_instruction_boundary(0xA287, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0289); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8957, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA287, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A28A:;
    /* $A28A: 90 */ nes_instruction_boundary(0xA28A, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A291; }
label_A28C:;
    /* $A28C: A2 */ nes_instruction_boundary(0xA28C, 2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_A28E:;
    /* $A28E: 4C */ nes_instruction_boundary(0xA28E, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_A291:;
    /* $A291: 4C */ nes_instruction_boundary(0xA291, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 11); return;
}

void func_9DA5_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9DA5_b11");
#endif
label_9DA5:;
    /* $9DA5: 01 */ nes_instruction_boundary(0x9DA5, 6); g_cpu.A |= nes_read(nes_read16zp((0x29 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9DA7:;
    /* $9DA7: 54 */ nes_instruction_boundary(0x9DA7, 4); (void)nes_read((0x47 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9DA9:;
    /* $9DA9: 04 */ nes_instruction_boundary(0x9DA9, 3); (void)nes_read(0x1B); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9DAB:;
    /* $9DAB: 41 */ nes_instruction_boundary(0x9DAB, 6); g_cpu.A ^= nes_read(nes_read16zp((0x35 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9DAD:;
    /* $9DAD: 51 */ nes_instruction_boundary(0x9DAD, 5); g_cpu.A ^= nes_read((nes_read16zp(0x70) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9DAF:;
    /* $9DAF: 04 */ nes_instruction_boundary(0x9DAF, 3); (void)nes_read(0xB0); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9DB1:;
    /* $9DB1: 01 */ nes_instruction_boundary(0x9DB1, 6); g_cpu.A |= nes_read(nes_read16zp((0xDE + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9DB3:;
    /* $9DB3: 00 */ nes_instruction_boundary(0x9DB3, 7); nes_brk_executed(0x9DB3); return;
}

void func_90CA_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_90CA_b11");
#endif
label_90CA:;
    /* $90CA: 60 */ nes_instruction_boundary(0x90CA, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B0CA_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B0CA_b11");
#endif
label_B0CA:;
    /* $B0CA: 15 */ nes_instruction_boundary(0xB0CA, 4); g_cpu.A |= nes_read((0x8A + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B0CC:;
    /* $B0CC: 90 */ nes_instruction_boundary(0xB0CC, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B0D3; }
label_B0CE:;
    /* $B0CE: A2 */ nes_instruction_boundary(0xB0CE, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_B0D0:;
    /* $B0D0: 4C */ nes_instruction_boundary(0xB0D0, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_B0D3:;
    /* $B0D3: 20 */ nes_instruction_boundary(0xB0D3, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x10D5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8957, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB0D3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B0D6:;
    /* $B0D6: 90 */ nes_instruction_boundary(0xB0D6, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B0DD; }
label_B0D8:;
    /* $B0D8: A2 */ nes_instruction_boundary(0xB0D8, 2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_B0DA:;
    /* $B0DA: 4C */ nes_instruction_boundary(0xB0DA, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_B0DD:;
    /* $B0DD: 4C */ nes_instruction_boundary(0xB0DD, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 11); return;
}

void func_8D63_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8D63_b11");
#endif
label_8D63:;
    /* $8D63: A6 */ nes_instruction_boundary(0x8D63, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8D65:;
    /* $8D65: BC */ nes_instruction_boundary(0x8D65, 4); g_cpu.Y = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8D68:;
    /* $8D68: B9 */ nes_instruction_boundary(0x8D68, 4); g_cpu.A = nes_read((0xAD6F + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D6B:;
    /* $8D6B: 9D */ nes_instruction_boundary(0x8D6B, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D6E:;
    /* $8D6E: 60 */ nes_instruction_boundary(0x8D6E, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8561_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8561_b11");
#endif
label_8561:;
    /* $8561: 09 */ nes_instruction_boundary(0x8561, 2); g_cpu.A |= 0x11; FLAG_NZ(g_cpu.A);
label_8563:;
    /* $8563: FC */ nes_instruction_boundary(0x8563, 4); (void)nes_read((0x0005 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8566:;
    /* $8566: 0D */ nes_instruction_boundary(0x8566, 4); g_cpu.A |= nes_read(0x1E02); FLAG_NZ(g_cpu.A);
label_8569:;
    /* $8569: 0D */ nes_instruction_boundary(0x8569, 4); g_cpu.A |= nes_read(0x0003); FLAG_NZ(g_cpu.A);
label_856C:;
    /* $856C: 0D */ nes_instruction_boundary(0x856C, 4); g_cpu.A |= nes_read(0x0104); FLAG_NZ(g_cpu.A);
label_856F:;
    /* $856F: D0 */ nes_instruction_boundary(0x856F, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x04FD), 11); return; }
label_8571:;
    /* $8571: 9D */ nes_instruction_boundary(0x8571, 5); nes_write((0x8008 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8574:;
    /* $8574: A5 */ nes_instruction_boundary(0x8574, 3); g_cpu.A = nes_read(0x16); FLAG_NZ(g_cpu.A);
label_8576:;
    /* $8576: D0 */ nes_instruction_boundary(0x8576, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_85C3; }
label_8578:;
    /* $8578: DE */ nes_instruction_boundary(0x8578, 7); { uint16_t a=(0xD818 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_857B:;
    /* $857B: DC */ nes_instruction_boundary(0x857B, 4); (void)nes_read((0x008F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_857E:;
    /* $857E: 90 */ nes_instruction_boundary(0x857E, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0589), 11); return; }
label_8580:;
    /* $8580: 20 */ nes_instruction_boundary(0x8580, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0582); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8049, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8580, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8583:;
    /* $8583: 20 */ nes_instruction_boundary(0x8583, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0585); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8921, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8583, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8586:;
    /* $8586: 90 */ nes_instruction_boundary(0x8586, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_858D; }
label_8588:;
    /* $8588: A2 */ nes_instruction_boundary(0x8588, 2); g_cpu.X = 0xE0; FLAG_NZ(g_cpu.X);
label_858A:;
    /* $858A: 4C */ nes_instruction_boundary(0x858A, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_858D:;
    /* $858D: 20 */ nes_instruction_boundary(0x858D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x058F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x892F, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x858D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8590:;
    /* $8590: 90 */ nes_instruction_boundary(0x8590, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8597; }
label_8592:;
    /* $8592: A2 */ nes_instruction_boundary(0x8592, 2); g_cpu.X = 0xDF; FLAG_NZ(g_cpu.X);
label_8594:;
    /* $8594: 4C */ nes_instruction_boundary(0x8594, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_8597:;
    /* $8597: 20 */ nes_instruction_boundary(0x8597, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0599); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x899E, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8597, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_859A:;
    /* $859A: 90 */ nes_instruction_boundary(0x859A, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_85A1; }
label_859C:;
    /* $859C: A2 */ nes_instruction_boundary(0x859C, 2); g_cpu.X = 0x33; FLAG_NZ(g_cpu.X);
label_859E:;
    /* $859E: 4C */ nes_instruction_boundary(0x859E, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_85A1:;
    /* $85A1: AD */ nes_instruction_boundary(0x85A1, 4); g_cpu.A = nes_read(0x6213); FLAG_NZ(g_cpu.A);
label_85A4:;
    /* $85A4: F0 */ nes_instruction_boundary(0x85A4, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_85AB; }
label_85A6:;
    /* $85A6: CE */ nes_instruction_boundary(0x85A6, 6); { uint16_t a=0x6213; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_85A9:;
    /* $85A9: 10 */ nes_instruction_boundary(0x85A9, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_85AE; }
label_85AB:;
    /* $85AB: 20 */ nes_instruction_boundary(0x85AB, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05AD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EBBE(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x85AB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_85AE:;
    /* $85AE: A9 */ nes_instruction_boundary(0x85AE, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_85B0:;
    /* $85B0: 20 */ nes_instruction_boundary(0x85B0, 6); /* trampoline $D805 (mmc3 $A000): target=$AD52 raw_bank=$18 -> func_8D52_b12 */
{ uint8_t _sa=g_cpu.A,_sx=g_cpu.X,_sy=g_cpu.Y;
  uint8_t _sbank=g_ram[0x0049];
  g_cpu.A=0x18; { uint8_t _cbs=g_cpu.S; uint64_t _irq_epoch=runtime_get_interrupt_epoch(); g_rti_target=0; g_rti_source=0; g_rti_bank=-1; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; func_D796(); if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) return; }
  g_cpu.A=_sa; g_cpu.X=_sx; g_cpu.Y=_sy;
  { uint16_t _swb=g_code_window_base; g_code_window_base=0xA000; uint8_t _cbs=g_cpu.S; uint64_t _irq_epoch=runtime_get_interrupt_epoch(); g_rti_target=0; g_rti_source=0; g_rti_bank=-1; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; func_8D52_b12(); int _ok=nes_jsr_stack_ok_after_call(_cbs, _irq_epoch); g_code_window_base=_swb; if (!_ok) return; }
  g_cpu.A=_sbank; { uint8_t _cbs=g_cpu.S; uint64_t _irq_epoch=runtime_get_interrupt_epoch(); g_rti_target=0; g_rti_source=0; g_rti_bank=-1; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; func_D796(); if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) return; } }
label_85B6:;
    /* $85B6: 20 */ nes_instruction_boundary(0x85B6, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05B8); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA5BC, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x85B6, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_85B9:;
    /* $85B9: 4C */ nes_instruction_boundary(0x85B9, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 11); return;
label_85C3:;
    /* $85C3: E8 */ nes_instruction_boundary(0x85C3, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_85C4:;
    /* $85C4: BD */ nes_instruction_boundary(0x85C4, 4); g_cpu.A = nes_read((0xA5CD + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_85C7:;
    /* $85C7: BC */ nes_instruction_boundary(0x85C7, 4); g_cpu.Y = nes_read((0xA5CF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_85CA:;
    /* $85CA: 4C */ nes_instruction_boundary(0x85CA, 3); nes_cpu_instruction_boundary(0x9C72, 2); call_by_address_tail(0x9C72, 11); return;
label_85CD:; return;
label_85CF:; return;
label_85D1:; return;
label_85D3:; return;
label_85D4:; return;
label_85D5:; return;
label_85D6:; return;
label_85D8:; return;
label_85DA:; return;
label_85DD:; return;
label_85DF:; return;
label_85E1:; return;
label_85E4:; return;
label_85E7:; return;
label_85E8:; return;
label_85EB:; return;
label_85ED:; return;
label_85EE:; return;
label_85F0:; return;
label_85F2:; return;
label_85F5:; return;
label_85F7:; return;
label_85F9:; return;
label_85FC:; return;
label_862C:; return;
label_862D:; return;
label_862F:; return;
label_8631:; return;
label_8632:; return;
label_8635:; return;
label_8637:; return;
label_8639:; return;
label_863C:; return;
label_863E:; return;
label_8640:; return;
label_8641:; return;
label_8643:; return;
label_8645:; return;
label_8647:; return;
label_8649:; return;
label_864B:; return;
label_864C:; return;
label_864E:; return;
label_8650:; return;
label_8653:; return;
label_8655:; return;
label_8656:; return;
label_8658:; return;
label_865B:; return;
label_865D:; return;
label_865E:; return;
label_8660:; return;
label_8661:; return;
label_8664:; return;
label_8666:; return;
label_8668:; return;
label_8669:; return;
label_866B:; return;
label_866D:; return;
label_8670:; return;
label_8673:; return;
label_8676:; return;
label_8679:; return;
label_867C:; return;
label_867E:; return;
label_8680:; return;
label_8681:; return;
label_8682:; return;
label_8683:; return;
label_8686:; return;
label_8689:; return;
label_868B:; return;
label_868D:; return;
label_868F:; return;
label_8691:; return;
label_8693:; return;
label_8694:; return;
label_8697:; return;
label_869A:; return;
label_869C:; return;
label_869F:; return;
label_86A1:; return;
label_86A2:; return;
label_86A5:; return;
label_86A6:; return;
label_86A9:; return;
label_86AB:; return;
label_86AD:; return;
label_86AE:; return;
label_86B0:; return;
label_86B2:; return;
label_86B4:; return;
label_86B6:; return;
label_86B7:; return;
label_86BA:; return;
label_86BC:; return;
label_86BE:; return;
label_86C1:; return;
label_86C3:; return;
label_86C4:; return;
label_86C6:; return;
label_86C8:; return;
label_86CA:; return;
label_86CB:; return;
label_86CD:; return;
label_86D0:; return;
label_86D2:; return;
label_86D3:; return;
label_86D5:; return;
label_86D7:; return;
label_86D9:; return;
label_86DA:; return;
label_86DB:; return;
label_86DC:; return;
label_86DE:; return;
label_86E0:; return;
label_86E1:; return;
label_86E3:; return;
label_86E5:; return;
label_86E7:; return;
label_86E9:; return;
label_86EB:; return;
label_86EE:; return;
label_86F0:; return;
label_86F2:; return;
label_86F3:; return;
label_86F5:; return;
label_86F7:; return;
label_86F9:; return;
label_86FC:; return;
label_86FD:; return;
label_8700:; return;
label_8702:; return;
label_8703:; return;
label_8706:; return;
label_8708:; return;
label_870B:; return;
label_870C:; return;
label_870E:; return;
label_8710:; return;
label_8713:; return;
label_8714:; return;
label_8715:; return;
label_8716:; return;
label_8718:; return;
label_8719:; return;
label_871B:; return;
label_871D:; return;
label_871F:; return;
label_8722:; return;
label_8723:; return;
label_8726:; return;
label_8728:; return;
label_872A:; return;
label_872D:; return;
label_872E:; return;
label_8730:; return;
label_8732:; return;
label_8734:; return;
label_8737:; return;
label_8739:; return;
label_873B:; return;
label_873E:; return;
label_8744:; return;
label_8745:; return;
label_8747:; return;
label_8749:; return;
label_874C:; return;
label_874E:; return;
label_8750:; return;
label_8751:; return;
label_8752:; return;
label_8753:; return;
label_8755:; return;
label_8756:; return;
label_8757:; return;
label_8759:; return;
label_875B:; return;
label_875E:; return;
label_8760:; return;
label_8763:; return;
label_8765:; return;
label_8767:; return;
label_8768:; return;
label_876A:; return;
label_876B:; return;
label_876C:; return;
label_876F:; return;
label_8770:; return;
label_8771:; return;
label_8774:; return;
label_8775:; return;
label_8776:; return;
label_8777:; return;
label_8779:; return;
label_877C:; return;
label_877E:; return;
label_8781:; return;
label_8783:; return;
label_8785:; return;
label_8787:; return;
label_8789:; return;
label_878B:; return;
label_878C:; return;
label_878E:; return;
label_8791:; return;
label_8792:; return;
label_8794:; return;
label_8796:; return;
label_8799:; return;
label_879B:; return;
label_879E:; return;
label_87A1:; return;
label_87A4:; return;
label_87A6:; return;
label_87A9:; return;
label_87AB:; return;
label_87AD:; return;
label_87B0:; return;
label_87B3:; return;
label_87B5:; return;
label_87B7:; return;
label_87BA:; return;
label_87D2:; return;
label_87D5:; return;
label_87D8:; return;
label_87DB:; return;
label_87DE:; return;
label_87E1:; return;
label_87E2:; return;
label_87E4:; return;
label_87E5:; return;
label_87E6:; return;
label_87E8:; return;
label_87EA:; return;
label_87EB:; return;
label_87EE:; return;
label_87F1:; return;
label_87F3:; return;
label_87F4:; return;
label_87F6:; return;
label_87F9:; return;
label_87FA:; return;
label_87FC:; return;
label_87FE:; return;
label_8801:; return;
label_8803:; return;
label_8806:; return;
label_8809:; return;
label_880B:; return;
label_880D:; return;
label_8810:; return;
label_8813:; return;
label_8815:; return;
label_8817:; return;
label_881A:; return;
label_8870:; return;
label_8871:; return;
label_8874:; return;
label_8876:; return;
label_8879:; return;
label_887A:; return;
label_887B:; return;
label_887D:; return;
label_887F:; return;
label_8881:; return;
label_8884:; return;
label_8886:; return;
label_8887:; return;
label_8888:; return;
label_888B:; return;
label_888E:; return;
label_8891:; return;
label_8892:; return;
label_8893:; return;
label_8896:; return;
label_8897:; return;
label_8898:; return;
label_889A:; return;
label_889C:; return;
label_889D:; return;
label_889F:; return;
label_88A2:; return;
label_88A5:; return;
label_88A7:; return;
label_88A9:; return;
label_88AB:; return;
label_88AE:; return;
label_88B0:; return;
label_88B3:; return;
label_88B6:; return;
label_88B8:; return;
label_88BA:; return;
label_88BD:; return;
label_88C0:; return;
label_88C2:; return;
label_88C4:; return;
label_88C7:; return;
label_8919:; return;
label_891B:; return;
label_891E:; return;
label_8921:; return;
label_8924:; return;
label_8927:; return;
label_892A:; return;
label_892C:; return;
label_892E:; return;
label_8931:; return;
label_8934:; return;
label_8936:; return;
label_8938:; return;
label_893B:; return;
label_893E:; return;
label_8940:; return;
label_8942:; return;
label_8945:; return;
label_8948:; return;
label_894B:; return;
label_894D:; return;
label_894F:; return;
label_8952:; return;
label_8954:; return;
label_8955:; return;
label_8957:; return;
label_895A:; return;
label_895C:; return;
label_895D:; return;
label_8960:; return;
label_8962:; return;
label_8965:; return;
label_8966:; return;
label_8967:; return;
label_8969:; return;
label_896B:; return;
label_896E:; return;
label_896F:; return;
label_8970:; return;
label_8972:; return;
label_8973:; return;
label_8975:; return;
label_8976:; return;
label_8978:; return;
label_897B:; return;
label_897D:; return;
label_8980:; return;
label_8981:; return;
label_8983:; return;
label_8985:; return;
label_8987:; return;
label_898A:; return;
label_898C:; return;
label_898E:; return;
label_8991:; return;
label_89C8:; return;
label_89CB:; return;
label_89CD:; return;
label_89CF:; return;
label_89D0:; return;
label_89D2:; return;
label_89D4:; return;
label_89D6:; return;
label_89D7:; return;
label_89DA:; return;
label_89DB:; return;
label_89DD:; return;
label_89E0:; return;
label_89E3:; return;
label_89E6:; return;
label_89E8:; return;
label_89EB:; return;
label_89EE:; return;
label_89F1:; return;
label_89F3:; return;
label_89F5:; return;
label_89F8:; return;
label_89FA:; return;
label_89FC:; return;
label_89FF:; return;
label_8A00:; return;
label_8A01:; return;
label_8A02:; return;
label_8A04:; return;
label_8A05:; return;
label_8A08:; return;
label_8A0A:; return;
label_8A0B:; return;
label_8A0C:; return;
label_8A0E:; return;
label_8A10:; return;
label_8A11:; return;
label_8A12:; return;
label_8A15:; return;
label_8A17:; return;
label_8A1A:; return;
label_8A1C:; return;
label_8A1F:; return;
label_8A22:; return;
label_8A24:; return;
label_8A27:; return;
label_8A29:; return;
label_8A2B:; return;
label_8A2D:; return;
label_8A30:; return;
label_8A32:; return;
label_8A34:; return;
label_8A37:; return;
label_8AAC:; return;
label_8AAD:; return;
label_8AAE:; return;
label_8AAF:; return;
label_8AB2:; return;
label_8AB3:; return;
label_8AB6:; return;
label_8AB8:; return;
label_8AB9:; return;
label_8ABC:; return;
label_8ABE:; return;
label_8AC0:; return;
label_8AC2:; return;
label_8AC3:; return;
label_8AC5:; return;
label_8AC7:; return;
label_8AC9:; return;
label_8ACA:; return;
label_8ACD:; return;
label_8ACF:; return;
label_8AD1:; return;
label_8AD4:; return;
label_8AD6:; return;
label_8AD7:; return;
label_8AD9:; return;
label_8ADB:; return;
label_8ADC:; return;
label_8ADF:; return;
label_8AE1:; return;
label_8AE3:; return;
label_8AE6:; return;
label_8AE8:; return;
label_8AE9:; return;
label_8AEB:; return;
label_8AEE:; return;
label_8AF1:; return;
label_8AF4:; return;
label_8AF7:; return;
label_8AFA:; return;
label_8AFD:; return;
label_8B00:; return;
label_8B03:; return;
label_8B06:; return;
label_8B07:; return;
label_8B08:; return;
label_8B0A:; return;
label_8B0D:; return;
label_8B0E:; return;
label_8B0F:; return;
label_8B10:; return;
label_8B11:; return;
label_8B12:; return;
label_8B13:; return;
label_8B14:; return;
label_8B15:; return;
label_8B16:; return;
label_8B17:; return;
label_8B18:; return;
label_8B19:; return;
label_8B1B:; return;
label_8B1D:; return;
label_8B1F:; return;
label_8B21:; return;
label_8B23:; return;
label_8B26:; return;
label_8B28:; return;
label_8B29:; return;
label_8B2C:; return;
label_8B2F:; return;
label_8B31:; return;
label_8B33:; return;
label_8B36:; return;
label_8B37:; return;
label_8B3A:; return;
label_8B3B:; return;
label_8B3D:; return;
label_8B3F:; return;
label_8B40:; return;
label_8B41:; return;
label_8B42:; return;
label_8B44:; return;
label_8B46:; return;
label_8B49:; return;
label_8B4B:; return;
label_8B4D:; return;
label_8B50:; return;
label_8B52:; return;
label_8B53:; return;
label_8B54:; return;
label_8B55:; return;
label_8B58:; return;
label_8B5A:; return;
label_8B5D:; return;
label_8B5E:; return;
label_8B5F:; return;
label_8B61:; return;
label_8B64:; return;
label_8B67:; return;
label_8B69:; return;
label_8B6C:; return;
label_8B6E:; return;
label_8B71:; return;
label_8B72:; return;
label_8B75:; return;
label_8B76:; return;
label_8B78:; return;
label_8B7B:; return;
label_8B7D:; return;
label_8B7F:; return;
label_8B81:; return;
label_8B84:; return;
label_8B86:; return;
label_8B88:; return;
label_8B8A:; return;
label_8B8C:; return;
label_8B8E:; return;
label_8B90:; return;
label_8B91:; return;
label_8B92:; return;
label_8B93:; return;
label_8B94:; return;
label_8B97:; return;
label_8B99:; return;
label_8B9A:; return;
label_8B9B:; return;
label_8B9C:; return;
label_8B9E:; return;
label_8BA0:; return;
label_8BA2:; return;
label_8BA3:; return;
label_8BA5:; return;
label_8BA7:; return;
label_8BAA:; return;
label_8BAC:; return;
label_8BAD:; return;
label_8BAE:; return;
label_8BAF:; return;
label_8BB2:; return;
label_8BB4:; return;
label_8BB7:; return;
label_8BB8:; return;
label_8BB9:; return;
label_8BBB:; return;
label_8BBE:; return;
label_8BC1:; return;
label_8BC3:; return;
label_8BC6:; return;
label_8BC8:; return;
label_8BCB:; return;
label_8BCC:; return;
label_8BCF:; return;
label_8BD0:; return;
label_8BD2:; return;
label_8BD5:; return;
label_8BD7:; return;
label_8BD9:; return;
label_8BDA:; return;
label_8BDB:; return;
label_8BDC:; return;
label_8BDE:; return;
label_8BE0:; return;
label_8BE2:; return;
label_8BE3:; return;
label_8BE4:; return;
label_8BE5:; return;
label_8BE6:; return;
label_8BE7:; return;
label_8BE9:; return;
label_8BEB:; return;
label_8BEE:; return;
label_8BEF:; return;
label_8BF2:; return;
label_8BF4:; return;
label_8BF5:; return;
label_8BF7:; return;
label_8BF8:; return;
label_8BFB:; return;
label_8BFD:; return;
label_8BFF:; return;
label_8C02:; return;
label_8C04:; return;
label_8C06:; return;
label_8C07:; return;
label_8C09:; return;
label_8C29:; return;
label_8C2B:; return;
label_8C2C:; return;
label_8C2F:; return;
label_8C30:; return;
label_8C32:; return;
label_8C35:; return;
label_8C37:; return;
label_8C3A:; return;
label_8C3B:; return;
label_8C3E:; return;
label_8C3F:; return;
label_8C42:; return;
label_8C44:; return;
label_8C47:; return;
label_8C48:; return;
label_8C49:; return;
label_8C4B:; return;
label_8C4E:; return;
label_8C50:; return;
label_8C53:; return;
label_8C55:; return;
label_8C58:; return;
label_8C59:; return;
label_8C5C:; return;
label_8C5D:; return;
label_8C60:; return;
label_8C62:; return;
label_8C65:; return;
label_8C66:; return;
label_8C67:; return;
label_8C69:; return;
label_8C6C:; return;
label_8C6E:; return;
label_8C71:; return;
label_8C72:; return;
label_8C73:; return;
label_8C75:; return;
label_8C76:; return;
label_8C78:; return;
label_8C7A:; return;
label_8C7B:; return;
label_8C7C:; return;
label_8C7F:; return;
label_8C82:; return;
label_8C84:; return;
label_8C87:; return;
label_8C89:; return;
label_8C8B:; return;
label_8C8D:; return;
label_8C8F:; return;
label_8C92:; return;
label_8C94:; return;
label_8C96:; return;
label_8C99:; return;
label_8C9A:; return;
label_8C9B:; return;
label_8C9E:; return;
label_8CA1:; return;
label_8CA3:; return;
label_8CA6:; return;
label_8CA8:; return;
label_8CAA:; return;
label_8CAB:; return;
label_8CAD:; return;
label_8CB0:; return;
label_8CB3:; return;
label_8CB5:; return;
label_8CB7:; return;
label_8CB8:; return;
label_8CBA:; return;
label_8CBC:; return;
label_8CBF:; return;
label_8CC2:; return;
label_8CC4:; return;
label_8CC5:; return;
label_8CC7:; return;
label_8CC8:; return;
label_8CC9:; return;
label_8CCB:; return;
label_8CCE:; return;
label_8CCF:; return;
label_8CD0:; return;
label_8CD1:; return;
label_8CD2:; return;
label_8CD3:; return;
label_8CD4:; return;
label_8CD6:; return;
label_8CD9:; return;
label_8CDC:; return;
label_8CDE:; return;
label_8CE0:; return;
label_8CE2:; return;
label_8CE3:; return;
label_8CE5:; return;
label_8CE7:; return;
label_8CE9:; return;
label_8CEA:; return;
label_8CEC:; return;
label_8CEE:; return;
label_8CF0:; return;
label_8CF3:; return;
label_8CF4:; return;
label_8CF6:; return;
label_8CF7:; return;
label_8CF9:; return;
label_8CFB:; return;
label_8CFD:; return;
label_8D00:; return;
label_8D01:; return;
label_8D03:; return;
label_8D04:; return;
label_8D06:; return;
label_8D08:; return;
label_8D0A:; return;
label_8D0D:; return;
label_8D0E:; return;
label_8D10:; return;
label_8D11:; return;
label_8D12:; return;
label_8D14:; return;
label_8D15:; return;
label_8D17:; return;
label_8D1A:; return;
label_8D1C:; return;
label_8D1E:; return;
label_8D1F:; return;
label_8D21:; return;
label_8D24:; return;
label_8D25:; return;
label_8D26:; return;
label_8D27:; return;
label_8D28:; return;
label_8D29:; return;
label_8D2B:; return;
label_8D2E:; return;
label_8D2F:; return;
label_8D30:; return;
label_8D31:; return;
label_8D32:; return;
label_8D33:; return;
label_8D35:; return;
label_8D37:; return;
label_8D39:; return;
label_8D3C:; return;
label_8D3E:; return;
label_8D3F:; return;
label_8D41:; return;
label_8D42:; return;
label_8D43:; return;
label_8D45:; return;
label_8D48:; return;
label_8D4A:; return;
label_8D4C:; return;
label_8D4E:; return;
label_8D50:; return;
label_8D53:; return;
label_8D55:; return;
label_8D57:; return;
label_8D58:; return;
label_8D5B:; return;
label_8D5D:; return;
label_8D5F:; return;
label_8D60:; return;
label_8D61:; return;
label_8D62:; return;
label_8D63:; return;
label_8D65:; return;
label_8D68:; return;
label_8D6B:; return;
label_8D6E:; return;
label_8D6F:; return;
label_8D72:; return;
label_8D75:; return;
label_8D78:; return;
label_8D7A:; return;
label_8D7B:; return;
label_8D7E:; return;
label_8D7F:; return;
label_8D80:; return;
label_8D82:; return;
label_8D83:; return;
label_8D86:; return;
label_8D88:; return;
label_8D8B:; return;
label_8D8D:; return;
label_8D8E:; return;
label_8D8F:; return;
label_8D91:; return;
label_8D93:; return;
label_8D96:; return;
label_8D97:; return;
label_8D99:; return;
label_8D9C:; return;
label_8D9E:; return;
label_8DA0:; return;
label_8DA2:; return;
label_8DA4:; return;
label_8DA5:; return;
label_8DA8:; return;
label_8DA9:; return;
label_8DAB:; return;
label_8DAD:; return;
label_8DAF:; return;
label_8DB2:; return;
label_8DB5:; return;
label_8DB6:; return;
label_8DB8:; return;
label_8DB9:; return;
label_8DBB:; return;
label_8DBE:; return;
label_8DC0:; return;
label_8DC2:; return;
label_8DC4:; return;
label_8DC6:; return;
label_8DC8:; return;
label_8DC9:; return;
label_8DCB:; return;
label_8DCC:; return;
label_8DCE:; return;
label_8DCF:; return;
label_8DD0:; return;
label_8DD1:; return;
label_8DD3:; return;
label_8DD5:; return;
label_8DD6:; return;
label_8DD8:; return;
label_8DDB:; return;
label_8DDC:; return;
label_8DDE:; return;
label_8DE1:; return;
label_8DE4:; return;
label_8DE6:; return;
label_8DE8:; return;
label_8DE9:; return;
label_8DEC:; return;
label_8DEF:; return;
label_8DF0:; return;
label_8DF2:; return;
label_8DF3:; return;
label_8DF6:; return;
label_8DF8:; return;
label_8DFA:; return;
label_8DFC:; return;
label_8DFE:; return;
label_8E00:; return;
label_8E02:; return;
label_8E04:; return;
label_8E06:; return;
label_8E08:; return;
label_8E0B:; return;
label_8E0C:; return;
label_8E0E:; return;
label_8E0F:; return;
label_8E12:; return;
label_8E14:; return;
label_8E16:; return;
label_8E18:; return;
label_8E1A:; return;
label_8E1C:; return;
label_8E1E:; return;
label_8E20:; return;
label_8E22:; return;
label_8E24:; return;
label_8E26:; return;
label_8E28:; return;
label_8E2A:; return;
label_8E2C:; return;
label_8E2F:; return;
label_8E31:; return;
label_8E33:; return;
label_8E36:; return;
label_8E37:; return;
label_8E39:; return;
label_8E3C:; return;
label_8E3D:; return;
label_8E3F:; return;
label_8E41:; return;
label_8E44:; return;
label_8E46:; return;
label_8E48:; return;
label_8E4B:; return;
label_8E4C:; return;
label_8E4E:; return;
label_8E50:; return;
label_8E53:; return;
label_8E55:; return;
label_8E57:; return;
label_8E59:; return;
label_8E5B:; return;
label_8E5D:; return;
label_8E5F:; return;
label_8E61:; return;
label_8E63:; return;
label_8E65:; return;
label_8E68:; return;
label_8E6B:; return;
label_8E6C:; return;
label_8E6F:; return;
label_8E71:; return;
label_8E73:; return;
label_8E75:; return;
label_8E77:; return;
label_8E79:; return;
label_8E7B:; return;
label_8E7E:; return;
label_8E80:; return;
label_8E83:; return;
label_8E84:; return;
label_8E86:; return;
label_8E89:; return;
label_8E8B:; return;
label_8E8E:; return;
label_8E91:; return;
label_8E93:; return;
label_8E96:; return;
label_8E99:; return;
label_8E9C:; return;
label_8E9E:; return;
label_8EA1:; return;
label_8EA4:; return;
label_8EA5:; return;
label_8EA6:; return;
label_8EA8:; return;
label_8EAA:; return;
label_8EAD:; return;
label_8EAF:; return;
label_8EB0:; return;
label_8EB1:; return;
label_8EB2:; return;
label_8EB3:; return;
label_8EB4:; return;
label_8EB5:; return;
label_8EB6:; return;
label_8EB7:; return;
label_8EBA:; return;
label_8EBD:; return;
label_8EC0:; return;
label_8EC2:; return;
label_8EC5:; return;
label_8EC7:; return;
label_8EC9:; return;
label_8ECC:; return;
label_8ECE:; return;
label_8ED0:; return;
label_8ED2:; return;
label_8ED4:; return;
label_8ED6:; return;
label_8ED7:; return;
label_8ED8:; return;
label_8ED9:; return;
label_8EDB:; return;
label_8EDC:; return;
label_8EDF:; return;
label_8EE0:; return;
label_8EE2:; return;
label_8EE4:; return;
label_8EE7:; return;
label_8EEA:; return;
label_8EEB:; return;
label_8EED:; return;
label_8EEF:; return;
label_8EF0:; return;
label_8EF2:; return;
label_8EF3:; return;
label_8EF4:; return;
label_8EF7:; return;
label_8EF9:; return;
label_8EFA:; return;
label_8EFC:; return;
label_8EFD:; return;
label_8F00:; return;
label_8F01:; return;
label_8F04:; return;
label_8F05:; return;
label_8F07:; return;
label_8F09:; return;
label_8F0C:; return;
label_8F0F:; return;
label_8F12:; return;
label_8F14:; return;
label_8F15:; return;
label_8F17:; return;
label_8F19:; return;
label_8F1B:; return;
label_8F1C:; return;
label_8F1D:; return;
label_8F1F:; return;
label_8F20:; return;
label_8F22:; return;
label_8F23:; return;
label_8F26:; return;
label_8F28:; return;
label_8F2A:; return;
label_8F2C:; return;
label_8F2E:; return;
label_8F2F:; return;
label_8F31:; return;
label_8F34:; return;
label_8F36:; return;
label_8F38:; return;
label_8F39:; return;
label_8F3B:; return;
label_8F3E:; return;
label_8F40:; return;
label_8F41:; return;
label_8F43:; return;
label_8F44:; return;
label_8F45:; return;
label_8F47:; return;
label_8F49:; return;
label_8F4C:; return;
label_8F4D:; return;
label_8F4F:; return;
label_8F52:; return;
label_8F53:; return;
label_8F54:; return;
label_8F56:; return;
label_8F59:; return;
label_8F5A:; return;
label_8F5C:; return;
label_8F5D:; return;
label_8F5F:; return;
label_8F62:; return;
label_8F63:; return;
label_8F65:; return;
label_8F66:; return;
label_8F9D:; return;
label_8F9F:; return;
label_8FA0:; return;
label_8FA2:; return;
label_8FA4:; return;
label_8FA7:; return;
label_8FAA:; return;
label_8FAD:; return;
label_8FAE:; return;
label_8FAF:; return;
label_8FB1:; return;
label_8FB4:; return;
label_8FB5:; return;
label_8FB6:; return;
label_8FB7:; return;
label_8FB8:; return;
label_8FBA:; return;
label_8FBB:; return;
label_8FBE:; return;
label_8FC1:; return;
label_8FC2:; return;
label_8FC3:; return;
label_8FC5:; return;
label_8FC8:; return;
label_8FCB:; return;
label_8FCD:; return;
label_8FD0:; return;
label_8FD2:; return;
label_8FD5:; return;
label_8FD7:; return;
label_8FD8:; return;
label_8FDA:; return;
label_8FDC:; return;
label_8FDD:; return;
label_8FDE:; return;
label_8FE1:; return;
label_8FE4:; return;
label_8FE5:; return;
label_8FE8:; return;
label_8FEB:; return;
label_8FED:; return;
label_8FF0:; return;
label_8FF1:; return;
label_8FF3:; return;
label_8FF6:; return;
label_8FF8:; return;
label_8FFB:; return;
label_8FFC:; return;
label_8FFD:; return;
label_8FFF:; return;
label_9001:; return;
label_9003:; return;
label_9006:; return;
label_9007:; return;
label_9009:; return;
label_900C:; return;
label_900F:; return;
label_9010:; return;
label_9011:; return;
label_9014:; return;
label_9016:; return;
label_9018:; return;
label_901A:; return;
label_901D:; return;
label_901E:; return;
label_9020:; return;
label_9023:; return;
label_9026:; return;
label_9029:; return;
label_902C:; return;
label_902E:; return;
label_902F:; return;
label_9032:; return;
label_9034:; return;
label_9035:; return;
label_9037:; return;
label_9039:; return;
label_903A:; return;
label_903B:; return;
label_903E:; return;
label_9041:; return;
label_9042:; return;
label_9045:; return;
label_9048:; return;
label_9049:; return;
label_904A:; return;
label_904C:; return;
label_904F:; return;
label_9051:; return;
label_9053:; return;
label_9055:; return;
label_9058:; return;
label_905A:; return;
label_905C:; return;
label_905F:; return;
label_9061:; return;
label_9063:; return;
label_9065:; return;
label_9067:; return;
label_9068:; return;
label_906A:; return;
label_906C:; return;
label_906E:; return;
label_9070:; return;
label_9071:; return;
label_9073:; return;
label_9075:; return;
label_9076:; return;
label_9078:; return;
label_9079:; return;
label_907B:; return;
label_907C:; return;
label_907E:; return;
label_907F:; return;
label_9080:; return;
label_9082:; return;
label_9083:; return;
label_9085:; return;
label_9088:; return;
label_908B:; return;
label_908D:; return;
label_908E:; return;
label_9090:; return;
label_9091:; return;
label_9094:; return;
label_9096:; return;
label_9099:; return;
label_909A:; return;
label_909C:; return;
label_909E:; return;
label_909F:; return;
label_90A1:; return;
label_90A4:; return;
label_90A6:; return;
label_90A8:; return;
label_90AA:; return;
label_90AC:; return;
label_90AF:; return;
label_90B1:; return;
label_90B2:; return;
label_90B4:; return;
label_90B5:; return;
label_90B7:; return;
label_90BA:; return;
label_90BC:; return;
label_90BF:; return;
label_90C2:; return;
label_90C5:; return;
label_90C8:; return;
label_90CB:; return;
label_90CE:; return;
label_90D1:; return;
label_90D4:; return;
label_90D6:; return;
label_90D9:; return;
label_90DB:; return;
label_90DD:; return;
label_90E0:; return;
label_90E2:; return;
label_90E5:; return;
label_90E7:; return;
label_90E9:; return;
label_90EC:; return;
label_90ED:; return;
label_90EF:; return;
label_90F1:; return;
label_90F3:; return;
label_90F6:; return;
label_90F8:; return;
label_90FA:; return;
label_90FB:; return;
label_90FE:; return;
label_90FF:; return;
label_9101:; return;
label_9102:; return;
label_9104:; return;
label_9105:; return;
label_9107:; return;
label_910A:; return;
label_910D:; return;
label_9110:; return;
label_9111:; return;
label_9113:; return;
label_9115:; return;
label_9118:; return;
label_911A:; return;
label_911C:; return;
label_911F:; return;
label_9120:; return;
label_9122:; return;
label_9124:; return;
label_9127:; return;
label_9129:; return;
label_912B:; return;
label_912D:; return;
label_9130:; return;
label_9131:; return;
label_9132:; return;
label_9135:; return;
label_9138:; return;
label_913B:; return;
label_913D:; return;
label_9140:; return;
label_9142:; return;
label_9143:; return;
label_9145:; return;
label_9148:; return;
label_914A:; return;
label_914B:; return;
label_914D:; return;
label_9150:; return;
label_9152:; return;
label_9154:; return;
label_9156:; return;
label_9158:; return;
label_915B:; return;
label_915D:; return;
label_915F:; return;
label_9161:; return;
label_9163:; return;
label_9165:; return;
label_9166:; return;
label_9169:; return;
label_916B:; return;
label_916D:; return;
label_9170:; return;
label_9172:; return;
label_9174:; return;
label_9175:; return;
label_9178:; return;
label_917A:; return;
label_917C:; return;
label_917F:; return;
label_9181:; return;
label_9183:; return;
label_9185:; return;
label_9188:; return;
label_918A:; return;
label_918C:; return;
label_918E:; return;
label_9190:; return;
label_9192:; return;
label_9194:; return;
label_9196:; return;
label_9199:; return;
label_919B:; return;
label_919C:; return;
label_919E:; return;
label_91A0:; return;
label_91A2:; return;
label_91A5:; return;
label_91A7:; return;
label_91AA:; return;
label_91AC:; return;
label_91AF:; return;
label_91B1:; return;
label_91B4:; return;
label_91B6:; return;
label_91B9:; return;
label_91BB:; return;
label_91BD:; return;
label_91C0:; return;
label_91C2:; return;
label_91C5:; return;
label_91C7:; return;
label_91C9:; return;
label_91CC:; return;
label_91CE:; return;
label_91CF:; return;
label_91D0:; return;
label_91D2:; return;
label_91D4:; return;
label_91D5:; return;
label_91D7:; return;
label_91D9:; return;
label_91DB:; return;
label_91DC:; return;
label_91DD:; return;
label_91DF:; return;
label_91E1:; return;
label_91E3:; return;
label_91E5:; return;
label_91E7:; return;
label_91E9:; return;
label_91EB:; return;
label_91EE:; return;
label_91F0:; return;
label_91F3:; return;
label_91F5:; return;
label_91F6:; return;
label_91F8:; return;
label_91FB:; return;
label_91FE:; return;
label_9200:; return;
label_9202:; return;
label_9205:; return;
label_9206:; return;
label_9207:; return;
label_9209:; return;
label_920C:; return;
label_920D:; return;
label_920E:; return;
label_9210:; return;
label_9213:; return;
label_9216:; return;
label_9219:; return;
label_921B:; return;
label_921E:; return;
label_9220:; return;
label_9222:; return;
label_9224:; return;
label_9227:; return;
label_9228:; return;
label_9229:; return;
label_922B:; return;
label_922D:; return;
label_9230:; return;
label_9233:; return;
label_9236:; return;
label_9239:; return;
label_923C:; return;
label_923E:; return;
label_9241:; return;
label_9242:; return;
label_9244:; return;
label_9247:; return;
label_9249:; return;
label_924C:; return;
label_924D:; return;
label_9250:; return;
label_9251:; return;
label_9252:; return;
label_9253:; return;
label_9256:; return;
label_9259:; return;
label_925A:; return;
label_925C:; return;
label_925E:; return;
label_925F:; return;
label_9261:; return;
label_9264:; return;
label_9266:; return;
label_9267:; return;
label_926A:; return;
label_926C:; return;
label_926F:; return;
label_9270:; return;
label_9272:; return;
label_9274:; return;
label_9276:; return;
label_9278:; return;
label_927B:; return;
label_927E:; return;
label_9281:; return;
label_9284:; return;
label_9287:; return;
label_9288:; return;
label_928B:; return;
label_928C:; return;
label_928D:; return;
label_9290:; return;
label_9291:; return;
label_9293:; return;
label_9296:; return;
label_9297:; return;
label_9298:; return;
label_929A:; return;
label_929C:; return;
label_929F:; return;
label_92A0:; return;
label_92A1:; return;
label_92A2:; return;
label_92A4:; return;
label_92A6:; return;
label_92A8:; return;
label_92AA:; return;
label_92AD:; return;
label_92AF:; return;
label_92B1:; return;
label_92B4:; return;
label_92B5:; return;
label_92B6:; return;
label_92B7:; return;
label_92B9:; return;
label_92BC:; return;
label_92BE:; return;
label_92C0:; return;
label_92C2:; return;
label_92C4:; return;
label_92C5:; return;
label_92C8:; return;
label_92CA:; return;
label_92CB:; return;
label_92CD:; return;
label_92CE:; return;
label_92D0:; return;
label_92D2:; return;
label_92D4:; return;
label_92D5:; return;
label_92D7:; return;
label_92D9:; return;
label_92DB:; return;
label_92DC:; return;
label_92DE:; return;
label_92E1:; return;
label_92E3:; return;
label_92E6:; return;
label_92E8:; return;
label_92EB:; return;
label_92ED:; return;
label_92F0:; return;
label_92F3:; return;
label_92F5:; return;
label_92F6:; return;
label_92F8:; return;
label_92FA:; return;
label_92FC:; return;
label_92FF:; return;
label_9300:; return;
label_9301:; return;
label_9303:; return;
label_9304:; return;
label_9306:; return;
label_9309:; return;
label_930B:; return;
label_930E:; return;
label_9310:; return;
label_9312:; return;
label_9315:; return;
label_9317:; return;
label_9318:; return;
label_931A:; return;
label_931C:; return;
label_931D:; return;
label_931E:; return;
label_9320:; return;
label_9322:; return;
label_9325:; return;
label_9326:; return;
label_9328:; return;
label_932A:; return;
label_932D:; return;
label_9330:; return;
label_9332:; return;
label_9335:; return;
label_9337:; return;
label_9339:; return;
label_933C:; return;
label_933E:; return;
label_933F:; return;
label_9341:; return;
label_9343:; return;
label_9344:; return;
label_9345:; return;
label_9347:; return;
label_9349:; return;
label_934C:; return;
label_934D:; return;
label_934F:; return;
label_9351:; return;
label_9354:; return;
label_9357:; return;
label_935A:; return;
label_935B:; return;
label_935C:; return;
label_935E:; return;
label_9360:; return;
label_9363:; return;
label_9366:; return;
label_9368:; return;
label_936A:; return;
label_936C:; return;
label_936E:; return;
label_9370:; return;
label_9371:; return;
label_9374:; return;
label_9375:; return;
label_9377:; return;
label_937A:; return;
label_937B:; return;
label_937D:; return;
label_9380:; return;
label_9382:; return;
label_9385:; return;
label_9387:; return;
label_938A:; return;
label_938C:; return;
label_938E:; return;
label_9390:; return;
label_9392:; return;
label_9394:; return;
label_9396:; return;
label_9398:; return;
label_939A:; return;
label_939C:; return;
label_939E:; return;
label_93A0:; return;
label_93A2:; return;
label_93A4:; return;
label_93A6:; return;
label_93A8:; return;
label_93A9:; return;
label_93AA:; return;
label_93AD:; return;
label_93B0:; return;
label_93B1:; return;
label_93B3:; return;
label_93B6:; return;
label_93B9:; return;
label_93BA:; return;
label_93BC:; return;
label_93BF:; return;
label_93C1:; return;
label_93C3:; return;
label_93C5:; return;
label_93C7:; return;
label_93C9:; return;
label_93CB:; return;
label_93CD:; return;
label_93CF:; return;
label_93D1:; return;
label_93D3:; return;
label_93D5:; return;
label_93D7:; return;
label_93D9:; return;
label_93DB:; return;
label_93DD:; return;
label_93E0:; return;
label_93E2:; return;
label_93E4:; return;
label_93E6:; return;
label_93E8:; return;
label_93EB:; return;
label_93ED:; return;
label_93EE:; return;
label_93EF:; return;
label_93F1:; return;
label_93F4:; return;
label_93F5:; return;
label_93F7:; return;
label_93F9:; return;
label_93FB:; return;
label_93FD:; return;
label_93FE:; return;
label_9400:; return;
label_9401:; return;
label_9403:; return;
label_9406:; return;
label_9408:; return;
label_940A:; return;
label_940D:; return;
label_9410:; return;
label_9412:; return;
label_9414:; return;
label_9416:; return;
label_9419:; return;
label_941B:; return;
label_941D:; return;
label_9420:; return;
label_9423:; return;
label_9425:; return;
label_9427:; return;
label_942A:; return;
label_942D:; return;
label_942F:; return;
label_9431:; return;
label_9433:; return;
label_9436:; return;
label_9438:; return;
label_943A:; return;
label_943C:; return;
label_943F:; return;
label_9442:; return;
label_9443:; return;
label_9445:; return;
label_9448:; return;
label_944B:; return;
label_944D:; return;
label_944E:; return;
label_9450:; return;
label_9451:; return;
label_9452:; return;
label_9455:; return;
label_9458:; return;
label_945A:; return;
label_945B:; return;
label_945D:; return;
label_945E:; return;
label_945F:; return;
label_9462:; return;
label_9464:; return;
label_9466:; return;
label_9467:; return;
label_9468:; return;
label_946A:; return;
label_946C:; return;
label_946D:; return;
label_9470:; return;
label_9472:; return;
label_9474:; return;
label_9477:; return;
label_9479:; return;
label_947C:; return;
label_947D:; return;
label_947F:; return;
label_9481:; return;
label_9483:; return;
label_9485:; return;
label_9486:; return;
label_9488:; return;
label_948A:; return;
label_948D:; return;
label_948F:; return;
label_9491:; return;
label_9493:; return;
label_9495:; return;
label_9497:; return;
label_9499:; return;
label_949C:; return;
label_949F:; return;
label_94A1:; return;
label_94A3:; return;
label_94A5:; return;
label_94A8:; return;
label_94AA:; return;
label_94AC:; return;
label_94AF:; return;
label_94B2:; return;
label_94B5:; return;
label_94B7:; return;
label_94B9:; return;
label_94BB:; return;
label_94BE:; return;
label_94C0:; return;
label_94C2:; return;
label_94C5:; return;
label_94C6:; return;
label_94C8:; return;
label_94CB:; return;
label_94CE:; return;
label_94D0:; return;
label_94D1:; return;
label_94D3:; return;
label_94D4:; return;
label_94D7:; return;
label_94D9:; return;
label_94DB:; return;
label_94DD:; return;
label_94DE:; return;
label_94E0:; return;
label_94E1:; return;
label_94E3:; return;
label_94E4:; return;
label_94E7:; return;
label_94E9:; return;
label_94EB:; return;
label_94ED:; return;
label_94EE:; return;
label_94F1:; return;
label_94F2:; return;
label_94F5:; return;
label_94F8:; return;
label_94F9:; return;
label_94FB:; return;
label_94FE:; return;
label_9500:; return;
label_9503:; return;
label_9506:; return;
label_9509:; return;
label_950B:; return;
label_950C:; return;
label_950E:; return;
label_9511:; return;
label_9513:; return;
label_9516:; return;
label_9519:; return;
label_951B:; return;
label_951C:; return;
label_951E:; return;
label_951F:; return;
label_9520:; return;
label_9523:; return;
label_9526:; return;
label_9528:; return;
label_9529:; return;
label_952B:; return;
label_952C:; return;
label_952D:; return;
label_9530:; return;
label_9532:; return;
label_9534:; return;
label_9536:; return;
label_9538:; return;
label_953A:; return;
label_953D:; return;
label_953F:; return;
label_9541:; return;
label_9543:; return;
label_9545:; return;
label_9547:; return;
label_9548:; return;
label_954A:; return;
label_954C:; return;
label_954E:; return;
label_9550:; return;
label_9551:; return;
label_9554:; return;
label_9557:; return;
label_955A:; return;
label_955D:; return;
label_9560:; return;
label_9563:; return;
label_9566:; return;
label_9569:; return;
label_956A:; return;
label_956C:; return;
label_956E:; return;
label_956F:; return;
label_9572:; return;
label_9574:; return;
label_9577:; return;
label_9578:; return;
label_9579:; return;
label_957B:; return;
label_957C:; return;
label_957F:; return;
label_9582:; return;
label_9583:; return;
label_9586:; return;
label_9587:; return;
label_9589:; return;
label_958B:; return;
label_958E:; return;
label_9590:; return;
label_9592:; return;
label_9594:; return;
label_9596:; return;
label_9599:; return;
label_959B:; return;
label_959C:; return;
label_959E:; return;
label_959F:; return;
label_95A2:; return;
label_95A4:; return;
label_95A6:; return;
label_95A9:; return;
label_95AC:; return;
label_95AE:; return;
label_95B0:; return;
label_95B2:; return;
label_95B5:; return;
label_95B7:; return;
label_95B9:; return;
label_95BC:; return;
label_95BD:; return;
label_95C0:; return;
label_95C2:; return;
label_95C3:; return;
label_95C5:; return;
label_95CE:; return;
label_95D0:; return;
label_95D2:; return;
label_95D4:; return;
label_95D6:; return;
label_95D9:; return;
label_95DA:; return;
label_95DD:; return;
label_95DF:; return;
label_95E2:; return;
label_95E4:; return;
label_95E5:; return;
label_95E6:; return;
label_95E8:; return;
label_95EA:; return;
label_95EB:; return;
label_95ED:; return;
label_95EF:; return;
label_95F0:; return;
label_95F2:; return;
label_95F4:; return;
label_95F5:; return;
label_95F7:; return;
label_95F8:; return;
label_95F9:; return;
label_95FA:; return;
label_95FC:; return;
label_95FD:; return;
label_95FE:; return;
label_9600:; return;
label_9603:; return;
label_9605:; return;
label_9608:; return;
label_960A:; return;
label_960D:; return;
label_960F:; return;
label_9612:; return;
label_9614:; return;
label_9616:; return;
label_9619:; return;
label_961B:; return;
label_961D:; return;
label_9620:; return;
label_9623:; return;
label_9626:; return;
label_9628:; return;
label_9629:; return;
label_962A:; return;
label_962C:; return;
label_962F:; return;
label_9630:; return;
label_9633:; return;
label_9635:; return;
label_9637:; return;
label_9639:; return;
label_963B:; return;
label_963D:; return;
label_9640:; return;
label_9641:; return;
label_9644:; return;
label_9646:; return;
label_9648:; return;
label_964A:; return;
label_964C:; return;
label_964E:; return;
label_9650:; return;
label_9653:; return;
label_9656:; return;
label_9659:; return;
label_965B:; return;
label_965C:; return;
label_965E:; return;
label_9661:; return;
label_9664:; return;
label_9666:; return;
label_9668:; return;
label_966B:; return;
label_966E:; return;
label_9670:; return;
label_9672:; return;
label_9674:; return;
label_9677:; return;
label_9679:; return;
label_967B:; return;
label_967E:; return;
label_967F:; return;
label_9681:; return;
label_9684:; return;
label_9686:; return;
label_9687:; return;
label_9688:; return;
label_968A:; return;
label_968D:; return;
label_968E:; return;
label_9690:; return;
label_9693:; return;
label_9695:; return;
label_9696:; return;
label_9698:; return;
label_969A:; return;
label_969C:; return;
label_969F:; return;
label_96A0:; return;
label_96A2:; return;
label_96A4:; return;
label_96A7:; return;
label_96A9:; return;
label_96AA:; return;
label_96AC:; return;
label_96AE:; return;
label_96B1:; return;
label_96B2:; return;
label_96B5:; return;
label_96B6:; return;
label_96B7:; return;
label_96BA:; return;
label_96BB:; return;
label_96BD:; return;
label_96BF:; return;
label_96C0:; return;
label_96C2:; return;
label_96C3:; return;
label_96C5:; return;
label_96C7:; return;
label_96C9:; return;
label_96CC:; return;
label_96CE:; return;
label_96CF:; return;
label_96D1:; return;
label_96D4:; return;
label_96D6:; return;
label_96D9:; return;
label_96DB:; return;
label_96DE:; return;
label_96DF:; return;
label_96E0:; return;
label_96E2:; return;
label_96E5:; return;
label_96E8:; return;
label_96EB:; return;
label_96EE:; return;
label_96F0:; return;
label_96F2:; return;
label_96F5:; return;
label_96F8:; return;
label_96FA:; return;
label_96FC:; return;
label_96FF:; return;
label_9700:; return;
label_9703:; return;
label_9705:; return;
label_9707:; return;
label_970A:; return;
label_970C:; return;
label_970E:; return;
label_9710:; return;
label_9712:; return;
label_9714:; return;
label_9716:; return;
label_9719:; return;
label_971B:; return;
label_971C:; return;
label_971D:; return;
label_971E:; return;
label_9720:; return;
label_9723:; return;
label_9726:; return;
label_9728:; return;
label_972A:; return;
label_972C:; return;
label_972D:; return;
label_9730:; return;
label_9733:; return;
label_9736:; return;
label_9737:; return;
label_9739:; return;
label_973B:; return;
label_973D:; return;
label_973F:; return;
label_9742:; return;
label_9743:; return;
label_9744:; return;
label_9746:; return;
label_9749:; return;
label_974C:; return;
label_974E:; return;
label_9750:; return;
label_9752:; return;
label_9754:; return;
label_9755:; return;
label_9758:; return;
label_9759:; return;
label_975B:; return;
label_975D:; return;
label_975F:; return;
label_9761:; return;
label_9763:; return;
label_9765:; return;
label_9767:; return;
label_9768:; return;
label_9769:; return;
label_976A:; return;
label_976C:; return;
label_976F:; return;
label_9772:; return;
label_9774:; return;
label_9776:; return;
label_9778:; return;
label_977A:; return;
label_977B:; return;
label_977E:; return;
label_9781:; return;
label_9784:; return;
label_9785:; return;
label_9787:; return;
label_9789:; return;
label_978B:; return;
label_978D:; return;
label_978F:; return;
label_9791:; return;
label_9793:; return;
label_9795:; return;
label_9797:; return;
label_979A:; return;
label_979D:; return;
label_979F:; return;
label_97A1:; return;
label_97A3:; return;
label_97A4:; return;
label_97A7:; return;
label_97A8:; return;
label_97AA:; return;
label_97AC:; return;
label_97AE:; return;
}

void func_A561_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A561_b11");
#endif
label_A561:;
    /* $A561: 8C */ nes_instruction_boundary(0xA561, 4); nes_write(0xC120, g_cpu.Y);
label_A564:;
    /* $A564: 88 */ nes_instruction_boundary(0xA564, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A565:;
    /* $A565: 90 */ nes_instruction_boundary(0xA565, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A56C; }
label_A567:;
    /* $A567: A2 */ nes_instruction_boundary(0xA567, 2); g_cpu.X = 0x85; FLAG_NZ(g_cpu.X);
label_A569:;
    /* $A569: 4C */ nes_instruction_boundary(0xA569, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_A56C:;
    /* $A56C: 20 */ nes_instruction_boundary(0xA56C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x056E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C7D, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA56C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A56F:;
    /* $A56F: 90 */ nes_instruction_boundary(0xA56F, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A576; }
label_A571:;
    /* $A571: A2 */ nes_instruction_boundary(0xA571, 2); g_cpu.X = 0x8B; FLAG_NZ(g_cpu.X);
label_A573:;
    /* $A573: 4C */ nes_instruction_boundary(0xA573, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_A576:;
    /* $A576: 20 */ nes_instruction_boundary(0xA576, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0578); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA576, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A579:;
    /* $A579: 90 */ nes_instruction_boundary(0xA579, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A580; }
label_A57B:;
    /* $A57B: A2 */ nes_instruction_boundary(0xA57B, 2); g_cpu.X = 0x8C; FLAG_NZ(g_cpu.X);
label_A57D:;
    /* $A57D: 4C */ nes_instruction_boundary(0xA57D, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_A580:;
    /* $A580: 20 */ nes_instruction_boundary(0xA580, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0582); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA580, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A583:;
    /* $A583: 90 */ nes_instruction_boundary(0xA583, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A58A; }
label_A585:;
    /* $A585: A2 */ nes_instruction_boundary(0xA585, 2); g_cpu.X = 0x92; FLAG_NZ(g_cpu.X);
label_A587:;
    /* $A587: 4C */ nes_instruction_boundary(0xA587, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_A58A:;
    /* $A58A: 20 */ nes_instruction_boundary(0xA58A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x058C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA58A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A58D:;
    /* $A58D: 90 */ nes_instruction_boundary(0xA58D, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A594; }
label_A58F:;
    /* $A58F: A2 */ nes_instruction_boundary(0xA58F, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_A591:;
    /* $A591: 4C */ nes_instruction_boundary(0xA591, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_A594:;
    /* $A594: 20 */ nes_instruction_boundary(0xA594, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0596); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B06, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA594, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A597:;
    /* $A597: 90 */ nes_instruction_boundary(0xA597, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A59E; }
label_A599:;
    /* $A599: A2 */ nes_instruction_boundary(0xA599, 2); g_cpu.X = 0x8D; FLAG_NZ(g_cpu.X);
label_A59B:;
    /* $A59B: 4C */ nes_instruction_boundary(0xA59B, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_A59E:;
    /* $A59E: 20 */ nes_instruction_boundary(0xA59E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05A0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8957, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA59E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A5A1:;
    /* $A5A1: 90 */ nes_instruction_boundary(0xA5A1, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A5A8; }
label_A5A3:;
    /* $A5A3: A2 */ nes_instruction_boundary(0xA5A3, 2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_A5A5:;
    /* $A5A5: 4C */ nes_instruction_boundary(0xA5A5, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_A5A8:;
    /* $A5A8: 4C */ nes_instruction_boundary(0xA5A8, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 11); return;
}

void func_9CBD_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9CBD_b11");
#endif
label_9CBD:;
    /* $9CBD: 55 */ nes_instruction_boundary(0x9CBD, 4); g_cpu.A ^= nes_read((0x2F + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9CBF:;
    /* $9CBF: 71 */ nes_instruction_boundary(0x9CBF, 5); { uint8_t m=nes_read((nes_read16zp(0x42) + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9CC1:;
    /* $9CC1: 11 */ nes_instruction_boundary(0x9CC1, 5); g_cpu.A |= nes_read((nes_read16zp(0x20) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9CC3:;
    /* $9CC3: 50 */ nes_instruction_boundary(0x9CC3, 2); if (!g_cpu.V) { maybe_trigger_vblank(2); goto label_9D2F; }
label_9CC5:;
    /* $9CC5: 41 */ nes_instruction_boundary(0x9CC5, 6); g_cpu.A ^= nes_read(nes_read16zp((0x68 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9CC7:;
    /* $9CC7: 50 */ nes_instruction_boundary(0x9CC7, 2); if (!g_cpu.V) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1C8D), 11); return; }
label_9CC9:;
    /* $9CC9: 54 */ nes_instruction_boundary(0x9CC9, 4); (void)nes_read((0x6E + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9CCB:;
    /* $9CCB: 50 */ nes_instruction_boundary(0x9CCB, 2); if (!g_cpu.V) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1CB0), 11); return; }
label_9CCD:;
    /* $9CCD: 55 */ nes_instruction_boundary(0x9CCD, 4); g_cpu.A ^= nes_read((0xF7 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9CCF:;
    /* $9CCF: 54 */ nes_instruction_boundary(0x9CCF, 4); (void)nes_read((0xE7 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9CD1:;
    /* $9CD1: C5 */ nes_instruction_boundary(0x9CD1, 3); { uint8_t m=nes_read(0xFD); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9CD3:;
    /* $9CD3: 11 */ nes_instruction_boundary(0x9CD3, 5); g_cpu.A |= nes_read((nes_read16zp(0x2B) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9CD5:;
    /* $9CD5: 55 */ nes_instruction_boundary(0x9CD5, 4); g_cpu.A ^= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9CD7:;
    /* $9CD7: 52 */ nes_instruction_boundary(0x9CD7, 2); /* ILLEGAL $52 — skip 1 */
label_9CD8:;
    /* $9CD8: D5 */ nes_instruction_boundary(0x9CD8, 4); { uint8_t m=nes_read((0x50 + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9CDA:;
    /* $9CDA: BC */ nes_instruction_boundary(0x9CDA, 4); g_cpu.Y = nes_read((0x3910 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_9CDD:;
    /* $9CDD: 15 */ nes_instruction_boundary(0x9CDD, 4); g_cpu.A |= nes_read((0x5B + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9CDF:;
    /* $9CDF: 45 */ nes_instruction_boundary(0x9CDF, 3); g_cpu.A ^= nes_read(0xDD); FLAG_NZ(g_cpu.A);
label_9CE1:;
    /* $9CE1: 10 */ nes_instruction_boundary(0x9CE1, 2); if (!g_cpu.N) { maybe_trigger_vblank(2); goto label_9D3A; }
label_9CE3:;
    /* $9CE3: 45 */ nes_instruction_boundary(0x9CE3, 3); g_cpu.A ^= nes_read(0xFB); FLAG_NZ(g_cpu.A);
label_9CE5:;
    /* $9CE5: 95 */ nes_instruction_boundary(0x9CE5, 4); nes_write((0xF8 + g_cpu.X) & 0xFF, g_cpu.A);
label_9CE7:;
    /* $9CE7: 51 */ nes_instruction_boundary(0x9CE7, 5); g_cpu.A ^= nes_read((nes_read16zp(0x7F) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9CE9:;
    /* $9CE9: 50 */ nes_instruction_boundary(0x9CE9, 2); if (!g_cpu.V) { maybe_trigger_vblank(2); goto label_9D65; }
label_9CEB:;
    /* $9CEB: 51 */ nes_instruction_boundary(0x9CEB, 5); g_cpu.A ^= nes_read((nes_read16zp(0x1D) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9CED:;
    /* $9CED: 45 */ nes_instruction_boundary(0x9CED, 3); g_cpu.A ^= nes_read(0x53); FLAG_NZ(g_cpu.A);
label_9CEF:;
    /* $9CEF: 55 */ nes_instruction_boundary(0x9CEF, 4); g_cpu.A ^= nes_read((0xDF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9CF1:;
    /* $9CF1: 51 */ nes_instruction_boundary(0x9CF1, 5); g_cpu.A ^= nes_read((nes_read16zp(0x58) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9CF3:;
    /* $9CF3: 55 */ nes_instruction_boundary(0x9CF3, 4); g_cpu.A ^= nes_read((0xD3 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9CF5:;
    /* $9CF5: 41 */ nes_instruction_boundary(0x9CF5, 6); g_cpu.A ^= nes_read(nes_read16zp((0x3D + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9CF7:;
    /* $9CF7: 51 */ nes_instruction_boundary(0x9CF7, 5); g_cpu.A ^= nes_read((nes_read16zp(0x93) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9CF9:;
    /* $9CF9: 44 */ nes_instruction_boundary(0x9CF9, 3); (void)nes_read(0xEB); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9CFB:;
    /* $9CFB: 44 */ nes_instruction_boundary(0x9CFB, 3); (void)nes_read(0x77); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9CFD:;
    /* $9CFD: 56 */ nes_instruction_boundary(0x9CFD, 6); { uint16_t a=(0x9B + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_9CFF:;
    /* $9CFF: 45 */ nes_instruction_boundary(0x9CFF, 3); g_cpu.A ^= nes_read(0xD7); FLAG_NZ(g_cpu.A);
label_9D01:;
    /* $9D01: 55 */ nes_instruction_boundary(0x9D01, 4); g_cpu.A ^= nes_read((0xDD + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D03:;
    /* $9D03: 51 */ nes_instruction_boundary(0x9D03, 5); g_cpu.A ^= nes_read((nes_read16zp(0xFF) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9D05:;
    /* $9D05: 57 */ nes_instruction_boundary(0x9D05, 6); { uint16_t a=(0xDB + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_9D07:;
    /* $9D07: 54 */ nes_instruction_boundary(0x9D07, 4); (void)nes_read((0xFE + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9D09:;
    /* $9D09: 35 */ nes_instruction_boundary(0x9D09, 4); g_cpu.A &= nes_read((0xF7 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D0B:;
    /* $9D0B: 44 */ nes_instruction_boundary(0x9D0B, 3); (void)nes_read(0xDF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9D0D:;
    /* $9D0D: 15 */ nes_instruction_boundary(0x9D0D, 4); g_cpu.A |= nes_read((0xF3 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D0F:;
    /* $9D0F: 55 */ nes_instruction_boundary(0x9D0F, 4); g_cpu.A ^= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D11:;
    /* $9D11: 55 */ nes_instruction_boundary(0x9D11, 4); g_cpu.A ^= nes_read((0xFD + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D13:;
    /* $9D13: 55 */ nes_instruction_boundary(0x9D13, 4); g_cpu.A ^= nes_read((0xBF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D15:;
    /* $9D15: 55 */ nes_instruction_boundary(0x9D15, 4); g_cpu.A ^= nes_read((0xDD + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D17:;
    /* $9D17: 15 */ nes_instruction_boundary(0x9D17, 4); g_cpu.A |= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D19:;
    /* $9D19: 54 */ nes_instruction_boundary(0x9D19, 4); (void)nes_read((0xFD + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9D1B:;
    /* $9D1B: 51 */ nes_instruction_boundary(0x9D1B, 5); g_cpu.A ^= nes_read((nes_read16zp(0xFB) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9D1D:;
    /* $9D1D: 1D */ nes_instruction_boundary(0x9D1D, 4); g_cpu.A |= nes_read((0x556F + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9D20:;
    /* $9D20: AC */ nes_instruction_boundary(0x9D20, 4); g_cpu.Y = nes_read(0x2541); FLAG_NZ(g_cpu.Y);
label_9D23:;
    /* $9D23: 14 */ nes_instruction_boundary(0x9D23, 4); (void)nes_read((0x32 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9D25:;
    /* $9D25: 41 */ nes_instruction_boundary(0x9D25, 6); g_cpu.A ^= nes_read(nes_read16zp((0x03 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9D27:;
    /* $9D27: 41 */ nes_instruction_boundary(0x9D27, 6); g_cpu.A ^= nes_read(nes_read16zp((0xA0 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9D29:;
    /* $9D29: 45 */ nes_instruction_boundary(0x9D29, 3); g_cpu.A ^= nes_read(0x5C); FLAG_NZ(g_cpu.A);
label_9D2B:;
    /* $9D2B: 15 */ nes_instruction_boundary(0x9D2B, 4); g_cpu.A |= nes_read((0x40 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D2D:;
    /* $9D2D: 10 */ nes_instruction_boundary(0x9D2D, 2); if (!g_cpu.N) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x1CD4), 11); return; }
label_9D2F:;
    /* $9D2F: 15 */ nes_instruction_boundary(0x9D2F, 4); g_cpu.A |= nes_read((0x7B + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D31:;
    /* $9D31: 00 */ nes_instruction_boundary(0x9D31, 7); nes_brk_executed(0x9D31); return;
label_9D32:;
    /* $9D32: A0 */ nes_instruction_boundary(0x9D32, 2); g_cpu.Y = 0x50; FLAG_NZ(g_cpu.Y);
label_9D34:;
    /* $9D34: D7 */ nes_instruction_boundary(0x9D34, 6); { uint16_t a=(0x15 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_9D36:;
    /* $9D36: FA */ nes_instruction_boundary(0x9D36, 2); /* NOP */
label_9D37:;
    /* $9D37: 55 */ nes_instruction_boundary(0x9D37, 4); g_cpu.A ^= nes_read((0xFC + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D39:;
    /* $9D39: 00 */ nes_instruction_boundary(0x9D39, 7); nes_brk_executed(0x9D39); return;
label_9D3A:;
    /* $9D3A: E6 */ nes_instruction_boundary(0x9D3A, 5); { uint16_t a=0x54; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9D3C:;
    /* $9D3C: F3 */ nes_instruction_boundary(0x9D3C, 8); { uint16_t a=(nes_read16zp(0x15) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9D3E:;
    /* $9D3E: 7B */ nes_instruction_boundary(0x9D3E, 7); { uint16_t a=(0x7941 + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9D41:;
    /* $9D41: 54 */ nes_instruction_boundary(0x9D41, 4); (void)nes_read((0x7E + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9D43:;
    /* $9D43: 15 */ nes_instruction_boundary(0x9D43, 4); g_cpu.A |= nes_read((0xB8 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D45:;
    /* $9D45: 10 */ nes_instruction_boundary(0x9D45, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_9D71; }
label_9D47:;
    /* $9D47: 14 */ nes_instruction_boundary(0x9D47, 4); (void)nes_read((0xF4 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9D49:;
    /* $9D49: C4 */ nes_instruction_boundary(0x9D49, 3); { uint8_t m=nes_read(0x5E); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9D4B:;
    /* $9D4B: 55 */ nes_instruction_boundary(0x9D4B, 4); g_cpu.A ^= nes_read((0xF1 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D4D:;
    /* $9D4D: 45 */ nes_instruction_boundary(0x9D4D, 3); g_cpu.A ^= nes_read(0xDF); FLAG_NZ(g_cpu.A);
label_9D4F:;
    /* $9D4F: 51 */ nes_instruction_boundary(0x9D4F, 5); g_cpu.A ^= nes_read((nes_read16zp(0xFF) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9D51:;
    /* $9D51: 15 */ nes_instruction_boundary(0x9D51, 4); g_cpu.A |= nes_read((0xAF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D53:;
    /* $9D53: 55 */ nes_instruction_boundary(0x9D53, 4); g_cpu.A ^= nes_read((0xFB + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D55:;
    /* $9D55: 45 */ nes_instruction_boundary(0x9D55, 3); g_cpu.A ^= nes_read(0xF3); FLAG_NZ(g_cpu.A);
label_9D57:;
    /* $9D57: 95 */ nes_instruction_boundary(0x9D57, 4); nes_write((0xFD + g_cpu.X) & 0xFF, g_cpu.A);
label_9D59:;
    /* $9D59: 15 */ nes_instruction_boundary(0x9D59, 4); g_cpu.A |= nes_read((0xB4 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D5B:;
    /* $9D5B: 50 */ nes_instruction_boundary(0x9D5B, 2); if (!g_cpu.V) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1D44), 11); return; }
label_9D5D:;
    /* $9D5D: 55 */ nes_instruction_boundary(0x9D5D, 4); g_cpu.A ^= nes_read((0xFD + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D5F:;
    /* $9D5F: 54 */ nes_instruction_boundary(0x9D5F, 4); (void)nes_read((0x67 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9D61:;
    /* $9D61: 14 */ nes_instruction_boundary(0x9D61, 4); (void)nes_read((0x5E + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9D63:;
    /* $9D63: 54 */ nes_instruction_boundary(0x9D63, 4); (void)nes_read((0xAA + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9D65:;
    /* $9D65: 55 */ nes_instruction_boundary(0x9D65, 4); g_cpu.A ^= nes_read((0xEB + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D67:;
    /* $9D67: 11 */ nes_instruction_boundary(0x9D67, 5); g_cpu.A |= nes_read((nes_read16zp(0xFA) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9D69:;
    /* $9D69: 04 */ nes_instruction_boundary(0x9D69, 3); (void)nes_read(0x28); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9D6B:;
    /* $9D6B: 55 */ nes_instruction_boundary(0x9D6B, 4); g_cpu.A ^= nes_read((0xC2 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D6D:;
    /* $9D6D: 41 */ nes_instruction_boundary(0x9D6D, 6); g_cpu.A ^= nes_read(nes_read16zp((0x2F + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9D6F:;
    /* $9D6F: 54 */ nes_instruction_boundary(0x9D6F, 4); (void)nes_read((0xF3 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9D71:;
    /* $9D71: 50 */ nes_instruction_boundary(0x9D71, 2); if (!g_cpu.V) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1D7C), 11); return; }
label_9D73:;
    /* $9D73: 44 */ nes_instruction_boundary(0x9D73, 3); (void)nes_read(0xC5); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9D75:;
    /* $9D75: 55 */ nes_instruction_boundary(0x9D75, 4); g_cpu.A ^= nes_read((0xB7 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D77:;
    /* $9D77: 56 */ nes_instruction_boundary(0x9D77, 6); { uint16_t a=(0xFE + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_9D79:;
    /* $9D79: 11 */ nes_instruction_boundary(0x9D79, 5); g_cpu.A |= nes_read((nes_read16zp(0xAC) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9D7B:;
    /* $9D7B: 50 */ nes_instruction_boundary(0x9D7B, 2); if (!g_cpu.V) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1D6A), 11); return; }
label_9D7D:;
    /* $9D7D: 45 */ nes_instruction_boundary(0x9D7D, 3); g_cpu.A ^= nes_read(0x4D); FLAG_NZ(g_cpu.A);
label_9D7F:;
    /* $9D7F: 15 */ nes_instruction_boundary(0x9D7F, 4); g_cpu.A |= nes_read((0x2D + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D81:;
    /* $9D81: 55 */ nes_instruction_boundary(0x9D81, 4); g_cpu.A ^= nes_read((0xF2 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D83:;
    /* $9D83: 40 */ nes_instruction_boundary(0x9D83, 6); /* RTI */ g_rti_source = 0x9D83; g_rti_bank = 11; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_9D84:; return;
label_9D86:; return;
label_9D89:; return;
label_9D8B:; return;
label_9D8D:; return;
label_9D90:; return;
label_9D92:; return;
label_9D95:; return;
label_9D97:; return;
label_9D99:; return;
label_9D9B:; return;
label_9D9D:; return;
label_9D9F:; return;
label_9DA1:; return;
label_9DA3:; return;
label_9DA5:; return;
label_9DA7:; return;
label_9DA9:; return;
label_9DAB:; return;
label_9DAD:; return;
label_9DAF:; return;
label_9DB1:; return;
label_9DB3:; return;
label_9DB4:; return;
label_9DB6:; return;
label_9DB8:; return;
label_9DBA:; return;
label_9DBB:; return;
label_9DBD:; return;
label_9DBF:; return;
label_9DC1:; return;
label_9DC3:; return;
label_9DC5:; return;
label_9DC7:; return;
label_9DC9:; return;
label_9DCB:; return;
label_9DCD:; return;
label_9DCF:; return;
label_9DD1:; return;
label_9DD3:; return;
label_9DD5:; return;
label_9DD7:; return;
label_9DD9:; return;
label_9DDB:; return;
label_9DDD:; return;
label_9DDF:; return;
label_9DE1:; return;
label_9DE3:; return;
label_9DE5:; return;
label_9DE6:; return;
label_9DE9:; return;
label_9DEB:; return;
label_9DED:; return;
label_9DEE:; return;
label_9DF1:; return;
label_9DF3:; return;
label_9DF6:; return;
label_9DF9:; return;
label_9DFB:; return;
label_9DFD:; return;
label_9DFF:; return;
label_9E01:; return;
label_9E02:; return;
label_9E05:; return;
label_9E07:; return;
label_9E09:; return;
label_9E0B:; return;
label_9E0D:; return;
label_9E0F:; return;
label_9E11:; return;
label_9E13:; return;
label_9E15:; return;
label_9E17:; return;
label_9E19:; return;
label_9E1B:; return;
label_9E1D:; return;
label_9E1F:; return;
label_9E21:; return;
label_9E23:; return;
label_9E25:; return;
label_9E27:; return;
label_9E28:; return;
label_9E2A:; return;
label_9E2C:; return;
label_9E2F:; return;
label_9E31:; return;
label_9E33:; return;
label_9E34:; return;
label_9E36:; return;
label_9E37:; return;
label_9E39:; return;
label_9E3A:; return;
label_9E3D:; return;
label_9E40:; return;
label_9E42:; return;
label_9E45:; return;
label_9E47:; return;
label_9E49:; return;
label_9E4B:; return;
label_9E4D:; return;
label_9E4F:; return;
label_9E51:; return;
label_9E53:; return;
label_9E55:; return;
label_9E57:; return;
label_9E59:; return;
label_9E5B:; return;
label_9E5D:; return;
label_9E5F:; return;
label_9E61:; return;
label_9E62:; return;
label_9E65:; return;
label_9E66:; return;
label_9E69:; return;
label_9E6B:; return;
label_9E6D:; return;
label_9E6F:; return;
label_9E71:; return;
label_9E73:; return;
label_9E75:; return;
label_9E77:; return;
label_9E79:; return;
label_9E7A:; return;
label_9E7D:; return;
label_9E7F:; return;
label_9E81:; return;
label_9E83:; return;
label_9E85:; return;
label_9E87:; return;
label_9E89:; return;
label_9E8B:; return;
label_9E8D:; return;
label_9E8F:; return;
label_9E91:; return;
label_9E93:; return;
label_9E95:; return;
label_9E97:; return;
label_9E99:; return;
label_9E9B:; return;
label_9E9D:; return;
label_9E9F:; return;
label_9EA1:; return;
label_9EA3:; return;
label_9EA5:; return;
label_9EA7:; return;
label_9EA9:; return;
label_9EAA:; return;
label_9EAD:; return;
label_9EAE:; return;
label_9EAF:; return;
label_9EB1:; return;
label_9EB3:; return;
label_9EB4:; return;
label_9EB7:; return;
label_9EB9:; return;
label_9EBB:; return;
label_9EBD:; return;
label_9EBF:; return;
label_9EC1:; return;
label_9EC3:; return;
label_9EC4:; return;
label_9EC7:; return;
label_9EC9:; return;
label_9ECB:; return;
label_9ECD:; return;
label_9ECF:; return;
label_9ED1:; return;
label_9ED3:; return;
label_9ED5:; return;
label_9ED7:; return;
label_9ED9:; return;
label_9EDB:; return;
label_9EDD:; return;
label_9EDF:; return;
label_9EE1:; return;
label_9EE3:; return;
label_9EE5:; return;
label_9EE7:; return;
label_9EE9:; return;
label_9EEB:; return;
label_9EED:; return;
label_9EEF:; return;
label_9EF1:; return;
label_9EF3:; return;
label_9EF5:; return;
label_9EF7:; return;
label_9EF9:; return;
label_9EFB:; return;
label_9EFD:; return;
label_9EFF:; return;
label_9F01:; return;
label_9F03:; return;
label_9F05:; return;
label_9F07:; return;
label_9F09:; return;
label_9F0B:; return;
label_9F0D:; return;
label_9F0F:; return;
label_9F12:; return;
label_9F14:; return;
label_9F16:; return;
label_9F19:; return;
label_9F1B:; return;
label_9F1D:; return;
label_9F1F:; return;
label_9F21:; return;
label_9F23:; return;
label_9F25:; return;
label_9F27:; return;
label_9F29:; return;
label_9F2B:; return;
label_9F2D:; return;
label_9F2E:; return;
label_9F30:; return;
label_9F33:; return;
label_9F35:; return;
label_9F37:; return;
label_9F39:; return;
label_9F3B:; return;
label_9F3D:; return;
label_9F3F:; return;
label_9F41:; return;
label_9F43:; return;
label_9F45:; return;
label_9F47:; return;
label_9F49:; return;
label_9F4B:; return;
label_9F4D:; return;
label_9F4F:; return;
label_9F51:; return;
label_9F53:; return;
label_9F55:; return;
label_9F57:; return;
label_9F59:; return;
label_9F5B:; return;
label_9F5D:; return;
label_9F5F:; return;
label_9F61:; return;
label_9F64:; return;
label_9F67:; return;
label_9F69:; return;
label_9F6B:; return;
label_9F6D:; return;
label_9F6E:; return;
label_9F6F:; return;
label_9F70:; return;
label_9F73:; return;
label_9F75:; return;
label_9F77:; return;
label_9F79:; return;
label_9F7B:; return;
label_9F7D:; return;
label_9F7F:; return;
label_9F81:; return;
label_9F83:; return;
label_9F85:; return;
label_9F87:; return;
label_9F89:; return;
label_9F8B:; return;
label_9F8D:; return;
label_9F8F:; return;
label_9F91:; return;
label_9F93:; return;
label_9F95:; return;
label_9F97:; return;
label_9F99:; return;
label_9F9B:; return;
label_9F9D:; return;
label_9F9F:; return;
label_9FA1:; return;
label_9FA3:; return;
label_9FA5:; return;
label_9FA7:; return;
label_9FA9:; return;
label_9FAB:; return;
label_9FAD:; return;
label_9FAE:; return;
label_9FAF:; return;
label_9FB1:; return;
label_9FB3:; return;
label_9FB5:; return;
label_9FB7:; return;
label_9FB9:; return;
label_9FBB:; return;
label_9FBD:; return;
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
label_9FD3:; return;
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
label_9FE9:; return;
label_9FEB:; return;
label_9FED:; return;
label_9FEF:; return;
label_9FF1:; return;
label_9FF3:; return;
label_9FF5:; return;
label_9FF7:; return;
label_9FF9:; return;
label_9FFB:; return;
label_9FFD:; return;
label_9FFF:; return;
label_A001:; return;
label_A003:; return;
label_A005:; return;
label_A008:; return;
label_A00B:; return;
label_A00E:; return;
label_A010:; return;
label_A012:; return;
label_A015:; return;
label_A017:; return;
label_A01A:; return;
label_A01C:; return;
label_A01E:; return;
label_A01F:; return;
label_A022:; return;
label_A024:; return;
label_A026:; return;
label_A028:; return;
label_A029:; return;
label_A02A:; return;
label_A02D:; return;
label_A02F:; return;
label_A031:; return;
label_A034:; return;
label_A037:; return;
label_A039:; return;
label_A03B:; return;
label_A03D:; return;
label_A03F:; return;
label_A042:; return;
label_A045:; return;
label_A048:; return;
label_A04B:; return;
label_A04E:; return;
label_A050:; return;
label_A052:; return;
label_A055:; return;
label_A058:; return;
label_A05A:; return;
label_A05C:; return;
label_A05F:; return;
label_A062:; return;
label_A064:; return;
label_A066:; return;
label_A069:; return;
label_A06C:; return;
label_A06E:; return;
label_A070:; return;
label_A073:; return;
label_A076:; return;
label_A078:; return;
label_A07A:; return;
label_A07D:; return;
label_A080:; return;
label_A082:; return;
label_A084:; return;
label_A087:; return;
label_A08A:; return;
label_A08C:; return;
label_A08E:; return;
label_A091:; return;
label_A094:; return;
label_A096:; return;
label_A098:; return;
label_A09B:; return;
label_A09E:; return;
label_A0A0:; return;
label_A0A2:; return;
label_A0A5:; return;
label_A0A8:; return;
label_A0AA:; return;
label_A0AC:; return;
label_A0AF:; return;
label_A0B2:; return;
label_A0B5:; return;
label_A0B6:; return;
label_A0B7:; return;
label_A0B9:; return;
label_A0BC:; return;
label_A0BD:; return;
label_A0BE:; return;
label_A0C1:; return;
label_A0C2:; return;
label_A0C3:; return;
label_A0C5:; return;
label_A0C7:; return;
label_A0C9:; return;
label_A0CB:; return;
label_A0CD:; return;
label_A0D0:; return;
label_A0D1:; return;
label_A0D3:; return;
label_A0D5:; return;
label_A0D7:; return;
label_A0D8:; return;
label_A0DA:; return;
label_A0DC:; return;
label_A0DE:; return;
label_A0E0:; return;
label_A0E2:; return;
label_A0E4:; return;
label_A0E7:; return;
label_A0E9:; return;
label_A0EB:; return;
label_A0ED:; return;
label_A0EF:; return;
label_A0F1:; return;
label_A0F3:; return;
label_A0F5:; return;
label_A0F7:; return;
label_A0F8:; return;
label_A0FA:; return;
label_A0FC:; return;
label_A0FE:; return;
label_A100:; return;
label_A102:; return;
label_A104:; return;
label_A106:; return;
label_A108:; return;
label_A10B:; return;
label_A10D:; return;
label_A10F:; return;
label_A111:; return;
label_A113:; return;
label_A116:; return;
label_A117:; return;
label_A11A:; return;
label_A11B:; return;
label_A11E:; return;
label_A11F:; return;
label_A122:; return;
label_A124:; return;
label_A126:; return;
label_A129:; return;
label_A12B:; return;
label_A12D:; return;
label_A12F:; return;
label_A131:; return;
label_A134:; return;
label_A136:; return;
label_A139:; return;
label_A13B:; return;
label_A13D:; return;
label_A13F:; return;
label_A141:; return;
label_A144:; return;
label_A146:; return;
label_A148:; return;
label_A14A:; return;
label_A14C:; return;
label_A14F:; return;
label_A150:; return;
label_A152:; return;
label_A154:; return;
label_A157:; return;
label_A15A:; return;
label_A15C:; return;
label_A15E:; return;
label_A160:; return;
label_A162:; return;
label_A164:; return;
label_A167:; return;
label_A16A:; return;
label_A16C:; return;
label_A16E:; return;
label_A171:; return;
label_A174:; return;
label_A176:; return;
label_A178:; return;
label_A17B:; return;
label_A17E:; return;
label_A180:; return;
label_A182:; return;
label_A185:; return;
label_A188:; return;
label_A18A:; return;
label_A18C:; return;
label_A18F:; return;
label_A192:; return;
label_A194:; return;
label_A196:; return;
label_A199:; return;
label_A19C:; return;
label_A19E:; return;
label_A1A0:; return;
label_A1A3:; return;
label_A1A6:; return;
label_A1A8:; return;
label_A1AA:; return;
label_A1AD:; return;
label_A1B0:; return;
label_A1B2:; return;
label_A1B4:; return;
label_A1B7:; return;
label_A1BA:; return;
label_A1BC:; return;
label_A1BE:; return;
label_A1C1:; return;
label_A1C4:; return;
label_A1C6:; return;
label_A1C8:; return;
label_A1CB:; return;
label_A1CE:; return;
label_A1D0:; return;
label_A1D2:; return;
label_A1D5:; return;
label_A1D8:; return;
label_A1DA:; return;
label_A1DC:; return;
label_A1DF:; return;
label_A1E2:; return;
label_A1E4:; return;
label_A1E6:; return;
label_A1E9:; return;
label_A1EC:; return;
label_A1EE:; return;
label_A1F1:; return;
label_A1F2:; return;
label_A1F5:; return;
label_A1F7:; return;
label_A1F9:; return;
label_A1FB:; return;
label_A1FC:; return;
label_A1FE:; return;
label_A200:; return;
label_A202:; return;
label_A203:; return;
label_A206:; return;
label_A209:; return;
label_A20B:; return;
label_A20D:; return;
label_A20F:; return;
label_A212:; return;
label_A214:; return;
label_A216:; return;
label_A219:; return;
label_A21C:; return;
label_A21E:; return;
label_A220:; return;
label_A223:; return;
label_A226:; return;
label_A228:; return;
label_A22A:; return;
label_A22D:; return;
label_A230:; return;
label_A232:; return;
label_A234:; return;
label_A237:; return;
label_A23A:; return;
label_A23C:; return;
label_A23E:; return;
label_A241:; return;
label_A244:; return;
label_A246:; return;
label_A248:; return;
label_A24B:; return;
label_A24E:; return;
label_A250:; return;
label_A252:; return;
label_A255:; return;
label_A258:; return;
label_A25A:; return;
label_A25C:; return;
label_A25F:; return;
label_A262:; return;
label_A264:; return;
label_A266:; return;
label_A269:; return;
label_A26C:; return;
label_A26E:; return;
label_A270:; return;
label_A273:; return;
label_A276:; return;
label_A278:; return;
label_A27A:; return;
label_A27D:; return;
label_A280:; return;
label_A282:; return;
label_A284:; return;
label_A287:; return;
label_A28A:; return;
label_A28C:; return;
label_A28E:; return;
label_A291:; return;
label_A294:; return;
label_A296:; return;
label_A298:; return;
label_A29A:; return;
label_A29D:; return;
label_A2A0:; return;
label_A2A2:; return;
label_A2A5:; return;
label_A2A6:; return;
label_A2A9:; return;
label_A2AB:; return;
label_A2AD:; return;
label_A2B0:; return;
label_A2B3:; return;
label_A2B4:; return;
label_A2B6:; return;
label_A2B8:; return;
label_A2BB:; return;
label_A2BE:; return;
label_A2C0:; return;
label_A2C2:; return;
label_A2C4:; return;
label_A2C5:; return;
label_A2C8:; return;
label_A2C9:; return;
label_A2CB:; return;
label_A2CD:; return;
label_A2D0:; return;
label_A2D3:; return;
label_A2D5:; return;
label_A2D7:; return;
label_A2DA:; return;
label_A2DD:; return;
label_A2DF:; return;
label_A2E1:; return;
label_A2E4:; return;
label_A2E5:; return;
label_A2E8:; return;
label_A2EA:; return;
label_A2EC:; return;
label_A2EF:; return;
label_A2F2:; return;
label_A2F4:; return;
label_A2F5:; return;
label_A2F7:; return;
label_A2F9:; return;
label_A2FC:; return;
label_A2FF:; return;
label_A300:; return;
label_A302:; return;
label_A303:; return;
label_A305:; return;
label_A307:; return;
label_A309:; return;
label_A30C:; return;
label_A30F:; return;
label_A311:; return;
label_A313:; return;
label_A316:; return;
label_A318:; return;
label_A31B:; return;
label_A31E:; return;
label_A321:; return;
label_A324:; return;
label_A327:; return;
label_A32A:; return;
label_A32D:; return;
label_A32F:; return;
label_A331:; return;
label_A334:; return;
label_A337:; return;
label_A339:; return;
label_A33B:; return;
label_A33E:; return;
label_A341:; return;
label_A343:; return;
label_A345:; return;
label_A348:; return;
label_A34B:; return;
label_A34D:; return;
label_A34F:; return;
label_A350:; return;
label_A351:; return;
label_A354:; return;
label_A355:; return;
label_A357:; return;
label_A359:; return;
label_A35C:; return;
label_A35F:; return;
label_A361:; return;
label_A363:; return;
label_A366:; return;
label_A369:; return;
label_A36B:; return;
label_A36D:; return;
label_A370:; return;
label_A373:; return;
label_A375:; return;
label_A377:; return;
label_A37A:; return;
label_A37D:; return;
label_A380:; return;
label_A383:; return;
label_A386:; return;
label_A389:; return;
label_A38B:; return;
label_A38C:; return;
label_A38E:; return;
label_A391:; return;
label_A394:; return;
label_A395:; return;
label_A397:; return;
label_A398:; return;
label_A39B:; return;
label_A39D:; return;
label_A3A0:; return;
label_A3A2:; return;
label_A3A5:; return;
label_A3A6:; return;
label_A3A8:; return;
label_A3AB:; return;
label_A3AD:; return;
label_A3AF:; return;
label_A3B2:; return;
label_A3B4:; return;
label_A3B6:; return;
label_A3B8:; return;
label_A3BA:; return;
label_A3BC:; return;
label_A3BE:; return;
label_A3C0:; return;
label_A3C2:; return;
label_A3C4:; return;
label_A3C6:; return;
label_A3C8:; return;
label_A3C9:; return;
label_A3CB:; return;
label_A3CE:; return;
label_A3CF:; return;
label_A3D0:; return;
label_A3D1:; return;
label_A3D4:; return;
label_A3D6:; return;
label_A3D9:; return;
label_A3DA:; return;
label_A3DB:; return;
label_A3DD:; return;
label_A3DE:; return;
label_A3DF:; return;
label_A3E0:; return;
label_A3E1:; return;
label_A3E4:; return;
label_A3E7:; return;
label_A3E8:; return;
label_A3EB:; return;
label_A3EC:; return;
label_A3ED:; return;
label_A3EE:; return;
label_A3EF:; return;
label_A3F0:; return;
label_A3F2:; return;
label_A3F5:; return;
label_A3F6:; return;
label_A3F7:; return;
label_A3F9:; return;
label_A3FA:; return;
label_A3FB:; return;
label_A3FC:; return;
label_A3FF:; return;
label_A400:; return;
label_A401:; return;
label_A402:; return;
label_A403:; return;
label_A406:; return;
label_A408:; return;
label_A40A:; return;
label_A40B:; return;
label_A40D:; return;
label_A40F:; return;
label_A411:; return;
label_A414:; return;
label_A417:; return;
label_A419:; return;
label_A41B:; return;
label_A41D:; return;
label_A41F:; return;
label_A422:; return;
label_A424:; return;
label_A427:; return;
label_A429:; return;
label_A42C:; return;
label_A42E:; return;
label_A42F:; return;
label_A432:; return;
label_A435:; return;
label_A437:; return;
label_A43A:; return;
label_A43D:; return;
label_A43F:; return;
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
label_A485:; return;
label_A488:; return;
label_A48A:; return;
label_A48C:; return;
label_A48F:; return;
label_A492:; return;
label_A494:; return;
label_A496:; return;
label_A499:; return;
label_A49C:; return;
label_A49E:; return;
label_A4A0:; return;
label_A4A2:; return;
label_A4A5:; return;
label_A4A7:; return;
label_A4A9:; return;
label_A4AB:; return;
label_A4AC:; return;
label_A4AF:; return;
label_A4B2:; return;
label_A4B4:; return;
label_A4B7:; return;
label_A4BA:; return;
label_A4BD:; return;
label_A4C0:; return;
label_A4C2:; return;
label_A4C5:; return;
label_A4C7:; return;
label_A4C9:; return;
label_A4CB:; return;
label_A4CE:; return;
label_A4D0:; return;
label_A4D2:; return;
label_A4D4:; return;
label_A4D5:; return;
label_A4D8:; return;
label_A4D9:; return;
label_A4DB:; return;
label_A4DD:; return;
label_A4E0:; return;
label_A4E3:; return;
label_A4E5:; return;
label_A4E7:; return;
label_A4EA:; return;
label_A4ED:; return;
label_A4EF:; return;
label_A4F1:; return;
label_A4F4:; return;
label_A4F7:; return;
label_A4F9:; return;
label_A4FB:; return;
label_A4FE:; return;
label_A501:; return;
label_A503:; return;
label_A505:; return;
label_A508:; return;
label_A50B:; return;
label_A50D:; return;
label_A50F:; return;
label_A512:; return;
label_A515:; return;
label_A518:; return;
label_A51B:; return;
label_A51D:; return;
label_A51F:; return;
label_A521:; return;
label_A524:; return;
label_A526:; return;
label_A527:; return;
label_A528:; return;
label_A529:; return;
label_A52B:; return;
label_A52D:; return;
label_A52E:; return;
label_A52F:; return;
label_A532:; return;
label_A534:; return;
label_A536:; return;
label_A538:; return;
label_A53B:; return;
label_A53D:; return;
label_A53E:; return;
label_A541:; return;
label_A544:; return;
label_A546:; return;
label_A549:; return;
label_A54C:; return;
label_A54E:; return;
label_A551:; return;
label_A553:; return;
label_A555:; return;
label_A558:; return;
label_A55B:; return;
label_A55D:; return;
label_A55F:; return;
label_A562:; return;
label_A565:; return;
label_A567:; return;
label_A569:; return;
label_A56C:; return;
label_A56F:; return;
label_A571:; return;
label_A573:; return;
label_A576:; return;
label_A579:; return;
label_A57B:; return;
label_A57D:; return;
label_A580:; return;
label_A583:; return;
label_A585:; return;
label_A587:; return;
label_A589:; return;
label_A58C:; return;
label_A58D:; return;
label_A58F:; return;
label_A591:; return;
label_A594:; return;
label_A597:; return;
label_A599:; return;
label_A59B:; return;
label_A59E:; return;
label_A5A1:; return;
label_A5A3:; return;
label_A5A5:; return;
label_A5A8:; return;
label_A5AB:; return;
label_A5AD:; return;
label_A5AF:; return;
label_A5B1:; return;
label_A5B3:; return;
label_A5B4:; return;
label_A5B7:; return;
label_A5B9:; return;
label_A5BC:; return;
label_A5BD:; return;
label_A5C0:; return;
label_A5C1:; return;
label_A5C2:; return;
label_A5C4:; return;
label_A5C7:; return;
label_A5CA:; return;
label_A5CD:; return;
label_A5CF:; return;
label_A5D0:; return;
label_A5D2:; return;
label_A5D5:; return;
label_A5D7:; return;
label_A5DA:; return;
label_A5DC:; return;
label_A5DE:; return;
label_A5E1:; return;
label_A5E4:; return;
label_A5E6:; return;
label_A5E8:; return;
label_A5EB:; return;
label_A5EE:; return;
label_A5F0:; return;
label_A5F2:; return;
label_A5F5:; return;
label_A604:; return;
label_A606:; return;
label_A608:; return;
label_A60A:; return;
label_A60D:; return;
label_A60F:; return;
label_A612:; return;
label_A614:; return;
label_A617:; return;
label_A619:; return;
label_A61B:; return;
label_A61D:; return;
label_A620:; return;
label_A622:; return;
label_A624:; return;
label_A627:; return;
label_A62A:; return;
label_A62C:; return;
label_A62F:; return;
label_A632:; return;
label_A635:; return;
label_A638:; return;
label_A63A:; return;
label_A63C:; return;
label_A63F:; return;
label_A642:; return;
label_A644:; return;
label_A646:; return;
label_A649:; return;
label_A64C:; return;
label_A64E:; return;
label_A650:; return;
label_A653:; return;
label_A656:; return;
label_A658:; return;
label_A65A:; return;
label_A65D:; return;
label_A660:; return;
label_A668:; return;
label_A66A:; return;
label_A66C:; return;
label_A66E:; return;
label_A670:; return;
label_A672:; return;
label_A675:; return;
label_A676:; return;
label_A678:; return;
label_A67A:; return;
label_A67D:; return;
label_A67F:; return;
label_A681:; return;
label_A683:; return;
label_A684:; return;
label_A685:; return;
label_A688:; return;
label_A68A:; return;
label_A68D:; return;
label_A690:; return;
label_A692:; return;
label_A695:; return;
label_A698:; return;
label_A69B:; return;
label_A69E:; return;
label_A6A1:; return;
label_A6A3:; return;
label_A6A5:; return;
label_A6A8:; return;
label_A6AB:; return;
label_A6AD:; return;
label_A6AF:; return;
label_A6B2:; return;
label_A6B5:; return;
label_A6B7:; return;
label_A6B9:; return;
label_A6BC:; return;
label_A6BD:; return;
label_A6C0:; return;
label_A6C2:; return;
label_A6C3:; return;
label_A6C5:; return;
label_A6C6:; return;
label_A6C9:; return;
label_A6CC:; return;
label_A6CE:; return;
label_A6D1:; return;
label_A6D4:; return;
label_A6D7:; return;
label_A6D9:; return;
label_A6DB:; return;
label_A6DE:; return;
label_A6E1:; return;
label_A6E3:; return;
label_A6E4:; return;
label_A6E5:; return;
label_A6E8:; return;
label_A6EA:; return;
label_A6EC:; return;
label_A6EE:; return;
label_A6F0:; return;
label_A6F3:; return;
label_A6F5:; return;
label_A6F7:; return;
label_A6F9:; return;
label_A6FA:; return;
label_A6FC:; return;
label_A6FE:; return;
label_A701:; return;
label_A702:; return;
label_A703:; return;
label_A706:; return;
label_A708:; return;
label_A70A:; return;
label_A70C:; return;
label_A70D:; return;
label_A70F:; return;
label_A712:; return;
label_A715:; return;
label_A717:; return;
label_A71A:; return;
label_A71B:; return;
label_A71D:; return;
label_A71E:; return;
label_A721:; return;
label_A723:; return;
label_A725:; return;
label_A728:; return;
label_A72A:; return;
label_A72C:; return;
label_A72F:; return;
label_A731:; return;
label_A734:; return;
label_A736:; return;
label_A738:; return;
label_A73B:; return;
label_A73E:; return;
label_A741:; return;
label_A744:; return;
label_A747:; return;
label_A74A:; return;
label_A74C:; return;
label_A74E:; return;
label_A750:; return;
label_A752:; return;
label_A754:; return;
label_A756:; return;
label_A758:; return;
label_A75A:; return;
label_A75C:; return;
label_A75E:; return;
label_A761:; return;
label_A762:; return;
label_A763:; return;
label_A766:; return;
label_A769:; return;
label_A76C:; return;
label_A76F:; return;
label_A772:; return;
label_A773:; return;
label_A775:; return;
label_A777:; return;
label_A778:; return;
label_A77B:; return;
label_A77C:; return;
label_A77F:; return;
label_A780:; return;
label_A783:; return;
label_A786:; return;
label_A788:; return;
label_A78B:; return;
label_A78E:; return;
label_A790:; return;
label_A793:; return;
label_A795:; return;
label_A797:; return;
label_A799:; return;
label_A79C:; return;
label_A79E:; return;
label_A7A0:; return;
label_A7A2:; return;
label_A7A5:; return;
label_A7A8:; return;
label_A7AA:; return;
label_A7AC:; return;
label_A7AE:; return;
label_A7B1:; return;
label_A7B3:; return;
label_A7B5:; return;
label_A7B8:; return;
label_A7BA:; return;
label_A7BC:; return;
label_A7BF:; return;
label_A7C1:; return;
label_A7C2:; return;
label_A7C3:; return;
label_A7C5:; return;
label_A7C7:; return;
label_A7C8:; return;
label_A7CB:; return;
label_A7CC:; return;
label_A7CF:; return;
label_A7D0:; return;
label_A7D2:; return;
label_A7D4:; return;
label_A7D6:; return;
label_A7D7:; return;
label_A7DA:; return;
label_A7DD:; return;
label_A7DF:; return;
label_A7E0:; return;
label_A7E3:; return;
label_A7E5:; return;
label_A7E7:; return;
label_A7E9:; return;
label_A7EB:; return;
label_A7EC:; return;
label_A7EE:; return;
label_A7F0:; return;
label_A7F2:; return;
label_A7F3:; return;
label_A7F4:; return;
label_A7F6:; return;
label_A7F8:; return;
label_A7FB:; return;
label_A7FE:; return;
label_A801:; return;
label_A804:; return;
label_A807:; return;
label_A80A:; return;
label_A80D:; return;
label_A810:; return;
label_A812:; return;
label_A814:; return;
label_A817:; return;
label_A81A:; return;
label_A81C:; return;
label_A81E:; return;
label_A821:; return;
label_A824:; return;
label_A827:; return;
label_A82A:; return;
label_A82C:; return;
label_A82E:; return;
label_A831:; return;
label_A834:; return;
label_A837:; return;
label_A839:; return;
label_A83A:; return;
label_A83C:; return;
label_A83D:; return;
label_A840:; return;
label_A842:; return;
label_A845:; return;
label_A847:; return;
label_A84A:; return;
label_A84B:; return;
label_A84C:; return;
label_A84D:; return;
label_A850:; return;
label_A853:; return;
label_A855:; return;
label_A858:; return;
label_A859:; return;
label_A85A:; return;
label_A85B:; return;
label_A85C:; return;
label_A85D:; return;
label_A85E:; return;
label_A85F:; return;
label_A860:; return;
label_A861:; return;
label_A862:; return;
label_A863:; return;
label_A864:; return;
label_A865:; return;
label_A866:; return;
label_A867:; return;
label_A868:; return;
label_A869:; return;
label_A86A:; return;
label_A86B:; return;
label_A86C:; return;
label_A86D:; return;
label_A86E:; return;
label_A86F:; return;
label_A871:; return;
label_A872:; return;
label_A874:; return;
label_A876:; return;
label_A878:; return;
label_A879:; return;
label_A87A:; return;
label_A87D:; return;
label_A87F:; return;
label_A882:; return;
label_A884:; return;
label_A886:; return;
label_A887:; return;
label_A888:; return;
label_A889:; return;
label_A88B:; return;
label_A88D:; return;
label_A890:; return;
label_A892:; return;
label_A894:; return;
label_A897:; return;
label_A899:; return;
label_A89B:; return;
label_A89D:; return;
label_A89F:; return;
label_A8A1:; return;
label_A8A3:; return;
label_A8A5:; return;
label_A8A8:; return;
label_A8AB:; return;
label_A8AE:; return;
label_A8B1:; return;
label_A8B4:; return;
label_A8B7:; return;
label_A8BA:; return;
label_A8BD:; return;
label_A8C0:; return;
label_A8C2:; return;
label_A8C4:; return;
label_A8C7:; return;
label_A8DF:; return;
label_A8E0:; return;
label_A8E3:; return;
label_A8E6:; return;
label_A8E9:; return;
label_A8EC:; return;
label_A8EF:; return;
label_A8F2:; return;
label_A8F5:; return;
label_A8F8:; return;
label_A8FB:; return;
label_A8FE:; return;
label_A900:; return;
label_A902:; return;
label_A905:; return;
label_A908:; return;
label_A90A:; return;
label_A90C:; return;
label_A90F:; return;
label_A912:; return;
label_A914:; return;
label_A916:; return;
label_A919:; return;
label_A91C:; return;
label_A91E:; return;
label_A920:; return;
label_A921:; return;
label_A924:; return;
label_A926:; return;
label_A928:; return;
label_A92A:; return;
label_A92C:; return;
label_A92E:; return;
label_A930:; return;
label_A933:; return;
label_A936:; return;
label_A939:; return;
label_A93C:; return;
label_A93F:; return;
label_A942:; return;
label_A945:; return;
label_A948:; return;
label_A94B:; return;
label_A94E:; return;
label_A950:; return;
label_A952:; return;
label_A955:; return;
label_A958:; return;
label_A95A:; return;
label_A95C:; return;
label_A95F:; return;
label_A962:; return;
label_A964:; return;
label_A966:; return;
label_A969:; return;
label_A96C:; return;
label_A96E:; return;
label_A970:; return;
label_A973:; return;
label_A992:; return;
label_A995:; return;
label_A998:; return;
label_A99B:; return;
label_A99E:; return;
label_A9A1:; return;
label_A9A4:; return;
label_A9A7:; return;
label_A9AA:; return;
label_A9AC:; return;
label_A9AE:; return;
label_A9B1:; return;
label_A9B4:; return;
label_A9B6:; return;
label_A9B8:; return;
label_A9BB:; return;
label_A9BE:; return;
label_A9C0:; return;
label_A9C2:; return;
label_A9C5:; return;
label_A9C8:; return;
label_A9CA:; return;
label_A9CC:; return;
label_A9CD:; return;
label_A9CF:; return;
label_A9D1:; return;
label_A9D2:; return;
label_A9D5:; return;
label_A9D7:; return;
label_A9D9:; return;
label_A9DC:; return;
label_A9DF:; return;
label_A9E1:; return;
label_A9E3:; return;
label_A9E4:; return;
label_A9E7:; return;
label_A9E8:; return;
label_A9EA:; return;
label_A9EC:; return;
label_A9EE:; return;
label_A9EF:; return;
label_A9F1:; return;
label_A9F2:; return;
label_A9F5:; return;
label_A9F8:; return;
label_A9FA:; return;
label_A9FB:; return;
label_A9FD:; return;
label_AA00:; return;
label_AA02:; return;
label_AA05:; return;
label_AA08:; return;
label_AA0B:; return;
label_AA0D:; return;
label_AA0F:; return;
label_AA12:; return;
label_AA24:; return;
label_AA26:; return;
label_AA28:; return;
label_AA2A:; return;
label_AA2B:; return;
label_AA2C:; return;
label_AA2D:; return;
label_AA2F:; return;
label_AA30:; return;
label_AA32:; return;
label_AA35:; return;
label_AA38:; return;
label_AA3B:; return;
label_AA3E:; return;
label_AA41:; return;
label_AA43:; return;
label_AA45:; return;
label_AA48:; return;
label_AA4B:; return;
label_AA4D:; return;
label_AA4F:; return;
label_AA52:; return;
label_AA55:; return;
label_AA57:; return;
label_AA59:; return;
label_AA5C:; return;
label_AA5F:; return;
label_AA61:; return;
label_AA63:; return;
label_AA66:; return;
label_AA69:; return;
label_AA6B:; return;
label_AA6D:; return;
label_AA70:; return;
label_AA73:; return;
label_AA75:; return;
label_AA77:; return;
label_AA7A:; return;
label_AA7D:; return;
label_AA7F:; return;
label_AA81:; return;
label_AA83:; return;
label_AA85:; return;
label_AA86:; return;
label_AA89:; return;
label_AA8B:; return;
label_AA8E:; return;
label_AA90:; return;
label_AA92:; return;
label_AA94:; return;
label_AA97:; return;
label_AA98:; return;
label_AA9A:; return;
label_AA9C:; return;
label_AA9E:; return;
label_AAA1:; return;
label_AAA2:; return;
label_AAA3:; return;
label_AAA6:; return;
label_AAA7:; return;
label_AAA8:; return;
label_AAA9:; return;
label_AAAA:; return;
label_AAAC:; return;
label_AAAD:; return;
label_AAAF:; return;
label_AAB2:; return;
label_AAB4:; return;
label_AAB6:; return;
label_AAB8:; return;
label_AABA:; return;
label_AABD:; return;
label_AAC0:; return;
label_AAC3:; return;
label_AAC6:; return;
label_AAC7:; return;
label_AAC8:; return;
label_AACA:; return;
label_AACB:; return;
label_AACD:; return;
label_AAD0:; return;
label_AAD3:; return;
label_AAD6:; return;
label_AAD9:; return;
label_AADB:; return;
label_AADD:; return;
label_AAE0:; return;
label_AAE3:; return;
label_AAE5:; return;
label_AAE7:; return;
label_AAEA:; return;
label_AAED:; return;
label_AAEF:; return;
label_AAF1:; return;
label_AAF4:; return;
label_AAF7:; return;
label_AAF9:; return;
label_AAFB:; return;
label_AAFE:; return;
label_AB01:; return;
label_AB03:; return;
label_AB05:; return;
label_AB08:; return;
label_AB0B:; return;
label_AB0D:; return;
label_AB0F:; return;
label_AB12:; return;
label_AB15:; return;
label_AB17:; return;
label_AB19:; return;
label_AB1C:; return;
label_AB1F:; return;
label_AB21:; return;
label_AB23:; return;
label_AB26:; return;
label_AB29:; return;
label_AB2B:; return;
label_AB2D:; return;
label_AB30:; return;
label_AB33:; return;
label_AB35:; return;
label_AB37:; return;
label_AB39:; return;
label_AB3B:; return;
label_AB3C:; return;
label_AB3E:; return;
label_AB40:; return;
label_AB42:; return;
label_AB45:; return;
label_AB47:; return;
label_AB49:; return;
label_AB4B:; return;
label_AB4D:; return;
label_AB4F:; return;
label_AB52:; return;
label_AB54:; return;
label_AB55:; return;
label_AB56:; return;
label_AB59:; return;
label_AB5B:; return;
label_AB5D:; return;
label_AB5E:; return;
label_AB60:; return;
label_AB62:; return;
label_AB63:; return;
label_AB64:; return;
label_AB66:; return;
label_AB67:; return;
label_AB68:; return;
label_AB6A:; return;
label_AB6C:; return;
label_AB6E:; return;
label_AB71:; return;
label_AB74:; return;
label_AB77:; return;
label_AB7A:; return;
label_AB7D:; return;
label_AB80:; return;
label_AB83:; return;
label_AB85:; return;
label_AB87:; return;
label_AB8A:; return;
label_AB8D:; return;
label_AB90:; return;
label_AB92:; return;
label_AB94:; return;
label_AB97:; return;
label_AB9A:; return;
label_AB9C:; return;
label_AB9E:; return;
label_ABA1:; return;
label_ABA4:; return;
label_ABA6:; return;
label_ABA8:; return;
label_ABAB:; return;
label_ABAE:; return;
label_ABB0:; return;
label_ABB2:; return;
label_ABB5:; return;
label_ABB8:; return;
label_ABBA:; return;
label_ABBC:; return;
label_ABBF:; return;
label_ABC2:; return;
label_ABC4:; return;
label_ABC5:; return;
label_ABC7:; return;
label_ABCA:; return;
label_ABCC:; return;
label_ABCE:; return;
label_ABD0:; return;
label_ABD2:; return;
label_ABD4:; return;
label_ABD5:; return;
label_ABD6:; return;
label_ABD9:; return;
label_ABDC:; return;
label_ABDF:; return;
label_ABE2:; return;
label_ABE5:; return;
label_ABE8:; return;
label_ABEA:; return;
label_ABEC:; return;
label_ABEE:; return;
label_ABF0:; return;
label_ABF2:; return;
label_ABF3:; return;
label_ABF4:; return;
label_ABF6:; return;
label_ABF8:; return;
label_ABFA:; return;
label_ABFB:; return;
label_ABFD:; return;
label_ABFF:; return;
label_AC01:; return;
label_AC03:; return;
label_AC05:; return;
label_AC07:; return;
label_AC0A:; return;
label_AC0B:; return;
label_AC0E:; return;
label_AC11:; return;
label_AC13:; return;
label_AC15:; return;
label_AC18:; return;
label_AC1A:; return;
label_AC1C:; return;
label_AC1E:; return;
label_AC21:; return;
label_AC23:; return;
label_AC25:; return;
label_AC28:; return;
label_AC2B:; return;
label_AC2E:; return;
label_AC30:; return;
label_AC83:; return;
label_AC86:; return;
label_AC87:; return;
label_AC88:; return;
label_AC8B:; return;
label_AC8C:; return;
label_AC8D:; return;
label_AC90:; return;
label_AC93:; return;
label_AC95:; return;
label_AC97:; return;
label_AC9A:; return;
label_AC9B:; return;
label_AC9E:; return;
label_ACA0:; return;
label_ACA2:; return;
label_ACA5:; return;
label_ACA8:; return;
label_ACAA:; return;
label_ACAC:; return;
label_ACAE:; return;
label_ACB1:; return;
label_ACB4:; return;
label_ACB7:; return;
label_ACBA:; return;
label_ACBD:; return;
label_ACBE:; return;
label_ACC1:; return;
label_ACC3:; return;
label_ACC6:; return;
label_ACC9:; return;
label_ACCB:; return;
label_ACCC:; return;
label_ACCF:; return;
label_ACD1:; return;
label_ACD4:; return;
label_ACD7:; return;
label_ACDA:; return;
label_ACDB:; return;
label_ACDE:; return;
label_ACE1:; return;
label_ACE4:; return;
label_ACE5:; return;
label_ACE8:; return;
label_ACE9:; return;
label_ACEC:; return;
label_ACEE:; return;
label_ACF1:; return;
label_ACF4:; return;
label_ACF6:; return;
label_ACF8:; return;
label_ACFA:; return;
label_ACFD:; return;
label_AD00:; return;
label_AD02:; return;
label_AD05:; return;
label_AD07:; return;
label_AD09:; return;
label_AD0B:; return;
label_AD0D:; return;
label_AD10:; return;
label_AD12:; return;
label_AD14:; return;
label_AD16:; return;
label_AD19:; return;
label_AD1C:; return;
label_AD1E:; return;
label_AD20:; return;
label_AD23:; return;
label_AD26:; return;
label_AD28:; return;
label_AD2A:; return;
label_AD2B:; return;
label_AD2D:; return;
label_AD30:; return;
label_AD32:; return;
label_AD35:; return;
label_AD36:; return;
label_AD38:; return;
label_AD3A:; return;
label_AD3B:; return;
label_AD3E:; return;
label_AD41:; return;
label_AD43:; return;
label_AD45:; return;
label_AD48:; return;
label_AD4B:; return;
label_AD4D:; return;
label_AD4F:; return;
label_AD52:; return;
label_AD55:; return;
label_AD57:; return;
label_AD59:; return;
label_AD5C:; return;
label_AD5F:; return;
label_AD61:; return;
label_AD63:; return;
label_AD66:; return;
label_AD69:; return;
label_AD6B:; return;
label_AD6D:; return;
label_AD70:; return;
label_AD73:; return;
label_AD75:; return;
label_AD77:; return;
label_AD7A:; return;
label_AD7D:; return;
label_AD7F:; return;
label_AD81:; return;
label_AD84:; return;
label_AD87:; return;
label_AD89:; return;
label_AD8B:; return;
label_AD8E:; return;
label_AD91:; return;
label_AD93:; return;
label_AD95:; return;
label_AD98:; return;
label_AD9B:; return;
label_AD9D:; return;
label_AD9F:; return;
label_ADA2:; return;
label_ADA5:; return;
label_ADA7:; return;
label_ADA9:; return;
label_ADAC:; return;
label_ADAF:; return;
label_ADB1:; return;
label_ADB3:; return;
label_ADB6:; return;
label_ADB9:; return;
label_ADBB:; return;
label_ADBE:; return;
label_ADBF:; return;
label_ADC2:; return;
label_ADC4:; return;
label_ADC6:; return;
label_ADC8:; return;
label_ADC9:; return;
label_ADCB:; return;
label_ADCD:; return;
label_ADCF:; return;
label_ADD0:; return;
label_ADD1:; return;
label_ADD4:; return;
label_ADD6:; return;
label_ADD8:; return;
label_ADDA:; return;
label_ADDC:; return;
label_ADDF:; return;
label_ADE2:; return;
label_ADE4:; return;
label_ADE7:; return;
label_ADE8:; return;
label_ADEA:; return;
label_ADEC:; return;
label_ADED:; return;
label_AE06:; return;
label_AE07:; return;
label_AE09:; return;
label_AE0B:; return;
label_AE0E:; return;
label_AE11:; return;
label_AE13:; return;
label_AE15:; return;
label_AE18:; return;
label_AE1B:; return;
label_AE1D:; return;
label_AE1F:; return;
label_AE22:; return;
label_AE25:; return;
label_AE27:; return;
label_AE29:; return;
label_AE2C:; return;
label_AE2F:; return;
label_AE31:; return;
label_AE33:; return;
label_AE36:; return;
label_AE39:; return;
label_AE3B:; return;
label_AE3D:; return;
label_AE40:; return;
label_AE43:; return;
label_AE45:; return;
label_AE47:; return;
label_AE4A:; return;
label_AE4D:; return;
label_AE4F:; return;
label_AE51:; return;
label_AE54:; return;
label_AE57:; return;
label_AE59:; return;
label_AE5B:; return;
label_AE5E:; return;
label_AE61:; return;
label_AE63:; return;
label_AE65:; return;
label_AE67:; return;
label_AE6A:; return;
label_AE6D:; return;
label_AE6F:; return;
label_AE72:; return;
label_AE73:; return;
label_AE76:; return;
label_AE78:; return;
label_AE7A:; return;
label_AE7D:; return;
label_AE80:; return;
label_AE81:; return;
label_AE83:; return;
label_AE85:; return;
label_AE86:; return;
label_AEB2:; return;
label_AEB5:; return;
label_AEB7:; return;
label_AEB9:; return;
label_AEBC:; return;
label_AEBE:; return;
label_AEBF:; return;
label_AEC1:; return;
label_AEC3:; return;
label_AEC6:; return;
label_AEC8:; return;
label_AECA:; return;
label_AECD:; return;
label_AED0:; return;
label_AED3:; return;
label_AED5:; return;
label_AED8:; return;
label_AED9:; return;
label_AEDC:; return;
label_AEDF:; return;
label_AEE0:; return;
label_AEE2:; return;
label_AEE4:; return;
label_AEE7:; return;
label_AEE9:; return;
label_AEEC:; return;
label_AEEF:; return;
label_AEF2:; return;
label_AEF5:; return;
label_AEF8:; return;
label_AEFB:; return;
label_AEFE:; return;
label_AF01:; return;
label_AF03:; return;
label_AF05:; return;
label_AF08:; return;
label_AF0B:; return;
label_AF0D:; return;
label_AF0F:; return;
label_AF12:; return;
label_AF15:; return;
label_AF17:; return;
label_AF19:; return;
label_AF1A:; return;
label_AF1B:; return;
label_AF1E:; return;
label_AF21:; return;
label_AF23:; return;
label_AF26:; return;
label_AF29:; return;
label_AF2B:; return;
label_AF2D:; return;
label_AF30:; return;
label_AF33:; return;
label_AF35:; return;
label_AF37:; return;
label_AF3A:; return;
label_AF3D:; return;
label_AF40:; return;
label_AF42:; return;
label_AF44:; return;
label_AF45:; return;
label_AF47:; return;
label_AF49:; return;
label_AF4B:; return;
label_AF4C:; return;
label_AF4E:; return;
label_AF50:; return;
label_AF52:; return;
label_AF54:; return;
label_AF56:; return;
label_AF58:; return;
label_AF5A:; return;
label_AF5D:; return;
label_AF60:; return;
}

void func_BCA3_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BCA3_b11");
#endif
label_BCA3:;
    /* $BCA3: 15 */ nes_instruction_boundary(0xBCA3, 4); g_cpu.A |= nes_read((0x1F + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_BCA5:;
    /* $BCA5: 01 */ nes_instruction_boundary(0xBCA5, 6); g_cpu.A |= nes_read(nes_read16zp((0xA2 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_BCA7:;
    /* $BCA7: 05 */ nes_instruction_boundary(0xBCA7, 3); g_cpu.A |= nes_read(0x7D); FLAG_NZ(g_cpu.A);
label_BCA9:;
    /* $BCA9: 50 */ nes_instruction_boundary(0xBCA9, 2); if (!g_cpu.V) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1CA0), 11); return; }
label_BCAB:;
    /* $BCAB: 11 */ nes_instruction_boundary(0xBCAB, 5); g_cpu.A |= nes_read((nes_read16zp(0x82) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BCAD:;
    /* $BCAD: 01 */ nes_instruction_boundary(0xBCAD, 6); g_cpu.A |= nes_read(nes_read16zp((0x9D + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_BCAF:;
    /* $BCAF: 54 */ nes_instruction_boundary(0xBCAF, 4); (void)nes_read((0x90 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_BCB1:;
    /* $BCB1: 51 */ nes_instruction_boundary(0xBCB1, 5); g_cpu.A ^= nes_read((nes_read16zp(0x9D) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BCB3:;
    /* $BCB3: 41 */ nes_instruction_boundary(0xBCB3, 6); g_cpu.A ^= nes_read(nes_read16zp((0x55 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_BCB5:;
    /* $BCB5: 40 */ nes_instruction_boundary(0xBCB5, 6); /* RTI */ g_rti_source = 0xBCB5; g_rti_bank = 11; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A39E_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A39E_b11");
#endif
label_A39E:;
    /* $A39E: A6 */ nes_instruction_boundary(0xA39E, 3); g_cpu.X = nes_read(0xA3); FLAG_NZ(g_cpu.X);
label_A3A0:;
    /* $A3A0: A2 */ nes_instruction_boundary(0xA3A0, 2); g_cpu.X = 0x02; FLAG_NZ(g_cpu.X);
label_A3A2:;
    /* $A3A2: 4C */ nes_instruction_boundary(0xA3A2, 3); nes_cpu_instruction_boundary(0x9C72, 2); call_by_address_tail(0x9C72, 11); return;
}

void func_B071_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B071_b11");
#endif
label_B071:;
    /* $B071: 20 */ nes_instruction_boundary(0xB071, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1073); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB071, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B074:;
    /* $B074: 20 */ nes_instruction_boundary(0xB074, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1076); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB074, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B077:;
    /* $B077: 20 */ nes_instruction_boundary(0xB077, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1079); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB077, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B07A:;
    /* $B07A: 20 */ nes_instruction_boundary(0xB07A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x107C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x873E, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB07A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B07D:;
    /* $B07D: 20 */ nes_instruction_boundary(0xB07D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x107F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB07D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B080:;
    /* $B080: 20 */ nes_instruction_boundary(0xB080, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1082); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9034, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB080, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B083:;
    /* $B083: 20 */ nes_instruction_boundary(0xB083, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1085); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BAB, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB083, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B086:;
    /* $B086: 90 */ nes_instruction_boundary(0xB086, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B08D; }
label_B088:;
    /* $B088: A2 */ nes_instruction_boundary(0xB088, 2); g_cpu.X = 0x97; FLAG_NZ(g_cpu.X);
label_B08A:;
    /* $B08A: 4C */ nes_instruction_boundary(0xB08A, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_B08D:;
    /* $B08D: 20 */ nes_instruction_boundary(0xB08D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x108F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BD3, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB08D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B090:;
    /* $B090: 90 */ nes_instruction_boundary(0xB090, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B097; }
label_B092:;
    /* $B092: A2 */ nes_instruction_boundary(0xB092, 2); g_cpu.X = 0xA0; FLAG_NZ(g_cpu.X);
label_B094:;
    /* $B094: 4C */ nes_instruction_boundary(0xB094, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_B097:;
    /* $B097: 20 */ nes_instruction_boundary(0xB097, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1099); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x88C1, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB097, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B09A:;
    /* $B09A: 90 */ nes_instruction_boundary(0xB09A, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B0A1; }
label_B09C:;
    /* $B09C: A2 */ nes_instruction_boundary(0xB09C, 2); g_cpu.X = 0xA0; FLAG_NZ(g_cpu.X);
label_B09E:;
    /* $B09E: 4C */ nes_instruction_boundary(0xB09E, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_B0A1:;
    /* $B0A1: 20 */ nes_instruction_boundary(0xB0A1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x10A3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB0A1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B0A4:;
    /* $B0A4: 90 */ nes_instruction_boundary(0xB0A4, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B0AB; }
label_B0A6:;
    /* $B0A6: A2 */ nes_instruction_boundary(0xB0A6, 2); g_cpu.X = 0xA8; FLAG_NZ(g_cpu.X);
label_B0A8:;
    /* $B0A8: 4C */ nes_instruction_boundary(0xB0A8, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_B0AB:;
    /* $B0AB: 20 */ nes_instruction_boundary(0xB0AB, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x10AD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C7D, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB0AB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B0AE:;
    /* $B0AE: 90 */ nes_instruction_boundary(0xB0AE, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B0B5; }
label_B0B0:;
    /* $B0B0: A2 */ nes_instruction_boundary(0xB0B0, 2); g_cpu.X = 0xA6; FLAG_NZ(g_cpu.X);
label_B0B2:;
    /* $B0B2: 4C */ nes_instruction_boundary(0xB0B2, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_B0B5:;
    /* $B0B5: 20 */ nes_instruction_boundary(0xB0B5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x10B7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB0B5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B0B8:;
    /* $B0B8: 90 */ nes_instruction_boundary(0xB0B8, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B0BF; }
label_B0BA:;
    /* $B0BA: A2 */ nes_instruction_boundary(0xB0BA, 2); g_cpu.X = 0xAE; FLAG_NZ(g_cpu.X);
label_B0BC:;
    /* $B0BC: 4C */ nes_instruction_boundary(0xB0BC, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_B0BF:;
    /* $B0BF: 20 */ nes_instruction_boundary(0xB0BF, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x10C1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B06, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB0BF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B0C2:;
    /* $B0C2: 90 */ nes_instruction_boundary(0xB0C2, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B0C9; }
label_B0C4:;
    /* $B0C4: A2 */ nes_instruction_boundary(0xB0C4, 2); g_cpu.X = 0xA9; FLAG_NZ(g_cpu.X);
label_B0C6:;
    /* $B0C6: 4C */ nes_instruction_boundary(0xB0C6, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_B0C9:;
    /* $B0C9: 20 */ nes_instruction_boundary(0xB0C9, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x10CB); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB0C9, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B0CC:;
    /* $B0CC: 90 */ nes_instruction_boundary(0xB0CC, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B0D3; }
label_B0CE:;
    /* $B0CE: A2 */ nes_instruction_boundary(0xB0CE, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_B0D0:;
    /* $B0D0: 4C */ nes_instruction_boundary(0xB0D0, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_B0D3:;
    /* $B0D3: 20 */ nes_instruction_boundary(0xB0D3, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x10D5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8957, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB0D3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B0D6:;
    /* $B0D6: 90 */ nes_instruction_boundary(0xB0D6, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B0DD; }
label_B0D8:;
    /* $B0D8: A2 */ nes_instruction_boundary(0xB0D8, 2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_B0DA:;
    /* $B0DA: 4C */ nes_instruction_boundary(0xB0DA, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_B0DD:;
    /* $B0DD: 4C */ nes_instruction_boundary(0xB0DD, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 11); return;
}

void func_B0A0_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B0A0_b11");
#endif
label_B0A0:;
    /* $B0A0: 8C */ nes_instruction_boundary(0xB0A0, 4); nes_write(0xF220, g_cpu.Y);
label_B0A3:;
    /* $B0A3: 8A */ nes_instruction_boundary(0xB0A3, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_B0A4:;
    /* $B0A4: 90 */ nes_instruction_boundary(0xB0A4, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B0AB; }
label_B0A6:;
    /* $B0A6: A2 */ nes_instruction_boundary(0xB0A6, 2); g_cpu.X = 0xA8; FLAG_NZ(g_cpu.X);
label_B0A8:;
    /* $B0A8: 4C */ nes_instruction_boundary(0xB0A8, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_B0AB:;
    /* $B0AB: 20 */ nes_instruction_boundary(0xB0AB, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x10AD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C7D, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB0AB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B0AE:;
    /* $B0AE: 90 */ nes_instruction_boundary(0xB0AE, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B0B5; }
label_B0B0:;
    /* $B0B0: A2 */ nes_instruction_boundary(0xB0B0, 2); g_cpu.X = 0xA6; FLAG_NZ(g_cpu.X);
label_B0B2:;
    /* $B0B2: 4C */ nes_instruction_boundary(0xB0B2, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_B0B5:;
    /* $B0B5: 20 */ nes_instruction_boundary(0xB0B5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x10B7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB0B5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B0B8:;
    /* $B0B8: 90 */ nes_instruction_boundary(0xB0B8, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B0BF; }
label_B0BA:;
    /* $B0BA: A2 */ nes_instruction_boundary(0xB0BA, 2); g_cpu.X = 0xAE; FLAG_NZ(g_cpu.X);
label_B0BC:;
    /* $B0BC: 4C */ nes_instruction_boundary(0xB0BC, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_B0BF:;
    /* $B0BF: 20 */ nes_instruction_boundary(0xB0BF, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x10C1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B06, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB0BF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B0C2:;
    /* $B0C2: 90 */ nes_instruction_boundary(0xB0C2, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B0C9; }
label_B0C4:;
    /* $B0C4: A2 */ nes_instruction_boundary(0xB0C4, 2); g_cpu.X = 0xA9; FLAG_NZ(g_cpu.X);
label_B0C6:;
    /* $B0C6: 4C */ nes_instruction_boundary(0xB0C6, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_B0C9:;
    /* $B0C9: 20 */ nes_instruction_boundary(0xB0C9, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x10CB); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB0C9, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B0CC:;
    /* $B0CC: 90 */ nes_instruction_boundary(0xB0CC, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B0D3; }
label_B0CE:;
    /* $B0CE: A2 */ nes_instruction_boundary(0xB0CE, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_B0D0:;
    /* $B0D0: 4C */ nes_instruction_boundary(0xB0D0, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_B0D3:;
    /* $B0D3: 20 */ nes_instruction_boundary(0xB0D3, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x10D5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8957, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB0D3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B0D6:;
    /* $B0D6: 90 */ nes_instruction_boundary(0xB0D6, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B0DD; }
label_B0D8:;
    /* $B0D8: A2 */ nes_instruction_boundary(0xB0D8, 2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_B0DA:;
    /* $B0DA: 4C */ nes_instruction_boundary(0xB0DA, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_B0DD:;
    /* $B0DD: 4C */ nes_instruction_boundary(0xB0DD, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 11); return;
}

void func_B1E5_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B1E5_b11");
#endif
label_B1E5:;
    /* $B1E5: E8 */ nes_instruction_boundary(0xB1E5, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_B1E6:;
    /* $B1E6: 8C */ nes_instruction_boundary(0xB1E6, 4); nes_write(0x2320, g_cpu.Y);
label_B1E9:;
    /* $B1E9: 8A */ nes_instruction_boundary(0xB1E9, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_B1EA:;
    /* $B1EA: 90 */ nes_instruction_boundary(0xB1EA, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B1F1; }
label_B1EC:;
    /* $B1EC: A2 */ nes_instruction_boundary(0xB1EC, 2); g_cpu.X = 0x98; FLAG_NZ(g_cpu.X);
label_B1EE:;
    /* $B1EE: 4C */ nes_instruction_boundary(0xB1EE, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_B1F1:;
    /* $B1F1: 4C */ nes_instruction_boundary(0xB1F1, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 11); return;
}

void func_AEE5_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AEE5_b11");
#endif
label_AEE5:;
    /* $AEE5: E8 */ nes_instruction_boundary(0xAEE5, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_AEE6:;
    /* $AEE6: 8C */ nes_instruction_boundary(0xAEE6, 4); nes_write(0x00A0, g_cpu.Y);
label_AEE9:;
    /* $AEE9: 20 */ nes_instruction_boundary(0xAEE9, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0EEB); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x87BA, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAEE9, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AEEC:;
    /* $AEEC: 20 */ nes_instruction_boundary(0xAEEC, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0EEE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAEEC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AEEF:;
    /* $AEEF: 20 */ nes_instruction_boundary(0xAEEF, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0EF1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAEEF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AEF2:;
    /* $AEF2: 20 */ nes_instruction_boundary(0xAEF2, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0EF4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAEF2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AEF5:;
    /* $AEF5: 20 */ nes_instruction_boundary(0xAEF5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0EF7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x873E, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAEF5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AEF8:;
    /* $AEF8: 20 */ nes_instruction_boundary(0xAEF8, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0EFA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAEF8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AEFB:;
    /* $AEFB: 20 */ nes_instruction_boundary(0xAEFB, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0EFD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAEFB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AEFE:;
    /* $AEFE: 20 */ nes_instruction_boundary(0xAEFE, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F00); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BAB, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAEFE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AF01:;
    /* $AF01: 90 */ nes_instruction_boundary(0xAF01, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AF08; }
label_AF03:;
    /* $AF03: A2 */ nes_instruction_boundary(0xAF03, 2); g_cpu.X = 0x97; FLAG_NZ(g_cpu.X);
label_AF05:;
    /* $AF05: 4C */ nes_instruction_boundary(0xAF05, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_AF08:;
    /* $AF08: 20 */ nes_instruction_boundary(0xAF08, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F0A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BD3, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAF08, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AF0B:;
    /* $AF0B: 90 */ nes_instruction_boundary(0xAF0B, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AF12; }
label_AF0D:;
    /* $AF0D: A2 */ nes_instruction_boundary(0xAF0D, 2); g_cpu.X = 0xA0; FLAG_NZ(g_cpu.X);
label_AF0F:;
    /* $AF0F: 4C */ nes_instruction_boundary(0xAF0F, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_AF12:;
    /* $AF12: 20 */ nes_instruction_boundary(0xAF12, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F14); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C61, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAF12, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AF15:;
    /* $AF15: 90 */ nes_instruction_boundary(0xAF15, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AF1C; }
label_AF17:;
    /* $AF17: A2 */ nes_instruction_boundary(0xAF17, 2); g_cpu.X = 0xA0; FLAG_NZ(g_cpu.X);
label_AF19:;
    /* $AF19: 4C */ nes_instruction_boundary(0xAF19, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_AF1C:;
    /* $AF1C: 20 */ nes_instruction_boundary(0xAF1C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F1E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C7D, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAF1C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AF1F:;
    /* $AF1F: 90 */ nes_instruction_boundary(0xAF1F, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AF26; }
label_AF21:;
    /* $AF21: A2 */ nes_instruction_boundary(0xAF21, 2); g_cpu.X = 0xA6; FLAG_NZ(g_cpu.X);
label_AF23:;
    /* $AF23: 4C */ nes_instruction_boundary(0xAF23, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_AF26:;
    /* $AF26: 20 */ nes_instruction_boundary(0xAF26, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F28); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAF26, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AF29:;
    /* $AF29: 90 */ nes_instruction_boundary(0xAF29, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AF30; }
label_AF2B:;
    /* $AF2B: A2 */ nes_instruction_boundary(0xAF2B, 2); g_cpu.X = 0xA8; FLAG_NZ(g_cpu.X);
label_AF2D:;
    /* $AF2D: 4C */ nes_instruction_boundary(0xAF2D, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_AF30:;
    /* $AF30: 20 */ nes_instruction_boundary(0xAF30, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F32); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAF30, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AF33:;
    /* $AF33: 90 */ nes_instruction_boundary(0xAF33, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AF3A; }
label_AF35:;
    /* $AF35: A2 */ nes_instruction_boundary(0xAF35, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_AF37:;
    /* $AF37: 4C */ nes_instruction_boundary(0xAF37, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_AF3A:;
    /* $AF3A: 4C */ nes_instruction_boundary(0xAF3A, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 11); return;
}

void func_AEE2_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AEE2_b11");
#endif
label_AEE2:;
    /* $AEE2: A2 */ nes_instruction_boundary(0xAEE2, 2); g_cpu.X = 0x9F; FLAG_NZ(g_cpu.X);
label_AEE4:;
    /* $AEE4: 4C */ nes_instruction_boundary(0xAEE4, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
}

void func_AAB4_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AAB4_b11");
#endif
label_AAB4:;
    /* $AAB4: A6 */ nes_instruction_boundary(0xAAB4, 3); g_cpu.X = nes_read(0x17); FLAG_NZ(g_cpu.X);
label_AAB6:;
    /* $AAB6: B1 */ nes_instruction_boundary(0xAAB6, 5); g_cpu.A = nes_read((nes_read16zp(0xAA) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AAB8:;
    /* $AAB8: D0 */ nes_instruction_boundary(0xAAB8, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0A96), 11); return; }
label_AABA:;
    /* $AABA: 8F */ nes_instruction_boundary(0xAABA, 4); nes_write(0x091C, g_cpu.A & g_cpu.X); /* SAX */
label_AABD:;
    /* $AABD: 20 */ nes_instruction_boundary(0xAABD, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0ABF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAABD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AAC0:;
    /* $AAC0: 20 */ nes_instruction_boundary(0xAAC0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AC2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x98C3, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAAC0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AAC3:;
    /* $AAC3: 20 */ nes_instruction_boundary(0xAAC3, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AC5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9899, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAAC3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AAC6:;
    /* $AAC6: 98 */ nes_instruction_boundary(0xAAC6, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_AAC7:;
    /* $AAC7: 18 */ nes_instruction_boundary(0xAAC7, 2); g_cpu.C = 0;
label_AAC8:;
    /* $AAC8: 69 */ nes_instruction_boundary(0xAAC8, 2); { uint16_t r = g_cpu.A + 0x0E + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x0E); g_cpu.A=r&0xFF; }
label_AACA:;
    /* $AACA: A8 */ nes_instruction_boundary(0xAACA, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_AACB:;
    /* $AACB: A5 */ nes_instruction_boundary(0xAACB, 3); g_cpu.A = nes_read(0xE6); FLAG_NZ(g_cpu.A);
label_AACD:;
    /* $AACD: 3D */ nes_instruction_boundary(0xAACD, 4); g_cpu.A &= nes_read((0x8000 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AAD0:;
    /* $AAD0: 20 */ nes_instruction_boundary(0xAAD0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AD2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8597, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAAD0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AAD3:;
    /* $AAD3: 20 */ nes_instruction_boundary(0xAAD3, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AD5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAAD3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AAD6:;
    /* $AAD6: 20 */ nes_instruction_boundary(0xAAD6, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AD8); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BFA, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAAD6, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AAD9:;
    /* $AAD9: 90 */ nes_instruction_boundary(0xAAD9, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AAE0; }
label_AADB:;
    /* $AADB: A2 */ nes_instruction_boundary(0xAADB, 2); g_cpu.X = 0x93; FLAG_NZ(g_cpu.X);
label_AADD:;
    /* $AADD: 4C */ nes_instruction_boundary(0xAADD, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_AAE0:;
    /* $AAE0: 20 */ nes_instruction_boundary(0xAAE0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AE2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B4E, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAAE0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AAE3:;
    /* $AAE3: 90 */ nes_instruction_boundary(0xAAE3, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AAEA; }
label_AAE5:;
    /* $AAE5: A2 */ nes_instruction_boundary(0xAAE5, 2); g_cpu.X = 0x95; FLAG_NZ(g_cpu.X);
label_AAE7:;
    /* $AAE7: 4C */ nes_instruction_boundary(0xAAE7, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_AAEA:;
    /* $AAEA: 20 */ nes_instruction_boundary(0xAAEA, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AEC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A6C, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAAEA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AAED:;
    /* $AAED: 90 */ nes_instruction_boundary(0xAAED, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AAF4; }
label_AAEF:;
    /* $AAEF: A2 */ nes_instruction_boundary(0xAAEF, 2); g_cpu.X = 0x93; FLAG_NZ(g_cpu.X);
label_AAF1:;
    /* $AAF1: 4C */ nes_instruction_boundary(0xAAF1, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_AAF4:;
    /* $AAF4: 20 */ nes_instruction_boundary(0xAAF4, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AF6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAAF4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AAF7:;
    /* $AAF7: 90 */ nes_instruction_boundary(0xAAF7, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AAFE; }
label_AAF9:;
    /* $AAF9: A2 */ nes_instruction_boundary(0xAAF9, 2); g_cpu.X = 0x8C; FLAG_NZ(g_cpu.X);
label_AAFB:;
    /* $AAFB: 4C */ nes_instruction_boundary(0xAAFB, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_AAFE:;
    /* $AAFE: 20 */ nes_instruction_boundary(0xAAFE, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B00); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89F7, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAAFE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AB01:;
    /* $AB01: 90 */ nes_instruction_boundary(0xAB01, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AB08; }
label_AB03:;
    /* $AB03: A2 */ nes_instruction_boundary(0xAB03, 2); g_cpu.X = 0x95; FLAG_NZ(g_cpu.X);
label_AB05:;
    /* $AB05: 4C */ nes_instruction_boundary(0xAB05, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_AB08:;
    /* $AB08: 20 */ nes_instruction_boundary(0xAB08, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B0A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAB08, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AB0B:;
    /* $AB0B: 90 */ nes_instruction_boundary(0xAB0B, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AB12; }
label_AB0D:;
    /* $AB0D: A2 */ nes_instruction_boundary(0xAB0D, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_AB0F:;
    /* $AB0F: 4C */ nes_instruction_boundary(0xAB0F, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_AB12:;
    /* $AB12: 20 */ nes_instruction_boundary(0xAB12, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B14); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A5D, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAB12, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AB15:;
    /* $AB15: 90 */ nes_instruction_boundary(0xAB15, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AB1C; }
label_AB17:;
    /* $AB17: A2 */ nes_instruction_boundary(0xAB17, 2); g_cpu.X = 0x94; FLAG_NZ(g_cpu.X);
label_AB19:;
    /* $AB19: 4C */ nes_instruction_boundary(0xAB19, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_AB1C:;
    /* $AB1C: 20 */ nes_instruction_boundary(0xAB1C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B1E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89E6, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAB1C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AB1F:;
    /* $AB1F: 90 */ nes_instruction_boundary(0xAB1F, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AB26; }
label_AB21:;
    /* $AB21: A2 */ nes_instruction_boundary(0xAB21, 2); g_cpu.X = 0x96; FLAG_NZ(g_cpu.X);
label_AB23:;
    /* $AB23: 4C */ nes_instruction_boundary(0xAB23, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_AB26:;
    /* $AB26: 20 */ nes_instruction_boundary(0xAB26, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B28); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8957, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAB26, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AB29:;
    /* $AB29: 90 */ nes_instruction_boundary(0xAB29, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AB30; }
label_AB2B:;
    /* $AB2B: A2 */ nes_instruction_boundary(0xAB2B, 2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_AB2D:;
    /* $AB2D: 4C */ nes_instruction_boundary(0xAB2D, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_AB30:;
    /* $AB30: 4C */ nes_instruction_boundary(0xAB30, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 11); return;
}

void func_B2B9_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B2B9_b11");
#endif
label_B2B9:;
    /* $B2B9: F6 */ nes_instruction_boundary(0xB2B9, 6); { uint16_t a=(0xB2 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B2BB:;
    /* $B2BB: 85 */ nes_instruction_boundary(0xB2BB, 3); nes_write(0x4C, g_cpu.A);
label_B2BD:;
    /* $B2BD: AE */ nes_instruction_boundary(0xB2BD, 4); g_cpu.X = nes_read(0x6075); FLAG_NZ(g_cpu.X);
label_B2C0:;
    /* $B2C0: AD */ nes_instruction_boundary(0xB2C0, 4); g_cpu.A = nes_read(0x6087); FLAG_NZ(g_cpu.A);
label_B2C3:;
    /* $B2C3: 85 */ nes_instruction_boundary(0xB2C3, 3); nes_write(0x4B, g_cpu.A);
label_B2C5:;
    /* $B2C5: 20 */ nes_instruction_boundary(0xB2C5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x12C7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_ED9C(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB2C5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B2C8:;
    /* $B2C8: C9 */ nes_instruction_boundary(0xB2C8, 2); { int r=g_cpu.A-0x01; g_cpu.C=(g_cpu.A>=0x01)?1:0; FLAG_NZ(r&0xFF); }
label_B2CA:;
    /* $B2CA: F0 */ nes_instruction_boundary(0xB2CA, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_B2DD; }
label_B2CC:;
    /* $B2CC: A9 */ nes_instruction_boundary(0xB2CC, 2); g_cpu.A = 0x17; FLAG_NZ(g_cpu.A);
label_B2CE:;
    /* $B2CE: 8D */ nes_instruction_boundary(0xB2CE, 4); nes_write(0x6031, g_cpu.A);
label_B2D1:;
    /* $B2D1: A9 */ nes_instruction_boundary(0xB2D1, 2); g_cpu.A = 0xDA; FLAG_NZ(g_cpu.A);
label_B2D3:;
    /* $B2D3: A0 */ nes_instruction_boundary(0xB2D3, 2); g_cpu.Y = 0xAB; FLAG_NZ(g_cpu.Y);
label_B2D5:;
    /* $B2D5: A2 */ nes_instruction_boundary(0xB2D5, 2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_B2D7:;
    /* $B2D7: 20 */ nes_instruction_boundary(0xB2D7, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x12D9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xCCA7, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB2D7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B2DA:;
    /* $B2DA: 4C */ nes_instruction_boundary(0xB2DA, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 11); return;
label_B2DD:;
    /* $B2DD: A5 */ nes_instruction_boundary(0xB2DD, 3); g_cpu.A = nes_read(0xE6); FLAG_NZ(g_cpu.A);
label_B2DF:;
    /* $B2DF: 29 */ nes_instruction_boundary(0xB2DF, 2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A);
label_B2E1:;
    /* $B2E1: D0 */ nes_instruction_boundary(0xB2E1, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xB2CC, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_B2CC;
    }
label_B2E3:;
    /* $B2E3: 4C */ nes_instruction_boundary(0xB2E3, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 11); return;
}

void func_A8AA_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A8AA_b11");
#endif
label_A8AA:;
    /* $A8AA: 8F */ nes_instruction_boundary(0xA8AA, 4); nes_write(0x1220, g_cpu.A & g_cpu.X); /* SAX */
label_A8AD:;
    /* $A8AD: 81 */ nes_instruction_boundary(0xA8AD, 6); nes_write(nes_read16zp((0x20 + g_cpu.X) & 0xFF), g_cpu.A);
label_A8AF:;
    /* $A8AF: 58 */ nes_instruction_boundary(0xA8AF, 2); g_cpu.I = 0;
label_A8B0:;
    /* $A8B0: 87 */ nes_instruction_boundary(0xA8B0, 3); nes_write(0x20, g_cpu.A & g_cpu.X); /* SAX */
label_A8B2:;
    /* $A8B2: CD */ nes_instruction_boundary(0xA8B2, 4); { uint8_t m=nes_read(0x2095); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A8B5:;
    /* $A8B5: 21 */ nes_instruction_boundary(0xA8B5, 6); g_cpu.A &= nes_read(nes_read16zp((0x90 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A8B7:;
    /* $A8B7: 20 */ nes_instruction_boundary(0xA8B7, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x08B9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x904A, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA8B7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A8BA:;
    /* $A8BA: 20 */ nes_instruction_boundary(0xA8BA, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x08BC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9016, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA8BA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A8BD:;
    /* $A8BD: 20 */ nes_instruction_boundary(0xA8BD, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x08BF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA8BD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A8C0:;
    /* $A8C0: 90 */ nes_instruction_boundary(0xA8C0, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A8C7; }
label_A8C2:;
    /* $A8C2: A2 */ nes_instruction_boundary(0xA8C2, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_A8C4:;
    /* $A8C4: 4C */ nes_instruction_boundary(0xA8C4, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_A8C7:;
    /* $A8C7: 4C */ nes_instruction_boundary(0xA8C7, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 11); return;
}

void func_AB96_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AB96_b11");
#endif
label_AB96:;
    /* $AB96: 8C */ nes_instruction_boundary(0xAB96, 4); nes_write(0x0620, g_cpu.Y);
label_AB99:;
    /* $AB99: 8A */ nes_instruction_boundary(0xAB99, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_AB9A:;
    /* $AB9A: 90 */ nes_instruction_boundary(0xAB9A, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_ABA1; }
label_AB9C:;
    /* $AB9C: A2 */ nes_instruction_boundary(0xAB9C, 2); g_cpu.X = 0x95; FLAG_NZ(g_cpu.X);
label_AB9E:;
    /* $AB9E: 4C */ nes_instruction_boundary(0xAB9E, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_ABA1:;
    /* $ABA1: 20 */ nes_instruction_boundary(0xABA1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0BA3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89E6, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xABA1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_ABA4:;
    /* $ABA4: 90 */ nes_instruction_boundary(0xABA4, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_ABAB; }
label_ABA6:;
    /* $ABA6: A2 */ nes_instruction_boundary(0xABA6, 2); g_cpu.X = 0x96; FLAG_NZ(g_cpu.X);
label_ABA8:;
    /* $ABA8: 4C */ nes_instruction_boundary(0xABA8, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_ABAB:;
    /* $ABAB: 20 */ nes_instruction_boundary(0xABAB, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0BAD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xABAB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_ABAE:;
    /* $ABAE: 90 */ nes_instruction_boundary(0xABAE, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_ABB5; }
label_ABB0:;
    /* $ABB0: A2 */ nes_instruction_boundary(0xABB0, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_ABB2:;
    /* $ABB2: 4C */ nes_instruction_boundary(0xABB2, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_ABB5:;
    /* $ABB5: 20 */ nes_instruction_boundary(0xABB5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0BB7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8957, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xABB5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_ABB8:;
    /* $ABB8: 90 */ nes_instruction_boundary(0xABB8, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_ABBF; }
label_ABBA:;
    /* $ABBA: A2 */ nes_instruction_boundary(0xABBA, 2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_ABBC:;
    /* $ABBC: 4C */ nes_instruction_boundary(0xABBC, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_ABBF:;
    /* $ABBF: 4C */ nes_instruction_boundary(0xABBF, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 11); return;
}

void func_A06E_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A06E_b11");
#endif
label_A06E:;
    /* $A06E: A2 */ nes_instruction_boundary(0xA06E, 2); g_cpu.X = 0x89; FLAG_NZ(g_cpu.X);
label_A070:;
    /* $A070: 4C */ nes_instruction_boundary(0xA070, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
}

void func_AD00_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AD00_b11");
#endif
label_AD00:;
    /* $AD00: D4 */ nes_instruction_boundary(0xAD00, 4); (void)nes_read((0xDC + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD02:;
    /* $AD02: 8F */ nes_instruction_boundary(0xAD02, 4); nes_write(0x931E, g_cpu.A & g_cpu.X); /* SAX */
label_AD05:;
    /* $AD05: 94 */ nes_instruction_boundary(0xAD05, 4); nes_write((0xA3 + g_cpu.X) & 0xFF, g_cpu.Y);
label_AD07:;
    /* $AD07: A4 */ nes_instruction_boundary(0xAD07, 3); g_cpu.Y = nes_read(0x17); FLAG_NZ(g_cpu.Y);
label_AD09:;
    /* $AD09: 04 */ nes_instruction_boundary(0xAD09, 3); (void)nes_read(0xAD); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD0B:;
    /* $AD0B: D4 */ nes_instruction_boundary(0xAD0B, 4); (void)nes_read((0xDC + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD0D:;
    /* $AD0D: 8F */ nes_instruction_boundary(0xAD0D, 4); nes_write(0x9424, g_cpu.A & g_cpu.X); /* SAX */
label_AD10:;
    /* $AD10: 94 */ nes_instruction_boundary(0xAD10, 4); nes_write((0x94 + g_cpu.X) & 0xFF, g_cpu.Y);
label_AD12:;
    /* $AD12: 64 */ nes_instruction_boundary(0xAD12, 3); (void)nes_read(0xFA); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD14:;
    /* $AD14: 17 */ nes_instruction_boundary(0xAD14, 6); { uint16_t a=(0x0F + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AD16:;
    /* $AD16: AD */ nes_instruction_boundary(0xAD16, 4); g_cpu.A = nes_read(0xDCD3); FLAG_NZ(g_cpu.A);
label_AD19:;
    /* $AD19: 8F */ nes_instruction_boundary(0xAD19, 4); nes_write(0x921E, g_cpu.A & g_cpu.X); /* SAX */
label_AD1C:;
    /* $AD1C: 93 */ nes_instruction_boundary(0xAD1C, 6); /* ILLEGAL $93 — skip 2 */
label_AD1E:;
    /* $AD1E: A3 */ nes_instruction_boundary(0xAD1E, 6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0x17 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AD20:;
    /* $AD20: 1B */ nes_instruction_boundary(0xAD20, 7); { uint16_t a=(0xD3AD + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AD23:;
    /* $AD23: DC */ nes_instruction_boundary(0xAD23, 4); (void)nes_read((0x248F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD26:;
    /* $AD26: 93 */ nes_instruction_boundary(0xAD26, 6); /* ILLEGAL $93 — skip 2 */
label_AD28:;
    /* $AD28: 93 */ nes_instruction_boundary(0xAD28, 6); /* ILLEGAL $93 — skip 2 */
label_AD2A:;
    /* $AD2A: FA */ nes_instruction_boundary(0xAD2A, 2); /* NOP */
label_AD2B:;
    /* $AD2B: 17 */ nes_instruction_boundary(0xAD2B, 6); { uint16_t a=(0x26 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AD2D:;
    /* $AD2D: AD */ nes_instruction_boundary(0xAD2D, 4); g_cpu.A = nes_read(0x6520); FLAG_NZ(g_cpu.A);
label_AD30:;
    /* $AD30: 87 */ nes_instruction_boundary(0xAD30, 3); nes_write(0x20, g_cpu.A & g_cpu.X); /* SAX */
label_AD32:;
    /* $AD32: CD */ nes_instruction_boundary(0xAD32, 4); { uint8_t m=nes_read(0x2095); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AD35:;
    /* $AD35: FA */ nes_instruction_boundary(0xAD35, 2); /* NOP */
label_AD36:;
    /* $AD36: 8B */ nes_instruction_boundary(0xAD36, 2); /* ILLEGAL $8B — skip 2 */
label_AD38:;
    /* $AD38: 05 */ nes_instruction_boundary(0xAD38, 3); g_cpu.A |= nes_read(0xA2); FLAG_NZ(g_cpu.A);
label_AD3A:;
    /* $AD3A: 98 */ nes_instruction_boundary(0xAD3A, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_AD3B:;
    /* $AD3B: 4C */ nes_instruction_boundary(0xAD3B, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
}

void func_A125_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A125_b11");
#endif
label_A125:;
    /* $A125: D6 */ nes_instruction_boundary(0xA125, 6); { uint16_t a=(0xDC + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A127:;
    /* $A127: 8F */ nes_instruction_boundary(0xA127, 4); nes_write(0x9616, g_cpu.A & g_cpu.X); /* SAX */
label_A12A:;
    /* $A12A: 96 */ nes_instruction_boundary(0xA12A, 4); nes_write((0xA6 + g_cpu.Y) & 0xFF, g_cpu.X);
label_A12C:;
    /* $A12C: A6 */ nes_instruction_boundary(0xA12C, 3); g_cpu.X = nes_read(0x17); FLAG_NZ(g_cpu.X);
label_A12E:;
    /* $A12E: 29 */ nes_instruction_boundary(0xA12E, 2); g_cpu.A &= 0xA1; FLAG_NZ(g_cpu.A);
label_A130:;
    /* $A130: D0 */ nes_instruction_boundary(0xA130, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x010E), 11); return; }
label_A132:;
    /* $A132: 8F */ nes_instruction_boundary(0xA132, 4); nes_write(0x091C, g_cpu.A & g_cpu.X); /* SAX */
label_A135:;
    /* $A135: D4 */ nes_instruction_boundary(0xA135, 4); (void)nes_read((0xDC + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A137:;
    /* $A137: 8F */ nes_instruction_boundary(0xA137, 4); nes_write(0x9310, g_cpu.A & g_cpu.X); /* SAX */
label_A13A:;
    /* $A13A: 94 */ nes_instruction_boundary(0xA13A, 4); nes_write((0xA3 + g_cpu.X) & 0xFF, g_cpu.Y);
label_A13C:;
    /* $A13C: A4 */ nes_instruction_boundary(0xA13C, 3); g_cpu.Y = nes_read(0x17); FLAG_NZ(g_cpu.Y);
label_A13E:;
    /* $A13E: 39 */ nes_instruction_boundary(0xA13E, 4); g_cpu.A &= nes_read((0xD4A1 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A141:;
    /* $A141: DC */ nes_instruction_boundary(0xA141, 4); (void)nes_read((0x168F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A144:;
    /* $A144: 94 */ nes_instruction_boundary(0xA144, 4); nes_write((0x94 + g_cpu.X) & 0xFF, g_cpu.Y);
label_A146:;
    /* $A146: A4 */ nes_instruction_boundary(0xA146, 3); g_cpu.Y = nes_read(0xA4); FLAG_NZ(g_cpu.Y);
label_A148:;
    /* $A148: 17 */ nes_instruction_boundary(0xA148, 6); { uint16_t a=(0x44 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A14A:;
    /* $A14A: A1 */ nes_instruction_boundary(0xA14A, 6); g_cpu.A = nes_read(nes_read16zp((0xD3 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A14C:;
    /* $A14C: DC */ nes_instruction_boundary(0xA14C, 4); (void)nes_read((0x108F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A14F:;
    /* $A14F: 92 */ nes_instruction_boundary(0xA14F, 2); /* ILLEGAL $92 — skip 1 */
label_A150:;
    /* $A150: 93 */ nes_instruction_boundary(0xA150, 6); /* ILLEGAL $93 — skip 2 */
label_A152:;
    /* $A152: A3 */ nes_instruction_boundary(0xA152, 6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0x17 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A154:;
    /* $A154: 4F */ nes_instruction_boundary(0xA154, 6); { uint16_t a=0xD3A1; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A157:;
    /* $A157: DC */ nes_instruction_boundary(0xA157, 4); (void)nes_read((0x168F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A15A:;
    /* $A15A: 93 */ nes_instruction_boundary(0xA15A, 6); /* ILLEGAL $93 — skip 2 */
label_A15C:;
    /* $A15C: A3 */ nes_instruction_boundary(0xA15C, 6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0xA3 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A15E:;
    /* $A15E: 17 */ nes_instruction_boundary(0xA15E, 6); { uint16_t a=(0x5A + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A160:;
    /* $A160: A1 */ nes_instruction_boundary(0xA160, 6); g_cpu.A = nes_read(nes_read16zp((0x20 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A162:;
    /* $A162: 65 */ nes_instruction_boundary(0xA162, 3); { uint8_t m=nes_read(0x87); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A164:;
    /* $A164: 20 */ nes_instruction_boundary(0xA164, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0166); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA164, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A167:;
    /* $A167: 20 */ nes_instruction_boundary(0xA167, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0169); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BFA, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA167, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A16A:;
    /* $A16A: 90 */ nes_instruction_boundary(0xA16A, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A171; }
label_A16C:;
    /* $A16C: A2 */ nes_instruction_boundary(0xA16C, 2); g_cpu.X = 0x7D; FLAG_NZ(g_cpu.X);
label_A16E:;
    /* $A16E: 4C */ nes_instruction_boundary(0xA16E, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_A171:;
    /* $A171: 20 */ nes_instruction_boundary(0xA171, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0173); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B4E, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA171, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A174:;
    /* $A174: 90 */ nes_instruction_boundary(0xA174, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A17B; }
label_A176:;
    /* $A176: A2 */ nes_instruction_boundary(0xA176, 2); g_cpu.X = 0x85; FLAG_NZ(g_cpu.X);
label_A178:;
    /* $A178: 4C */ nes_instruction_boundary(0xA178, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_A17B:;
    /* $A17B: 20 */ nes_instruction_boundary(0xA17B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x017D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A6C, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA17B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A17E:;
    /* $A17E: 90 */ nes_instruction_boundary(0xA17E, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A185; }
label_A180:;
    /* $A180: A2 */ nes_instruction_boundary(0xA180, 2); g_cpu.X = 0x7D; FLAG_NZ(g_cpu.X);
label_A182:;
    /* $A182: 4C */ nes_instruction_boundary(0xA182, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_A185:;
    /* $A185: 20 */ nes_instruction_boundary(0xA185, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0187); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A78, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA185, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A188:;
    /* $A188: 90 */ nes_instruction_boundary(0xA188, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A18F; }
label_A18A:;
    /* $A18A: A2 */ nes_instruction_boundary(0xA18A, 2); g_cpu.X = 0x82; FLAG_NZ(g_cpu.X);
label_A18C:;
    /* $A18C: 4C */ nes_instruction_boundary(0xA18C, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_A18F:;
    /* $A18F: 20 */ nes_instruction_boundary(0xA18F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0191); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A86, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA18F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A192:;
    /* $A192: 90 */ nes_instruction_boundary(0xA192, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A199; }
label_A194:;
    /* $A194: A2 */ nes_instruction_boundary(0xA194, 2); g_cpu.X = 0x80; FLAG_NZ(g_cpu.X);
label_A196:;
    /* $A196: 4C */ nes_instruction_boundary(0xA196, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_A199:;
    /* $A199: 20 */ nes_instruction_boundary(0xA199, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x019B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C7D, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA199, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A19C:;
    /* $A19C: 90 */ nes_instruction_boundary(0xA19C, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A1A3; }
label_A19E:;
    /* $A19E: A2 */ nes_instruction_boundary(0xA19E, 2); g_cpu.X = 0x8B; FLAG_NZ(g_cpu.X);
label_A1A0:;
    /* $A1A0: 4C */ nes_instruction_boundary(0xA1A0, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_A1A3:;
    /* $A1A3: 20 */ nes_instruction_boundary(0xA1A3, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01A5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B10, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1A3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1A6:;
    /* $A1A6: 90 */ nes_instruction_boundary(0xA1A6, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A1AD; }
label_A1A8:;
    /* $A1A8: A2 */ nes_instruction_boundary(0xA1A8, 2); g_cpu.X = 0x89; FLAG_NZ(g_cpu.X);
label_A1AA:;
    /* $A1AA: 4C */ nes_instruction_boundary(0xA1AA, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_A1AD:;
    /* $A1AD: 20 */ nes_instruction_boundary(0xA1AD, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01AF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AE8, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1AD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1B0:;
    /* $A1B0: 90 */ nes_instruction_boundary(0xA1B0, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A1B7; }
label_A1B2:;
    /* $A1B2: A2 */ nes_instruction_boundary(0xA1B2, 2); g_cpu.X = 0x83; FLAG_NZ(g_cpu.X);
label_A1B4:;
    /* $A1B4: 4C */ nes_instruction_boundary(0xA1B4, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_A1B7:;
    /* $A1B7: 20 */ nes_instruction_boundary(0xA1B7, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01B9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1B7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1BA:;
    /* $A1BA: 90 */ nes_instruction_boundary(0xA1BA, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A1C1; }
label_A1BC:;
    /* $A1BC: A2 */ nes_instruction_boundary(0xA1BC, 2); g_cpu.X = 0x8C; FLAG_NZ(g_cpu.X);
label_A1BE:;
    /* $A1BE: 4C */ nes_instruction_boundary(0xA1BE, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_A1C1:;
    /* $A1C1: 20 */ nes_instruction_boundary(0xA1C1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01C3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A5D, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1C1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1C4:;
    /* $A1C4: 90 */ nes_instruction_boundary(0xA1C4, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A1CB; }
label_A1C6:;
    /* $A1C6: A2 */ nes_instruction_boundary(0xA1C6, 2); g_cpu.X = 0x7F; FLAG_NZ(g_cpu.X);
label_A1C8:;
    /* $A1C8: 4C */ nes_instruction_boundary(0xA1C8, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_A1CB:;
    /* $A1CB: 20 */ nes_instruction_boundary(0xA1CB, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01CD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1CB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1CE:;
    /* $A1CE: 90 */ nes_instruction_boundary(0xA1CE, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A1D5; }
label_A1D0:;
    /* $A1D0: A2 */ nes_instruction_boundary(0xA1D0, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_A1D2:;
    /* $A1D2: 4C */ nes_instruction_boundary(0xA1D2, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_A1D5:;
    /* $A1D5: 20 */ nes_instruction_boundary(0xA1D5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01D7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B06, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1D5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1D8:;
    /* $A1D8: 90 */ nes_instruction_boundary(0xA1D8, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A1DF; }
label_A1DA:;
    /* $A1DA: A2 */ nes_instruction_boundary(0xA1DA, 2); g_cpu.X = 0x8D; FLAG_NZ(g_cpu.X);
label_A1DC:;
    /* $A1DC: 4C */ nes_instruction_boundary(0xA1DC, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_A1DF:;
    /* $A1DF: 20 */ nes_instruction_boundary(0xA1DF, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01E1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8957, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1DF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1E2:;
    /* $A1E2: 90 */ nes_instruction_boundary(0xA1E2, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A1E9; }
label_A1E4:;
    /* $A1E4: A2 */ nes_instruction_boundary(0xA1E4, 2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_A1E6:;
    /* $A1E6: 4C */ nes_instruction_boundary(0xA1E6, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_A1E9:;
    /* $A1E9: 4C */ nes_instruction_boundary(0xA1E9, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 11); return;
}

void func_A130_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A130_b11");
#endif
label_A130:;
    /* $A130: D0 */ nes_instruction_boundary(0xA130, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x010E), 11); return; }
label_A132:;
    /* $A132: 8F */ nes_instruction_boundary(0xA132, 4); nes_write(0x091C, g_cpu.A & g_cpu.X); /* SAX */
label_A135:;
    /* $A135: D4 */ nes_instruction_boundary(0xA135, 4); (void)nes_read((0xDC + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A137:;
    /* $A137: 8F */ nes_instruction_boundary(0xA137, 4); nes_write(0x9310, g_cpu.A & g_cpu.X); /* SAX */
label_A13A:;
    /* $A13A: 94 */ nes_instruction_boundary(0xA13A, 4); nes_write((0xA3 + g_cpu.X) & 0xFF, g_cpu.Y);
label_A13C:;
    /* $A13C: A4 */ nes_instruction_boundary(0xA13C, 3); g_cpu.Y = nes_read(0x17); FLAG_NZ(g_cpu.Y);
label_A13E:;
    /* $A13E: 39 */ nes_instruction_boundary(0xA13E, 4); g_cpu.A &= nes_read((0xD4A1 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A141:;
    /* $A141: DC */ nes_instruction_boundary(0xA141, 4); (void)nes_read((0x168F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A144:;
    /* $A144: 94 */ nes_instruction_boundary(0xA144, 4); nes_write((0x94 + g_cpu.X) & 0xFF, g_cpu.Y);
label_A146:;
    /* $A146: A4 */ nes_instruction_boundary(0xA146, 3); g_cpu.Y = nes_read(0xA4); FLAG_NZ(g_cpu.Y);
label_A148:;
    /* $A148: 17 */ nes_instruction_boundary(0xA148, 6); { uint16_t a=(0x44 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A14A:;
    /* $A14A: A1 */ nes_instruction_boundary(0xA14A, 6); g_cpu.A = nes_read(nes_read16zp((0xD3 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A14C:;
    /* $A14C: DC */ nes_instruction_boundary(0xA14C, 4); (void)nes_read((0x108F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A14F:;
    /* $A14F: 92 */ nes_instruction_boundary(0xA14F, 2); /* ILLEGAL $92 — skip 1 */
label_A150:;
    /* $A150: 93 */ nes_instruction_boundary(0xA150, 6); /* ILLEGAL $93 — skip 2 */
label_A152:;
    /* $A152: A3 */ nes_instruction_boundary(0xA152, 6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0x17 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A154:;
    /* $A154: 4F */ nes_instruction_boundary(0xA154, 6); { uint16_t a=0xD3A1; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A157:;
    /* $A157: DC */ nes_instruction_boundary(0xA157, 4); (void)nes_read((0x168F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A15A:;
    /* $A15A: 93 */ nes_instruction_boundary(0xA15A, 6); /* ILLEGAL $93 — skip 2 */
label_A15C:;
    /* $A15C: A3 */ nes_instruction_boundary(0xA15C, 6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0xA3 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A15E:;
    /* $A15E: 17 */ nes_instruction_boundary(0xA15E, 6); { uint16_t a=(0x5A + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A160:;
    /* $A160: A1 */ nes_instruction_boundary(0xA160, 6); g_cpu.A = nes_read(nes_read16zp((0x20 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A162:;
    /* $A162: 65 */ nes_instruction_boundary(0xA162, 3); { uint8_t m=nes_read(0x87); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A164:;
    /* $A164: 20 */ nes_instruction_boundary(0xA164, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0166); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA164, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A167:;
    /* $A167: 20 */ nes_instruction_boundary(0xA167, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0169); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BFA, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA167, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A16A:;
    /* $A16A: 90 */ nes_instruction_boundary(0xA16A, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A171; }
label_A16C:;
    /* $A16C: A2 */ nes_instruction_boundary(0xA16C, 2); g_cpu.X = 0x7D; FLAG_NZ(g_cpu.X);
label_A16E:;
    /* $A16E: 4C */ nes_instruction_boundary(0xA16E, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_A171:;
    /* $A171: 20 */ nes_instruction_boundary(0xA171, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0173); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B4E, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA171, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A174:;
    /* $A174: 90 */ nes_instruction_boundary(0xA174, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A17B; }
label_A176:;
    /* $A176: A2 */ nes_instruction_boundary(0xA176, 2); g_cpu.X = 0x85; FLAG_NZ(g_cpu.X);
label_A178:;
    /* $A178: 4C */ nes_instruction_boundary(0xA178, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_A17B:;
    /* $A17B: 20 */ nes_instruction_boundary(0xA17B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x017D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A6C, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA17B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A17E:;
    /* $A17E: 90 */ nes_instruction_boundary(0xA17E, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A185; }
label_A180:;
    /* $A180: A2 */ nes_instruction_boundary(0xA180, 2); g_cpu.X = 0x7D; FLAG_NZ(g_cpu.X);
label_A182:;
    /* $A182: 4C */ nes_instruction_boundary(0xA182, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_A185:;
    /* $A185: 20 */ nes_instruction_boundary(0xA185, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0187); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A78, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA185, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A188:;
    /* $A188: 90 */ nes_instruction_boundary(0xA188, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A18F; }
label_A18A:;
    /* $A18A: A2 */ nes_instruction_boundary(0xA18A, 2); g_cpu.X = 0x82; FLAG_NZ(g_cpu.X);
label_A18C:;
    /* $A18C: 4C */ nes_instruction_boundary(0xA18C, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_A18F:;
    /* $A18F: 20 */ nes_instruction_boundary(0xA18F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0191); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A86, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA18F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A192:;
    /* $A192: 90 */ nes_instruction_boundary(0xA192, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A199; }
label_A194:;
    /* $A194: A2 */ nes_instruction_boundary(0xA194, 2); g_cpu.X = 0x80; FLAG_NZ(g_cpu.X);
label_A196:;
    /* $A196: 4C */ nes_instruction_boundary(0xA196, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_A199:;
    /* $A199: 20 */ nes_instruction_boundary(0xA199, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x019B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C7D, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA199, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A19C:;
    /* $A19C: 90 */ nes_instruction_boundary(0xA19C, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A1A3; }
label_A19E:;
    /* $A19E: A2 */ nes_instruction_boundary(0xA19E, 2); g_cpu.X = 0x8B; FLAG_NZ(g_cpu.X);
label_A1A0:;
    /* $A1A0: 4C */ nes_instruction_boundary(0xA1A0, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_A1A3:;
    /* $A1A3: 20 */ nes_instruction_boundary(0xA1A3, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01A5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B10, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1A3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1A6:;
    /* $A1A6: 90 */ nes_instruction_boundary(0xA1A6, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A1AD; }
label_A1A8:;
    /* $A1A8: A2 */ nes_instruction_boundary(0xA1A8, 2); g_cpu.X = 0x89; FLAG_NZ(g_cpu.X);
label_A1AA:;
    /* $A1AA: 4C */ nes_instruction_boundary(0xA1AA, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_A1AD:;
    /* $A1AD: 20 */ nes_instruction_boundary(0xA1AD, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01AF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AE8, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1AD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1B0:;
    /* $A1B0: 90 */ nes_instruction_boundary(0xA1B0, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A1B7; }
label_A1B2:;
    /* $A1B2: A2 */ nes_instruction_boundary(0xA1B2, 2); g_cpu.X = 0x83; FLAG_NZ(g_cpu.X);
label_A1B4:;
    /* $A1B4: 4C */ nes_instruction_boundary(0xA1B4, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_A1B7:;
    /* $A1B7: 20 */ nes_instruction_boundary(0xA1B7, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01B9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1B7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1BA:;
    /* $A1BA: 90 */ nes_instruction_boundary(0xA1BA, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A1C1; }
label_A1BC:;
    /* $A1BC: A2 */ nes_instruction_boundary(0xA1BC, 2); g_cpu.X = 0x8C; FLAG_NZ(g_cpu.X);
label_A1BE:;
    /* $A1BE: 4C */ nes_instruction_boundary(0xA1BE, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_A1C1:;
    /* $A1C1: 20 */ nes_instruction_boundary(0xA1C1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01C3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A5D, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1C1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1C4:;
    /* $A1C4: 90 */ nes_instruction_boundary(0xA1C4, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A1CB; }
label_A1C6:;
    /* $A1C6: A2 */ nes_instruction_boundary(0xA1C6, 2); g_cpu.X = 0x7F; FLAG_NZ(g_cpu.X);
label_A1C8:;
    /* $A1C8: 4C */ nes_instruction_boundary(0xA1C8, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_A1CB:;
    /* $A1CB: 20 */ nes_instruction_boundary(0xA1CB, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01CD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1CB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1CE:;
    /* $A1CE: 90 */ nes_instruction_boundary(0xA1CE, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A1D5; }
label_A1D0:;
    /* $A1D0: A2 */ nes_instruction_boundary(0xA1D0, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_A1D2:;
    /* $A1D2: 4C */ nes_instruction_boundary(0xA1D2, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_A1D5:;
    /* $A1D5: 20 */ nes_instruction_boundary(0xA1D5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01D7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B06, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1D5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1D8:;
    /* $A1D8: 90 */ nes_instruction_boundary(0xA1D8, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A1DF; }
label_A1DA:;
    /* $A1DA: A2 */ nes_instruction_boundary(0xA1DA, 2); g_cpu.X = 0x8D; FLAG_NZ(g_cpu.X);
label_A1DC:;
    /* $A1DC: 4C */ nes_instruction_boundary(0xA1DC, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_A1DF:;
    /* $A1DF: 20 */ nes_instruction_boundary(0xA1DF, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01E1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8957, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1DF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1E2:;
    /* $A1E2: 90 */ nes_instruction_boundary(0xA1E2, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A1E9; }
label_A1E4:;
    /* $A1E4: A2 */ nes_instruction_boundary(0xA1E4, 2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_A1E6:;
    /* $A1E6: 4C */ nes_instruction_boundary(0xA1E6, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_A1E9:;
    /* $A1E9: 4C */ nes_instruction_boundary(0xA1E9, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 11); return;
}

void func_A135_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A135_b11");
#endif
label_A135:;
    /* $A135: D4 */ nes_instruction_boundary(0xA135, 4); (void)nes_read((0xDC + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A137:;
    /* $A137: 8F */ nes_instruction_boundary(0xA137, 4); nes_write(0x9310, g_cpu.A & g_cpu.X); /* SAX */
label_A13A:;
    /* $A13A: 94 */ nes_instruction_boundary(0xA13A, 4); nes_write((0xA3 + g_cpu.X) & 0xFF, g_cpu.Y);
label_A13C:;
    /* $A13C: A4 */ nes_instruction_boundary(0xA13C, 3); g_cpu.Y = nes_read(0x17); FLAG_NZ(g_cpu.Y);
label_A13E:;
    /* $A13E: 39 */ nes_instruction_boundary(0xA13E, 4); g_cpu.A &= nes_read((0xD4A1 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A141:;
    /* $A141: DC */ nes_instruction_boundary(0xA141, 4); (void)nes_read((0x168F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A144:;
    /* $A144: 94 */ nes_instruction_boundary(0xA144, 4); nes_write((0x94 + g_cpu.X) & 0xFF, g_cpu.Y);
label_A146:;
    /* $A146: A4 */ nes_instruction_boundary(0xA146, 3); g_cpu.Y = nes_read(0xA4); FLAG_NZ(g_cpu.Y);
label_A148:;
    /* $A148: 17 */ nes_instruction_boundary(0xA148, 6); { uint16_t a=(0x44 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A14A:;
    /* $A14A: A1 */ nes_instruction_boundary(0xA14A, 6); g_cpu.A = nes_read(nes_read16zp((0xD3 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A14C:;
    /* $A14C: DC */ nes_instruction_boundary(0xA14C, 4); (void)nes_read((0x108F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A14F:;
    /* $A14F: 92 */ nes_instruction_boundary(0xA14F, 2); /* ILLEGAL $92 — skip 1 */
label_A150:;
    /* $A150: 93 */ nes_instruction_boundary(0xA150, 6); /* ILLEGAL $93 — skip 2 */
label_A152:;
    /* $A152: A3 */ nes_instruction_boundary(0xA152, 6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0x17 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A154:;
    /* $A154: 4F */ nes_instruction_boundary(0xA154, 6); { uint16_t a=0xD3A1; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A157:;
    /* $A157: DC */ nes_instruction_boundary(0xA157, 4); (void)nes_read((0x168F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A15A:;
    /* $A15A: 93 */ nes_instruction_boundary(0xA15A, 6); /* ILLEGAL $93 — skip 2 */
label_A15C:;
    /* $A15C: A3 */ nes_instruction_boundary(0xA15C, 6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0xA3 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A15E:;
    /* $A15E: 17 */ nes_instruction_boundary(0xA15E, 6); { uint16_t a=(0x5A + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A160:;
    /* $A160: A1 */ nes_instruction_boundary(0xA160, 6); g_cpu.A = nes_read(nes_read16zp((0x20 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A162:;
    /* $A162: 65 */ nes_instruction_boundary(0xA162, 3); { uint8_t m=nes_read(0x87); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A164:;
    /* $A164: 20 */ nes_instruction_boundary(0xA164, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0166); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA164, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A167:;
    /* $A167: 20 */ nes_instruction_boundary(0xA167, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0169); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BFA, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA167, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A16A:;
    /* $A16A: 90 */ nes_instruction_boundary(0xA16A, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A171; }
label_A16C:;
    /* $A16C: A2 */ nes_instruction_boundary(0xA16C, 2); g_cpu.X = 0x7D; FLAG_NZ(g_cpu.X);
label_A16E:;
    /* $A16E: 4C */ nes_instruction_boundary(0xA16E, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_A171:;
    /* $A171: 20 */ nes_instruction_boundary(0xA171, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0173); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B4E, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA171, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A174:;
    /* $A174: 90 */ nes_instruction_boundary(0xA174, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A17B; }
label_A176:;
    /* $A176: A2 */ nes_instruction_boundary(0xA176, 2); g_cpu.X = 0x85; FLAG_NZ(g_cpu.X);
label_A178:;
    /* $A178: 4C */ nes_instruction_boundary(0xA178, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_A17B:;
    /* $A17B: 20 */ nes_instruction_boundary(0xA17B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x017D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A6C, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA17B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A17E:;
    /* $A17E: 90 */ nes_instruction_boundary(0xA17E, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A185; }
label_A180:;
    /* $A180: A2 */ nes_instruction_boundary(0xA180, 2); g_cpu.X = 0x7D; FLAG_NZ(g_cpu.X);
label_A182:;
    /* $A182: 4C */ nes_instruction_boundary(0xA182, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_A185:;
    /* $A185: 20 */ nes_instruction_boundary(0xA185, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0187); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A78, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA185, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A188:;
    /* $A188: 90 */ nes_instruction_boundary(0xA188, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A18F; }
label_A18A:;
    /* $A18A: A2 */ nes_instruction_boundary(0xA18A, 2); g_cpu.X = 0x82; FLAG_NZ(g_cpu.X);
label_A18C:;
    /* $A18C: 4C */ nes_instruction_boundary(0xA18C, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_A18F:;
    /* $A18F: 20 */ nes_instruction_boundary(0xA18F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0191); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A86, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA18F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A192:;
    /* $A192: 90 */ nes_instruction_boundary(0xA192, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A199; }
label_A194:;
    /* $A194: A2 */ nes_instruction_boundary(0xA194, 2); g_cpu.X = 0x80; FLAG_NZ(g_cpu.X);
label_A196:;
    /* $A196: 4C */ nes_instruction_boundary(0xA196, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_A199:;
    /* $A199: 20 */ nes_instruction_boundary(0xA199, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x019B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C7D, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA199, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A19C:;
    /* $A19C: 90 */ nes_instruction_boundary(0xA19C, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A1A3; }
label_A19E:;
    /* $A19E: A2 */ nes_instruction_boundary(0xA19E, 2); g_cpu.X = 0x8B; FLAG_NZ(g_cpu.X);
label_A1A0:;
    /* $A1A0: 4C */ nes_instruction_boundary(0xA1A0, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_A1A3:;
    /* $A1A3: 20 */ nes_instruction_boundary(0xA1A3, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01A5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B10, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1A3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1A6:;
    /* $A1A6: 90 */ nes_instruction_boundary(0xA1A6, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A1AD; }
label_A1A8:;
    /* $A1A8: A2 */ nes_instruction_boundary(0xA1A8, 2); g_cpu.X = 0x89; FLAG_NZ(g_cpu.X);
label_A1AA:;
    /* $A1AA: 4C */ nes_instruction_boundary(0xA1AA, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_A1AD:;
    /* $A1AD: 20 */ nes_instruction_boundary(0xA1AD, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01AF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AE8, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1AD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1B0:;
    /* $A1B0: 90 */ nes_instruction_boundary(0xA1B0, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A1B7; }
label_A1B2:;
    /* $A1B2: A2 */ nes_instruction_boundary(0xA1B2, 2); g_cpu.X = 0x83; FLAG_NZ(g_cpu.X);
label_A1B4:;
    /* $A1B4: 4C */ nes_instruction_boundary(0xA1B4, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_A1B7:;
    /* $A1B7: 20 */ nes_instruction_boundary(0xA1B7, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01B9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1B7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1BA:;
    /* $A1BA: 90 */ nes_instruction_boundary(0xA1BA, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A1C1; }
label_A1BC:;
    /* $A1BC: A2 */ nes_instruction_boundary(0xA1BC, 2); g_cpu.X = 0x8C; FLAG_NZ(g_cpu.X);
label_A1BE:;
    /* $A1BE: 4C */ nes_instruction_boundary(0xA1BE, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_A1C1:;
    /* $A1C1: 20 */ nes_instruction_boundary(0xA1C1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01C3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A5D, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1C1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1C4:;
    /* $A1C4: 90 */ nes_instruction_boundary(0xA1C4, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A1CB; }
label_A1C6:;
    /* $A1C6: A2 */ nes_instruction_boundary(0xA1C6, 2); g_cpu.X = 0x7F; FLAG_NZ(g_cpu.X);
label_A1C8:;
    /* $A1C8: 4C */ nes_instruction_boundary(0xA1C8, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_A1CB:;
    /* $A1CB: 20 */ nes_instruction_boundary(0xA1CB, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01CD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1CB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1CE:;
    /* $A1CE: 90 */ nes_instruction_boundary(0xA1CE, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A1D5; }
label_A1D0:;
    /* $A1D0: A2 */ nes_instruction_boundary(0xA1D0, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_A1D2:;
    /* $A1D2: 4C */ nes_instruction_boundary(0xA1D2, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_A1D5:;
    /* $A1D5: 20 */ nes_instruction_boundary(0xA1D5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01D7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B06, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1D5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1D8:;
    /* $A1D8: 90 */ nes_instruction_boundary(0xA1D8, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A1DF; }
label_A1DA:;
    /* $A1DA: A2 */ nes_instruction_boundary(0xA1DA, 2); g_cpu.X = 0x8D; FLAG_NZ(g_cpu.X);
label_A1DC:;
    /* $A1DC: 4C */ nes_instruction_boundary(0xA1DC, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_A1DF:;
    /* $A1DF: 20 */ nes_instruction_boundary(0xA1DF, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01E1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8957, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1DF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1E2:;
    /* $A1E2: 90 */ nes_instruction_boundary(0xA1E2, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A1E9; }
label_A1E4:;
    /* $A1E4: A2 */ nes_instruction_boundary(0xA1E4, 2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_A1E6:;
    /* $A1E6: 4C */ nes_instruction_boundary(0xA1E6, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_A1E9:;
    /* $A1E9: 4C */ nes_instruction_boundary(0xA1E9, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 11); return;
}

void func_A8A8_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A8A8_b11");
#endif
label_A8A8:;
    /* $A8A8: 20 */ nes_instruction_boundary(0xA8A8, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x08AA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA8A8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A8AB:;
    /* $A8AB: 20 */ nes_instruction_boundary(0xA8AB, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x08AD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA8AB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A8AE:;
    /* $A8AE: 20 */ nes_instruction_boundary(0xA8AE, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x08B0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8758, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA8AE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A8B1:;
    /* $A8B1: 20 */ nes_instruction_boundary(0xA8B1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x08B3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA8B1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A8B4:;
    /* $A8B4: 20 */ nes_instruction_boundary(0xA8B4, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x08B6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA8B4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A8B7:;
    /* $A8B7: 20 */ nes_instruction_boundary(0xA8B7, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x08B9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x904A, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA8B7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A8BA:;
    /* $A8BA: 20 */ nes_instruction_boundary(0xA8BA, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x08BC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9016, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA8BA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A8BD:;
    /* $A8BD: 20 */ nes_instruction_boundary(0xA8BD, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x08BF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA8BD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A8C0:;
    /* $A8C0: 90 */ nes_instruction_boundary(0xA8C0, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A8C7; }
label_A8C2:;
    /* $A8C2: A2 */ nes_instruction_boundary(0xA8C2, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_A8C4:;
    /* $A8C4: 4C */ nes_instruction_boundary(0xA8C4, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_A8C7:;
    /* $A8C7: 4C */ nes_instruction_boundary(0xA8C7, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 11); return;
}

void func_ACFB_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_ACFB_b11");
#endif
label_ACFB:;
    /* $ACFB: D0 */ nes_instruction_boundary(0xACFB, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0CD9), 11); return; }
label_ACFD:;
    /* $ACFD: 8F */ nes_instruction_boundary(0xACFD, 4); nes_write(0x092C, g_cpu.A & g_cpu.X); /* SAX */
label_AD00:;
    /* $AD00: D4 */ nes_instruction_boundary(0xAD00, 4); (void)nes_read((0xDC + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD02:;
    /* $AD02: 8F */ nes_instruction_boundary(0xAD02, 4); nes_write(0x931E, g_cpu.A & g_cpu.X); /* SAX */
label_AD05:;
    /* $AD05: 94 */ nes_instruction_boundary(0xAD05, 4); nes_write((0xA3 + g_cpu.X) & 0xFF, g_cpu.Y);
label_AD07:;
    /* $AD07: A4 */ nes_instruction_boundary(0xAD07, 3); g_cpu.Y = nes_read(0x17); FLAG_NZ(g_cpu.Y);
label_AD09:;
    /* $AD09: 04 */ nes_instruction_boundary(0xAD09, 3); (void)nes_read(0xAD); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD0B:;
    /* $AD0B: D4 */ nes_instruction_boundary(0xAD0B, 4); (void)nes_read((0xDC + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD0D:;
    /* $AD0D: 8F */ nes_instruction_boundary(0xAD0D, 4); nes_write(0x9424, g_cpu.A & g_cpu.X); /* SAX */
label_AD10:;
    /* $AD10: 94 */ nes_instruction_boundary(0xAD10, 4); nes_write((0x94 + g_cpu.X) & 0xFF, g_cpu.Y);
label_AD12:;
    /* $AD12: 64 */ nes_instruction_boundary(0xAD12, 3); (void)nes_read(0xFA); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD14:;
    /* $AD14: 17 */ nes_instruction_boundary(0xAD14, 6); { uint16_t a=(0x0F + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AD16:;
    /* $AD16: AD */ nes_instruction_boundary(0xAD16, 4); g_cpu.A = nes_read(0xDCD3); FLAG_NZ(g_cpu.A);
label_AD19:;
    /* $AD19: 8F */ nes_instruction_boundary(0xAD19, 4); nes_write(0x921E, g_cpu.A & g_cpu.X); /* SAX */
label_AD1C:;
    /* $AD1C: 93 */ nes_instruction_boundary(0xAD1C, 6); /* ILLEGAL $93 — skip 2 */
label_AD1E:;
    /* $AD1E: A3 */ nes_instruction_boundary(0xAD1E, 6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0x17 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AD20:;
    /* $AD20: 1B */ nes_instruction_boundary(0xAD20, 7); { uint16_t a=(0xD3AD + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AD23:;
    /* $AD23: DC */ nes_instruction_boundary(0xAD23, 4); (void)nes_read((0x248F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD26:;
    /* $AD26: 93 */ nes_instruction_boundary(0xAD26, 6); /* ILLEGAL $93 — skip 2 */
label_AD28:;
    /* $AD28: 93 */ nes_instruction_boundary(0xAD28, 6); /* ILLEGAL $93 — skip 2 */
label_AD2A:;
    /* $AD2A: FA */ nes_instruction_boundary(0xAD2A, 2); /* NOP */
label_AD2B:;
    /* $AD2B: 17 */ nes_instruction_boundary(0xAD2B, 6); { uint16_t a=(0x26 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AD2D:;
    /* $AD2D: AD */ nes_instruction_boundary(0xAD2D, 4); g_cpu.A = nes_read(0x6520); FLAG_NZ(g_cpu.A);
label_AD30:;
    /* $AD30: 87 */ nes_instruction_boundary(0xAD30, 3); nes_write(0x20, g_cpu.A & g_cpu.X); /* SAX */
label_AD32:;
    /* $AD32: CD */ nes_instruction_boundary(0xAD32, 4); { uint8_t m=nes_read(0x2095); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AD35:;
    /* $AD35: FA */ nes_instruction_boundary(0xAD35, 2); /* NOP */
label_AD36:;
    /* $AD36: 8B */ nes_instruction_boundary(0xAD36, 2); /* ILLEGAL $8B — skip 2 */
label_AD38:;
    /* $AD38: 05 */ nes_instruction_boundary(0xAD38, 3); g_cpu.A |= nes_read(0xA2); FLAG_NZ(g_cpu.A);
label_AD3A:;
    /* $AD3A: 98 */ nes_instruction_boundary(0xAD3A, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_AD3B:;
    /* $AD3B: 4C */ nes_instruction_boundary(0xAD3B, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
}

void func_8580_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8580_b11");
#endif
label_8580:;
    /* $8580: 20 */ nes_instruction_boundary(0x8580, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0582); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8049, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8580, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8583:;
    /* $8583: 20 */ nes_instruction_boundary(0x8583, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0585); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8921, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8583, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8586:;
    /* $8586: 90 */ nes_instruction_boundary(0x8586, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_858D; }
label_8588:;
    /* $8588: A2 */ nes_instruction_boundary(0x8588, 2); g_cpu.X = 0xE0; FLAG_NZ(g_cpu.X);
label_858A:;
    /* $858A: 4C */ nes_instruction_boundary(0x858A, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_858D:;
    /* $858D: 20 */ nes_instruction_boundary(0x858D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x058F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x892F, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x858D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8590:;
    /* $8590: 90 */ nes_instruction_boundary(0x8590, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8597; }
label_8592:;
    /* $8592: A2 */ nes_instruction_boundary(0x8592, 2); g_cpu.X = 0xDF; FLAG_NZ(g_cpu.X);
label_8594:;
    /* $8594: 4C */ nes_instruction_boundary(0x8594, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_8597:;
    /* $8597: 20 */ nes_instruction_boundary(0x8597, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0599); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x899E, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8597, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_859A:;
    /* $859A: 90 */ nes_instruction_boundary(0x859A, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_85A1; }
label_859C:;
    /* $859C: A2 */ nes_instruction_boundary(0x859C, 2); g_cpu.X = 0x33; FLAG_NZ(g_cpu.X);
label_859E:;
    /* $859E: 4C */ nes_instruction_boundary(0x859E, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_85A1:;
    /* $85A1: AD */ nes_instruction_boundary(0x85A1, 4); g_cpu.A = nes_read(0x6213); FLAG_NZ(g_cpu.A);
label_85A4:;
    /* $85A4: F0 */ nes_instruction_boundary(0x85A4, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_85AB; }
label_85A6:;
    /* $85A6: CE */ nes_instruction_boundary(0x85A6, 6); { uint16_t a=0x6213; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_85A9:;
    /* $85A9: 10 */ nes_instruction_boundary(0x85A9, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_85AE; }
label_85AB:;
    /* $85AB: 20 */ nes_instruction_boundary(0x85AB, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05AD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EBBE(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x85AB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_85AE:;
    /* $85AE: A9 */ nes_instruction_boundary(0x85AE, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_85B0:;
    /* $85B0: 20 */ nes_instruction_boundary(0x85B0, 6); /* trampoline $D805 (mmc3 $A000): target=$AD52 raw_bank=$18 -> func_8D52_b12 */
{ uint8_t _sa=g_cpu.A,_sx=g_cpu.X,_sy=g_cpu.Y;
  uint8_t _sbank=g_ram[0x0049];
  g_cpu.A=0x18; { uint8_t _cbs=g_cpu.S; uint64_t _irq_epoch=runtime_get_interrupt_epoch(); g_rti_target=0; g_rti_source=0; g_rti_bank=-1; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; func_D796(); if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) return; }
  g_cpu.A=_sa; g_cpu.X=_sx; g_cpu.Y=_sy;
  { uint16_t _swb=g_code_window_base; g_code_window_base=0xA000; uint8_t _cbs=g_cpu.S; uint64_t _irq_epoch=runtime_get_interrupt_epoch(); g_rti_target=0; g_rti_source=0; g_rti_bank=-1; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; func_8D52_b12(); int _ok=nes_jsr_stack_ok_after_call(_cbs, _irq_epoch); g_code_window_base=_swb; if (!_ok) return; }
  g_cpu.A=_sbank; { uint8_t _cbs=g_cpu.S; uint64_t _irq_epoch=runtime_get_interrupt_epoch(); g_rti_target=0; g_rti_source=0; g_rti_bank=-1; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; func_D796(); if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) return; } }
label_85B6:;
    /* $85B6: 20 */ nes_instruction_boundary(0x85B6, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05B8); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA5BC, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x85B6, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_85B9:;
    /* $85B9: 4C */ nes_instruction_boundary(0x85B9, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 11); return;
}

void func_A938_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A938_b11");
#endif
label_A938:;
    /* $A938: 8F */ nes_instruction_boundary(0xA938, 4); nes_write(0x1220, g_cpu.A & g_cpu.X); /* SAX */
label_A93B:;
    /* $A93B: 81 */ nes_instruction_boundary(0xA93B, 6); nes_write(nes_read16zp((0x20 + g_cpu.X) & 0xFF), g_cpu.A);
label_A93D:;
    /* $A93D: 58 */ nes_instruction_boundary(0xA93D, 2); g_cpu.I = 0;
label_A93E:;
    /* $A93E: 87 */ nes_instruction_boundary(0xA93E, 3); nes_write(0x20, g_cpu.A & g_cpu.X); /* SAX */
label_A940:;
    /* $A940: CD */ nes_instruction_boundary(0xA940, 4); { uint8_t m=nes_read(0x2095); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A943:;
    /* $A943: 21 */ nes_instruction_boundary(0xA943, 6); g_cpu.A &= nes_read(nes_read16zp((0x90 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A945:;
    /* $A945: 20 */ nes_instruction_boundary(0xA945, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0947); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9016, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA945, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A948:;
    /* $A948: 20 */ nes_instruction_boundary(0xA948, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x094A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x904A, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA948, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A94B:;
    /* $A94B: 20 */ nes_instruction_boundary(0xA94B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x094D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x894D, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA94B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A94E:;
    /* $A94E: 90 */ nes_instruction_boundary(0xA94E, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A955; }
label_A950:;
    /* $A950: A2 */ nes_instruction_boundary(0xA950, 2); g_cpu.X = 0x8E; FLAG_NZ(g_cpu.X);
label_A952:;
    /* $A952: 4C */ nes_instruction_boundary(0xA952, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_A955:;
    /* $A955: 20 */ nes_instruction_boundary(0xA955, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0957); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA955, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A958:;
    /* $A958: 90 */ nes_instruction_boundary(0xA958, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A95F; }
label_A95A:;
    /* $A95A: A2 */ nes_instruction_boundary(0xA95A, 2); g_cpu.X = 0x91; FLAG_NZ(g_cpu.X);
label_A95C:;
    /* $A95C: 4C */ nes_instruction_boundary(0xA95C, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_A95F:;
    /* $A95F: 20 */ nes_instruction_boundary(0xA95F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0961); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA95F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A962:;
    /* $A962: 90 */ nes_instruction_boundary(0xA962, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A969; }
label_A964:;
    /* $A964: A2 */ nes_instruction_boundary(0xA964, 2); g_cpu.X = 0x8F; FLAG_NZ(g_cpu.X);
label_A966:;
    /* $A966: 4C */ nes_instruction_boundary(0xA966, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_A969:;
    /* $A969: 20 */ nes_instruction_boundary(0xA969, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x096B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA969, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A96C:;
    /* $A96C: 90 */ nes_instruction_boundary(0xA96C, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A973; }
label_A96E:;
    /* $A96E: A2 */ nes_instruction_boundary(0xA96E, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_A970:;
    /* $A970: 4C */ nes_instruction_boundary(0xA970, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_A973:;
    /* $A973: 4C */ nes_instruction_boundary(0xA973, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 11); return;
}

void func_A567_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A567_b11");
#endif
label_A567:;
    /* $A567: A2 */ nes_instruction_boundary(0xA567, 2); g_cpu.X = 0x85; FLAG_NZ(g_cpu.X);
label_A569:;
    /* $A569: 4C */ nes_instruction_boundary(0xA569, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
}

void func_8D38_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8D38_b11");
#endif
label_8D38:;
    /* $8D38: 4C */ nes_instruction_boundary(0x8D38, 3); nes_cpu_instruction_boundary(0x2F4C, 2); call_by_address_tail(0x2F4C, -1); return;
}

void func_AA68_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AA68_b11");
#endif
label_AA68:;
    /* $AA68: 8A */ nes_instruction_boundary(0xAA68, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_AA69:;
    /* $AA69: 90 */ nes_instruction_boundary(0xAA69, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AA70; }
label_AA6B:;
    /* $AA6B: A2 */ nes_instruction_boundary(0xAA6B, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_AA6D:;
    /* $AA6D: 4C */ nes_instruction_boundary(0xAA6D, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_AA70:;
    /* $AA70: 20 */ nes_instruction_boundary(0xAA70, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A72); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8957, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAA70, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AA73:;
    /* $AA73: 90 */ nes_instruction_boundary(0xAA73, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AA7A; }
label_AA75:;
    /* $AA75: A2 */ nes_instruction_boundary(0xAA75, 2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_AA77:;
    /* $AA77: 4C */ nes_instruction_boundary(0xAA77, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_AA7A:;
    /* $AA7A: 4C */ nes_instruction_boundary(0xAA7A, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 11); return;
}

void func_A90C_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A90C_b11");
#endif
label_A90C:;
    /* $A90C: 4C */ nes_instruction_boundary(0xA90C, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
}

void func_B101_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B101_b11");
#endif
label_B101:;
    /* $B101: A0 */ nes_instruction_boundary(0xB101, 2); g_cpu.Y = 0x0B; FLAG_NZ(g_cpu.Y);
label_B103:;
    /* $B103: 20 */ nes_instruction_boundary(0xB103, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1105); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x87BA, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB103, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B106:;
    /* $B106: 20 */ nes_instruction_boundary(0xB106, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1108); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB106, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B109:;
    /* $B109: 20 */ nes_instruction_boundary(0xB109, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x110B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB109, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B10C:;
    /* $B10C: 20 */ nes_instruction_boundary(0xB10C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x110E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BAB, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB10C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B10F:;
    /* $B10F: 90 */ nes_instruction_boundary(0xB10F, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B116; }
label_B111:;
    /* $B111: A2 */ nes_instruction_boundary(0xB111, 2); g_cpu.X = 0x97; FLAG_NZ(g_cpu.X);
label_B113:;
    /* $B113: 4C */ nes_instruction_boundary(0xB113, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_B116:;
    /* $B116: 20 */ nes_instruction_boundary(0xB116, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1118); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B06, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB116, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B119:;
    /* $B119: 90 */ nes_instruction_boundary(0xB119, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B120; }
label_B11B:;
    /* $B11B: A2 */ nes_instruction_boundary(0xB11B, 2); g_cpu.X = 0xA9; FLAG_NZ(g_cpu.X);
label_B11D:;
    /* $B11D: 4C */ nes_instruction_boundary(0xB11D, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_B120:;
    /* $B120: 20 */ nes_instruction_boundary(0xB120, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1122); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB120, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B123:;
    /* $B123: 90 */ nes_instruction_boundary(0xB123, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B12A; }
label_B125:;
    /* $B125: A2 */ nes_instruction_boundary(0xB125, 2); g_cpu.X = 0xAE; FLAG_NZ(g_cpu.X);
label_B127:;
    /* $B127: 4C */ nes_instruction_boundary(0xB127, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_B12A:;
    /* $B12A: 4C */ nes_instruction_boundary(0xB12A, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 11); return;
}

void func_8586_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8586_b11");
#endif
label_8586:;
    /* $8586: 90 */ nes_instruction_boundary(0x8586, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_858D; }
label_8588:;
    /* $8588: A2 */ nes_instruction_boundary(0x8588, 2); g_cpu.X = 0xE0; FLAG_NZ(g_cpu.X);
label_858A:;
    /* $858A: 4C */ nes_instruction_boundary(0x858A, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_858D:;
    /* $858D: 20 */ nes_instruction_boundary(0x858D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x058F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x892F, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x858D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8590:;
    /* $8590: 90 */ nes_instruction_boundary(0x8590, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8597; }
label_8592:;
    /* $8592: A2 */ nes_instruction_boundary(0x8592, 2); g_cpu.X = 0xDF; FLAG_NZ(g_cpu.X);
label_8594:;
    /* $8594: 4C */ nes_instruction_boundary(0x8594, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_8597:;
    /* $8597: 20 */ nes_instruction_boundary(0x8597, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0599); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x899E, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8597, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_859A:;
    /* $859A: 90 */ nes_instruction_boundary(0x859A, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_85A1; }
label_859C:;
    /* $859C: A2 */ nes_instruction_boundary(0x859C, 2); g_cpu.X = 0x33; FLAG_NZ(g_cpu.X);
label_859E:;
    /* $859E: 4C */ nes_instruction_boundary(0x859E, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_85A1:;
    /* $85A1: AD */ nes_instruction_boundary(0x85A1, 4); g_cpu.A = nes_read(0x6213); FLAG_NZ(g_cpu.A);
label_85A4:;
    /* $85A4: F0 */ nes_instruction_boundary(0x85A4, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_85AB; }
label_85A6:;
    /* $85A6: CE */ nes_instruction_boundary(0x85A6, 6); { uint16_t a=0x6213; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_85A9:;
    /* $85A9: 10 */ nes_instruction_boundary(0x85A9, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_85AE; }
label_85AB:;
    /* $85AB: 20 */ nes_instruction_boundary(0x85AB, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05AD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EBBE(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x85AB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_85AE:;
    /* $85AE: A9 */ nes_instruction_boundary(0x85AE, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_85B0:;
    /* $85B0: 20 */ nes_instruction_boundary(0x85B0, 6); /* trampoline $D805 (mmc3 $A000): target=$AD52 raw_bank=$18 -> func_8D52_b12 */
{ uint8_t _sa=g_cpu.A,_sx=g_cpu.X,_sy=g_cpu.Y;
  uint8_t _sbank=g_ram[0x0049];
  g_cpu.A=0x18; { uint8_t _cbs=g_cpu.S; uint64_t _irq_epoch=runtime_get_interrupt_epoch(); g_rti_target=0; g_rti_source=0; g_rti_bank=-1; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; func_D796(); if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) return; }
  g_cpu.A=_sa; g_cpu.X=_sx; g_cpu.Y=_sy;
  { uint16_t _swb=g_code_window_base; g_code_window_base=0xA000; uint8_t _cbs=g_cpu.S; uint64_t _irq_epoch=runtime_get_interrupt_epoch(); g_rti_target=0; g_rti_source=0; g_rti_bank=-1; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; func_8D52_b12(); int _ok=nes_jsr_stack_ok_after_call(_cbs, _irq_epoch); g_code_window_base=_swb; if (!_ok) return; }
  g_cpu.A=_sbank; { uint8_t _cbs=g_cpu.S; uint64_t _irq_epoch=runtime_get_interrupt_epoch(); g_rti_target=0; g_rti_source=0; g_rti_bank=-1; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; func_D796(); if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) return; } }
label_85B6:;
    /* $85B6: 20 */ nes_instruction_boundary(0x85B6, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05B8); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA5BC, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x85B6, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_85B9:;
    /* $85B9: 4C */ nes_instruction_boundary(0x85B9, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 11); return;
}

void func_85FC_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_85FC_b11");
#endif
label_85FC:;
    /* $85FC: 4C */ nes_instruction_boundary(0x85FC, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 11); return;
}

void func_A069_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A069_b11");
#endif
label_A069:;
    /* $A069: 20 */ nes_instruction_boundary(0xA069, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x006B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B10, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA069, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A06C:;
    /* $A06C: 90 */ nes_instruction_boundary(0xA06C, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A073; }
label_A06E:;
    /* $A06E: A2 */ nes_instruction_boundary(0xA06E, 2); g_cpu.X = 0x89; FLAG_NZ(g_cpu.X);
label_A070:;
    /* $A070: 4C */ nes_instruction_boundary(0xA070, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_A073:;
    /* $A073: 20 */ nes_instruction_boundary(0xA073, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0075); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AE8, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA073, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A076:;
    /* $A076: 90 */ nes_instruction_boundary(0xA076, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A07D; }
label_A078:;
    /* $A078: A2 */ nes_instruction_boundary(0xA078, 2); g_cpu.X = 0x83; FLAG_NZ(g_cpu.X);
label_A07A:;
    /* $A07A: 4C */ nes_instruction_boundary(0xA07A, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_A07D:;
    /* $A07D: 20 */ nes_instruction_boundary(0xA07D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x007F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA07D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A080:;
    /* $A080: 90 */ nes_instruction_boundary(0xA080, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A087; }
label_A082:;
    /* $A082: A2 */ nes_instruction_boundary(0xA082, 2); g_cpu.X = 0x8C; FLAG_NZ(g_cpu.X);
label_A084:;
    /* $A084: 4C */ nes_instruction_boundary(0xA084, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_A087:;
    /* $A087: 20 */ nes_instruction_boundary(0xA087, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0089); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA087, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A08A:;
    /* $A08A: 90 */ nes_instruction_boundary(0xA08A, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A091; }
label_A08C:;
    /* $A08C: A2 */ nes_instruction_boundary(0xA08C, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_A08E:;
    /* $A08E: 4C */ nes_instruction_boundary(0xA08E, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_A091:;
    /* $A091: 20 */ nes_instruction_boundary(0xA091, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0093); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B06, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA091, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A094:;
    /* $A094: 90 */ nes_instruction_boundary(0xA094, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A09B; }
label_A096:;
    /* $A096: A2 */ nes_instruction_boundary(0xA096, 2); g_cpu.X = 0x8D; FLAG_NZ(g_cpu.X);
label_A098:;
    /* $A098: 4C */ nes_instruction_boundary(0xA098, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_A09B:;
    /* $A09B: 20 */ nes_instruction_boundary(0xA09B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x009D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A5D, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA09B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A09E:;
    /* $A09E: 90 */ nes_instruction_boundary(0xA09E, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A0A5; }
label_A0A0:;
    /* $A0A0: A2 */ nes_instruction_boundary(0xA0A0, 2); g_cpu.X = 0x7D; FLAG_NZ(g_cpu.X);
label_A0A2:;
    /* $A0A2: 4C */ nes_instruction_boundary(0xA0A2, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_A0A5:;
    /* $A0A5: 20 */ nes_instruction_boundary(0xA0A5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x00A7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8957, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA0A5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A0A8:;
    /* $A0A8: 90 */ nes_instruction_boundary(0xA0A8, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A0AF; }
label_A0AA:;
    /* $A0AA: A2 */ nes_instruction_boundary(0xA0AA, 2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_A0AC:;
    /* $A0AC: 4C */ nes_instruction_boundary(0xA0AC, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_A0AF:;
    /* $A0AF: 4C */ nes_instruction_boundary(0xA0AF, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 11); return;
}

void func_AD68_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AD68_b11");
#endif
label_AD68:;
    /* $AD68: 8C */ nes_instruction_boundary(0xAD68, 4); nes_write(0x0590, g_cpu.Y);
label_AD6B:;
    /* $AD6B: A2 */ nes_instruction_boundary(0xAD6B, 2); g_cpu.X = 0xA6; FLAG_NZ(g_cpu.X);
label_AD6D:;
    /* $AD6D: 4C */ nes_instruction_boundary(0xAD6D, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
}

void func_A960_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A960_b11");
#endif
label_A960:;
    /* $A960: D9 */ nes_instruction_boundary(0xA960, 4); { uint8_t m=nes_read((0x9089 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A963:;
    /* $A963: 05 */ nes_instruction_boundary(0xA963, 3); g_cpu.A |= nes_read(0xA2); FLAG_NZ(g_cpu.A);
label_A965:;
    /* $A965: 8F */ nes_instruction_boundary(0xA965, 4); nes_write(0xE84C, g_cpu.A & g_cpu.X); /* SAX */
label_A968:;
    /* $A968: 8C */ nes_instruction_boundary(0xA968, 4); nes_write(0x1520, g_cpu.Y);
label_A96B:;
    /* $A96B: 8A */ nes_instruction_boundary(0xA96B, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_A96C:;
    /* $A96C: 90 */ nes_instruction_boundary(0xA96C, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A973; }
label_A96E:;
    /* $A96E: A2 */ nes_instruction_boundary(0xA96E, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_A970:;
    /* $A970: 4C */ nes_instruction_boundary(0xA970, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_A973:;
    /* $A973: 4C */ nes_instruction_boundary(0xA973, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 11); return;
}

void func_A902_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A902_b11");
#endif
label_A902:;
    /* $A902: 4C */ nes_instruction_boundary(0xA902, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
}

void func_AC60_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AC60_b11");
#endif
label_AC60:;
    /* $AC60: A2 */ nes_instruction_boundary(0xAC60, 2); g_cpu.X = 0xA9; FLAG_NZ(g_cpu.X);
label_AC62:;
    /* $AC62: 4C */ nes_instruction_boundary(0xAC62, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
}

void func_8001_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8001_b11");
#endif
label_8001:;
    /* $8001: 0A */ nes_instruction_boundary(0x8001, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8002:;
    /* $8002: 82 */ nes_instruction_boundary(0x8002, 2); /* NOP */
label_8004:;
    /* $8004: 1C */ nes_instruction_boundary(0x8004, 4); (void)nes_read((0x05E3 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8007:;
    /* $8007: 29 */ nes_instruction_boundary(0x8007, 2); g_cpu.A &= 0x19; FLAG_NZ(g_cpu.A);
label_8009:;
    /* $8009: 70 */ nes_instruction_boundary(0x8009, 2); if (g_cpu.V) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base - 0x0055), 11); return; }
label_800B:;
    /* $800B: 16 */ nes_instruction_boundary(0x800B, 6); { uint16_t a=(0x44 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_800D:;
    /* $800D: A1 */ nes_instruction_boundary(0x800D, 6); g_cpu.A = nes_read(nes_read16zp((0x16 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_800F:;
    /* $800F: BD */ nes_instruction_boundary(0x800F, 4); g_cpu.A = nes_read((0x16A1 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8012:;
    /* $8012: 00 */ nes_instruction_boundary(0x8012, 7); nes_brk_executed(0x8012); return;
}

void func_9393_b11_body(int _entry) {
    switch (_entry) {
        case 1: goto label_940A;
        case 2: goto label_959F;
        case 3: goto label_95BD;
        case 4: goto label_9499;
        case 5: goto label_9536;
        case 6: goto label_95B9;
    }
label_9393:;
    /* $9393: A5 */ nes_instruction_boundary(0x9393, 3); g_cpu.A = nes_read(0xB3); FLAG_NZ(g_cpu.A);
label_9395:;
    /* $9395: B0 */ nes_instruction_boundary(0x9395, 2); if (g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x134A), 11); return; }
label_9397:;
    /* $9397: AF */ nes_instruction_boundary(0x9397, 4); g_cpu.A = g_cpu.X = nes_read(0xAFB3); FLAG_NZ(g_cpu.A);
label_939A:;
    /* $939A: B3 */ nes_instruction_boundary(0x939A, 5); g_cpu.A = g_cpu.X = nes_read((nes_read16zp(0xAF) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_939C:;
    /* $939C: B3 */ nes_instruction_boundary(0x939C, 5); g_cpu.A = g_cpu.X = nes_read((nes_read16zp(0xB0) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_939E:;
    /* $939E: B3 */ nes_instruction_boundary(0x939E, 5); g_cpu.A = g_cpu.X = nes_read((nes_read16zp(0xAF) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_93A0:;
    /* $93A0: B3 */ nes_instruction_boundary(0x93A0, 5); g_cpu.A = g_cpu.X = nes_read((nes_read16zp(0xB0) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_93A2:;
    /* $93A2: B3 */ nes_instruction_boundary(0x93A2, 5); g_cpu.A = g_cpu.X = nes_read((nes_read16zp(0xB0) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_93A4:;
    /* $93A4: B3 */ nes_instruction_boundary(0x93A4, 5); g_cpu.A = g_cpu.X = nes_read((nes_read16zp(0x3A) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_93A6:;
    /* $93A6: 80 */ nes_instruction_boundary(0x93A6, 2); /* NOP */
label_93A8:;
    /* $93A8: 1A */ nes_instruction_boundary(0x93A8, 2); /* NOP */
label_93A9:;
    /* $93A9: 0A */ nes_instruction_boundary(0x93A9, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_93AA:;
    /* $93AA: 9F */ nes_instruction_boundary(0x93AA, 5); /* ILLEGAL $9F — skip 3 */
label_93AD:;
    /* $93AD: 0D */ nes_instruction_boundary(0x93AD, 4); g_cpu.A |= nes_read(0x0072); FLAG_NZ(g_cpu.A);
label_93B0:;
    /* $93B0: 1A */ nes_instruction_boundary(0x93B0, 2); /* NOP */
label_93B1:;
    /* $93B1: C2 */ nes_instruction_boundary(0x93B1, 2); /* NOP */
label_93B3:;
    /* $93B3: 1C */ nes_instruction_boundary(0x93B3, 4); (void)nes_read((0x0C17 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_93B6:;
    /* $93B6: AC */ nes_instruction_boundary(0x93B6, 4); g_cpu.Y = nes_read(0x000D); FLAG_NZ(g_cpu.Y);
label_93B9:;
    /* $93B9: 0A */ nes_instruction_boundary(0x93B9, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_93BA:;
    /* $93BA: 21 */ nes_instruction_boundary(0x93BA, 6); g_cpu.A &= nes_read(nes_read16zp((0xBB + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_93BC:;
    /* $93BC: D9 */ nes_instruction_boundary(0x93BC, 4); { uint8_t m=nes_read((0x0A08 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_93BF:;
    /* $93BF: B4 */ nes_instruction_boundary(0x93BF, 4); g_cpu.Y = nes_read((0x16 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.Y);
label_93C1:;
    /* $93C1: D0 */ nes_instruction_boundary(0x93C1, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); goto label_942D; }
label_93C3:;
    /* $93C3: E2 */ nes_instruction_boundary(0x93C3, 2); /* NOP */
label_93C5:;
    /* $93C5: 04 */ nes_instruction_boundary(0x93C5, 3); (void)nes_read(0xD0); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_93C7:;
    /* $93C7: D5 */ nes_instruction_boundary(0x93C7, 4); { uint8_t m=nes_read((0x98 + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_93C9:;
    /* $93C9: 0B */ nes_instruction_boundary(0x93C9, 2); g_cpu.A &= 0xD4; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_93CB:;
    /* $93CB: B3 */ nes_instruction_boundary(0x93CB, 5); g_cpu.A = g_cpu.X = nes_read((nes_read16zp(0x54) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_93CD:;
    /* $93CD: 10 */ nes_instruction_boundary(0x93CD, 2); if (!g_cpu.N) { maybe_trigger_vblank(2); goto label_9443; }
label_93CF:;
    /* $93CF: 74 */ nes_instruction_boundary(0x93CF, 4); (void)nes_read((0x74 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_93D1:;
    /* $93D1: 17 */ nes_instruction_boundary(0x93D1, 6); { uint16_t a=(0xCC + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_93D3:;
    /* $93D3: B3 */ nes_instruction_boundary(0x93D3, 5); g_cpu.A = g_cpu.X = nes_read((nes_read16zp(0x54) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_93D5:;
    /* $93D5: 13 */ nes_instruction_boundary(0x93D5, 8); { uint16_t a=(nes_read16zp(0x84) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_93D7:;
    /* $93D7: 84 */ nes_instruction_boundary(0x93D7, 3); nes_write(0x84, g_cpu.Y);
label_93D9:;
    /* $93D9: 17 */ nes_instruction_boundary(0x93D9, 6); { uint16_t a=(0xD4 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_93DB:;
    /* $93DB: B3 */ nes_instruction_boundary(0x93DB, 5); g_cpu.A = g_cpu.X = nes_read((nes_read16zp(0x08) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_93DD:;
    /* $93DD: 20 */ nes_instruction_boundary(0x93DD, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x13DF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x16B4, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x93DD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_93E0:;
    /* $93E0: 07 */ nes_instruction_boundary(0x93E0, 5); { uint16_t a=0xC6; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_93E2:;
    /* $93E2: B3 */ nes_instruction_boundary(0x93E2, 5); g_cpu.A = g_cpu.X = nes_read((nes_read16zp(0x38) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_93E4:;
    /* $93E4: 06 */ nes_instruction_boundary(0x93E4, 5); { uint16_t a=0x01; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_93E6:;
    /* $93E6: 01 */ nes_instruction_boundary(0x93E6, 6); g_cpu.A |= nes_read(nes_read16zp((0x3C + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_93E8:;
    /* $93E8: 2F */ nes_instruction_boundary(0x93E8, 6); { uint16_t a=0x0004; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_93EB:;
    /* $93EB: 06 */ nes_instruction_boundary(0x93EB, 5); { uint16_t a=0x01; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_93ED:;
    /* $93ED: 02 */ nes_instruction_boundary(0x93ED, 2); /* ILLEGAL $02 — skip 1 */
label_93EE:;
    /* $93EE: 12 */ nes_instruction_boundary(0x93EE, 2); /* ILLEGAL $12 — skip 1 */
label_93EF:;
    /* $93EF: D0 */ nes_instruction_boundary(0x93EF, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); goto label_943C; }
label_93F1:;
    /* $93F1: DE */ nes_instruction_boundary(0x93F1, 7); { uint16_t a=(0x172E + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_93F4:;
    /* $93F4: FA */ nes_instruction_boundary(0x93F4, 2); /* NOP */
label_93F5:;
    /* $93F5: B3 */ nes_instruction_boundary(0x93F5, 5); g_cpu.A = g_cpu.X = nes_read((nes_read16zp(0xD0) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_93F7:;
    /* $93F7: 4B */ nes_instruction_boundary(0x93F7, 2); g_cpu.A &= 0xDE; g_cpu.C=g_cpu.A&1; g_cpu.A>>=1; FLAG_NZ(g_cpu.A);
label_93F9:;
    /* $93F9: 41 */ nes_instruction_boundary(0x93F9, 6); g_cpu.A ^= nes_read(nes_read16zp((0x0D + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_93FB:;
    /* $93FB: 03 */ nes_instruction_boundary(0x93FB, 8); { uint16_t a=nes_read16zp((0xFF + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_93FD:;
    /* $93FD: 3A */ nes_instruction_boundary(0x93FD, 2); /* NOP */
label_93FE:;
    /* $93FE: C1 */ nes_instruction_boundary(0x93FE, 6); { uint8_t m=nes_read(nes_read16zp((0x00 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9400:;
    /* $9400: 1A */ nes_instruction_boundary(0x9400, 2); /* NOP */
label_9401:;
    /* $9401: C2 */ nes_instruction_boundary(0x9401, 2); /* NOP */
label_9403:;
    /* $9403: 1C */ nes_instruction_boundary(0x9403, 4); (void)nes_read((0x5338 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9406:;
    /* $9406: 0B */ nes_instruction_boundary(0x9406, 2); g_cpu.A &= 0x73; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_9408:;
    /* $9408: 74 */ nes_instruction_boundary(0x9408, 4); (void)nes_read((0x00 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_940A:;
    /* $940A: 20 */ nes_instruction_boundary(0x940A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x140C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9CED, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x940A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_940D:;
    /* $940D: 20 */ nes_instruction_boundary(0x940D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x140F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EEDB(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x940D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9410:;
    /* $9410: 90 */ nes_instruction_boundary(0x9410, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9420; }
label_9412:;
    /* $9412: A6 */ nes_instruction_boundary(0x9412, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9414:;
    /* $9414: A9 */ nes_instruction_boundary(0x9414, 2); g_cpu.A = 0x16; FLAG_NZ(g_cpu.A);
label_9416:;
    /* $9416: 8D */ nes_instruction_boundary(0x9416, 4); nes_write(0x6031, g_cpu.A);
label_9419:;
    /* $9419: A9 */ nes_instruction_boundary(0x9419, 2); g_cpu.A = 0xDC; FLAG_NZ(g_cpu.A);
label_941B:;
    /* $941B: A0 */ nes_instruction_boundary(0x941B, 2); g_cpu.Y = 0xB3; FLAG_NZ(g_cpu.Y);
label_941D:;
    /* $941D: 4C */ nes_instruction_boundary(0x941D, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
label_9420:;
    /* $9420: 20 */ nes_instruction_boundary(0x9420, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1422); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x93F5, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9420, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9423:;
    /* $9423: 90 */ nes_instruction_boundary(0x9423, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_942A; }
label_9425:;
    /* $9425: A6 */ nes_instruction_boundary(0x9425, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9427:;
    /* $9427: 4C */ nes_instruction_boundary(0x9427, 3); nes_cpu_instruction_boundary(0xD655, 2); call_by_address_tail(0xD655, -1); return;
label_942A:;
    /* $942A: 20 */ nes_instruction_boundary(0x942A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x142C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB43E, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x942A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_942D:;
    /* $942D: 90 */ nes_instruction_boundary(0x942D, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x143D), 11); return; }
label_942F:;
    /* $942F: A6 */ nes_instruction_boundary(0x942F, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9431:;
    /* $9431: A9 */ nes_instruction_boundary(0x9431, 2); g_cpu.A = 0x16; FLAG_NZ(g_cpu.A);
label_9433:;
    /* $9433: 8D */ nes_instruction_boundary(0x9433, 4); nes_write(0x6031, g_cpu.A);
label_9436:;
    /* $9436: A9 */ nes_instruction_boundary(0x9436, 2); g_cpu.A = 0xF6; FLAG_NZ(g_cpu.A);
label_9438:;
    /* $9438: A0 */ nes_instruction_boundary(0x9438, 2); g_cpu.Y = 0xB3; FLAG_NZ(g_cpu.Y);
label_943A:;
    /* $943A: 4C */ nes_instruction_boundary(0x943A, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
label_943C:;
    /* $943C: CC */ nes_instruction_boundary(0x943C, 4); { uint8_t m=nes_read(0xA660); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_943F:;
    /* $943F: 6E */ nes_instruction_boundary(0x943F, 6); { uint16_t a=0xF2BD; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9442:;
    /* $9442: 60 */ nes_instruction_boundary(0x9442, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_9443:;
    /* $9443: 10 */ nes_instruction_boundary(0x9443, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_9452; }
label_9445:;
    /* $9445: 20 */ nes_instruction_boundary(0x9445, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1447); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9CED, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9445, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9448:;
    /* $9448: 20 */ nes_instruction_boundary(0x9448, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x144A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F39E(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9448, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_944B:;
    /* $944B: B0 */ nes_instruction_boundary(0x944B, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_9450; }
label_944D:;
    /* $944D: 98 */ nes_instruction_boundary(0x944D, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_944E:;
    /* $944E: 10 */ nes_instruction_boundary(0x944E, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_945D; }
label_9450:;
    /* $9450: 18 */ nes_instruction_boundary(0x9450, 2); g_cpu.C = 0;
label_9451:;
    /* $9451: 60 */ nes_instruction_boundary(0x9451, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_9452:;
    /* $9452: 20 */ nes_instruction_boundary(0x9452, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1454); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9CED, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9452, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9455:;
    /* $9455: 20 */ nes_instruction_boundary(0x9455, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1457); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F4E2(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9455, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9458:;
    /* $9458: B0 */ nes_instruction_boundary(0x9458, 2); if (g_cpu.C) {
    nes_instruction_boundary(0x9450, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_9450;
    }
label_945A:;
    /* $945A: 98 */ nes_instruction_boundary(0x945A, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_945B:;
    /* $945B: 10 */ nes_instruction_boundary(0x945B, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0x9450, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_9450;
    }
label_945D:;
    /* $945D: 38 */ nes_instruction_boundary(0x945D, 2); g_cpu.C = 1;
label_945E:;
    /* $945E: 60 */ nes_instruction_boundary(0x945E, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_945F:;
    /* $945F: 0D */ nes_instruction_boundary(0x945F, 4); g_cpu.A |= nes_read(0x0100); FLAG_NZ(g_cpu.A);
label_9462:;
    /* $9462: 17 */ nes_instruction_boundary(0x9462, 6); { uint16_t a=(0xBA + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9464:;
    /* $9464: B3 */ nes_instruction_boundary(0x9464, 5); g_cpu.A = g_cpu.X = nes_read((nes_read16zp(0x0D) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9466:;
    /* $9466: 00 */ nes_instruction_boundary(0x9466, 7); nes_brk_executed(0x9466); return;
label_9467:;
    /* $9467: 0A */ nes_instruction_boundary(0x9467, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_9468:;
    /* $9468: 17 */ nes_instruction_boundary(0x9468, 6); { uint16_t a=(0xBA + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_946A:;
    /* $946A: B3 */ nes_instruction_boundary(0x946A, 5); g_cpu.A = g_cpu.X = nes_read((nes_read16zp(0x0D) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_946C:;
    /* $946C: 00 */ nes_instruction_boundary(0x946C, 7); nes_brk_executed(0x946C); return;
label_946D:;
    /* $946D: 19 */ nes_instruction_boundary(0x946D, 4); g_cpu.A |= nes_read((0x6AD0 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9470:;
    /* $9470: E2 */ nes_instruction_boundary(0x9470, 2); /* NOP */
label_9472:;
    /* $9472: 04 */ nes_instruction_boundary(0x9472, 3); (void)nes_read(0x08); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9474:;
    /* $9474: 99 */ nes_instruction_boundary(0x9474, 5); nes_write((0x16B4 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_9477:;
    /* $9477: 21 */ nes_instruction_boundary(0x9477, 6); g_cpu.A &= nes_read(nes_read16zp((0xBB + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9479:;
    /* $9479: D9 */ nes_instruction_boundary(0x9479, 4); { uint8_t m=nes_read((0xD5D0 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_947C:;
    /* $947C: 98 */ nes_instruction_boundary(0x947C, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_947D:;
    /* $947D: 0B */ nes_instruction_boundary(0x947D, 2); g_cpu.A &= 0x89; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_947F:;
    /* $947F: B4 */ nes_instruction_boundary(0x947F, 4); g_cpu.Y = nes_read((0x54 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.Y);
label_9481:;
    /* $9481: 14 */ nes_instruction_boundary(0x9481, 4); (void)nes_read((0x01 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9483:;
    /* $9483: 07 */ nes_instruction_boundary(0x9483, 5); { uint16_t a=0x74; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9485:;
    /* $9485: 02 */ nes_instruction_boundary(0x9485, 2); /* ILLEGAL $02 — skip 1 */
label_9486:;
    /* $9486: 17 */ nes_instruction_boundary(0x9486, 6); { uint16_t a=(0x80 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9488:;
    /* $9488: B4 */ nes_instruction_boundary(0x9488, 4); g_cpu.Y = nes_read((0x54 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.Y);
label_948A:;
    /* $948A: 1B */ nes_instruction_boundary(0x948A, 7); { uint16_t a=(0x0701 + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_948D:;
    /* $948D: 84 */ nes_instruction_boundary(0x948D, 3); nes_write(0x02, g_cpu.Y);
label_948F:;
    /* $948F: 17 */ nes_instruction_boundary(0x948F, 6); { uint16_t a=(0x89 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9491:;
    /* $9491: B4 */ nes_instruction_boundary(0x9491, 4); g_cpu.Y = nes_read((0x08 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.Y);
label_9493:;
    /* $9493: C6 */ nes_instruction_boundary(0x9493, 5); { uint16_t a=0xB4; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9495:;
    /* $9495: 16 */ nes_instruction_boundary(0x9495, 6); { uint16_t a=(0x17 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9497:;
    /* $9497: 77 */ nes_instruction_boundary(0x9497, 6); { uint16_t a=(0xB4 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9499:;
    /* $9499: 20 */ nes_instruction_boundary(0x9499, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x149B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9CED, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9499, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_949C:;
    /* $949C: 20 */ nes_instruction_boundary(0x949C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x149E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EEDB(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x949C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_949F:;
    /* $949F: 90 */ nes_instruction_boundary(0x949F, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_94AF; }
label_94A1:;
    /* $94A1: A6 */ nes_instruction_boundary(0x94A1, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_94A3:;
    /* $94A3: A9 */ nes_instruction_boundary(0x94A3, 2); g_cpu.A = 0x16; FLAG_NZ(g_cpu.A);
label_94A5:;
    /* $94A5: 8D */ nes_instruction_boundary(0x94A5, 4); nes_write(0x6031, g_cpu.A);
label_94A8:;
    /* $94A8: A9 */ nes_instruction_boundary(0x94A8, 2); g_cpu.A = 0x92; FLAG_NZ(g_cpu.A);
label_94AA:;
    /* $94AA: A0 */ nes_instruction_boundary(0x94AA, 2); g_cpu.Y = 0xB4; FLAG_NZ(g_cpu.Y);
label_94AC:;
    /* $94AC: 4C */ nes_instruction_boundary(0x94AC, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
label_94AF:;
    /* $94AF: 20 */ nes_instruction_boundary(0x94AF, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14B1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x93FE, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x94AF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_94B2:;
    /* $94B2: 20 */ nes_instruction_boundary(0x94B2, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14B4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB506, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x94B2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_94B5:;
    /* $94B5: 90 */ nes_instruction_boundary(0x94B5, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_94C5; }
label_94B7:;
    /* $94B7: A6 */ nes_instruction_boundary(0x94B7, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_94B9:;
    /* $94B9: A9 */ nes_instruction_boundary(0x94B9, 2); g_cpu.A = 0x16; FLAG_NZ(g_cpu.A);
label_94BB:;
    /* $94BB: 8D */ nes_instruction_boundary(0x94BB, 4); nes_write(0x6031, g_cpu.A);
label_94BE:;
    /* $94BE: A9 */ nes_instruction_boundary(0x94BE, 2); g_cpu.A = 0xF6; FLAG_NZ(g_cpu.A);
label_94C0:;
    /* $94C0: A0 */ nes_instruction_boundary(0x94C0, 2); g_cpu.Y = 0xB3; FLAG_NZ(g_cpu.Y);
label_94C2:;
    /* $94C2: 4C */ nes_instruction_boundary(0x94C2, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
label_94C5:;
    /* $94C5: 60 */ nes_instruction_boundary(0x94C5, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_94C6:;
    /* $94C6: A6 */ nes_instruction_boundary(0x94C6, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_94C8:;
    /* $94C8: BD */ nes_instruction_boundary(0x94C8, 4); g_cpu.A = nes_read((0x60E0 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_94CB:;
    /* $94CB: BC */ nes_instruction_boundary(0x94CB, 4); g_cpu.Y = nes_read((0x60F2 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_94CE:;
    /* $94CE: 30 */ nes_instruction_boundary(0x94CE, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_94E0; }
label_94D0:;
    /* $94D0: 38 */ nes_instruction_boundary(0x94D0, 2); g_cpu.C = 1;
label_94D1:;
    /* $94D1: E9 */ nes_instruction_boundary(0x94D1, 2); { uint8_t m=0x20; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_94D3:;
    /* $94D3: A8 */ nes_instruction_boundary(0x94D3, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_94D4:;
    /* $94D4: BD */ nes_instruction_boundary(0x94D4, 4); g_cpu.A = nes_read((0x60F2 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_94D7:;
    /* $94D7: E9 */ nes_instruction_boundary(0x94D7, 2); { uint8_t m=0x00; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_94D9:;
    /* $94D9: B0 */ nes_instruction_boundary(0x94D9, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_94EE; }
label_94DB:;
    /* $94DB: A9 */ nes_instruction_boundary(0x94DB, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_94DD:;
    /* $94DD: A8 */ nes_instruction_boundary(0x94DD, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_94DE:;
    /* $94DE: F0 */ nes_instruction_boundary(0x94DE, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_94EE; }
label_94E0:;
    /* $94E0: 18 */ nes_instruction_boundary(0x94E0, 2); g_cpu.C = 0;
label_94E1:;
    /* $94E1: 69 */ nes_instruction_boundary(0x94E1, 2); { uint16_t r = g_cpu.A + 0x20 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x20); g_cpu.A=r&0xFF; }
label_94E3:;
    /* $94E3: A8 */ nes_instruction_boundary(0x94E3, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_94E4:;
    /* $94E4: BD */ nes_instruction_boundary(0x94E4, 4); g_cpu.A = nes_read((0x60F2 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_94E7:;
    /* $94E7: 69 */ nes_instruction_boundary(0x94E7, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_94E9:;
    /* $94E9: 90 */ nes_instruction_boundary(0x94E9, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_94EE; }
label_94EB:;
    /* $94EB: A9 */ nes_instruction_boundary(0x94EB, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_94ED:;
    /* $94ED: A8 */ nes_instruction_boundary(0x94ED, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_94EE:;
    /* $94EE: 9D */ nes_instruction_boundary(0x94EE, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_94F1:;
    /* $94F1: 98 */ nes_instruction_boundary(0x94F1, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_94F2:;
    /* $94F2: 9D */ nes_instruction_boundary(0x94F2, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_94F5:;
    /* $94F5: BD */ nes_instruction_boundary(0x94F5, 4); g_cpu.A = nes_read((0x6104 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_94F8:;
    /* $94F8: 18 */ nes_instruction_boundary(0x94F8, 2); g_cpu.C = 0;
label_94F9:;
    /* $94F9: 69 */ nes_instruction_boundary(0x94F9, 2); { uint16_t r = g_cpu.A + 0x10 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x10); g_cpu.A=r&0xFF; }
label_94FB:;
    /* $94FB: 9D */ nes_instruction_boundary(0x94FB, 5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_94FE:;
    /* $94FE: 90 */ nes_instruction_boundary(0x94FE, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9503; }
label_9500:;
    /* $9500: FE */ nes_instruction_boundary(0x9500, 7); { uint16_t a=(0x6116 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9503:;
    /* $9503: 4C */ nes_instruction_boundary(0x9503, 3); nes_cpu_instruction_boundary(0xB4AF, 2); call_by_address_tail(0xB4AF, 11); return;
label_9536:;
    /* $9536: A0 */ nes_instruction_boundary(0x9536, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_9538:;
    /* $9538: A6 */ nes_instruction_boundary(0x9538, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_953A:;
    /* $953A: BD */ nes_instruction_boundary(0x953A, 4); g_cpu.A = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_953D:;
    /* $953D: 10 */ nes_instruction_boundary(0x953D, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_9541; }
label_953F:;
    /* $953F: A0 */ nes_instruction_boundary(0x953F, 2); g_cpu.Y = 0x04; FLAG_NZ(g_cpu.Y);
label_9541:;
    /* $9541: A5 */ nes_instruction_boundary(0x9541, 3); g_cpu.A = nes_read(0xE6); FLAG_NZ(g_cpu.A);
label_9543:;
    /* $9543: 29 */ nes_instruction_boundary(0x9543, 2); g_cpu.A &= 0x08; FLAG_NZ(g_cpu.A);
label_9545:;
    /* $9545: F0 */ nes_instruction_boundary(0x9545, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_954A; }
label_9547:;
    /* $9547: 88 */ nes_instruction_boundary(0x9547, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_9548:;
    /* $9548: 10 */ nes_instruction_boundary(0x9548, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_9551; }
label_954A:;
    /* $954A: A5 */ nes_instruction_boundary(0x954A, 3); g_cpu.A = nes_read(0xE6); FLAG_NZ(g_cpu.A);
label_954C:;
    /* $954C: 29 */ nes_instruction_boundary(0x954C, 2); g_cpu.A &= 0x04; FLAG_NZ(g_cpu.A);
label_954E:;
    /* $954E: F0 */ nes_instruction_boundary(0x954E, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_9551; }
label_9550:;
    /* $9550: C8 */ nes_instruction_boundary(0x9550, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_9551:;
    /* $9551: B9 */ nes_instruction_boundary(0x9551, 4); g_cpu.A = nes_read((0xB56A + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9554:;
    /* $9554: 9D */ nes_instruction_boundary(0x9554, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9557:;
    /* $9557: B9 */ nes_instruction_boundary(0x9557, 4); g_cpu.A = nes_read((0xB570 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_955A:;
    /* $955A: 9D */ nes_instruction_boundary(0x955A, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_955D:;
    /* $955D: B9 */ nes_instruction_boundary(0x955D, 4); g_cpu.A = nes_read((0xB576 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9560:;
    /* $9560: 9D */ nes_instruction_boundary(0x9560, 5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9563:;
    /* $9563: B9 */ nes_instruction_boundary(0x9563, 4); g_cpu.A = nes_read((0xB57C + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9566:;
    /* $9566: 9D */ nes_instruction_boundary(0x9566, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9569:;
    /* $9569: 60 */ nes_instruction_boundary(0x9569, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_956A:;
    /* $956A: 94 */ nes_instruction_boundary(0x956A, 4); nes_write((0x00 + g_cpu.X) & 0xFF, g_cpu.Y);
label_956C:;
    /* $956C: 94 */ nes_instruction_boundary(0x956C, 4); nes_write((0x6C + g_cpu.X) & 0xFF, g_cpu.Y);
label_956E:;
    /* $956E: 00 */ nes_instruction_boundary(0x956E, 7); nes_brk_executed(0x956E); return;
label_956F:;
    /* $956F: 6C */ nes_instruction_boundary(0x956F, 5); { uint16_t _jt = nes_read16_jmpbug(0x0403); nes_cpu_instruction_boundary(_jt, 2); call_by_address_tail(_jt, -1); return; }
label_959F:;
    /* $959F: 20 */ nes_instruction_boundary(0x959F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x15A1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x93F5, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x959F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_95A2:;
    /* $95A2: 90 */ nes_instruction_boundary(0x95A2, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_95A9; }
label_95A4:;
    /* $95A4: A6 */ nes_instruction_boundary(0x95A4, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_95A6:;
    /* $95A6: 4C */ nes_instruction_boundary(0x95A6, 3); nes_cpu_instruction_boundary(0xD655, 2); call_by_address_tail(0xD655, -1); return;
label_95A9:;
    /* $95A9: 20 */ nes_instruction_boundary(0x95A9, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x15AB); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB43E, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x95A9, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_95AC:;
    /* $95AC: 90 */ nes_instruction_boundary(0x95AC, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_95BC; }
label_95AE:;
    /* $95AE: A6 */ nes_instruction_boundary(0x95AE, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_95B0:;
    /* $95B0: A9 */ nes_instruction_boundary(0x95B0, 2); g_cpu.A = 0x16; FLAG_NZ(g_cpu.A);
label_95B2:;
    /* $95B2: 8D */ nes_instruction_boundary(0x95B2, 4); nes_write(0x6031, g_cpu.A);
label_95B5:;
    /* $95B5: A9 */ nes_instruction_boundary(0x95B5, 2); g_cpu.A = 0xFA; FLAG_NZ(g_cpu.A);
label_95B7:;
    /* $95B7: A0 */ nes_instruction_boundary(0x95B7, 2); g_cpu.Y = 0xB3; FLAG_NZ(g_cpu.Y);
label_95B9:;
    /* $95B9: 4C */ nes_instruction_boundary(0x95B9, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
label_95BC:;
    /* $95BC: 60 */ nes_instruction_boundary(0x95BC, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_95BD:;
    /* $95BD: AD */ nes_instruction_boundary(0x95BD, 4); g_cpu.A = nes_read(0x603D); FLAG_NZ(g_cpu.A);
label_95C0:;
    /* $95C0: 29 */ nes_instruction_boundary(0x95C0, 2); g_cpu.A &= 0x0C; FLAG_NZ(g_cpu.A);
label_95C2:;
    /* $95C2: 4A */ nes_instruction_boundary(0x95C2, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_95C3:;
    /* $95C3: 69 */ nes_instruction_boundary(0x95C3, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_95C5:;
    /* $95C5: 4C */ nes_instruction_boundary(0x95C5, 3); nes_cpu_instruction_boundary(0x8FE6, 2); call_by_address_tail(0x8FE6, 11); return;
label_9506:; return;
label_9509:; return;
label_950B:; return;
label_950C:; return;
label_950E:; return;
label_9511:; return;
label_9513:; return;
label_9516:; return;
label_9519:; return;
label_951B:; return;
label_951C:; return;
label_951E:; return;
label_951F:; return;
label_9520:; return;
label_9523:; return;
label_9526:; return;
label_9528:; return;
label_9529:; return;
label_952B:; return;
label_952C:; return;
label_952D:; return;
label_9530:; return;
label_9532:; return;
label_9534:; return;
label_9572:; return;
label_9574:; return;
label_9577:; return;
label_9578:; return;
label_9579:; return;
label_957B:; return;
label_957C:; return;
label_957F:; return;
label_9582:; return;
label_9583:; return;
label_9586:; return;
label_9587:; return;
label_9589:; return;
label_958B:; return;
label_958E:; return;
label_9590:; return;
label_9592:; return;
label_9594:; return;
label_9596:; return;
label_9599:; return;
label_959B:; return;
label_959C:; return;
label_959E:; return;
label_95CE:; return;
label_95D0:; return;
label_95D2:; return;
label_95D4:; return;
label_95D6:; return;
label_95D9:; return;
label_95DA:; return;
label_95DD:; return;
label_95DF:; return;
label_95E2:; return;
label_95E4:; return;
label_95E5:; return;
label_95E6:; return;
label_95E8:; return;
label_95EA:; return;
label_95EB:; return;
label_95ED:; return;
label_95EF:; return;
label_95F0:; return;
label_95F2:; return;
label_95F4:; return;
label_95F5:; return;
label_95F7:; return;
label_95F8:; return;
label_95F9:; return;
label_95FA:; return;
label_95FC:; return;
label_95FD:; return;
label_95FE:; return;
label_9600:; return;
label_9603:; return;
label_9605:; return;
label_9608:; return;
label_960A:; return;
label_960D:; return;
label_960F:; return;
label_9612:; return;
label_9614:; return;
label_9616:; return;
label_9619:; return;
label_961B:; return;
label_961D:; return;
label_9620:; return;
label_9623:; return;
label_9626:; return;
label_9628:; return;
label_9629:; return;
label_962A:; return;
label_962C:; return;
label_962F:; return;
label_9630:; return;
label_9633:; return;
label_9635:; return;
label_9637:; return;
label_9639:; return;
label_963B:; return;
label_963D:; return;
label_9640:; return;
label_9641:; return;
label_9644:; return;
label_9646:; return;
label_9648:; return;
label_964A:; return;
label_964C:; return;
label_964E:; return;
label_9650:; return;
label_9653:; return;
label_9656:; return;
label_9659:; return;
label_965B:; return;
label_965C:; return;
label_965E:; return;
label_9661:; return;
label_9664:; return;
label_9666:; return;
label_9668:; return;
label_966B:; return;
label_966E:; return;
label_9670:; return;
label_9672:; return;
label_9674:; return;
label_9677:; return;
label_9679:; return;
label_967B:; return;
label_967E:; return;
label_967F:; return;
label_9681:; return;
label_9684:; return;
label_9686:; return;
label_9687:; return;
label_9688:; return;
label_968A:; return;
label_968D:; return;
label_968E:; return;
label_9690:; return;
label_9693:; return;
label_9695:; return;
label_9696:; return;
label_9698:; return;
label_969A:; return;
label_969C:; return;
label_969F:; return;
label_96A0:; return;
label_96A2:; return;
label_96A4:; return;
label_96A7:; return;
label_96A9:; return;
label_96AA:; return;
label_96AC:; return;
label_96AE:; return;
label_96B1:; return;
label_96B2:; return;
label_96B5:; return;
label_96B6:; return;
label_96B7:; return;
label_96BA:; return;
label_96BB:; return;
label_96BD:; return;
label_96BF:; return;
label_96C0:; return;
label_96C2:; return;
label_96C3:; return;
label_96C5:; return;
label_96C7:; return;
label_96C9:; return;
label_96CC:; return;
label_96CE:; return;
label_96CF:; return;
label_96D1:; return;
label_96D4:; return;
label_96D6:; return;
label_96D9:; return;
label_96DB:; return;
label_96DE:; return;
label_96DF:; return;
label_96E0:; return;
label_96E2:; return;
label_96E5:; return;
label_96E8:; return;
label_96EB:; return;
label_96EE:; return;
label_96F0:; return;
label_96F2:; return;
label_96F5:; return;
label_96F8:; return;
label_96FA:; return;
label_96FC:; return;
label_96FF:; return;
label_9700:; return;
label_9703:; return;
label_9705:; return;
label_9707:; return;
label_970A:; return;
label_970C:; return;
label_970E:; return;
label_9710:; return;
label_9712:; return;
label_9714:; return;
label_9716:; return;
label_9719:; return;
label_971B:; return;
label_971C:; return;
label_971D:; return;
label_971E:; return;
label_9720:; return;
label_9723:; return;
label_9726:; return;
label_9728:; return;
label_972A:; return;
label_972C:; return;
label_972D:; return;
label_9730:; return;
label_9733:; return;
label_9736:; return;
label_9737:; return;
label_9739:; return;
label_973B:; return;
label_973D:; return;
label_973F:; return;
label_9742:; return;
label_9743:; return;
label_9744:; return;
label_9746:; return;
label_9749:; return;
label_974C:; return;
label_974E:; return;
label_9750:; return;
label_9752:; return;
label_9754:; return;
label_9755:; return;
label_9758:; return;
label_9759:; return;
label_975B:; return;
label_975D:; return;
label_975F:; return;
label_9761:; return;
label_9763:; return;
label_9765:; return;
label_9767:; return;
label_9768:; return;
label_9769:; return;
label_976A:; return;
label_976C:; return;
label_976F:; return;
label_9772:; return;
label_9774:; return;
label_9776:; return;
label_9778:; return;
label_977A:; return;
label_977B:; return;
label_977E:; return;
label_9781:; return;
label_9784:; return;
label_9785:; return;
label_9787:; return;
label_9789:; return;
label_978B:; return;
label_978D:; return;
label_978F:; return;
label_9791:; return;
label_9793:; return;
label_9795:; return;
label_9797:; return;
label_979A:; return;
label_979D:; return;
label_979F:; return;
label_97A1:; return;
label_97A3:; return;
label_97A4:; return;
label_97A7:; return;
label_97A8:; return;
label_97AA:; return;
label_97AC:; return;
label_97AE:; return;
label_97B0:; return;
label_97B2:; return;
label_97B4:; return;
label_97B6:; return;
label_97B7:; return;
label_97B8:; return;
label_97BA:; return;
label_97BD:; return;
label_97BE:; return;
label_97C0:; return;
label_97C3:; return;
label_97C5:; return;
label_97C8:; return;
label_97C9:; return;
label_97CB:; return;
label_97CE:; return;
label_97D0:; return;
label_97D3:; return;
label_97D5:; return;
label_97D6:; return;
label_97D7:; return;
label_97D9:; return;
label_97DC:; return;
label_97DD:; return;
label_97E0:; return;
label_97E3:; return;
label_97E6:; return;
label_97E9:; return;
label_97EC:; return;
label_97EF:; return;
label_97F2:; return;
label_97F4:; return;
label_97F7:; return;
label_97F8:; return;
label_97FA:; return;
label_97FB:; return;
label_97FE:; return;
label_9801:; return;
label_9803:; return;
label_9805:; return;
label_9807:; return;
label_9808:; return;
label_980A:; return;
label_980C:; return;
label_980E:; return;
label_9810:; return;
label_9812:; return;
label_9815:; return;
label_9817:; return;
label_9819:; return;
label_981B:; return;
label_981C:; return;
label_981E:; return;
label_981F:; return;
label_9821:; return;
label_9823:; return;
label_9824:; return;
label_9826:; return;
label_9829:; return;
label_982B:; return;
label_982C:; return;
label_982E:; return;
label_982F:; return;
label_9831:; return;
label_9833:; return;
label_9854:; return;
label_9857:; return;
label_9859:; return;
label_985B:; return;
label_985E:; return;
label_985F:; return;
label_9860:; return;
label_9863:; return;
label_9865:; return;
label_9866:; return;
label_9869:; return;
label_986A:; return;
label_986D:; return;
label_9870:; return;
label_9872:; return;
label_9875:; return;
label_9876:; return;
label_9878:; return;
label_987A:; return;
label_987B:; return;
label_987D:; return;
label_987F:; return;
label_9880:; return;
label_9882:; return;
label_9883:; return;
label_9884:; return;
label_9885:; return;
label_9887:; return;
label_9888:; return;
label_9889:; return;
label_988B:; return;
label_988C:; return;
label_988F:; return;
label_9891:; return;
label_9893:; return;
label_9896:; return;
label_9899:; return;
label_989B:; return;
label_989D:; return;
label_989F:; return;
label_98A2:; return;
label_98A4:; return;
label_98A6:; return;
label_98A9:; return;
label_98AA:; return;
label_98AD:; return;
label_98AE:; return;
label_98B1:; return;
label_98B4:; return;
label_98B6:; return;
label_98B9:; return;
label_98BA:; return;
label_98BB:; return;
label_98BD:; return;
label_98BF:; return;
label_98C2:; return;
label_98C3:; return;
label_98C5:; return;
label_98C7:; return;
label_98CA:; return;
label_98CB:; return;
label_98CD:; return;
label_98CF:; return;
label_98D1:; return;
label_98D3:; return;
label_98D4:; return;
label_98D7:; return;
label_98D9:; return;
label_98DB:; return;
label_98DE:; return;
label_98DF:; return;
label_98E2:; return;
label_98E4:; return;
label_98E5:; return;
label_98E8:; return;
label_98EA:; return;
label_98EB:; return;
label_98ED:; return;
label_98F0:; return;
label_98F3:; return;
label_98F6:; return;
label_98F9:; return;
label_98FC:; return;
label_98FF:; return;
label_9902:; return;
label_9905:; return;
label_9908:; return;
label_990B:; return;
label_990E:; return;
label_9911:; return;
label_9914:; return;
label_9915:; return;
label_9917:; return;
label_9919:; return;
label_991A:; return;
label_991B:; return;
label_991E:; return;
label_9920:; return;
label_9923:; return;
label_9925:; return;
label_9927:; return;
label_9929:; return;
label_992B:; return;
label_992E:; return;
label_9930:; return;
label_9932:; return;
label_9935:; return;
label_9936:; return;
label_9938:; return;
label_993A:; return;
label_993C:; return;
label_993F:; return;
label_9941:; return;
label_9943:; return;
label_9946:; return;
label_9947:; return;
label_9949:; return;
label_994B:; return;
label_994D:; return;
label_9950:; return;
label_9952:; return;
label_9954:; return;
label_9957:; return;
label_9958:; return;
label_995A:; return;
label_995D:; return;
label_995E:; return;
label_9960:; return;
label_9962:; return;
label_9964:; return;
label_9967:; return;
label_9969:; return;
label_996B:; return;
label_996E:; return;
label_9971:; return;
label_9973:; return;
label_9975:; return;
label_9977:; return;
label_9979:; return;
label_997C:; return;
label_997D:; return;
label_997E:; return;
label_997F:; return;
label_9980:; return;
label_9983:; return;
label_9985:; return;
label_9986:; return;
label_9989:; return;
label_998C:; return;
label_998F:; return;
label_9992:; return;
label_9993:; return;
label_9994:; return;
label_9997:; return;
label_9999:; return;
label_999A:; return;
label_999D:; return;
label_999F:; return;
label_99A1:; return;
label_99A4:; return;
label_99A7:; return;
label_99A8:; return;
label_99A9:; return;
label_99AB:; return;
label_99AD:; return;
label_99AF:; return;
label_99B1:; return;
label_99B4:; return;
label_99B6:; return;
label_99B8:; return;
label_99BA:; return;
label_99BC:; return;
label_99BE:; return;
label_99C1:; return;
label_99C4:; return;
label_99C6:; return;
label_99C8:; return;
label_99C9:; return;
label_99CB:; return;
label_99CC:; return;
label_99CE:; return;
label_99D0:; return;
label_99D2:; return;
label_99D4:; return;
label_99D6:; return;
label_99D9:; return;
label_99DC:; return;
label_99DF:; return;
label_99E2:; return;
label_99E5:; return;
label_99E8:; return;
label_99E9:; return;
label_99EA:; return;
label_99EC:; return;
label_99EE:; return;
label_99EF:; return;
label_99F1:; return;
label_99F3:; return;
label_99F4:; return;
label_99F6:; return;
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
label_9A0D:; return;
label_9A0E:; return;
label_9A11:; return;
label_9A12:; return;
label_9A13:; return;
label_9A15:; return;
label_9A16:; return;
label_9A19:; return;
label_9A1A:; return;
label_9A1B:; return;
label_9A1C:; return;
label_9A1D:; return;
label_9A1F:; return;
label_9A22:; return;
label_9A24:; return;
label_9A25:; return;
label_9A28:; return;
label_9A2B:; return;
label_9A2C:; return;
label_9A2D:; return;
label_9A2E:; return;
label_9A30:; return;
label_9A31:; return;
label_9A33:; return;
label_9A36:; return;
label_9A38:; return;
label_9A3A:; return;
label_9A3B:; return;
label_9A3C:; return;
label_9A3D:; return;
label_9A3E:; return;
label_9A40:; return;
label_9A43:; return;
label_9A46:; return;
label_9A48:; return;
label_9A4A:; return;
label_9A4C:; return;
label_9A4E:; return;
label_9A50:; return;
label_9A52:; return;
label_9A55:; return;
label_9A57:; return;
label_9A59:; return;
label_9A5C:; return;
label_9A5F:; return;
label_9A62:; return;
label_9A64:; return;
label_9A66:; return;
label_9A68:; return;
label_9A6B:; return;
label_9A6D:; return;
label_9A6F:; return;
label_9A72:; return;
label_9A73:; return;
label_9A75:; return;
label_9A78:; return;
label_9A7A:; return;
label_9A7D:; return;
label_9A7F:; return;
label_9A82:; return;
label_9A84:; return;
label_9A87:; return;
label_9A89:; return;
label_9A8A:; return;
label_9A8C:; return;
label_9A8E:; return;
label_9A90:; return;
label_9A91:; return;
label_9A93:; return;
label_9A94:; return;
label_9A95:; return;
label_9A97:; return;
label_9A98:; return;
label_9A9A:; return;
label_9A9B:; return;
label_9A9D:; return;
label_9AA0:; return;
label_9AA1:; return;
label_9AA4:; return;
label_9AA7:; return;
label_9AA9:; return;
label_9AAA:; return;
label_9AAC:; return;
label_9AAD:; return;
label_9AAE:; return;
label_9AB0:; return;
label_9AB2:; return;
label_9AB4:; return;
label_9AB6:; return;
label_9AB7:; return;
label_9AB9:; return;
label_9ABA:; return;
label_9ABB:; return;
label_9ABC:; return;
label_9ABE:; return;
label_9ABF:; return;
label_9AC1:; return;
label_9AC2:; return;
label_9AC3:; return;
label_9AC4:; return;
label_9AC7:; return;
label_9AC8:; return;
label_9AC9:; return;
label_9ACA:; return;
label_9ACB:; return;
label_9ACC:; return;
label_9ACD:; return;
label_9ACE:; return;
label_9ACF:; return;
label_9AD1:; return;
label_9AD3:; return;
label_9AD5:; return;
label_9AD7:; return;
label_9AD9:; return;
label_9ADC:; return;
label_9ADD:; return;
label_9ADE:; return;
label_9AE0:; return;
label_9AE1:; return;
label_9AE2:; return;
label_9AE3:; return;
label_9AE4:; return;
label_9AE5:; return;
label_9AE6:; return;
label_9AE9:; return;
label_9AEA:; return;
label_9AEC:; return;
label_9AED:; return;
label_9AEE:; return;
label_9AEF:; return;
label_9AF0:; return;
label_9AF1:; return;
label_9AF3:; return;
label_9AF6:; return;
label_9AF7:; return;
label_9AF8:; return;
label_9AF9:; return;
label_9AFA:; return;
label_9AFB:; return;
label_9AFD:; return;
label_9AFE:; return;
label_9AFF:; return;
label_9B01:; return;
label_9B02:; return;
label_9B03:; return;
label_9B04:; return;
label_9B05:; return;
label_9B07:; return;
label_9B09:; return;
label_9B0A:; return;
label_9B0B:; return;
label_9B0C:; return;
label_9B0D:; return;
label_9B0F:; return;
label_9B11:; return;
label_9B12:; return;
label_9B13:; return;
label_9B16:; return;
label_9B17:; return;
label_9B18:; return;
label_9B19:; return;
label_9B1A:; return;
label_9B1D:; return;
label_9B1E:; return;
label_9B1F:; return;
label_9B20:; return;
label_9B21:; return;
label_9B23:; return;
label_9B24:; return;
label_9B25:; return;
label_9B26:; return;
label_9B27:; return;
label_9B28:; return;
label_9B29:; return;
label_9B2A:; return;
label_9B2B:; return;
label_9B2D:; return;
label_9B2E:; return;
label_9B2F:; return;
label_9B30:; return;
label_9B31:; return;
label_9B32:; return;
label_9B33:; return;
label_9B34:; return;
label_9B35:; return;
label_9B36:; return;
label_9B37:; return;
label_9B38:; return;
label_9B3B:; return;
label_9B3C:; return;
label_9B3D:; return;
label_9B3F:; return;
label_9B40:; return;
label_9B41:; return;
label_9B42:; return;
label_9B43:; return;
label_9B44:; return;
label_9B45:; return;
label_9B46:; return;
label_9B47:; return;
label_9B48:; return;
label_9B49:; return;
label_9B4A:; return;
label_9B4B:; return;
label_9B4D:; return;
label_9B4E:; return;
label_9B51:; return;
label_9B52:; return;
label_9B54:; return;
label_9B55:; return;
label_9B57:; return;
label_9B58:; return;
label_9B59:; return;
label_9B5B:; return;
label_9B5D:; return;
label_9B5E:; return;
label_9B5F:; return;
label_9B60:; return;
label_9B61:; return;
label_9B62:; return;
label_9B63:; return;
label_9B64:; return;
label_9B65:; return;
label_9B67:; return;
label_9B68:; return;
label_9B6A:; return;
label_9B6B:; return;
label_9B6C:; return;
label_9B6D:; return;
label_9B6F:; return;
label_9B71:; return;
label_9B74:; return;
label_9B75:; return;
label_9B76:; return;
label_9B77:; return;
label_9B78:; return;
label_9B79:; return;
label_9B7A:; return;
label_9B7D:; return;
label_9B80:; return;
label_9B81:; return;
label_9B83:; return;
label_9B84:; return;
label_9B87:; return;
label_9B88:; return;
label_9B89:; return;
label_9B8A:; return;
label_9B8B:; return;
label_9B8C:; return;
label_9B8D:; return;
label_9B8E:; return;
label_9B90:; return;
label_9B91:; return;
label_9B92:; return;
label_9B93:; return;
label_9B94:; return;
label_9B95:; return;
label_9B96:; return;
label_9B97:; return;
label_9B98:; return;
label_9B99:; return;
label_9B9B:; return;
label_9B9D:; return;
label_9B9E:; return;
label_9B9F:; return;
label_9BA0:; return;
label_9BA1:; return;
label_9BA2:; return;
label_9BA3:; return;
label_9BA5:; return;
label_9BA6:; return;
label_9BA7:; return;
label_9BA8:; return;
label_9BA9:; return;
label_9BAA:; return;
label_9BAB:; return;
label_9BAC:; return;
label_9BAD:; return;
label_9BAF:; return;
label_9BB0:; return;
label_9BB1:; return;
label_9BB2:; return;
label_9BB3:; return;
label_9BB4:; return;
label_9BB5:; return;
label_9BB6:; return;
label_9BB9:; return;
label_9BBA:; return;
label_9BBB:; return;
label_9BBC:; return;
label_9BBD:; return;
label_9BBE:; return;
label_9BBF:; return;
label_9BC1:; return;
label_9BC2:; return;
label_9BC3:; return;
label_9BC4:; return;
label_9BC5:; return;
label_9BC6:; return;
label_9BC7:; return;
label_9BC9:; return;
label_9BCA:; return;
label_9BCB:; return;
label_9BCC:; return;
label_9BCD:; return;
label_9BCE:; return;
label_9BCF:; return;
label_9BD2:; return;
label_9BD3:; return;
label_9BD4:; return;
label_9BD5:; return;
label_9BD7:; return;
label_9BD9:; return;
label_9BDB:; return;
label_9BDD:; return;
label_9BDE:; return;
label_9BE1:; return;
label_9BE3:; return;
label_9BE4:; return;
label_9BE5:; return;
label_9BE7:; return;
label_9BE9:; return;
label_9BEA:; return;
label_9BEB:; return;
label_9BEE:; return;
label_9BEF:; return;
label_9BF0:; return;
label_9BF1:; return;
label_9BF3:; return;
label_9BF4:; return;
label_9BF5:; return;
label_9BF7:; return;
label_9BF9:; return;
label_9BFA:; return;
label_9BFB:; return;
label_9BFC:; return;
label_9BFD:; return;
label_9BFE:; return;
label_9C00:; return;
label_9C07:; return;
label_9C09:; return;
label_9C0B:; return;
label_9C0D:; return;
label_9C0F:; return;
label_9C11:; return;
label_9C13:; return;
label_9C15:; return;
label_9C17:; return;
label_9C19:; return;
label_9C1B:; return;
label_9C1D:; return;
label_9C1F:; return;
label_9C21:; return;
label_9C23:; return;
label_9C25:; return;
label_9C26:; return;
label_9C28:; return;
label_9C29:; return;
label_9C2B:; return;
label_9C2D:; return;
label_9C2F:; return;
label_9C31:; return;
label_9C33:; return;
label_9C35:; return;
label_9C37:; return;
label_9C39:; return;
label_9C3A:; return;
label_9C3D:; return;
label_9C40:; return;
label_9C41:; return;
label_9C43:; return;
label_9C45:; return;
label_9C47:; return;
label_9C49:; return;
label_9C4B:; return;
label_9C4D:; return;
label_9C4F:; return;
label_9C51:; return;
label_9C53:; return;
label_9C55:; return;
label_9C58:; return;
label_9C5B:; return;
label_9C5D:; return;
label_9C5F:; return;
label_9C61:; return;
label_9C63:; return;
label_9C65:; return;
label_9C67:; return;
label_9C69:; return;
label_9C6B:; return;
label_9C6D:; return;
label_9C6E:; return;
label_9C6F:; return;
label_9C71:; return;
label_9C73:; return;
label_9C75:; return;
label_9C76:; return;
label_9C79:; return;
label_9C7B:; return;
label_9C7D:; return;
label_9C7F:; return;
label_9C81:; return;
label_9C83:; return;
label_9C85:; return;
label_9C87:; return;
label_9C89:; return;
label_9C8B:; return;
label_9C8D:; return;
label_9C8F:; return;
label_9C92:; return;
label_9C94:; return;
label_9C96:; return;
label_9C99:; return;
label_9C9B:; return;
label_9C9D:; return;
label_9C9F:; return;
label_9CA1:; return;
label_9CA3:; return;
label_9CA5:; return;
label_9CA7:; return;
label_9CA9:; return;
label_9CAB:; return;
label_9CAD:; return;
label_9CAE:; return;
label_9CAF:; return;
label_9CB1:; return;
label_9CB3:; return;
label_9CB5:; return;
label_9CB7:; return;
label_9CB9:; return;
label_9CBB:; return;
label_9CBD:; return;
label_9CBF:; return;
label_9CC1:; return;
label_9CC3:; return;
label_9CC5:; return;
label_9CC7:; return;
label_9CC9:; return;
label_9CCB:; return;
label_9CCD:; return;
label_9CCF:; return;
label_9CD1:; return;
label_9CD3:; return;
label_9CD5:; return;
label_9CD7:; return;
label_9CD8:; return;
label_9CDA:; return;
label_9CDD:; return;
label_9CDF:; return;
label_9CE1:; return;
label_9CE3:; return;
label_9CE5:; return;
label_9CE7:; return;
label_9CE9:; return;
label_9CEB:; return;
label_9CED:; return;
label_9CEF:; return;
label_9CF1:; return;
label_9CF3:; return;
label_9CF5:; return;
label_9CF7:; return;
label_9CF9:; return;
label_9CFB:; return;
label_9CFD:; return;
label_9CFF:; return;
label_9D01:; return;
label_9D03:; return;
label_9D05:; return;
label_9D07:; return;
label_9D09:; return;
label_9D0B:; return;
label_9D0D:; return;
label_9D0F:; return;
label_9D11:; return;
label_9D13:; return;
label_9D15:; return;
label_9D17:; return;
label_9D19:; return;
label_9D1B:; return;
label_9D1D:; return;
label_9D20:; return;
label_9D23:; return;
label_9D25:; return;
label_9D27:; return;
label_9D29:; return;
label_9D2B:; return;
label_9D2D:; return;
label_9D2F:; return;
label_9D31:; return;
label_9D32:; return;
label_9D34:; return;
label_9D36:; return;
label_9D37:; return;
label_9D39:; return;
label_9D3A:; return;
label_9D3C:; return;
label_9D3E:; return;
label_9D41:; return;
label_9D43:; return;
label_9D45:; return;
label_9D47:; return;
label_9D49:; return;
label_9D4B:; return;
label_9D4D:; return;
label_9D4F:; return;
label_9D51:; return;
label_9D53:; return;
label_9D55:; return;
label_9D57:; return;
label_9D59:; return;
label_9D5B:; return;
label_9D5D:; return;
label_9D5F:; return;
label_9D61:; return;
label_9D63:; return;
label_9D65:; return;
label_9D67:; return;
label_9D69:; return;
label_9D6B:; return;
label_9D6D:; return;
label_9D6F:; return;
label_9D71:; return;
label_9D73:; return;
label_9D75:; return;
label_9D77:; return;
label_9D79:; return;
label_9D7B:; return;
label_9D7D:; return;
label_9D7F:; return;
label_9D81:; return;
label_9D83:; return;
label_9D84:; return;
label_9D86:; return;
label_9D89:; return;
label_9D8B:; return;
label_9D8D:; return;
label_9D90:; return;
label_9D92:; return;
label_9D95:; return;
label_9D97:; return;
label_9D99:; return;
label_9D9B:; return;
label_9D9D:; return;
label_9D9F:; return;
label_9DA1:; return;
label_9DA3:; return;
label_9DA5:; return;
label_9DA7:; return;
label_9DA9:; return;
label_9DAB:; return;
label_9DAD:; return;
label_9DAF:; return;
label_9DB1:; return;
label_9DB3:; return;
label_9DB4:; return;
label_9DB6:; return;
label_9DB8:; return;
label_9DBA:; return;
label_9DBB:; return;
label_9DBD:; return;
label_9DBF:; return;
label_9DC1:; return;
label_9DC3:; return;
label_9DC5:; return;
label_9DC7:; return;
label_9DC9:; return;
label_9DCB:; return;
label_9DCD:; return;
label_9DCF:; return;
label_9DD1:; return;
label_9DD3:; return;
label_9DD5:; return;
label_9DD7:; return;
label_9DD9:; return;
label_9DDB:; return;
label_9DDD:; return;
label_9DDF:; return;
label_9DE1:; return;
label_9DE3:; return;
label_9DE5:; return;
label_9DE6:; return;
label_9DE9:; return;
label_9DEB:; return;
label_9DED:; return;
label_9DEE:; return;
label_9DF1:; return;
label_9DF3:; return;
label_9DF6:; return;
label_9DF9:; return;
label_9DFB:; return;
label_9DFD:; return;
label_9DFF:; return;
label_9E01:; return;
label_9E02:; return;
label_9E05:; return;
label_9E07:; return;
label_9E09:; return;
label_9E0B:; return;
label_9E0D:; return;
label_9E0F:; return;
label_9E11:; return;
label_9E13:; return;
label_9E15:; return;
label_9E17:; return;
label_9E19:; return;
label_9E1B:; return;
label_9E1D:; return;
label_9E1F:; return;
label_9E21:; return;
label_9E23:; return;
label_9E25:; return;
label_9E27:; return;
label_9E28:; return;
label_9E2A:; return;
label_9E2C:; return;
label_9E2F:; return;
label_9E31:; return;
label_9E33:; return;
label_9E34:; return;
label_9E36:; return;
label_9E37:; return;
label_9E39:; return;
label_9E3A:; return;
label_9E3D:; return;
label_9E40:; return;
label_9E42:; return;
label_9E45:; return;
label_9E47:; return;
label_9E49:; return;
label_9E4B:; return;
label_9E4D:; return;
label_9E4F:; return;
label_9E51:; return;
label_9E53:; return;
label_9E55:; return;
label_9E57:; return;
label_9E59:; return;
label_9E5B:; return;
label_9E5D:; return;
label_9E5F:; return;
label_9E61:; return;
label_9E62:; return;
label_9E65:; return;
label_9E66:; return;
label_9E69:; return;
label_9E6B:; return;
label_9E6D:; return;
label_9E6F:; return;
label_9E71:; return;
label_9E73:; return;
label_9E75:; return;
label_9E77:; return;
label_9E79:; return;
label_9E7A:; return;
label_9E7D:; return;
label_9E7F:; return;
label_9E81:; return;
label_9E83:; return;
label_9E85:; return;
label_9E87:; return;
label_9E89:; return;
label_9E8B:; return;
label_9E8D:; return;
label_9E8F:; return;
label_9E91:; return;
label_9E93:; return;
label_9E95:; return;
label_9E97:; return;
label_9E99:; return;
label_9E9B:; return;
label_9E9D:; return;
label_9E9F:; return;
label_9EA1:; return;
label_9EA3:; return;
label_9EA5:; return;
label_9EA7:; return;
label_9EA9:; return;
label_9EAA:; return;
label_9EAD:; return;
label_9EAE:; return;
label_9EAF:; return;
label_9EB1:; return;
label_9EB3:; return;
label_9EB4:; return;
label_9EB7:; return;
label_9EB9:; return;
label_9EBB:; return;
label_9EBD:; return;
label_9EBF:; return;
label_9EC1:; return;
label_9EC3:; return;
label_9EC4:; return;
label_9EC7:; return;
label_9EC9:; return;
label_9ECB:; return;
label_9ECD:; return;
label_9ECF:; return;
label_9ED1:; return;
label_9ED3:; return;
label_9ED5:; return;
label_9ED7:; return;
label_9ED9:; return;
label_9EDB:; return;
label_9EDD:; return;
label_9EDF:; return;
label_9EE1:; return;
label_9EE3:; return;
label_9EE5:; return;
label_9EE7:; return;
label_9EE9:; return;
label_9EEB:; return;
label_9EED:; return;
label_9EEF:; return;
label_9EF1:; return;
label_9EF3:; return;
label_9EF5:; return;
label_9EF7:; return;
label_9EF9:; return;
label_9EFB:; return;
label_9EFD:; return;
label_9EFF:; return;
label_9F01:; return;
label_9F03:; return;
label_9F05:; return;
label_9F07:; return;
label_9F09:; return;
label_9F0B:; return;
label_9F0D:; return;
label_9F0F:; return;
label_9F12:; return;
label_9F14:; return;
label_9F16:; return;
label_9F19:; return;
label_9F1B:; return;
label_9F1D:; return;
label_9F1F:; return;
label_9F21:; return;
label_9F23:; return;
label_9F25:; return;
label_9F27:; return;
label_9F29:; return;
label_9F2B:; return;
label_9F2D:; return;
label_9F2E:; return;
label_9F30:; return;
label_9F33:; return;
label_9F35:; return;
label_9F37:; return;
label_9F39:; return;
label_9F3B:; return;
label_9F3D:; return;
label_9F3F:; return;
label_9F41:; return;
label_9F43:; return;
label_9F45:; return;
label_9F47:; return;
label_9F49:; return;
label_9F4B:; return;
label_9F4D:; return;
label_9F4F:; return;
label_9F51:; return;
label_9F53:; return;
label_9F55:; return;
label_9F57:; return;
label_9F59:; return;
label_9F5B:; return;
label_9F5D:; return;
label_9F5F:; return;
label_9F61:; return;
label_9F64:; return;
label_9F67:; return;
label_9F69:; return;
label_9F6B:; return;
label_9F6D:; return;
label_9F6E:; return;
label_9F6F:; return;
label_9F70:; return;
label_9F73:; return;
label_9F75:; return;
label_9F77:; return;
label_9F79:; return;
label_9F7B:; return;
label_9F7D:; return;
label_9F7F:; return;
label_9F81:; return;
label_9F83:; return;
label_9F85:; return;
label_9F87:; return;
label_9F89:; return;
label_9F8B:; return;
label_9F8D:; return;
label_9F8F:; return;
label_9F91:; return;
label_9F93:; return;
label_9F95:; return;
label_9F97:; return;
label_9F99:; return;
label_9F9B:; return;
label_9F9D:; return;
label_9F9F:; return;
label_9FA1:; return;
label_9FA3:; return;
label_9FA5:; return;
label_9FA7:; return;
label_9FA9:; return;
label_9FAB:; return;
label_9FAD:; return;
label_9FAE:; return;
label_9FAF:; return;
label_9FB1:; return;
label_9FB3:; return;
label_9FB5:; return;
label_9FB7:; return;
label_9FB9:; return;
label_9FBB:; return;
label_9FBD:; return;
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
label_9FD3:; return;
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
label_9FE9:; return;
label_9FEB:; return;
label_9FED:; return;
label_9FEF:; return;
label_9FF1:; return;
label_9FF3:; return;
label_9FF5:; return;
label_9FF7:; return;
label_9FF9:; return;
label_9FFB:; return;
label_9FFD:; return;
label_9FFF:; return;
label_A001:; return;
label_A003:; return;
label_A005:; return;
label_A008:; return;
label_A00B:; return;
label_A00E:; return;
label_A010:; return;
label_A012:; return;
label_A015:; return;
label_A017:; return;
label_A01A:; return;
label_A01C:; return;
label_A01E:; return;
label_A01F:; return;
label_A022:; return;
label_A024:; return;
label_A026:; return;
label_A028:; return;
label_A029:; return;
label_A02A:; return;
label_A02D:; return;
label_A02F:; return;
label_A031:; return;
label_A034:; return;
label_A037:; return;
label_A039:; return;
label_A03B:; return;
label_A03D:; return;
label_A03F:; return;
label_A042:; return;
label_A045:; return;
label_A048:; return;
label_A04B:; return;
label_A04E:; return;
label_A050:; return;
label_A052:; return;
label_A055:; return;
label_A058:; return;
label_A05A:; return;
label_A05C:; return;
label_A05F:; return;
label_A062:; return;
label_A064:; return;
label_A066:; return;
label_A069:; return;
label_A06C:; return;
label_A06E:; return;
label_A070:; return;
label_A073:; return;
label_A076:; return;
label_A078:; return;
label_A07A:; return;
label_A07D:; return;
label_A080:; return;
label_A082:; return;
label_A084:; return;
label_A087:; return;
label_A08A:; return;
label_A08C:; return;
label_A08E:; return;
label_A091:; return;
label_A094:; return;
label_A096:; return;
label_A098:; return;
label_A09B:; return;
label_A09E:; return;
label_A0A0:; return;
label_A0A2:; return;
label_A0A5:; return;
label_A0A8:; return;
label_A0AA:; return;
label_A0AC:; return;
label_A0AF:; return;
label_A0B2:; return;
label_A0B5:; return;
label_A0B6:; return;
label_A0B7:; return;
label_A0B9:; return;
label_A0BC:; return;
label_A0BD:; return;
label_A0BE:; return;
label_A0C1:; return;
label_A0C2:; return;
label_A0C3:; return;
label_A0C5:; return;
label_A0C7:; return;
label_A0C9:; return;
label_A0CB:; return;
label_A0CD:; return;
label_A0D0:; return;
label_A0D1:; return;
label_A0D3:; return;
label_A0D5:; return;
label_A0D7:; return;
label_A0D8:; return;
label_A0DA:; return;
label_A0DC:; return;
label_A0DE:; return;
label_A0E0:; return;
label_A0E2:; return;
label_A0E4:; return;
label_A0E7:; return;
label_A0E9:; return;
label_A0EB:; return;
label_A0ED:; return;
label_A0EF:; return;
label_A0F1:; return;
label_A0F3:; return;
label_A0F5:; return;
label_A0F7:; return;
label_A0F8:; return;
label_A0FA:; return;
label_A0FC:; return;
label_A0FE:; return;
label_A100:; return;
label_A102:; return;
label_A104:; return;
label_A106:; return;
label_A108:; return;
label_A10B:; return;
label_A10D:; return;
label_A10F:; return;
label_A111:; return;
label_A113:; return;
label_A116:; return;
label_A117:; return;
label_A11A:; return;
label_A11B:; return;
label_A11E:; return;
label_A11F:; return;
label_A122:; return;
label_A124:; return;
label_A126:; return;
label_A129:; return;
label_A12B:; return;
label_A12D:; return;
label_A12F:; return;
label_A131:; return;
label_A134:; return;
label_A136:; return;
label_A139:; return;
label_A13B:; return;
label_A13D:; return;
label_A13F:; return;
label_A141:; return;
label_A144:; return;
label_A146:; return;
label_A148:; return;
label_A14A:; return;
label_A14C:; return;
label_A14F:; return;
label_A150:; return;
label_A152:; return;
label_A154:; return;
label_A157:; return;
label_A15A:; return;
label_A15C:; return;
label_A15E:; return;
label_A160:; return;
label_A162:; return;
label_A164:; return;
label_A167:; return;
label_A16A:; return;
label_A16C:; return;
label_A16E:; return;
label_A171:; return;
label_A174:; return;
label_A176:; return;
label_A178:; return;
label_A17B:; return;
label_A17E:; return;
label_A180:; return;
label_A182:; return;
label_A185:; return;
label_A188:; return;
label_A18A:; return;
label_A18C:; return;
label_A18F:; return;
label_A192:; return;
label_A194:; return;
label_A196:; return;
label_A199:; return;
label_A19C:; return;
label_A19E:; return;
label_A1A0:; return;
label_A1A3:; return;
label_A1A6:; return;
label_A1A8:; return;
label_A1AA:; return;
label_A1AD:; return;
label_A1B0:; return;
label_A1B2:; return;
label_A1B4:; return;
label_A1B7:; return;
label_A1BA:; return;
label_A1BC:; return;
label_A1BE:; return;
label_A1C1:; return;
label_A1C4:; return;
label_A1C6:; return;
label_A1C8:; return;
label_A1CB:; return;
label_A1CE:; return;
label_A1D0:; return;
label_A1D2:; return;
label_A1D5:; return;
label_A1D8:; return;
label_A1DA:; return;
label_A1DC:; return;
label_A1DF:; return;
label_A1E2:; return;
label_A1E4:; return;
label_A1E6:; return;
label_A1E9:; return;
label_A1EC:; return;
label_A1EE:; return;
label_A1F1:; return;
label_A1F2:; return;
label_A1F5:; return;
label_A1F7:; return;
label_A1F9:; return;
label_A1FB:; return;
label_A1FC:; return;
label_A1FE:; return;
label_A200:; return;
label_A202:; return;
label_A203:; return;
label_A206:; return;
label_A209:; return;
label_A20B:; return;
label_A20D:; return;
label_A20F:; return;
label_A212:; return;
label_A214:; return;
label_A216:; return;
label_A219:; return;
label_A21C:; return;
label_A21E:; return;
label_A220:; return;
label_A223:; return;
label_A226:; return;
label_A228:; return;
label_A22A:; return;
label_A22D:; return;
label_A230:; return;
label_A232:; return;
label_A234:; return;
label_A237:; return;
label_A23A:; return;
label_A23C:; return;
label_A23E:; return;
label_A241:; return;
label_A244:; return;
label_A246:; return;
label_A248:; return;
label_A24B:; return;
label_A24E:; return;
label_A250:; return;
label_A252:; return;
label_A255:; return;
label_A258:; return;
label_A25A:; return;
label_A25C:; return;
label_A25F:; return;
label_A262:; return;
label_A264:; return;
label_A266:; return;
label_A269:; return;
label_A26C:; return;
label_A26E:; return;
label_A270:; return;
label_A273:; return;
label_A276:; return;
label_A278:; return;
label_A27A:; return;
label_A27D:; return;
label_A280:; return;
label_A282:; return;
label_A284:; return;
label_A287:; return;
label_A28A:; return;
label_A28C:; return;
label_A28E:; return;
label_A291:; return;
label_A294:; return;
label_A296:; return;
label_A298:; return;
label_A29A:; return;
label_A29D:; return;
label_A2A0:; return;
label_A2A2:; return;
label_A2A5:; return;
label_A2A6:; return;
label_A2A9:; return;
label_A2AB:; return;
label_A2AD:; return;
label_A2B0:; return;
label_A2B3:; return;
label_A2B4:; return;
label_A2B6:; return;
label_A2B8:; return;
label_A2BB:; return;
label_A2BE:; return;
label_A2C0:; return;
label_A2C2:; return;
label_A2C4:; return;
label_A2C5:; return;
label_A2C8:; return;
label_A2C9:; return;
label_A2CB:; return;
label_A2CD:; return;
label_A2D0:; return;
label_A2D3:; return;
label_A2D5:; return;
label_A2D7:; return;
label_A2DA:; return;
label_A2DD:; return;
label_A2DF:; return;
label_A2E1:; return;
label_A2E4:; return;
label_A2E5:; return;
label_A2E8:; return;
label_A2EA:; return;
label_A2EC:; return;
label_A2EF:; return;
label_A2F2:; return;
label_A2F4:; return;
label_A2F5:; return;
label_A2F7:; return;
label_A2F9:; return;
label_A2FC:; return;
label_A2FF:; return;
label_A300:; return;
label_A302:; return;
label_A303:; return;
label_A305:; return;
label_A307:; return;
label_A309:; return;
label_A30C:; return;
label_A30F:; return;
label_A311:; return;
label_A313:; return;
label_A316:; return;
label_A318:; return;
label_A31B:; return;
label_A31E:; return;
label_A321:; return;
label_A324:; return;
label_A327:; return;
label_A32A:; return;
label_A32D:; return;
label_A32F:; return;
label_A331:; return;
label_A334:; return;
label_A337:; return;
label_A339:; return;
label_A33B:; return;
label_A33E:; return;
label_A341:; return;
label_A343:; return;
label_A345:; return;
label_A348:; return;
label_A34B:; return;
label_A34D:; return;
label_A34F:; return;
label_A350:; return;
label_A351:; return;
label_A354:; return;
label_A355:; return;
label_A357:; return;
label_A359:; return;
label_A35C:; return;
label_A35F:; return;
label_A361:; return;
label_A363:; return;
label_A366:; return;
label_A369:; return;
label_A36B:; return;
label_A36D:; return;
label_A370:; return;
label_A373:; return;
label_A375:; return;
label_A377:; return;
label_A37A:; return;
label_A37D:; return;
label_A380:; return;
label_A383:; return;
label_A386:; return;
label_A389:; return;
label_A38B:; return;
label_A38C:; return;
label_A38E:; return;
label_A391:; return;
label_A394:; return;
label_A395:; return;
label_A397:; return;
label_A398:; return;
label_A39B:; return;
label_A39D:; return;
label_A3A0:; return;
label_A3A2:; return;
label_A3A5:; return;
label_A3A6:; return;
label_A3A8:; return;
label_A3AB:; return;
label_A3AD:; return;
label_A3AF:; return;
label_A3B2:; return;
label_A3B4:; return;
label_A3B6:; return;
label_A3B8:; return;
label_A3BA:; return;
label_A3BC:; return;
label_A3BE:; return;
label_A3C0:; return;
label_A3C2:; return;
label_A3C4:; return;
label_A3C6:; return;
label_A3C8:; return;
label_A3C9:; return;
label_A3CB:; return;
}

void func_9393_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9393_b11");
#endif
    func_9393_b11_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_940A_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_940A_b11");
#endif
    func_9393_b11_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_959F_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_959F_b11");
#endif
    func_9393_b11_body(2);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_95BD_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_95BD_b11");
#endif
    func_9393_b11_body(3);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_9499_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9499_b11");
#endif
    func_9393_b11_body(4);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_9536_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9536_b11");
#endif
    func_9393_b11_body(5);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_95B9_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_95B9_b11");
#endif
    func_9393_b11_body(6);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8AFB_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8AFB_b11");
#endif
label_8AFB:;
    /* $8AFB: 0E */ nes_instruction_boundary(0x8AFB, 6); { uint16_t a=0x9DAB; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8AFE:;
    /* $8AFE: 04 */ nes_instruction_boundary(0x8AFE, 3); (void)nes_read(0x61); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8B00:;
    /* $8B00: B9 */ nes_instruction_boundary(0x8B00, 4); g_cpu.A = nes_read((0xAB22 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8B03:;
    /* $8B03: 9D */ nes_instruction_boundary(0x8B03, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8B06:;
    /* $8B06: 98 */ nes_instruction_boundary(0x8B06, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_8B07:;
    /* $8B07: 18 */ nes_instruction_boundary(0x8B07, 2); g_cpu.C = 0;
label_8B08:;
    /* $8B08: 69 */ nes_instruction_boundary(0x8B08, 2); { uint16_t r = g_cpu.A + 0x0A + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x0A); g_cpu.A=r&0xFF; }
label_8B0A:;
    /* $8B0A: 9D */ nes_instruction_boundary(0x8B0A, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8B0D:;
    /* $8B0D: 60 */ nes_instruction_boundary(0x8B0D, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A648_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A648_b11");
#endif
label_A648:;
    /* $A648: 8C */ nes_instruction_boundary(0xA648, 4); nes_write(0x8020, g_cpu.Y);
label_A64B:;
    /* $A64B: 89 */ nes_instruction_boundary(0xA64B, 2); /* NOP */
label_A64D:;
    /* $A64D: 05 */ nes_instruction_boundary(0xA64D, 3); g_cpu.A |= nes_read(0xA2); FLAG_NZ(g_cpu.A);
label_A64F:;
    /* $A64F: 88 */ nes_instruction_boundary(0xA64F, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A650:;
    /* $A650: 4C */ nes_instruction_boundary(0xA650, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
}

void func_B565_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B565_b11");
#endif
label_B565:;
    /* $B565: 20 */ nes_instruction_boundary(0xB565, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1567); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x904A, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB565, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B568:;
    /* $B568: 20 */ nes_instruction_boundary(0xB568, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x156A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x894D, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB568, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B56B:;
    /* $B56B: 90 */ nes_instruction_boundary(0xB56B, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B572; }
label_B56D:;
    /* $B56D: A2 */ nes_instruction_boundary(0xB56D, 2); g_cpu.X = 0xAA; FLAG_NZ(g_cpu.X);
label_B56F:;
    /* $B56F: 4C */ nes_instruction_boundary(0xB56F, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_B572:;
    /* $B572: 20 */ nes_instruction_boundary(0xB572, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1574); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB572, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B575:;
    /* $B575: 90 */ nes_instruction_boundary(0xB575, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B57C; }
label_B577:;
    /* $B577: A2 */ nes_instruction_boundary(0xB577, 2); g_cpu.X = 0xAD; FLAG_NZ(g_cpu.X);
label_B579:;
    /* $B579: 4C */ nes_instruction_boundary(0xB579, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_B57C:;
    /* $B57C: 20 */ nes_instruction_boundary(0xB57C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x157E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB57C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B57F:;
    /* $B57F: 90 */ nes_instruction_boundary(0xB57F, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B586; }
label_B581:;
    /* $B581: A2 */ nes_instruction_boundary(0xB581, 2); g_cpu.X = 0xAB; FLAG_NZ(g_cpu.X);
label_B583:;
    /* $B583: 4C */ nes_instruction_boundary(0xB583, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_B586:;
    /* $B586: 20 */ nes_instruction_boundary(0xB586, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1588); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB586, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B589:;
    /* $B589: 90 */ nes_instruction_boundary(0xB589, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B590; }
label_B58B:;
    /* $B58B: A2 */ nes_instruction_boundary(0xB58B, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_B58D:;
    /* $B58D: 4C */ nes_instruction_boundary(0xB58D, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_B590:;
    /* $B590: 4C */ nes_instruction_boundary(0xB590, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 11); return;
}

void func_8D5B_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8D5B_b11");
#endif
label_8D5B:;
    /* $8D5B: 06 */ nes_instruction_boundary(0x8D5B, 5); { uint16_t a=0x01; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8D5D:;
    /* $8D5D: 61 */ nes_instruction_boundary(0x8D5D, 6); { uint8_t m=nes_read(nes_read16zp((0x08 + g_cpu.X) & 0xFF)); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8D5F:;
    /* $8D5F: 60 */ nes_instruction_boundary(0x8D5F, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AA95_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AA95_b11");
#endif
label_AA95:;
    /* $AA95: AA */ nes_instruction_boundary(0xAA95, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_AA96:;
    /* $AA96: B8 */ nes_instruction_boundary(0xAA96, 2); g_cpu.V = 0;
label_AA97:;
    /* $AA97: AA */ nes_instruction_boundary(0xAA97, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_AA98:;
    /* $AA98: A2 */ nes_instruction_boundary(0xAA98, 2); g_cpu.X = 0xAA; FLAG_NZ(g_cpu.X);
label_AA9A:;
    /* $AA9A: A2 */ nes_instruction_boundary(0xAA9A, 2); g_cpu.X = 0xAA; FLAG_NZ(g_cpu.X);
label_AA9C:;
    /* $AA9C: A2 */ nes_instruction_boundary(0xAA9C, 2); g_cpu.X = 0xAA; FLAG_NZ(g_cpu.X);
label_AA9E:;
    /* $AA9E: AD */ nes_instruction_boundary(0xAA9E, 4); g_cpu.A = nes_read(0xB8AA); FLAG_NZ(g_cpu.A);
label_AAA1:;
    /* $AAA1: AA */ nes_instruction_boundary(0xAAA1, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_AAA2:;
    /* $AAA2: DA */ nes_instruction_boundary(0xAAA2, 2); /* NOP */
label_AAA3:;
    /* $AAA3: DC */ nes_instruction_boundary(0xAAA3, 4); (void)nes_read((0x108F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AAA6:;
    /* $AAA6: 98 */ nes_instruction_boundary(0xAAA6, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_AAA7:;
    /* $AAA7: 9A */ nes_instruction_boundary(0xAAA7, 2); g_cpu.S = g_cpu.X;
label_AAA8:;
    /* $AAA8: A8 */ nes_instruction_boundary(0xAAA8, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_AAA9:;
    /* $AAA9: AA */ nes_instruction_boundary(0xAAA9, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_AAAA:;
    /* $AAAA: 17 */ nes_instruction_boundary(0xAAAA, 6); { uint16_t a=(0xA6 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AAAC:;
    /* $AAAC: AA */ nes_instruction_boundary(0xAAAC, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_AAAD:;
    /* $AAAD: D6 */ nes_instruction_boundary(0xAAAD, 6); { uint16_t a=(0xDC + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AAAF:;
    /* $AAAF: 8F */ nes_instruction_boundary(0xAAAF, 4); nes_write(0x9616, g_cpu.A & g_cpu.X); /* SAX */
label_AAB2:;
    /* $AAB2: 96 */ nes_instruction_boundary(0xAAB2, 4); nes_write((0xA6 + g_cpu.Y) & 0xFF, g_cpu.X);
label_AAB4:;
    /* $AAB4: A6 */ nes_instruction_boundary(0xAAB4, 3); g_cpu.X = nes_read(0x17); FLAG_NZ(g_cpu.X);
label_AAB6:;
    /* $AAB6: B1 */ nes_instruction_boundary(0xAAB6, 5); g_cpu.A = nes_read((nes_read16zp(0xAA) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AAB8:;
    /* $AAB8: D0 */ nes_instruction_boundary(0xAAB8, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xAA96, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_AA96;
    }
label_AABA:;
    /* $AABA: 8F */ nes_instruction_boundary(0xAABA, 4); nes_write(0x091C, g_cpu.A & g_cpu.X); /* SAX */
label_AABD:;
    /* $AABD: 20 */ nes_instruction_boundary(0xAABD, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0ABF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAABD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AAC0:;
    /* $AAC0: 20 */ nes_instruction_boundary(0xAAC0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AC2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x98C3, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAAC0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AAC3:;
    /* $AAC3: 20 */ nes_instruction_boundary(0xAAC3, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AC5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9899, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAAC3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AAC6:;
    /* $AAC6: 98 */ nes_instruction_boundary(0xAAC6, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_AAC7:;
    /* $AAC7: 18 */ nes_instruction_boundary(0xAAC7, 2); g_cpu.C = 0;
label_AAC8:;
    /* $AAC8: 69 */ nes_instruction_boundary(0xAAC8, 2); { uint16_t r = g_cpu.A + 0x0E + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x0E); g_cpu.A=r&0xFF; }
label_AACA:;
    /* $AACA: A8 */ nes_instruction_boundary(0xAACA, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_AACB:;
    /* $AACB: A5 */ nes_instruction_boundary(0xAACB, 3); g_cpu.A = nes_read(0xE6); FLAG_NZ(g_cpu.A);
label_AACD:;
    /* $AACD: 3D */ nes_instruction_boundary(0xAACD, 4); g_cpu.A &= nes_read((0x8000 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AAD0:;
    /* $AAD0: 20 */ nes_instruction_boundary(0xAAD0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AD2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8597, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAAD0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AAD3:;
    /* $AAD3: 20 */ nes_instruction_boundary(0xAAD3, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AD5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAAD3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AAD6:;
    /* $AAD6: 20 */ nes_instruction_boundary(0xAAD6, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AD8); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BFA, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAAD6, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AAD9:;
    /* $AAD9: 90 */ nes_instruction_boundary(0xAAD9, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AAE0; }
label_AADB:;
    /* $AADB: A2 */ nes_instruction_boundary(0xAADB, 2); g_cpu.X = 0x93; FLAG_NZ(g_cpu.X);
label_AADD:;
    /* $AADD: 4C */ nes_instruction_boundary(0xAADD, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_AAE0:;
    /* $AAE0: 20 */ nes_instruction_boundary(0xAAE0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AE2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B4E, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAAE0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AAE3:;
    /* $AAE3: 90 */ nes_instruction_boundary(0xAAE3, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AAEA; }
label_AAE5:;
    /* $AAE5: A2 */ nes_instruction_boundary(0xAAE5, 2); g_cpu.X = 0x95; FLAG_NZ(g_cpu.X);
label_AAE7:;
    /* $AAE7: 4C */ nes_instruction_boundary(0xAAE7, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_AAEA:;
    /* $AAEA: 20 */ nes_instruction_boundary(0xAAEA, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AEC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A6C, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAAEA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AAED:;
    /* $AAED: 90 */ nes_instruction_boundary(0xAAED, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AAF4; }
label_AAEF:;
    /* $AAEF: A2 */ nes_instruction_boundary(0xAAEF, 2); g_cpu.X = 0x93; FLAG_NZ(g_cpu.X);
label_AAF1:;
    /* $AAF1: 4C */ nes_instruction_boundary(0xAAF1, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_AAF4:;
    /* $AAF4: 20 */ nes_instruction_boundary(0xAAF4, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AF6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAAF4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AAF7:;
    /* $AAF7: 90 */ nes_instruction_boundary(0xAAF7, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AAFE; }
label_AAF9:;
    /* $AAF9: A2 */ nes_instruction_boundary(0xAAF9, 2); g_cpu.X = 0x8C; FLAG_NZ(g_cpu.X);
label_AAFB:;
    /* $AAFB: 4C */ nes_instruction_boundary(0xAAFB, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_AAFE:;
    /* $AAFE: 20 */ nes_instruction_boundary(0xAAFE, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B00); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89F7, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAAFE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AB01:;
    /* $AB01: 90 */ nes_instruction_boundary(0xAB01, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AB08; }
label_AB03:;
    /* $AB03: A2 */ nes_instruction_boundary(0xAB03, 2); g_cpu.X = 0x95; FLAG_NZ(g_cpu.X);
label_AB05:;
    /* $AB05: 4C */ nes_instruction_boundary(0xAB05, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_AB08:;
    /* $AB08: 20 */ nes_instruction_boundary(0xAB08, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B0A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAB08, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AB0B:;
    /* $AB0B: 90 */ nes_instruction_boundary(0xAB0B, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AB12; }
label_AB0D:;
    /* $AB0D: A2 */ nes_instruction_boundary(0xAB0D, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_AB0F:;
    /* $AB0F: 4C */ nes_instruction_boundary(0xAB0F, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_AB12:;
    /* $AB12: 20 */ nes_instruction_boundary(0xAB12, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B14); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A5D, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAB12, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AB15:;
    /* $AB15: 90 */ nes_instruction_boundary(0xAB15, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AB1C; }
label_AB17:;
    /* $AB17: A2 */ nes_instruction_boundary(0xAB17, 2); g_cpu.X = 0x94; FLAG_NZ(g_cpu.X);
label_AB19:;
    /* $AB19: 4C */ nes_instruction_boundary(0xAB19, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_AB1C:;
    /* $AB1C: 20 */ nes_instruction_boundary(0xAB1C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B1E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89E6, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAB1C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AB1F:;
    /* $AB1F: 90 */ nes_instruction_boundary(0xAB1F, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AB26; }
label_AB21:;
    /* $AB21: A2 */ nes_instruction_boundary(0xAB21, 2); g_cpu.X = 0x96; FLAG_NZ(g_cpu.X);
label_AB23:;
    /* $AB23: 4C */ nes_instruction_boundary(0xAB23, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_AB26:;
    /* $AB26: 20 */ nes_instruction_boundary(0xAB26, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B28); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8957, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAB26, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AB29:;
    /* $AB29: 90 */ nes_instruction_boundary(0xAB29, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AB30; }
label_AB2B:;
    /* $AB2B: A2 */ nes_instruction_boundary(0xAB2B, 2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_AB2D:;
    /* $AB2D: 4C */ nes_instruction_boundary(0xAB2D, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_AB30:;
    /* $AB30: 4C */ nes_instruction_boundary(0xAB30, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 11); return;
}

void func_AA55_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AA55_b11");
#endif
label_AA55:;
    /* $AA55: 90 */ nes_instruction_boundary(0xAA55, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AA5C; }
label_AA57:;
    /* $AA57: A2 */ nes_instruction_boundary(0xAA57, 2); g_cpu.X = 0x95; FLAG_NZ(g_cpu.X);
label_AA59:;
    /* $AA59: 4C */ nes_instruction_boundary(0xAA59, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_AA5C:;
    /* $AA5C: 20 */ nes_instruction_boundary(0xAA5C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A5E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B1A, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAA5C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AA5F:;
    /* $AA5F: 90 */ nes_instruction_boundary(0xAA5F, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AA66; }
label_AA61:;
    /* $AA61: A2 */ nes_instruction_boundary(0xAA61, 2); g_cpu.X = 0x94; FLAG_NZ(g_cpu.X);
label_AA63:;
    /* $AA63: 4C */ nes_instruction_boundary(0xAA63, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_AA66:;
    /* $AA66: 20 */ nes_instruction_boundary(0xAA66, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A68); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAA66, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AA69:;
    /* $AA69: 90 */ nes_instruction_boundary(0xAA69, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AA70; }
label_AA6B:;
    /* $AA6B: A2 */ nes_instruction_boundary(0xAA6B, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_AA6D:;
    /* $AA6D: 4C */ nes_instruction_boundary(0xAA6D, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_AA70:;
    /* $AA70: 20 */ nes_instruction_boundary(0xAA70, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A72); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8957, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAA70, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AA73:;
    /* $AA73: 90 */ nes_instruction_boundary(0xAA73, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AA7A; }
label_AA75:;
    /* $AA75: A2 */ nes_instruction_boundary(0xAA75, 2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_AA77:;
    /* $AA77: 4C */ nes_instruction_boundary(0xAA77, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_AA7A:;
    /* $AA7A: 4C */ nes_instruction_boundary(0xAA7A, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 11); return;
}

void func_AA96_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AA96_b11");
#endif
label_AA96:;
    /* $AA96: B8 */ nes_instruction_boundary(0xAA96, 2); g_cpu.V = 0;
label_AA97:;
    /* $AA97: AA */ nes_instruction_boundary(0xAA97, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_AA98:;
    /* $AA98: A2 */ nes_instruction_boundary(0xAA98, 2); g_cpu.X = 0xAA; FLAG_NZ(g_cpu.X);
label_AA9A:;
    /* $AA9A: A2 */ nes_instruction_boundary(0xAA9A, 2); g_cpu.X = 0xAA; FLAG_NZ(g_cpu.X);
label_AA9C:;
    /* $AA9C: A2 */ nes_instruction_boundary(0xAA9C, 2); g_cpu.X = 0xAA; FLAG_NZ(g_cpu.X);
label_AA9E:;
    /* $AA9E: AD */ nes_instruction_boundary(0xAA9E, 4); g_cpu.A = nes_read(0xB8AA); FLAG_NZ(g_cpu.A);
label_AAA1:;
    /* $AAA1: AA */ nes_instruction_boundary(0xAAA1, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_AAA2:;
    /* $AAA2: DA */ nes_instruction_boundary(0xAAA2, 2); /* NOP */
label_AAA3:;
    /* $AAA3: DC */ nes_instruction_boundary(0xAAA3, 4); (void)nes_read((0x108F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AAA6:;
    /* $AAA6: 98 */ nes_instruction_boundary(0xAAA6, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_AAA7:;
    /* $AAA7: 9A */ nes_instruction_boundary(0xAAA7, 2); g_cpu.S = g_cpu.X;
label_AAA8:;
    /* $AAA8: A8 */ nes_instruction_boundary(0xAAA8, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_AAA9:;
    /* $AAA9: AA */ nes_instruction_boundary(0xAAA9, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_AAAA:;
    /* $AAAA: 17 */ nes_instruction_boundary(0xAAAA, 6); { uint16_t a=(0xA6 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AAAC:;
    /* $AAAC: AA */ nes_instruction_boundary(0xAAAC, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_AAAD:;
    /* $AAAD: D6 */ nes_instruction_boundary(0xAAAD, 6); { uint16_t a=(0xDC + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AAAF:;
    /* $AAAF: 8F */ nes_instruction_boundary(0xAAAF, 4); nes_write(0x9616, g_cpu.A & g_cpu.X); /* SAX */
label_AAB2:;
    /* $AAB2: 96 */ nes_instruction_boundary(0xAAB2, 4); nes_write((0xA6 + g_cpu.Y) & 0xFF, g_cpu.X);
label_AAB4:;
    /* $AAB4: A6 */ nes_instruction_boundary(0xAAB4, 3); g_cpu.X = nes_read(0x17); FLAG_NZ(g_cpu.X);
label_AAB6:;
    /* $AAB6: B1 */ nes_instruction_boundary(0xAAB6, 5); g_cpu.A = nes_read((nes_read16zp(0xAA) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AAB8:;
    /* $AAB8: D0 */ nes_instruction_boundary(0xAAB8, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xAA96, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_AA96;
    }
label_AABA:;
    /* $AABA: 8F */ nes_instruction_boundary(0xAABA, 4); nes_write(0x091C, g_cpu.A & g_cpu.X); /* SAX */
label_AABD:;
    /* $AABD: 20 */ nes_instruction_boundary(0xAABD, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0ABF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAABD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AAC0:;
    /* $AAC0: 20 */ nes_instruction_boundary(0xAAC0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AC2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x98C3, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAAC0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AAC3:;
    /* $AAC3: 20 */ nes_instruction_boundary(0xAAC3, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AC5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9899, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAAC3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AAC6:;
    /* $AAC6: 98 */ nes_instruction_boundary(0xAAC6, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_AAC7:;
    /* $AAC7: 18 */ nes_instruction_boundary(0xAAC7, 2); g_cpu.C = 0;
label_AAC8:;
    /* $AAC8: 69 */ nes_instruction_boundary(0xAAC8, 2); { uint16_t r = g_cpu.A + 0x0E + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x0E); g_cpu.A=r&0xFF; }
label_AACA:;
    /* $AACA: A8 */ nes_instruction_boundary(0xAACA, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_AACB:;
    /* $AACB: A5 */ nes_instruction_boundary(0xAACB, 3); g_cpu.A = nes_read(0xE6); FLAG_NZ(g_cpu.A);
label_AACD:;
    /* $AACD: 3D */ nes_instruction_boundary(0xAACD, 4); g_cpu.A &= nes_read((0x8000 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AAD0:;
    /* $AAD0: 20 */ nes_instruction_boundary(0xAAD0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AD2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8597, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAAD0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AAD3:;
    /* $AAD3: 20 */ nes_instruction_boundary(0xAAD3, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AD5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAAD3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AAD6:;
    /* $AAD6: 20 */ nes_instruction_boundary(0xAAD6, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AD8); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BFA, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAAD6, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AAD9:;
    /* $AAD9: 90 */ nes_instruction_boundary(0xAAD9, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AAE0; }
label_AADB:;
    /* $AADB: A2 */ nes_instruction_boundary(0xAADB, 2); g_cpu.X = 0x93; FLAG_NZ(g_cpu.X);
label_AADD:;
    /* $AADD: 4C */ nes_instruction_boundary(0xAADD, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_AAE0:;
    /* $AAE0: 20 */ nes_instruction_boundary(0xAAE0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AE2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B4E, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAAE0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AAE3:;
    /* $AAE3: 90 */ nes_instruction_boundary(0xAAE3, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AAEA; }
label_AAE5:;
    /* $AAE5: A2 */ nes_instruction_boundary(0xAAE5, 2); g_cpu.X = 0x95; FLAG_NZ(g_cpu.X);
label_AAE7:;
    /* $AAE7: 4C */ nes_instruction_boundary(0xAAE7, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_AAEA:;
    /* $AAEA: 20 */ nes_instruction_boundary(0xAAEA, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AEC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A6C, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAAEA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AAED:;
    /* $AAED: 90 */ nes_instruction_boundary(0xAAED, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AAF4; }
label_AAEF:;
    /* $AAEF: A2 */ nes_instruction_boundary(0xAAEF, 2); g_cpu.X = 0x93; FLAG_NZ(g_cpu.X);
label_AAF1:;
    /* $AAF1: 4C */ nes_instruction_boundary(0xAAF1, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_AAF4:;
    /* $AAF4: 20 */ nes_instruction_boundary(0xAAF4, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AF6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAAF4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AAF7:;
    /* $AAF7: 90 */ nes_instruction_boundary(0xAAF7, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AAFE; }
label_AAF9:;
    /* $AAF9: A2 */ nes_instruction_boundary(0xAAF9, 2); g_cpu.X = 0x8C; FLAG_NZ(g_cpu.X);
label_AAFB:;
    /* $AAFB: 4C */ nes_instruction_boundary(0xAAFB, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_AAFE:;
    /* $AAFE: 20 */ nes_instruction_boundary(0xAAFE, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B00); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89F7, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAAFE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AB01:;
    /* $AB01: 90 */ nes_instruction_boundary(0xAB01, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AB08; }
label_AB03:;
    /* $AB03: A2 */ nes_instruction_boundary(0xAB03, 2); g_cpu.X = 0x95; FLAG_NZ(g_cpu.X);
label_AB05:;
    /* $AB05: 4C */ nes_instruction_boundary(0xAB05, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_AB08:;
    /* $AB08: 20 */ nes_instruction_boundary(0xAB08, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B0A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAB08, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AB0B:;
    /* $AB0B: 90 */ nes_instruction_boundary(0xAB0B, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AB12; }
label_AB0D:;
    /* $AB0D: A2 */ nes_instruction_boundary(0xAB0D, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_AB0F:;
    /* $AB0F: 4C */ nes_instruction_boundary(0xAB0F, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_AB12:;
    /* $AB12: 20 */ nes_instruction_boundary(0xAB12, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B14); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A5D, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAB12, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AB15:;
    /* $AB15: 90 */ nes_instruction_boundary(0xAB15, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AB1C; }
label_AB17:;
    /* $AB17: A2 */ nes_instruction_boundary(0xAB17, 2); g_cpu.X = 0x94; FLAG_NZ(g_cpu.X);
label_AB19:;
    /* $AB19: 4C */ nes_instruction_boundary(0xAB19, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_AB1C:;
    /* $AB1C: 20 */ nes_instruction_boundary(0xAB1C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B1E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89E6, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAB1C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AB1F:;
    /* $AB1F: 90 */ nes_instruction_boundary(0xAB1F, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AB26; }
label_AB21:;
    /* $AB21: A2 */ nes_instruction_boundary(0xAB21, 2); g_cpu.X = 0x96; FLAG_NZ(g_cpu.X);
label_AB23:;
    /* $AB23: 4C */ nes_instruction_boundary(0xAB23, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_AB26:;
    /* $AB26: 20 */ nes_instruction_boundary(0xAB26, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B28); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8957, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAB26, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AB29:;
    /* $AB29: 90 */ nes_instruction_boundary(0xAB29, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AB30; }
label_AB2B:;
    /* $AB2B: A2 */ nes_instruction_boundary(0xAB2B, 2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_AB2D:;
    /* $AB2D: 4C */ nes_instruction_boundary(0xAB2D, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_AB30:;
    /* $AB30: 4C */ nes_instruction_boundary(0xAB30, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 11); return;
}

void func_ACD9_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_ACD9_b11");
#endif
label_ACD9:;
    /* $ACD9: AC */ nes_instruction_boundary(0xACD9, 4); g_cpu.Y = nes_read(0xACE8); FLAG_NZ(g_cpu.Y);
label_ACDC:;
    /* $ACDC: DA */ nes_instruction_boundary(0xACDC, 2); /* NOP */
label_ACDD:;
    /* $ACDD: DC */ nes_instruction_boundary(0xACDD, 4); (void)nes_read((0x1E8F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ACE0:;
    /* $ACE0: D8 */ nes_instruction_boundary(0xACE0, 2); g_cpu.D = 0;
label_ACE1:;
    /* $ACE1: DC */ nes_instruction_boundary(0xACE1, 4); (void)nes_read((0x208F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ACE4:;
    /* $ACE4: DA */ nes_instruction_boundary(0xACE4, 2); /* NOP */
label_ACE5:;
    /* $ACE5: DC */ nes_instruction_boundary(0xACE5, 4); (void)nes_read((0x228F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ACE8:;
    /* $ACE8: D8 */ nes_instruction_boundary(0xACE8, 2); g_cpu.D = 0;
label_ACE9:;
    /* $ACE9: DC */ nes_instruction_boundary(0xACE9, 4); (void)nes_read((0x208F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ACEC:;
    /* $ACEC: 17 */ nes_instruction_boundary(0xACEC, 6); { uint16_t a=(0xDC + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_ACEE:;
    /* $ACEE: AC */ nes_instruction_boundary(0xACEE, 4); g_cpu.Y = nes_read(0xDCD6); FLAG_NZ(g_cpu.Y);
label_ACF1:;
    /* $ACF1: 8F */ nes_instruction_boundary(0xACF1, 4); nes_write(0x9624, g_cpu.A & g_cpu.X); /* SAX */
label_ACF4:;
    /* $ACF4: 96 */ nes_instruction_boundary(0xACF4, 4); nes_write((0x96 + g_cpu.Y) & 0xFF, g_cpu.X);
label_ACF6:;
    /* $ACF6: 66 */ nes_instruction_boundary(0xACF6, 5); { uint16_t a=0xFA; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ACF8:;
    /* $ACF8: 17 */ nes_instruction_boundary(0xACF8, 6); { uint16_t a=(0xF3 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_ACFA:;
    /* $ACFA: AC */ nes_instruction_boundary(0xACFA, 4); g_cpu.Y = nes_read(0xDCD0); FLAG_NZ(g_cpu.Y);
label_ACFD:;
    /* $ACFD: 8F */ nes_instruction_boundary(0xACFD, 4); nes_write(0x092C, g_cpu.A & g_cpu.X); /* SAX */
label_AD00:;
    /* $AD00: D4 */ nes_instruction_boundary(0xAD00, 4); (void)nes_read((0xDC + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD02:;
    /* $AD02: 8F */ nes_instruction_boundary(0xAD02, 4); nes_write(0x931E, g_cpu.A & g_cpu.X); /* SAX */
label_AD05:;
    /* $AD05: 94 */ nes_instruction_boundary(0xAD05, 4); nes_write((0xA3 + g_cpu.X) & 0xFF, g_cpu.Y);
label_AD07:;
    /* $AD07: A4 */ nes_instruction_boundary(0xAD07, 3); g_cpu.Y = nes_read(0x17); FLAG_NZ(g_cpu.Y);
label_AD09:;
    /* $AD09: 04 */ nes_instruction_boundary(0xAD09, 3); (void)nes_read(0xAD); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD0B:;
    /* $AD0B: D4 */ nes_instruction_boundary(0xAD0B, 4); (void)nes_read((0xDC + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD0D:;
    /* $AD0D: 8F */ nes_instruction_boundary(0xAD0D, 4); nes_write(0x9424, g_cpu.A & g_cpu.X); /* SAX */
label_AD10:;
    /* $AD10: 94 */ nes_instruction_boundary(0xAD10, 4); nes_write((0x94 + g_cpu.X) & 0xFF, g_cpu.Y);
label_AD12:;
    /* $AD12: 64 */ nes_instruction_boundary(0xAD12, 3); (void)nes_read(0xFA); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD14:;
    /* $AD14: 17 */ nes_instruction_boundary(0xAD14, 6); { uint16_t a=(0x0F + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AD16:;
    /* $AD16: AD */ nes_instruction_boundary(0xAD16, 4); g_cpu.A = nes_read(0xDCD3); FLAG_NZ(g_cpu.A);
label_AD19:;
    /* $AD19: 8F */ nes_instruction_boundary(0xAD19, 4); nes_write(0x921E, g_cpu.A & g_cpu.X); /* SAX */
label_AD1C:;
    /* $AD1C: 93 */ nes_instruction_boundary(0xAD1C, 6); /* ILLEGAL $93 — skip 2 */
label_AD1E:;
    /* $AD1E: A3 */ nes_instruction_boundary(0xAD1E, 6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0x17 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AD20:;
    /* $AD20: 1B */ nes_instruction_boundary(0xAD20, 7); { uint16_t a=(0xD3AD + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AD23:;
    /* $AD23: DC */ nes_instruction_boundary(0xAD23, 4); (void)nes_read((0x248F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD26:;
    /* $AD26: 93 */ nes_instruction_boundary(0xAD26, 6); /* ILLEGAL $93 — skip 2 */
label_AD28:;
    /* $AD28: 93 */ nes_instruction_boundary(0xAD28, 6); /* ILLEGAL $93 — skip 2 */
label_AD2A:;
    /* $AD2A: FA */ nes_instruction_boundary(0xAD2A, 2); /* NOP */
label_AD2B:;
    /* $AD2B: 17 */ nes_instruction_boundary(0xAD2B, 6); { uint16_t a=(0x26 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AD2D:;
    /* $AD2D: AD */ nes_instruction_boundary(0xAD2D, 4); g_cpu.A = nes_read(0x6520); FLAG_NZ(g_cpu.A);
label_AD30:;
    /* $AD30: 87 */ nes_instruction_boundary(0xAD30, 3); nes_write(0x20, g_cpu.A & g_cpu.X); /* SAX */
label_AD32:;
    /* $AD32: CD */ nes_instruction_boundary(0xAD32, 4); { uint8_t m=nes_read(0x2095); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AD35:;
    /* $AD35: FA */ nes_instruction_boundary(0xAD35, 2); /* NOP */
label_AD36:;
    /* $AD36: 8B */ nes_instruction_boundary(0xAD36, 2); /* ILLEGAL $8B — skip 2 */
label_AD38:;
    /* $AD38: 05 */ nes_instruction_boundary(0xAD38, 3); g_cpu.A |= nes_read(0xA2); FLAG_NZ(g_cpu.A);
label_AD3A:;
    /* $AD3A: 98 */ nes_instruction_boundary(0xAD3A, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_AD3B:;
    /* $AD3B: 4C */ nes_instruction_boundary(0xAD3B, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
}

void func_80B4_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_80B4_b11");
#endif
label_80B4:;
    /* $80B4: 20 */ nes_instruction_boundary(0x80B4, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x00B6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8049, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x80B4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_80B7:;
    /* $80B7: 20 */ nes_instruction_boundary(0x80B7, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x00B9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x80B7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_80BA:;
    /* $80BA: 90 */ nes_instruction_boundary(0x80BA, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_80C1; }
label_80BC:;
    /* $80BC: A2 */ nes_instruction_boundary(0x80BC, 2); g_cpu.X = 0x3B; FLAG_NZ(g_cpu.X);
label_80BE:;
    /* $80BE: 4C */ nes_instruction_boundary(0x80BE, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_80C1:;
    /* $80C1: 4C */ nes_instruction_boundary(0x80C1, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 11); return;
}

void func_80C4_b11_body(int _entry) {
    switch (_entry) {
        case 1: goto label_80C8;
    }
label_80C4:;
    /* $80C4: A2 */ nes_instruction_boundary(0x80C4, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_80C6:;
    /* $80C6: A5 */ nes_instruction_boundary(0x80C6, 3); g_cpu.A = nes_read(0xE6); FLAG_NZ(g_cpu.A);
label_80C8:;
    /* $80C8: 29 */ nes_instruction_boundary(0x80C8, 2); g_cpu.A &= 0x40; FLAG_NZ(g_cpu.A);
label_80CA:;
    /* $80CA: D0 */ nes_instruction_boundary(0x80CA, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_80CD; }
label_80CC:;
    /* $80CC: E8 */ nes_instruction_boundary(0x80CC, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_80CD:;
    /* $80CD: 8A */ nes_instruction_boundary(0x80CD, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_80CE:;
    /* $80CE: 60 */ nes_instruction_boundary(0x80CE, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_80C4_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_80C4_b11");
#endif
    func_80C4_b11_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_80C8_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_80C8_b11");
#endif
    func_80C4_b11_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_817E_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_817E_b11");
#endif
label_817E:;
    /* $817E: 20 */ nes_instruction_boundary(0x817E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0180); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8049, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x817E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8181:;
    /* $8181: 20 */ nes_instruction_boundary(0x8181, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0183); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA1AD, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8181, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8184:;
    /* $8184: 20 */ nes_instruction_boundary(0x8184, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0186); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9420, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8184, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8187:;
    /* $8187: 20 */ nes_instruction_boundary(0x8187, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0189); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA19E, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8187, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_818A:;
    /* $818A: 90 */ nes_instruction_boundary(0x818A, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8191; }
label_818C:;
    /* $818C: A2 */ nes_instruction_boundary(0x818C, 2); g_cpu.X = 0x42; FLAG_NZ(g_cpu.X);
label_818E:;
    /* $818E: 4C */ nes_instruction_boundary(0x818E, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_8191:;
    /* $8191: 20 */ nes_instruction_boundary(0x8191, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0193); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8191, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8194:;
    /* $8194: 90 */ nes_instruction_boundary(0x8194, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_819B; }
label_8196:;
    /* $8196: A2 */ nes_instruction_boundary(0x8196, 2); g_cpu.X = 0x3B; FLAG_NZ(g_cpu.X);
label_8198:;
    /* $8198: 4C */ nes_instruction_boundary(0x8198, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_819B:;
    /* $819B: 4C */ nes_instruction_boundary(0x819B, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 11); return;
}

void func_8385_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8385_b11");
#endif
label_8385:;
    /* $8385: 20 */ nes_instruction_boundary(0x8385, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0387); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA38E, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8385, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8388:;
    /* $8388: 20 */ nes_instruction_boundary(0x8388, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x038A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9420, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8388, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_838B:;
    /* $838B: 4C */ nes_instruction_boundary(0x838B, 3); nes_cpu_instruction_boundary(0xA0B4, 2); call_by_address_tail(0xA0B4, 11); return;
}

void func_83AE_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_83AE_b11");
#endif
label_83AE:;
    /* $83AE: A2 */ nes_instruction_boundary(0x83AE, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_83B0:;
    /* $83B0: A5 */ nes_instruction_boundary(0x83B0, 3); g_cpu.A = nes_read(0xE6); FLAG_NZ(g_cpu.A);
label_83B2:;
    /* $83B2: 29 */ nes_instruction_boundary(0x83B2, 2); g_cpu.A &= 0x40; FLAG_NZ(g_cpu.A);
label_83B4:;
    /* $83B4: D0 */ nes_instruction_boundary(0x83B4, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_83B7; }
label_83B6:;
    /* $83B6: E8 */ nes_instruction_boundary(0x83B6, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_83B7:;
    /* $83B7: 8A */ nes_instruction_boundary(0x83B7, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_83B8:;
    /* $83B8: 60 */ nes_instruction_boundary(0x83B8, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $8A31: AD */ nes_instruction_boundary(0x8A31, 4); g_cpu.A = nes_read(0x78F0); FLAG_NZ(g_cpu.A);
label_8A34:;
    /* $8A34: 8D */ nes_instruction_boundary(0x8A34, 4); nes_write(0x0501, g_cpu.A);
label_8A37:;
    /* $8A37: 4C */ nes_instruction_boundary(0x8A37, 3); nes_cpu_instruction_boundary(0xD8D5, 2); call_by_address_tail(0xD8D5, -1); return;
}

void func_8C15_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8C15_b11");
#endif
label_8C15:;
    /* $8C15: A6 */ nes_instruction_boundary(0x8C15, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8C17:;
    /* $8C17: AD */ nes_instruction_boundary(0x8C17, 4); g_cpu.A = nes_read(0x603D); FLAG_NZ(g_cpu.A);
label_8C1A:;
    /* $8C1A: 29 */ nes_instruction_boundary(0x8C1A, 2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A);
label_8C1C:;
    /* $8C1C: 18 */ nes_instruction_boundary(0x8C1C, 2); g_cpu.C = 0;
label_8C1D:;
    /* $8C1D: 69 */ nes_instruction_boundary(0x8C1D, 2); { uint16_t r = g_cpu.A + 0x58 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x58); g_cpu.A=r&0xFF; }
label_8C1F:;
    /* $8C1F: 9D */ nes_instruction_boundary(0x8C1F, 5); nes_write((0x62C6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8C22:;
    /* $8C22: 60 */ nes_instruction_boundary(0x8C22, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_95C8_b11_body(int _entry) {
    switch (_entry) {
        case 1: goto label_95CD;
    }
label_95C8:;
    /* $95C8: A6 */ nes_instruction_boundary(0x95C8, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_95CA:;
    /* $95CA: BD */ nes_instruction_boundary(0x95CA, 4); g_cpu.A = nes_read((0x62C6 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_95CD:;
    /* $95CD: 18 */ nes_instruction_boundary(0x95CD, 2); g_cpu.C = 0;
label_95CE:;
    /* $95CE: 69 */ nes_instruction_boundary(0x95CE, 2); { uint16_t r = g_cpu.A + 0x02 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x02); g_cpu.A=r&0xFF; }
label_95D0:;
    /* $95D0: C9 */ nes_instruction_boundary(0x95D0, 2); { int r=g_cpu.A-0x08; g_cpu.C=(g_cpu.A>=0x08)?1:0; FLAG_NZ(r&0xFF); }
label_95D2:;
    /* $95D2: 90 */ nes_instruction_boundary(0x95D2, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_95D6; }
label_95D4:;
    /* $95D4: E9 */ nes_instruction_boundary(0x95D4, 2); { uint8_t m=0x08; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_95D6:;
    /* $95D6: 9D */ nes_instruction_boundary(0x95D6, 5); nes_write((0x62C6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_95D9:;
    /* $95D9: 60 */ nes_instruction_boundary(0x95D9, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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

void func_8FBD_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8FBD_b11");
#endif
label_8FBD:;
    /* $8FBD: A6 */ nes_instruction_boundary(0x8FBD, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8FBF:;
    /* $8FBF: AD */ nes_instruction_boundary(0x8FBF, 4); g_cpu.A = nes_read(0x6099); FLAG_NZ(g_cpu.A);
label_8FC2:;
    /* $8FC2: 38 */ nes_instruction_boundary(0x8FC2, 2); g_cpu.C = 1;
label_8FC3:;
    /* $8FC3: E9 */ nes_instruction_boundary(0x8FC3, 2); { uint8_t m=0x04; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8FC5:;
    /* $8FC5: 9D */ nes_instruction_boundary(0x8FC5, 5); nes_write((0x00B8 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8FC8:;
    /* $8FC8: AD */ nes_instruction_boundary(0x8FC8, 4); g_cpu.A = nes_read(0x60AB); FLAG_NZ(g_cpu.A);
label_8FCB:;
    /* $8FCB: E9 */ nes_instruction_boundary(0x8FCB, 2); { uint8_t m=0x00; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8FCD:;
    /* $8FCD: 9D */ nes_instruction_boundary(0x8FCD, 5); nes_write((0x00CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8FD0:;
    /* $8FD0: A9 */ nes_instruction_boundary(0x8FD0, 2); g_cpu.A = 0x18; FLAG_NZ(g_cpu.A);
label_8FD2:;
    /* $8FD2: 20 */ nes_instruction_boundary(0x8FD2, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FD4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8FD2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8FD5:;
    /* $8FD5: A0 */ nes_instruction_boundary(0x8FD5, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8FD7:;
    /* $8FD7: 38 */ nes_instruction_boundary(0x8FD7, 2); g_cpu.C = 1;
label_8FD8:;
    /* $8FD8: E9 */ nes_instruction_boundary(0x8FD8, 2); { uint8_t m=0x0C; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8FDA:;
    /* $8FDA: B0 */ nes_instruction_boundary(0x8FDA, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_8FDD; }
label_8FDC:;
    /* $8FDC: 88 */ nes_instruction_boundary(0x8FDC, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8FDD:;
    /* $8FDD: 18 */ nes_instruction_boundary(0x8FDD, 2); g_cpu.C = 0;
label_8FDE:;
    /* $8FDE: 6D */ nes_instruction_boundary(0x8FDE, 4); { uint8_t m=nes_read(0x6075); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8FE1:;
    /* $8FE1: 9D */ nes_instruction_boundary(0x8FE1, 5); nes_write((0x0082 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8FE4:;
    /* $8FE4: 98 */ nes_instruction_boundary(0x8FE4, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_8FE5:;
    /* $8FE5: 6D */ nes_instruction_boundary(0x8FE5, 4); { uint8_t m=nes_read(0x6087); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8FE8:;
    /* $8FE8: 9D */ nes_instruction_boundary(0x8FE8, 5); nes_write((0x0094 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8FEB:;
    /* $8FEB: A9 */ nes_instruction_boundary(0x8FEB, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8FED:;
    /* $8FED: 20 */ nes_instruction_boundary(0x8FED, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FEF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8FED, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8FF0:;
    /* $8FF0: A8 */ nes_instruction_boundary(0x8FF0, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8FF1:;
    /* $8FF1: 29 */ nes_instruction_boundary(0x8FF1, 2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A);
label_8FF3:;
    /* $8FF3: 9D */ nes_instruction_boundary(0x8FF3, 5); nes_write((0x61CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8FF6:;
    /* $8FF6: A9 */ nes_instruction_boundary(0x8FF6, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_8FF8:;
    /* $8FF8: 9D */ nes_instruction_boundary(0x8FF8, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8FFB:;
    /* $8FFB: 60 */ nes_instruction_boundary(0x8FFB, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8F82_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8F82_b11");
#endif
label_8F82:;
    /* $8F82: 20 */ nes_instruction_boundary(0x8F82, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F84); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9CED, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8F82, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8F85:;
    /* $8F85: 20 */ nes_instruction_boundary(0x8F85, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F87); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EEDB(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8F85, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8F88:;
    /* $8F88: 90 */ nes_instruction_boundary(0x8F88, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8F8D; }
label_8F8A:;
    /* $8F8A: 4C */ nes_instruction_boundary(0x8F8A, 3); nes_cpu_instruction_boundary(0xAF92, 2); call_by_address_tail(0xAF92, 11); return;
label_8F8D:;
    /* $8F8D: A6 */ nes_instruction_boundary(0x8F8D, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8F8F:;
    /* $8F8F: 4C */ nes_instruction_boundary(0x8F8F, 3); nes_cpu_instruction_boundary(0xD655, 2); call_by_address_tail(0xD655, -1); return;
}

void func_84CE_b11_body(int _entry) {
    switch (_entry) {
        case 1: goto label_84E6;
        case 2: goto label_84D0;
    }
label_84CE:;
    /* $84CE: A2 */ nes_instruction_boundary(0x84CE, 2); g_cpu.X = 0x0F; FLAG_NZ(g_cpu.X);
label_84D0:;
    /* $84D0: BD */ nes_instruction_boundary(0x84D0, 4); g_cpu.A = nes_read((0x0182 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_84D3:;
    /* $84D3: C9 */ nes_instruction_boundary(0x84D3, 2); { int r=g_cpu.A-0x0F; g_cpu.C=(g_cpu.A>=0x0F)?1:0; FLAG_NZ(r&0xFF); }
label_84D5:;
    /* $84D5: F0 */ nes_instruction_boundary(0x84D5, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_84DB; }
label_84D7:;
    /* $84D7: 29 */ nes_instruction_boundary(0x84D7, 2); g_cpu.A &= 0xF0; FLAG_NZ(g_cpu.A);
label_84D9:;
    /* $84D9: 09 */ nes_instruction_boundary(0x84D9, 2); g_cpu.A |= 0x07; FLAG_NZ(g_cpu.A);
label_84DB:;
    /* $84DB: 9D */ nes_instruction_boundary(0x84DB, 5); nes_write((0x0100 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_84DE:;
    /* $84DE: CA */ nes_instruction_boundary(0x84DE, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_84DF:;
    /* $84DF: 10 */ nes_instruction_boundary(0x84DF, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0x84D0, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_84D0;
    }
label_84E1:;
    /* $84E1: 20 */ nes_instruction_boundary(0x84E1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x04E3); g_rts_target = 0; g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC0BE, 11)) g_cpu.S += 2;
if (g_cpu.S == (uint8_t)(_cbs - 2) && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); }
if (g_cpu.S == _cbs && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); return; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x84E1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_84E4:;
    /* $84E4: E7 */ nes_instruction_boundary(0x84E4, 5); { uint16_t a=0xA4; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_84E6:;
    /* $84E6: 60 */ nes_instruction_boundary(0x84E6, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_84CE_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_84CE_b11");
#endif
    func_84CE_b11_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_84E6_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_84E6_b11");
#endif
    func_84CE_b11_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_84D0_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_84D0_b11");
#endif
    func_84CE_b11_body(2);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_84EE_b11_body(int _entry) {
    switch (_entry) {
        case 1: goto label_850A;
    }
label_84EE:;
    /* $84EE: A2 */ nes_instruction_boundary(0x84EE, 2); g_cpu.X = 0x03; FLAG_NZ(g_cpu.X);
label_84F0:;
    /* $84F0: BD */ nes_instruction_boundary(0x84F0, 4); g_cpu.A = nes_read((0xA512 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_84F3:;
    /* $84F3: 9D */ nes_instruction_boundary(0x84F3, 5); nes_write((0x0100 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_84F6:;
    /* $84F6: 9D */ nes_instruction_boundary(0x84F6, 5); nes_write((0x0104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_84F9:;
    /* $84F9: CA */ nes_instruction_boundary(0x84F9, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_84FA:;
    /* $84FA: 10 */ nes_instruction_boundary(0x84FA, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0x84F0, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_84F0;
    }
label_84FC:;
    /* $84FC: AD */ nes_instruction_boundary(0x84FC, 4); g_cpu.A = nes_read(0x0182); FLAG_NZ(g_cpu.A);
label_84FF:;
    /* $84FF: 8D */ nes_instruction_boundary(0x84FF, 4); nes_write(0x0100, g_cpu.A);
label_8502:;
    /* $8502: 8D */ nes_instruction_boundary(0x8502, 4); nes_write(0x0104, g_cpu.A);
label_8505:;
    /* $8505: 20 */ nes_instruction_boundary(0x8505, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0507); g_rts_target = 0; g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC0BE, 11)) g_cpu.S += 2;
if (g_cpu.S == (uint8_t)(_cbs - 2) && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); }
if (g_cpu.S == _cbs && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); return; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8505, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8508:;
    /* $8508: 0B */ nes_instruction_boundary(0x8508, 2); g_cpu.A &= 0xA5; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_850A:;
    /* $850A: 60 */ nes_instruction_boundary(0x850A, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_84EE_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_84EE_b11");
#endif
    func_84EE_b11_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_850A_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_850A_b11");
#endif
    func_84EE_b11_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_854B_b11_body(int _entry) {
    switch (_entry) {
        case 1: goto label_854D;
        case 2: goto label_8555;
    }
label_854B:;
    /* $854B: A2 */ nes_instruction_boundary(0x854B, 2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_854D:;
    /* $854D: CE */ nes_instruction_boundary(0x854D, 6); { uint16_t a=0x0598; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8550:;
    /* $8550: D0 */ nes_instruction_boundary(0x8550, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_8558; }
label_8552:;
    /* $8552: CA */ nes_instruction_boundary(0x8552, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_8553:;
    /* $8553: A9 */ nes_instruction_boundary(0x8553, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_8555:;
    /* $8555: 8D */ nes_instruction_boundary(0x8555, 4); nes_write(0x05E3, g_cpu.A);
label_8558:;
    /* $8558: 8A */ nes_instruction_boundary(0x8558, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_8559:;
    /* $8559: 60 */ nes_instruction_boundary(0x8559, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_854B_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_854B_b11");
#endif
    func_854B_b11_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_854D_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_854D_b11");
#endif
    func_854B_b11_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8555_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8555_b11");
#endif
    func_854B_b11_body(2);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8CBD_b11_body(int _entry) {
    switch (_entry) {
        case 1: goto label_8CE5;
        case 2: goto label_8CC4;
    }
label_8CBD:;
    /* $8CBD: A9 */ nes_instruction_boundary(0x8CBD, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8CBF:;
    /* $8CBF: 20 */ nes_instruction_boundary(0x8CBF, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0CC1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8CBF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8CC2:;
    /* $8CC2: 29 */ nes_instruction_boundary(0x8CC2, 2); g_cpu.A &= 0x07; FLAG_NZ(g_cpu.A);
label_8CC4:;
    /* $8CC4: A8 */ nes_instruction_boundary(0x8CC4, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8CC5:;
    /* $8CC5: A6 */ nes_instruction_boundary(0x8CC5, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8CC7:;
    /* $8CC7: 48 */ nes_instruction_boundary(0x8CC7, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8CC8:;
    /* $8CC8: 18 */ nes_instruction_boundary(0x8CC8, 2); g_cpu.C = 0;
label_8CC9:;
    /* $8CC9: 69 */ nes_instruction_boundary(0x8CC9, 2); { uint16_t r = g_cpu.A + 0x32 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x32); g_cpu.A=r&0xFF; }
label_8CCB:;
    /* $8CCB: 9D */ nes_instruction_boundary(0x8CCB, 5); nes_write((0x62C6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8CCE:;
    /* $8CCE: 68 */ nes_instruction_boundary(0x8CCE, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8CCF:;
    /* $8CCF: 0A */ nes_instruction_boundary(0x8CCF, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8CD0:;
    /* $8CD0: 0A */ nes_instruction_boundary(0x8CD0, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8CD1:;
    /* $8CD1: 0A */ nes_instruction_boundary(0x8CD1, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8CD2:;
    /* $8CD2: 0A */ nes_instruction_boundary(0x8CD2, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8CD3:;
    /* $8CD3: 0A */ nes_instruction_boundary(0x8CD3, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8CD4:;
    /* $8CD4: 69 */ nes_instruction_boundary(0x8CD4, 2); { uint16_t r = g_cpu.A + 0x10 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x10); g_cpu.A=r&0xFF; }
label_8CD6:;
    /* $8CD6: 9D */ nes_instruction_boundary(0x8CD6, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8CD9:;
    /* $8CD9: BE */ nes_instruction_boundary(0x8CD9, 4); g_cpu.X = nes_read((0xAD0D + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_8CDC:;
    /* $8CDC: D0 */ nes_instruction_boundary(0x8CDC, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_8CE2; }
label_8CDE:;
    /* $8CDE: A0 */ nes_instruction_boundary(0x8CDE, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8CE0:;
    /* $8CE0: F0 */ nes_instruction_boundary(0x8CE0, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_8CEE; }
label_8CE2:;
    /* $8CE2: CA */ nes_instruction_boundary(0x8CE2, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_8CE3:;
    /* $8CE3: D0 */ nes_instruction_boundary(0x8CE3, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_8CE9; }
label_8CE5:;
    /* $8CE5: A2 */ nes_instruction_boundary(0x8CE5, 2); g_cpu.X = 0xFF; FLAG_NZ(g_cpu.X);
label_8CE7:;
    /* $8CE7: D0 */ nes_instruction_boundary(0x8CE7, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_8CFB; }
label_8CE9:;
    /* $8CE9: CA */ nes_instruction_boundary(0x8CE9, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_8CEA:;
    /* $8CEA: D0 */ nes_instruction_boundary(0x8CEA, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_8CF9; }
label_8CEC:;
    /* $8CEC: A0 */ nes_instruction_boundary(0x8CEC, 2); g_cpu.Y = 0xBF; FLAG_NZ(g_cpu.Y);
label_8CEE:;
    /* $8CEE: A9 */ nes_instruction_boundary(0x8CEE, 2); g_cpu.A = 0xA0; FLAG_NZ(g_cpu.A);
label_8CF0:;
    /* $8CF0: 20 */ nes_instruction_boundary(0x8CF0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0CF2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8CF0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8CF3:;
    /* $8CF3: 18 */ nes_instruction_boundary(0x8CF3, 2); g_cpu.C = 0;
label_8CF4:;
    /* $8CF4: 69 */ nes_instruction_boundary(0x8CF4, 2); { uint16_t r = g_cpu.A + 0x30 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x30); g_cpu.A=r&0xFF; }
label_8CF6:;
    /* $8CF6: AA */ nes_instruction_boundary(0x8CF6, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8CF7:;
    /* $8CF7: D0 */ nes_instruction_boundary(0x8CF7, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); goto label_8D04; }
label_8CF9:;
    /* $8CF9: A2 */ nes_instruction_boundary(0x8CF9, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_8CFB:;
    /* $8CFB: A9 */ nes_instruction_boundary(0x8CFB, 2); g_cpu.A = 0x70; FLAG_NZ(g_cpu.A);
label_8CFD:;
    /* $8CFD: 20 */ nes_instruction_boundary(0x8CFD, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0CFF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8CFD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8D00:;
    /* $8D00: 18 */ nes_instruction_boundary(0x8D00, 2); g_cpu.C = 0;
label_8D01:;
    /* $8D01: 69 */ nes_instruction_boundary(0x8D01, 2); { uint16_t r = g_cpu.A + 0x20 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x20); g_cpu.A=r&0xFF; }
label_8D03:;
    /* $8D03: A8 */ nes_instruction_boundary(0x8D03, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8D04:;
    /* $8D04: A9 */ nes_instruction_boundary(0x8D04, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8D06:;
    /* $8D06: 85 */ nes_instruction_boundary(0x8D06, 3); nes_write(0x4B, g_cpu.A);
label_8D08:;
    /* $8D08: 85 */ nes_instruction_boundary(0x8D08, 3); nes_write(0x4C, g_cpu.A);
label_8D0A:;
    /* $8D0A: 4C */ nes_instruction_boundary(0x8D0A, 3); nes_cpu_instruction_boundary(0x9D2F, 2); call_by_address_tail(0x9D2F, 11); return;
}

void func_8CBD_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8CBD_b11");
#endif
    func_8CBD_b11_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8CE5_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8CE5_b11");
#endif
    func_8CBD_b11_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8CC4_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8CC4_b11");
#endif
    func_8CBD_b11_body(2);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8D77_b11_body(int _entry) {
    switch (_entry) {
        case 1: goto label_8D80;
    }
label_8D77:;
    /* $8D77: 20 */ nes_instruction_boundary(0x8D77, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0D79); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD7B1, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8D77, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8D7A:;
    /* $8D7A: 48 */ nes_instruction_boundary(0x8D7A, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8D7B:;
    /* $8D7B: 20 */ nes_instruction_boundary(0x8D7B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0D7D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD7B1, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8D7B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8D7E:;
    /* $8D7E: A8 */ nes_instruction_boundary(0x8D7E, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8D7F:;
    /* $8D7F: 4A */ nes_instruction_boundary(0x8D7F, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D80:;
    /* $8D80: A6 */ nes_instruction_boundary(0x8D80, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8D82:;
    /* $8D82: 18 */ nes_instruction_boundary(0x8D82, 2); g_cpu.C = 0;
label_8D83:;
    /* $8D83: 7D */ nes_instruction_boundary(0x8D83, 4); { uint8_t m=nes_read((0x61DC + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8D86:;
    /* $8D86: A2 */ nes_instruction_boundary(0x8D86, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_8D88:;
    /* $8D88: 20 */ nes_instruction_boundary(0x8D88, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0D8A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC56B, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8D88, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8D8B:;
    /* $8D8B: 85 */ nes_instruction_boundary(0x8D8B, 3); nes_write(0x00, g_cpu.A);
label_8D8D:;
    /* $8D8D: 68 */ nes_instruction_boundary(0x8D8D, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8D8E:;
    /* $8D8E: 18 */ nes_instruction_boundary(0x8D8E, 2); g_cpu.C = 0;
label_8D8F:;
    /* $8D8F: 65 */ nes_instruction_boundary(0x8D8F, 3); { uint8_t m=nes_read(0x00); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8D91:;
    /* $8D91: A6 */ nes_instruction_boundary(0x8D91, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8D93:;
    /* $8D93: 9D */ nes_instruction_boundary(0x8D93, 5); nes_write((0x62C6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D96:;
    /* $8D96: 60 */ nes_instruction_boundary(0x8D96, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8D77_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8D77_b11");
#endif
    func_8D77_b11_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8D80_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8D80_b11");
#endif
    func_8D77_b11_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8731_b11_body(int _entry) {
    switch (_entry) {
        case 1: goto label_873E;
    }
label_8731:;
    /* $8731: 20 */ nes_instruction_boundary(0x8731, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0733); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8049, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8731, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8734:;
    /* $8734: 20 */ nes_instruction_boundary(0x8734, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0736); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8734, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8737:;
    /* $8737: 90 */ nes_instruction_boundary(0x8737, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_873E; }
label_8739:;
    /* $8739: A2 */ nes_instruction_boundary(0x8739, 2); g_cpu.X = 0xE1; FLAG_NZ(g_cpu.X);
label_873B:;
    /* $873B: 4C */ nes_instruction_boundary(0x873B, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_873E:;
    /* $873E: 4C */ nes_instruction_boundary(0x873E, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 11); return;
}

void func_8731_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8731_b11");
#endif
    func_8731_b11_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_873E_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_873E_b11");
#endif
    func_8731_b11_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8741_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8741_b11");
#endif
label_8741:;
    /* $8741: A5 */ nes_instruction_boundary(0x8741, 3); g_cpu.A = nes_read(0xE6); FLAG_NZ(g_cpu.A);
label_8743:;
    /* $8743: 29 */ nes_instruction_boundary(0x8743, 2); g_cpu.A &= 0x08; FLAG_NZ(g_cpu.A);
label_8745:;
    /* $8745: D0 */ nes_instruction_boundary(0x8745, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_8752; }
label_8747:;
    /* $8747: A2 */ nes_instruction_boundary(0x8747, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_8749:;
    /* $8749: AD */ nes_instruction_boundary(0x8749, 4); g_cpu.A = nes_read(0x603D); FLAG_NZ(g_cpu.A);
label_874C:;
    /* $874C: 29 */ nes_instruction_boundary(0x874C, 2); g_cpu.A &= 0x07; FLAG_NZ(g_cpu.A);
label_874E:;
    /* $874E: D0 */ nes_instruction_boundary(0x874E, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_8751; }
label_8750:;
    /* $8750: E8 */ nes_instruction_boundary(0x8750, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8751:;
    /* $8751: 8A */ nes_instruction_boundary(0x8751, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_8752:;
    /* $8752: 60 */ nes_instruction_boundary(0x8752, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_89DC_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_89DC_b11");
#endif
label_89DC:;
    /* $89DC: 20 */ nes_instruction_boundary(0x89DC, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x09DE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x802E, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x89DC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_89DF:;
    /* $89DF: 90 */ nes_instruction_boundary(0x89DF, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_89FF; }
label_89E1:;
    /* $89E1: A6 */ nes_instruction_boundary(0x89E1, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_89E3:;
    /* $89E3: BD */ nes_instruction_boundary(0x89E3, 4); g_cpu.A = nes_read((0x61CA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_89E6:;
    /* $89E6: A2 */ nes_instruction_boundary(0x89E6, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_89E8:;
    /* $89E8: 20 */ nes_instruction_boundary(0x89E8, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x09EA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E3A7(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x89E8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_89EB:;
    /* $89EB: EE */ nes_instruction_boundary(0x89EB, 6); { uint16_t a=0x05E6; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_89EE:;
    /* $89EE: CE */ nes_instruction_boundary(0x89EE, 6); { uint16_t a=0x05E5; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_89F1:;
    /* $89F1: A6 */ nes_instruction_boundary(0x89F1, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_89F3:;
    /* $89F3: A9 */ nes_instruction_boundary(0x89F3, 2); g_cpu.A = 0x16; FLAG_NZ(g_cpu.A);
label_89F5:;
    /* $89F5: 8D */ nes_instruction_boundary(0x89F5, 4); nes_write(0x6031, g_cpu.A);
label_89F8:;
    /* $89F8: A9 */ nes_instruction_boundary(0x89F8, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_89FA:;
    /* $89FA: A0 */ nes_instruction_boundary(0x89FA, 2); g_cpu.Y = 0xAA; FLAG_NZ(g_cpu.Y);
label_89FC:;
    /* $89FC: 4C */ nes_instruction_boundary(0x89FC, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
label_89FF:;
    /* $89FF: 60 */ nes_instruction_boundary(0x89FF, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_98EE_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_98EE_b11");
#endif
label_98EE:;
    /* $98EE: A4 */ nes_instruction_boundary(0x98EE, 3); g_cpu.Y = nes_read(0x6E); FLAG_NZ(g_cpu.Y);
label_98F0:;
    /* $98F0: BE */ nes_instruction_boundary(0x98F0, 4); g_cpu.X = nes_read((0x61EE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_98F3:;
    /* $98F3: BD */ nes_instruction_boundary(0x98F3, 4); g_cpu.A = nes_read((0x62D8 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_98F6:;
    /* $98F6: 99 */ nes_instruction_boundary(0x98F6, 5); nes_write((0x62D8 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_98F9:;
    /* $98F9: BD */ nes_instruction_boundary(0x98F9, 4); g_cpu.A = nes_read((0x62EA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_98FC:;
    /* $98FC: 99 */ nes_instruction_boundary(0x98FC, 5); nes_write((0x62EA + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_98FF:;
    /* $98FF: BD */ nes_instruction_boundary(0x98FF, 4); g_cpu.A = nes_read((0x62FC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9902:;
    /* $9902: 99 */ nes_instruction_boundary(0x9902, 5); nes_write((0x62FC + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_9905:;
    /* $9905: BD */ nes_instruction_boundary(0x9905, 4); g_cpu.A = nes_read((0x62C6 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9908:;
    /* $9908: 99 */ nes_instruction_boundary(0x9908, 5); nes_write((0x62C6 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_990B:;
    /* $990B: BD */ nes_instruction_boundary(0x990B, 4); g_cpu.A = nes_read((0x6050 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_990E:;
    /* $990E: 99 */ nes_instruction_boundary(0x990E, 5); nes_write((0x6050 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_9911:;
    /* $9911: 4C */ nes_instruction_boundary(0x9911, 3); nes_cpu_instruction_boundary(0xD655, 2); call_by_address_tail(0xD655, -1); return;
}

void func_991F_b11_body(int _entry) {
    switch (_entry) {
        case 1: goto label_997D;
    }
label_991F:;
    /* $991F: A6 */ nes_instruction_boundary(0x991F, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9921:;
    /* $9921: AC */ nes_instruction_boundary(0x9921, 4); g_cpu.Y = nes_read(0x05FC); FLAG_NZ(g_cpu.Y);
label_9924:;
    /* $9924: 88 */ nes_instruction_boundary(0x9924, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_9925:;
    /* $9925: D0 */ nes_instruction_boundary(0x9925, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_9935; }
label_9927:;
    /* $9927: A6 */ nes_instruction_boundary(0x9927, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9929:;
    /* $9929: A9 */ nes_instruction_boundary(0x9929, 2); g_cpu.A = 0x16; FLAG_NZ(g_cpu.A);
label_992B:;
    /* $992B: 8D */ nes_instruction_boundary(0x992B, 4); nes_write(0x6031, g_cpu.A);
label_992E:;
    /* $992E: A9 */ nes_instruction_boundary(0x992E, 2); g_cpu.A = 0x2F; FLAG_NZ(g_cpu.A);
label_9930:;
    /* $9930: A0 */ nes_instruction_boundary(0x9930, 2); g_cpu.Y = 0xBA; FLAG_NZ(g_cpu.Y);
label_9932:;
    /* $9932: 4C */ nes_instruction_boundary(0x9932, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
label_9935:;
    /* $9935: 88 */ nes_instruction_boundary(0x9935, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_9936:;
    /* $9936: D0 */ nes_instruction_boundary(0x9936, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_9946; }
label_9938:;
    /* $9938: A6 */ nes_instruction_boundary(0x9938, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_993A:;
    /* $993A: A9 */ nes_instruction_boundary(0x993A, 2); g_cpu.A = 0x16; FLAG_NZ(g_cpu.A);
label_993C:;
    /* $993C: 8D */ nes_instruction_boundary(0x993C, 4); nes_write(0x6031, g_cpu.A);
label_993F:;
    /* $993F: A9 */ nes_instruction_boundary(0x993F, 2); g_cpu.A = 0x95; FLAG_NZ(g_cpu.A);
label_9941:;
    /* $9941: A0 */ nes_instruction_boundary(0x9941, 2); g_cpu.Y = 0xBA; FLAG_NZ(g_cpu.Y);
label_9943:;
    /* $9943: 4C */ nes_instruction_boundary(0x9943, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
label_9946:;
    /* $9946: 88 */ nes_instruction_boundary(0x9946, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_9947:;
    /* $9947: D0 */ nes_instruction_boundary(0x9947, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_9957; }
label_9949:;
    /* $9949: A6 */ nes_instruction_boundary(0x9949, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_994B:;
    /* $994B: A9 */ nes_instruction_boundary(0x994B, 2); g_cpu.A = 0x16; FLAG_NZ(g_cpu.A);
label_994D:;
    /* $994D: 8D */ nes_instruction_boundary(0x994D, 4); nes_write(0x6031, g_cpu.A);
label_9950:;
    /* $9950: A9 */ nes_instruction_boundary(0x9950, 2); g_cpu.A = 0x8A; FLAG_NZ(g_cpu.A);
label_9952:;
    /* $9952: A0 */ nes_instruction_boundary(0x9952, 2); g_cpu.Y = 0xBA; FLAG_NZ(g_cpu.Y);
label_9954:;
    /* $9954: 4C */ nes_instruction_boundary(0x9954, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
label_9957:;
    /* $9957: 88 */ nes_instruction_boundary(0x9957, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_9958:;
    /* $9958: D0 */ nes_instruction_boundary(0x9958, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_995D; }
label_995A:;
    /* $995A: 4C */ nes_instruction_boundary(0x995A, 3); nes_cpu_instruction_boundary(0xD655, 2); call_by_address_tail(0xD655, -1); return;
label_995D:;
    /* $995D: 88 */ nes_instruction_boundary(0x995D, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_995E:;
    /* $995E: D0 */ nes_instruction_boundary(0x995E, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_996E; }
label_9960:;
    /* $9960: A6 */ nes_instruction_boundary(0x9960, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9962:;
    /* $9962: A9 */ nes_instruction_boundary(0x9962, 2); g_cpu.A = 0x16; FLAG_NZ(g_cpu.A);
label_9964:;
    /* $9964: 8D */ nes_instruction_boundary(0x9964, 4); nes_write(0x6031, g_cpu.A);
label_9967:;
    /* $9967: A9 */ nes_instruction_boundary(0x9967, 2); g_cpu.A = 0xB1; FLAG_NZ(g_cpu.A);
label_9969:;
    /* $9969: A0 */ nes_instruction_boundary(0x9969, 2); g_cpu.Y = 0xBA; FLAG_NZ(g_cpu.Y);
label_996B:;
    /* $996B: 4C */ nes_instruction_boundary(0x996B, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
label_996E:;
    /* $996E: AD */ nes_instruction_boundary(0x996E, 4); g_cpu.A = nes_read(0x05E1); FLAG_NZ(g_cpu.A);
label_9971:;
    /* $9971: C9 */ nes_instruction_boundary(0x9971, 2); { int r=g_cpu.A-0x0C; g_cpu.C=(g_cpu.A>=0x0C)?1:0; FLAG_NZ(r&0xFF); }
label_9973:;
    /* $9973: F0 */ nes_instruction_boundary(0x9973, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_9979; }
label_9975:;
    /* $9975: A9 */ nes_instruction_boundary(0x9975, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_9977:;
    /* $9977: F0 */ nes_instruction_boundary(0x9977, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_997C; }
label_9979:;
    /* $9979: AD */ nes_instruction_boundary(0x9979, 4); g_cpu.A = nes_read(0x62C7); FLAG_NZ(g_cpu.A);
label_997C:;
    /* $997C: 4A */ nes_instruction_boundary(0x997C, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_997D:;
    /* $997D: 48 */ nes_instruction_boundary(0x997D, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_997E:;
    /* $997E: 48 */ nes_instruction_boundary(0x997E, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_997F:;
    /* $997F: A8 */ nes_instruction_boundary(0x997F, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_9980:;
    /* $9980: B9 */ nes_instruction_boundary(0x9980, 4); g_cpu.A = nes_read((0xB9E9 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9983:;
    /* $9983: 29 */ nes_instruction_boundary(0x9983, 2); g_cpu.A &= 0x06; FLAG_NZ(g_cpu.A);
label_9985:;
    /* $9985: A8 */ nes_instruction_boundary(0x9985, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_9986:;
    /* $9986: B9 */ nes_instruction_boundary(0x9986, 4); g_cpu.A = nes_read((0xB9FD + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9989:;
    /* $9989: 9D */ nes_instruction_boundary(0x9989, 5); nes_write((0x6182 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_998C:;
    /* $998C: B9 */ nes_instruction_boundary(0x998C, 4); g_cpu.A = nes_read((0xB9FE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_998F:;
    /* $998F: 9D */ nes_instruction_boundary(0x998F, 5); nes_write((0x6194 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9992:;
    /* $9992: 68 */ nes_instruction_boundary(0x9992, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_9993:;
    /* $9993: A8 */ nes_instruction_boundary(0x9993, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_9994:;
    /* $9994: B9 */ nes_instruction_boundary(0x9994, 4); g_cpu.A = nes_read((0xB9E9 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9997:;
    /* $9997: 29 */ nes_instruction_boundary(0x9997, 2); g_cpu.A &= 0x01; FLAG_NZ(g_cpu.A);
label_9999:;
    /* $9999: A8 */ nes_instruction_boundary(0x9999, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_999A:;
    /* $999A: BD */ nes_instruction_boundary(0x999A, 4); g_cpu.A = nes_read((0x6050 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_999D:;
    /* $999D: C9 */ nes_instruction_boundary(0x999D, 2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_999F:;
    /* $999F: F0 */ nes_instruction_boundary(0x999F, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_99A7; }
label_99A1:;
    /* $99A1: B9 */ nes_instruction_boundary(0x99A1, 4); g_cpu.A = nes_read((0xBA05 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_99A4:;
    /* $99A4: 9D */ nes_instruction_boundary(0x99A4, 5); nes_write((0x6050 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_99A7:;
    /* $99A7: 68 */ nes_instruction_boundary(0x99A7, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_99A8:;
    /* $99A8: A8 */ nes_instruction_boundary(0x99A8, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_99A9:;
    /* $99A9: A6 */ nes_instruction_boundary(0x99A9, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_99AB:;
    /* $99AB: A9 */ nes_instruction_boundary(0x99AB, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_99AD:;
    /* $99AD: 85 */ nes_instruction_boundary(0x99AD, 3); nes_write(0x00, g_cpu.A);
label_99AF:;
    /* $99AF: 85 */ nes_instruction_boundary(0x99AF, 3); nes_write(0x01, g_cpu.A);
label_99B1:;
    /* $99B1: B9 */ nes_instruction_boundary(0x99B1, 4); g_cpu.A = nes_read((0xBA1B + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_99B4:;
    /* $99B4: 10 */ nes_instruction_boundary(0x99B4, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_99B8; }
label_99B6:;
    /* $99B6: C6 */ nes_instruction_boundary(0x99B6, 5); { uint16_t a=0x00; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_99B8:;
    /* $99B8: 95 */ nes_instruction_boundary(0x99B8, 4); nes_write((0xB8 + g_cpu.X) & 0xFF, g_cpu.A);
label_99BA:;
    /* $99BA: A5 */ nes_instruction_boundary(0x99BA, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_99BC:;
    /* $99BC: 95 */ nes_instruction_boundary(0x99BC, 4); nes_write((0xCA + g_cpu.X) & 0xFF, g_cpu.A);
label_99BE:;
    /* $99BE: B9 */ nes_instruction_boundary(0x99BE, 4); g_cpu.A = nes_read((0xBA07 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_99C1:;
    /* $99C1: AC */ nes_instruction_boundary(0x99C1, 4); g_cpu.Y = nes_read(0x61DD); FLAG_NZ(g_cpu.Y);
label_99C4:;
    /* $99C4: 10 */ nes_instruction_boundary(0x99C4, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_99CB; }
label_99C6:;
    /* $99C6: 49 */ nes_instruction_boundary(0x99C6, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_99C8:;
    /* $99C8: 18 */ nes_instruction_boundary(0x99C8, 2); g_cpu.C = 0;
label_99C9:;
    /* $99C9: 69 */ nes_instruction_boundary(0x99C9, 2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_99CB:;
    /* $99CB: A8 */ nes_instruction_boundary(0x99CB, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_99CC:;
    /* $99CC: 10 */ nes_instruction_boundary(0x99CC, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_99D0; }
label_99CE:;
    /* $99CE: C6 */ nes_instruction_boundary(0x99CE, 5); { uint16_t a=0x01; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_99D0:;
    /* $99D0: 95 */ nes_instruction_boundary(0x99D0, 4); nes_write((0x82 + g_cpu.X) & 0xFF, g_cpu.A);
label_99D2:;
    /* $99D2: A5 */ nes_instruction_boundary(0x99D2, 3); g_cpu.A = nes_read(0x01); FLAG_NZ(g_cpu.A);
label_99D4:;
    /* $99D4: 95 */ nes_instruction_boundary(0x99D4, 4); nes_write((0x94 + g_cpu.X) & 0xFF, g_cpu.A);
label_99D6:;
    /* $99D6: AD */ nes_instruction_boundary(0x99D6, 4); g_cpu.A = nes_read(0x60E1); FLAG_NZ(g_cpu.A);
label_99D9:;
    /* $99D9: 9D */ nes_instruction_boundary(0x99D9, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_99DC:;
    /* $99DC: AD */ nes_instruction_boundary(0x99DC, 4); g_cpu.A = nes_read(0x60F3); FLAG_NZ(g_cpu.A);
label_99DF:;
    /* $99DF: 9D */ nes_instruction_boundary(0x99DF, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_99E2:;
    /* $99E2: AD */ nes_instruction_boundary(0x99E2, 4); g_cpu.A = nes_read(0x61DD); FLAG_NZ(g_cpu.A);
label_99E5:;
    /* $99E5: 9D */ nes_instruction_boundary(0x99E5, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_99E8:;
    /* $99E8: 60 */ nes_instruction_boundary(0x99E8, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_991F_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_991F_b11");
#endif
    func_991F_b11_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_997D_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_997D_b11");
#endif
    func_991F_b11_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_83E4_b11_body(int _entry) {
    switch (_entry) {
        case 1: goto label_8401;
    }
label_83E4:;
    /* $83E4: 20 */ nes_instruction_boundary(0x83E4, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03E6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8049, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x83E4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_83E7:;
    /* $83E7: 20 */ nes_instruction_boundary(0x83E7, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03E9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA404, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x83E7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_83EA:;
    /* $83EA: 20 */ nes_instruction_boundary(0x83EA, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03EC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9420, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x83EA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_83ED:;
    /* $83ED: 20 */ nes_instruction_boundary(0x83ED, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03EF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA19E, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x83ED, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_83F0:;
    /* $83F0: 90 */ nes_instruction_boundary(0x83F0, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_83F7; }
label_83F2:;
    /* $83F2: A2 */ nes_instruction_boundary(0x83F2, 2); g_cpu.X = 0x4A; FLAG_NZ(g_cpu.X);
label_83F4:;
    /* $83F4: 4C */ nes_instruction_boundary(0x83F4, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_83F7:;
    /* $83F7: 20 */ nes_instruction_boundary(0x83F7, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03F9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x83F7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_83FA:;
    /* $83FA: 90 */ nes_instruction_boundary(0x83FA, 2); if (!g_cpu.C) { maybe_trigger_vblank(2); goto label_8401; }
label_83FC:;
    /* $83FC: A2 */ nes_instruction_boundary(0x83FC, 2); g_cpu.X = 0x3B; FLAG_NZ(g_cpu.X);
label_83FE:;
    /* $83FE: 4C */ nes_instruction_boundary(0x83FE, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_8401:;
    /* $8401: 4C */ nes_instruction_boundary(0x8401, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 11); return;
}

void func_83E4_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_83E4_b11");
#endif
    func_83E4_b11_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8401_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8401_b11");
#endif
    func_83E4_b11_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A38E_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A38E_b11");
#endif
label_A38E:;
    /* $A38E: 4C */ nes_instruction_boundary(0xA38E, 3); nes_cpu_instruction_boundary(0x8FCF, 2); call_by_address_tail(0x8FCF, 11); return;
}

void func_A0B4_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A0B4_b11");
#endif
label_A0B4:;
    /* $A0B4: 8F */ nes_instruction_boundary(0xA0B4, 4); nes_write(0x0A48, g_cpu.A & g_cpu.X); /* SAX */
label_A0B7:;
    /* $A0B7: 69 */ nes_instruction_boundary(0xA0B7, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_A0B9:;
    /* $A0B9: 8D */ nes_instruction_boundary(0xA0B9, 4); nes_write(0x62C7, g_cpu.A);
label_A0BC:;
    /* $A0BC: 68 */ nes_instruction_boundary(0xA0BC, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A0BD:;
    /* $A0BD: 60 */ nes_instruction_boundary(0xA0BD, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

