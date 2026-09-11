/* kirbys-adventure_full_bank30_part02.c — PRG bank 30 function bodies (sub-part 2).
 * STANDALONE translation unit — compiled independently (in
 * parallel with every other bank part/sub-part and the
 * umbrella kirbys-adventure_full.c). Do not compile as part of another TU or
 * edit directly; the source of truth is the recompiler's
 * code_generator.c. Renamed to drop the _partNN suffix if
 * this bank turned out to fit in a single sub-part. */

#include "kirbys-adventure_full_decls.h"

void func_B767_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B767_b30");
#endif
label_B767:;
    /* $B767: 60 */ nes_instruction_boundary(0xB767, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B549_b30_body(int _entry) {
    switch (_entry) {
        case 1: goto label_B5A1;
    }
label_B549:;
    /* $B549: A2 */ nes_instruction_boundary(0xB549, 2); g_cpu.X = 0x02; FLAG_NZ(g_cpu.X);
label_B54B:;
    /* $B54B: 8E */ nes_instruction_boundary(0xB54B, 4); nes_write(0x79F9, g_cpu.X);
label_B54E:;
    /* $B54E: 20 */ nes_instruction_boundary(0xB54E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1550); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBE67, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB54E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B551:;
    /* $B551: A0 */ nes_instruction_boundary(0xB551, 2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_B553:;
    /* $B553: B1 */ nes_instruction_boundary(0xB553, 5); g_cpu.A = nes_read((nes_read16zp(0x06) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B555:;
    /* $B555: D0 */ nes_instruction_boundary(0xB555, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_B573; }
label_B557:;
    /* $B557: AE */ nes_instruction_boundary(0xB557, 4); g_cpu.X = nes_read(0x79F9); FLAG_NZ(g_cpu.X);
label_B55A:;
    /* $B55A: BD */ nes_instruction_boundary(0xB55A, 4); g_cpu.A = nes_read((0xB65A + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B55D:;
    /* $B55D: 85 */ nes_instruction_boundary(0xB55D, 3); nes_write(0x01, g_cpu.A);
label_B55F:;
    /* $B55F: A9 */ nes_instruction_boundary(0xB55F, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B561:;
    /* $B561: E0 */ nes_instruction_boundary(0xB561, 2); { int r=g_cpu.X-0x00; g_cpu.C=(g_cpu.X>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_B563:;
    /* $B563: D0 */ nes_instruction_boundary(0xB563, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_B567; }
label_B565:;
    /* $B565: A9 */ nes_instruction_boundary(0xB565, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_B567:;
    /* $B567: A0 */ nes_instruction_boundary(0xB567, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_B569:;
    /* $B569: A2 */ nes_instruction_boundary(0xB569, 2); g_cpu.X = 0x11; FLAG_NZ(g_cpu.X);
label_B56B:;
    /* $B56B: 86 */ nes_instruction_boundary(0xB56B, 3); nes_write(0x00, g_cpu.X);
label_B56D:;
    /* $B56D: 20 */ nes_instruction_boundary(0xB56D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x156F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBC11, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB56D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B570:;
    /* $B570: 4C */ nes_instruction_boundary(0xB570, 3); nes_cpu_instruction_boundary(0xB63E, 2); call_by_address_tail(0xB63E, 30); return;
label_B573:;
    /* $B573: 20 */ nes_instruction_boundary(0xB573, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1575); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB65D, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB573, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B576:;
    /* $B576: 90 */ nes_instruction_boundary(0xB576, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B57B; }
label_B578:;
    /* $B578: 4C */ nes_instruction_boundary(0xB578, 3); nes_cpu_instruction_boundary(0xB60C, 2); call_by_address_tail(0xB60C, 30); return;
label_B57B:;
    /* $B57B: C9 */ nes_instruction_boundary(0xB57B, 2); { int r=g_cpu.A-0x9C; g_cpu.C=(g_cpu.A>=0x9C)?1:0; FLAG_NZ(r&0xFF); }
label_B57D:;
    /* $B57D: D0 */ nes_instruction_boundary(0xB57D, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_B581; }
label_B57F:;
    /* $B57F: A9 */ nes_instruction_boundary(0xB57F, 2); g_cpu.A = 0xFC; FLAG_NZ(g_cpu.A);
label_B581:;
    /* $B581: 8D */ nes_instruction_boundary(0xB581, 4); nes_write(0x07DD, g_cpu.A);
label_B584:;
    /* $B584: A5 */ nes_instruction_boundary(0xB584, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_B586:;
    /* $B586: 18 */ nes_instruction_boundary(0xB586, 2); g_cpu.C = 0;
label_B587:;
    /* $B587: 69 */ nes_instruction_boundary(0xB587, 2); { uint16_t r = g_cpu.A + 0x9C + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x9C); g_cpu.A=r&0xFF; }
label_B589:;
    /* $B589: 8D */ nes_instruction_boundary(0xB589, 4); nes_write(0x07DE, g_cpu.A);
label_B58C:;
    /* $B58C: A9 */ nes_instruction_boundary(0xB58C, 2); g_cpu.A = 0x7B; FLAG_NZ(g_cpu.A);
label_B58E:;
    /* $B58E: 8D */ nes_instruction_boundary(0xB58E, 4); nes_write(0x07DF, g_cpu.A);
label_B591:;
    /* $B591: A9 */ nes_instruction_boundary(0xB591, 2); g_cpu.A = 0xFC; FLAG_NZ(g_cpu.A);
label_B593:;
    /* $B593: 8D */ nes_instruction_boundary(0xB593, 4); nes_write(0x07E0, g_cpu.A);
label_B596:;
    /* $B596: A9 */ nes_instruction_boundary(0xB596, 2); g_cpu.A = 0x98; FLAG_NZ(g_cpu.A);
label_B598:;
    /* $B598: 8D */ nes_instruction_boundary(0xB598, 4); nes_write(0x07E1, g_cpu.A);
label_B59B:;
    /* $B59B: AE */ nes_instruction_boundary(0xB59B, 4); g_cpu.X = nes_read(0x79F9); FLAG_NZ(g_cpu.X);
label_B59E:;
    /* $B59E: BC */ nes_instruction_boundary(0xB59E, 4); g_cpu.Y = nes_read((0xB65A + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_B5A1:;
    /* $B5A1: C8 */ nes_instruction_boundary(0xB5A1, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_B5A2:;
    /* $B5A2: 84 */ nes_instruction_boundary(0xB5A2, 3); nes_write(0x01, g_cpu.Y);
label_B5A4:;
    /* $B5A4: A9 */ nes_instruction_boundary(0xB5A4, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_B5A6:;
    /* $B5A6: A0 */ nes_instruction_boundary(0xB5A6, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_B5A8:;
    /* $B5A8: A2 */ nes_instruction_boundary(0xB5A8, 2); g_cpu.X = 0x10; FLAG_NZ(g_cpu.X);
label_B5AA:;
    /* $B5AA: 86 */ nes_instruction_boundary(0xB5AA, 3); nes_write(0x00, g_cpu.X);
label_B5AC:;
    /* $B5AC: 20 */ nes_instruction_boundary(0xB5AC, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x15AE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBC11, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB5AC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B5AF:;
    /* $B5AF: 20 */ nes_instruction_boundary(0xB5AF, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x15B1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBE67, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB5AF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B5B2:;
    /* $B5B2: A0 */ nes_instruction_boundary(0xB5B2, 2); g_cpu.Y = 0x03; FLAG_NZ(g_cpu.Y);
label_B5B4:;
    /* $B5B4: B1 */ nes_instruction_boundary(0xB5B4, 5); g_cpu.A = nes_read((nes_read16zp(0x06) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B5B6:;
    /* $B5B6: C9 */ nes_instruction_boundary(0xB5B6, 2); { int r=g_cpu.A-0x08; g_cpu.C=(g_cpu.A>=0x08)?1:0; FLAG_NZ(r&0xFF); }
label_B5B8:;
    /* $B5B8: D0 */ nes_instruction_boundary(0xB5B8, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_B5D6; }
label_B5BA:;
    /* $B5BA: AE */ nes_instruction_boundary(0xB5BA, 4); g_cpu.X = nes_read(0x79F9); FLAG_NZ(g_cpu.X);
label_B5BD:;
    /* $B5BD: BC */ nes_instruction_boundary(0xB5BD, 4); g_cpu.Y = nes_read((0xB65A + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_B5C0:;
    /* $B5C0: 84 */ nes_instruction_boundary(0xB5C0, 3); nes_write(0x01, g_cpu.Y);
label_B5C2:;
    /* $B5C2: A9 */ nes_instruction_boundary(0xB5C2, 2); g_cpu.A = 0x1D; FLAG_NZ(g_cpu.A);
label_B5C4:;
    /* $B5C4: E0 */ nes_instruction_boundary(0xB5C4, 2); { int r=g_cpu.X-0x00; g_cpu.C=(g_cpu.X>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_B5C6:;
    /* $B5C6: D0 */ nes_instruction_boundary(0xB5C6, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_B5CA; }
label_B5C8:;
    /* $B5C8: A9 */ nes_instruction_boundary(0xB5C8, 2); g_cpu.A = 0x1E; FLAG_NZ(g_cpu.A);
label_B5CA:;
    /* $B5CA: A0 */ nes_instruction_boundary(0xB5CA, 2); g_cpu.Y = 0x09; FLAG_NZ(g_cpu.Y);
label_B5CC:;
    /* $B5CC: A2 */ nes_instruction_boundary(0xB5CC, 2); g_cpu.X = 0x16; FLAG_NZ(g_cpu.X);
label_B5CE:;
    /* $B5CE: 86 */ nes_instruction_boundary(0xB5CE, 3); nes_write(0x00, g_cpu.X);
label_B5D0:;
    /* $B5D0: 20 */ nes_instruction_boundary(0xB5D0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x15D2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBC11, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB5D0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B5D3:;
    /* $B5D3: 4C */ nes_instruction_boundary(0xB5D3, 3); nes_cpu_instruction_boundary(0xB63E, 2); call_by_address_tail(0xB63E, 30); return;
label_B5D6:;
    /* $B5D6: 18 */ nes_instruction_boundary(0xB5D6, 2); g_cpu.C = 0;
label_B5D7:;
    /* $B5D7: 69 */ nes_instruction_boundary(0xB5D7, 2); { uint16_t r = g_cpu.A + 0x9D + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x9D); g_cpu.A=r&0xFF; }
label_B5D9:;
    /* $B5D9: 8D */ nes_instruction_boundary(0xB5D9, 4); nes_write(0x07DD, g_cpu.A);
label_B5DC:;
    /* $B5DC: AE */ nes_instruction_boundary(0xB5DC, 4); g_cpu.X = nes_read(0x79F9); FLAG_NZ(g_cpu.X);
label_B5DF:;
    /* $B5DF: BC */ nes_instruction_boundary(0xB5DF, 4); g_cpu.Y = nes_read((0xB65A + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_B5E2:;
    /* $B5E2: C8 */ nes_instruction_boundary(0xB5E2, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_B5E3:;
    /* $B5E3: 84 */ nes_instruction_boundary(0xB5E3, 3); nes_write(0x01, g_cpu.Y);
label_B5E5:;
    /* $B5E5: A9 */ nes_instruction_boundary(0xB5E5, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_B5E7:;
    /* $B5E7: A0 */ nes_instruction_boundary(0xB5E7, 2); g_cpu.Y = 0x05; FLAG_NZ(g_cpu.Y);
label_B5E9:;
    /* $B5E9: A2 */ nes_instruction_boundary(0xB5E9, 2); g_cpu.X = 0x1C; FLAG_NZ(g_cpu.X);
label_B5EB:;
    /* $B5EB: 86 */ nes_instruction_boundary(0xB5EB, 3); nes_write(0x00, g_cpu.X);
label_B5ED:;
    /* $B5ED: 20 */ nes_instruction_boundary(0xB5ED, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x15EF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBC11, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB5ED, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B5F0:;
    /* $B5F0: AE */ nes_instruction_boundary(0xB5F0, 4); g_cpu.X = nes_read(0x79F9); FLAG_NZ(g_cpu.X);
label_B5F3:;
    /* $B5F3: BC */ nes_instruction_boundary(0xB5F3, 4); g_cpu.Y = nes_read((0xB65A + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_B5F6:;
    /* $B5F6: 84 */ nes_instruction_boundary(0xB5F6, 3); nes_write(0x01, g_cpu.Y);
label_B5F8:;
    /* $B5F8: A9 */ nes_instruction_boundary(0xB5F8, 2); g_cpu.A = 0x16; FLAG_NZ(g_cpu.A);
label_B5FA:;
    /* $B5FA: E0 */ nes_instruction_boundary(0xB5FA, 2); { int r=g_cpu.X-0x00; g_cpu.C=(g_cpu.X>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_B5FC:;
    /* $B5FC: D0 */ nes_instruction_boundary(0xB5FC, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); goto label_B600; }
label_B5FE:;
    /* $B5FE: A9 */ nes_instruction_boundary(0xB5FE, 2); g_cpu.A = 0x17; FLAG_NZ(g_cpu.A);
label_B600:;
    /* $B600: A0 */ nes_instruction_boundary(0xB600, 2); g_cpu.Y = 0x06; FLAG_NZ(g_cpu.Y);
label_B602:;
    /* $B602: A2 */ nes_instruction_boundary(0xB602, 2); g_cpu.X = 0x16; FLAG_NZ(g_cpu.X);
label_B604:;
    /* $B604: 86 */ nes_instruction_boundary(0xB604, 3); nes_write(0x00, g_cpu.X);
label_B606:;
    /* $B606: 20 */ nes_instruction_boundary(0xB606, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1608); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBC11, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB606, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B609:;
    /* $B609: 4C */ nes_instruction_boundary(0xB609, 3); nes_cpu_instruction_boundary(0xB63E, 2); call_by_address_tail(0xB63E, 30); return;
}

void func_B549_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B549_b30");
#endif
    func_B549_b30_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_B5A1_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B5A1_b30");
#endif
    func_B549_b30_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_B845_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B845_b30");
#endif
label_B845:;
    /* $B845: E6 */ nes_instruction_boundary(0xB845, 5); { uint16_t a=0x65; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B847:;
    /* $B847: E6 */ nes_instruction_boundary(0xB847, 5); { uint16_t a=0x65; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B849:;
    /* $B849: 60 */ nes_instruction_boundary(0xB849, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B272_b30_body(int _entry) {
    switch (_entry) {
        case 1: goto label_B28F;
    }
label_B272:;
    /* $B272: A2 */ nes_instruction_boundary(0xB272, 2); g_cpu.X = 0x02; FLAG_NZ(g_cpu.X);
label_B274:;
    /* $B274: 8E */ nes_instruction_boundary(0xB274, 4); nes_write(0x79F9, g_cpu.X);
label_B277:;
    /* $B277: A9 */ nes_instruction_boundary(0xB277, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B279:;
    /* $B279: 85 */ nes_instruction_boundary(0xB279, 3); nes_write(0x00, g_cpu.A);
label_B27B:;
    /* $B27B: 20 */ nes_instruction_boundary(0xB27B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x127D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBE67, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB27B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B27E:;
    /* $B27E: A0 */ nes_instruction_boundary(0xB27E, 2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_B280:;
    /* $B280: B1 */ nes_instruction_boundary(0xB280, 5); g_cpu.A = nes_read((nes_read16zp(0x06) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B282:;
    /* $B282: D0 */ nes_instruction_boundary(0xB282, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_B291; }
label_B284:;
    /* $B284: AC */ nes_instruction_boundary(0xB284, 4); g_cpu.Y = nes_read(0x79F9); FLAG_NZ(g_cpu.Y);
label_B287:;
    /* $B287: 88 */ nes_instruction_boundary(0xB287, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_B288:;
    /* $B288: 8C */ nes_instruction_boundary(0xB288, 4); nes_write(0x79F9, g_cpu.Y);
label_B28B:;
    /* $B28B: 10 */ nes_instruction_boundary(0xB28B, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0xB27B, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_B27B;
    }
label_B28D:;
    /* $B28D: A9 */ nes_instruction_boundary(0xB28D, 2); g_cpu.A = 0x07; FLAG_NZ(g_cpu.A);
label_B28F:;
    /* $B28F: D0 */ nes_instruction_boundary(0xB28F, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_B293; }
label_B291:;
    /* $B291: A9 */ nes_instruction_boundary(0xB291, 2); g_cpu.A = 0x17; FLAG_NZ(g_cpu.A);
label_B293:;
    /* $B293: A6 */ nes_instruction_boundary(0xB293, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B295:;
    /* $B295: 9D */ nes_instruction_boundary(0xB295, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B298:;
    /* $B298: 60 */ nes_instruction_boundary(0xB298, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B272_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B272_b30");
#endif
    func_B272_b30_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_B28F_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B28F_b30");
#endif
    func_B272_b30_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_B16A_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B16A_b30");
#endif
label_B16A:;
    /* $B16A: A9 */ nes_instruction_boundary(0xB16A, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B16C:;
    /* $B16C: 85 */ nes_instruction_boundary(0xB16C, 3); nes_write(0x00, g_cpu.A);
label_B16E:;
    /* $B16E: 20 */ nes_instruction_boundary(0xB16E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1170); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBE67, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB16E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B171:;
    /* $B171: A0 */ nes_instruction_boundary(0xB171, 2); g_cpu.Y = 0x03; FLAG_NZ(g_cpu.Y);
label_B173:;
    /* $B173: B1 */ nes_instruction_boundary(0xB173, 5); g_cpu.A = nes_read((nes_read16zp(0x06) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B175:;
    /* $B175: 38 */ nes_instruction_boundary(0xB175, 2); g_cpu.C = 1;
label_B176:;
    /* $B176: E9 */ nes_instruction_boundary(0xB176, 2); { uint8_t m=0x08; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B178:;
    /* $B178: 90 */ nes_instruction_boundary(0xB178, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B194; }
label_B17A:;
    /* $B17A: C9 */ nes_instruction_boundary(0xB17A, 2); { int r=g_cpu.A-0x02; g_cpu.C=(g_cpu.A>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_B17C:;
    /* $B17C: B0 */ nes_instruction_boundary(0xB17C, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_B194; }
label_B17E:;
    /* $B17E: A8 */ nes_instruction_boundary(0xB17E, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_B17F:;
    /* $B17F: A5 */ nes_instruction_boundary(0xB17F, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_B181:;
    /* $B181: 19 */ nes_instruction_boundary(0xB181, 4); g_cpu.A |= nes_read((0xB19C + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B184:;
    /* $B184: 85 */ nes_instruction_boundary(0xB184, 3); nes_write(0x00, g_cpu.A);
label_B186:;
    /* $B186: A0 */ nes_instruction_boundary(0xB186, 2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_B188:;
    /* $B188: B1 */ nes_instruction_boundary(0xB188, 5); g_cpu.A = nes_read((nes_read16zp(0x06) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B18A:;
    /* $B18A: C9 */ nes_instruction_boundary(0xB18A, 2); { int r=g_cpu.A-0x3F; g_cpu.C=(g_cpu.A>=0x3F)?1:0; FLAG_NZ(r&0xFF); }
label_B18C:;
    /* $B18C: 90 */ nes_instruction_boundary(0xB18C, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B194; }
label_B18E:;
    /* $B18E: A5 */ nes_instruction_boundary(0xB18E, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_B190:;
    /* $B190: 09 */ nes_instruction_boundary(0xB190, 2); g_cpu.A |= 0x05; FLAG_NZ(g_cpu.A);
label_B192:;
    /* $B192: 85 */ nes_instruction_boundary(0xB192, 3); nes_write(0x00, g_cpu.A);
label_B194:;
    /* $B194: A5 */ nes_instruction_boundary(0xB194, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_B196:;
    /* $B196: A6 */ nes_instruction_boundary(0xB196, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B198:;
    /* $B198: 9D */ nes_instruction_boundary(0xB198, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B19B:;
    /* $B19B: 60 */ nes_instruction_boundary(0xB19B, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_80F2_b30_body(int _entry) {
    switch (_entry) {
        case 1: goto label_80F4;
    }
label_80F2:;
    /* $80F2: A2 */ nes_instruction_boundary(0x80F2, 2); g_cpu.X = 0x11; FLAG_NZ(g_cpu.X);
label_80F4:;
    /* $80F4: BC */ nes_instruction_boundary(0x80F4, 4); g_cpu.Y = nes_read((0x6128 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_80F7:;
    /* $80F7: 30 */ nes_instruction_boundary(0x80F7, 2); if (g_cpu.N) { maybe_trigger_vblank(2); goto label_8100; }
label_80F9:;
    /* $80F9: E4 */ nes_instruction_boundary(0x80F9, 3); { uint8_t m=nes_read(0x6E); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_80FB:;
    /* $80FB: F0 */ nes_instruction_boundary(0x80FB, 2); if (g_cpu.Z) { maybe_trigger_vblank(2); goto label_8100; }
label_80FD:;
    /* $80FD: 20 */ nes_instruction_boundary(0x80FD, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x00FF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD655, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x80FD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8100:;
    /* $8100: CA */ nes_instruction_boundary(0x8100, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_8101:;
    /* $8101: D0 */ nes_instruction_boundary(0x8101, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0x80F4, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_80F4;
    }
label_8103:;
    /* $8103: 60 */ nes_instruction_boundary(0x8103, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_80F2_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_80F2_b30");
#endif
    func_80F2_b30_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_80F4_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_80F4_b30");
#endif
    func_80F2_b30_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_BD47_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BD47_b30");
#endif
label_BD47:;
    /* $BD47: A2 */ nes_instruction_boundary(0xBD47, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_BD49:;
    /* $BD49: 8E */ nes_instruction_boundary(0xBD49, 4); nes_write(0x07F1, g_cpu.X);
label_BD4C:;
    /* $BD4C: CA */ nes_instruction_boundary(0xBD4C, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_BD4D:;
    /* $BD4D: 8E */ nes_instruction_boundary(0xBD4D, 4); nes_write(0x055F, g_cpu.X);
label_BD50:;
    /* $BD50: A9 */ nes_instruction_boundary(0xBD50, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_BD52:;
    /* $BD52: 85 */ nes_instruction_boundary(0xBD52, 3); nes_write(0x02, g_cpu.A);
label_BD54:;
    /* $BD54: 20 */ nes_instruction_boundary(0xBD54, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1D56); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBDFE, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBD54, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BD57:;
    /* $BD57: 20 */ nes_instruction_boundary(0xBD57, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1D59); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBD39, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBD57, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BD5A:;
    /* $BD5A: 20 */ nes_instruction_boundary(0xBD5A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1D5C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBF4D, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBD5A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BD5D:;
    /* $BD5D: AD */ nes_instruction_boundary(0xBD5D, 4); g_cpu.A = nes_read(0x79FB); FLAG_NZ(g_cpu.A);
label_BD60:;
    /* $BD60: 8D */ nes_instruction_boundary(0xBD60, 4); nes_write(0x0557, g_cpu.A);
label_BD63:;
    /* $BD63: 60 */ nes_instruction_boundary(0xBD63, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

