/* kirbys-adventure_full_bank28_part01.c — PRG bank 28 function bodies (sub-part 1).
 * STANDALONE translation unit — compiled independently (in
 * parallel with every other bank part/sub-part and the
 * umbrella kirbys-adventure_full.c). Do not compile as part of another TU or
 * edit directly; the source of truth is the recompiler's
 * code_generator.c. Renamed to drop the _partNN suffix if
 * this bank turned out to fit in a single sub-part. */

#include "kirbys-adventure_full_decls.h"

void func_A6B0_b28_body(int _entry) {
    switch (_entry) {
        case 1: goto label_A6C2;
    }
label_A6B0:;
    /* $A6B0: AD */ nes_instruction_boundary(0xA6B0, 4); g_cpu.A = nes_read(0x0502); FLAG_NZ(g_cpu.A);
label_A6B3:;
    /* $A6B3: 85 */ nes_instruction_boundary(0xA6B3, 3); nes_write(0x00, g_cpu.A);
label_A6B5:;
    /* $A6B5: AD */ nes_instruction_boundary(0xA6B5, 4); g_cpu.A = nes_read(0x0503); FLAG_NZ(g_cpu.A);
label_A6B8:;
    /* $A6B8: 85 */ nes_instruction_boundary(0xA6B8, 3); nes_write(0x01, g_cpu.A);
label_A6BA:;
    /* $A6BA: AD */ nes_instruction_boundary(0xA6BA, 4); g_cpu.A = nes_read(0x0504); FLAG_NZ(g_cpu.A);
label_A6BD:;
    /* $A6BD: 85 */ nes_instruction_boundary(0xA6BD, 3); nes_write(0x02, g_cpu.A);
label_A6BF:;
    /* $A6BF: AD */ nes_instruction_boundary(0xA6BF, 4); g_cpu.A = nes_read(0x0505); FLAG_NZ(g_cpu.A);
label_A6C2:;
    /* $A6C2: 85 */ nes_instruction_boundary(0xA6C2, 3); nes_write(0x03, g_cpu.A);
label_A6C4:;
    /* $A6C4: 4C */ nes_instruction_boundary(0xA6C4, 3); nes_cpu_instruction_boundary(0x86C7, 2); call_by_address_tail(0x86C7, 28); return;
}

void func_A6B0_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A6B0_b28");
#endif
    func_A6B0_b28_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A6C2_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A6C2_b28");
#endif
    func_A6B0_b28_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A578_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A578_b28");
#endif
label_A578:;
    /* $A578: A0 */ nes_instruction_boundary(0xA578, 2); g_cpu.Y = 0x0F; FLAG_NZ(g_cpu.Y);
label_A57A:;
    /* $A57A: D0 */ nes_instruction_boundary(0xA57A, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A582; }
label_A57C:;
    /* $A57C: A0 */ nes_instruction_boundary(0xA57C, 2); g_cpu.Y = 0x12; FLAG_NZ(g_cpu.Y);
label_A57E:;
    /* $A57E: D0 */ nes_instruction_boundary(0xA57E, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A582; }
label_A580:;
    /* $A580: A0 */ nes_instruction_boundary(0xA580, 2); g_cpu.Y = 0x06; FLAG_NZ(g_cpu.Y);
label_A582:;
    /* $A582: B1 */ nes_instruction_boundary(0xA582, 5); g_cpu.A = nes_read((nes_read16zp(0x27) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A584:;
    /* $A584: AA */ nes_instruction_boundary(0xA584, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A585:;
    /* $A585: C8 */ nes_instruction_boundary(0xA585, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A586:;
    /* $A586: B1 */ nes_instruction_boundary(0xA586, 5); g_cpu.A = nes_read((nes_read16zp(0x27) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A588:;
    /* $A588: 30 */ nes_instruction_boundary(0xA588, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_A5A3; }
label_A58A:;
    /* $A58A: D0 */ nes_instruction_boundary(0xA58A, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A58E; }
label_A58C:;
    /* $A58C: 18 */ nes_instruction_boundary(0xA58C, 2); g_cpu.C = 0;
label_A58D:;
    /* $A58D: 60 */ nes_instruction_boundary(0xA58D, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A58E:;
    /* $A58E: C8 */ nes_instruction_boundary(0xA58E, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A58F:;
    /* $A58F: B1 */ nes_instruction_boundary(0xA58F, 5); g_cpu.A = nes_read((nes_read16zp(0x27) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A591:;
    /* $A591: A8 */ nes_instruction_boundary(0xA591, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A592:;
    /* $A592: B9 */ nes_instruction_boundary(0xA592, 4); g_cpu.A = nes_read((0xD49D + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A595:;
    /* $A595: 85 */ nes_instruction_boundary(0xA595, 3); nes_write(0x16, g_cpu.A);
label_A597:;
    /* $A597: B9 */ nes_instruction_boundary(0xA597, 4); g_cpu.A = nes_read((0xD4A7 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A59A:;
    /* $A59A: 85 */ nes_instruction_boundary(0xA59A, 3); nes_write(0x17, g_cpu.A);
label_A59C:;
    /* $A59C: A4 */ nes_instruction_boundary(0xA59C, 3); g_cpu.Y = nes_read(0x6E); FLAG_NZ(g_cpu.Y);
label_A59E:;
    /* $A59E: 8A */ nes_instruction_boundary(0xA59E, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_A59F:;
    /* $A59F: 91 */ nes_instruction_boundary(0xA59F, 6); nes_write((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A5A1:;
    /* $A5A1: 38 */ nes_instruction_boundary(0xA5A1, 2); g_cpu.C = 1;
label_A5A2:;
    /* $A5A2: 60 */ nes_instruction_boundary(0xA5A2, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A5A3:;
    /* $A5A3: 48 */ nes_instruction_boundary(0xA5A3, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A5A4:;
    /* $A5A4: C8 */ nes_instruction_boundary(0xA5A4, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A5A5:;
    /* $A5A5: B1 */ nes_instruction_boundary(0xA5A5, 5); g_cpu.A = nes_read((nes_read16zp(0x27) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A5A7:;
    /* $A5A7: 8D */ nes_instruction_boundary(0xA5A7, 4); nes_write(0x6031, g_cpu.A);
label_A5AA:;
    /* $A5AA: 68 */ nes_instruction_boundary(0xA5AA, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A5AB:;
    /* $A5AB: A8 */ nes_instruction_boundary(0xA5AB, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A5AC:;
    /* $A5AC: 8A */ nes_instruction_boundary(0xA5AC, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_A5AD:;
    /* $A5AD: A6 */ nes_instruction_boundary(0xA5AD, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A5AF:;
    /* $A5AF: 20 */ nes_instruction_boundary(0xA5AF, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05B1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xCCA7, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA5AF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A5B2:;
    /* $A5B2: AD */ nes_instruction_boundary(0xA5B2, 4); g_cpu.A = nes_read(0x050D); FLAG_NZ(g_cpu.A);
label_A5B5:;
    /* $A5B5: 9D */ nes_instruction_boundary(0xA5B5, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A5B8:;
    /* $A5B8: 38 */ nes_instruction_boundary(0xA5B8, 2); g_cpu.C = 1;
label_A5B9:;
    /* $A5B9: 60 */ nes_instruction_boundary(0xA5B9, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A57C_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A57C_b28");
#endif
label_A57C:;
    /* $A57C: A0 */ nes_instruction_boundary(0xA57C, 2); g_cpu.Y = 0x12; FLAG_NZ(g_cpu.Y);
label_A57E:;
    /* $A57E: D0 */ nes_instruction_boundary(0xA57E, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A582; }
label_A580:;
    /* $A580: A0 */ nes_instruction_boundary(0xA580, 2); g_cpu.Y = 0x06; FLAG_NZ(g_cpu.Y);
label_A582:;
    /* $A582: B1 */ nes_instruction_boundary(0xA582, 5); g_cpu.A = nes_read((nes_read16zp(0x27) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A584:;
    /* $A584: AA */ nes_instruction_boundary(0xA584, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A585:;
    /* $A585: C8 */ nes_instruction_boundary(0xA585, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A586:;
    /* $A586: B1 */ nes_instruction_boundary(0xA586, 5); g_cpu.A = nes_read((nes_read16zp(0x27) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A588:;
    /* $A588: 30 */ nes_instruction_boundary(0xA588, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_A5A3; }
label_A58A:;
    /* $A58A: D0 */ nes_instruction_boundary(0xA58A, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A58E; }
label_A58C:;
    /* $A58C: 18 */ nes_instruction_boundary(0xA58C, 2); g_cpu.C = 0;
label_A58D:;
    /* $A58D: 60 */ nes_instruction_boundary(0xA58D, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A58E:;
    /* $A58E: C8 */ nes_instruction_boundary(0xA58E, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A58F:;
    /* $A58F: B1 */ nes_instruction_boundary(0xA58F, 5); g_cpu.A = nes_read((nes_read16zp(0x27) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A591:;
    /* $A591: A8 */ nes_instruction_boundary(0xA591, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A592:;
    /* $A592: B9 */ nes_instruction_boundary(0xA592, 4); g_cpu.A = nes_read((0xD49D + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A595:;
    /* $A595: 85 */ nes_instruction_boundary(0xA595, 3); nes_write(0x16, g_cpu.A);
label_A597:;
    /* $A597: B9 */ nes_instruction_boundary(0xA597, 4); g_cpu.A = nes_read((0xD4A7 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A59A:;
    /* $A59A: 85 */ nes_instruction_boundary(0xA59A, 3); nes_write(0x17, g_cpu.A);
label_A59C:;
    /* $A59C: A4 */ nes_instruction_boundary(0xA59C, 3); g_cpu.Y = nes_read(0x6E); FLAG_NZ(g_cpu.Y);
label_A59E:;
    /* $A59E: 8A */ nes_instruction_boundary(0xA59E, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_A59F:;
    /* $A59F: 91 */ nes_instruction_boundary(0xA59F, 6); nes_write((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A5A1:;
    /* $A5A1: 38 */ nes_instruction_boundary(0xA5A1, 2); g_cpu.C = 1;
label_A5A2:;
    /* $A5A2: 60 */ nes_instruction_boundary(0xA5A2, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A5A3:;
    /* $A5A3: 48 */ nes_instruction_boundary(0xA5A3, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A5A4:;
    /* $A5A4: C8 */ nes_instruction_boundary(0xA5A4, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A5A5:;
    /* $A5A5: B1 */ nes_instruction_boundary(0xA5A5, 5); g_cpu.A = nes_read((nes_read16zp(0x27) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A5A7:;
    /* $A5A7: 8D */ nes_instruction_boundary(0xA5A7, 4); nes_write(0x6031, g_cpu.A);
label_A5AA:;
    /* $A5AA: 68 */ nes_instruction_boundary(0xA5AA, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A5AB:;
    /* $A5AB: A8 */ nes_instruction_boundary(0xA5AB, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A5AC:;
    /* $A5AC: 8A */ nes_instruction_boundary(0xA5AC, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_A5AD:;
    /* $A5AD: A6 */ nes_instruction_boundary(0xA5AD, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A5AF:;
    /* $A5AF: 20 */ nes_instruction_boundary(0xA5AF, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05B1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xCCA7, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA5AF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A5B2:;
    /* $A5B2: AD */ nes_instruction_boundary(0xA5B2, 4); g_cpu.A = nes_read(0x050D); FLAG_NZ(g_cpu.A);
label_A5B5:;
    /* $A5B5: 9D */ nes_instruction_boundary(0xA5B5, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A5B8:;
    /* $A5B8: 38 */ nes_instruction_boundary(0xA5B8, 2); g_cpu.C = 1;
label_A5B9:;
    /* $A5B9: 60 */ nes_instruction_boundary(0xA5B9, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A558_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A558_b28");
#endif
label_A558:;
    /* $A558: A6 */ nes_instruction_boundary(0xA558, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A55A:;
    /* $A55A: 4C */ nes_instruction_boundary(0xA55A, 3); nes_cpu_instruction_boundary(0xD655, 2); call_by_address_tail(0xD655, -1); return;
}

void func_8605_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8605_b28");
#endif
label_8605:;
    /* $8605: AC */ nes_instruction_boundary(0x8605, 4); g_cpu.Y = nes_read(0x0102); FLAG_NZ(g_cpu.Y);
label_8608:;
    /* $8608: 05 */ nes_instruction_boundary(0x8608, 3); g_cpu.A |= nes_read(0xF8); FLAG_NZ(g_cpu.A);
label_860A:;
    /* $860A: C6 */ nes_instruction_boundary(0x860A, 5); { uint16_t a=0x03; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_860C:;
    /* $860C: 01 */ nes_instruction_boundary(0x860C, 6); g_cpu.A |= nes_read(nes_read16zp((0x05 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_860E:;
    /* $860E: F8 */ nes_instruction_boundary(0x860E, 2); g_cpu.D = 1;
label_860F:;
    /* $860F: C2 */ nes_instruction_boundary(0x860F, 2); /* NOP */
label_8611:;
    /* $8611: 01 */ nes_instruction_boundary(0x8611, 6); g_cpu.A |= nes_read(nes_read16zp((0x05 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8613:;
    /* $8613: F8 */ nes_instruction_boundary(0x8613, 2); g_cpu.D = 1;
label_8614:;
    /* $8614: C6 */ nes_instruction_boundary(0x8614, 5); { uint16_t a=0x02; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8616:;
    /* $8616: 01 */ nes_instruction_boundary(0x8616, 6); g_cpu.A |= nes_read(nes_read16zp((0xFA + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8618:;
    /* $8618: 00 */ nes_instruction_boundary(0x8618, 7); nes_brk_executed(0x8618); return;
}

void func_A605_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A605_b28");
#endif
label_A605:;
    /* $A605: A8 */ nes_instruction_boundary(0xA605, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A606:;
    /* $A606: 10 */ nes_instruction_boundary(0xA606, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_A612; }
label_A608:;
    /* $A608: AD */ nes_instruction_boundary(0xA608, 4); g_cpu.A = nes_read(0x603D); FLAG_NZ(g_cpu.A);
label_A60B:;
    /* $A60B: 29 */ nes_instruction_boundary(0xA60B, 2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A);
label_A60D:;
    /* $A60D: A8 */ nes_instruction_boundary(0xA60D, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A60E:;
    /* $A60E: B9 */ nes_instruction_boundary(0xA60E, 4); g_cpu.A = nes_read((0x8647 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A611:;
    /* $A611: A8 */ nes_instruction_boundary(0xA611, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A612:;
    /* $A612: B9 */ nes_instruction_boundary(0xA612, 4); g_cpu.A = nes_read((0x864B + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A615:;
    /* $A615: 85 */ nes_instruction_boundary(0xA615, 3); nes_write(0x00, g_cpu.A);
label_A617:;
    /* $A617: B9 */ nes_instruction_boundary(0xA617, 4); g_cpu.A = nes_read((0x8665 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A61A:;
    /* $A61A: 85 */ nes_instruction_boundary(0xA61A, 3); nes_write(0x01, g_cpu.A);
label_A61C:;
    /* $A61C: B9 */ nes_instruction_boundary(0xA61C, 4); g_cpu.A = nes_read((0x867F + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A61F:;
    /* $A61F: 85 */ nes_instruction_boundary(0xA61F, 3); nes_write(0x02, g_cpu.A);
label_A621:;
    /* $A621: 8A */ nes_instruction_boundary(0xA621, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_A622:;
    /* $A622: F0 */ nes_instruction_boundary(0xA622, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A62D; }
label_A624:;
    /* $A624: 06 */ nes_instruction_boundary(0xA624, 5); { uint16_t a=0x00; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A626:;
    /* $A626: 26 */ nes_instruction_boundary(0xA626, 5); { uint16_t a=0x01; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A628:;
    /* $A628: 26 */ nes_instruction_boundary(0xA628, 5); { uint16_t a=0x02; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A62A:;
    /* $A62A: CA */ nes_instruction_boundary(0xA62A, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_A62B:;
    /* $A62B: D0 */ nes_instruction_boundary(0xA62B, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xA624, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A624;
    }
label_A62D:;
    /* $A62D: AD */ nes_instruction_boundary(0xA62D, 4); g_cpu.A = nes_read(0x0593); FLAG_NZ(g_cpu.A);
label_A630:;
    /* $A630: 18 */ nes_instruction_boundary(0xA630, 2); g_cpu.C = 0;
label_A631:;
    /* $A631: 65 */ nes_instruction_boundary(0xA631, 3); { uint8_t m=nes_read(0x00); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A633:;
    /* $A633: 8D */ nes_instruction_boundary(0xA633, 4); nes_write(0x0593, g_cpu.A);
label_A636:;
    /* $A636: AD */ nes_instruction_boundary(0xA636, 4); g_cpu.A = nes_read(0x0594); FLAG_NZ(g_cpu.A);
label_A639:;
    /* $A639: 65 */ nes_instruction_boundary(0xA639, 3); { uint8_t m=nes_read(0x01); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A63B:;
    /* $A63B: 8D */ nes_instruction_boundary(0xA63B, 4); nes_write(0x0594, g_cpu.A);
label_A63E:;
    /* $A63E: AD */ nes_instruction_boundary(0xA63E, 4); g_cpu.A = nes_read(0x0595); FLAG_NZ(g_cpu.A);
label_A641:;
    /* $A641: 65 */ nes_instruction_boundary(0xA641, 3); { uint8_t m=nes_read(0x02); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A643:;
    /* $A643: 8D */ nes_instruction_boundary(0xA643, 4); nes_write(0x0595, g_cpu.A);
label_A646:;
    /* $A646: 60 */ nes_instruction_boundary(0xA646, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A6C7_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A6C7_b28");
#endif
label_A6C7:;
    /* $A6C7: A6 */ nes_instruction_boundary(0xA6C7, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A6C9:;
    /* $A6C9: A5 */ nes_instruction_boundary(0xA6C9, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_A6CB:;
    /* $A6CB: 38 */ nes_instruction_boundary(0xA6CB, 2); g_cpu.C = 1;
label_A6CC:;
    /* $A6CC: FD */ nes_instruction_boundary(0xA6CC, 4); { uint8_t m=nes_read((0x6074 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A6CF:;
    /* $A6CF: A8 */ nes_instruction_boundary(0xA6CF, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A6D0:;
    /* $A6D0: A5 */ nes_instruction_boundary(0xA6D0, 3); g_cpu.A = nes_read(0x01); FLAG_NZ(g_cpu.A);
label_A6D2:;
    /* $A6D2: FD */ nes_instruction_boundary(0xA6D2, 4); { uint8_t m=nes_read((0x6086 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A6D5:;
    /* $A6D5: 85 */ nes_instruction_boundary(0xA6D5, 3); nes_write(0x10, g_cpu.A);
label_A6D7:;
    /* $A6D7: 4A */ nes_instruction_boundary(0xA6D7, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_A6D8:;
    /* $A6D8: 98 */ nes_instruction_boundary(0xA6D8, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A6D9:;
    /* $A6D9: 6A */ nes_instruction_boundary(0xA6D9, 2); { uint8_t c=g_cpu.C; g_cpu.C=g_cpu.A&1; g_cpu.A=((g_cpu.A>>1)|(c<<7))&0xFF; FLAG_NZ(g_cpu.A); }
label_A6DA:;
    /* $A6DA: 18 */ nes_instruction_boundary(0xA6DA, 2); g_cpu.C = 0;
label_A6DB:;
    /* $A6DB: 7D */ nes_instruction_boundary(0xA6DB, 4); { uint8_t m=nes_read((0x6074 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A6DE:;
    /* $A6DE: 48 */ nes_instruction_boundary(0xA6DE, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A6DF:;
    /* $A6DF: A5 */ nes_instruction_boundary(0xA6DF, 3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_A6E1:;
    /* $A6E1: 7D */ nes_instruction_boundary(0xA6E1, 4); { uint8_t m=nes_read((0x6086 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A6E4:;
    /* $A6E4: 8D */ nes_instruction_boundary(0xA6E4, 4); nes_write(0x602B, g_cpu.A);
label_A6E7:;
    /* $A6E7: A5 */ nes_instruction_boundary(0xA6E7, 3); g_cpu.A = nes_read(0x02); FLAG_NZ(g_cpu.A);
label_A6E9:;
    /* $A6E9: 38 */ nes_instruction_boundary(0xA6E9, 2); g_cpu.C = 1;
label_A6EA:;
    /* $A6EA: FD */ nes_instruction_boundary(0xA6EA, 4); { uint8_t m=nes_read((0x6098 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A6ED:;
    /* $A6ED: A8 */ nes_instruction_boundary(0xA6ED, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A6EE:;
    /* $A6EE: A5 */ nes_instruction_boundary(0xA6EE, 3); g_cpu.A = nes_read(0x03); FLAG_NZ(g_cpu.A);
label_A6F0:;
    /* $A6F0: FD */ nes_instruction_boundary(0xA6F0, 4); { uint8_t m=nes_read((0x60AA + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A6F3:;
    /* $A6F3: 85 */ nes_instruction_boundary(0xA6F3, 3); nes_write(0x10, g_cpu.A);
label_A6F5:;
    /* $A6F5: 4A */ nes_instruction_boundary(0xA6F5, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_A6F6:;
    /* $A6F6: 98 */ nes_instruction_boundary(0xA6F6, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A6F7:;
    /* $A6F7: 6A */ nes_instruction_boundary(0xA6F7, 2); { uint8_t c=g_cpu.C; g_cpu.C=g_cpu.A&1; g_cpu.A=((g_cpu.A>>1)|(c<<7))&0xFF; FLAG_NZ(g_cpu.A); }
label_A6F8:;
    /* $A6F8: 18 */ nes_instruction_boundary(0xA6F8, 2); g_cpu.C = 0;
label_A6F9:;
    /* $A6F9: 7D */ nes_instruction_boundary(0xA6F9, 4); { uint8_t m=nes_read((0x6098 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A6FC:;
    /* $A6FC: A8 */ nes_instruction_boundary(0xA6FC, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A6FD:;
    /* $A6FD: A5 */ nes_instruction_boundary(0xA6FD, 3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_A6FF:;
    /* $A6FF: 7D */ nes_instruction_boundary(0xA6FF, 4); { uint8_t m=nes_read((0x60AA + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A702:;
    /* $A702: 8D */ nes_instruction_boundary(0xA702, 4); nes_write(0x602C, g_cpu.A);
label_A705:;
    /* $A705: 68 */ nes_instruction_boundary(0xA705, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A706:;
    /* $A706: AA */ nes_instruction_boundary(0xA706, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A707:;
    /* $A707: A9 */ nes_instruction_boundary(0xA707, 2); g_cpu.A = 0x1D; FLAG_NZ(g_cpu.A);
label_A709:;
    /* $A709: 8D */ nes_instruction_boundary(0xA709, 4); nes_write(0x6026, g_cpu.A);
label_A70C:;
    /* $A70C: 4C */ nes_instruction_boundary(0xA70C, 3); nes_cpu_instruction_boundary(0xE376, 2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E376(); g_code_window_base = _swb; } return;
}

void func_9C2F_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9C2F_b28");
#endif
label_9C2F:;
    /* $9C2F: BC */ nes_instruction_boundary(0x9C2F, 4); g_cpu.Y = nes_read((0x4847 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_9C32:;
    /* $9C32: 46 */ nes_instruction_boundary(0x9C32, 5); { uint16_t a=0x47; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_9C34:;
    /* $9C34: 44 */ nes_instruction_boundary(0x9C34, 3); (void)nes_read(0x51); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9C36:;
    /* $9C36: 74 */ nes_instruction_boundary(0x9C36, 4); (void)nes_read((0x27 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9C38:;
    /* $9C38: BC */ nes_instruction_boundary(0x9C38, 4); g_cpu.Y = nes_read((0x2AFF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_9C3B:;
    /* $9C3B: B1 */ nes_instruction_boundary(0x9C3B, 5); g_cpu.A = nes_read((nes_read16zp(0x08) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9C3D:;
    /* $9C3D: BC */ nes_instruction_boundary(0x9C3D, 4); g_cpu.Y = nes_read((0xF9BC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_9C40:;
    /* $9C40: F4 */ nes_instruction_boundary(0x9C40, 4); (void)nes_read((0xF7 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9C42:;
    /* $9C42: F3 */ nes_instruction_boundary(0x9C42, 8); { uint16_t a=(nes_read16zp(0xE6) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9C44:;
    /* $9C44: E9 */ nes_instruction_boundary(0x9C44, 2); { uint8_t m=0xF4; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9C46:;
    /* $9C46: 35 */ nes_instruction_boundary(0x9C46, 4); g_cpu.A &= nes_read((0xBC + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9C48:;
    /* $9C48: 11 */ nes_instruction_boundary(0x9C48, 5); g_cpu.A |= nes_read((nes_read16zp(0x64) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9C4A:;
    /* $9C4A: 48 */ nes_instruction_boundary(0x9C4A, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_9C4B:;
    /* $9C4B: 51 */ nes_instruction_boundary(0x9C4B, 5); g_cpu.A ^= nes_read((nes_read16zp(0x41) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9C4D:;
    /* $9C4D: 58 */ nes_instruction_boundary(0x9C4D, 2); g_cpu.I = 0;
label_9C4E:;
    /* $9C4E: BC */ nes_instruction_boundary(0x9C4E, 4); g_cpu.Y = nes_read((0x4042 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_9C51:;
    /* $9C51: 4D */ nes_instruction_boundary(0x9C51, 4); g_cpu.A ^= nes_read(0x4DBC); FLAG_NZ(g_cpu.A);
label_9C54:;
    /* $9C54: 4E */ nes_instruction_boundary(0x9C54, 6); { uint16_t a=0xBC56; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_9C57:;
    /* $9C57: 52 */ nes_instruction_boundary(0x9C57, 2); /* ILLEGAL $52 — skip 1 */
label_9C58:;
    /* $9C58: 4F */ nes_instruction_boundary(0x9C58, 6); { uint16_t a=0x4D48; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_9C5B:;
    /* $9C5B: 35 */ nes_instruction_boundary(0x9C5B, 4); g_cpu.A &= nes_read((0xBC + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9C5D:;
    /* $9C5D: 10 */ nes_instruction_boundary(0x9C5D, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_9C9F; }
label_9C5F:;
    /* $9C5F: 4D */ nes_instruction_boundary(0x9C5F, 4); g_cpu.A ^= nes_read(0xBC43); FLAG_NZ(g_cpu.A);
label_9C62:;
    /* $9C62: 41 */ nes_instruction_boundary(0x9C62, 6); g_cpu.A ^= nes_read(nes_read16zp((0x54 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9C64:;
    /* $9C64: 4C */ nes_instruction_boundary(0x9C64, 3); nes_cpu_instruction_boundary(0xBC4F, 2); call_by_address_tail(0xBC4F, 28); return;
label_9C9F:;
    /* $9C9F: 74 */ nes_instruction_boundary(0x9C9F, 4); (void)nes_read((0x26 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9CA1:;
    /* $9CA1: BC */ nes_instruction_boundary(0x9CA1, 4); g_cpu.Y = nes_read((0x2AFF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_9CA4:;
    /* $9CA4: B1 */ nes_instruction_boundary(0x9CA4, 5); g_cpu.A = nes_read((nes_read16zp(0x22) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9CA6:;
    /* $9CA6: BC */ nes_instruction_boundary(0x9CA6, 4); g_cpu.Y = nes_read((0xE804 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_9CA9:;
    /* $9CA9: F7 */ nes_instruction_boundary(0x9CA9, 6); { uint16_t a=(0xE6 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9CAB:;
    /* $9CAB: F8 */ nes_instruction_boundary(0x9CAB, 2); g_cpu.D = 1;
label_9CAC:;
    /* $9CAC: ED */ nes_instruction_boundary(0x9CAC, 4); { uint8_t m=nes_read(0xBC36); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9CAF:;
    /* $9CAF: 0E */ nes_instruction_boundary(0x9CAF, 6); { uint16_t a=0x476D; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9CB2:;
    /* $9CB2: 48 */ nes_instruction_boundary(0x9CB2, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_9CB3:;
    /* $9CB3: 52 */ nes_instruction_boundary(0x9CB3, 2); /* ILLEGAL $52 — skip 1 */
label_9CB4:;
    /* $9CB4: BC */ nes_instruction_boundary(0x9CB4, 4); g_cpu.Y = nes_read((0x4E4F + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_9CB7:;
    /* $9CB7: 56 */ nes_instruction_boundary(0x9CB7, 6); { uint16_t a=(0x44 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_9CB9:;
    /* $9CB9: 51 */ nes_instruction_boundary(0x9CB9, 5); g_cpu.A ^= nes_read((nes_read16zp(0xBC) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9CBB:;
    /* $9CBB: 56 */ nes_instruction_boundary(0x9CBB, 6); { uint16_t a=(0x48 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_9CBD:;
    /* $9CBD: 4B */ nes_instruction_boundary(0x9CBD, 2); g_cpu.A &= 0x4B; g_cpu.C=g_cpu.A&1; g_cpu.A>>=1; FLAG_NZ(g_cpu.A);
label_9CBF:;
    /* $9CBF: 38 */ nes_instruction_boundary(0x9CBF, 2); g_cpu.C = 1;
label_9CC0:;
    /* $9CC0: BC */ nes_instruction_boundary(0x9CC0, 4); g_cpu.Y = nes_read((0x4362 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_9CC3:;
    /* $9CC3: 0E */ nes_instruction_boundary(0x9CC3, 6); { uint16_t a=0x4044; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9CC6:;
    /* $9CC6: 53 */ nes_instruction_boundary(0x9CC6, 8); { uint16_t a=(nes_read16zp(0xBC) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_9CC8:;
    /* $9CC8: 40 */ nes_instruction_boundary(0x9CC8, 6); /* RTI */ g_rti_source = 0x9CC8; g_rti_bank = 28; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8320_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8320_b28");
#endif
label_8320:;
    /* $8320: F0 */ nes_instruction_boundary(0x8320, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_833B; }
label_8322:;
    /* $8322: A5 */ nes_instruction_boundary(0x8322, 3); g_cpu.A = nes_read(0x09); FLAG_NZ(g_cpu.A);
label_8324:;
    /* $8324: 91 */ nes_instruction_boundary(0x8324, 6); nes_write((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8326:;
    /* $8326: 85 */ nes_instruction_boundary(0x8326, 3); nes_write(0x10, g_cpu.A);
label_8328:;
    /* $8328: 84 */ nes_instruction_boundary(0x8328, 3); nes_write(0x00, g_cpu.Y);
label_832A:;
    /* $832A: A5 */ nes_instruction_boundary(0x832A, 3); g_cpu.A = nes_read(0x6B); FLAG_NZ(g_cpu.A);
label_832C:;
    /* $832C: D0 */ nes_instruction_boundary(0x832C, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_833B; }
label_832E:;
    /* $832E: A5 */ nes_instruction_boundary(0x832E, 3); g_cpu.A = nes_read(0x6D); FLAG_NZ(g_cpu.A);
label_8330:;
    /* $8330: D0 */ nes_instruction_boundary(0x8330, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_833B; }
label_8332:;
    /* $8332: A5 */ nes_instruction_boundary(0x8332, 3); g_cpu.A = nes_read(0x6C); FLAG_NZ(g_cpu.A);
label_8334:;
    /* $8334: C9 */ nes_instruction_boundary(0x8334, 2); { int r=g_cpu.A-0xB0; g_cpu.C=(g_cpu.A>=0xB0)?1:0; FLAG_NZ(r&0xFF); }
label_8336:;
    /* $8336: B0 */ nes_instruction_boundary(0x8336, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_833B; }
label_8338:;
    /* $8338: 20 */ nes_instruction_boundary(0x8338, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x033A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8000, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8338, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_833B:;
    /* $833B: 68 */ nes_instruction_boundary(0x833B, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_833C:;
    /* $833C: 85 */ nes_instruction_boundary(0x833C, 3); nes_write(0x04, g_cpu.A);
label_833E:;
    /* $833E: 68 */ nes_instruction_boundary(0x833E, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_833F:;
    /* $833F: 85 */ nes_instruction_boundary(0x833F, 3); nes_write(0x00, g_cpu.A);
label_8341:;
    /* $8341: 60 */ nes_instruction_boundary(0x8341, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A864_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A864_b28");
#endif
label_A864:;
    /* $A864: 08 */ nes_instruction_boundary(0xA864, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_A865:;
    /* $A865: 08 */ nes_instruction_boundary(0xA865, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_A866:;
    /* $A866: 80 */ nes_instruction_boundary(0xA866, 2); /* NOP */
label_A868:;
    /* $A868: 08 */ nes_instruction_boundary(0xA868, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_A869:;
    /* $A869: 16 */ nes_instruction_boundary(0xA869, 6); { uint16_t a=(0x01 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A86B:;
    /* $A86B: 01 */ nes_instruction_boundary(0xA86B, 6); g_cpu.A |= nes_read(nes_read16zp((0x05 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A86D:;
    /* $A86D: 76 */ nes_instruction_boundary(0xA86D, 6); { uint16_t a=(0xA2 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A86F:;
    /* $A86F: 2B */ nes_instruction_boundary(0xA86F, 2); g_cpu.A &= 0x00; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_A871:;
    /* $A871: 00 */ nes_instruction_boundary(0xA871, 7); nes_brk_executed(0xA871); return;
}

void func_8864_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8864_b28");
#endif
label_8864:;
    /* $8864: A2 */ nes_instruction_boundary(0x8864, 2); g_cpu.X = 0xE0; FLAG_NZ(g_cpu.X);
label_8866:;
    /* $8866: 86 */ nes_instruction_boundary(0x8866, 3); nes_write(0x43, g_cpu.X);
label_8868:;
    /* $8868: A9 */ nes_instruction_boundary(0x8868, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_886A:;
    /* $886A: 85 */ nes_instruction_boundary(0x886A, 3); nes_write(0x09, g_cpu.A);
label_886C:;
    /* $886C: A0 */ nes_instruction_boundary(0x886C, 2); g_cpu.Y = 0x0C; FLAG_NZ(g_cpu.Y);
label_886E:;
    /* $886E: AD */ nes_instruction_boundary(0x886E, 4); g_cpu.A = nes_read(0x05FE); FLAG_NZ(g_cpu.A);
label_8871:;
    /* $8871: C5 */ nes_instruction_boundary(0x8871, 3); { uint8_t m=nes_read(0x09); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8873:;
    /* $8873: F0 */ nes_instruction_boundary(0x8873, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_88A1; }
label_8875:;
    /* $8875: B9 */ nes_instruction_boundary(0x8875, 4); g_cpu.A = nes_read((0xA8F8 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8878:;
    /* $8878: 38 */ nes_instruction_boundary(0x8878, 2); g_cpu.C = 1;
label_8879:;
    /* $8879: E5 */ nes_instruction_boundary(0x8879, 3); { uint8_t m=nes_read(0xE0); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_887B:;
    /* $887B: 85 */ nes_instruction_boundary(0x887B, 3); nes_write(0x6C, g_cpu.A);
label_887D:;
    /* $887D: B9 */ nes_instruction_boundary(0x887D, 4); g_cpu.A = nes_read((0xA8F9 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8880:;
    /* $8880: E5 */ nes_instruction_boundary(0x8880, 3); { uint8_t m=nes_read(0xE1); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8882:;
    /* $8882: 85 */ nes_instruction_boundary(0x8882, 3); nes_write(0x6D, g_cpu.A);
label_8884:;
    /* $8884: D0 */ nes_instruction_boundary(0x8884, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_88A1; }
label_8886:;
    /* $8886: A5 */ nes_instruction_boundary(0x8886, 3); g_cpu.A = nes_read(0x6C); FLAG_NZ(g_cpu.A);
label_8888:;
    /* $8888: C9 */ nes_instruction_boundary(0x8888, 2); { int r=g_cpu.A-0xD0; g_cpu.C=(g_cpu.A>=0xD0)?1:0; FLAG_NZ(r&0xFF); }
label_888A:;
    /* $888A: B0 */ nes_instruction_boundary(0x888A, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_88A1; }
label_888C:;
    /* $888C: A9 */ nes_instruction_boundary(0x888C, 2); g_cpu.A = 0xC8; FLAG_NZ(g_cpu.A);
label_888E:;
    /* $888E: 85 */ nes_instruction_boundary(0x888E, 3); nes_write(0x6A, g_cpu.A);
label_8890:;
    /* $8890: A9 */ nes_instruction_boundary(0x8890, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8892:;
    /* $8892: 85 */ nes_instruction_boundary(0x8892, 3); nes_write(0x6B, g_cpu.A);
label_8894:;
    /* $8894: 98 */ nes_instruction_boundary(0x8894, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_8895:;
    /* $8895: 48 */ nes_instruction_boundary(0x8895, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8896:;
    /* $8896: B9 */ nes_instruction_boundary(0x8896, 4); g_cpu.A = nes_read((0xA906 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8899:;
    /* $8899: BE */ nes_instruction_boundary(0x8899, 4); g_cpu.X = nes_read((0xA907 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_889C:;
    /* $889C: 20 */ nes_instruction_boundary(0x889C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x089E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xDCEC, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x889C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_889F:;
    /* $889F: 68 */ nes_instruction_boundary(0x889F, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_88A0:;
    /* $88A0: A8 */ nes_instruction_boundary(0x88A0, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_88A1:;
    /* $88A1: E6 */ nes_instruction_boundary(0x88A1, 5); { uint16_t a=0x09; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_88A3:;
    /* $88A3: 88 */ nes_instruction_boundary(0x88A3, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_88A4:;
    /* $88A4: 88 */ nes_instruction_boundary(0x88A4, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_88A5:;
    /* $88A5: 10 */ nes_instruction_boundary(0x88A5, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0x886E, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_886E;
    }
label_88A7:;
    /* $88A7: AD */ nes_instruction_boundary(0x88A7, 4); g_cpu.A = nes_read(0x627F); FLAG_NZ(g_cpu.A);
label_88AA:;
    /* $88AA: C9 */ nes_instruction_boundary(0x88AA, 2); { int r=g_cpu.A-0x16; g_cpu.C=(g_cpu.A>=0x16)?1:0; FLAG_NZ(r&0xFF); }
label_88AC:;
    /* $88AC: D0 */ nes_instruction_boundary(0x88AC, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_88CF; }
label_88AE:;
    /* $88AE: AD */ nes_instruction_boundary(0x88AE, 4); g_cpu.A = nes_read(0x6291); FLAG_NZ(g_cpu.A);
label_88B1:;
    /* $88B1: C9 */ nes_instruction_boundary(0x88B1, 2); { int r=g_cpu.A-0xAD; g_cpu.C=(g_cpu.A>=0xAD)?1:0; FLAG_NZ(r&0xFF); }
label_88B3:;
    /* $88B3: D0 */ nes_instruction_boundary(0x88B3, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_88CF; }
label_88B5:;
    /* $88B5: AD */ nes_instruction_boundary(0x88B5, 4); g_cpu.A = nes_read(0x603D); FLAG_NZ(g_cpu.A);
label_88B8:;
    /* $88B8: 29 */ nes_instruction_boundary(0x88B8, 2); g_cpu.A &= 0x06; FLAG_NZ(g_cpu.A);
label_88BA:;
    /* $88BA: F0 */ nes_instruction_boundary(0x88BA, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_88CF; }
label_88BC:;
    /* $88BC: A9 */ nes_instruction_boundary(0x88BC, 2); g_cpu.A = 0x82; FLAG_NZ(g_cpu.A);
label_88BE:;
    /* $88BE: 85 */ nes_instruction_boundary(0x88BE, 3); nes_write(0x6A, g_cpu.A);
label_88C0:;
    /* $88C0: A9 */ nes_instruction_boundary(0x88C0, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_88C2:;
    /* $88C2: 85 */ nes_instruction_boundary(0x88C2, 3); nes_write(0x6D, g_cpu.A);
label_88C4:;
    /* $88C4: A9 */ nes_instruction_boundary(0x88C4, 2); g_cpu.A = 0x60; FLAG_NZ(g_cpu.A);
label_88C6:;
    /* $88C6: 85 */ nes_instruction_boundary(0x88C6, 3); nes_write(0x6C, g_cpu.A);
label_88C8:;
    /* $88C8: A9 */ nes_instruction_boundary(0x88C8, 2); g_cpu.A = 0xA7; FLAG_NZ(g_cpu.A);
label_88CA:;
    /* $88CA: A2 */ nes_instruction_boundary(0x88CA, 2); g_cpu.X = 0xA9; FLAG_NZ(g_cpu.X);
label_88CC:;
    /* $88CC: 20 */ nes_instruction_boundary(0x88CC, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x08CE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xDCEC, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x88CC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_88CF:;
    /* $88CF: A9 */ nes_instruction_boundary(0x88CF, 2); g_cpu.A = 0xB0; FLAG_NZ(g_cpu.A);
label_88D1:;
    /* $88D1: 38 */ nes_instruction_boundary(0x88D1, 2); g_cpu.C = 1;
label_88D2:;
    /* $88D2: E5 */ nes_instruction_boundary(0x88D2, 3); { uint8_t m=nes_read(0xE0); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_88D4:;
    /* $88D4: 85 */ nes_instruction_boundary(0x88D4, 3); nes_write(0x6C, g_cpu.A);
label_88D6:;
    /* $88D6: A9 */ nes_instruction_boundary(0x88D6, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_88D8:;
    /* $88D8: E5 */ nes_instruction_boundary(0x88D8, 3); { uint8_t m=nes_read(0xE1); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_88DA:;
    /* $88DA: 85 */ nes_instruction_boundary(0x88DA, 3); nes_write(0x6D, g_cpu.A);
label_88DC:;
    /* $88DC: D0 */ nes_instruction_boundary(0x88DC, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_88F7; }
label_88DE:;
    /* $88DE: A5 */ nes_instruction_boundary(0x88DE, 3); g_cpu.A = nes_read(0x6C); FLAG_NZ(g_cpu.A);
label_88E0:;
    /* $88E0: C9 */ nes_instruction_boundary(0x88E0, 2); { int r=g_cpu.A-0xD0; g_cpu.C=(g_cpu.A>=0xD0)?1:0; FLAG_NZ(r&0xFF); }
label_88E2:;
    /* $88E2: B0 */ nes_instruction_boundary(0x88E2, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_88F7; }
label_88E4:;
    /* $88E4: A9 */ nes_instruction_boundary(0x88E4, 2); g_cpu.A = 0x78; FLAG_NZ(g_cpu.A);
label_88E6:;
    /* $88E6: 85 */ nes_instruction_boundary(0x88E6, 3); nes_write(0x6A, g_cpu.A);
label_88E8:;
    /* $88E8: AD */ nes_instruction_boundary(0x88E8, 4); g_cpu.A = nes_read(0x603D); FLAG_NZ(g_cpu.A);
label_88EB:;
    /* $88EB: 29 */ nes_instruction_boundary(0x88EB, 2); g_cpu.A &= 0x0E; FLAG_NZ(g_cpu.A);
label_88ED:;
    /* $88ED: A8 */ nes_instruction_boundary(0x88ED, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_88EE:;
    /* $88EE: B9 */ nes_instruction_boundary(0x88EE, 4); g_cpu.A = nes_read((0xA79C + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_88F1:;
    /* $88F1: BE */ nes_instruction_boundary(0x88F1, 4); g_cpu.X = nes_read((0xA79D + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_88F4:;
    /* $88F4: 4C */ nes_instruction_boundary(0x88F4, 3); nes_cpu_instruction_boundary(0xDA89, 2); call_by_address_tail(0xDA89, -1); return;
label_88F7:;
    /* $88F7: 60 */ nes_instruction_boundary(0x88F7, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_861B_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_861B_b28");
#endif
label_861B:;
    /* $861B: A2 */ nes_instruction_boundary(0x861B, 2); g_cpu.X = 0x0A; FLAG_NZ(g_cpu.X);
label_861D:;
    /* $861D: BD */ nes_instruction_boundary(0x861D, 4); g_cpu.A = nes_read((0x05AE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8620:;
    /* $8620: F0 */ nes_instruction_boundary(0x8620, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_8656; }
label_8622:;
    /* $8622: DE */ nes_instruction_boundary(0x8622, 7); { uint16_t a=(0x05AE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8625:;
    /* $8625: D0 */ nes_instruction_boundary(0x8625, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_8656; }
label_8627:;
    /* $8627: BC */ nes_instruction_boundary(0x8627, 4); g_cpu.Y = nes_read((0x05A3 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_862A:;
    /* $862A: B9 */ nes_instruction_boundary(0x862A, 4); g_cpu.A = nes_read((0xA6EF + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_862D:;
    /* $862D: C9 */ nes_instruction_boundary(0x862D, 2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_862F:;
    /* $862F: D0 */ nes_instruction_boundary(0x862F, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_8638; }
label_8631:;
    /* $8631: B9 */ nes_instruction_boundary(0x8631, 4); g_cpu.A = nes_read((0xA69C + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8634:;
    /* $8634: A8 */ nes_instruction_boundary(0x8634, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8635:;
    /* $8635: 4C */ nes_instruction_boundary(0x8635, 3); nes_cpu_instruction_boundary(0xA62A, 2); call_by_address_tail(0xA62A, 28); return;
label_8638:;
    /* $8638: 9D */ nes_instruction_boundary(0x8638, 5); nes_write((0x05AE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_863B:;
    /* $863B: B9 */ nes_instruction_boundary(0x863B, 4); g_cpu.A = nes_read((0xA69C + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_863E:;
    /* $863E: 9D */ nes_instruction_boundary(0x863E, 5); nes_write((0x6603 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8641:;
    /* $8641: E0 */ nes_instruction_boundary(0x8641, 2); { int r=g_cpu.X-0x03; g_cpu.C=(g_cpu.X>=0x03)?1:0; FLAG_NZ(r&0xFF); }
label_8643:;
    /* $8643: B0 */ nes_instruction_boundary(0x8643, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_8651; }
label_8645:;
    /* $8645: B9 */ nes_instruction_boundary(0x8645, 4); g_cpu.A = nes_read((0xA742 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8648:;
    /* $8648: 9D */ nes_instruction_boundary(0x8648, 5); nes_write((0x6614 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_864B:;
    /* $864B: B9 */ nes_instruction_boundary(0x864B, 4); g_cpu.A = nes_read((0xA75C + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_864E:;
    /* $864E: 9D */ nes_instruction_boundary(0x864E, 5); nes_write((0x661D + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8651:;
    /* $8651: C8 */ nes_instruction_boundary(0x8651, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8652:;
    /* $8652: 98 */ nes_instruction_boundary(0x8652, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_8653:;
    /* $8653: 9D */ nes_instruction_boundary(0x8653, 5); nes_write((0x05A3 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8656:;
    /* $8656: E0 */ nes_instruction_boundary(0x8656, 2); { int r=g_cpu.X-0x03; g_cpu.C=(g_cpu.X>=0x03)?1:0; FLAG_NZ(r&0xFF); }
label_8658:;
    /* $8658: B0 */ nes_instruction_boundary(0x8658, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_8698; }
label_865A:;
    /* $865A: A0 */ nes_instruction_boundary(0x865A, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_865C:;
    /* $865C: BD */ nes_instruction_boundary(0x865C, 4); g_cpu.A = nes_read((0x6614 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_865F:;
    /* $865F: 10 */ nes_instruction_boundary(0x865F, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_8662; }
label_8661:;
    /* $8661: 88 */ nes_instruction_boundary(0x8661, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8662:;
    /* $8662: 84 */ nes_instruction_boundary(0x8662, 3); nes_write(0x00, g_cpu.Y);
label_8664:;
    /* $8664: 0A */ nes_instruction_boundary(0x8664, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8665:;
    /* $8665: 26 */ nes_instruction_boundary(0x8665, 5); { uint16_t a=0x00; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8667:;
    /* $8667: 0A */ nes_instruction_boundary(0x8667, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8668:;
    /* $8668: 26 */ nes_instruction_boundary(0x8668, 5); { uint16_t a=0x00; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_866A:;
    /* $866A: 18 */ nes_instruction_boundary(0x866A, 2); g_cpu.C = 0;
label_866B:;
    /* $866B: 7D */ nes_instruction_boundary(0x866B, 4); { uint8_t m=nes_read((0x6611 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_866E:;
    /* $866E: 9D */ nes_instruction_boundary(0x866E, 5); nes_write((0x6611 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8671:;
    /* $8671: A5 */ nes_instruction_boundary(0x8671, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8673:;
    /* $8673: 7D */ nes_instruction_boundary(0x8673, 4); { uint8_t m=nes_read((0x660E + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8676:;
    /* $8676: 9D */ nes_instruction_boundary(0x8676, 5); nes_write((0x660E + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8679:;
    /* $8679: A0 */ nes_instruction_boundary(0x8679, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_867B:;
    /* $867B: BD */ nes_instruction_boundary(0x867B, 4); g_cpu.A = nes_read((0x661D + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_867E:;
    /* $867E: 10 */ nes_instruction_boundary(0x867E, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_8681; }
label_8680:;
    /* $8680: 88 */ nes_instruction_boundary(0x8680, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8681:;
    /* $8681: 84 */ nes_instruction_boundary(0x8681, 3); nes_write(0x00, g_cpu.Y);
label_8683:;
    /* $8683: 0A */ nes_instruction_boundary(0x8683, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8684:;
    /* $8684: 26 */ nes_instruction_boundary(0x8684, 5); { uint16_t a=0x00; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8686:;
    /* $8686: 0A */ nes_instruction_boundary(0x8686, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8687:;
    /* $8687: 26 */ nes_instruction_boundary(0x8687, 5); { uint16_t a=0x00; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8689:;
    /* $8689: 18 */ nes_instruction_boundary(0x8689, 2); g_cpu.C = 0;
label_868A:;
    /* $868A: 7D */ nes_instruction_boundary(0x868A, 4); { uint8_t m=nes_read((0x661A + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_868D:;
    /* $868D: 9D */ nes_instruction_boundary(0x868D, 5); nes_write((0x661A + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8690:;
    /* $8690: A5 */ nes_instruction_boundary(0x8690, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8692:;
    /* $8692: 7D */ nes_instruction_boundary(0x8692, 4); { uint8_t m=nes_read((0x6617 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8695:;
    /* $8695: 9D */ nes_instruction_boundary(0x8695, 5); nes_write((0x6617 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8698:;
    /* $8698: CA */ nes_instruction_boundary(0x8698, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_8699:;
    /* $8699: 10 */ nes_instruction_boundary(0x8699, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0x861D, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_861D;
    }
label_869B:;
    /* $869B: 60 */ nes_instruction_boundary(0x869B, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8ABF_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8ABF_b28");
#endif
label_8ABF:;
    /* $8ABF: 8A */ nes_instruction_boundary(0x8ABF, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_8AC0:;
    /* $8AC0: 48 */ nes_instruction_boundary(0x8AC0, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8AC1:;
    /* $8AC1: BD */ nes_instruction_boundary(0x8AC1, 4); g_cpu.A = nes_read((0xABE1 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8AC4:;
    /* $8AC4: 85 */ nes_instruction_boundary(0x8AC4, 3); nes_write(0x0A, g_cpu.A);
label_8AC6:;
    /* $8AC6: BD */ nes_instruction_boundary(0x8AC6, 4); g_cpu.A = nes_read((0xAC45 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8AC9:;
    /* $8AC9: 48 */ nes_instruction_boundary(0x8AC9, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8ACA:;
    /* $8ACA: 85 */ nes_instruction_boundary(0x8ACA, 3); nes_write(0x0B, g_cpu.A);
label_8ACC:;
    /* $8ACC: AD */ nes_instruction_boundary(0x8ACC, 4); g_cpu.A = nes_read(0x67EF); FLAG_NZ(g_cpu.A);
label_8ACF:;
    /* $8ACF: A2 */ nes_instruction_boundary(0x8ACF, 2); g_cpu.X = 0xC0; FLAG_NZ(g_cpu.X);
label_8AD1:;
    /* $8AD1: 20 */ nes_instruction_boundary(0x8AD1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AD3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC698, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8AD1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8AD4:;
    /* $8AD4: 85 */ nes_instruction_boundary(0x8AD4, 3); nes_write(0x08, g_cpu.A);
label_8AD6:;
    /* $8AD6: 86 */ nes_instruction_boundary(0x8AD6, 3); nes_write(0x09, g_cpu.X);
label_8AD8:;
    /* $8AD8: 20 */ nes_instruction_boundary(0x8AD8, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0ADA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAAF8, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8AD8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8ADB:;
    /* $8ADB: A9 */ nes_instruction_boundary(0x8ADB, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8ADD:;
    /* $8ADD: 38 */ nes_instruction_boundary(0x8ADD, 2); g_cpu.C = 1;
label_8ADE:;
    /* $8ADE: E5 */ nes_instruction_boundary(0x8ADE, 3); { uint8_t m=nes_read(0x0B); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8AE0:;
    /* $8AE0: 85 */ nes_instruction_boundary(0x8AE0, 3); nes_write(0x0B, g_cpu.A);
label_8AE2:;
    /* $8AE2: 20 */ nes_instruction_boundary(0x8AE2, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AE4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAAF8, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8AE2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8AE5:;
    /* $8AE5: A9 */ nes_instruction_boundary(0x8AE5, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8AE7:;
    /* $8AE7: 38 */ nes_instruction_boundary(0x8AE7, 2); g_cpu.C = 1;
label_8AE8:;
    /* $8AE8: E5 */ nes_instruction_boundary(0x8AE8, 3); { uint8_t m=nes_read(0x0A); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8AEA:;
    /* $8AEA: 85 */ nes_instruction_boundary(0x8AEA, 3); nes_write(0x0A, g_cpu.A);
label_8AEC:;
    /* $8AEC: 20 */ nes_instruction_boundary(0x8AEC, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AEE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAAF8, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8AEC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8AEF:;
    /* $8AEF: 68 */ nes_instruction_boundary(0x8AEF, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8AF0:;
    /* $8AF0: 85 */ nes_instruction_boundary(0x8AF0, 3); nes_write(0x0B, g_cpu.A);
label_8AF2:;
    /* $8AF2: 20 */ nes_instruction_boundary(0x8AF2, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AF4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAAF8, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8AF2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8AF5:;
    /* $8AF5: 68 */ nes_instruction_boundary(0x8AF5, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8AF6:;
    /* $8AF6: AA */ nes_instruction_boundary(0x8AF6, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8AF7:;
    /* $8AF7: 60 */ nes_instruction_boundary(0x8AF7, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_82AD_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_82AD_b28");
#endif
label_82AD:;
    /* $82AD: 48 */ nes_instruction_boundary(0x82AD, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_82AE:;
    /* $82AE: A5 */ nes_instruction_boundary(0x82AE, 3); g_cpu.A = nes_read(0x6A); FLAG_NZ(g_cpu.A);
label_82B0:;
    /* $82B0: 48 */ nes_instruction_boundary(0x82B0, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_82B1:;
    /* $82B1: A5 */ nes_instruction_boundary(0x82B1, 3); g_cpu.A = nes_read(0x6B); FLAG_NZ(g_cpu.A);
label_82B3:;
    /* $82B3: 48 */ nes_instruction_boundary(0x82B3, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_82B4:;
    /* $82B4: A5 */ nes_instruction_boundary(0x82B4, 3); g_cpu.A = nes_read(0x6C); FLAG_NZ(g_cpu.A);
label_82B6:;
    /* $82B6: 48 */ nes_instruction_boundary(0x82B6, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_82B7:;
    /* $82B7: A5 */ nes_instruction_boundary(0x82B7, 3); g_cpu.A = nes_read(0x6D); FLAG_NZ(g_cpu.A);
label_82B9:;
    /* $82B9: 48 */ nes_instruction_boundary(0x82B9, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_82BA:;
    /* $82BA: A2 */ nes_instruction_boundary(0x82BA, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_82BC:;
    /* $82BC: B9 */ nes_instruction_boundary(0x82BC, 4); g_cpu.A = nes_read((0x660E + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_82BF:;
    /* $82BF: 10 */ nes_instruction_boundary(0x82BF, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_82C2; }
label_82C1:;
    /* $82C1: CA */ nes_instruction_boundary(0x82C1, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_82C2:;
    /* $82C2: 18 */ nes_instruction_boundary(0x82C2, 2); g_cpu.C = 0;
label_82C3:;
    /* $82C3: 65 */ nes_instruction_boundary(0x82C3, 3); { uint8_t m=nes_read(0x6A); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_82C5:;
    /* $82C5: 85 */ nes_instruction_boundary(0x82C5, 3); nes_write(0x6A, g_cpu.A);
label_82C7:;
    /* $82C7: 8A */ nes_instruction_boundary(0x82C7, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_82C8:;
    /* $82C8: 65 */ nes_instruction_boundary(0x82C8, 3); { uint8_t m=nes_read(0x6B); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_82CA:;
    /* $82CA: 85 */ nes_instruction_boundary(0x82CA, 3); nes_write(0x6B, g_cpu.A);
label_82CC:;
    /* $82CC: A2 */ nes_instruction_boundary(0x82CC, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_82CE:;
    /* $82CE: B9 */ nes_instruction_boundary(0x82CE, 4); g_cpu.A = nes_read((0x6617 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_82D1:;
    /* $82D1: 10 */ nes_instruction_boundary(0x82D1, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_82D4; }
label_82D3:;
    /* $82D3: CA */ nes_instruction_boundary(0x82D3, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_82D4:;
    /* $82D4: 18 */ nes_instruction_boundary(0x82D4, 2); g_cpu.C = 0;
label_82D5:;
    /* $82D5: 65 */ nes_instruction_boundary(0x82D5, 3); { uint8_t m=nes_read(0x6C); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_82D7:;
    /* $82D7: 85 */ nes_instruction_boundary(0x82D7, 3); nes_write(0x6C, g_cpu.A);
label_82D9:;
    /* $82D9: 8A */ nes_instruction_boundary(0x82D9, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_82DA:;
    /* $82DA: 65 */ nes_instruction_boundary(0x82DA, 3); { uint8_t m=nes_read(0x6D); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_82DC:;
    /* $82DC: 85 */ nes_instruction_boundary(0x82DC, 3); nes_write(0x6D, g_cpu.A);
label_82DE:;
    /* $82DE: B9 */ nes_instruction_boundary(0x82DE, 4); g_cpu.A = nes_read((0x6603 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_82E1:;
    /* $82E1: A8 */ nes_instruction_boundary(0x82E1, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_82E2:;
    /* $82E2: B9 */ nes_instruction_boundary(0x82E2, 4); g_cpu.A = nes_read((0xA370 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_82E5:;
    /* $82E5: BE */ nes_instruction_boundary(0x82E5, 4); g_cpu.X = nes_read((0xA3A5 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_82E8:;
    /* $82E8: 20 */ nes_instruction_boundary(0x82E8, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x02EA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xDCEC, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x82E8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_82EB:;
    /* $82EB: 68 */ nes_instruction_boundary(0x82EB, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_82EC:;
    /* $82EC: 85 */ nes_instruction_boundary(0x82EC, 3); nes_write(0x6D, g_cpu.A);
label_82EE:;
    /* $82EE: 68 */ nes_instruction_boundary(0x82EE, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_82EF:;
    /* $82EF: 85 */ nes_instruction_boundary(0x82EF, 3); nes_write(0x6C, g_cpu.A);
label_82F1:;
    /* $82F1: 68 */ nes_instruction_boundary(0x82F1, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_82F2:;
    /* $82F2: 85 */ nes_instruction_boundary(0x82F2, 3); nes_write(0x6B, g_cpu.A);
label_82F4:;
    /* $82F4: 68 */ nes_instruction_boundary(0x82F4, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_82F5:;
    /* $82F5: 85 */ nes_instruction_boundary(0x82F5, 3); nes_write(0x6A, g_cpu.A);
label_82F7:;
    /* $82F7: 68 */ nes_instruction_boundary(0x82F7, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_82F8:;
    /* $82F8: 85 */ nes_instruction_boundary(0x82F8, 3); nes_write(0x02, g_cpu.A);
label_82FA:;
    /* $82FA: 68 */ nes_instruction_boundary(0x82FA, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_82FB:;
    /* $82FB: 85 */ nes_instruction_boundary(0x82FB, 3); nes_write(0x01, g_cpu.A);
label_82FD:;
    /* $82FD: 60 */ nes_instruction_boundary(0x82FD, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9B68_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9B68_b28");
#endif
label_9B68:;
    /* $9B68: 04 */ nes_instruction_boundary(0x9B68, 3); (void)nes_read(0xF8); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9B6A:;
    /* $9B6A: F9 */ nes_instruction_boundary(0x9B6A, 4); { uint8_t m=nes_read((0xF3F4 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9B6D:;
    /* $9B6D: EA */ nes_instruction_boundary(0x9B6D, 2); /* NOP */
label_9B6E:;
    /* $9B6E: 36 */ nes_instruction_boundary(0x9B6E, 6); { uint16_t a=(0xBC + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9B70:;
    /* $9B70: 11 */ nes_instruction_boundary(0x9B70, 5); g_cpu.A |= nes_read((nes_read16zp(0x64) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9B72:;
    /* $9B72: 48 */ nes_instruction_boundary(0x9B72, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_9B73:;
    /* $9B73: 51 */ nes_instruction_boundary(0x9B73, 5); g_cpu.A ^= nes_read((nes_read16zp(0x41) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9B75:;
    /* $9B75: 58 */ nes_instruction_boundary(0x9B75, 2); g_cpu.I = 0;
label_9B76:;
    /* $9B76: 75 */ nes_instruction_boundary(0x9B76, 4); { uint8_t m=nes_read((0x52 + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9B78:;
    /* $9B78: BC */ nes_instruction_boundary(0x9B78, 4); g_cpu.Y = nes_read((0x4E41 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_9B7B:;
    /* $9B7B: 43 */ nes_instruction_boundary(0x9B7B, 8); { uint16_t a=nes_read16zp((0x58 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_9B7D:;
    /* $9B7D: BC */ nes_instruction_boundary(0x9B7D, 4); g_cpu.Y = nes_read((0x5453 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_9B80:;
    /* $9B80: 51 */ nes_instruction_boundary(0x9B80, 5); g_cpu.A ^= nes_read((nes_read16zp(0x4D) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9B82:;
    /* $9B82: 52 */ nes_instruction_boundary(0x9B82, 2); /* ILLEGAL $52 — skip 1 */
label_9B83:;
    /* $9B83: 35 */ nes_instruction_boundary(0x9B83, 4); g_cpu.A &= nes_read((0xBC + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9B85:;
    /* $9B85: 11 */ nes_instruction_boundary(0x9B85, 5); g_cpu.A |= nes_read((nes_read16zp(0x48) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9B87:;
    /* $9B87: 4D */ nes_instruction_boundary(0x9B87, 4); g_cpu.A ^= nes_read(0x4E53); FLAG_NZ(g_cpu.A);
label_9B8A:;
    /* $9B8A: BC */ nes_instruction_boundary(0x9B8A, 4); g_cpu.Y = nes_read((0xBC40 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_9B8D:;
    /* $9B8D: 52 */ nes_instruction_boundary(0x9B8D, 2); /* ILLEGAL $52 — skip 1 */
label_9B8E:;
    /* $9B8E: 4E */ nes_instruction_boundary(0x9B8E, 6); { uint16_t a=0x484B; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_9B91:;
    /* $9B91: 43 */ nes_instruction_boundary(0x9B91, 8); { uint16_t a=nes_read16zp((0xBC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_9B93:;
    /* $9B93: 51 */ nes_instruction_boundary(0x9B93, 5); g_cpu.A ^= nes_read((nes_read16zp(0x4E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9B95:;
    /* $9B95: 42 */ nes_instruction_boundary(0x9B95, 2); /* ILLEGAL $42 — skip 1 */
label_9B96:;
    /* $9B96: 4A */ nes_instruction_boundary(0x9B96, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_9B97:;
    /* $9B97: 74 */ nes_instruction_boundary(0x9B97, 4); (void)nes_read((0x35 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9B99:;
    /* $9B99: BC */ nes_instruction_boundary(0x9B99, 4); g_cpu.Y = nes_read((0x620F + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_9B9C:;
    /* $9B9C: 4D */ nes_instruction_boundary(0x9B9C, 4); g_cpu.A ^= nes_read(0x53BC); FLAG_NZ(g_cpu.A);
label_9B9F:;
    /* $9B9F: 47 */ nes_instruction_boundary(0x9B9F, 5); { uint16_t a=0x48; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_9BA1:;
    /* $9BA1: 52 */ nes_instruction_boundary(0x9BA1, 2); /* ILLEGAL $52 — skip 1 */
label_9BA2:;
    /* $9BA2: BC */ nes_instruction_boundary(0x9BA2, 4); g_cpu.Y = nes_read((0x4E45 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_9BA5:;
    /* $9BA5: 51 */ nes_instruction_boundary(0x9BA5, 5); g_cpu.A ^= nes_read((nes_read16zp(0x4C) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9BA7:;
    /* $9BA7: 76 */ nes_instruction_boundary(0x9BA7, 6); { uint16_t a=(0xBC + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9BA9:;
    /* $9BA9: 47 */ nes_instruction_boundary(0x9BA9, 5); { uint16_t a=0x44; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_9BAB:;
    /* $9BAB: 37 */ nes_instruction_boundary(0x9BAB, 6); { uint16_t a=(0xBC + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_9BAD:;
    /* $9BAD: 10 */ nes_instruction_boundary(0x9BAD, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1BF1), 28); return; }
label_9BAF:;
    /* $9BAF: 40 */ nes_instruction_boundary(0x9BAF, 6); /* RTI */ g_rti_source = 0x9BAF; g_rti_bank = 28; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_9BB0:; return;
label_9BB3:; return;
label_9BB5:; return;
label_9BB7:; return;
label_9BBA:; return;
label_9BBC:; return;
label_9BBF:; return;
label_9BC1:; return;
label_9BC3:; return;
label_9BC6:; return;
label_9BC7:; return;
label_9BCA:; return;
label_9BCC:; return;
label_9BCD:; return;
label_9BCE:; return;
label_9BCF:; return;
label_9BD1:; return;
label_9BD3:; return;
label_9BD4:; return;
label_9BD6:; return;
label_9BD9:; return;
label_9BDB:; return;
label_9BDD:; return;
label_9BE0:; return;
label_9BE1:; return;
label_9BE3:; return;
label_9BE4:; return;
label_9BE7:; return;
label_9BEA:; return;
label_9BED:; return;
label_9BF0:; return;
label_9BF2:; return;
label_9BF4:; return;
label_9BF6:; return;
label_9BF9:; return;
label_9BFC:; return;
label_9BFE:; return;
label_9C00:; return;
label_9C02:; return;
label_9C04:; return;
label_9C05:; return;
label_9C07:; return;
label_9C0A:; return;
label_9C0D:; return;
label_9C0F:; return;
label_9C11:; return;
label_9C14:; return;
label_9C16:; return;
label_9C17:; return;
label_9C1A:; return;
label_9C1D:; return;
label_9C1F:; return;
label_9C22:; return;
label_9C24:; return;
label_9C26:; return;
label_9C28:; return;
label_9C2B:; return;
label_9C2D:; return;
label_9C36:; return;
label_9C38:; return;
label_9C3B:; return;
label_9C3D:; return;
label_9C40:; return;
label_9C42:; return;
label_9C44:; return;
label_9C46:; return;
label_9C48:; return;
label_9C4A:; return;
label_9C4B:; return;
label_9C4D:; return;
label_9C4E:; return;
label_9C51:; return;
label_9C54:; return;
label_9C57:; return;
label_9C58:; return;
label_9C5B:; return;
label_9C5D:; return;
label_9C5F:; return;
label_9C62:; return;
label_9C64:; return;
label_9C9F:; return;
label_9CA1:; return;
label_9CA4:; return;
label_9CA6:; return;
label_9CA9:; return;
label_9CAB:; return;
label_9CAC:; return;
label_9CAF:; return;
label_9CB2:; return;
label_9CB3:; return;
label_9CB4:; return;
label_9CB7:; return;
label_9CB9:; return;
label_9CBB:; return;
label_9CBD:; return;
label_9CBF:; return;
label_9CC0:; return;
label_9CC3:; return;
label_9CC6:; return;
label_9CC8:; return;
label_9CC9:; return;
label_9CCB:; return;
label_9CCE:; return;
label_9CD0:; return;
label_9CD1:; return;
label_9CD3:; return;
label_9CD5:; return;
label_9CD7:; return;
label_9CDA:; return;
label_9CDC:; return;
label_9CDF:; return;
label_9CE1:; return;
label_9CE3:; return;
label_9CE5:; return;
label_9CE7:; return;
label_9CE9:; return;
label_9CEC:; return;
label_9CEF:; return;
label_9CF0:; return;
label_9CF1:; return;
label_9CF4:; return;
label_9CF5:; return;
label_9CF7:; return;
label_9CF8:; return;
label_9CFA:; return;
label_9CFC:; return;
label_9CFD:; return;
label_9CFF:; return;
label_9D01:; return;
label_9D04:; return;
label_9D05:; return;
label_9D07:; return;
label_9D09:; return;
label_9D0C:; return;
label_9D0D:; return;
label_9D10:; return;
label_9D13:; return;
label_9D16:; return;
label_9D18:; return;
label_9D19:; return;
label_9D1B:; return;
label_9D1E:; return;
label_9D20:; return;
label_9D21:; return;
label_9D24:; return;
label_9D27:; return;
label_9D29:; return;
label_9D2C:; return;
label_9D2F:; return;
label_9D30:; return;
label_9D31:; return;
label_9D33:; return;
label_9D36:; return;
label_9D37:; return;
label_9D3A:; return;
label_9D3C:; return;
label_9D3D:; return;
label_9D3E:; return;
label_9D3F:; return;
label_9D41:; return;
label_9D43:; return;
label_9D44:; return;
label_9D47:; return;
label_9D49:; return;
label_9D4C:; return;
label_9D4F:; return;
label_9D51:; return;
label_9D52:; return;
label_9D54:; return;
label_9D55:; return;
label_9D57:; return;
label_9D59:; return;
label_9D5A:; return;
label_9D5C:; return;
label_9D5D:; return;
label_9D5F:; return;
label_9D60:; return;
label_9D62:; return;
label_9D65:; return;
label_9D68:; return;
label_9D6B:; return;
label_9D6E:; return;
label_9D70:; return;
label_9D72:; return;
label_9D74:; return;
label_9D76:; return;
label_9D79:; return;
label_9D7B:; return;
label_9D7E:; return;
label_9D7F:; return;
label_9D81:; return;
label_9D83:; return;
label_9D85:; return;
label_9D87:; return;
label_9D8A:; return;
label_9D8C:; return;
label_9D8D:; return;
label_9D90:; return;
label_9D93:; return;
label_9D94:; return;
label_9D96:; return;
label_9D97:; return;
label_9D98:; return;
label_9D9B:; return;
label_9D9E:; return;
label_9DA0:; return;
label_9DA2:; return;
label_9DA5:; return;
label_9DA7:; return;
label_9DA9:; return;
label_9DAA:; return;
label_9DAD:; return;
label_9DB0:; return;
label_9DB2:; return;
label_9DB4:; return;
label_9DB5:; return;
label_9DB7:; return;
label_9DB9:; return;
label_9DBC:; return;
label_9DBE:; return;
label_9DC0:; return;
label_9DC1:; return;
label_9DC2:; return;
label_9DC4:; return;
label_9DC5:; return;
label_9DC7:; return;
label_9DCA:; return;
label_9DCD:; return;
label_9DD0:; return;
label_9DD2:; return;
label_9DD3:; return;
label_9DD5:; return;
label_9DD6:; return;
label_9DD7:; return;
label_9DDA:; return;
label_9DDB:; return;
label_9DDC:; return;
label_9DDF:; return;
label_9DE2:; return;
label_9DE4:; return;
label_9DE6:; return;
label_9DE8:; return;
label_9DEB:; return;
label_9DED:; return;
label_9DF0:; return;
label_9DF3:; return;
label_9DF6:; return;
label_9DF8:; return;
label_9DF9:; return;
label_9DFB:; return;
label_9DFC:; return;
label_9DFF:; return;
label_9E02:; return;
label_9E04:; return;
label_9E06:; return;
label_9E07:; return;
label_9E0A:; return;
label_9E0C:; return;
label_9E0F:; return;
label_9E10:; return;
label_9E13:; return;
label_9E15:; return;
label_9E17:; return;
label_9E18:; return;
label_9E19:; return;
label_9E1C:; return;
label_9E1E:; return;
label_9E20:; return;
label_9E22:; return;
label_9E23:; return;
label_9E25:; return;
label_9E27:; return;
label_9E28:; return;
label_9E2A:; return;
label_9E2B:; return;
label_9E2E:; return;
label_9E2F:; return;
label_9E31:; return;
label_9E33:; return;
label_9E34:; return;
label_9E37:; return;
label_9E39:; return;
label_9E3A:; return;
label_9E3C:; return;
label_9E3D:; return;
label_9E3E:; return;
label_9E41:; return;
label_9E44:; return;
label_9E46:; return;
label_9E48:; return;
label_9E4B:; return;
label_9E4D:; return;
label_9E4E:; return;
label_9E50:; return;
label_9E52:; return;
label_9E53:; return;
label_9E55:; return;
label_9E58:; return;
label_9E5A:; return;
label_9E5C:; return;
label_9E5E:; return;
label_9E61:; return;
label_9E64:; return;
label_9E67:; return;
label_9E69:; return;
label_9E6C:; return;
label_9E6E:; return;
label_9E71:; return;
label_9E73:; return;
label_9E75:; return;
label_9E77:; return;
label_9E7A:; return;
label_9E7D:; return;
label_9E7F:; return;
label_9E81:; return;
label_9E83:; return;
label_9E85:; return;
label_9E86:; return;
label_9E87:; return;
label_9E8A:; return;
label_9E8B:; return;
label_9E8D:; return;
label_9E90:; return;
label_9E92:; return;
label_9E95:; return;
label_9E97:; return;
label_9E9A:; return;
label_9E9D:; return;
label_9E9E:; return;
label_9E9F:; return;
label_9EA2:; return;
label_9EA4:; return;
label_9EA5:; return;
label_9EA6:; return;
label_9EA7:; return;
label_9EAA:; return;
label_9EAC:; return;
label_9EAE:; return;
label_9EB1:; return;
label_9EB3:; return;
label_9EB5:; return;
label_9EB7:; return;
label_9EB9:; return;
label_9EBB:; return;
label_9EBC:; return;
label_9EBD:; return;
label_9EBF:; return;
label_9EC1:; return;
label_9EC2:; return;
label_9EC4:; return;
label_9EC7:; return;
label_9EC9:; return;
label_9ECC:; return;
label_9ECE:; return;
label_9ED1:; return;
label_9ED2:; return;
label_9ED3:; return;
label_9ED5:; return;
label_9ED7:; return;
label_9ED9:; return;
label_9EDB:; return;
label_9EDE:; return;
label_9EE1:; return;
label_9EE3:; return;
label_9EE5:; return;
label_9EE7:; return;
label_9EE9:; return;
label_9EEC:; return;
label_9EEF:; return;
label_9EF0:; return;
label_9EF3:; return;
label_9EF5:; return;
label_9EF7:; return;
label_9EF9:; return;
label_9EFB:; return;
label_9EFE:; return;
label_9F00:; return;
label_9F01:; return;
label_9F02:; return;
label_9F03:; return;
label_9F06:; return;
label_9F08:; return;
label_9F0A:; return;
label_9F0C:; return;
label_9F0D:; return;
label_9F0F:; return;
label_9F12:; return;
label_9F14:; return;
label_9F16:; return;
label_9F18:; return;
label_9F1A:; return;
label_9F1C:; return;
label_9F1E:; return;
label_9F21:; return;
label_9F22:; return;
label_9F23:; return;
label_9F24:; return;
label_9F25:; return;
label_9F26:; return;
label_9F27:; return;
label_9F28:; return;
label_9F29:; return;
label_9F2A:; return;
label_9F2B:; return;
label_9F2C:; return;
label_9F2F:; return;
label_9F30:; return;
label_9F32:; return;
label_9F34:; return;
label_9F36:; return;
label_9F37:; return;
label_9F38:; return;
label_9F39:; return;
label_9F3A:; return;
label_9F3C:; return;
label_9F3D:; return;
label_9F3E:; return;
label_9F3F:; return;
label_9F40:; return;
label_9F41:; return;
label_9F42:; return;
label_9F43:; return;
label_9F44:; return;
label_9F46:; return;
label_9F48:; return;
label_9F49:; return;
label_9F4B:; return;
label_9F4C:; return;
label_9F4D:; return;
label_9F4F:; return;
label_9F50:; return;
label_9F51:; return;
label_9F52:; return;
label_9F53:; return;
label_9F54:; return;
label_9F56:; return;
label_9F58:; return;
label_9F5A:; return;
label_9F5C:; return;
label_9F5E:; return;
label_9F5F:; return;
label_9F60:; return;
label_9F61:; return;
label_9F62:; return;
label_9F63:; return;
label_9F64:; return;
label_9F65:; return;
label_9F66:; return;
label_9F67:; return;
label_9F68:; return;
label_9F69:; return;
label_9F6A:; return;
label_9F6C:; return;
label_9F6E:; return;
label_9F70:; return;
label_9F71:; return;
label_9F72:; return;
label_9F73:; return;
label_9F74:; return;
label_9F75:; return;
label_9F76:; return;
label_9F77:; return;
label_9F78:; return;
label_9F79:; return;
label_9F7A:; return;
label_9F7B:; return;
label_9F7C:; return;
label_9F7D:; return;
label_9F7F:; return;
label_9F80:; return;
label_9F82:; return;
label_9F83:; return;
label_9F85:; return;
label_9F87:; return;
label_9F88:; return;
label_9F8A:; return;
label_9F8C:; return;
label_9F8D:; return;
label_9F8E:; return;
label_9F8F:; return;
label_9F91:; return;
label_9F93:; return;
label_9F95:; return;
label_9F96:; return;
label_9F98:; return;
label_9F99:; return;
label_9F9A:; return;
label_9F9B:; return;
label_9F9D:; return;
label_9F9F:; return;
label_9FA0:; return;
label_9FA1:; return;
label_9FA2:; return;
label_9FA3:; return;
label_9FA4:; return;
label_9FA5:; return;
label_9FA6:; return;
label_9FA7:; return;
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
label_9FBA:; return;
label_9FBC:; return;
label_9FBD:; return;
label_9FBE:; return;
label_9FBF:; return;
label_9FC0:; return;
label_9FC1:; return;
label_9FC2:; return;
label_9FC3:; return;
label_9FC5:; return;
label_9FC6:; return;
label_9FC7:; return;
label_9FC8:; return;
label_9FC9:; return;
label_9FCA:; return;
label_9FCD:; return;
label_9FCE:; return;
label_9FD1:; return;
label_9FD3:; return;
label_9FD4:; return;
label_9FD5:; return;
label_9FD6:; return;
label_9FD8:; return;
label_9FD9:; return;
label_9FDB:; return;
label_9FDC:; return;
label_9FDF:; return;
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
label_9FF6:; return;
label_9FF7:; return;
label_9FF8:; return;
label_9FF9:; return;
label_9FFA:; return;
label_9FFB:; return;
label_9FFC:; return;
label_9FFE:; return;
label_A001:; return;
label_A002:; return;
label_A004:; return;
label_A007:; return;
label_A008:; return;
label_A00A:; return;
label_A00D:; return;
label_A00F:; return;
label_A012:; return;
label_A015:; return;
label_A018:; return;
label_A01B:; return;
label_A01E:; return;
label_A021:; return;
label_A024:; return;
label_A027:; return;
label_A02A:; return;
label_A02C:; return;
label_A02E:; return;
label_A031:; return;
label_A034:; return;
label_A036:; return;
label_A039:; return;
label_A03A:; return;
label_A03D:; return;
label_A040:; return;
label_A043:; return;
label_A045:; return;
label_A048:; return;
label_A049:; return;
label_A04B:; return;
label_A04D:; return;
label_A050:; return;
label_A051:; return;
label_A054:; return;
label_A056:; return;
label_A059:; return;
label_A05C:; return;
label_A05E:; return;
label_A060:; return;
label_A062:; return;
label_A064:; return;
label_A066:; return;
label_A068:; return;
label_A06A:; return;
label_A06C:; return;
label_A06E:; return;
label_A070:; return;
label_A071:; return;
label_A074:; return;
label_A077:; return;
label_A078:; return;
label_A07B:; return;
label_A07C:; return;
label_A07F:; return;
label_A082:; return;
label_A084:; return;
label_A085:; return;
label_A086:; return;
label_A088:; return;
label_A08A:; return;
label_A08B:; return;
label_A08C:; return;
label_A08E:; return;
label_A090:; return;
label_A091:; return;
label_A093:; return;
label_A094:; return;
label_A096:; return;
label_A098:; return;
label_A09B:; return;
label_A09D:; return;
label_A0A0:; return;
label_A0A1:; return;
label_A0A4:; return;
label_A0A5:; return;
label_A0A8:; return;
label_A0AB:; return;
label_A0AD:; return;
label_A0AE:; return;
label_A0AF:; return;
label_A0B1:; return;
label_A0B3:; return;
label_A0B4:; return;
label_A0B5:; return;
label_A0B7:; return;
label_A0B9:; return;
label_A0BA:; return;
label_A0BC:; return;
label_A0BD:; return;
label_A0BF:; return;
label_A0C1:; return;
label_A0C4:; return;
label_A0C6:; return;
label_A0C8:; return;
label_A0CA:; return;
label_A0CC:; return;
label_A0CE:; return;
label_A0D1:; return;
label_A0D3:; return;
label_A0D4:; return;
label_A0D5:; return;
label_A0D7:; return;
label_A0D9:; return;
label_A0DB:; return;
label_A0DD:; return;
label_A0E0:; return;
label_A0E3:; return;
label_A0E5:; return;
label_A0E7:; return;
label_A0E9:; return;
label_A0EB:; return;
label_A0ED:; return;
label_A0EF:; return;
label_A0F2:; return;
label_A0F5:; return;
label_A0F8:; return;
label_A0FB:; return;
label_A0FD:; return;
label_A100:; return;
label_A103:; return;
label_A106:; return;
label_A109:; return;
label_A10A:; return;
label_A10D:; return;
label_A10E:; return;
label_A111:; return;
label_A114:; return;
label_A116:; return;
label_A117:; return;
label_A118:; return;
label_A11A:; return;
label_A11C:; return;
label_A11D:; return;
label_A11E:; return;
label_A120:; return;
label_A122:; return;
label_A123:; return;
label_A125:; return;
label_A126:; return;
label_A128:; return;
label_A12A:; return;
label_A12D:; return;
label_A12F:; return;
label_A132:; return;
label_A133:; return;
label_A136:; return;
label_A137:; return;
label_A13A:; return;
label_A13D:; return;
label_A13F:; return;
label_A140:; return;
label_A141:; return;
label_A143:; return;
label_A145:; return;
label_A146:; return;
label_A147:; return;
label_A149:; return;
label_A14B:; return;
label_A14C:; return;
label_A14E:; return;
label_A14F:; return;
label_A151:; return;
label_A153:; return;
label_A156:; return;
label_A158:; return;
label_A15A:; return;
label_A15C:; return;
label_A15E:; return;
label_A160:; return;
label_A163:; return;
label_A165:; return;
label_A166:; return;
label_A167:; return;
label_A168:; return;
label_A16B:; return;
label_A16E:; return;
label_A16F:; return;
label_A172:; return;
label_A174:; return;
label_A177:; return;
label_A17A:; return;
label_A17D:; return;
label_A180:; return;
label_A181:; return;
label_A184:; return;
label_A185:; return;
label_A188:; return;
label_A18B:; return;
label_A18D:; return;
label_A18E:; return;
label_A18F:; return;
label_A191:; return;
label_A193:; return;
label_A194:; return;
label_A195:; return;
label_A197:; return;
label_A199:; return;
label_A19A:; return;
label_A19C:; return;
label_A19D:; return;
label_A19F:; return;
label_A1A1:; return;
label_A1A4:; return;
label_A1A6:; return;
label_A1A9:; return;
label_A1AA:; return;
label_A1AD:; return;
label_A1AE:; return;
label_A1B1:; return;
label_A1B4:; return;
label_A1B6:; return;
label_A1B7:; return;
label_A1B8:; return;
label_A1BA:; return;
label_A1BC:; return;
label_A1BD:; return;
label_A1BE:; return;
label_A1C0:; return;
label_A1C2:; return;
label_A1C3:; return;
label_A1C5:; return;
label_A1C6:; return;
label_A1C8:; return;
label_A1CA:; return;
label_A1CD:; return;
label_A1CF:; return;
label_A1D1:; return;
label_A1D3:; return;
label_A1D5:; return;
label_A1D7:; return;
label_A1DA:; return;
label_A1DC:; return;
label_A1DD:; return;
label_A1DE:; return;
label_A1DF:; return;
label_A1E2:; return;
label_A1E3:; return;
label_A1E6:; return;
label_A1E8:; return;
label_A1EB:; return;
label_A1EE:; return;
label_A1F1:; return;
label_A1F4:; return;
label_A1F6:; return;
label_A1F8:; return;
label_A1F9:; return;
label_A1FA:; return;
label_A1FC:; return;
label_A1FF:; return;
label_A202:; return;
label_A204:; return;
label_A205:; return;
label_A207:; return;
label_A20A:; return;
label_A20C:; return;
label_A20E:; return;
label_A20F:; return;
label_A212:; return;
label_A214:; return;
label_A217:; return;
label_A21A:; return;
label_A21B:; return;
label_A21C:; return;
label_A21F:; return;
label_A221:; return;
label_A223:; return;
label_A226:; return;
label_A228:; return;
label_A22A:; return;
label_A22D:; return;
label_A230:; return;
label_A232:; return;
label_A235:; return;
label_A236:; return;
label_A239:; return;
label_A23A:; return;
label_A23D:; return;
label_A240:; return;
label_A242:; return;
label_A243:; return;
label_A244:; return;
label_A246:; return;
label_A248:; return;
label_A249:; return;
label_A24A:; return;
label_A24C:; return;
label_A24E:; return;
label_A24F:; return;
label_A251:; return;
label_A252:; return;
label_A255:; return;
label_A257:; return;
label_A25A:; return;
label_A25C:; return;
label_A25F:; return;
label_A260:; return;
label_A263:; return;
label_A264:; return;
label_A267:; return;
label_A26A:; return;
label_A26C:; return;
label_A26D:; return;
label_A26E:; return;
label_A270:; return;
label_A272:; return;
label_A273:; return;
label_A274:; return;
label_A276:; return;
label_A278:; return;
label_A279:; return;
label_A27B:; return;
label_A27C:; return;
label_A27F:; return;
label_A281:; return;
label_A284:; return;
label_A286:; return;
label_A288:; return;
label_A28B:; return;
label_A28D:; return;
label_A28F:; return;
label_A291:; return;
label_A293:; return;
label_A295:; return;
label_A297:; return;
label_A29A:; return;
label_A29C:; return;
label_A29E:; return;
label_A29F:; return;
label_A2A0:; return;
label_A2A3:; return;
label_A2A6:; return;
label_A2A8:; return;
label_A2AB:; return;
label_A2AD:; return;
label_A2B0:; return;
label_A2B2:; return;
label_A2B5:; return;
label_A2B7:; return;
label_A2B9:; return;
label_A2BB:; return;
label_A2BD:; return;
label_A2BF:; return;
label_A2C1:; return;
label_A2C3:; return;
label_A2C5:; return;
label_A2C6:; return;
label_A2C7:; return;
label_A2C9:; return;
label_A2CB:; return;
label_A2CD:; return;
label_A2D0:; return;
label_A2D2:; return;
label_A2D4:; return;
label_A2D7:; return;
label_A2DA:; return;
label_A2DD:; return;
label_A2E0:; return;
label_A2E3:; return;
label_A2E5:; return;
label_A2E8:; return;
label_A2EB:; return;
label_A2ED:; return;
label_A2EF:; return;
label_A2F2:; return;
label_A2F4:; return;
label_A2F6:; return;
label_A2F9:; return;
label_A2FB:; return;
label_A2FE:; return;
label_A300:; return;
label_A303:; return;
label_A306:; return;
label_A309:; return;
label_A30C:; return;
label_A30E:; return;
label_A310:; return;
label_A313:; return;
label_A315:; return;
label_A317:; return;
label_A319:; return;
label_A31A:; return;
label_A31D:; return;
label_A31E:; return;
label_A320:; return;
label_A321:; return;
label_A323:; return;
label_A324:; return;
label_A327:; return;
label_A32A:; return;
label_A32B:; return;
label_A32C:; return;
label_A32F:; return;
label_A332:; return;
label_A334:; return;
label_A336:; return;
label_A339:; return;
label_A33C:; return;
label_A33F:; return;
label_A341:; return;
label_A344:; return;
label_A346:; return;
label_A348:; return;
label_A34A:; return;
label_A34C:; return;
label_A34E:; return;
label_A350:; return;
label_A352:; return;
label_A355:; return;
label_A358:; return;
label_A35B:; return;
label_A35C:; return;
label_A35D:; return;
label_A360:; return;
label_A363:; return;
label_A366:; return;
label_A368:; return;
label_A36A:; return;
label_A36C:; return;
label_A36E:; return;
label_A371:; return;
label_A374:; return;
label_A376:; return;
label_A379:; return;
label_A37C:; return;
label_A37F:; return;
label_A382:; return;
label_A385:; return;
label_A388:; return;
label_A38A:; return;
label_A38D:; return;
label_A390:; return;
label_A393:; return;
label_A396:; return;
label_A399:; return;
label_A39C:; return;
label_A39F:; return;
label_A3A1:; return;
label_A3A4:; return;
label_A3A7:; return;
label_A3A9:; return;
label_A3AB:; return;
label_A3AD:; return;
label_A3AF:; return;
label_A3B2:; return;
label_A3B4:; return;
label_A3B7:; return;
label_A3B9:; return;
label_A3BA:; return;
label_A3BB:; return;
label_A3BE:; return;
label_A3BF:; return;
label_A3C2:; return;
label_A3C3:; return;
label_A3C6:; return;
label_A3C9:; return;
label_A3CB:; return;
label_A3CC:; return;
label_A3CD:; return;
label_A3CF:; return;
label_A3D1:; return;
label_A3D2:; return;
label_A3D3:; return;
label_A3D5:; return;
label_A3D7:; return;
label_A3D8:; return;
label_A3DA:; return;
label_A3DB:; return;
label_A3DD:; return;
label_A3DF:; return;
label_A3E2:; return;
label_A3E4:; return;
label_A3E7:; return;
label_A3E8:; return;
label_A3EB:; return;
label_A3EC:; return;
label_A3EF:; return;
label_A3F2:; return;
label_A3F4:; return;
label_A3F5:; return;
label_A3F6:; return;
label_A3F8:; return;
label_A3FA:; return;
label_A3FB:; return;
label_A3FC:; return;
label_A3FE:; return;
label_A400:; return;
label_A401:; return;
label_A403:; return;
label_A404:; return;
label_A407:; return;
label_A409:; return;
label_A40C:; return;
label_A40E:; return;
label_A40F:; return;
label_A410:; return;
label_A413:; return;
label_A415:; return;
label_A417:; return;
label_A41A:; return;
label_A41C:; return;
label_A41F:; return;
label_A421:; return;
label_A423:; return;
label_A426:; return;
label_A428:; return;
label_A42A:; return;
label_A42D:; return;
label_A430:; return;
label_A432:; return;
label_A435:; return;
label_A437:; return;
label_A439:; return;
label_A43B:; return;
label_A43D:; return;
label_A440:; return;
label_A442:; return;
label_A444:; return;
label_A445:; return;
label_A446:; return;
label_A448:; return;
label_A44A:; return;
label_A44C:; return;
label_A44E:; return;
label_A451:; return;
label_A453:; return;
label_A456:; return;
label_A458:; return;
label_A45B:; return;
label_A45E:; return;
label_A461:; return;
label_A464:; return;
label_A467:; return;
label_A469:; return;
label_A46C:; return;
label_A46F:; return;
label_A471:; return;
label_A474:; return;
label_A477:; return;
label_A479:; return;
label_A47B:; return;
label_A47D:; return;
label_A47F:; return;
label_A482:; return;
label_A485:; return;
label_A487:; return;
label_A48A:; return;
label_A48B:; return;
label_A48E:; return;
label_A491:; return;
label_A494:; return;
label_A496:; return;
label_A498:; return;
label_A49B:; return;
label_A49D:; return;
label_A49F:; return;
label_A4A1:; return;
label_A4A4:; return;
label_A4A6:; return;
label_A4A9:; return;
label_A4AB:; return;
label_A4AD:; return;
label_A4AF:; return;
label_A4B2:; return;
label_A4B5:; return;
label_A4B6:; return;
label_A4B7:; return;
label_A4BA:; return;
label_A4BC:; return;
label_A4BF:; return;
label_A4C1:; return;
label_A4C3:; return;
label_A4C5:; return;
label_A4C8:; return;
label_A4CA:; return;
label_A4CC:; return;
label_A4CF:; return;
label_A4D0:; return;
label_A4D1:; return;
label_A4D3:; return;
label_A4D5:; return;
label_A4D7:; return;
label_A4DA:; return;
label_A4DC:; return;
label_A4DF:; return;
label_A4E2:; return;
label_A4E4:; return;
label_A4E6:; return;
label_A4E8:; return;
label_A4EB:; return;
label_A4EE:; return;
label_A4F0:; return;
label_A4F3:; return;
label_A4F6:; return;
label_A4F8:; return;
label_A4FB:; return;
label_A4FE:; return;
label_A500:; return;
label_A502:; return;
label_A504:; return;
label_A507:; return;
label_A509:; return;
label_A50B:; return;
label_A50E:; return;
label_A50F:; return;
label_A510:; return;
label_A512:; return;
label_A514:; return;
label_A517:; return;
label_A51A:; return;
label_A51D:; return;
label_A51F:; return;
label_A522:; return;
label_A524:; return;
label_A525:; return;
label_A527:; return;
label_A52A:; return;
label_A52D:; return;
label_A52F:; return;
label_A531:; return;
label_A534:; return;
label_A535:; return;
label_A536:; return;
label_A538:; return;
label_A53A:; return;
label_A53D:; return;
label_A540:; return;
label_A543:; return;
label_A546:; return;
label_A549:; return;
label_A54C:; return;
label_A54E:; return;
label_A551:; return;
label_A553:; return;
label_A555:; return;
label_A558:; return;
label_A55A:; return;
label_A55D:; return;
label_A55F:; return;
label_A561:; return;
label_A563:; return;
label_A565:; return;
label_A567:; return;
label_A569:; return;
label_A56B:; return;
label_A56D:; return;
label_A56F:; return;
label_A571:; return;
label_A574:; return;
label_A576:; return;
label_A578:; return;
label_A57A:; return;
label_A57C:; return;
label_A57E:; return;
label_A580:; return;
label_A582:; return;
label_A584:; return;
label_A585:; return;
label_A586:; return;
label_A588:; return;
label_A58A:; return;
label_A58C:; return;
label_A58D:; return;
label_A58E:; return;
label_A58F:; return;
label_A591:; return;
label_A592:; return;
label_A595:; return;
label_A597:; return;
label_A59A:; return;
label_A59C:; return;
label_A59E:; return;
label_A59F:; return;
label_A5A1:; return;
label_A5A2:; return;
label_A5A3:; return;
label_A5A4:; return;
label_A5A5:; return;
label_A5A7:; return;
label_A5AA:; return;
label_A5AB:; return;
label_A5AC:; return;
label_A5AD:; return;
label_A5AF:; return;
label_A5B2:; return;
label_A5B5:; return;
label_A5B8:; return;
label_A5B9:; return;
label_A5BA:; return;
label_A5BC:; return;
label_A5BE:; return;
label_A5C1:; return;
label_A5C3:; return;
label_A5C4:; return;
label_A5C6:; return;
label_A5C9:; return;
label_A5CB:; return;
label_A5CD:; return;
label_A5CF:; return;
label_A5D2:; return;
label_A5D3:; return;
label_A5D4:; return;
label_A5D6:; return;
label_A5D9:; return;
label_A5DA:; return;
label_A5DD:; return;
label_A5E0:; return;
label_A5E3:; return;
label_A5E5:; return;
label_A5E7:; return;
label_A5EA:; return;
label_A5EB:; return;
label_A5ED:; return;
label_A5F0:; return;
label_A5F3:; return;
label_A5F4:; return;
label_A5F7:; return;
label_A5FA:; return;
label_A5FD:; return;
label_A5FF:; return;
label_A601:; return;
label_A604:; return;
label_A605:; return;
label_A606:; return;
label_A608:; return;
label_A60B:; return;
label_A60D:; return;
label_A60E:; return;
label_A611:; return;
label_A612:; return;
label_A615:; return;
label_A617:; return;
label_A61A:; return;
label_A61C:; return;
label_A61F:; return;
label_A621:; return;
label_A622:; return;
label_A624:; return;
label_A626:; return;
label_A628:; return;
label_A62A:; return;
label_A62B:; return;
label_A62D:; return;
label_A630:; return;
label_A631:; return;
label_A633:; return;
label_A636:; return;
label_A639:; return;
label_A63B:; return;
label_A63E:; return;
label_A641:; return;
label_A643:; return;
label_A646:; return;
label_A647:; return;
label_A648:; return;
label_A64A:; return;
label_A64C:; return;
label_A64E:; return;
label_A64F:; return;
label_A652:; return;
label_A653:; return;
label_A654:; return;
label_A656:; return;
label_A658:; return;
label_A65A:; return;
label_A65D:; return;
label_A65F:; return;
label_A661:; return;
label_A663:; return;
label_A665:; return;
label_A666:; return;
label_A667:; return;
label_A668:; return;
label_A669:; return;
label_A66A:; return;
label_A66B:; return;
label_A66C:; return;
label_A66D:; return;
label_A66E:; return;
label_A66F:; return;
label_A670:; return;
label_A671:; return;
label_A672:; return;
label_A673:; return;
label_A674:; return;
label_A676:; return;
label_A678:; return;
label_A67A:; return;
label_A67C:; return;
label_A67F:; return;
label_A680:; return;
label_A681:; return;
label_A682:; return;
label_A683:; return;
label_A684:; return;
label_A685:; return;
label_A686:; return;
label_A687:; return;
label_A688:; return;
label_A689:; return;
label_A68A:; return;
label_A68B:; return;
label_A68C:; return;
label_A68D:; return;
label_A68E:; return;
label_A68F:; return;
label_A690:; return;
label_A691:; return;
label_A692:; return;
label_A693:; return;
label_A694:; return;
label_A695:; return;
label_A696:; return;
label_A697:; return;
label_A698:; return;
label_A699:; return;
label_A69C:; return;
label_A69E:; return;
label_A6A1:; return;
label_A6A3:; return;
label_A6A6:; return;
label_A6A8:; return;
label_A6AB:; return;
label_A6AD:; return;
label_A6B0:; return;
label_A6B3:; return;
label_A6B5:; return;
label_A6B8:; return;
label_A6BA:; return;
label_A6BD:; return;
label_A6BF:; return;
label_A6C2:; return;
label_A6C4:; return;
label_A6C7:; return;
label_A6C9:; return;
label_A6CB:; return;
label_A6CC:; return;
label_A6CF:; return;
label_A6D0:; return;
label_A6D2:; return;
label_A6D5:; return;
label_A6D7:; return;
label_A6D8:; return;
label_A6D9:; return;
label_A6DA:; return;
label_A6DB:; return;
label_A6DE:; return;
label_A6DF:; return;
label_A6E1:; return;
label_A6E4:; return;
label_A6E7:; return;
label_A6E9:; return;
label_A6EA:; return;
label_A6ED:; return;
label_A6EE:; return;
label_A6F0:; return;
label_A6F3:; return;
label_A6F5:; return;
label_A6F6:; return;
label_A6F7:; return;
label_A6F8:; return;
label_A6F9:; return;
label_A6FC:; return;
label_A6FD:; return;
label_A6FF:; return;
label_A702:; return;
label_A705:; return;
label_A706:; return;
label_A707:; return;
label_A709:; return;
label_A70C:; return;
label_A70F:; return;
label_A712:; return;
label_A715:; return;
label_A717:; return;
label_A718:; return;
label_A71B:; return;
label_A71C:; return;
label_A71E:; return;
label_A721:; return;
label_A723:; return;
label_A726:; return;
label_A729:; return;
label_A72C:; return;
label_A72F:; return;
label_A732:; return;
label_A735:; return;
label_A738:; return;
label_A73B:; return;
label_A73E:; return;
label_A741:; return;
label_A744:; return;
label_A747:; return;
label_A74A:; return;
label_A74D:; return;
label_A750:; return;
label_A753:; return;
label_A756:; return;
label_A759:; return;
label_A75C:; return;
label_A75F:; return;
label_A761:; return;
label_A764:; return;
label_A766:; return;
label_A769:; return;
label_A76B:; return;
label_A76E:; return;
label_A770:; return;
label_A773:; return;
label_A774:; return;
label_A775:; return;
label_A778:; return;
label_A779:; return;
label_A77A:; return;
label_A77B:; return;
label_A77C:; return;
label_A77D:; return;
label_A77F:; return;
label_A781:; return;
label_A783:; return;
label_A784:; return;
label_A785:; return;
label_A786:; return;
label_A788:; return;
label_A78A:; return;
label_A78B:; return;
label_A78C:; return;
label_A78D:; return;
label_A790:; return;
label_A791:; return;
label_A792:; return;
label_A793:; return;
label_A794:; return;
label_A795:; return;
label_A797:; return;
label_A799:; return;
label_A79B:; return;
label_A79E:; return;
label_A7A0:; return;
label_A7A2:; return;
label_A7A3:; return;
label_A7A4:; return;
label_A7A5:; return;
label_A7A8:; return;
label_A7A9:; return;
label_A7AA:; return;
label_A7AC:; return;
label_A7AD:; return;
label_A7AE:; return;
label_A7B0:; return;
label_A7B1:; return;
label_A7B3:; return;
label_A7B4:; return;
label_A7B6:; return;
label_A7B7:; return;
label_A7B9:; return;
label_A7BC:; return;
label_A7BD:; return;
label_A7BE:; return;
label_A7C0:; return;
label_A7C1:; return;
label_A7C2:; return;
label_A7C4:; return;
label_A7C5:; return;
label_A7C6:; return;
label_A7C8:; return;
label_A7C9:; return;
label_A7CB:; return;
label_A7CC:; return;
label_A7CE:; return;
label_A7D0:; return;
label_A7D3:; return;
label_A7D5:; return;
label_A7D8:; return;
label_A7D9:; return;
label_A7DA:; return;
label_A7DB:; return;
label_A7DC:; return;
label_A7DD:; return;
label_A7DF:; return;
label_A7E1:; return;
label_A7E3:; return;
label_A7E4:; return;
label_A7E5:; return;
label_A7E6:; return;
label_A7E8:; return;
label_A7EA:; return;
label_A7EB:; return;
label_A7EC:; return;
label_A7ED:; return;
label_A7F0:; return;
label_A7F1:; return;
label_A7F2:; return;
label_A7F3:; return;
label_A7F4:; return;
label_A7F5:; return;
label_A7F7:; return;
label_A7F9:; return;
label_A7FB:; return;
label_A7FE:; return;
label_A800:; return;
label_A802:; return;
label_A803:; return;
label_A804:; return;
label_A805:; return;
label_A808:; return;
label_A809:; return;
label_A80A:; return;
label_A80C:; return;
label_A80D:; return;
label_A80E:; return;
label_A810:; return;
label_A811:; return;
label_A813:; return;
label_A814:; return;
label_A816:; return;
label_A817:; return;
label_A819:; return;
label_A81C:; return;
label_A81D:; return;
label_A81E:; return;
label_A820:; return;
label_A821:; return;
label_A823:; return;
label_A825:; return;
label_A827:; return;
label_A829:; return;
label_A82B:; return;
label_A82D:; return;
label_A82F:; return;
label_A831:; return;
label_A832:; return;
label_A833:; return;
label_A834:; return;
label_A835:; return;
label_A836:; return;
label_A838:; return;
label_A839:; return;
label_A83A:; return;
label_A83C:; return;
label_A83E:; return;
label_A83F:; return;
label_A840:; return;
label_A841:; return;
label_A842:; return;
label_A843:; return;
label_A845:; return;
label_A847:; return;
label_A848:; return;
label_A849:; return;
label_A84A:; return;
label_A84B:; return;
label_A84C:; return;
label_A84D:; return;
label_A84E:; return;
label_A850:; return;
label_A851:; return;
label_A853:; return;
label_A854:; return;
label_A855:; return;
label_A857:; return;
label_A859:; return;
label_A85B:; return;
label_A85D:; return;
label_A85F:; return;
label_A861:; return;
label_A862:; return;
label_A863:; return;
label_A864:; return;
label_A865:; return;
label_A866:; return;
label_A868:; return;
label_A869:; return;
label_A86B:; return;
label_A86D:; return;
label_A86F:; return;
label_A871:; return;
label_A872:; return;
label_A873:; return;
label_A875:; return;
label_A877:; return;
label_A879:; return;
label_A87A:; return;
label_A87B:; return;
label_A87C:; return;
label_A87D:; return;
label_A87E:; return;
label_A880:; return;
label_A881:; return;
label_A882:; return;
label_A884:; return;
label_A886:; return;
label_A887:; return;
label_A888:; return;
label_A889:; return;
label_A88B:; return;
label_A88D:; return;
label_A88F:; return;
label_A890:; return;
label_A891:; return;
label_A892:; return;
label_A893:; return;
label_A894:; return;
label_A897:; return;
label_A89A:; return;
label_A89B:; return;
label_A89C:; return;
label_A89D:; return;
label_A89E:; return;
label_A89F:; return;
label_A8A0:; return;
label_A8A1:; return;
label_A8A2:; return;
label_A8A3:; return;
label_A8A4:; return;
label_A8A5:; return;
label_A8A6:; return;
label_A8A7:; return;
label_A8A8:; return;
label_A8A9:; return;
label_A8AA:; return;
label_A8AB:; return;
label_A8AC:; return;
label_A8AE:; return;
label_A8AF:; return;
label_A8B2:; return;
label_A8B3:; return;
label_A8B4:; return;
label_A8B5:; return;
label_A8B6:; return;
label_A8B7:; return;
label_A8B8:; return;
label_A8B9:; return;
label_A8BA:; return;
label_A8BB:; return;
label_A8BC:; return;
label_A8BD:; return;
label_A8BE:; return;
label_A8BF:; return;
label_A8C0:; return;
label_A8C1:; return;
label_A8C2:; return;
label_A8C3:; return;
label_A8C4:; return;
label_A8C5:; return;
label_A8C6:; return;
label_A8C7:; return;
label_A8CA:; return;
label_A8CB:; return;
label_A8CC:; return;
label_A8CD:; return;
label_A8CE:; return;
label_A8CF:; return;
label_A8D0:; return;
label_A8D1:; return;
label_A8D2:; return;
label_A8D3:; return;
label_A8D4:; return;
label_A8D5:; return;
label_A8D6:; return;
label_A8D7:; return;
label_A8D8:; return;
label_A8D9:; return;
label_A8DA:; return;
label_A8DB:; return;
label_A8DC:; return;
label_A8DE:; return;
label_A8DF:; return;
label_A8E2:; return;
label_A8E3:; return;
label_A8E4:; return;
label_A8E5:; return;
label_A8E6:; return;
label_A8E7:; return;
label_A8E8:; return;
label_A8E9:; return;
label_A8EA:; return;
label_A8EB:; return;
label_A8EC:; return;
label_A8ED:; return;
label_A8EE:; return;
label_A8EF:; return;
label_A8F0:; return;
label_A8F1:; return;
label_A8F2:; return;
label_A8F3:; return;
label_A8F4:; return;
label_A8F7:; return;
label_A8FA:; return;
label_A8FB:; return;
label_A8FC:; return;
label_A8FD:; return;
label_A8FF:; return;
label_A900:; return;
label_A901:; return;
label_A903:; return;
label_A906:; return;
label_A908:; return;
label_A909:; return;
label_A90A:; return;
label_A90B:; return;
label_A90C:; return;
label_A90F:; return;
label_A912:; return;
label_A913:; return;
label_A914:; return;
label_A915:; return;
label_A917:; return;
label_A918:; return;
label_A919:; return;
label_A91B:; return;
label_A91E:; return;
label_A920:; return;
label_A921:; return;
label_A922:; return;
label_A923:; return;
label_A924:; return;
label_A927:; return;
label_A92A:; return;
label_A92B:; return;
label_A92C:; return;
label_A92D:; return;
label_A92E:; return;
label_A92F:; return;
label_A930:; return;
label_A931:; return;
label_A932:; return;
label_A933:; return;
label_A934:; return;
label_A935:; return;
label_A936:; return;
label_A937:; return;
label_A938:; return;
label_A939:; return;
label_A93A:; return;
label_A93B:; return;
label_A93C:; return;
label_A93F:; return;
label_A942:; return;
label_A943:; return;
label_A944:; return;
label_A945:; return;
label_A946:; return;
label_A947:; return;
label_A948:; return;
label_A949:; return;
label_A94A:; return;
label_A94B:; return;
label_A94C:; return;
label_A94D:; return;
label_A94E:; return;
label_A94F:; return;
label_A950:; return;
label_A951:; return;
label_A952:; return;
label_A953:; return;
label_A954:; return;
label_A955:; return;
label_A956:; return;
label_A957:; return;
label_A95A:; return;
label_A95B:; return;
label_A95C:; return;
label_A95D:; return;
label_A95E:; return;
label_A960:; return;
label_A961:; return;
label_A962:; return;
label_A963:; return;
label_A964:; return;
label_A965:; return;
label_A966:; return;
label_A967:; return;
label_A969:; return;
label_A96A:; return;
label_A96B:; return;
label_A96C:; return;
label_A96D:; return;
label_A96E:; return;
label_A970:; return;
label_A971:; return;
label_A972:; return;
label_A973:; return;
label_A974:; return;
label_A975:; return;
label_A976:; return;
label_A978:; return;
label_A979:; return;
label_A97A:; return;
label_A97B:; return;
label_A97C:; return;
label_A97D:; return;
label_A97E:; return;
label_A97F:; return;
label_A981:; return;
label_A982:; return;
label_A983:; return;
label_A984:; return;
label_A986:; return;
label_A988:; return;
label_A989:; return;
label_A98A:; return;
label_A98B:; return;
label_A98C:; return;
label_A98D:; return;
label_A98E:; return;
label_A98F:; return;
label_A990:; return;
label_A991:; return;
label_A992:; return;
label_A993:; return;
label_A994:; return;
label_A995:; return;
label_A996:; return;
label_A997:; return;
label_A998:; return;
label_A999:; return;
label_A99A:; return;
label_A99B:; return;
label_A99C:; return;
label_A99D:; return;
label_A99E:; return;
label_A9A1:; return;
label_A9A2:; return;
label_A9A4:; return;
label_A9A5:; return;
label_A9A6:; return;
label_A9A8:; return;
label_A9A9:; return;
label_A9AA:; return;
label_A9AB:; return;
label_A9AC:; return;
label_A9AD:; return;
label_A9AE:; return;
label_A9AF:; return;
label_A9B1:; return;
label_A9B4:; return;
label_A9B5:; return;
label_A9B6:; return;
label_A9B9:; return;
label_A9BA:; return;
label_A9BC:; return;
label_A9BD:; return;
label_A9BE:; return;
label_A9C0:; return;
label_A9C1:; return;
label_A9C2:; return;
label_A9C3:; return;
label_A9C4:; return;
label_A9C5:; return;
label_A9C6:; return;
label_A9C7:; return;
label_A9C9:; return;
label_A9CC:; return;
label_A9CF:; return;
label_A9D2:; return;
label_A9D3:; return;
label_A9D4:; return;
label_A9D5:; return;
label_A9D7:; return;
label_A9DA:; return;
label_A9DD:; return;
label_A9DF:; return;
label_A9E2:; return;
label_A9E3:; return;
label_A9E4:; return;
label_A9E7:; return;
label_A9EA:; return;
label_A9EB:; return;
label_A9EC:; return;
label_A9ED:; return;
label_A9EF:; return;
label_A9F2:; return;
label_A9F5:; return;
label_A9F7:; return;
label_A9FA:; return;
label_A9FB:; return;
label_A9FC:; return;
label_A9FF:; return;
label_AA02:; return;
label_AA03:; return;
label_AA04:; return;
label_AA05:; return;
label_AA07:; return;
label_AA0A:; return;
label_AA0D:; return;
label_AA0F:; return;
label_AA12:; return;
label_AA13:; return;
label_AA14:; return;
label_AA17:; return;
label_AA1A:; return;
label_AA1B:; return;
label_AA1C:; return;
label_AA1D:; return;
label_AA1F:; return;
label_AA22:; return;
label_AA25:; return;
label_AA27:; return;
label_AA2A:; return;
label_AA2B:; return;
label_AA2C:; return;
label_AA2F:; return;
label_AA32:; return;
label_AA33:; return;
label_AA34:; return;
label_AA35:; return;
label_AA37:; return;
label_AA3A:; return;
label_AA3D:; return;
label_AA3F:; return;
label_AA42:; return;
label_AA43:; return;
label_AA44:; return;
label_AA47:; return;
label_AA4A:; return;
label_AA4B:; return;
label_AA4C:; return;
label_AA4D:; return;
label_AA4E:; return;
label_AA4F:; return;
label_AA50:; return;
label_AA51:; return;
label_AA52:; return;
label_AA53:; return;
label_AA54:; return;
label_AA55:; return;
label_AA56:; return;
label_AA57:; return;
label_AA58:; return;
label_AA59:; return;
label_AA5A:; return;
label_AA5B:; return;
label_AA5C:; return;
label_AA5F:; return;
label_AA62:; return;
label_AA63:; return;
label_AA64:; return;
label_AA65:; return;
}

void func_9C44_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9C44_b28");
#endif
label_9C44:;
    /* $9C44: E9 */ nes_instruction_boundary(0x9C44, 2); { uint8_t m=0xF4; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9C46:;
    /* $9C46: 35 */ nes_instruction_boundary(0x9C46, 4); g_cpu.A &= nes_read((0xBC + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9C48:;
    /* $9C48: 11 */ nes_instruction_boundary(0x9C48, 5); g_cpu.A |= nes_read((nes_read16zp(0x64) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9C4A:;
    /* $9C4A: 48 */ nes_instruction_boundary(0x9C4A, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_9C4B:;
    /* $9C4B: 51 */ nes_instruction_boundary(0x9C4B, 5); g_cpu.A ^= nes_read((nes_read16zp(0x41) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9C4D:;
    /* $9C4D: 58 */ nes_instruction_boundary(0x9C4D, 2); g_cpu.I = 0;
label_9C4E:;
    /* $9C4E: BC */ nes_instruction_boundary(0x9C4E, 4); g_cpu.Y = nes_read((0x4042 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_9C51:;
    /* $9C51: 4D */ nes_instruction_boundary(0x9C51, 4); g_cpu.A ^= nes_read(0x4DBC); FLAG_NZ(g_cpu.A);
label_9C54:;
    /* $9C54: 4E */ nes_instruction_boundary(0x9C54, 6); { uint16_t a=0xBC56; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_9C57:;
    /* $9C57: 52 */ nes_instruction_boundary(0x9C57, 2); /* ILLEGAL $52 — skip 1 */
label_9C58:;
    /* $9C58: 4F */ nes_instruction_boundary(0x9C58, 6); { uint16_t a=0x4D48; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_9C5B:;
    /* $9C5B: 35 */ nes_instruction_boundary(0x9C5B, 4); g_cpu.A &= nes_read((0xBC + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9C5D:;
    /* $9C5D: 10 */ nes_instruction_boundary(0x9C5D, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_9C9F; }
label_9C5F:;
    /* $9C5F: 4D */ nes_instruction_boundary(0x9C5F, 4); g_cpu.A ^= nes_read(0xBC43); FLAG_NZ(g_cpu.A);
label_9C62:;
    /* $9C62: 41 */ nes_instruction_boundary(0x9C62, 6); g_cpu.A ^= nes_read(nes_read16zp((0x54 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9C64:;
    /* $9C64: 4C */ nes_instruction_boundary(0x9C64, 3); nes_cpu_instruction_boundary(0xBC4F, 2); call_by_address_tail(0xBC4F, 28); return;
label_9C9F:;
    /* $9C9F: 74 */ nes_instruction_boundary(0x9C9F, 4); (void)nes_read((0x26 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9CA1:;
    /* $9CA1: BC */ nes_instruction_boundary(0x9CA1, 4); g_cpu.Y = nes_read((0x2AFF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_9CA4:;
    /* $9CA4: B1 */ nes_instruction_boundary(0x9CA4, 5); g_cpu.A = nes_read((nes_read16zp(0x22) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9CA6:;
    /* $9CA6: BC */ nes_instruction_boundary(0x9CA6, 4); g_cpu.Y = nes_read((0xE804 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_9CA9:;
    /* $9CA9: F7 */ nes_instruction_boundary(0x9CA9, 6); { uint16_t a=(0xE6 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9CAB:;
    /* $9CAB: F8 */ nes_instruction_boundary(0x9CAB, 2); g_cpu.D = 1;
label_9CAC:;
    /* $9CAC: ED */ nes_instruction_boundary(0x9CAC, 4); { uint8_t m=nes_read(0xBC36); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9CAF:;
    /* $9CAF: 0E */ nes_instruction_boundary(0x9CAF, 6); { uint16_t a=0x476D; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9CB2:;
    /* $9CB2: 48 */ nes_instruction_boundary(0x9CB2, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_9CB3:;
    /* $9CB3: 52 */ nes_instruction_boundary(0x9CB3, 2); /* ILLEGAL $52 — skip 1 */
label_9CB4:;
    /* $9CB4: BC */ nes_instruction_boundary(0x9CB4, 4); g_cpu.Y = nes_read((0x4E4F + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_9CB7:;
    /* $9CB7: 56 */ nes_instruction_boundary(0x9CB7, 6); { uint16_t a=(0x44 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_9CB9:;
    /* $9CB9: 51 */ nes_instruction_boundary(0x9CB9, 5); g_cpu.A ^= nes_read((nes_read16zp(0xBC) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9CBB:;
    /* $9CBB: 56 */ nes_instruction_boundary(0x9CBB, 6); { uint16_t a=(0x48 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_9CBD:;
    /* $9CBD: 4B */ nes_instruction_boundary(0x9CBD, 2); g_cpu.A &= 0x4B; g_cpu.C=g_cpu.A&1; g_cpu.A>>=1; FLAG_NZ(g_cpu.A);
label_9CBF:;
    /* $9CBF: 38 */ nes_instruction_boundary(0x9CBF, 2); g_cpu.C = 1;
label_9CC0:;
    /* $9CC0: BC */ nes_instruction_boundary(0x9CC0, 4); g_cpu.Y = nes_read((0x4362 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_9CC3:;
    /* $9CC3: 0E */ nes_instruction_boundary(0x9CC3, 6); { uint16_t a=0x4044; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9CC6:;
    /* $9CC6: 53 */ nes_instruction_boundary(0x9CC6, 8); { uint16_t a=(nes_read16zp(0xBC) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_9CC8:;
    /* $9CC8: 40 */ nes_instruction_boundary(0x9CC8, 6); /* RTI */ g_rti_source = 0x9CC8; g_rti_bank = 28; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9644_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9644_b28");
#endif
label_9644:;
    /* $9644: 4D */ nes_instruction_boundary(0x9644, 4); g_cpu.A ^= nes_read(0x4C44); FLAG_NZ(g_cpu.A);
label_9647:;
    /* $9647: 48 */ nes_instruction_boundary(0x9647, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_9648:;
    /* $9648: 44 */ nes_instruction_boundary(0x9648, 3); (void)nes_read(0x52); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_964A:;
    /* $964A: 74 */ nes_instruction_boundary(0x964A, 4); (void)nes_read((0x38 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_964C:;
    /* $964C: BC */ nes_instruction_boundary(0x964C, 4); g_cpu.Y = nes_read((0x620F + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_964F:;
    /* $964F: 45 */ nes_instruction_boundary(0x964F, 3); g_cpu.A ^= nes_read(0xBC); FLAG_NZ(g_cpu.A);
label_9651:;
    /* $9651: 58 */ nes_instruction_boundary(0x9651, 2); g_cpu.I = 0;
label_9652:;
    /* $9652: 4E */ nes_instruction_boundary(0x9652, 6); { uint16_t a=0xBC54; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_9655:;
    /* $9655: 40 */ nes_instruction_boundary(0x9655, 6); /* RTI */ g_rti_source = 0x9655; g_rti_bank = 28; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9D4A_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9D4A_b28");
#endif
label_9D4A:;
    /* $9D4A: 45 */ nes_instruction_boundary(0x9D4A, 3); g_cpu.A ^= nes_read(0x45); FLAG_NZ(g_cpu.A);
label_9D4C:;
    /* $9D4C: BC */ nes_instruction_boundary(0x9D4C, 4); g_cpu.Y = nes_read((0x4845 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_9D4F:;
    /* $9D4F: 51 */ nes_instruction_boundary(0x9D4F, 5); g_cpu.A ^= nes_read((nes_read16zp(0x44) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9D51:;
    /* $9D51: 78 */ nes_instruction_boundary(0x9D51, 2); g_cpu.I = 1;
label_9D52:;
    /* $9D52: 34 */ nes_instruction_boundary(0x9D52, 4); (void)nes_read((0xBC + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9D54:;
    /* $9D54: 08 */ nes_instruction_boundary(0x9D54, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9D55:;
    /* $9D55: 56 */ nes_instruction_boundary(0x9D55, 6); { uint16_t a=(0x4E + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_9D57:;
    /* $9D57: 51 */ nes_instruction_boundary(0x9D57, 5); g_cpu.A ^= nes_read((nes_read16zp(0x4A) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9D59:;
    /* $9D59: 52 */ nes_instruction_boundary(0x9D59, 2); /* ILLEGAL $52 — skip 1 */
label_9D5A:;
    /* $9D5A: 74 */ nes_instruction_boundary(0x9D5A, 4); (void)nes_read((0xBC + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9D5C:;
    /* $9D5C: 62 */ nes_instruction_boundary(0x9D5C, 2); /* ILLEGAL $62 — skip 1 */
label_9D5D:;
    /* $9D5D: 53 */ nes_instruction_boundary(0x9D5D, 8); { uint16_t a=(nes_read16zp(0x85) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_9D5F:;
    /* $9D5F: 00 */ nes_instruction_boundary(0x9D5F, 7); nes_brk_executed(0x9D5F); return;
}

void func_A624_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A624_b28");
#endif
label_A624:;
    /* $A624: 06 */ nes_instruction_boundary(0xA624, 5); { uint16_t a=0x00; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A626:;
    /* $A626: 26 */ nes_instruction_boundary(0xA626, 5); { uint16_t a=0x01; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A628:;
    /* $A628: 26 */ nes_instruction_boundary(0xA628, 5); { uint16_t a=0x02; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A62A:;
    /* $A62A: CA */ nes_instruction_boundary(0xA62A, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_A62B:;
    /* $A62B: D0 */ nes_instruction_boundary(0xA62B, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xA624, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A624;
    }
label_A62D:;
    /* $A62D: AD */ nes_instruction_boundary(0xA62D, 4); g_cpu.A = nes_read(0x0593); FLAG_NZ(g_cpu.A);
label_A630:;
    /* $A630: 18 */ nes_instruction_boundary(0xA630, 2); g_cpu.C = 0;
label_A631:;
    /* $A631: 65 */ nes_instruction_boundary(0xA631, 3); { uint8_t m=nes_read(0x00); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A633:;
    /* $A633: 8D */ nes_instruction_boundary(0xA633, 4); nes_write(0x0593, g_cpu.A);
label_A636:;
    /* $A636: AD */ nes_instruction_boundary(0xA636, 4); g_cpu.A = nes_read(0x0594); FLAG_NZ(g_cpu.A);
label_A639:;
    /* $A639: 65 */ nes_instruction_boundary(0xA639, 3); { uint8_t m=nes_read(0x01); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A63B:;
    /* $A63B: 8D */ nes_instruction_boundary(0xA63B, 4); nes_write(0x0594, g_cpu.A);
label_A63E:;
    /* $A63E: AD */ nes_instruction_boundary(0xA63E, 4); g_cpu.A = nes_read(0x0595); FLAG_NZ(g_cpu.A);
label_A641:;
    /* $A641: 65 */ nes_instruction_boundary(0xA641, 3); { uint8_t m=nes_read(0x02); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A643:;
    /* $A643: 8D */ nes_instruction_boundary(0xA643, 4); nes_write(0x0595, g_cpu.A);
label_A646:;
    /* $A646: 60 */ nes_instruction_boundary(0xA646, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A38C_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A38C_b28");
#endif
label_A38C:;
    /* $A38C: 85 */ nes_instruction_boundary(0xA38C, 3); nes_write(0x4C, g_cpu.A);
label_A38E:;
    /* $A38E: 7C */ nes_instruction_boundary(0xA38E, 4); (void)nes_read((0x2085 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A391:;
    /* $A391: B0 */ nes_instruction_boundary(0xA391, 2); if (g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0319), 28); return; }
label_A393:;
    /* $A393: 20 */ nes_instruction_boundary(0xA393, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0395); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x870F, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA393, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A396:;
    /* $A396: 20 */ nes_instruction_boundary(0xA396, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0398); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x85D4, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA396, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A399:;
    /* $A399: AD */ nes_instruction_boundary(0xA399, 4); g_cpu.A = nes_read(0x0508); FLAG_NZ(g_cpu.A);
label_A39C:;
    /* $A39C: 20 */ nes_instruction_boundary(0xA39C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x039E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x85BA, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA39C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A39F:;
    /* $A39F: 90 */ nes_instruction_boundary(0xA39F, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A3A4; }
label_A3A1:;
    /* $A3A1: 4C */ nes_instruction_boundary(0xA3A1, 3); nes_cpu_instruction_boundary(0x8561, 2); call_by_address_tail(0x8561, 28); return;
label_A3A4:;
    /* $A3A4: 4C */ nes_instruction_boundary(0xA3A4, 3); nes_cpu_instruction_boundary(0x8565, 2); call_by_address_tail(0x8565, 28); return;
}

void func_8153_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8153_b28");
#endif
label_8153:;
    /* $8153: D0 */ nes_instruction_boundary(0x8153, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x00EC), 28); return; }
label_8155:;
    /* $8155: A5 */ nes_instruction_boundary(0x8155, 3); g_cpu.A = nes_read(0x6A); FLAG_NZ(g_cpu.A);
label_8157:;
    /* $8157: 38 */ nes_instruction_boundary(0x8157, 2); g_cpu.C = 1;
label_8158:;
    /* $8158: E5 */ nes_instruction_boundary(0x8158, 3); { uint8_t m=nes_read(0xDD); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_815A:;
    /* $815A: 85 */ nes_instruction_boundary(0x815A, 3); nes_write(0x6A, g_cpu.A);
label_815C:;
    /* $815C: A5 */ nes_instruction_boundary(0x815C, 3); g_cpu.A = nes_read(0x6B); FLAG_NZ(g_cpu.A);
label_815E:;
    /* $815E: E5 */ nes_instruction_boundary(0x815E, 3); { uint8_t m=nes_read(0xDE); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8160:;
    /* $8160: 85 */ nes_instruction_boundary(0x8160, 3); nes_write(0x6B, g_cpu.A);
label_8162:;
    /* $8162: F0 */ nes_instruction_boundary(0x8162, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_816C; }
label_8164:;
    /* $8164: C9 */ nes_instruction_boundary(0x8164, 2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_8166:;
    /* $8166: D0 */ nes_instruction_boundary(0x8166, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_817B; }
label_8168:;
    /* $8168: A5 */ nes_instruction_boundary(0x8168, 3); g_cpu.A = nes_read(0x6A); FLAG_NZ(g_cpu.A);
label_816A:;
    /* $816A: 10 */ nes_instruction_boundary(0x816A, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_817B; }
label_816C:;
    /* $816C: A5 */ nes_instruction_boundary(0x816C, 3); g_cpu.A = nes_read(0x6C); FLAG_NZ(g_cpu.A);
label_816E:;
    /* $816E: 38 */ nes_instruction_boundary(0x816E, 2); g_cpu.C = 1;
label_816F:;
    /* $816F: E5 */ nes_instruction_boundary(0x816F, 3); { uint8_t m=nes_read(0xE0); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8171:;
    /* $8171: 85 */ nes_instruction_boundary(0x8171, 3); nes_write(0x6C, g_cpu.A);
label_8173:;
    /* $8173: A5 */ nes_instruction_boundary(0x8173, 3); g_cpu.A = nes_read(0x6D); FLAG_NZ(g_cpu.A);
label_8175:;
    /* $8175: E5 */ nes_instruction_boundary(0x8175, 3); { uint8_t m=nes_read(0xE1); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8177:;
    /* $8177: 85 */ nes_instruction_boundary(0x8177, 3); nes_write(0x6D, g_cpu.A);
label_8179:;
    /* $8179: F0 */ nes_instruction_boundary(0x8179, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_817E; }
label_817B:;
    /* $817B: 4C */ nes_instruction_boundary(0x817B, 3); nes_cpu_instruction_boundary(0xA285, 2); call_by_address_tail(0xA285, 28); return;
label_817E:;
    /* $817E: A5 */ nes_instruction_boundary(0x817E, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8180:;
    /* $8180: C9 */ nes_instruction_boundary(0x8180, 2); { int r=g_cpu.A-0x10; g_cpu.C=(g_cpu.A>=0x10)?1:0; FLAG_NZ(r&0xFF); }
label_8182:;
    /* $8182: D0 */ nes_instruction_boundary(0x8182, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_8187; }
label_8184:;
    /* $8184: 4C */ nes_instruction_boundary(0x8184, 3); nes_cpu_instruction_boundary(0xA291, 2); call_by_address_tail(0xA291, 28); return;
label_8187:;
    /* $8187: AE */ nes_instruction_boundary(0x8187, 4); g_cpu.X = nes_read(0x6620); FLAG_NZ(g_cpu.X);
label_818A:;
    /* $818A: AC */ nes_instruction_boundary(0x818A, 4); g_cpu.Y = nes_read(0x056B); FLAG_NZ(g_cpu.Y);
label_818D:;
    /* $818D: C4 */ nes_instruction_boundary(0x818D, 3); { uint8_t m=nes_read(0x07); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_818F:;
    /* $818F: F0 */ nes_instruction_boundary(0x818F, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_8193; }
label_8191:;
    /* $8191: A2 */ nes_instruction_boundary(0x8191, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_8193:;
    /* $8193: BC */ nes_instruction_boundary(0x8193, 4); g_cpu.Y = nes_read((0xA301 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8196:;
    /* $8196: 84 */ nes_instruction_boundary(0x8196, 3); nes_write(0x09, g_cpu.Y);
label_8198:;
    /* $8198: BC */ nes_instruction_boundary(0x8198, 4); g_cpu.Y = nes_read((0xA305 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_819B:;
    /* $819B: 84 */ nes_instruction_boundary(0x819B, 3); nes_write(0x04, g_cpu.Y);
label_819D:;
    /* $819D: A0 */ nes_instruction_boundary(0x819D, 2); g_cpu.Y = 0x0C; FLAG_NZ(g_cpu.Y);
label_819F:;
    /* $819F: C9 */ nes_instruction_boundary(0x819F, 2); { int r=g_cpu.A-0x08; g_cpu.C=(g_cpu.A>=0x08)?1:0; FLAG_NZ(r&0xFF); }
label_81A1:;
    /* $81A1: 90 */ nes_instruction_boundary(0x81A1, 2); if (!g_cpu.C) { maybe_trigger_vblank(2); goto label_8220; }
label_81A3:;
    /* $81A3: F0 */ nes_instruction_boundary(0x81A3, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_81F3; }
label_81A5:;
    /* $81A5: AC */ nes_instruction_boundary(0x81A5, 4); g_cpu.Y = nes_read(0x660B); FLAG_NZ(g_cpu.Y);
label_81A8:;
    /* $81A8: C9 */ nes_instruction_boundary(0x81A8, 2); { int r=g_cpu.A-0x09; g_cpu.C=(g_cpu.A>=0x09)?1:0; FLAG_NZ(r&0xFF); }
label_81AA:;
    /* $81AA: F0 */ nes_instruction_boundary(0x81AA, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_81F3; }
label_81AC:;
    /* $81AC: C9 */ nes_instruction_boundary(0x81AC, 2); { int r=g_cpu.A-0x0D; g_cpu.C=(g_cpu.A>=0x0D)?1:0; FLAG_NZ(r&0xFF); }
label_81AE:;
    /* $81AE: 90 */ nes_instruction_boundary(0x81AE, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_81F8; }
label_81B0:;
    /* $81B0: D0 */ nes_instruction_boundary(0x81B0, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_81D7; }
label_81B2:;
    /* $81B2: 20 */ nes_instruction_boundary(0x81B2, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01B4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA309, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81B2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81B5:;
    /* $81B5: AC */ nes_instruction_boundary(0x81B5, 4); g_cpu.Y = nes_read(0x660A); FLAG_NZ(g_cpu.Y);
label_81B8:;
    /* $81B8: 20 */ nes_instruction_boundary(0x81B8, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01BA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA288, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81B8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81BB:;
    /* $81BB: A0 */ nes_instruction_boundary(0x81BB, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_81BD:;
    /* $81BD: 20 */ nes_instruction_boundary(0x81BD, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01BF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA2A3, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81BD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81C0:;
    /* $81C0: A0 */ nes_instruction_boundary(0x81C0, 2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_81C2:;
    /* $81C2: 20 */ nes_instruction_boundary(0x81C2, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01C4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA2A3, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81C2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81C5:;
    /* $81C5: AE */ nes_instruction_boundary(0x81C5, 4); g_cpu.X = nes_read(0x0558); FLAG_NZ(g_cpu.X);
label_81C8:;
    /* $81C8: BD */ nes_instruction_boundary(0x81C8, 4); g_cpu.A = nes_read((0xCABE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_81CB:;
    /* $81CB: CD */ nes_instruction_boundary(0x81CB, 4); { uint8_t m=nes_read(0x07F3); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_81CE:;
    /* $81CE: D0 */ nes_instruction_boundary(0x81CE, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_81D4; }
label_81D0:;
    /* $81D0: A9 */ nes_instruction_boundary(0x81D0, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_81D2:;
    /* $81D2: 85 */ nes_instruction_boundary(0x81D2, 3); nes_write(0x04, g_cpu.A);
label_81D4:;
    /* $81D4: 4C */ nes_instruction_boundary(0x81D4, 3); nes_cpu_instruction_boundary(0xA27E, 2); call_by_address_tail(0xA27E, 28); return;
label_81D7:;
    /* $81D7: A0 */ nes_instruction_boundary(0x81D7, 2); g_cpu.Y = 0x0B; FLAG_NZ(g_cpu.Y);
label_81D9:;
    /* $81D9: C9 */ nes_instruction_boundary(0x81D9, 2); { int r=g_cpu.A-0x0E; g_cpu.C=(g_cpu.A>=0x0E)?1:0; FLAG_NZ(r&0xFF); }
label_81DB:;
    /* $81DB: F0 */ nes_instruction_boundary(0x81DB, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_81F3; }
label_81DD:;
    /* $81DD: A0 */ nes_instruction_boundary(0x81DD, 2); g_cpu.Y = 0x0A; FLAG_NZ(g_cpu.Y);
label_81DF:;
    /* $81DF: A2 */ nes_instruction_boundary(0x81DF, 2); g_cpu.X = 0xFE; FLAG_NZ(g_cpu.X);
label_81E1:;
    /* $81E1: AD */ nes_instruction_boundary(0x81E1, 4); g_cpu.A = nes_read(0x78D4); FLAG_NZ(g_cpu.A);
label_81E4:;
    /* $81E4: 30 */ nes_instruction_boundary(0x81E4, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_81EB; }
label_81E6:;
    /* $81E6: AC */ nes_instruction_boundary(0x81E6, 4); g_cpu.Y = nes_read(0x6606); FLAG_NZ(g_cpu.Y);
label_81E9:;
    /* $81E9: A2 */ nes_instruction_boundary(0x81E9, 2); g_cpu.X = 0xFA; FLAG_NZ(g_cpu.X);
label_81EB:;
    /* $81EB: A5 */ nes_instruction_boundary(0x81EB, 3); g_cpu.A = nes_read(0x09); FLAG_NZ(g_cpu.A);
label_81ED:;
    /* $81ED: C9 */ nes_instruction_boundary(0x81ED, 2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_81EF:;
    /* $81EF: D0 */ nes_instruction_boundary(0x81EF, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_81F3; }
label_81F1:;
    /* $81F1: 86 */ nes_instruction_boundary(0x81F1, 3); nes_write(0x09, g_cpu.X);
label_81F3:;
    /* $81F3: 84 */ nes_instruction_boundary(0x81F3, 3); nes_write(0x00, g_cpu.Y);
label_81F5:;
    /* $81F5: 4C */ nes_instruction_boundary(0x81F5, 3); nes_cpu_instruction_boundary(0xA274, 2); call_by_address_tail(0xA274, 28); return;
label_81F8:;
    /* $81F8: A5 */ nes_instruction_boundary(0x81F8, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_81FA:;
    /* $81FA: 38 */ nes_instruction_boundary(0x81FA, 2); g_cpu.C = 1;
label_81FB:;
    /* $81FB: E9 */ nes_instruction_boundary(0x81FB, 2); { uint8_t m=0x0A; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_81FD:;
    /* $81FD: AA */ nes_instruction_boundary(0x81FD, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_81FE:;
    /* $81FE: AD */ nes_instruction_boundary(0x81FE, 4); g_cpu.A = nes_read(0x78D4); FLAG_NZ(g_cpu.A);
label_8201:;
    /* $8201: 3D */ nes_instruction_boundary(0x8201, 4); g_cpu.A &= nes_read((0xCABE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8204:;
    /* $8204: F0 */ nes_instruction_boundary(0x8204, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_8210; }
label_8206:;
    /* $8206: A9 */ nes_instruction_boundary(0x8206, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8208:;
    /* $8208: 85 */ nes_instruction_boundary(0x8208, 3); nes_write(0x04, g_cpu.A);
label_820A:;
    /* $820A: BC */ nes_instruction_boundary(0x820A, 4); g_cpu.Y = nes_read((0xA2FE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_820D:;
    /* $820D: 4C */ nes_instruction_boundary(0x820D, 3); nes_cpu_instruction_boundary(0xA1F3, 2); call_by_address_tail(0xA1F3, 28); return;
label_8210:;
    /* $8210: E0 */ nes_instruction_boundary(0x8210, 2); { int r=g_cpu.X-0x01; g_cpu.C=(g_cpu.X>=0x01)?1:0; FLAG_NZ(r&0xFF); }
label_8212:;
    /* $8212: D0 */ nes_instruction_boundary(0x8212, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_821B; }
label_8214:;
    /* $8214: A0 */ nes_instruction_boundary(0x8214, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8216:;
    /* $8216: 20 */ nes_instruction_boundary(0x8216, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0218); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA2A3, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8216, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8219:;
    /* $8219: A2 */ nes_instruction_boundary(0x8219, 2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_821B:;
    /* $821B: BC */ nes_instruction_boundary(0x821B, 4); g_cpu.Y = nes_read((0x6607 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_821E:;
    /* $821E: D0 */ nes_instruction_boundary(0x821E, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0x81F3, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_81F3;
    }
label_8220:;
    /* $8220: AD */ nes_instruction_boundary(0x8220, 4); g_cpu.A = nes_read(0x660D); FLAG_NZ(g_cpu.A);
label_8223:;
    /* $8223: 85 */ nes_instruction_boundary(0x8223, 3); nes_write(0x08, g_cpu.A);
label_8225:;
    /* $8225: A5 */ nes_instruction_boundary(0x8225, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8227:;
    /* $8227: AA */ nes_instruction_boundary(0x8227, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8228:;
    /* $8228: 18 */ nes_instruction_boundary(0x8228, 2); g_cpu.C = 0;
label_8229:;
    /* $8229: 69 */ nes_instruction_boundary(0x8229, 2); { uint16_t r = g_cpu.A + 0x15 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x15); g_cpu.A=r&0xFF; }
label_822B:;
    /* $822B: 85 */ nes_instruction_boundary(0x822B, 3); nes_write(0x00, g_cpu.A);
label_822D:;
    /* $822D: CA */ nes_instruction_boundary(0x822D, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_822E:;
    /* $822E: AD */ nes_instruction_boundary(0x822E, 4); g_cpu.A = nes_read(0x78D2); FLAG_NZ(g_cpu.A);
label_8231:;
    /* $8231: 3D */ nes_instruction_boundary(0x8231, 4); g_cpu.A &= nes_read((0xCABE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8234:;
    /* $8234: D0 */ nes_instruction_boundary(0x8234, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_8248; }
label_8236:;
    /* $8236: A9 */ nes_instruction_boundary(0x8236, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_8238:;
    /* $8238: 85 */ nes_instruction_boundary(0x8238, 3); nes_write(0x08, g_cpu.A);
label_823A:;
    /* $823A: AD */ nes_instruction_boundary(0x823A, 4); g_cpu.A = nes_read(0x603D); FLAG_NZ(g_cpu.A);
label_823D:;
    /* $823D: 29 */ nes_instruction_boundary(0x823D, 2); g_cpu.A &= 0x04; FLAG_NZ(g_cpu.A);
label_823F:;
    /* $823F: F0 */ nes_instruction_boundary(0x823F, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_8248; }
label_8241:;
    /* $8241: A5 */ nes_instruction_boundary(0x8241, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8243:;
    /* $8243: 18 */ nes_instruction_boundary(0x8243, 2); g_cpu.C = 0;
label_8244:;
    /* $8244: 69 */ nes_instruction_boundary(0x8244, 2); { uint16_t r = g_cpu.A + 0x11 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x11); g_cpu.A=r&0xFF; }
label_8246:;
    /* $8246: 85 */ nes_instruction_boundary(0x8246, 3); nes_write(0x00, g_cpu.A);
label_8248:;
    /* $8248: A0 */ nes_instruction_boundary(0x8248, 2); g_cpu.Y = 0xFA; FLAG_NZ(g_cpu.Y);
label_824A:;
    /* $824A: AD */ nes_instruction_boundary(0x824A, 4); g_cpu.A = nes_read(0x78D3); FLAG_NZ(g_cpu.A);
label_824D:;
    /* $824D: 3D */ nes_instruction_boundary(0x824D, 4); g_cpu.A &= nes_read((0xCABE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8250:;
    /* $8250: F0 */ nes_instruction_boundary(0x8250, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_8254; }
label_8252:;
    /* $8252: A0 */ nes_instruction_boundary(0x8252, 2); g_cpu.Y = 0xFE; FLAG_NZ(g_cpu.Y);
label_8254:;
    /* $8254: A5 */ nes_instruction_boundary(0x8254, 3); g_cpu.A = nes_read(0x09); FLAG_NZ(g_cpu.A);
label_8256:;
    /* $8256: C9 */ nes_instruction_boundary(0x8256, 2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_8258:;
    /* $8258: D0 */ nes_instruction_boundary(0x8258, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_8265; }
label_825A:;
    /* $825A: 84 */ nes_instruction_boundary(0x825A, 3); nes_write(0x09, g_cpu.Y);
label_825C:;
    /* $825C: C0 */ nes_instruction_boundary(0x825C, 2); { int r=g_cpu.Y-0xFE; g_cpu.C=(g_cpu.Y>=0xFE)?1:0; FLAG_NZ(r&0xFF); }
label_825E:;
    /* $825E: F0 */ nes_instruction_boundary(0x825E, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_8265; }
label_8260:;
    /* $8260: AD */ nes_instruction_boundary(0x8260, 4); g_cpu.A = nes_read(0x660C); FLAG_NZ(g_cpu.A);
label_8263:;
    /* $8263: 85 */ nes_instruction_boundary(0x8263, 3); nes_write(0x04, g_cpu.A);
label_8265:;
    /* $8265: 20 */ nes_instruction_boundary(0x8265, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0267); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA309, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8265, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8268:;
    /* $8268: A4 */ nes_instruction_boundary(0x8268, 3); g_cpu.Y = nes_read(0x00); FLAG_NZ(g_cpu.Y);
label_826A:;
    /* $826A: 30 */ nes_instruction_boundary(0x826A, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_826F; }
label_826C:;
    /* $826C: 20 */ nes_instruction_boundary(0x826C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x026E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA288, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x826C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_826F:;
    /* $826F: A4 */ nes_instruction_boundary(0x826F, 3); g_cpu.Y = nes_read(0x08); FLAG_NZ(g_cpu.Y);
label_8271:;
    /* $8271: 4C */ nes_instruction_boundary(0x8271, 3); nes_cpu_instruction_boundary(0xA279, 2); call_by_address_tail(0xA279, 28); return;
}

void func_A02E_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A02E_b28");
#endif
label_A02E:;
    /* $A02E: 8C */ nes_instruction_boundary(0xA02E, 4); nes_write(0x0514, g_cpu.Y);
label_A031:;
    /* $A031: B9 */ nes_instruction_boundary(0xA031, 4); g_cpu.A = nes_read((0x6128 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A034:;
    /* $A034: 30 */ nes_instruction_boundary(0xA034, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_A045; }
label_A036:;
    /* $A036: BE */ nes_instruction_boundary(0xA036, 4); g_cpu.X = nes_read((0x6200 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_A039:;
    /* $A039: E8 */ nes_instruction_boundary(0xA039, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_A03A:;
    /* $A03A: BD */ nes_instruction_boundary(0xA03A, 4); g_cpu.A = nes_read((0x8051 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A03D:;
    /* $A03D: BC */ nes_instruction_boundary(0xA03D, 4); g_cpu.Y = nes_read((0x8060 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A040:;
    /* $A040: 20 */ nes_instruction_boundary(0xA040, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0042); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD7A5, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA040, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A043:;
    /* $A043: B0 */ nes_instruction_boundary(0xA043, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A050; }
label_A045:;
    /* $A045: AC */ nes_instruction_boundary(0xA045, 4); g_cpu.Y = nes_read(0x0514); FLAG_NZ(g_cpu.Y);
label_A048:;
    /* $A048: C8 */ nes_instruction_boundary(0xA048, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A049:;
    /* $A049: C0 */ nes_instruction_boundary(0xA049, 2); { int r=g_cpu.Y-0x09; g_cpu.C=(g_cpu.Y>=0x09)?1:0; FLAG_NZ(r&0xFF); }
label_A04B:;
    /* $A04B: 90 */ nes_instruction_boundary(0xA04B, 2); if (!g_cpu.C) {
    nes_instruction_boundary(0xA02E, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A02E;
    }
label_A04D:;
    /* $A04D: 20 */ nes_instruction_boundary(0xA04D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x004F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x83BB, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA04D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A050:;
    /* $A050: 60 */ nes_instruction_boundary(0xA050, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_97BC_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_97BC_b28");
#endif
label_97BC:;
    /* $97BC: 44 */ nes_instruction_boundary(0x97BC, 3); (void)nes_read(0x52); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_97BE:;
    /* $97BE: 79 */ nes_instruction_boundary(0x97BE, 4); { uint8_t m=nes_read((0x2A7A + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_97C1:;
    /* $97C1: BC */ nes_instruction_boundary(0x97C1, 4); g_cpu.Y = nes_read((0x2AFF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_97C4:;
    /* $97C4: B1 */ nes_instruction_boundary(0x97C4, 5); g_cpu.A = nes_read((nes_read16zp(0x22) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_97C6:;
    /* $97C6: BC */ nes_instruction_boundary(0x97C6, 4); g_cpu.Y = nes_read((0xFC04 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_97C9:;
    /* $97C9: ED */ nes_instruction_boundary(0x97C9, 4); { uint8_t m=nes_read(0xEAEA); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_97CC:;
    /* $97CC: F1 */ nes_instruction_boundary(0x97CC, 5); { uint8_t m=nes_read((nes_read16zp(0x36) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_97CE:;
    /* $97CE: BC */ nes_instruction_boundary(0x97CE, 4); g_cpu.Y = nes_read((0x6411 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_97D1:;
    /* $97D1: 48 */ nes_instruction_boundary(0x97D1, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_97D2:;
    /* $97D2: 51 */ nes_instruction_boundary(0x97D2, 5); g_cpu.A ^= nes_read((nes_read16zp(0x41) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_97D4:;
    /* $97D4: 58 */ nes_instruction_boundary(0x97D4, 2); g_cpu.I = 0;
label_97D5:;
    /* $97D5: BC */ nes_instruction_boundary(0x97D5, 4); g_cpu.Y = nes_read((0x5453 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_97D8:;
    /* $97D8: 51 */ nes_instruction_boundary(0x97D8, 5); g_cpu.A ^= nes_read((nes_read16zp(0x4D) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_97DA:;
    /* $97DA: 52 */ nes_instruction_boundary(0x97DA, 2); /* ILLEGAL $52 — skip 1 */
label_97DB:;
    /* $97DB: BC */ nes_instruction_boundary(0x97DB, 4); g_cpu.Y = nes_read((0x4D48 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_97DE:;
    /* $97DE: 53 */ nes_instruction_boundary(0x97DE, 8); { uint16_t a=(nes_read16zp(0x4E) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_97E0:;
    /* $97E0: BC */ nes_instruction_boundary(0x97E0, 4); g_cpu.Y = nes_read((0x3540 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_97E3:;
    /* $97E3: BC */ nes_instruction_boundary(0x97E3, 4); g_cpu.Y = nes_read((0x5611 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_97E6:;
    /* $97E6: 47 */ nes_instruction_boundary(0x97E6, 5); { uint16_t a=0x44; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_97E8:;
    /* $97E8: 44 */ nes_instruction_boundary(0x97E8, 3); (void)nes_read(0x4B); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_97EA:;
    /* $97EA: BC */ nes_instruction_boundary(0x97EA, 4); g_cpu.Y = nes_read((0x4D40 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_97ED:;
    /* $97ED: 43 */ nes_instruction_boundary(0x97ED, 8); { uint16_t a=nes_read16zp((0xBC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_97EF:;
    /* $97EF: 42 */ nes_instruction_boundary(0x97EF, 2); /* ILLEGAL $42 — skip 1 */
label_97F0:;
    /* $97F0: 40 */ nes_instruction_boundary(0x97F0, 6); /* RTI */ g_rti_source = 0x97F0; g_rti_bank = 28; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A555_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A555_b28");
#endif
label_A555:;
    /* $A555: 20 */ nes_instruction_boundary(0xA555, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0557); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E302(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA555, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A558:;
    /* $A558: A6 */ nes_instruction_boundary(0xA558, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A55A:;
    /* $A55A: 4C */ nes_instruction_boundary(0xA55A, 3); nes_cpu_instruction_boundary(0xD655, 2); call_by_address_tail(0xD655, -1); return;
}

void func_A057_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A057_b28");
#endif
label_A057:;
    /* $A057: 71 */ nes_instruction_boundary(0xA057, 5); { uint8_t m=nes_read((nes_read16zp(0x03) + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A059:;
    /* $A059: 1C */ nes_instruction_boundary(0xA059, 4); (void)nes_read((0x7A7A + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A05C:;
    /* $A05C: 71 */ nes_instruction_boundary(0xA05C, 5); { uint8_t m=nes_read((nes_read16zp(0x7A) + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A05E:;
    /* $A05E: 71 */ nes_instruction_boundary(0xA05E, 5); { uint8_t m=nes_read((nes_read16zp(0x71) + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A060:;
    /* $A060: 80 */ nes_instruction_boundary(0xA060, 2); /* NOP */
label_A062:;
    /* $A062: 80 */ nes_instruction_boundary(0xA062, 2); /* NOP */
label_A064:;
    /* $A064: 80 */ nes_instruction_boundary(0xA064, 2); /* NOP */
label_A066:;
    /* $A066: 80 */ nes_instruction_boundary(0xA066, 2); /* NOP */
label_A068:;
    /* $A068: 82 */ nes_instruction_boundary(0xA068, 2); /* NOP */
label_A06A:;
    /* $A06A: 81 */ nes_instruction_boundary(0xA06A, 6); nes_write(nes_read16zp((0x80 + g_cpu.X) & 0xFF), g_cpu.A);
label_A06C:;
    /* $A06C: 81 */ nes_instruction_boundary(0xA06C, 6); nes_write(nes_read16zp((0x80 + g_cpu.X) & 0xFF), g_cpu.A);
label_A06E:;
    /* $A06E: 80 */ nes_instruction_boundary(0xA06E, 2); /* NOP */
label_A070:;
    /* $A070: 60 */ nes_instruction_boundary(0xA070, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_903E_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_903E_b28");
#endif
label_903E:;
    /* $903E: 4C */ nes_instruction_boundary(0x903E, 3); nes_cpu_instruction_boundary(0x02C9, 2); call_by_address_tail(0x02C9, -1); return;
}

void func_A3DB_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A3DB_b28");
#endif
label_A3DB:;
    /* $A3DB: E9 */ nes_instruction_boundary(0xA3DB, 2); { uint8_t m=0x04; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A3DD:;
    /* $A3DD: 90 */ nes_instruction_boundary(0xA3DD, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A3E4; }
label_A3DF:;
    /* $A3DF: ED */ nes_instruction_boundary(0xA3DF, 4); { uint8_t m=nes_read(0x050E); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A3E2:;
    /* $A3E2: B0 */ nes_instruction_boundary(0xA3E2, 2); if (g_cpu.C) { maybe_trigger_vblank(2); goto label_A40E; }
label_A3E4:;
    /* $A3E4: AD */ nes_instruction_boundary(0xA3E4, 4); g_cpu.A = nes_read(0x0512); FLAG_NZ(g_cpu.A);
label_A3E7:;
    /* $A3E7: 38 */ nes_instruction_boundary(0xA3E7, 2); g_cpu.C = 1;
label_A3E8:;
    /* $A3E8: ED */ nes_instruction_boundary(0xA3E8, 4); { uint8_t m=nes_read(0x0509); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A3EB:;
    /* $A3EB: AA */ nes_instruction_boundary(0xA3EB, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A3EC:;
    /* $A3EC: AD */ nes_instruction_boundary(0xA3EC, 4); g_cpu.A = nes_read(0x0513); FLAG_NZ(g_cpu.A);
label_A3EF:;
    /* $A3EF: ED */ nes_instruction_boundary(0xA3EF, 4); { uint8_t m=nes_read(0x050A); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A3F2:;
    /* $A3F2: B0 */ nes_instruction_boundary(0xA3F2, 2); if (g_cpu.C) { maybe_trigger_vblank(2); goto label_A401; }
label_A3F4:;
    /* $A3F4: A8 */ nes_instruction_boundary(0xA3F4, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A3F5:;
    /* $A3F5: 8A */ nes_instruction_boundary(0xA3F5, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_A3F6:;
    /* $A3F6: 49 */ nes_instruction_boundary(0xA3F6, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_A3F8:;
    /* $A3F8: 69 */ nes_instruction_boundary(0xA3F8, 2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_A3FA:;
    /* $A3FA: AA */ nes_instruction_boundary(0xA3FA, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A3FB:;
    /* $A3FB: 98 */ nes_instruction_boundary(0xA3FB, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A3FC:;
    /* $A3FC: 49 */ nes_instruction_boundary(0xA3FC, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_A3FE:;
    /* $A3FE: 69 */ nes_instruction_boundary(0xA3FE, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_A400:;
    /* $A400: 38 */ nes_instruction_boundary(0xA400, 2); g_cpu.C = 1;
label_A401:;
    /* $A401: D0 */ nes_instruction_boundary(0xA401, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A40E; }
label_A403:;
    /* $A403: 8A */ nes_instruction_boundary(0xA403, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_A404:;
    /* $A404: ED */ nes_instruction_boundary(0xA404, 4); { uint8_t m=nes_read(0x050B); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A407:;
    /* $A407: 90 */ nes_instruction_boundary(0xA407, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A410; }
label_A409:;
    /* $A409: ED */ nes_instruction_boundary(0xA409, 4); { uint8_t m=nes_read(0x050F); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A40C:;
    /* $A40C: 90 */ nes_instruction_boundary(0xA40C, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A410; }
label_A40E:;
    /* $A40E: 18 */ nes_instruction_boundary(0xA40E, 2); g_cpu.C = 0;
label_A40F:;
    /* $A40F: 60 */ nes_instruction_boundary(0xA40F, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A410:;
    /* $A410: AD */ nes_instruction_boundary(0xA410, 4); g_cpu.A = nes_read(0x050C); FLAG_NZ(g_cpu.A);
label_A413:;
    /* $A413: D0 */ nes_instruction_boundary(0xA413, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xA40E, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A40E;
    }
label_A415:;
    /* $A415: A9 */ nes_instruction_boundary(0xA415, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A417:;
    /* $A417: 8D */ nes_instruction_boundary(0xA417, 4); nes_write(0x0515, g_cpu.A);
label_A41A:;
    /* $A41A: A6 */ nes_instruction_boundary(0xA41A, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A41C:;
    /* $A41C: BD */ nes_instruction_boundary(0xA41C, 4); g_cpu.A = nes_read((0x6128 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A41F:;
    /* $A41F: C9 */ nes_instruction_boundary(0xA41F, 2); { int r=g_cpu.A-0x05; g_cpu.C=(g_cpu.A>=0x05)?1:0; FLAG_NZ(r&0xFF); }
label_A421:;
    /* $A421: D0 */ nes_instruction_boundary(0xA421, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A426; }
label_A423:;
    /* $A423: 4C */ nes_instruction_boundary(0xA423, 3); nes_cpu_instruction_boundary(0x84B6, 2); call_by_address_tail(0x84B6, 28); return;
label_A426:;
    /* $A426: C9 */ nes_instruction_boundary(0xA426, 2); { int r=g_cpu.A-0x07; g_cpu.C=(g_cpu.A>=0x07)?1:0; FLAG_NZ(r&0xFF); }
label_A428:;
    /* $A428: D0 */ nes_instruction_boundary(0xA428, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A42D; }
label_A42A:;
    /* $A42A: 20 */ nes_instruction_boundary(0xA42A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x042C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x870F, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA42A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A42D:;
    /* $A42D: 20 */ nes_instruction_boundary(0xA42D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x042F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E2C4(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA42D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A430:;
    /* $A430: B0 */ nes_instruction_boundary(0xA430, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A444; }
label_A432:;
    /* $A432: AD */ nes_instruction_boundary(0xA432, 4); g_cpu.A = nes_read(0x05E0); FLAG_NZ(g_cpu.A);
label_A435:;
    /* $A435: C9 */ nes_instruction_boundary(0xA435, 2); { int r=g_cpu.A-0x09; g_cpu.C=(g_cpu.A>=0x09)?1:0; FLAG_NZ(r&0xFF); }
label_A437:;
    /* $A437: F0 */ nes_instruction_boundary(0xA437, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A444; }
label_A439:;
    /* $A439: C9 */ nes_instruction_boundary(0xA439, 2); { int r=g_cpu.A-0x08; g_cpu.C=(g_cpu.A>=0x08)?1:0; FLAG_NZ(r&0xFF); }
label_A43B:;
    /* $A43B: F0 */ nes_instruction_boundary(0xA43B, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A444; }
label_A43D:;
    /* $A43D: AD */ nes_instruction_boundary(0xA43D, 4); g_cpu.A = nes_read(0x0501); FLAG_NZ(g_cpu.A);
label_A440:;
    /* $A440: C9 */ nes_instruction_boundary(0xA440, 2); { int r=g_cpu.A-0x05; g_cpu.C=(g_cpu.A>=0x05)?1:0; FLAG_NZ(r&0xFF); }
label_A442:;
    /* $A442: D0 */ nes_instruction_boundary(0xA442, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A446; }
label_A444:;
    /* $A444: 18 */ nes_instruction_boundary(0xA444, 2); g_cpu.C = 0;
label_A445:;
    /* $A445: 60 */ nes_instruction_boundary(0xA445, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A446:;
    /* $A446: A0 */ nes_instruction_boundary(0xA446, 2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_A448:;
    /* $A448: B1 */ nes_instruction_boundary(0xA448, 5); g_cpu.A = nes_read((nes_read16zp(0x27) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A44A:;
    /* $A44A: 29 */ nes_instruction_boundary(0xA44A, 2); g_cpu.A &= 0xC8; FLAG_NZ(g_cpu.A);
label_A44C:;
    /* $A44C: D0 */ nes_instruction_boundary(0xA44C, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A464; }
label_A44E:;
    /* $A44E: 20 */ nes_instruction_boundary(0xA44E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0450); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x85D4, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA44E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A451:;
    /* $A451: A9 */ nes_instruction_boundary(0xA451, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_A453:;
    /* $A453: 20 */ nes_instruction_boundary(0xA453, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0455); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x85BA, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA453, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A456:;
    /* $A456: 90 */ nes_instruction_boundary(0xA456, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A45E; }
label_A458:;
    /* $A458: 20 */ nes_instruction_boundary(0xA458, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x045A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8561, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA458, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A45B:;
    /* $A45B: 4C */ nes_instruction_boundary(0xA45B, 3); nes_cpu_instruction_boundary(0x8461, 2); call_by_address_tail(0x8461, 28); return;
label_A45E:;
    /* $A45E: 20 */ nes_instruction_boundary(0xA45E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0460); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8565, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA45E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A461:;
    /* $A461: EE */ nes_instruction_boundary(0xA461, 6); { uint16_t a=0x0515; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A464:;
    /* $A464: AD */ nes_instruction_boundary(0xA464, 4); g_cpu.A = nes_read(0x05F9); FLAG_NZ(g_cpu.A);
label_A467:;
    /* $A467: D0 */ nes_instruction_boundary(0xA467, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A4B2; }
label_A469:;
    /* $A469: 20 */ nes_instruction_boundary(0xA469, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x046B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8699, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA469, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A46C:;
    /* $A46C: 2C */ nes_instruction_boundary(0xA46C, 4); { uint8_t m=nes_read(0x05FB); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_A46F:;
    /* $A46F: 50 */ nes_instruction_boundary(0xA46F, 2); if (!g_cpu.V) { maybe_trigger_vblank(1); goto label_A477; }
label_A471:;
    /* $A471: 20 */ nes_instruction_boundary(0xA471, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0473); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x870F, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA471, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A474:;
    /* $A474: 4C */ nes_instruction_boundary(0xA474, 3); nes_cpu_instruction_boundary(0x84B2, 2); call_by_address_tail(0x84B2, 28); return;
label_A477:;
    /* $A477: A0 */ nes_instruction_boundary(0xA477, 2); g_cpu.Y = 0x04; FLAG_NZ(g_cpu.Y);
label_A479:;
    /* $A479: B1 */ nes_instruction_boundary(0xA479, 5); g_cpu.A = nes_read((nes_read16zp(0x27) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A47B:;
    /* $A47B: F0 */ nes_instruction_boundary(0xA47B, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A4B2; }
label_A47D:;
    /* $A47D: A2 */ nes_instruction_boundary(0xA47D, 2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_A47F:;
    /* $A47F: 8E */ nes_instruction_boundary(0xA47F, 4); nes_write(0x05F9, g_cpu.X);
label_A482:;
    /* $A482: 20 */ nes_instruction_boundary(0xA482, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0484); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E3BA(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA482, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A485:;
    /* $A485: A6 */ nes_instruction_boundary(0xA485, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A487:;
    /* $A487: AD */ nes_instruction_boundary(0xA487, 4); g_cpu.A = nes_read(0x6075); FLAG_NZ(g_cpu.A);
label_A48A:;
    /* $A48A: 38 */ nes_instruction_boundary(0xA48A, 2); g_cpu.C = 1;
label_A48B:;
    /* $A48B: FD */ nes_instruction_boundary(0xA48B, 4); { uint8_t m=nes_read((0x6074 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A48E:;
    /* $A48E: AD */ nes_instruction_boundary(0xA48E, 4); g_cpu.A = nes_read(0x6087); FLAG_NZ(g_cpu.A);
label_A491:;
    /* $A491: FD */ nes_instruction_boundary(0xA491, 4); { uint8_t m=nes_read((0x6086 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A494:;
    /* $A494: 29 */ nes_instruction_boundary(0xA494, 2); g_cpu.A &= 0x80; FLAG_NZ(g_cpu.A);
label_A496:;
    /* $A496: 09 */ nes_instruction_boundary(0xA496, 2); g_cpu.A |= 0x40; FLAG_NZ(g_cpu.A);
label_A498:;
    /* $A498: 8D */ nes_instruction_boundary(0xA498, 4); nes_write(0x61EF, g_cpu.A);
label_A49B:;
    /* $A49B: A0 */ nes_instruction_boundary(0xA49B, 2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_A49D:;
    /* $A49D: B1 */ nes_instruction_boundary(0xA49D, 5); g_cpu.A = nes_read((nes_read16zp(0x27) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A49F:;
    /* $A49F: 29 */ nes_instruction_boundary(0xA49F, 2); g_cpu.A &= 0x07; FLAG_NZ(g_cpu.A);
label_A4A1:;
    /* $A4A1: 8D */ nes_instruction_boundary(0xA4A1, 4); nes_write(0x61CB, g_cpu.A);
label_A4A4:;
    /* $A4A4: A9 */ nes_instruction_boundary(0xA4A4, 2); g_cpu.A = 0x14; FLAG_NZ(g_cpu.A);
label_A4A6:;
    /* $A4A6: 8D */ nes_instruction_boundary(0xA4A6, 4); nes_write(0x6031, g_cpu.A);
label_A4A9:;
    /* $A4A9: A9 */ nes_instruction_boundary(0xA4A9, 2); g_cpu.A = 0xC8; FLAG_NZ(g_cpu.A);
label_A4AB:;
    /* $A4AB: A0 */ nes_instruction_boundary(0xA4AB, 2); g_cpu.Y = 0xA1; FLAG_NZ(g_cpu.Y);
label_A4AD:;
    /* $A4AD: A2 */ nes_instruction_boundary(0xA4AD, 2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_A4AF:;
    /* $A4AF: 20 */ nes_instruction_boundary(0xA4AF, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x04B1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xCCA7, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA4AF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A4B2:;
    /* $A4B2: 4E */ nes_instruction_boundary(0xA4B2, 6); { uint16_t a=0x0515; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_A4B5:;
    /* $A4B5: 60 */ nes_instruction_boundary(0xA4B5, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_92D8_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_92D8_b28");
#endif
label_92D8:;
    /* $92D8: 6C */ nes_instruction_boundary(0x92D8, 5); { uint16_t _jt = nes_read16_jmpbug(0x0189); nes_cpu_instruction_boundary(_jt, 2); call_by_address_tail(_jt, -1); return; }
}

void func_82E6_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_82E6_b28");
#endif
label_82E6:;
    /* $82E6: A5 */ nes_instruction_boundary(0x82E6, 3); g_cpu.A = nes_read(0xA3); FLAG_NZ(g_cpu.A);
label_82E8:;
    /* $82E8: 20 */ nes_instruction_boundary(0x82E8, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x02EA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xDCEC, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x82E8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_82EB:;
    /* $82EB: 68 */ nes_instruction_boundary(0x82EB, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_82EC:;
    /* $82EC: 85 */ nes_instruction_boundary(0x82EC, 3); nes_write(0x6D, g_cpu.A);
label_82EE:;
    /* $82EE: 68 */ nes_instruction_boundary(0x82EE, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_82EF:;
    /* $82EF: 85 */ nes_instruction_boundary(0x82EF, 3); nes_write(0x6C, g_cpu.A);
label_82F1:;
    /* $82F1: 68 */ nes_instruction_boundary(0x82F1, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_82F2:;
    /* $82F2: 85 */ nes_instruction_boundary(0x82F2, 3); nes_write(0x6B, g_cpu.A);
label_82F4:;
    /* $82F4: 68 */ nes_instruction_boundary(0x82F4, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_82F5:;
    /* $82F5: 85 */ nes_instruction_boundary(0x82F5, 3); nes_write(0x6A, g_cpu.A);
label_82F7:;
    /* $82F7: 68 */ nes_instruction_boundary(0x82F7, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_82F8:;
    /* $82F8: 85 */ nes_instruction_boundary(0x82F8, 3); nes_write(0x02, g_cpu.A);
label_82FA:;
    /* $82FA: 68 */ nes_instruction_boundary(0x82FA, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_82FB:;
    /* $82FB: 85 */ nes_instruction_boundary(0x82FB, 3); nes_write(0x01, g_cpu.A);
label_82FD:;
    /* $82FD: 60 */ nes_instruction_boundary(0x82FD, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8FED_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8FED_b28");
#endif
label_8FED:;
    /* $8FED: C9 */ nes_instruction_boundary(0x8FED, 2); { int r=g_cpu.A-0x02; g_cpu.C=(g_cpu.A>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_8FEF:;
    /* $8FEF: 08 */ nes_instruction_boundary(0x8FEF, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_8FF0:;
    /* $8FF0: 61 */ nes_instruction_boundary(0x8FF0, 6); { uint8_t m=nes_read(nes_read16zp((0xB0 + g_cpu.X) & 0xFF)); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8FF2:;
    /* $8FF2: 38 */ nes_instruction_boundary(0x8FF2, 2); g_cpu.C = 1;
label_8FF3:;
    /* $8FF3: 09 */ nes_instruction_boundary(0x8FF3, 2); g_cpu.A |= 0x20; FLAG_NZ(g_cpu.A);
label_8FF5:;
    /* $8FF5: AA */ nes_instruction_boundary(0x8FF5, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8FF6:;
    /* $8FF6: DD */ nes_instruction_boundary(0x8FF6, 4); { uint8_t m=nes_read((0x6821 + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8FF9:;
    /* $8FF9: D9 */ nes_instruction_boundary(0x8FF9, 4); { uint8_t m=nes_read((0x001A + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8FFC:;
    /* $8FFC: 80 */ nes_instruction_boundary(0x8FFC, 2); /* NOP */
label_8FFE:;
    /* $8FFE: 50 */ nes_instruction_boundary(0x8FFE, 2); if (!g_cpu.V) { maybe_trigger_vblank(1); goto label_9000; }
label_9000:;
    /* $9000: 2A */ nes_instruction_boundary(0x9000, 2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_9001:;
    /* $9001: 50 */ nes_instruction_boundary(0x9001, 2); if (!g_cpu.V) { maybe_trigger_vblank(1); goto label_9003; }
label_9003:;
    /* $9003: 2B */ nes_instruction_boundary(0x9003, 2); g_cpu.A &= 0xBA; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_9005:;
    /* $9005: 00 */ nes_instruction_boundary(0x9005, 7); nes_brk_executed(0x9005); return;
}

void func_8170_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8170_b28");
#endif
label_8170:;
    /* $8170: E0 */ nes_instruction_boundary(0x8170, 2); { int r=g_cpu.X-0x85; g_cpu.C=(g_cpu.X>=0x85)?1:0; FLAG_NZ(r&0xFF); }
label_8172:;
    /* $8172: 6C */ nes_instruction_boundary(0x8172, 5); { uint16_t _jt = nes_read16_jmpbug(0x6DA5); nes_cpu_instruction_boundary(_jt, 2); call_by_address_tail(_jt, -1); return; }
}

void func_8F00_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8F00_b28");
#endif
label_8F00:;
    /* $8F00: C0 */ nes_instruction_boundary(0x8F00, 2); { int r=g_cpu.Y-0x05; g_cpu.C=(g_cpu.Y>=0x05)?1:0; FLAG_NZ(r&0xFF); }
label_8F02:;
    /* $8F02: 8D */ nes_instruction_boundary(0x8F02, 4); nes_write(0x78CC, g_cpu.A);
label_8F05:;
    /* $8F05: AD */ nes_instruction_boundary(0x8F05, 4); g_cpu.A = nes_read(0x05C1); FLAG_NZ(g_cpu.A);
label_8F08:;
    /* $8F08: 8D */ nes_instruction_boundary(0x8F08, 4); nes_write(0x78CD, g_cpu.A);
label_8F0B:;
    /* $8F0B: AD */ nes_instruction_boundary(0x8F0B, 4); g_cpu.A = nes_read(0x05C2); FLAG_NZ(g_cpu.A);
label_8F0E:;
    /* $8F0E: 8D */ nes_instruction_boundary(0x8F0E, 4); nes_write(0x78CE, g_cpu.A);
label_8F11:;
    /* $8F11: AD */ nes_instruction_boundary(0x8F11, 4); g_cpu.A = nes_read(0x05C3); FLAG_NZ(g_cpu.A);
label_8F14:;
    /* $8F14: 8D */ nes_instruction_boundary(0x8F14, 4); nes_write(0x78CF, g_cpu.A);
label_8F17:;
    /* $8F17: A5 */ nes_instruction_boundary(0x8F17, 3); g_cpu.A = nes_read(0xDD); FLAG_NZ(g_cpu.A);
label_8F19:;
    /* $8F19: 8D */ nes_instruction_boundary(0x8F19, 4); nes_write(0x05C0, g_cpu.A);
label_8F1C:;
    /* $8F1C: 8D */ nes_instruction_boundary(0x8F1C, 4); nes_write(0x05C2, g_cpu.A);
label_8F1F:;
    /* $8F1F: A6 */ nes_instruction_boundary(0x8F1F, 3); g_cpu.X = nes_read(0xDE); FLAG_NZ(g_cpu.X);
label_8F21:;
    /* $8F21: 8E */ nes_instruction_boundary(0x8F21, 4); nes_write(0x05C1, g_cpu.X);
label_8F24:;
    /* $8F24: E8 */ nes_instruction_boundary(0x8F24, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8F25:;
    /* $8F25: 8E */ nes_instruction_boundary(0x8F25, 4); nes_write(0x05C3, g_cpu.X);
label_8F28:;
    /* $8F28: 20 */ nes_instruction_boundary(0x8F28, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F2A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAFA6, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8F28, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8F2B:;
    /* $8F2B: A9 */ nes_instruction_boundary(0x8F2B, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_8F2D:;
    /* $8F2D: 8D */ nes_instruction_boundary(0x8F2D, 4); nes_write(0x78C9, g_cpu.A);
label_8F30:;
    /* $8F30: 60 */ nes_instruction_boundary(0x8F30, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A560_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A560_b28");
#endif
label_A560:;
    /* $A560: 21 */ nes_instruction_boundary(0xA560, 6); g_cpu.A &= nes_read(nes_read16zp((0xA0 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A562:;
    /* $A562: 0C */ nes_instruction_boundary(0xA562, 4); (void)nes_read(0x1DD0); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A565:;
    /* $A565: A0 */ nes_instruction_boundary(0xA565, 2); g_cpu.Y = 0x0A; FLAG_NZ(g_cpu.Y);
label_A567:;
    /* $A567: B1 */ nes_instruction_boundary(0xA567, 5); g_cpu.A = nes_read((nes_read16zp(0x27) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A569:;
    /* $A569: 10 */ nes_instruction_boundary(0xA569, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_A574; }
label_A56B:;
    /* $A56B: A0 */ nes_instruction_boundary(0xA56B, 2); g_cpu.Y = 0x05; FLAG_NZ(g_cpu.Y);
label_A56D:;
    /* $A56D: B1 */ nes_instruction_boundary(0xA56D, 5); g_cpu.A = nes_read((nes_read16zp(0x27) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A56F:;
    /* $A56F: A2 */ nes_instruction_boundary(0xA56F, 2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_A571:;
    /* $A571: 20 */ nes_instruction_boundary(0xA571, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0573); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8605, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA571, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A574:;
    /* $A574: A0 */ nes_instruction_boundary(0xA574, 2); g_cpu.Y = 0x09; FLAG_NZ(g_cpu.Y);
label_A576:;
    /* $A576: D0 */ nes_instruction_boundary(0xA576, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A582; }
label_A578:;
    /* $A578: A0 */ nes_instruction_boundary(0xA578, 2); g_cpu.Y = 0x0F; FLAG_NZ(g_cpu.Y);
label_A57A:;
    /* $A57A: D0 */ nes_instruction_boundary(0xA57A, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A582; }
label_A57C:;
    /* $A57C: A0 */ nes_instruction_boundary(0xA57C, 2); g_cpu.Y = 0x12; FLAG_NZ(g_cpu.Y);
label_A57E:;
    /* $A57E: D0 */ nes_instruction_boundary(0xA57E, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A582; }
label_A580:;
    /* $A580: A0 */ nes_instruction_boundary(0xA580, 2); g_cpu.Y = 0x06; FLAG_NZ(g_cpu.Y);
label_A582:;
    /* $A582: B1 */ nes_instruction_boundary(0xA582, 5); g_cpu.A = nes_read((nes_read16zp(0x27) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A584:;
    /* $A584: AA */ nes_instruction_boundary(0xA584, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A585:;
    /* $A585: C8 */ nes_instruction_boundary(0xA585, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A586:;
    /* $A586: B1 */ nes_instruction_boundary(0xA586, 5); g_cpu.A = nes_read((nes_read16zp(0x27) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A588:;
    /* $A588: 30 */ nes_instruction_boundary(0xA588, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_A5A3; }
label_A58A:;
    /* $A58A: D0 */ nes_instruction_boundary(0xA58A, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A58E; }
label_A58C:;
    /* $A58C: 18 */ nes_instruction_boundary(0xA58C, 2); g_cpu.C = 0;
label_A58D:;
    /* $A58D: 60 */ nes_instruction_boundary(0xA58D, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A58E:;
    /* $A58E: C8 */ nes_instruction_boundary(0xA58E, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A58F:;
    /* $A58F: B1 */ nes_instruction_boundary(0xA58F, 5); g_cpu.A = nes_read((nes_read16zp(0x27) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A591:;
    /* $A591: A8 */ nes_instruction_boundary(0xA591, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A592:;
    /* $A592: B9 */ nes_instruction_boundary(0xA592, 4); g_cpu.A = nes_read((0xD49D + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A595:;
    /* $A595: 85 */ nes_instruction_boundary(0xA595, 3); nes_write(0x16, g_cpu.A);
label_A597:;
    /* $A597: B9 */ nes_instruction_boundary(0xA597, 4); g_cpu.A = nes_read((0xD4A7 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A59A:;
    /* $A59A: 85 */ nes_instruction_boundary(0xA59A, 3); nes_write(0x17, g_cpu.A);
label_A59C:;
    /* $A59C: A4 */ nes_instruction_boundary(0xA59C, 3); g_cpu.Y = nes_read(0x6E); FLAG_NZ(g_cpu.Y);
label_A59E:;
    /* $A59E: 8A */ nes_instruction_boundary(0xA59E, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_A59F:;
    /* $A59F: 91 */ nes_instruction_boundary(0xA59F, 6); nes_write((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A5A1:;
    /* $A5A1: 38 */ nes_instruction_boundary(0xA5A1, 2); g_cpu.C = 1;
label_A5A2:;
    /* $A5A2: 60 */ nes_instruction_boundary(0xA5A2, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A5A3:;
    /* $A5A3: 48 */ nes_instruction_boundary(0xA5A3, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A5A4:;
    /* $A5A4: C8 */ nes_instruction_boundary(0xA5A4, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A5A5:;
    /* $A5A5: B1 */ nes_instruction_boundary(0xA5A5, 5); g_cpu.A = nes_read((nes_read16zp(0x27) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A5A7:;
    /* $A5A7: 8D */ nes_instruction_boundary(0xA5A7, 4); nes_write(0x6031, g_cpu.A);
label_A5AA:;
    /* $A5AA: 68 */ nes_instruction_boundary(0xA5AA, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A5AB:;
    /* $A5AB: A8 */ nes_instruction_boundary(0xA5AB, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A5AC:;
    /* $A5AC: 8A */ nes_instruction_boundary(0xA5AC, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_A5AD:;
    /* $A5AD: A6 */ nes_instruction_boundary(0xA5AD, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A5AF:;
    /* $A5AF: 20 */ nes_instruction_boundary(0xA5AF, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05B1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xCCA7, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA5AF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A5B2:;
    /* $A5B2: AD */ nes_instruction_boundary(0xA5B2, 4); g_cpu.A = nes_read(0x050D); FLAG_NZ(g_cpu.A);
label_A5B5:;
    /* $A5B5: 9D */ nes_instruction_boundary(0xA5B5, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A5B8:;
    /* $A5B8: 38 */ nes_instruction_boundary(0xA5B8, 2); g_cpu.C = 1;
label_A5B9:;
    /* $A5B9: 60 */ nes_instruction_boundary(0xA5B9, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_82A9_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_82A9_b28");
#endif
label_82A9:;
    /* $82A9: 01 */ nes_instruction_boundary(0x82A9, 6); g_cpu.A |= nes_read(nes_read16zp((0x48 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_82AB:;
    /* $82AB: A5 */ nes_instruction_boundary(0x82AB, 3); g_cpu.A = nes_read(0x02); FLAG_NZ(g_cpu.A);
label_82AD:;
    /* $82AD: 48 */ nes_instruction_boundary(0x82AD, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_82AE:;
    /* $82AE: A5 */ nes_instruction_boundary(0x82AE, 3); g_cpu.A = nes_read(0x6A); FLAG_NZ(g_cpu.A);
label_82B0:;
    /* $82B0: 48 */ nes_instruction_boundary(0x82B0, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_82B1:;
    /* $82B1: A5 */ nes_instruction_boundary(0x82B1, 3); g_cpu.A = nes_read(0x6B); FLAG_NZ(g_cpu.A);
label_82B3:;
    /* $82B3: 48 */ nes_instruction_boundary(0x82B3, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_82B4:;
    /* $82B4: A5 */ nes_instruction_boundary(0x82B4, 3); g_cpu.A = nes_read(0x6C); FLAG_NZ(g_cpu.A);
label_82B6:;
    /* $82B6: 48 */ nes_instruction_boundary(0x82B6, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_82B7:;
    /* $82B7: A5 */ nes_instruction_boundary(0x82B7, 3); g_cpu.A = nes_read(0x6D); FLAG_NZ(g_cpu.A);
label_82B9:;
    /* $82B9: 48 */ nes_instruction_boundary(0x82B9, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_82BA:;
    /* $82BA: A2 */ nes_instruction_boundary(0x82BA, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_82BC:;
    /* $82BC: B9 */ nes_instruction_boundary(0x82BC, 4); g_cpu.A = nes_read((0x660E + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_82BF:;
    /* $82BF: 10 */ nes_instruction_boundary(0x82BF, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_82C2; }
label_82C1:;
    /* $82C1: CA */ nes_instruction_boundary(0x82C1, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_82C2:;
    /* $82C2: 18 */ nes_instruction_boundary(0x82C2, 2); g_cpu.C = 0;
label_82C3:;
    /* $82C3: 65 */ nes_instruction_boundary(0x82C3, 3); { uint8_t m=nes_read(0x6A); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_82C5:;
    /* $82C5: 85 */ nes_instruction_boundary(0x82C5, 3); nes_write(0x6A, g_cpu.A);
label_82C7:;
    /* $82C7: 8A */ nes_instruction_boundary(0x82C7, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_82C8:;
    /* $82C8: 65 */ nes_instruction_boundary(0x82C8, 3); { uint8_t m=nes_read(0x6B); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_82CA:;
    /* $82CA: 85 */ nes_instruction_boundary(0x82CA, 3); nes_write(0x6B, g_cpu.A);
label_82CC:;
    /* $82CC: A2 */ nes_instruction_boundary(0x82CC, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_82CE:;
    /* $82CE: B9 */ nes_instruction_boundary(0x82CE, 4); g_cpu.A = nes_read((0x6617 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_82D1:;
    /* $82D1: 10 */ nes_instruction_boundary(0x82D1, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_82D4; }
label_82D3:;
    /* $82D3: CA */ nes_instruction_boundary(0x82D3, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_82D4:;
    /* $82D4: 18 */ nes_instruction_boundary(0x82D4, 2); g_cpu.C = 0;
label_82D5:;
    /* $82D5: 65 */ nes_instruction_boundary(0x82D5, 3); { uint8_t m=nes_read(0x6C); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_82D7:;
    /* $82D7: 85 */ nes_instruction_boundary(0x82D7, 3); nes_write(0x6C, g_cpu.A);
label_82D9:;
    /* $82D9: 8A */ nes_instruction_boundary(0x82D9, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_82DA:;
    /* $82DA: 65 */ nes_instruction_boundary(0x82DA, 3); { uint8_t m=nes_read(0x6D); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_82DC:;
    /* $82DC: 85 */ nes_instruction_boundary(0x82DC, 3); nes_write(0x6D, g_cpu.A);
label_82DE:;
    /* $82DE: B9 */ nes_instruction_boundary(0x82DE, 4); g_cpu.A = nes_read((0x6603 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_82E1:;
    /* $82E1: A8 */ nes_instruction_boundary(0x82E1, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_82E2:;
    /* $82E2: B9 */ nes_instruction_boundary(0x82E2, 4); g_cpu.A = nes_read((0xA370 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_82E5:;
    /* $82E5: BE */ nes_instruction_boundary(0x82E5, 4); g_cpu.X = nes_read((0xA3A5 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_82E8:;
    /* $82E8: 20 */ nes_instruction_boundary(0x82E8, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x02EA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xDCEC, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x82E8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_82EB:;
    /* $82EB: 68 */ nes_instruction_boundary(0x82EB, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_82EC:;
    /* $82EC: 85 */ nes_instruction_boundary(0x82EC, 3); nes_write(0x6D, g_cpu.A);
label_82EE:;
    /* $82EE: 68 */ nes_instruction_boundary(0x82EE, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_82EF:;
    /* $82EF: 85 */ nes_instruction_boundary(0x82EF, 3); nes_write(0x6C, g_cpu.A);
label_82F1:;
    /* $82F1: 68 */ nes_instruction_boundary(0x82F1, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_82F2:;
    /* $82F2: 85 */ nes_instruction_boundary(0x82F2, 3); nes_write(0x6B, g_cpu.A);
label_82F4:;
    /* $82F4: 68 */ nes_instruction_boundary(0x82F4, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_82F5:;
    /* $82F5: 85 */ nes_instruction_boundary(0x82F5, 3); nes_write(0x6A, g_cpu.A);
label_82F7:;
    /* $82F7: 68 */ nes_instruction_boundary(0x82F7, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_82F8:;
    /* $82F8: 85 */ nes_instruction_boundary(0x82F8, 3); nes_write(0x02, g_cpu.A);
label_82FA:;
    /* $82FA: 68 */ nes_instruction_boundary(0x82FA, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_82FB:;
    /* $82FB: 85 */ nes_instruction_boundary(0x82FB, 3); nes_write(0x01, g_cpu.A);
label_82FD:;
    /* $82FD: 60 */ nes_instruction_boundary(0x82FD, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8105_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8105_b28");
#endif
label_8105:;
    /* $8105: B1 */ nes_instruction_boundary(0x8105, 5); g_cpu.A = nes_read((nes_read16zp(0x18) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8107:;
    /* $8107: 4A */ nes_instruction_boundary(0x8107, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8108:;
    /* $8108: 4A */ nes_instruction_boundary(0x8108, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8109:;
    /* $8109: 4A */ nes_instruction_boundary(0x8109, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_810A:;
    /* $810A: 4A */ nes_instruction_boundary(0x810A, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_810B:;
    /* $810B: 05 */ nes_instruction_boundary(0x810B, 3); g_cpu.A |= nes_read(0x00); FLAG_NZ(g_cpu.A);
label_810D:;
    /* $810D: C9 */ nes_instruction_boundary(0x810D, 2); { int r=g_cpu.A-0x10; g_cpu.C=(g_cpu.A>=0x10)?1:0; FLAG_NZ(r&0xFF); }
label_810F:;
    /* $810F: F0 */ nes_instruction_boundary(0x810F, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_8115; }
label_8111:;
    /* $8111: 29 */ nes_instruction_boundary(0x8111, 2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_8113:;
    /* $8113: F0 */ nes_instruction_boundary(0x8113, 2); if (g_cpu.Z) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x00EC), 28); return; }
label_8115:;
    /* $8115: 85 */ nes_instruction_boundary(0x8115, 3); nes_write(0x00, g_cpu.A);
label_8117:;
    /* $8117: B1 */ nes_instruction_boundary(0x8117, 5); g_cpu.A = nes_read((nes_read16zp(0x18) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8119:;
    /* $8119: 29 */ nes_instruction_boundary(0x8119, 2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_811B:;
    /* $811B: 85 */ nes_instruction_boundary(0x811B, 3); nes_write(0x01, g_cpu.A);
label_811D:;
    /* $811D: C8 */ nes_instruction_boundary(0x811D, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_811E:;
    /* $811E: B1 */ nes_instruction_boundary(0x811E, 5); g_cpu.A = nes_read((nes_read16zp(0x18) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8120:;
    /* $8120: 85 */ nes_instruction_boundary(0x8120, 3); nes_write(0x02, g_cpu.A);
label_8122:;
    /* $8122: A2 */ nes_instruction_boundary(0x8122, 2); g_cpu.X = 0xFF; FLAG_NZ(g_cpu.X);
label_8124:;
    /* $8124: A5 */ nes_instruction_boundary(0x8124, 3); g_cpu.A = nes_read(0x01); FLAG_NZ(g_cpu.A);
label_8126:;
    /* $8126: 38 */ nes_instruction_boundary(0x8126, 2); g_cpu.C = 1;
label_8127:;
    /* $8127: E8 */ nes_instruction_boundary(0x8127, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8128:;
    /* $8128: ED */ nes_instruction_boundary(0x8128, 4); { uint8_t m=nes_read(0x67EE); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_812B:;
    /* $812B: B0 */ nes_instruction_boundary(0x812B, 2); if (g_cpu.C) {
    nes_instruction_boundary(0x8127, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8127;
    }
label_812D:;
    /* $812D: 6D */ nes_instruction_boundary(0x812D, 4); { uint8_t m=nes_read(0x67EE); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8130:;
    /* $8130: 85 */ nes_instruction_boundary(0x8130, 3); nes_write(0x6B, g_cpu.A);
label_8132:;
    /* $8132: A5 */ nes_instruction_boundary(0x8132, 3); g_cpu.A = nes_read(0x02); FLAG_NZ(g_cpu.A);
label_8134:;
    /* $8134: 29 */ nes_instruction_boundary(0x8134, 2); g_cpu.A &= 0xF0; FLAG_NZ(g_cpu.A);
label_8136:;
    /* $8136: 85 */ nes_instruction_boundary(0x8136, 3); nes_write(0x6A, g_cpu.A);
label_8138:;
    /* $8138: A9 */ nes_instruction_boundary(0x8138, 2); g_cpu.A = 0xC0; FLAG_NZ(g_cpu.A);
label_813A:;
    /* $813A: 20 */ nes_instruction_boundary(0x813A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x013C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC698, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x813A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_813D:;
    /* $813D: 86 */ nes_instruction_boundary(0x813D, 3); nes_write(0x6D, g_cpu.X);
label_813F:;
    /* $813F: 85 */ nes_instruction_boundary(0x813F, 3); nes_write(0x6C, g_cpu.A);
label_8141:;
    /* $8141: A5 */ nes_instruction_boundary(0x8141, 3); g_cpu.A = nes_read(0x02); FLAG_NZ(g_cpu.A);
label_8143:;
    /* $8143: 0A */ nes_instruction_boundary(0x8143, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8144:;
    /* $8144: 0A */ nes_instruction_boundary(0x8144, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8145:;
    /* $8145: 0A */ nes_instruction_boundary(0x8145, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8146:;
    /* $8146: 0A */ nes_instruction_boundary(0x8146, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8147:;
    /* $8147: 18 */ nes_instruction_boundary(0x8147, 2); g_cpu.C = 0;
label_8148:;
    /* $8148: 65 */ nes_instruction_boundary(0x8148, 3); { uint8_t m=nes_read(0x6C); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_814A:;
    /* $814A: 85 */ nes_instruction_boundary(0x814A, 3); nes_write(0x6C, g_cpu.A);
label_814C:;
    /* $814C: 90 */ nes_instruction_boundary(0x814C, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8150; }
label_814E:;
    /* $814E: E6 */ nes_instruction_boundary(0x814E, 5); { uint16_t a=0x6D; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8150:;
    /* $8150: 20 */ nes_instruction_boundary(0x8150, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0152); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA342, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8150, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8153:;
    /* $8153: D0 */ nes_instruction_boundary(0x8153, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x00EC), 28); return; }
label_8155:;
    /* $8155: A5 */ nes_instruction_boundary(0x8155, 3); g_cpu.A = nes_read(0x6A); FLAG_NZ(g_cpu.A);
label_8157:;
    /* $8157: 38 */ nes_instruction_boundary(0x8157, 2); g_cpu.C = 1;
label_8158:;
    /* $8158: E5 */ nes_instruction_boundary(0x8158, 3); { uint8_t m=nes_read(0xDD); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_815A:;
    /* $815A: 85 */ nes_instruction_boundary(0x815A, 3); nes_write(0x6A, g_cpu.A);
label_815C:;
    /* $815C: A5 */ nes_instruction_boundary(0x815C, 3); g_cpu.A = nes_read(0x6B); FLAG_NZ(g_cpu.A);
label_815E:;
    /* $815E: E5 */ nes_instruction_boundary(0x815E, 3); { uint8_t m=nes_read(0xDE); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8160:;
    /* $8160: 85 */ nes_instruction_boundary(0x8160, 3); nes_write(0x6B, g_cpu.A);
label_8162:;
    /* $8162: F0 */ nes_instruction_boundary(0x8162, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_816C; }
label_8164:;
    /* $8164: C9 */ nes_instruction_boundary(0x8164, 2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_8166:;
    /* $8166: D0 */ nes_instruction_boundary(0x8166, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_817B; }
label_8168:;
    /* $8168: A5 */ nes_instruction_boundary(0x8168, 3); g_cpu.A = nes_read(0x6A); FLAG_NZ(g_cpu.A);
label_816A:;
    /* $816A: 10 */ nes_instruction_boundary(0x816A, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_817B; }
label_816C:;
    /* $816C: A5 */ nes_instruction_boundary(0x816C, 3); g_cpu.A = nes_read(0x6C); FLAG_NZ(g_cpu.A);
label_816E:;
    /* $816E: 38 */ nes_instruction_boundary(0x816E, 2); g_cpu.C = 1;
label_816F:;
    /* $816F: E5 */ nes_instruction_boundary(0x816F, 3); { uint8_t m=nes_read(0xE0); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8171:;
    /* $8171: 85 */ nes_instruction_boundary(0x8171, 3); nes_write(0x6C, g_cpu.A);
label_8173:;
    /* $8173: A5 */ nes_instruction_boundary(0x8173, 3); g_cpu.A = nes_read(0x6D); FLAG_NZ(g_cpu.A);
label_8175:;
    /* $8175: E5 */ nes_instruction_boundary(0x8175, 3); { uint8_t m=nes_read(0xE1); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8177:;
    /* $8177: 85 */ nes_instruction_boundary(0x8177, 3); nes_write(0x6D, g_cpu.A);
label_8179:;
    /* $8179: F0 */ nes_instruction_boundary(0x8179, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_817E; }
label_817B:;
    /* $817B: 4C */ nes_instruction_boundary(0x817B, 3); nes_cpu_instruction_boundary(0xA285, 2); call_by_address_tail(0xA285, 28); return;
label_817E:;
    /* $817E: A5 */ nes_instruction_boundary(0x817E, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8180:;
    /* $8180: C9 */ nes_instruction_boundary(0x8180, 2); { int r=g_cpu.A-0x10; g_cpu.C=(g_cpu.A>=0x10)?1:0; FLAG_NZ(r&0xFF); }
label_8182:;
    /* $8182: D0 */ nes_instruction_boundary(0x8182, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_8187; }
label_8184:;
    /* $8184: 4C */ nes_instruction_boundary(0x8184, 3); nes_cpu_instruction_boundary(0xA291, 2); call_by_address_tail(0xA291, 28); return;
label_8187:;
    /* $8187: AE */ nes_instruction_boundary(0x8187, 4); g_cpu.X = nes_read(0x6620); FLAG_NZ(g_cpu.X);
label_818A:;
    /* $818A: AC */ nes_instruction_boundary(0x818A, 4); g_cpu.Y = nes_read(0x056B); FLAG_NZ(g_cpu.Y);
label_818D:;
    /* $818D: C4 */ nes_instruction_boundary(0x818D, 3); { uint8_t m=nes_read(0x07); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_818F:;
    /* $818F: F0 */ nes_instruction_boundary(0x818F, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_8193; }
label_8191:;
    /* $8191: A2 */ nes_instruction_boundary(0x8191, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_8193:;
    /* $8193: BC */ nes_instruction_boundary(0x8193, 4); g_cpu.Y = nes_read((0xA301 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8196:;
    /* $8196: 84 */ nes_instruction_boundary(0x8196, 3); nes_write(0x09, g_cpu.Y);
label_8198:;
    /* $8198: BC */ nes_instruction_boundary(0x8198, 4); g_cpu.Y = nes_read((0xA305 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_819B:;
    /* $819B: 84 */ nes_instruction_boundary(0x819B, 3); nes_write(0x04, g_cpu.Y);
label_819D:;
    /* $819D: A0 */ nes_instruction_boundary(0x819D, 2); g_cpu.Y = 0x0C; FLAG_NZ(g_cpu.Y);
label_819F:;
    /* $819F: C9 */ nes_instruction_boundary(0x819F, 2); { int r=g_cpu.A-0x08; g_cpu.C=(g_cpu.A>=0x08)?1:0; FLAG_NZ(r&0xFF); }
label_81A1:;
    /* $81A1: 90 */ nes_instruction_boundary(0x81A1, 2); if (!g_cpu.C) { maybe_trigger_vblank(2); goto label_8220; }
label_81A3:;
    /* $81A3: F0 */ nes_instruction_boundary(0x81A3, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_81F3; }
label_81A5:;
    /* $81A5: AC */ nes_instruction_boundary(0x81A5, 4); g_cpu.Y = nes_read(0x660B); FLAG_NZ(g_cpu.Y);
label_81A8:;
    /* $81A8: C9 */ nes_instruction_boundary(0x81A8, 2); { int r=g_cpu.A-0x09; g_cpu.C=(g_cpu.A>=0x09)?1:0; FLAG_NZ(r&0xFF); }
label_81AA:;
    /* $81AA: F0 */ nes_instruction_boundary(0x81AA, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_81F3; }
label_81AC:;
    /* $81AC: C9 */ nes_instruction_boundary(0x81AC, 2); { int r=g_cpu.A-0x0D; g_cpu.C=(g_cpu.A>=0x0D)?1:0; FLAG_NZ(r&0xFF); }
label_81AE:;
    /* $81AE: 90 */ nes_instruction_boundary(0x81AE, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_81F8; }
label_81B0:;
    /* $81B0: D0 */ nes_instruction_boundary(0x81B0, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_81D7; }
label_81B2:;
    /* $81B2: 20 */ nes_instruction_boundary(0x81B2, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01B4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA309, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81B2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81B5:;
    /* $81B5: AC */ nes_instruction_boundary(0x81B5, 4); g_cpu.Y = nes_read(0x660A); FLAG_NZ(g_cpu.Y);
label_81B8:;
    /* $81B8: 20 */ nes_instruction_boundary(0x81B8, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01BA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA288, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81B8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81BB:;
    /* $81BB: A0 */ nes_instruction_boundary(0x81BB, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_81BD:;
    /* $81BD: 20 */ nes_instruction_boundary(0x81BD, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01BF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA2A3, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81BD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81C0:;
    /* $81C0: A0 */ nes_instruction_boundary(0x81C0, 2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_81C2:;
    /* $81C2: 20 */ nes_instruction_boundary(0x81C2, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01C4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA2A3, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81C2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81C5:;
    /* $81C5: AE */ nes_instruction_boundary(0x81C5, 4); g_cpu.X = nes_read(0x0558); FLAG_NZ(g_cpu.X);
label_81C8:;
    /* $81C8: BD */ nes_instruction_boundary(0x81C8, 4); g_cpu.A = nes_read((0xCABE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_81CB:;
    /* $81CB: CD */ nes_instruction_boundary(0x81CB, 4); { uint8_t m=nes_read(0x07F3); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_81CE:;
    /* $81CE: D0 */ nes_instruction_boundary(0x81CE, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_81D4; }
label_81D0:;
    /* $81D0: A9 */ nes_instruction_boundary(0x81D0, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_81D2:;
    /* $81D2: 85 */ nes_instruction_boundary(0x81D2, 3); nes_write(0x04, g_cpu.A);
label_81D4:;
    /* $81D4: 4C */ nes_instruction_boundary(0x81D4, 3); nes_cpu_instruction_boundary(0xA27E, 2); call_by_address_tail(0xA27E, 28); return;
label_81D7:;
    /* $81D7: A0 */ nes_instruction_boundary(0x81D7, 2); g_cpu.Y = 0x0B; FLAG_NZ(g_cpu.Y);
label_81D9:;
    /* $81D9: C9 */ nes_instruction_boundary(0x81D9, 2); { int r=g_cpu.A-0x0E; g_cpu.C=(g_cpu.A>=0x0E)?1:0; FLAG_NZ(r&0xFF); }
label_81DB:;
    /* $81DB: F0 */ nes_instruction_boundary(0x81DB, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_81F3; }
label_81DD:;
    /* $81DD: A0 */ nes_instruction_boundary(0x81DD, 2); g_cpu.Y = 0x0A; FLAG_NZ(g_cpu.Y);
label_81DF:;
    /* $81DF: A2 */ nes_instruction_boundary(0x81DF, 2); g_cpu.X = 0xFE; FLAG_NZ(g_cpu.X);
label_81E1:;
    /* $81E1: AD */ nes_instruction_boundary(0x81E1, 4); g_cpu.A = nes_read(0x78D4); FLAG_NZ(g_cpu.A);
label_81E4:;
    /* $81E4: 30 */ nes_instruction_boundary(0x81E4, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_81EB; }
label_81E6:;
    /* $81E6: AC */ nes_instruction_boundary(0x81E6, 4); g_cpu.Y = nes_read(0x6606); FLAG_NZ(g_cpu.Y);
label_81E9:;
    /* $81E9: A2 */ nes_instruction_boundary(0x81E9, 2); g_cpu.X = 0xFA; FLAG_NZ(g_cpu.X);
label_81EB:;
    /* $81EB: A5 */ nes_instruction_boundary(0x81EB, 3); g_cpu.A = nes_read(0x09); FLAG_NZ(g_cpu.A);
label_81ED:;
    /* $81ED: C9 */ nes_instruction_boundary(0x81ED, 2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_81EF:;
    /* $81EF: D0 */ nes_instruction_boundary(0x81EF, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_81F3; }
label_81F1:;
    /* $81F1: 86 */ nes_instruction_boundary(0x81F1, 3); nes_write(0x09, g_cpu.X);
label_81F3:;
    /* $81F3: 84 */ nes_instruction_boundary(0x81F3, 3); nes_write(0x00, g_cpu.Y);
label_81F5:;
    /* $81F5: 4C */ nes_instruction_boundary(0x81F5, 3); nes_cpu_instruction_boundary(0xA274, 2); call_by_address_tail(0xA274, 28); return;
label_81F8:;
    /* $81F8: A5 */ nes_instruction_boundary(0x81F8, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_81FA:;
    /* $81FA: 38 */ nes_instruction_boundary(0x81FA, 2); g_cpu.C = 1;
label_81FB:;
    /* $81FB: E9 */ nes_instruction_boundary(0x81FB, 2); { uint8_t m=0x0A; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_81FD:;
    /* $81FD: AA */ nes_instruction_boundary(0x81FD, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_81FE:;
    /* $81FE: AD */ nes_instruction_boundary(0x81FE, 4); g_cpu.A = nes_read(0x78D4); FLAG_NZ(g_cpu.A);
label_8201:;
    /* $8201: 3D */ nes_instruction_boundary(0x8201, 4); g_cpu.A &= nes_read((0xCABE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8204:;
    /* $8204: F0 */ nes_instruction_boundary(0x8204, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_8210; }
label_8206:;
    /* $8206: A9 */ nes_instruction_boundary(0x8206, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8208:;
    /* $8208: 85 */ nes_instruction_boundary(0x8208, 3); nes_write(0x04, g_cpu.A);
label_820A:;
    /* $820A: BC */ nes_instruction_boundary(0x820A, 4); g_cpu.Y = nes_read((0xA2FE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_820D:;
    /* $820D: 4C */ nes_instruction_boundary(0x820D, 3); nes_cpu_instruction_boundary(0xA1F3, 2); call_by_address_tail(0xA1F3, 28); return;
label_8210:;
    /* $8210: E0 */ nes_instruction_boundary(0x8210, 2); { int r=g_cpu.X-0x01; g_cpu.C=(g_cpu.X>=0x01)?1:0; FLAG_NZ(r&0xFF); }
label_8212:;
    /* $8212: D0 */ nes_instruction_boundary(0x8212, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_821B; }
label_8214:;
    /* $8214: A0 */ nes_instruction_boundary(0x8214, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8216:;
    /* $8216: 20 */ nes_instruction_boundary(0x8216, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0218); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA2A3, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8216, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8219:;
    /* $8219: A2 */ nes_instruction_boundary(0x8219, 2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_821B:;
    /* $821B: BC */ nes_instruction_boundary(0x821B, 4); g_cpu.Y = nes_read((0x6607 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_821E:;
    /* $821E: D0 */ nes_instruction_boundary(0x821E, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0x81F3, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_81F3;
    }
label_8220:;
    /* $8220: AD */ nes_instruction_boundary(0x8220, 4); g_cpu.A = nes_read(0x660D); FLAG_NZ(g_cpu.A);
label_8223:;
    /* $8223: 85 */ nes_instruction_boundary(0x8223, 3); nes_write(0x08, g_cpu.A);
label_8225:;
    /* $8225: A5 */ nes_instruction_boundary(0x8225, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8227:;
    /* $8227: AA */ nes_instruction_boundary(0x8227, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8228:;
    /* $8228: 18 */ nes_instruction_boundary(0x8228, 2); g_cpu.C = 0;
label_8229:;
    /* $8229: 69 */ nes_instruction_boundary(0x8229, 2); { uint16_t r = g_cpu.A + 0x15 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x15); g_cpu.A=r&0xFF; }
label_822B:;
    /* $822B: 85 */ nes_instruction_boundary(0x822B, 3); nes_write(0x00, g_cpu.A);
label_822D:;
    /* $822D: CA */ nes_instruction_boundary(0x822D, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_822E:;
    /* $822E: AD */ nes_instruction_boundary(0x822E, 4); g_cpu.A = nes_read(0x78D2); FLAG_NZ(g_cpu.A);
label_8231:;
    /* $8231: 3D */ nes_instruction_boundary(0x8231, 4); g_cpu.A &= nes_read((0xCABE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8234:;
    /* $8234: D0 */ nes_instruction_boundary(0x8234, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_8248; }
label_8236:;
    /* $8236: A9 */ nes_instruction_boundary(0x8236, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_8238:;
    /* $8238: 85 */ nes_instruction_boundary(0x8238, 3); nes_write(0x08, g_cpu.A);
label_823A:;
    /* $823A: AD */ nes_instruction_boundary(0x823A, 4); g_cpu.A = nes_read(0x603D); FLAG_NZ(g_cpu.A);
label_823D:;
    /* $823D: 29 */ nes_instruction_boundary(0x823D, 2); g_cpu.A &= 0x04; FLAG_NZ(g_cpu.A);
label_823F:;
    /* $823F: F0 */ nes_instruction_boundary(0x823F, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_8248; }
label_8241:;
    /* $8241: A5 */ nes_instruction_boundary(0x8241, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8243:;
    /* $8243: 18 */ nes_instruction_boundary(0x8243, 2); g_cpu.C = 0;
label_8244:;
    /* $8244: 69 */ nes_instruction_boundary(0x8244, 2); { uint16_t r = g_cpu.A + 0x11 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x11); g_cpu.A=r&0xFF; }
label_8246:;
    /* $8246: 85 */ nes_instruction_boundary(0x8246, 3); nes_write(0x00, g_cpu.A);
label_8248:;
    /* $8248: A0 */ nes_instruction_boundary(0x8248, 2); g_cpu.Y = 0xFA; FLAG_NZ(g_cpu.Y);
label_824A:;
    /* $824A: AD */ nes_instruction_boundary(0x824A, 4); g_cpu.A = nes_read(0x78D3); FLAG_NZ(g_cpu.A);
label_824D:;
    /* $824D: 3D */ nes_instruction_boundary(0x824D, 4); g_cpu.A &= nes_read((0xCABE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8250:;
    /* $8250: F0 */ nes_instruction_boundary(0x8250, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_8254; }
label_8252:;
    /* $8252: A0 */ nes_instruction_boundary(0x8252, 2); g_cpu.Y = 0xFE; FLAG_NZ(g_cpu.Y);
label_8254:;
    /* $8254: A5 */ nes_instruction_boundary(0x8254, 3); g_cpu.A = nes_read(0x09); FLAG_NZ(g_cpu.A);
label_8256:;
    /* $8256: C9 */ nes_instruction_boundary(0x8256, 2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_8258:;
    /* $8258: D0 */ nes_instruction_boundary(0x8258, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_8265; }
label_825A:;
    /* $825A: 84 */ nes_instruction_boundary(0x825A, 3); nes_write(0x09, g_cpu.Y);
label_825C:;
    /* $825C: C0 */ nes_instruction_boundary(0x825C, 2); { int r=g_cpu.Y-0xFE; g_cpu.C=(g_cpu.Y>=0xFE)?1:0; FLAG_NZ(r&0xFF); }
label_825E:;
    /* $825E: F0 */ nes_instruction_boundary(0x825E, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_8265; }
label_8260:;
    /* $8260: AD */ nes_instruction_boundary(0x8260, 4); g_cpu.A = nes_read(0x660C); FLAG_NZ(g_cpu.A);
label_8263:;
    /* $8263: 85 */ nes_instruction_boundary(0x8263, 3); nes_write(0x04, g_cpu.A);
label_8265:;
    /* $8265: 20 */ nes_instruction_boundary(0x8265, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0267); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA309, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8265, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8268:;
    /* $8268: A4 */ nes_instruction_boundary(0x8268, 3); g_cpu.Y = nes_read(0x00); FLAG_NZ(g_cpu.Y);
label_826A:;
    /* $826A: 30 */ nes_instruction_boundary(0x826A, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_826F; }
label_826C:;
    /* $826C: 20 */ nes_instruction_boundary(0x826C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x026E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA288, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x826C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_826F:;
    /* $826F: A4 */ nes_instruction_boundary(0x826F, 3); g_cpu.Y = nes_read(0x08); FLAG_NZ(g_cpu.Y);
label_8271:;
    /* $8271: 4C */ nes_instruction_boundary(0x8271, 3); nes_cpu_instruction_boundary(0xA279, 2); call_by_address_tail(0xA279, 28); return;
}

void func_A261_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A261_b28");
#endif
label_A261:;
    /* $A261: 04 */ nes_instruction_boundary(0xA261, 3); (void)nes_read(0x05); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A263:;
    /* $A263: AA */ nes_instruction_boundary(0xA263, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A264:;
    /* $A264: AD */ nes_instruction_boundary(0xA264, 4); g_cpu.A = nes_read(0x0513); FLAG_NZ(g_cpu.A);
label_A267:;
    /* $A267: ED */ nes_instruction_boundary(0xA267, 4); { uint8_t m=nes_read(0x0505); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A26A:;
    /* $A26A: B0 */ nes_instruction_boundary(0xA26A, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A279; }
label_A26C:;
    /* $A26C: A8 */ nes_instruction_boundary(0xA26C, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A26D:;
    /* $A26D: 8A */ nes_instruction_boundary(0xA26D, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_A26E:;
    /* $A26E: 49 */ nes_instruction_boundary(0xA26E, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_A270:;
    /* $A270: 69 */ nes_instruction_boundary(0xA270, 2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_A272:;
    /* $A272: AA */ nes_instruction_boundary(0xA272, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A273:;
    /* $A273: 98 */ nes_instruction_boundary(0xA273, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A274:;
    /* $A274: 49 */ nes_instruction_boundary(0xA274, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_A276:;
    /* $A276: 69 */ nes_instruction_boundary(0xA276, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_A278:;
    /* $A278: 38 */ nes_instruction_boundary(0xA278, 2); g_cpu.C = 1;
label_A279:;
    /* $A279: D0 */ nes_instruction_boundary(0xA279, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A29E; }
label_A27B:;
    /* $A27B: 8A */ nes_instruction_boundary(0xA27B, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_A27C:;
    /* $A27C: ED */ nes_instruction_boundary(0xA27C, 4); { uint8_t m=nes_read(0x0507); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A27F:;
    /* $A27F: 90 */ nes_instruction_boundary(0xA27F, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A286; }
label_A281:;
    /* $A281: ED */ nes_instruction_boundary(0xA281, 4); { uint8_t m=nes_read(0x050F); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A284:;
    /* $A284: B0 */ nes_instruction_boundary(0xA284, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A29E; }
label_A286:;
    /* $A286: A6 */ nes_instruction_boundary(0xA286, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A288:;
    /* $A288: BD */ nes_instruction_boundary(0xA288, 4); g_cpu.A = nes_read((0x6128 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A28B:;
    /* $A28B: C9 */ nes_instruction_boundary(0xA28B, 2); { int r=g_cpu.A-0x10; g_cpu.C=(g_cpu.A>=0x10)?1:0; FLAG_NZ(r&0xFF); }
label_A28D:;
    /* $A28D: F0 */ nes_instruction_boundary(0xA28D, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A29E; }
label_A28F:;
    /* $A28F: C9 */ nes_instruction_boundary(0xA28F, 2); { int r=g_cpu.A-0x39; g_cpu.C=(g_cpu.A>=0x39)?1:0; FLAG_NZ(r&0xFF); }
label_A291:;
    /* $A291: F0 */ nes_instruction_boundary(0xA291, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A29E; }
label_A293:;
    /* $A293: C9 */ nes_instruction_boundary(0xA293, 2); { int r=g_cpu.A-0x05; g_cpu.C=(g_cpu.A>=0x05)?1:0; FLAG_NZ(r&0xFF); }
label_A295:;
    /* $A295: D0 */ nes_instruction_boundary(0xA295, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A2A0; }
label_A297:;
    /* $A297: AD */ nes_instruction_boundary(0xA297, 4); g_cpu.A = nes_read(0x0501); FLAG_NZ(g_cpu.A);
label_A29A:;
    /* $A29A: C9 */ nes_instruction_boundary(0xA29A, 2); { int r=g_cpu.A-0x00; g_cpu.C=(g_cpu.A>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_A29C:;
    /* $A29C: F0 */ nes_instruction_boundary(0xA29C, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A2A0; }
label_A29E:;
    /* $A29E: 18 */ nes_instruction_boundary(0xA29E, 2); g_cpu.C = 0;
label_A29F:;
    /* $A29F: 60 */ nes_instruction_boundary(0xA29F, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A2A0:;
    /* $A2A0: AE */ nes_instruction_boundary(0xA2A0, 4); g_cpu.X = nes_read(0x0501); FLAG_NZ(g_cpu.X);
label_A2A3:;
    /* $A2A3: BD */ nes_instruction_boundary(0xA2A3, 4); g_cpu.A = nes_read((0x82B0 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A2A6:;
    /* $A2A6: 85 */ nes_instruction_boundary(0xA2A6, 3); nes_write(0x16, g_cpu.A);
label_A2A8:;
    /* $A2A8: BD */ nes_instruction_boundary(0xA2A8, 4); g_cpu.A = nes_read((0x82B8 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A2AB:;
    /* $A2AB: 85 */ nes_instruction_boundary(0xA2AB, 3); nes_write(0x17, g_cpu.A);
label_A2AD:;
    /* $A2AD: 6C */ nes_instruction_boundary(0xA2AD, 5); { uint16_t _jt = nes_read16zp(0x16); nes_cpu_instruction_boundary(_jt, 2); call_by_address_tail(_jt, -1); return; }
}

void func_8D61_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8D61_b28");
#endif
label_8D61:;
    /* $8D61: D6 */ nes_instruction_boundary(0x8D61, 6); { uint16_t a=(0x78 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8D63:;
    /* $8D63: A2 */ nes_instruction_boundary(0x8D63, 2); g_cpu.X = 0xFF; FLAG_NZ(g_cpu.X);
label_8D65:;
    /* $8D65: 8E */ nes_instruction_boundary(0x8D65, 4); nes_write(0x78D0, g_cpu.X);
label_8D68:;
    /* $8D68: E8 */ nes_instruction_boundary(0x8D68, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8D69:;
    /* $8D69: 8E */ nes_instruction_boundary(0x8D69, 4); nes_write(0x78C9, g_cpu.X);
label_8D6C:;
    /* $8D6C: 8E */ nes_instruction_boundary(0x8D6C, 4); nes_write(0x78D1, g_cpu.X);
label_8D6F:;
    /* $8D6F: BD */ nes_instruction_boundary(0x8D6F, 4); g_cpu.A = nes_read((0x9E92 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D72:;
    /* $8D72: 3D */ nes_instruction_boundary(0x8D72, 4); g_cpu.A &= nes_read((0x9E93 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D75:;
    /* $8D75: C9 */ nes_instruction_boundary(0x8D75, 2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_8D77:;
    /* $8D77: F0 */ nes_instruction_boundary(0x8D77, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_8D93; }
label_8D79:;
    /* $8D79: BD */ nes_instruction_boundary(0x8D79, 4); g_cpu.A = nes_read((0x9E92 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D7C:;
    /* $8D7C: CD */ nes_instruction_boundary(0x8D7C, 4); { uint8_t m=nes_read(0x055E); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8D7F:;
    /* $8D7F: D0 */ nes_instruction_boundary(0x8D7F, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_8D8B; }
label_8D81:;
    /* $8D81: BD */ nes_instruction_boundary(0x8D81, 4); g_cpu.A = nes_read((0x9E93 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D84:;
    /* $8D84: 29 */ nes_instruction_boundary(0x8D84, 2); g_cpu.A &= 0x01; FLAG_NZ(g_cpu.A);
label_8D86:;
    /* $8D86: CD */ nes_instruction_boundary(0x8D86, 4); { uint8_t m=nes_read(0x055F); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8D89:;
    /* $8D89: F0 */ nes_instruction_boundary(0x8D89, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_8D94; }
label_8D8B:;
    /* $8D8B: E8 */ nes_instruction_boundary(0x8D8B, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8D8C:;
    /* $8D8C: E8 */ nes_instruction_boundary(0x8D8C, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8D8D:;
    /* $8D8D: E8 */ nes_instruction_boundary(0x8D8D, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8D8E:;
    /* $8D8E: E8 */ nes_instruction_boundary(0x8D8E, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8D8F:;
    /* $8D8F: E8 */ nes_instruction_boundary(0x8D8F, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8D90:;
    /* $8D90: E8 */ nes_instruction_boundary(0x8D90, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8D91:;
    /* $8D91: D0 */ nes_instruction_boundary(0x8D91, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0x8D6F, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8D6F;
    }
label_8D93:;
    /* $8D93: 60 */ nes_instruction_boundary(0x8D93, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8D94:;
    /* $8D94: A9 */ nes_instruction_boundary(0x8D94, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8D96:;
    /* $8D96: 85 */ nes_instruction_boundary(0x8D96, 3); nes_write(0x4B, g_cpu.A);
label_8D98:;
    /* $8D98: 85 */ nes_instruction_boundary(0x8D98, 3); nes_write(0x4C, g_cpu.A);
label_8D9A:;
    /* $8D9A: BD */ nes_instruction_boundary(0x8D9A, 4); g_cpu.A = nes_read((0x9E93 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D9D:;
    /* $8D9D: 4A */ nes_instruction_boundary(0x8D9D, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D9E:;
    /* $8D9E: 8D */ nes_instruction_boundary(0x8D9E, 4); nes_write(0x78C8, g_cpu.A);
label_8DA1:;
    /* $8DA1: BD */ nes_instruction_boundary(0x8DA1, 4); g_cpu.A = nes_read((0x9E94 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8DA4:;
    /* $8DA4: C9 */ nes_instruction_boundary(0x8DA4, 2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_8DA6:;
    /* $8DA6: F0 */ nes_instruction_boundary(0x8DA6, 2); if (g_cpu.Z) { maybe_trigger_vblank(2); goto label_8E13; }
label_8DA8:;
    /* $8DA8: C9 */ nes_instruction_boundary(0x8DA8, 2); { int r=g_cpu.A-0xFE; g_cpu.C=(g_cpu.A>=0xFE)?1:0; FLAG_NZ(r&0xFF); }
label_8DAA:;
    /* $8DAA: D0 */ nes_instruction_boundary(0x8DAA, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_8DAF; }
label_8DAC:;
    /* $8DAC: 4C */ nes_instruction_boundary(0x8DAC, 3); nes_cpu_instruction_boundary(0xAE26, 2); call_by_address_tail(0xAE26, 28); return;
label_8DAF:;
    /* $8DAF: 0A */ nes_instruction_boundary(0x8DAF, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8DB0:;
    /* $8DB0: 26 */ nes_instruction_boundary(0x8DB0, 5); { uint16_t a=0x4B; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8DB2:;
    /* $8DB2: 0A */ nes_instruction_boundary(0x8DB2, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8DB3:;
    /* $8DB3: 26 */ nes_instruction_boundary(0x8DB3, 5); { uint16_t a=0x4B; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8DB5:;
    /* $8DB5: 0A */ nes_instruction_boundary(0x8DB5, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8DB6:;
    /* $8DB6: 26 */ nes_instruction_boundary(0x8DB6, 5); { uint16_t a=0x4B; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8DB8:;
    /* $8DB8: 0A */ nes_instruction_boundary(0x8DB8, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8DB9:;
    /* $8DB9: 26 */ nes_instruction_boundary(0x8DB9, 5); { uint16_t a=0x4B; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8DBB:;
    /* $8DBB: 8D */ nes_instruction_boundary(0x8DBB, 4); nes_write(0x78CC, g_cpu.A);
label_8DBE:;
    /* $8DBE: A5 */ nes_instruction_boundary(0x8DBE, 3); g_cpu.A = nes_read(0x4B); FLAG_NZ(g_cpu.A);
label_8DC0:;
    /* $8DC0: 8D */ nes_instruction_boundary(0x8DC0, 4); nes_write(0x78CD, g_cpu.A);
label_8DC3:;
    /* $8DC3: BD */ nes_instruction_boundary(0x8DC3, 4); g_cpu.A = nes_read((0x9E95 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8DC6:;
    /* $8DC6: 0A */ nes_instruction_boundary(0x8DC6, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8DC7:;
    /* $8DC7: 26 */ nes_instruction_boundary(0x8DC7, 5); { uint16_t a=0x4C; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8DC9:;
    /* $8DC9: 0A */ nes_instruction_boundary(0x8DC9, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8DCA:;
    /* $8DCA: 26 */ nes_instruction_boundary(0x8DCA, 5); { uint16_t a=0x4C; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8DCC:;
    /* $8DCC: 0A */ nes_instruction_boundary(0x8DCC, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8DCD:;
    /* $8DCD: 26 */ nes_instruction_boundary(0x8DCD, 5); { uint16_t a=0x4C; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8DCF:;
    /* $8DCF: 0A */ nes_instruction_boundary(0x8DCF, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8DD0:;
    /* $8DD0: 26 */ nes_instruction_boundary(0x8DD0, 5); { uint16_t a=0x4C; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8DD2:;
    /* $8DD2: 8D */ nes_instruction_boundary(0x8DD2, 4); nes_write(0x78CE, g_cpu.A);
label_8DD5:;
    /* $8DD5: A8 */ nes_instruction_boundary(0x8DD5, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8DD6:;
    /* $8DD6: A5 */ nes_instruction_boundary(0x8DD6, 3); g_cpu.A = nes_read(0x4C); FLAG_NZ(g_cpu.A);
label_8DD8:;
    /* $8DD8: 8D */ nes_instruction_boundary(0x8DD8, 4); nes_write(0x78CF, g_cpu.A);
label_8DDB:;
    /* $8DDB: BD */ nes_instruction_boundary(0x8DDB, 4); g_cpu.A = nes_read((0x9E97 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8DDE:;
    /* $8DDE: 48 */ nes_instruction_boundary(0x8DDE, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8DDF:;
    /* $8DDF: BD */ nes_instruction_boundary(0x8DDF, 4); g_cpu.A = nes_read((0x9E96 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8DE2:;
    /* $8DE2: 48 */ nes_instruction_boundary(0x8DE2, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8DE3:;
    /* $8DE3: AE */ nes_instruction_boundary(0x8DE3, 4); g_cpu.X = nes_read(0x78CC); FLAG_NZ(g_cpu.X);
label_8DE6:;
    /* $8DE6: 20 */ nes_instruction_boundary(0x8DE6, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0DE8); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EF90(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8DE6, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8DE9:;
    /* $8DE9: A4 */ nes_instruction_boundary(0x8DE9, 3); g_cpu.Y = nes_read(0x10); FLAG_NZ(g_cpu.Y);
label_8DEB:;
    /* $8DEB: B1 */ nes_instruction_boundary(0x8DEB, 5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8DED:;
    /* $8DED: 8D */ nes_instruction_boundary(0x8DED, 4); nes_write(0x78CA, g_cpu.A);
label_8DF0:;
    /* $8DF0: 68 */ nes_instruction_boundary(0x8DF0, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8DF1:;
    /* $8DF1: 91 */ nes_instruction_boundary(0x8DF1, 6); nes_write((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8DF3:;
    /* $8DF3: AE */ nes_instruction_boundary(0x8DF3, 4); g_cpu.X = nes_read(0x78CC); FLAG_NZ(g_cpu.X);
label_8DF6:;
    /* $8DF6: AD */ nes_instruction_boundary(0x8DF6, 4); g_cpu.A = nes_read(0x78CE); FLAG_NZ(g_cpu.A);
label_8DF9:;
    /* $8DF9: 18 */ nes_instruction_boundary(0x8DF9, 2); g_cpu.C = 0;
label_8DFA:;
    /* $8DFA: 69 */ nes_instruction_boundary(0x8DFA, 2); { uint16_t r = g_cpu.A + 0x10 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x10); g_cpu.A=r&0xFF; }
label_8DFC:;
    /* $8DFC: A8 */ nes_instruction_boundary(0x8DFC, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8DFD:;
    /* $8DFD: 20 */ nes_instruction_boundary(0x8DFD, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0DFF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EF90(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8DFD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8E00:;
    /* $8E00: A4 */ nes_instruction_boundary(0x8E00, 3); g_cpu.Y = nes_read(0x10); FLAG_NZ(g_cpu.Y);
label_8E02:;
    /* $8E02: B1 */ nes_instruction_boundary(0x8E02, 5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8E04:;
    /* $8E04: 8D */ nes_instruction_boundary(0x8E04, 4); nes_write(0x78CB, g_cpu.A);
label_8E07:;
    /* $8E07: 68 */ nes_instruction_boundary(0x8E07, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8E08:;
    /* $8E08: 91 */ nes_instruction_boundary(0x8E08, 6); nes_write((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8E0A:;
    /* $8E0A: A9 */ nes_instruction_boundary(0x8E0A, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_8E0C:;
    /* $8E0C: 8D */ nes_instruction_boundary(0x8E0C, 4); nes_write(0x78C9, g_cpu.A);
label_8E0F:;
    /* $8E0F: 8D */ nes_instruction_boundary(0x8E0F, 4); nes_write(0x78D1, g_cpu.A);
label_8E12:;
    /* $8E12: 60 */ nes_instruction_boundary(0x8E12, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8E13:;
    /* $8E13: BD */ nes_instruction_boundary(0x8E13, 4); g_cpu.A = nes_read((0x9E95 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8E16:;
    /* $8E16: 8D */ nes_instruction_boundary(0x8E16, 4); nes_write(0x78C9, g_cpu.A);
label_8E19:;
    /* $8E19: BD */ nes_instruction_boundary(0x8E19, 4); g_cpu.A = nes_read((0x9E96 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8E1C:;
    /* $8E1C: 8D */ nes_instruction_boundary(0x8E1C, 4); nes_write(0x78CA, g_cpu.A);
label_8E1F:;
    /* $8E1F: BD */ nes_instruction_boundary(0x8E1F, 4); g_cpu.A = nes_read((0x9E97 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8E22:;
    /* $8E22: 8D */ nes_instruction_boundary(0x8E22, 4); nes_write(0x78CB, g_cpu.A);
label_8E25:;
    /* $8E25: 60 */ nes_instruction_boundary(0x8E25, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A3A3_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A3A3_b28");
#endif
label_A3A3:;
    /* $A3A3: 85 */ nes_instruction_boundary(0xA3A3, 3); nes_write(0x4C, g_cpu.A);
label_A3A5:;
    /* $A3A5: 65 */ nes_instruction_boundary(0xA3A5, 3); { uint8_t m=nes_read(0x85); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A3A7:;
    /* $A3A7: A0 */ nes_instruction_boundary(0xA3A7, 2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_A3A9:;
    /* $A3A9: B1 */ nes_instruction_boundary(0xA3A9, 5); g_cpu.A = nes_read((nes_read16zp(0x27) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A3AB:;
    /* $A3AB: 29 */ nes_instruction_boundary(0xA3AB, 2); g_cpu.A &= 0xC0; FLAG_NZ(g_cpu.A);
label_A3AD:;
    /* $A3AD: D0 */ nes_instruction_boundary(0xA3AD, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A3B9; }
label_A3AF:;
    /* $A3AF: AD */ nes_instruction_boundary(0xA3AF, 4); g_cpu.A = nes_read(0x05FB); FLAG_NZ(g_cpu.A);
label_A3B2:;
    /* $A3B2: 09 */ nes_instruction_boundary(0xA3B2, 2); g_cpu.A |= 0x08; FLAG_NZ(g_cpu.A);
label_A3B4:;
    /* $A3B4: 8D */ nes_instruction_boundary(0xA3B4, 4); nes_write(0x05FB, g_cpu.A);
label_A3B7:;
    /* $A3B7: D0 */ nes_instruction_boundary(0xA3B7, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0390), 28); return; }
label_A3B9:;
    /* $A3B9: 18 */ nes_instruction_boundary(0xA3B9, 2); g_cpu.C = 0;
label_A3BA:;
    /* $A3BA: 60 */ nes_instruction_boundary(0xA3BA, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A4A3_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A4A3_b28");
#endif
label_A4A3:;
    /* $A4A3: 61 */ nes_instruction_boundary(0xA4A3, 6); { uint8_t m=nes_read(nes_read16zp((0xA9 + g_cpu.X) & 0xFF)); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A4A5:;
    /* $A4A5: 14 */ nes_instruction_boundary(0xA4A5, 4); (void)nes_read((0x8D + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A4A7:;
    /* $A4A7: 31 */ nes_instruction_boundary(0xA4A7, 5); g_cpu.A &= nes_read((nes_read16zp(0x60) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A4A9:;
    /* $A4A9: A9 */ nes_instruction_boundary(0xA4A9, 2); g_cpu.A = 0xC8; FLAG_NZ(g_cpu.A);
label_A4AB:;
    /* $A4AB: A0 */ nes_instruction_boundary(0xA4AB, 2); g_cpu.Y = 0xA1; FLAG_NZ(g_cpu.Y);
label_A4AD:;
    /* $A4AD: A2 */ nes_instruction_boundary(0xA4AD, 2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_A4AF:;
    /* $A4AF: 20 */ nes_instruction_boundary(0xA4AF, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x04B1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xCCA7, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA4AF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A4B2:;
    /* $A4B2: 4E */ nes_instruction_boundary(0xA4B2, 6); { uint16_t a=0x0515; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_A4B5:;
    /* $A4B5: 60 */ nes_instruction_boundary(0xA4B5, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A4A4_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A4A4_b28");
#endif
label_A4A4:;
    /* $A4A4: A9 */ nes_instruction_boundary(0xA4A4, 2); g_cpu.A = 0x14; FLAG_NZ(g_cpu.A);
label_A4A6:;
    /* $A4A6: 8D */ nes_instruction_boundary(0xA4A6, 4); nes_write(0x6031, g_cpu.A);
label_A4A9:;
    /* $A4A9: A9 */ nes_instruction_boundary(0xA4A9, 2); g_cpu.A = 0xC8; FLAG_NZ(g_cpu.A);
label_A4AB:;
    /* $A4AB: A0 */ nes_instruction_boundary(0xA4AB, 2); g_cpu.Y = 0xA1; FLAG_NZ(g_cpu.Y);
label_A4AD:;
    /* $A4AD: A2 */ nes_instruction_boundary(0xA4AD, 2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_A4AF:;
    /* $A4AF: 20 */ nes_instruction_boundary(0xA4AF, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x04B1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xCCA7, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA4AF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A4B2:;
    /* $A4B2: 4E */ nes_instruction_boundary(0xA4B2, 6); { uint16_t a=0x0515; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_A4B5:;
    /* $A4B5: 60 */ nes_instruction_boundary(0xA4B5, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A6A5_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A6A5_b28");
#endif
label_A6A5:;
    /* $A6A5: 60 */ nes_instruction_boundary(0xA6A5, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A6A6_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A6A6_b28");
#endif
label_A6A6:;
    /* $A6A6: 85 */ nes_instruction_boundary(0xA6A6, 3); nes_write(0x02, g_cpu.A);
label_A6A8:;
    /* $A6A8: AD */ nes_instruction_boundary(0xA6A8, 4); g_cpu.A = nes_read(0x60AB); FLAG_NZ(g_cpu.A);
label_A6AB:;
    /* $A6AB: 85 */ nes_instruction_boundary(0xA6AB, 3); nes_write(0x03, g_cpu.A);
label_A6AD:;
    /* $A6AD: 4C */ nes_instruction_boundary(0xA6AD, 3); nes_cpu_instruction_boundary(0x86C7, 2); call_by_address_tail(0x86C7, 28); return;
}

void func_A520_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A520_b28");
#endif
label_A520:;
    /* $A520: E0 */ nes_instruction_boundary(0xA520, 2); { int r=g_cpu.X-0x60; g_cpu.C=(g_cpu.X>=0x60)?1:0; FLAG_NZ(r&0xFF); }
label_A522:;
    /* $A522: 49 */ nes_instruction_boundary(0xA522, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_A524:;
    /* $A524: 18 */ nes_instruction_boundary(0xA524, 2); g_cpu.C = 0;
label_A525:;
    /* $A525: 69 */ nes_instruction_boundary(0xA525, 2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_A527:;
    /* $A527: 9D */ nes_instruction_boundary(0xA527, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A52A:;
    /* $A52A: BD */ nes_instruction_boundary(0xA52A, 4); g_cpu.A = nes_read((0x60F2 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A52D:;
    /* $A52D: 49 */ nes_instruction_boundary(0xA52D, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_A52F:;
    /* $A52F: 69 */ nes_instruction_boundary(0xA52F, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_A531:;
    /* $A531: 9D */ nes_instruction_boundary(0xA531, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A534:;
    /* $A534: 18 */ nes_instruction_boundary(0xA534, 2); g_cpu.C = 0;
label_A535:;
    /* $A535: 60 */ nes_instruction_boundary(0xA535, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8180_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8180_b28");
#endif
label_8180:;
    /* $8180: C9 */ nes_instruction_boundary(0x8180, 2); { int r=g_cpu.A-0x10; g_cpu.C=(g_cpu.A>=0x10)?1:0; FLAG_NZ(r&0xFF); }
label_8182:;
    /* $8182: D0 */ nes_instruction_boundary(0x8182, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_8187; }
label_8184:;
    /* $8184: 4C */ nes_instruction_boundary(0x8184, 3); nes_cpu_instruction_boundary(0xA291, 2); call_by_address_tail(0xA291, 28); return;
label_8187:;
    /* $8187: AE */ nes_instruction_boundary(0x8187, 4); g_cpu.X = nes_read(0x6620); FLAG_NZ(g_cpu.X);
label_818A:;
    /* $818A: AC */ nes_instruction_boundary(0x818A, 4); g_cpu.Y = nes_read(0x056B); FLAG_NZ(g_cpu.Y);
label_818D:;
    /* $818D: C4 */ nes_instruction_boundary(0x818D, 3); { uint8_t m=nes_read(0x07); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_818F:;
    /* $818F: F0 */ nes_instruction_boundary(0x818F, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_8193; }
label_8191:;
    /* $8191: A2 */ nes_instruction_boundary(0x8191, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_8193:;
    /* $8193: BC */ nes_instruction_boundary(0x8193, 4); g_cpu.Y = nes_read((0xA301 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8196:;
    /* $8196: 84 */ nes_instruction_boundary(0x8196, 3); nes_write(0x09, g_cpu.Y);
label_8198:;
    /* $8198: BC */ nes_instruction_boundary(0x8198, 4); g_cpu.Y = nes_read((0xA305 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_819B:;
    /* $819B: 84 */ nes_instruction_boundary(0x819B, 3); nes_write(0x04, g_cpu.Y);
label_819D:;
    /* $819D: A0 */ nes_instruction_boundary(0x819D, 2); g_cpu.Y = 0x0C; FLAG_NZ(g_cpu.Y);
label_819F:;
    /* $819F: C9 */ nes_instruction_boundary(0x819F, 2); { int r=g_cpu.A-0x08; g_cpu.C=(g_cpu.A>=0x08)?1:0; FLAG_NZ(r&0xFF); }
label_81A1:;
    /* $81A1: 90 */ nes_instruction_boundary(0x81A1, 2); if (!g_cpu.C) { maybe_trigger_vblank(2); goto label_8220; }
label_81A3:;
    /* $81A3: F0 */ nes_instruction_boundary(0x81A3, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_81F3; }
label_81A5:;
    /* $81A5: AC */ nes_instruction_boundary(0x81A5, 4); g_cpu.Y = nes_read(0x660B); FLAG_NZ(g_cpu.Y);
label_81A8:;
    /* $81A8: C9 */ nes_instruction_boundary(0x81A8, 2); { int r=g_cpu.A-0x09; g_cpu.C=(g_cpu.A>=0x09)?1:0; FLAG_NZ(r&0xFF); }
label_81AA:;
    /* $81AA: F0 */ nes_instruction_boundary(0x81AA, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_81F3; }
label_81AC:;
    /* $81AC: C9 */ nes_instruction_boundary(0x81AC, 2); { int r=g_cpu.A-0x0D; g_cpu.C=(g_cpu.A>=0x0D)?1:0; FLAG_NZ(r&0xFF); }
label_81AE:;
    /* $81AE: 90 */ nes_instruction_boundary(0x81AE, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_81F8; }
label_81B0:;
    /* $81B0: D0 */ nes_instruction_boundary(0x81B0, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_81D7; }
label_81B2:;
    /* $81B2: 20 */ nes_instruction_boundary(0x81B2, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01B4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA309, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81B2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81B5:;
    /* $81B5: AC */ nes_instruction_boundary(0x81B5, 4); g_cpu.Y = nes_read(0x660A); FLAG_NZ(g_cpu.Y);
label_81B8:;
    /* $81B8: 20 */ nes_instruction_boundary(0x81B8, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01BA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA288, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81B8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81BB:;
    /* $81BB: A0 */ nes_instruction_boundary(0x81BB, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_81BD:;
    /* $81BD: 20 */ nes_instruction_boundary(0x81BD, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01BF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA2A3, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81BD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81C0:;
    /* $81C0: A0 */ nes_instruction_boundary(0x81C0, 2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_81C2:;
    /* $81C2: 20 */ nes_instruction_boundary(0x81C2, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01C4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA2A3, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81C2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81C5:;
    /* $81C5: AE */ nes_instruction_boundary(0x81C5, 4); g_cpu.X = nes_read(0x0558); FLAG_NZ(g_cpu.X);
label_81C8:;
    /* $81C8: BD */ nes_instruction_boundary(0x81C8, 4); g_cpu.A = nes_read((0xCABE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_81CB:;
    /* $81CB: CD */ nes_instruction_boundary(0x81CB, 4); { uint8_t m=nes_read(0x07F3); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_81CE:;
    /* $81CE: D0 */ nes_instruction_boundary(0x81CE, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_81D4; }
label_81D0:;
    /* $81D0: A9 */ nes_instruction_boundary(0x81D0, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_81D2:;
    /* $81D2: 85 */ nes_instruction_boundary(0x81D2, 3); nes_write(0x04, g_cpu.A);
label_81D4:;
    /* $81D4: 4C */ nes_instruction_boundary(0x81D4, 3); nes_cpu_instruction_boundary(0xA27E, 2); call_by_address_tail(0xA27E, 28); return;
label_81D7:;
    /* $81D7: A0 */ nes_instruction_boundary(0x81D7, 2); g_cpu.Y = 0x0B; FLAG_NZ(g_cpu.Y);
label_81D9:;
    /* $81D9: C9 */ nes_instruction_boundary(0x81D9, 2); { int r=g_cpu.A-0x0E; g_cpu.C=(g_cpu.A>=0x0E)?1:0; FLAG_NZ(r&0xFF); }
label_81DB:;
    /* $81DB: F0 */ nes_instruction_boundary(0x81DB, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_81F3; }
label_81DD:;
    /* $81DD: A0 */ nes_instruction_boundary(0x81DD, 2); g_cpu.Y = 0x0A; FLAG_NZ(g_cpu.Y);
label_81DF:;
    /* $81DF: A2 */ nes_instruction_boundary(0x81DF, 2); g_cpu.X = 0xFE; FLAG_NZ(g_cpu.X);
label_81E1:;
    /* $81E1: AD */ nes_instruction_boundary(0x81E1, 4); g_cpu.A = nes_read(0x78D4); FLAG_NZ(g_cpu.A);
label_81E4:;
    /* $81E4: 30 */ nes_instruction_boundary(0x81E4, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_81EB; }
label_81E6:;
    /* $81E6: AC */ nes_instruction_boundary(0x81E6, 4); g_cpu.Y = nes_read(0x6606); FLAG_NZ(g_cpu.Y);
label_81E9:;
    /* $81E9: A2 */ nes_instruction_boundary(0x81E9, 2); g_cpu.X = 0xFA; FLAG_NZ(g_cpu.X);
label_81EB:;
    /* $81EB: A5 */ nes_instruction_boundary(0x81EB, 3); g_cpu.A = nes_read(0x09); FLAG_NZ(g_cpu.A);
label_81ED:;
    /* $81ED: C9 */ nes_instruction_boundary(0x81ED, 2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_81EF:;
    /* $81EF: D0 */ nes_instruction_boundary(0x81EF, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_81F3; }
label_81F1:;
    /* $81F1: 86 */ nes_instruction_boundary(0x81F1, 3); nes_write(0x09, g_cpu.X);
label_81F3:;
    /* $81F3: 84 */ nes_instruction_boundary(0x81F3, 3); nes_write(0x00, g_cpu.Y);
label_81F5:;
    /* $81F5: 4C */ nes_instruction_boundary(0x81F5, 3); nes_cpu_instruction_boundary(0xA274, 2); call_by_address_tail(0xA274, 28); return;
label_81F8:;
    /* $81F8: A5 */ nes_instruction_boundary(0x81F8, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_81FA:;
    /* $81FA: 38 */ nes_instruction_boundary(0x81FA, 2); g_cpu.C = 1;
label_81FB:;
    /* $81FB: E9 */ nes_instruction_boundary(0x81FB, 2); { uint8_t m=0x0A; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_81FD:;
    /* $81FD: AA */ nes_instruction_boundary(0x81FD, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_81FE:;
    /* $81FE: AD */ nes_instruction_boundary(0x81FE, 4); g_cpu.A = nes_read(0x78D4); FLAG_NZ(g_cpu.A);
label_8201:;
    /* $8201: 3D */ nes_instruction_boundary(0x8201, 4); g_cpu.A &= nes_read((0xCABE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8204:;
    /* $8204: F0 */ nes_instruction_boundary(0x8204, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_8210; }
label_8206:;
    /* $8206: A9 */ nes_instruction_boundary(0x8206, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8208:;
    /* $8208: 85 */ nes_instruction_boundary(0x8208, 3); nes_write(0x04, g_cpu.A);
label_820A:;
    /* $820A: BC */ nes_instruction_boundary(0x820A, 4); g_cpu.Y = nes_read((0xA2FE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_820D:;
    /* $820D: 4C */ nes_instruction_boundary(0x820D, 3); nes_cpu_instruction_boundary(0xA1F3, 2); call_by_address_tail(0xA1F3, 28); return;
label_8210:;
    /* $8210: E0 */ nes_instruction_boundary(0x8210, 2); { int r=g_cpu.X-0x01; g_cpu.C=(g_cpu.X>=0x01)?1:0; FLAG_NZ(r&0xFF); }
label_8212:;
    /* $8212: D0 */ nes_instruction_boundary(0x8212, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_821B; }
label_8214:;
    /* $8214: A0 */ nes_instruction_boundary(0x8214, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8216:;
    /* $8216: 20 */ nes_instruction_boundary(0x8216, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0218); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA2A3, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8216, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8219:;
    /* $8219: A2 */ nes_instruction_boundary(0x8219, 2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_821B:;
    /* $821B: BC */ nes_instruction_boundary(0x821B, 4); g_cpu.Y = nes_read((0x6607 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_821E:;
    /* $821E: D0 */ nes_instruction_boundary(0x821E, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0x81F3, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_81F3;
    }
label_8220:;
    /* $8220: AD */ nes_instruction_boundary(0x8220, 4); g_cpu.A = nes_read(0x660D); FLAG_NZ(g_cpu.A);
label_8223:;
    /* $8223: 85 */ nes_instruction_boundary(0x8223, 3); nes_write(0x08, g_cpu.A);
label_8225:;
    /* $8225: A5 */ nes_instruction_boundary(0x8225, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8227:;
    /* $8227: AA */ nes_instruction_boundary(0x8227, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8228:;
    /* $8228: 18 */ nes_instruction_boundary(0x8228, 2); g_cpu.C = 0;
label_8229:;
    /* $8229: 69 */ nes_instruction_boundary(0x8229, 2); { uint16_t r = g_cpu.A + 0x15 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x15); g_cpu.A=r&0xFF; }
label_822B:;
    /* $822B: 85 */ nes_instruction_boundary(0x822B, 3); nes_write(0x00, g_cpu.A);
label_822D:;
    /* $822D: CA */ nes_instruction_boundary(0x822D, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_822E:;
    /* $822E: AD */ nes_instruction_boundary(0x822E, 4); g_cpu.A = nes_read(0x78D2); FLAG_NZ(g_cpu.A);
label_8231:;
    /* $8231: 3D */ nes_instruction_boundary(0x8231, 4); g_cpu.A &= nes_read((0xCABE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8234:;
    /* $8234: D0 */ nes_instruction_boundary(0x8234, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_8248; }
label_8236:;
    /* $8236: A9 */ nes_instruction_boundary(0x8236, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_8238:;
    /* $8238: 85 */ nes_instruction_boundary(0x8238, 3); nes_write(0x08, g_cpu.A);
label_823A:;
    /* $823A: AD */ nes_instruction_boundary(0x823A, 4); g_cpu.A = nes_read(0x603D); FLAG_NZ(g_cpu.A);
label_823D:;
    /* $823D: 29 */ nes_instruction_boundary(0x823D, 2); g_cpu.A &= 0x04; FLAG_NZ(g_cpu.A);
label_823F:;
    /* $823F: F0 */ nes_instruction_boundary(0x823F, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_8248; }
label_8241:;
    /* $8241: A5 */ nes_instruction_boundary(0x8241, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8243:;
    /* $8243: 18 */ nes_instruction_boundary(0x8243, 2); g_cpu.C = 0;
label_8244:;
    /* $8244: 69 */ nes_instruction_boundary(0x8244, 2); { uint16_t r = g_cpu.A + 0x11 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x11); g_cpu.A=r&0xFF; }
label_8246:;
    /* $8246: 85 */ nes_instruction_boundary(0x8246, 3); nes_write(0x00, g_cpu.A);
label_8248:;
    /* $8248: A0 */ nes_instruction_boundary(0x8248, 2); g_cpu.Y = 0xFA; FLAG_NZ(g_cpu.Y);
label_824A:;
    /* $824A: AD */ nes_instruction_boundary(0x824A, 4); g_cpu.A = nes_read(0x78D3); FLAG_NZ(g_cpu.A);
label_824D:;
    /* $824D: 3D */ nes_instruction_boundary(0x824D, 4); g_cpu.A &= nes_read((0xCABE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8250:;
    /* $8250: F0 */ nes_instruction_boundary(0x8250, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_8254; }
label_8252:;
    /* $8252: A0 */ nes_instruction_boundary(0x8252, 2); g_cpu.Y = 0xFE; FLAG_NZ(g_cpu.Y);
label_8254:;
    /* $8254: A5 */ nes_instruction_boundary(0x8254, 3); g_cpu.A = nes_read(0x09); FLAG_NZ(g_cpu.A);
label_8256:;
    /* $8256: C9 */ nes_instruction_boundary(0x8256, 2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_8258:;
    /* $8258: D0 */ nes_instruction_boundary(0x8258, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_8265; }
label_825A:;
    /* $825A: 84 */ nes_instruction_boundary(0x825A, 3); nes_write(0x09, g_cpu.Y);
label_825C:;
    /* $825C: C0 */ nes_instruction_boundary(0x825C, 2); { int r=g_cpu.Y-0xFE; g_cpu.C=(g_cpu.Y>=0xFE)?1:0; FLAG_NZ(r&0xFF); }
label_825E:;
    /* $825E: F0 */ nes_instruction_boundary(0x825E, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_8265; }
label_8260:;
    /* $8260: AD */ nes_instruction_boundary(0x8260, 4); g_cpu.A = nes_read(0x660C); FLAG_NZ(g_cpu.A);
label_8263:;
    /* $8263: 85 */ nes_instruction_boundary(0x8263, 3); nes_write(0x04, g_cpu.A);
label_8265:;
    /* $8265: 20 */ nes_instruction_boundary(0x8265, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0267); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA309, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8265, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8268:;
    /* $8268: A4 */ nes_instruction_boundary(0x8268, 3); g_cpu.Y = nes_read(0x00); FLAG_NZ(g_cpu.Y);
label_826A:;
    /* $826A: 30 */ nes_instruction_boundary(0x826A, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_826F; }
label_826C:;
    /* $826C: 20 */ nes_instruction_boundary(0x826C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x026E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA288, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x826C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_826F:;
    /* $826F: A4 */ nes_instruction_boundary(0x826F, 3); g_cpu.Y = nes_read(0x08); FLAG_NZ(g_cpu.Y);
label_8271:;
    /* $8271: 4C */ nes_instruction_boundary(0x8271, 3); nes_cpu_instruction_boundary(0xA279, 2); call_by_address_tail(0xA279, 28); return;
}

void func_8182_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8182_b28");
#endif
label_8182:;
    /* $8182: D0 */ nes_instruction_boundary(0x8182, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_8187; }
label_8184:;
    /* $8184: 4C */ nes_instruction_boundary(0x8184, 3); nes_cpu_instruction_boundary(0xA291, 2); call_by_address_tail(0xA291, 28); return;
label_8187:;
    /* $8187: AE */ nes_instruction_boundary(0x8187, 4); g_cpu.X = nes_read(0x6620); FLAG_NZ(g_cpu.X);
label_818A:;
    /* $818A: AC */ nes_instruction_boundary(0x818A, 4); g_cpu.Y = nes_read(0x056B); FLAG_NZ(g_cpu.Y);
label_818D:;
    /* $818D: C4 */ nes_instruction_boundary(0x818D, 3); { uint8_t m=nes_read(0x07); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_818F:;
    /* $818F: F0 */ nes_instruction_boundary(0x818F, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_8193; }
label_8191:;
    /* $8191: A2 */ nes_instruction_boundary(0x8191, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_8193:;
    /* $8193: BC */ nes_instruction_boundary(0x8193, 4); g_cpu.Y = nes_read((0xA301 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8196:;
    /* $8196: 84 */ nes_instruction_boundary(0x8196, 3); nes_write(0x09, g_cpu.Y);
label_8198:;
    /* $8198: BC */ nes_instruction_boundary(0x8198, 4); g_cpu.Y = nes_read((0xA305 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_819B:;
    /* $819B: 84 */ nes_instruction_boundary(0x819B, 3); nes_write(0x04, g_cpu.Y);
label_819D:;
    /* $819D: A0 */ nes_instruction_boundary(0x819D, 2); g_cpu.Y = 0x0C; FLAG_NZ(g_cpu.Y);
label_819F:;
    /* $819F: C9 */ nes_instruction_boundary(0x819F, 2); { int r=g_cpu.A-0x08; g_cpu.C=(g_cpu.A>=0x08)?1:0; FLAG_NZ(r&0xFF); }
label_81A1:;
    /* $81A1: 90 */ nes_instruction_boundary(0x81A1, 2); if (!g_cpu.C) { maybe_trigger_vblank(2); goto label_8220; }
label_81A3:;
    /* $81A3: F0 */ nes_instruction_boundary(0x81A3, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_81F3; }
label_81A5:;
    /* $81A5: AC */ nes_instruction_boundary(0x81A5, 4); g_cpu.Y = nes_read(0x660B); FLAG_NZ(g_cpu.Y);
label_81A8:;
    /* $81A8: C9 */ nes_instruction_boundary(0x81A8, 2); { int r=g_cpu.A-0x09; g_cpu.C=(g_cpu.A>=0x09)?1:0; FLAG_NZ(r&0xFF); }
label_81AA:;
    /* $81AA: F0 */ nes_instruction_boundary(0x81AA, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_81F3; }
label_81AC:;
    /* $81AC: C9 */ nes_instruction_boundary(0x81AC, 2); { int r=g_cpu.A-0x0D; g_cpu.C=(g_cpu.A>=0x0D)?1:0; FLAG_NZ(r&0xFF); }
label_81AE:;
    /* $81AE: 90 */ nes_instruction_boundary(0x81AE, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_81F8; }
label_81B0:;
    /* $81B0: D0 */ nes_instruction_boundary(0x81B0, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_81D7; }
label_81B2:;
    /* $81B2: 20 */ nes_instruction_boundary(0x81B2, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01B4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA309, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81B2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81B5:;
    /* $81B5: AC */ nes_instruction_boundary(0x81B5, 4); g_cpu.Y = nes_read(0x660A); FLAG_NZ(g_cpu.Y);
label_81B8:;
    /* $81B8: 20 */ nes_instruction_boundary(0x81B8, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01BA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA288, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81B8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81BB:;
    /* $81BB: A0 */ nes_instruction_boundary(0x81BB, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_81BD:;
    /* $81BD: 20 */ nes_instruction_boundary(0x81BD, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01BF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA2A3, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81BD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81C0:;
    /* $81C0: A0 */ nes_instruction_boundary(0x81C0, 2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_81C2:;
    /* $81C2: 20 */ nes_instruction_boundary(0x81C2, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01C4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA2A3, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81C2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81C5:;
    /* $81C5: AE */ nes_instruction_boundary(0x81C5, 4); g_cpu.X = nes_read(0x0558); FLAG_NZ(g_cpu.X);
label_81C8:;
    /* $81C8: BD */ nes_instruction_boundary(0x81C8, 4); g_cpu.A = nes_read((0xCABE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_81CB:;
    /* $81CB: CD */ nes_instruction_boundary(0x81CB, 4); { uint8_t m=nes_read(0x07F3); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_81CE:;
    /* $81CE: D0 */ nes_instruction_boundary(0x81CE, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_81D4; }
label_81D0:;
    /* $81D0: A9 */ nes_instruction_boundary(0x81D0, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_81D2:;
    /* $81D2: 85 */ nes_instruction_boundary(0x81D2, 3); nes_write(0x04, g_cpu.A);
label_81D4:;
    /* $81D4: 4C */ nes_instruction_boundary(0x81D4, 3); nes_cpu_instruction_boundary(0xA27E, 2); call_by_address_tail(0xA27E, 28); return;
label_81D7:;
    /* $81D7: A0 */ nes_instruction_boundary(0x81D7, 2); g_cpu.Y = 0x0B; FLAG_NZ(g_cpu.Y);
label_81D9:;
    /* $81D9: C9 */ nes_instruction_boundary(0x81D9, 2); { int r=g_cpu.A-0x0E; g_cpu.C=(g_cpu.A>=0x0E)?1:0; FLAG_NZ(r&0xFF); }
label_81DB:;
    /* $81DB: F0 */ nes_instruction_boundary(0x81DB, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_81F3; }
label_81DD:;
    /* $81DD: A0 */ nes_instruction_boundary(0x81DD, 2); g_cpu.Y = 0x0A; FLAG_NZ(g_cpu.Y);
label_81DF:;
    /* $81DF: A2 */ nes_instruction_boundary(0x81DF, 2); g_cpu.X = 0xFE; FLAG_NZ(g_cpu.X);
label_81E1:;
    /* $81E1: AD */ nes_instruction_boundary(0x81E1, 4); g_cpu.A = nes_read(0x78D4); FLAG_NZ(g_cpu.A);
label_81E4:;
    /* $81E4: 30 */ nes_instruction_boundary(0x81E4, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_81EB; }
label_81E6:;
    /* $81E6: AC */ nes_instruction_boundary(0x81E6, 4); g_cpu.Y = nes_read(0x6606); FLAG_NZ(g_cpu.Y);
label_81E9:;
    /* $81E9: A2 */ nes_instruction_boundary(0x81E9, 2); g_cpu.X = 0xFA; FLAG_NZ(g_cpu.X);
label_81EB:;
    /* $81EB: A5 */ nes_instruction_boundary(0x81EB, 3); g_cpu.A = nes_read(0x09); FLAG_NZ(g_cpu.A);
label_81ED:;
    /* $81ED: C9 */ nes_instruction_boundary(0x81ED, 2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_81EF:;
    /* $81EF: D0 */ nes_instruction_boundary(0x81EF, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_81F3; }
label_81F1:;
    /* $81F1: 86 */ nes_instruction_boundary(0x81F1, 3); nes_write(0x09, g_cpu.X);
label_81F3:;
    /* $81F3: 84 */ nes_instruction_boundary(0x81F3, 3); nes_write(0x00, g_cpu.Y);
label_81F5:;
    /* $81F5: 4C */ nes_instruction_boundary(0x81F5, 3); nes_cpu_instruction_boundary(0xA274, 2); call_by_address_tail(0xA274, 28); return;
label_81F8:;
    /* $81F8: A5 */ nes_instruction_boundary(0x81F8, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_81FA:;
    /* $81FA: 38 */ nes_instruction_boundary(0x81FA, 2); g_cpu.C = 1;
label_81FB:;
    /* $81FB: E9 */ nes_instruction_boundary(0x81FB, 2); { uint8_t m=0x0A; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_81FD:;
    /* $81FD: AA */ nes_instruction_boundary(0x81FD, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_81FE:;
    /* $81FE: AD */ nes_instruction_boundary(0x81FE, 4); g_cpu.A = nes_read(0x78D4); FLAG_NZ(g_cpu.A);
label_8201:;
    /* $8201: 3D */ nes_instruction_boundary(0x8201, 4); g_cpu.A &= nes_read((0xCABE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8204:;
    /* $8204: F0 */ nes_instruction_boundary(0x8204, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_8210; }
label_8206:;
    /* $8206: A9 */ nes_instruction_boundary(0x8206, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8208:;
    /* $8208: 85 */ nes_instruction_boundary(0x8208, 3); nes_write(0x04, g_cpu.A);
label_820A:;
    /* $820A: BC */ nes_instruction_boundary(0x820A, 4); g_cpu.Y = nes_read((0xA2FE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_820D:;
    /* $820D: 4C */ nes_instruction_boundary(0x820D, 3); nes_cpu_instruction_boundary(0xA1F3, 2); call_by_address_tail(0xA1F3, 28); return;
label_8210:;
    /* $8210: E0 */ nes_instruction_boundary(0x8210, 2); { int r=g_cpu.X-0x01; g_cpu.C=(g_cpu.X>=0x01)?1:0; FLAG_NZ(r&0xFF); }
label_8212:;
    /* $8212: D0 */ nes_instruction_boundary(0x8212, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_821B; }
label_8214:;
    /* $8214: A0 */ nes_instruction_boundary(0x8214, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8216:;
    /* $8216: 20 */ nes_instruction_boundary(0x8216, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0218); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA2A3, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8216, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8219:;
    /* $8219: A2 */ nes_instruction_boundary(0x8219, 2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_821B:;
    /* $821B: BC */ nes_instruction_boundary(0x821B, 4); g_cpu.Y = nes_read((0x6607 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_821E:;
    /* $821E: D0 */ nes_instruction_boundary(0x821E, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0x81F3, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_81F3;
    }
label_8220:;
    /* $8220: AD */ nes_instruction_boundary(0x8220, 4); g_cpu.A = nes_read(0x660D); FLAG_NZ(g_cpu.A);
label_8223:;
    /* $8223: 85 */ nes_instruction_boundary(0x8223, 3); nes_write(0x08, g_cpu.A);
label_8225:;
    /* $8225: A5 */ nes_instruction_boundary(0x8225, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8227:;
    /* $8227: AA */ nes_instruction_boundary(0x8227, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8228:;
    /* $8228: 18 */ nes_instruction_boundary(0x8228, 2); g_cpu.C = 0;
label_8229:;
    /* $8229: 69 */ nes_instruction_boundary(0x8229, 2); { uint16_t r = g_cpu.A + 0x15 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x15); g_cpu.A=r&0xFF; }
label_822B:;
    /* $822B: 85 */ nes_instruction_boundary(0x822B, 3); nes_write(0x00, g_cpu.A);
label_822D:;
    /* $822D: CA */ nes_instruction_boundary(0x822D, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_822E:;
    /* $822E: AD */ nes_instruction_boundary(0x822E, 4); g_cpu.A = nes_read(0x78D2); FLAG_NZ(g_cpu.A);
label_8231:;
    /* $8231: 3D */ nes_instruction_boundary(0x8231, 4); g_cpu.A &= nes_read((0xCABE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8234:;
    /* $8234: D0 */ nes_instruction_boundary(0x8234, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_8248; }
label_8236:;
    /* $8236: A9 */ nes_instruction_boundary(0x8236, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_8238:;
    /* $8238: 85 */ nes_instruction_boundary(0x8238, 3); nes_write(0x08, g_cpu.A);
label_823A:;
    /* $823A: AD */ nes_instruction_boundary(0x823A, 4); g_cpu.A = nes_read(0x603D); FLAG_NZ(g_cpu.A);
label_823D:;
    /* $823D: 29 */ nes_instruction_boundary(0x823D, 2); g_cpu.A &= 0x04; FLAG_NZ(g_cpu.A);
label_823F:;
    /* $823F: F0 */ nes_instruction_boundary(0x823F, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_8248; }
label_8241:;
    /* $8241: A5 */ nes_instruction_boundary(0x8241, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8243:;
    /* $8243: 18 */ nes_instruction_boundary(0x8243, 2); g_cpu.C = 0;
label_8244:;
    /* $8244: 69 */ nes_instruction_boundary(0x8244, 2); { uint16_t r = g_cpu.A + 0x11 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x11); g_cpu.A=r&0xFF; }
label_8246:;
    /* $8246: 85 */ nes_instruction_boundary(0x8246, 3); nes_write(0x00, g_cpu.A);
label_8248:;
    /* $8248: A0 */ nes_instruction_boundary(0x8248, 2); g_cpu.Y = 0xFA; FLAG_NZ(g_cpu.Y);
label_824A:;
    /* $824A: AD */ nes_instruction_boundary(0x824A, 4); g_cpu.A = nes_read(0x78D3); FLAG_NZ(g_cpu.A);
label_824D:;
    /* $824D: 3D */ nes_instruction_boundary(0x824D, 4); g_cpu.A &= nes_read((0xCABE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8250:;
    /* $8250: F0 */ nes_instruction_boundary(0x8250, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_8254; }
label_8252:;
    /* $8252: A0 */ nes_instruction_boundary(0x8252, 2); g_cpu.Y = 0xFE; FLAG_NZ(g_cpu.Y);
label_8254:;
    /* $8254: A5 */ nes_instruction_boundary(0x8254, 3); g_cpu.A = nes_read(0x09); FLAG_NZ(g_cpu.A);
label_8256:;
    /* $8256: C9 */ nes_instruction_boundary(0x8256, 2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_8258:;
    /* $8258: D0 */ nes_instruction_boundary(0x8258, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_8265; }
label_825A:;
    /* $825A: 84 */ nes_instruction_boundary(0x825A, 3); nes_write(0x09, g_cpu.Y);
label_825C:;
    /* $825C: C0 */ nes_instruction_boundary(0x825C, 2); { int r=g_cpu.Y-0xFE; g_cpu.C=(g_cpu.Y>=0xFE)?1:0; FLAG_NZ(r&0xFF); }
label_825E:;
    /* $825E: F0 */ nes_instruction_boundary(0x825E, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_8265; }
label_8260:;
    /* $8260: AD */ nes_instruction_boundary(0x8260, 4); g_cpu.A = nes_read(0x660C); FLAG_NZ(g_cpu.A);
label_8263:;
    /* $8263: 85 */ nes_instruction_boundary(0x8263, 3); nes_write(0x04, g_cpu.A);
label_8265:;
    /* $8265: 20 */ nes_instruction_boundary(0x8265, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0267); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA309, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8265, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8268:;
    /* $8268: A4 */ nes_instruction_boundary(0x8268, 3); g_cpu.Y = nes_read(0x00); FLAG_NZ(g_cpu.Y);
label_826A:;
    /* $826A: 30 */ nes_instruction_boundary(0x826A, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_826F; }
label_826C:;
    /* $826C: 20 */ nes_instruction_boundary(0x826C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x026E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA288, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x826C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_826F:;
    /* $826F: A4 */ nes_instruction_boundary(0x826F, 3); g_cpu.Y = nes_read(0x08); FLAG_NZ(g_cpu.Y);
label_8271:;
    /* $8271: 4C */ nes_instruction_boundary(0x8271, 3); nes_cpu_instruction_boundary(0xA279, 2); call_by_address_tail(0xA279, 28); return;
}

void func_A617_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A617_b28");
#endif
label_A617:;
    /* $A617: B9 */ nes_instruction_boundary(0xA617, 4); g_cpu.A = nes_read((0x8665 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A61A:;
    /* $A61A: 85 */ nes_instruction_boundary(0xA61A, 3); nes_write(0x01, g_cpu.A);
label_A61C:;
    /* $A61C: B9 */ nes_instruction_boundary(0xA61C, 4); g_cpu.A = nes_read((0x867F + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A61F:;
    /* $A61F: 85 */ nes_instruction_boundary(0xA61F, 3); nes_write(0x02, g_cpu.A);
label_A621:;
    /* $A621: 8A */ nes_instruction_boundary(0xA621, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_A622:;
    /* $A622: F0 */ nes_instruction_boundary(0xA622, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A62D; }
label_A624:;
    /* $A624: 06 */ nes_instruction_boundary(0xA624, 5); { uint16_t a=0x00; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A626:;
    /* $A626: 26 */ nes_instruction_boundary(0xA626, 5); { uint16_t a=0x01; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A628:;
    /* $A628: 26 */ nes_instruction_boundary(0xA628, 5); { uint16_t a=0x02; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A62A:;
    /* $A62A: CA */ nes_instruction_boundary(0xA62A, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_A62B:;
    /* $A62B: D0 */ nes_instruction_boundary(0xA62B, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xA624, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A624;
    }
label_A62D:;
    /* $A62D: AD */ nes_instruction_boundary(0xA62D, 4); g_cpu.A = nes_read(0x0593); FLAG_NZ(g_cpu.A);
label_A630:;
    /* $A630: 18 */ nes_instruction_boundary(0xA630, 2); g_cpu.C = 0;
label_A631:;
    /* $A631: 65 */ nes_instruction_boundary(0xA631, 3); { uint8_t m=nes_read(0x00); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A633:;
    /* $A633: 8D */ nes_instruction_boundary(0xA633, 4); nes_write(0x0593, g_cpu.A);
label_A636:;
    /* $A636: AD */ nes_instruction_boundary(0xA636, 4); g_cpu.A = nes_read(0x0594); FLAG_NZ(g_cpu.A);
label_A639:;
    /* $A639: 65 */ nes_instruction_boundary(0xA639, 3); { uint8_t m=nes_read(0x01); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A63B:;
    /* $A63B: 8D */ nes_instruction_boundary(0xA63B, 4); nes_write(0x0594, g_cpu.A);
label_A63E:;
    /* $A63E: AD */ nes_instruction_boundary(0xA63E, 4); g_cpu.A = nes_read(0x0595); FLAG_NZ(g_cpu.A);
label_A641:;
    /* $A641: 65 */ nes_instruction_boundary(0xA641, 3); { uint8_t m=nes_read(0x02); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A643:;
    /* $A643: 8D */ nes_instruction_boundary(0xA643, 4); nes_write(0x0595, g_cpu.A);
label_A646:;
    /* $A646: 60 */ nes_instruction_boundary(0xA646, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A069_b28_body(int _entry) {
    switch (_entry) {
        case 1: goto label_A06F;
    }
label_A069:;
    /* $A069: 81 */ nes_instruction_boundary(0xA069, 6); nes_write(nes_read16zp((0x81 + g_cpu.X) & 0xFF), g_cpu.A);
label_A06B:;
    /* $A06B: 80 */ nes_instruction_boundary(0xA06B, 2); /* NOP */
label_A06D:;
    /* $A06D: 80 */ nes_instruction_boundary(0xA06D, 2); /* NOP */
label_A06F:;
    /* $A06F: 18 */ nes_instruction_boundary(0xA06F, 2); g_cpu.C = 0;
label_A070:;
    /* $A070: 60 */ nes_instruction_boundary(0xA070, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A069_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A069_b28");
#endif
    func_A069_b28_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A06F_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A06F_b28");
#endif
    func_A069_b28_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8660_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8660_b28");
#endif
label_8660:;
    /* $8660: 01 */ nes_instruction_boundary(0x8660, 6); g_cpu.A |= nes_read(nes_read16zp((0x88 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8662:;
    /* $8662: 84 */ nes_instruction_boundary(0x8662, 3); nes_write(0x00, g_cpu.Y);
label_8664:;
    /* $8664: 0A */ nes_instruction_boundary(0x8664, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8665:;
    /* $8665: 26 */ nes_instruction_boundary(0x8665, 5); { uint16_t a=0x00; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8667:;
    /* $8667: 0A */ nes_instruction_boundary(0x8667, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8668:;
    /* $8668: 26 */ nes_instruction_boundary(0x8668, 5); { uint16_t a=0x00; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_866A:;
    /* $866A: 18 */ nes_instruction_boundary(0x866A, 2); g_cpu.C = 0;
label_866B:;
    /* $866B: 7D */ nes_instruction_boundary(0x866B, 4); { uint8_t m=nes_read((0x6611 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_866E:;
    /* $866E: 9D */ nes_instruction_boundary(0x866E, 5); nes_write((0x6611 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8671:;
    /* $8671: A5 */ nes_instruction_boundary(0x8671, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8673:;
    /* $8673: 7D */ nes_instruction_boundary(0x8673, 4); { uint8_t m=nes_read((0x660E + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8676:;
    /* $8676: 9D */ nes_instruction_boundary(0x8676, 5); nes_write((0x660E + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8679:;
    /* $8679: A0 */ nes_instruction_boundary(0x8679, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_867B:;
    /* $867B: BD */ nes_instruction_boundary(0x867B, 4); g_cpu.A = nes_read((0x661D + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_867E:;
    /* $867E: 10 */ nes_instruction_boundary(0x867E, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_8681; }
label_8680:;
    /* $8680: 88 */ nes_instruction_boundary(0x8680, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8681:;
    /* $8681: 84 */ nes_instruction_boundary(0x8681, 3); nes_write(0x00, g_cpu.Y);
label_8683:;
    /* $8683: 0A */ nes_instruction_boundary(0x8683, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8684:;
    /* $8684: 26 */ nes_instruction_boundary(0x8684, 5); { uint16_t a=0x00; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8686:;
    /* $8686: 0A */ nes_instruction_boundary(0x8686, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8687:;
    /* $8687: 26 */ nes_instruction_boundary(0x8687, 5); { uint16_t a=0x00; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8689:;
    /* $8689: 18 */ nes_instruction_boundary(0x8689, 2); g_cpu.C = 0;
label_868A:;
    /* $868A: 7D */ nes_instruction_boundary(0x868A, 4); { uint8_t m=nes_read((0x661A + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_868D:;
    /* $868D: 9D */ nes_instruction_boundary(0x868D, 5); nes_write((0x661A + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8690:;
    /* $8690: A5 */ nes_instruction_boundary(0x8690, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8692:;
    /* $8692: 7D */ nes_instruction_boundary(0x8692, 4); { uint8_t m=nes_read((0x6617 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8695:;
    /* $8695: 9D */ nes_instruction_boundary(0x8695, 5); nes_write((0x6617 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8698:;
    /* $8698: CA */ nes_instruction_boundary(0x8698, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_8699:;
    /* $8699: 10 */ nes_instruction_boundary(0x8699, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x061D), 28); return; }
label_869B:;
    /* $869B: 60 */ nes_instruction_boundary(0x869B, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A611_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A611_b28");
#endif
label_A611:;
    /* $A611: A8 */ nes_instruction_boundary(0xA611, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A612:;
    /* $A612: B9 */ nes_instruction_boundary(0xA612, 4); g_cpu.A = nes_read((0x864B + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A615:;
    /* $A615: 85 */ nes_instruction_boundary(0xA615, 3); nes_write(0x00, g_cpu.A);
label_A617:;
    /* $A617: B9 */ nes_instruction_boundary(0xA617, 4); g_cpu.A = nes_read((0x8665 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A61A:;
    /* $A61A: 85 */ nes_instruction_boundary(0xA61A, 3); nes_write(0x01, g_cpu.A);
label_A61C:;
    /* $A61C: B9 */ nes_instruction_boundary(0xA61C, 4); g_cpu.A = nes_read((0x867F + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A61F:;
    /* $A61F: 85 */ nes_instruction_boundary(0xA61F, 3); nes_write(0x02, g_cpu.A);
label_A621:;
    /* $A621: 8A */ nes_instruction_boundary(0xA621, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_A622:;
    /* $A622: F0 */ nes_instruction_boundary(0xA622, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A62D; }
label_A624:;
    /* $A624: 06 */ nes_instruction_boundary(0xA624, 5); { uint16_t a=0x00; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A626:;
    /* $A626: 26 */ nes_instruction_boundary(0xA626, 5); { uint16_t a=0x01; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A628:;
    /* $A628: 26 */ nes_instruction_boundary(0xA628, 5); { uint16_t a=0x02; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A62A:;
    /* $A62A: CA */ nes_instruction_boundary(0xA62A, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_A62B:;
    /* $A62B: D0 */ nes_instruction_boundary(0xA62B, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xA624, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A624;
    }
label_A62D:;
    /* $A62D: AD */ nes_instruction_boundary(0xA62D, 4); g_cpu.A = nes_read(0x0593); FLAG_NZ(g_cpu.A);
label_A630:;
    /* $A630: 18 */ nes_instruction_boundary(0xA630, 2); g_cpu.C = 0;
label_A631:;
    /* $A631: 65 */ nes_instruction_boundary(0xA631, 3); { uint8_t m=nes_read(0x00); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A633:;
    /* $A633: 8D */ nes_instruction_boundary(0xA633, 4); nes_write(0x0593, g_cpu.A);
label_A636:;
    /* $A636: AD */ nes_instruction_boundary(0xA636, 4); g_cpu.A = nes_read(0x0594); FLAG_NZ(g_cpu.A);
label_A639:;
    /* $A639: 65 */ nes_instruction_boundary(0xA639, 3); { uint8_t m=nes_read(0x01); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A63B:;
    /* $A63B: 8D */ nes_instruction_boundary(0xA63B, 4); nes_write(0x0594, g_cpu.A);
label_A63E:;
    /* $A63E: AD */ nes_instruction_boundary(0xA63E, 4); g_cpu.A = nes_read(0x0595); FLAG_NZ(g_cpu.A);
label_A641:;
    /* $A641: 65 */ nes_instruction_boundary(0xA641, 3); { uint8_t m=nes_read(0x02); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A643:;
    /* $A643: 8D */ nes_instruction_boundary(0xA643, 4); nes_write(0x0595, g_cpu.A);
label_A646:;
    /* $A646: 60 */ nes_instruction_boundary(0xA646, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A54C_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A54C_b28");
#endif
label_A54C:;
    /* $A54C: A9 */ nes_instruction_boundary(0xA54C, 2); g_cpu.A = 0x14; FLAG_NZ(g_cpu.A);
label_A54E:;
    /* $A54E: 8D */ nes_instruction_boundary(0xA54E, 4); nes_write(0x6031, g_cpu.A);
label_A551:;
    /* $A551: A9 */ nes_instruction_boundary(0xA551, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_A553:;
    /* $A553: A0 */ nes_instruction_boundary(0xA553, 2); g_cpu.Y = 0xA7; FLAG_NZ(g_cpu.Y);
label_A555:;
    /* $A555: 20 */ nes_instruction_boundary(0xA555, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0557); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E302(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA555, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A558:;
    /* $A558: A6 */ nes_instruction_boundary(0xA558, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A55A:;
    /* $A55A: 4C */ nes_instruction_boundary(0xA55A, 3); nes_cpu_instruction_boundary(0xD655, 2); call_by_address_tail(0xD655, -1); return;
}

void func_A390_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A390_b28");
#endif
label_A390:;
    /* $A390: 20 */ nes_instruction_boundary(0xA390, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0392); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x86B0, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA390, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A393:;
    /* $A393: 20 */ nes_instruction_boundary(0xA393, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0395); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x870F, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA393, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A396:;
    /* $A396: 20 */ nes_instruction_boundary(0xA396, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0398); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x85D4, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA396, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A399:;
    /* $A399: AD */ nes_instruction_boundary(0xA399, 4); g_cpu.A = nes_read(0x0508); FLAG_NZ(g_cpu.A);
label_A39C:;
    /* $A39C: 20 */ nes_instruction_boundary(0xA39C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x039E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x85BA, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA39C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A39F:;
    /* $A39F: 90 */ nes_instruction_boundary(0xA39F, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A3A4; }
label_A3A1:;
    /* $A3A1: 4C */ nes_instruction_boundary(0xA3A1, 3); nes_cpu_instruction_boundary(0x8561, 2); call_by_address_tail(0x8561, 28); return;
label_A3A4:;
    /* $A3A4: 4C */ nes_instruction_boundary(0xA3A4, 3); nes_cpu_instruction_boundary(0x8565, 2); call_by_address_tail(0x8565, 28); return;
}

void func_A26B_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A26B_b28");
#endif
label_A26B:;
    /* $A26B: 0D */ nes_instruction_boundary(0xA26B, 4); g_cpu.A |= nes_read(0x8AA8); FLAG_NZ(g_cpu.A);
label_A26E:;
    /* $A26E: 49 */ nes_instruction_boundary(0xA26E, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_A270:;
    /* $A270: 69 */ nes_instruction_boundary(0xA270, 2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_A272:;
    /* $A272: AA */ nes_instruction_boundary(0xA272, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A273:;
    /* $A273: 98 */ nes_instruction_boundary(0xA273, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A274:;
    /* $A274: 49 */ nes_instruction_boundary(0xA274, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_A276:;
    /* $A276: 69 */ nes_instruction_boundary(0xA276, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_A278:;
    /* $A278: 38 */ nes_instruction_boundary(0xA278, 2); g_cpu.C = 1;
label_A279:;
    /* $A279: D0 */ nes_instruction_boundary(0xA279, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A29E; }
label_A27B:;
    /* $A27B: 8A */ nes_instruction_boundary(0xA27B, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_A27C:;
    /* $A27C: ED */ nes_instruction_boundary(0xA27C, 4); { uint8_t m=nes_read(0x0507); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A27F:;
    /* $A27F: 90 */ nes_instruction_boundary(0xA27F, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A286; }
label_A281:;
    /* $A281: ED */ nes_instruction_boundary(0xA281, 4); { uint8_t m=nes_read(0x050F); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A284:;
    /* $A284: B0 */ nes_instruction_boundary(0xA284, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A29E; }
label_A286:;
    /* $A286: A6 */ nes_instruction_boundary(0xA286, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A288:;
    /* $A288: BD */ nes_instruction_boundary(0xA288, 4); g_cpu.A = nes_read((0x6128 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A28B:;
    /* $A28B: C9 */ nes_instruction_boundary(0xA28B, 2); { int r=g_cpu.A-0x10; g_cpu.C=(g_cpu.A>=0x10)?1:0; FLAG_NZ(r&0xFF); }
label_A28D:;
    /* $A28D: F0 */ nes_instruction_boundary(0xA28D, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A29E; }
label_A28F:;
    /* $A28F: C9 */ nes_instruction_boundary(0xA28F, 2); { int r=g_cpu.A-0x39; g_cpu.C=(g_cpu.A>=0x39)?1:0; FLAG_NZ(r&0xFF); }
label_A291:;
    /* $A291: F0 */ nes_instruction_boundary(0xA291, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A29E; }
label_A293:;
    /* $A293: C9 */ nes_instruction_boundary(0xA293, 2); { int r=g_cpu.A-0x05; g_cpu.C=(g_cpu.A>=0x05)?1:0; FLAG_NZ(r&0xFF); }
label_A295:;
    /* $A295: D0 */ nes_instruction_boundary(0xA295, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A2A0; }
label_A297:;
    /* $A297: AD */ nes_instruction_boundary(0xA297, 4); g_cpu.A = nes_read(0x0501); FLAG_NZ(g_cpu.A);
label_A29A:;
    /* $A29A: C9 */ nes_instruction_boundary(0xA29A, 2); { int r=g_cpu.A-0x00; g_cpu.C=(g_cpu.A>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_A29C:;
    /* $A29C: F0 */ nes_instruction_boundary(0xA29C, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A2A0; }
label_A29E:;
    /* $A29E: 18 */ nes_instruction_boundary(0xA29E, 2); g_cpu.C = 0;
label_A29F:;
    /* $A29F: 60 */ nes_instruction_boundary(0xA29F, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A2A0:;
    /* $A2A0: AE */ nes_instruction_boundary(0xA2A0, 4); g_cpu.X = nes_read(0x0501); FLAG_NZ(g_cpu.X);
label_A2A3:;
    /* $A2A3: BD */ nes_instruction_boundary(0xA2A3, 4); g_cpu.A = nes_read((0x82B0 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A2A6:;
    /* $A2A6: 85 */ nes_instruction_boundary(0xA2A6, 3); nes_write(0x16, g_cpu.A);
label_A2A8:;
    /* $A2A8: BD */ nes_instruction_boundary(0xA2A8, 4); g_cpu.A = nes_read((0x82B8 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A2AB:;
    /* $A2AB: 85 */ nes_instruction_boundary(0xA2AB, 3); nes_write(0x17, g_cpu.A);
label_A2AD:;
    /* $A2AD: 6C */ nes_instruction_boundary(0xA2AD, 5); { uint16_t _jt = nes_read16zp(0x16); nes_cpu_instruction_boundary(_jt, 2); call_by_address_tail(_jt, -1); return; }
}

void func_A26A_b28_body(int _entry) {
    switch (_entry) {
        case 1: goto label_A288;
        case 2: goto label_A279;
        case 3: goto label_A291;
        case 4: goto label_A2A3;
        case 5: goto label_A274;
    }
label_A26A:;
    /* $A26A: B0 */ nes_instruction_boundary(0xA26A, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A279; }
label_A26C:;
    /* $A26C: A8 */ nes_instruction_boundary(0xA26C, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A26D:;
    /* $A26D: 8A */ nes_instruction_boundary(0xA26D, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_A26E:;
    /* $A26E: 49 */ nes_instruction_boundary(0xA26E, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_A270:;
    /* $A270: 69 */ nes_instruction_boundary(0xA270, 2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_A272:;
    /* $A272: AA */ nes_instruction_boundary(0xA272, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A273:;
    /* $A273: 98 */ nes_instruction_boundary(0xA273, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A274:;
    /* $A274: 49 */ nes_instruction_boundary(0xA274, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_A276:;
    /* $A276: 69 */ nes_instruction_boundary(0xA276, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_A278:;
    /* $A278: 38 */ nes_instruction_boundary(0xA278, 2); g_cpu.C = 1;
label_A279:;
    /* $A279: D0 */ nes_instruction_boundary(0xA279, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A29E; }
label_A27B:;
    /* $A27B: 8A */ nes_instruction_boundary(0xA27B, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_A27C:;
    /* $A27C: ED */ nes_instruction_boundary(0xA27C, 4); { uint8_t m=nes_read(0x0507); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A27F:;
    /* $A27F: 90 */ nes_instruction_boundary(0xA27F, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A286; }
label_A281:;
    /* $A281: ED */ nes_instruction_boundary(0xA281, 4); { uint8_t m=nes_read(0x050F); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A284:;
    /* $A284: B0 */ nes_instruction_boundary(0xA284, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A29E; }
label_A286:;
    /* $A286: A6 */ nes_instruction_boundary(0xA286, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A288:;
    /* $A288: BD */ nes_instruction_boundary(0xA288, 4); g_cpu.A = nes_read((0x6128 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A28B:;
    /* $A28B: C9 */ nes_instruction_boundary(0xA28B, 2); { int r=g_cpu.A-0x10; g_cpu.C=(g_cpu.A>=0x10)?1:0; FLAG_NZ(r&0xFF); }
label_A28D:;
    /* $A28D: F0 */ nes_instruction_boundary(0xA28D, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A29E; }
label_A28F:;
    /* $A28F: C9 */ nes_instruction_boundary(0xA28F, 2); { int r=g_cpu.A-0x39; g_cpu.C=(g_cpu.A>=0x39)?1:0; FLAG_NZ(r&0xFF); }
label_A291:;
    /* $A291: F0 */ nes_instruction_boundary(0xA291, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A29E; }
label_A293:;
    /* $A293: C9 */ nes_instruction_boundary(0xA293, 2); { int r=g_cpu.A-0x05; g_cpu.C=(g_cpu.A>=0x05)?1:0; FLAG_NZ(r&0xFF); }
label_A295:;
    /* $A295: D0 */ nes_instruction_boundary(0xA295, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A2A0; }
label_A297:;
    /* $A297: AD */ nes_instruction_boundary(0xA297, 4); g_cpu.A = nes_read(0x0501); FLAG_NZ(g_cpu.A);
label_A29A:;
    /* $A29A: C9 */ nes_instruction_boundary(0xA29A, 2); { int r=g_cpu.A-0x00; g_cpu.C=(g_cpu.A>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_A29C:;
    /* $A29C: F0 */ nes_instruction_boundary(0xA29C, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A2A0; }
label_A29E:;
    /* $A29E: 18 */ nes_instruction_boundary(0xA29E, 2); g_cpu.C = 0;
label_A29F:;
    /* $A29F: 60 */ nes_instruction_boundary(0xA29F, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A2A0:;
    /* $A2A0: AE */ nes_instruction_boundary(0xA2A0, 4); g_cpu.X = nes_read(0x0501); FLAG_NZ(g_cpu.X);
label_A2A3:;
    /* $A2A3: BD */ nes_instruction_boundary(0xA2A3, 4); g_cpu.A = nes_read((0x82B0 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A2A6:;
    /* $A2A6: 85 */ nes_instruction_boundary(0xA2A6, 3); nes_write(0x16, g_cpu.A);
label_A2A8:;
    /* $A2A8: BD */ nes_instruction_boundary(0xA2A8, 4); g_cpu.A = nes_read((0x82B8 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A2AB:;
    /* $A2AB: 85 */ nes_instruction_boundary(0xA2AB, 3); nes_write(0x17, g_cpu.A);
label_A2AD:;
    /* $A2AD: 6C */ nes_instruction_boundary(0xA2AD, 5); { uint16_t _jt = nes_read16zp(0x16); nes_cpu_instruction_boundary(_jt, 2); call_by_address_tail(_jt, -1); return; }
}

void func_A26A_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A26A_b28");
#endif
    func_A26A_b28_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A288_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A288_b28");
#endif
    func_A26A_b28_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A279_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A279_b28");
#endif
    func_A26A_b28_body(2);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A291_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A291_b28");
#endif
    func_A26A_b28_body(3);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A2A3_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A2A3_b28");
#endif
    func_A26A_b28_body(4);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A274_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A274_b28");
#endif
    func_A26A_b28_body(5);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A88A_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A88A_b28");
#endif
label_A88A:;
    /* $A88A: 05 */ nes_instruction_boundary(0xA88A, 3); g_cpu.A |= nes_read(0x03); FLAG_NZ(g_cpu.A);
label_A88C:;
    /* $A88C: 01 */ nes_instruction_boundary(0xA88C, 6); g_cpu.A |= nes_read(nes_read16zp((0x05 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A88E:;
    /* $A88E: 00 */ nes_instruction_boundary(0xA88E, 7); nes_brk_executed(0xA88E); return;
}

void func_A385_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A385_b28");
#endif
label_A385:;
    /* $A385: 20 */ nes_instruction_boundary(0xA385, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0387); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x85BA, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA385, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A388:;
    /* $A388: 90 */ nes_instruction_boundary(0xA388, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A38D; }
label_A38A:;
    /* $A38A: 4C */ nes_instruction_boundary(0xA38A, 3); nes_cpu_instruction_boundary(0x8561, 2); call_by_address_tail(0x8561, 28); return;
label_A38D:;
    /* $A38D: 4C */ nes_instruction_boundary(0xA38D, 3); nes_cpu_instruction_boundary(0x857C, 2); call_by_address_tail(0x857C, 28); return;
}

void func_A5B9_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A5B9_b28");
#endif
label_A5B9:;
    /* $A5B9: 60 */ nes_instruction_boundary(0xA5B9, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A303_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A303_b28");
#endif
label_A303:;
    /* $A303: BC */ nes_instruction_boundary(0xA303, 4); g_cpu.Y = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A306:;
    /* $A306: BD */ nes_instruction_boundary(0xA306, 4); g_cpu.A = nes_read((0x6212 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A309:;
    /* $A309: 4C */ nes_instruction_boundary(0xA309, 3); nes_cpu_instruction_boundary(0x832C, 2); call_by_address_tail(0x832C, 28); return;
}

void func_8CCA_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8CCA_b28");
#endif
label_8CCA:;
    /* $8CCA: AE */ nes_instruction_boundary(0x8CCA, 4); g_cpu.X = nes_read(0x055E); FLAG_NZ(g_cpu.X);
label_8CCD:;
    /* $8CCD: AD */ nes_instruction_boundary(0x8CCD, 4); g_cpu.A = nes_read(0x055F); FLAG_NZ(g_cpu.A);
label_8CD0:;
    /* $8CD0: D0 */ nes_instruction_boundary(0x8CD0, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_8CD8; }
label_8CD2:;
    /* $8CD2: BC */ nes_instruction_boundary(0x8CD2, 4); g_cpu.Y = nes_read((0x8618 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8CD5:;
    /* $8CD5: 4C */ nes_instruction_boundary(0x8CD5, 3); nes_cpu_instruction_boundary(0xACDB, 2); call_by_address_tail(0xACDB, 28); return;
label_8CD8:;
    /* $8CD8: BC */ nes_instruction_boundary(0x8CD8, 4); g_cpu.Y = nes_read((0x8718 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8CDB:;
    /* $8CDB: B9 */ nes_instruction_boundary(0x8CDB, 4); g_cpu.A = nes_read((0x9C5F + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8CDE:;
    /* $8CDE: 8D */ nes_instruction_boundary(0x8CDE, 4); nes_write(0x056D, g_cpu.A);
label_8CE1:;
    /* $8CE1: B9 */ nes_instruction_boundary(0x8CE1, 4); g_cpu.A = nes_read((0x8A4F + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8CE4:;
    /* $8CE4: 85 */ nes_instruction_boundary(0x8CE4, 3); nes_write(0x16, g_cpu.A);
label_8CE6:;
    /* $8CE6: B9 */ nes_instruction_boundary(0x8CE6, 4); g_cpu.A = nes_read((0x8A1E + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8CE9:;
    /* $8CE9: 85 */ nes_instruction_boundary(0x8CE9, 3); nes_write(0x17, g_cpu.A);
label_8CEB:;
    /* $8CEB: A9 */ nes_instruction_boundary(0x8CEB, 2); g_cpu.A = 0xEE; FLAG_NZ(g_cpu.A);
label_8CED:;
    /* $8CED: 85 */ nes_instruction_boundary(0x8CED, 3); nes_write(0x18, g_cpu.A);
label_8CEF:;
    /* $8CEF: A9 */ nes_instruction_boundary(0x8CEF, 2); g_cpu.A = 0x67; FLAG_NZ(g_cpu.A);
label_8CF1:;
    /* $8CF1: 85 */ nes_instruction_boundary(0x8CF1, 3); nes_write(0x19, g_cpu.A);
label_8CF3:;
    /* $8CF3: 20 */ nes_instruction_boundary(0x8CF3, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0CF5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F7F6(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8CF3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8CF6:;
    /* $8CF6: A9 */ nes_instruction_boundary(0x8CF6, 2); g_cpu.A = 0xEE; FLAG_NZ(g_cpu.A);
label_8CF8:;
    /* $8CF8: 85 */ nes_instruction_boundary(0x8CF8, 3); nes_write(0x18, g_cpu.A);
label_8CFA:;
    /* $8CFA: A9 */ nes_instruction_boundary(0x8CFA, 2); g_cpu.A = 0x67; FLAG_NZ(g_cpu.A);
label_8CFC:;
    /* $8CFC: 85 */ nes_instruction_boundary(0x8CFC, 3); nes_write(0x19, g_cpu.A);
label_8CFE:;
    /* $8CFE: A0 */ nes_instruction_boundary(0x8CFE, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8D00:;
    /* $8D00: A2 */ nes_instruction_boundary(0x8D00, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_8D02:;
    /* $8D02: B1 */ nes_instruction_boundary(0x8D02, 5); g_cpu.A = nes_read((nes_read16zp(0x18) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D04:;
    /* $8D04: 9D */ nes_instruction_boundary(0x8D04, 5); nes_write((0x7A00 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D07:;
    /* $8D07: C8 */ nes_instruction_boundary(0x8D07, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8D08:;
    /* $8D08: B1 */ nes_instruction_boundary(0x8D08, 5); g_cpu.A = nes_read((nes_read16zp(0x18) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D0A:;
    /* $8D0A: 9D */ nes_instruction_boundary(0x8D0A, 5); nes_write((0x7B00 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D0D:;
    /* $8D0D: C8 */ nes_instruction_boundary(0x8D0D, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8D0E:;
    /* $8D0E: B1 */ nes_instruction_boundary(0x8D0E, 5); g_cpu.A = nes_read((nes_read16zp(0x18) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D10:;
    /* $8D10: 9D */ nes_instruction_boundary(0x8D10, 5); nes_write((0x7C00 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D13:;
    /* $8D13: C8 */ nes_instruction_boundary(0x8D13, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8D14:;
    /* $8D14: B1 */ nes_instruction_boundary(0x8D14, 5); g_cpu.A = nes_read((nes_read16zp(0x18) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D16:;
    /* $8D16: 9D */ nes_instruction_boundary(0x8D16, 5); nes_write((0x7D00 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D19:;
    /* $8D19: C8 */ nes_instruction_boundary(0x8D19, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8D1A:;
    /* $8D1A: D0 */ nes_instruction_boundary(0x8D1A, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_8D1E; }
label_8D1C:;
    /* $8D1C: E6 */ nes_instruction_boundary(0x8D1C, 5); { uint16_t a=0x19; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8D1E:;
    /* $8D1E: E8 */ nes_instruction_boundary(0x8D1E, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8D1F:;
    /* $8D1F: D0 */ nes_instruction_boundary(0x8D1F, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0x8D02, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8D02;
    }
label_8D21:;
    /* $8D21: BD */ nes_instruction_boundary(0x8D21, 4); g_cpu.A = nes_read((0x6C2E + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D24:;
    /* $8D24: 9D */ nes_instruction_boundary(0x8D24, 5); nes_write((0x7F00 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D27:;
    /* $8D27: E8 */ nes_instruction_boundary(0x8D27, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8D28:;
    /* $8D28: D0 */ nes_instruction_boundary(0x8D28, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0x8D21, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8D21;
    }
label_8D2A:;
    /* $8D2A: A0 */ nes_instruction_boundary(0x8D2A, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8D2C:;
    /* $8D2C: B9 */ nes_instruction_boundary(0x8D2C, 4); g_cpu.A = nes_read((0x6BEE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D2F:;
    /* $8D2F: 4A */ nes_instruction_boundary(0x8D2F, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D30:;
    /* $8D30: 4A */ nes_instruction_boundary(0x8D30, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D31:;
    /* $8D31: 4A */ nes_instruction_boundary(0x8D31, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D32:;
    /* $8D32: 4A */ nes_instruction_boundary(0x8D32, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D33:;
    /* $8D33: 4A */ nes_instruction_boundary(0x8D33, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D34:;
    /* $8D34: 4A */ nes_instruction_boundary(0x8D34, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D35:;
    /* $8D35: 9D */ nes_instruction_boundary(0x8D35, 5); nes_write((0x7E00 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D38:;
    /* $8D38: E8 */ nes_instruction_boundary(0x8D38, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8D39:;
    /* $8D39: B9 */ nes_instruction_boundary(0x8D39, 4); g_cpu.A = nes_read((0x6BEE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D3C:;
    /* $8D3C: 4A */ nes_instruction_boundary(0x8D3C, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D3D:;
    /* $8D3D: 4A */ nes_instruction_boundary(0x8D3D, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D3E:;
    /* $8D3E: 4A */ nes_instruction_boundary(0x8D3E, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D3F:;
    /* $8D3F: 4A */ nes_instruction_boundary(0x8D3F, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D40:;
    /* $8D40: 29 */ nes_instruction_boundary(0x8D40, 2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A);
label_8D42:;
    /* $8D42: 9D */ nes_instruction_boundary(0x8D42, 5); nes_write((0x7E00 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D45:;
    /* $8D45: E8 */ nes_instruction_boundary(0x8D45, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8D46:;
    /* $8D46: B9 */ nes_instruction_boundary(0x8D46, 4); g_cpu.A = nes_read((0x6BEE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D49:;
    /* $8D49: 4A */ nes_instruction_boundary(0x8D49, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D4A:;
    /* $8D4A: 4A */ nes_instruction_boundary(0x8D4A, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D4B:;
    /* $8D4B: 29 */ nes_instruction_boundary(0x8D4B, 2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A);
label_8D4D:;
    /* $8D4D: 9D */ nes_instruction_boundary(0x8D4D, 5); nes_write((0x7E00 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D50:;
    /* $8D50: E8 */ nes_instruction_boundary(0x8D50, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8D51:;
    /* $8D51: B9 */ nes_instruction_boundary(0x8D51, 4); g_cpu.A = nes_read((0x6BEE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D54:;
    /* $8D54: 29 */ nes_instruction_boundary(0x8D54, 2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A);
label_8D56:;
    /* $8D56: 9D */ nes_instruction_boundary(0x8D56, 5); nes_write((0x7E00 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D59:;
    /* $8D59: C8 */ nes_instruction_boundary(0x8D59, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8D5A:;
    /* $8D5A: E8 */ nes_instruction_boundary(0x8D5A, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8D5B:;
    /* $8D5B: D0 */ nes_instruction_boundary(0x8D5B, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0x8D2C, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8D2C;
    }
label_8D5D:;
    /* $8D5D: 60 */ nes_instruction_boundary(0x8D5D, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A071_b28_body(int _entry) {
    switch (_entry) {
        case 1: goto label_A082;
        case 2: goto label_A086;
        case 3: goto label_A0D3;
        case 4: goto label_A0C8;
    }
label_A071:;
    /* $A071: AE */ nes_instruction_boundary(0xA071, 4); g_cpu.X = nes_read(0x0514); FLAG_NZ(g_cpu.X);
label_A074:;
    /* $A074: AD */ nes_instruction_boundary(0xA074, 4); g_cpu.A = nes_read(0x0510); FLAG_NZ(g_cpu.A);
label_A077:;
    /* $A077: 38 */ nes_instruction_boundary(0xA077, 2); g_cpu.C = 1;
label_A078:;
    /* $A078: FD */ nes_instruction_boundary(0xA078, 4); { uint8_t m=nes_read((0x6074 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A07B:;
    /* $A07B: A8 */ nes_instruction_boundary(0xA07B, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A07C:;
    /* $A07C: AD */ nes_instruction_boundary(0xA07C, 4); g_cpu.A = nes_read(0x0511); FLAG_NZ(g_cpu.A);
label_A07F:;
    /* $A07F: FD */ nes_instruction_boundary(0xA07F, 4); { uint8_t m=nes_read((0x6086 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A082:;
    /* $A082: B0 */ nes_instruction_boundary(0xA082, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A091; }
label_A084:;
    /* $A084: 48 */ nes_instruction_boundary(0xA084, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A085:;
    /* $A085: 98 */ nes_instruction_boundary(0xA085, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A086:;
    /* $A086: 49 */ nes_instruction_boundary(0xA086, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_A088:;
    /* $A088: 69 */ nes_instruction_boundary(0xA088, 2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_A08A:;
    /* $A08A: A8 */ nes_instruction_boundary(0xA08A, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A08B:;
    /* $A08B: 68 */ nes_instruction_boundary(0xA08B, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A08C:;
    /* $A08C: 49 */ nes_instruction_boundary(0xA08C, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_A08E:;
    /* $A08E: 69 */ nes_instruction_boundary(0xA08E, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_A090:;
    /* $A090: 38 */ nes_instruction_boundary(0xA090, 2); g_cpu.C = 1;
label_A091:;
    /* $A091: D0 */ nes_instruction_boundary(0xA091, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A0D3; }
label_A093:;
    /* $A093: 98 */ nes_instruction_boundary(0xA093, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A094:;
    /* $A094: E9 */ nes_instruction_boundary(0xA094, 2); { uint8_t m=0x07; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A096:;
    /* $A096: 90 */ nes_instruction_boundary(0xA096, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A09D; }
label_A098:;
    /* $A098: ED */ nes_instruction_boundary(0xA098, 4); { uint8_t m=nes_read(0x050E); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A09B:;
    /* $A09B: B0 */ nes_instruction_boundary(0xA09B, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A0D3; }
label_A09D:;
    /* $A09D: AD */ nes_instruction_boundary(0xA09D, 4); g_cpu.A = nes_read(0x0512); FLAG_NZ(g_cpu.A);
label_A0A0:;
    /* $A0A0: 38 */ nes_instruction_boundary(0xA0A0, 2); g_cpu.C = 1;
label_A0A1:;
    /* $A0A1: FD */ nes_instruction_boundary(0xA0A1, 4); { uint8_t m=nes_read((0x6098 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A0A4:;
    /* $A0A4: A8 */ nes_instruction_boundary(0xA0A4, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A0A5:;
    /* $A0A5: AD */ nes_instruction_boundary(0xA0A5, 4); g_cpu.A = nes_read(0x0513); FLAG_NZ(g_cpu.A);
label_A0A8:;
    /* $A0A8: FD */ nes_instruction_boundary(0xA0A8, 4); { uint8_t m=nes_read((0x60AA + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A0AB:;
    /* $A0AB: B0 */ nes_instruction_boundary(0xA0AB, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A0BA; }
label_A0AD:;
    /* $A0AD: 48 */ nes_instruction_boundary(0xA0AD, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A0AE:;
    /* $A0AE: 98 */ nes_instruction_boundary(0xA0AE, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A0AF:;
    /* $A0AF: 49 */ nes_instruction_boundary(0xA0AF, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_A0B1:;
    /* $A0B1: 69 */ nes_instruction_boundary(0xA0B1, 2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_A0B3:;
    /* $A0B3: A8 */ nes_instruction_boundary(0xA0B3, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A0B4:;
    /* $A0B4: 68 */ nes_instruction_boundary(0xA0B4, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A0B5:;
    /* $A0B5: 49 */ nes_instruction_boundary(0xA0B5, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_A0B7:;
    /* $A0B7: 69 */ nes_instruction_boundary(0xA0B7, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_A0B9:;
    /* $A0B9: 38 */ nes_instruction_boundary(0xA0B9, 2); g_cpu.C = 1;
label_A0BA:;
    /* $A0BA: D0 */ nes_instruction_boundary(0xA0BA, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A0D3; }
label_A0BC:;
    /* $A0BC: 98 */ nes_instruction_boundary(0xA0BC, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A0BD:;
    /* $A0BD: E9 */ nes_instruction_boundary(0xA0BD, 2); { uint8_t m=0x07; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A0BF:;
    /* $A0BF: 90 */ nes_instruction_boundary(0xA0BF, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A0C6; }
label_A0C1:;
    /* $A0C1: ED */ nes_instruction_boundary(0xA0C1, 4); { uint8_t m=nes_read(0x050F); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A0C4:;
    /* $A0C4: B0 */ nes_instruction_boundary(0xA0C4, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A0D3; }
label_A0C6:;
    /* $A0C6: A0 */ nes_instruction_boundary(0xA0C6, 2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_A0C8:;
    /* $A0C8: B1 */ nes_instruction_boundary(0xA0C8, 5); g_cpu.A = nes_read((nes_read16zp(0x27) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A0CA:;
    /* $A0CA: 29 */ nes_instruction_boundary(0xA0CA, 2); g_cpu.A &= 0x20; FLAG_NZ(g_cpu.A);
label_A0CC:;
    /* $A0CC: D0 */ nes_instruction_boundary(0xA0CC, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A0D3; }
label_A0CE:;
    /* $A0CE: BD */ nes_instruction_boundary(0xA0CE, 4); g_cpu.A = nes_read((0x61CA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A0D1:;
    /* $A0D1: D0 */ nes_instruction_boundary(0xA0D1, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A0D5; }
label_A0D3:;
    /* $A0D3: 18 */ nes_instruction_boundary(0xA0D3, 2); g_cpu.C = 0;
label_A0D4:;
    /* $A0D4: 60 */ nes_instruction_boundary(0xA0D4, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A0D5:;
    /* $A0D5: A0 */ nes_instruction_boundary(0xA0D5, 2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_A0D7:;
    /* $A0D7: B1 */ nes_instruction_boundary(0xA0D7, 5); g_cpu.A = nes_read((nes_read16zp(0x27) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A0D9:;
    /* $A0D9: 29 */ nes_instruction_boundary(0xA0D9, 2); g_cpu.A &= 0x10; FLAG_NZ(g_cpu.A);
label_A0DB:;
    /* $A0DB: D0 */ nes_instruction_boundary(0xA0DB, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A0E0; }
label_A0DD:;
    /* $A0DD: 20 */ nes_instruction_boundary(0xA0DD, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x00DF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8221, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA0DD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A0E0:;
    /* $A0E0: BD */ nes_instruction_boundary(0xA0E0, 4); g_cpu.A = nes_read((0x6200 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A0E3:;
    /* $A0E3: C9 */ nes_instruction_boundary(0xA0E3, 2); { int r=g_cpu.A-0x05; g_cpu.C=(g_cpu.A>=0x05)?1:0; FLAG_NZ(r&0xFF); }
label_A0E5:;
    /* $A0E5: D0 */ nes_instruction_boundary(0xA0E5, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A0EF; }
label_A0E7:;
    /* $A0E7: A0 */ nes_instruction_boundary(0xA0E7, 2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_A0E9:;
    /* $A0E9: B1 */ nes_instruction_boundary(0xA0E9, 5); g_cpu.A = nes_read((nes_read16zp(0x27) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A0EB:;
    /* $A0EB: 29 */ nes_instruction_boundary(0xA0EB, 2); g_cpu.A &= 0xC0; FLAG_NZ(g_cpu.A);
label_A0ED:;
    /* $A0ED: D0 */ nes_instruction_boundary(0xA0ED, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xA0D3, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A0D3;
    }
label_A0EF:;
    /* $A0EF: 20 */ nes_instruction_boundary(0xA0EF, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x00F1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x85EB, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA0EF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A0F2:;
    /* $A0F2: AE */ nes_instruction_boundary(0xA0F2, 4); g_cpu.X = nes_read(0x0514); FLAG_NZ(g_cpu.X);
label_A0F5:;
    /* $A0F5: BD */ nes_instruction_boundary(0xA0F5, 4); g_cpu.A = nes_read((0x61CA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A0F8:;
    /* $A0F8: 20 */ nes_instruction_boundary(0xA0F8, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x00FA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x85BA, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA0F8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A0FB:;
    /* $A0FB: 90 */ nes_instruction_boundary(0xA0FB, 2); if (!g_cpu.C) { maybe_trigger_vblank(2); goto label_A100; }
label_A0FD:;
    /* $A0FD: 4C */ nes_instruction_boundary(0xA0FD, 3); nes_cpu_instruction_boundary(0x8561, 2); call_by_address_tail(0x8561, 28); return;
label_A100:;
    /* $A100: 4C */ nes_instruction_boundary(0xA100, 3); nes_cpu_instruction_boundary(0x8565, 2); call_by_address_tail(0x8565, 28); return;
}

void func_A071_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A071_b28");
#endif
    func_A071_b28_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A082_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A082_b28");
#endif
    func_A071_b28_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A086_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A086_b28");
#endif
    func_A071_b28_body(2);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A0D3_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A0D3_b28");
#endif
    func_A071_b28_body(3);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A0C8_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A0C8_b28");
#endif
    func_A071_b28_body(4);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A2C0_b28_body(int _entry) {
    switch (_entry) {
        case 1: goto label_A309;
        case 2: goto label_A324;
        case 3: goto label_A323;
        case 4: goto label_A2E0;
        case 5: goto label_A320;
        case 6: goto label_A319;
    }
label_A2C0:;
    /* $A2C0: 2C */ nes_instruction_boundary(0xA2C0, 4); { uint8_t m=nes_read(0x05E9); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_A2C3:;
    /* $A2C3: 50 */ nes_instruction_boundary(0xA2C3, 2); if (!g_cpu.V) { maybe_trigger_vblank(1); goto label_A2C7; }
label_A2C5:;
    /* $A2C5: 18 */ nes_instruction_boundary(0xA2C5, 2); g_cpu.C = 0;
label_A2C6:;
    /* $A2C6: 60 */ nes_instruction_boundary(0xA2C6, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A2C7:;
    /* $A2C7: A0 */ nes_instruction_boundary(0xA2C7, 2); g_cpu.Y = 0x07; FLAG_NZ(g_cpu.Y);
label_A2C9:;
    /* $A2C9: B1 */ nes_instruction_boundary(0xA2C9, 5); g_cpu.A = nes_read((nes_read16zp(0x27) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A2CB:;
    /* $A2CB: 10 */ nes_instruction_boundary(0xA2CB, 2); if (!g_cpu.N) { maybe_trigger_vblank(2); goto label_A339; }
label_A2CD:;
    /* $A2CD: EE */ nes_instruction_boundary(0xA2CD, 6); { uint16_t a=0x05E5; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A2D0:;
    /* $A2D0: A6 */ nes_instruction_boundary(0xA2D0, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A2D2:;
    /* $A2D2: A9 */ nes_instruction_boundary(0xA2D2, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A2D4:;
    /* $A2D4: 9D */ nes_instruction_boundary(0xA2D4, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A2D7:;
    /* $A2D7: 9D */ nes_instruction_boundary(0xA2D7, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A2DA:;
    /* $A2DA: 9D */ nes_instruction_boundary(0xA2DA, 5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A2DD:;
    /* $A2DD: 9D */ nes_instruction_boundary(0xA2DD, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A2E0:;
    /* $A2E0: AD */ nes_instruction_boundary(0xA2E0, 4); g_cpu.A = nes_read(0x05E9); FLAG_NZ(g_cpu.A);
label_A2E3:;
    /* $A2E3: 09 */ nes_instruction_boundary(0xA2E3, 2); g_cpu.A |= 0x80; FLAG_NZ(g_cpu.A);
label_A2E5:;
    /* $A2E5: 8D */ nes_instruction_boundary(0xA2E5, 4); nes_write(0x05E9, g_cpu.A);
label_A2E8:;
    /* $A2E8: BD */ nes_instruction_boundary(0xA2E8, 4); g_cpu.A = nes_read((0x6128 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A2EB:;
    /* $A2EB: C9 */ nes_instruction_boundary(0xA2EB, 2); { int r=g_cpu.A-0x05; g_cpu.C=(g_cpu.A>=0x05)?1:0; FLAG_NZ(r&0xFF); }
label_A2ED:;
    /* $A2ED: D0 */ nes_instruction_boundary(0xA2ED, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); goto label_A30C; }
label_A2EF:;
    /* $A2EF: BC */ nes_instruction_boundary(0xA2EF, 4); g_cpu.Y = nes_read((0x61EE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A2F2:;
    /* $A2F2: C0 */ nes_instruction_boundary(0xA2F2, 2); { int r=g_cpu.Y-0x04; g_cpu.C=(g_cpu.Y>=0x04)?1:0; FLAG_NZ(r&0xFF); }
label_A2F4:;
    /* $A2F4: D0 */ nes_instruction_boundary(0xA2F4, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); goto label_A30C; }
label_A2F6:;
    /* $A2F6: AD */ nes_instruction_boundary(0xA2F6, 4); g_cpu.A = nes_read(0x05E9); FLAG_NZ(g_cpu.A);
label_A2F9:;
    /* $A2F9: 09 */ nes_instruction_boundary(0xA2F9, 2); g_cpu.A |= 0x01; FLAG_NZ(g_cpu.A);
label_A2FB:;
    /* $A2FB: 8D */ nes_instruction_boundary(0xA2FB, 4); nes_write(0x05E9, g_cpu.A);
label_A2FE:;
    /* $A2FE: A9 */ nes_instruction_boundary(0xA2FE, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_A300:;
    /* $A300: 8D */ nes_instruction_boundary(0xA300, 4); nes_write(0x05E7, g_cpu.A);
label_A303:;
    /* $A303: BC */ nes_instruction_boundary(0xA303, 4); g_cpu.Y = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A306:;
    /* $A306: BD */ nes_instruction_boundary(0xA306, 4); g_cpu.A = nes_read((0x6212 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A309:;
    /* $A309: 4C */ nes_instruction_boundary(0xA309, 3); nes_cpu_instruction_boundary(0x832C, 2); call_by_address_tail(0x832C, 28); return;
label_A30C:;
    /* $A30C: C9 */ nes_instruction_boundary(0xA30C, 2); { int r=g_cpu.A-0x0A; g_cpu.C=(g_cpu.A>=0x0A)?1:0; FLAG_NZ(r&0xFF); }
label_A30E:;
    /* $A30E: D0 */ nes_instruction_boundary(0xA30E, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A315; }
label_A310:;
    /* $A310: BD */ nes_instruction_boundary(0xA310, 4); g_cpu.A = nes_read((0x6212 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A313:;
    /* $A313: B0 */ nes_instruction_boundary(0xA313, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A319; }
label_A315:;
    /* $A315: A0 */ nes_instruction_boundary(0xA315, 2); g_cpu.Y = 0x03; FLAG_NZ(g_cpu.Y);
label_A317:;
    /* $A317: B1 */ nes_instruction_boundary(0xA317, 5); g_cpu.A = nes_read((nes_read16zp(0x27) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A319:;
    /* $A319: A8 */ nes_instruction_boundary(0xA319, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A31A:;
    /* $A31A: AD */ nes_instruction_boundary(0xA31A, 4); g_cpu.A = nes_read(0x05E9); FLAG_NZ(g_cpu.A);
label_A31D:;
    /* $A31D: 4A */ nes_instruction_boundary(0xA31D, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_A31E:;
    /* $A31E: B0 */ nes_instruction_boundary(0xA31E, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A332; }
label_A320:;
    /* $A320: 98 */ nes_instruction_boundary(0xA320, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A321:;
    /* $A321: 30 */ nes_instruction_boundary(0xA321, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_A332; }
label_A323:;
    /* $A323: 48 */ nes_instruction_boundary(0xA323, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A324:;
    /* $A324: EE */ nes_instruction_boundary(0xA324, 6); { uint16_t a=0x05E7; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A327:;
    /* $A327: B9 */ nes_instruction_boundary(0xA327, 4); g_cpu.A = nes_read((0xE3CB + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A32A:;
    /* $A32A: A8 */ nes_instruction_boundary(0xA32A, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A32B:;
    /* $A32B: 68 */ nes_instruction_boundary(0xA32B, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A32C:;
    /* $A32C: 8D */ nes_instruction_boundary(0xA32C, 4); nes_write(0x05E2, g_cpu.A);
label_A32F:;
    /* $A32F: 8C */ nes_instruction_boundary(0xA32F, 4); nes_write(0x05E8, g_cpu.Y);
label_A332:;
    /* $A332: A0 */ nes_instruction_boundary(0xA332, 2); g_cpu.Y = 0x05; FLAG_NZ(g_cpu.Y);
label_A334:;
    /* $A334: B1 */ nes_instruction_boundary(0xA334, 5); g_cpu.A = nes_read((nes_read16zp(0x27) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A336:;
    /* $A336: 9D */ nes_instruction_boundary(0xA336, 5); nes_write((0x61CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A339:;
    /* $A339: 4C */ nes_instruction_boundary(0xA339, 3); nes_cpu_instruction_boundary(0x8580, 2); call_by_address_tail(0x8580, 28); return;
}

void func_A2C0_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A2C0_b28");
#endif
    func_A2C0_b28_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A309_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A309_b28");
#endif
    func_A2C0_b28_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A324_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A324_b28");
#endif
    func_A2C0_b28_body(2);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A323_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A323_b28");
#endif
    func_A2C0_b28_body(3);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A2E0_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A2E0_b28");
#endif
    func_A2C0_b28_body(4);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A320_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A320_b28");
#endif
    func_A2C0_b28_body(5);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A319_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A319_b28");
#endif
    func_A2C0_b28_body(6);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A37C_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A37C_b28");
#endif
label_A37C:;
    /* $A37C: 20 */ nes_instruction_boundary(0xA37C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x037E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x86B0, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA37C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A37F:;
    /* $A37F: 20 */ nes_instruction_boundary(0xA37F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0381); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x85D4, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA37F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A382:;
    /* $A382: AD */ nes_instruction_boundary(0xA382, 4); g_cpu.A = nes_read(0x0508); FLAG_NZ(g_cpu.A);
label_A385:;
    /* $A385: 20 */ nes_instruction_boundary(0xA385, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0387); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x85BA, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA385, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A388:;
    /* $A388: 90 */ nes_instruction_boundary(0xA388, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A38D; }
label_A38A:;
    /* $A38A: 4C */ nes_instruction_boundary(0xA38A, 3); nes_cpu_instruction_boundary(0x8561, 2); call_by_address_tail(0x8561, 28); return;
label_A38D:;
    /* $A38D: 4C */ nes_instruction_boundary(0xA38D, 3); nes_cpu_instruction_boundary(0x857C, 2); call_by_address_tail(0x857C, 28); return;
}

void func_91A1_b28_body(int _entry) {
    switch (_entry) {
        case 1: goto label_91A6;
    }
label_91A1:;
    /* $91A1: 20 */ nes_instruction_boundary(0x91A1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x11A3); g_rts_target = 0; g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC0BE, 28)) g_cpu.S += 2;
if (g_cpu.S == (uint8_t)(_cbs - 2) && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); }
if (g_cpu.S == _cbs && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); return; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x91A1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_91A4:;
    /* $91A4: E6 */ nes_instruction_boundary(0x91A4, 5); { uint16_t a=0xB2; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_91A6:;
    /* $91A6: AC */ nes_instruction_boundary(0x91A6, 4); g_cpu.Y = nes_read(0x05E3); FLAG_NZ(g_cpu.Y);
label_91A9:;
    /* $91A9: C8 */ nes_instruction_boundary(0x91A9, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_91AA:;
    /* $91AA: B9 */ nes_instruction_boundary(0x91AA, 4); g_cpu.A = nes_read((0xB45C + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_91AD:;
    /* $91AD: BE */ nes_instruction_boundary(0x91AD, 4); g_cpu.X = nes_read((0xB477 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_91B0:;
    /* $91B0: 20 */ nes_instruction_boundary(0x91B0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x11B2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBF12, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x91B0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_91B3:;
    /* $91B3: 20 */ nes_instruction_boundary(0x91B3, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x11B5); g_rts_target = 0; g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC0BE, 28)) g_cpu.S += 2;
if (g_cpu.S == (uint8_t)(_cbs - 2) && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); }
if (g_cpu.S == _cbs && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); return; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x91B3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_91B6:;
    /* $91B6: EA */ nes_instruction_boundary(0x91B6, 2); /* NOP */
label_91B7:;
    /* $91B7: B1 */ nes_instruction_boundary(0x91B7, 5); g_cpu.A = nes_read((nes_read16zp(0x20) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_91B9:;
    /* $91B9: BE */ nes_instruction_boundary(0x91B9, 4); g_cpu.X = nes_read((0xF1C0 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_91BC:;
    /* $91BC: B1 */ nes_instruction_boundary(0x91BC, 5); g_cpu.A = nes_read((nes_read16zp(0x20) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_91BE:;
    /* $91BE: F1 */ nes_instruction_boundary(0x91BE, 5); { uint8_t m=nes_read((nes_read16zp(0xB0) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_91C0:;
    /* $91C0: BD */ nes_instruction_boundary(0x91C0, 4); g_cpu.A = nes_read((0xB1C8 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_91C3:;
    /* $91C3: 8D */ nes_instruction_boundary(0x91C3, 4); nes_write(0x0180, g_cpu.A);
label_91C6:;
    /* $91C6: 8A */ nes_instruction_boundary(0x91C6, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_91C7:;
    /* $91C7: 60 */ nes_instruction_boundary(0x91C7, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_91A1_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_91A1_b28");
#endif
    func_91A1_b28_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_91A6_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_91A6_b28");
#endif
    func_91A1_b28_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_91B8_b28_body(int _entry) {
    switch (_entry) {
        case 1: goto label_91BD;
    }
label_91B8:;
    /* $91B8: 20 */ nes_instruction_boundary(0x91B8, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x11BA); g_rts_target = 0; g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC0BE, 28)) g_cpu.S += 2;
if (g_cpu.S == (uint8_t)(_cbs - 2) && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); }
if (g_cpu.S == _cbs && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); return; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x91B8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_91BB:;
    /* $91BB: F1 */ nes_instruction_boundary(0x91BB, 5); { uint8_t m=nes_read((nes_read16zp(0xB1) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_91BD:;
    /* $91BD: 20 */ nes_instruction_boundary(0x91BD, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x11BF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB0F1, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x91BD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_91C0:;
    /* $91C0: BD */ nes_instruction_boundary(0x91C0, 4); g_cpu.A = nes_read((0xB1C8 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_91C3:;
    /* $91C3: 8D */ nes_instruction_boundary(0x91C3, 4); nes_write(0x0180, g_cpu.A);
label_91C6:;
    /* $91C6: 8A */ nes_instruction_boundary(0x91C6, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_91C7:;
    /* $91C7: 60 */ nes_instruction_boundary(0x91C7, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_91B8_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_91B8_b28");
#endif
    func_91B8_b28_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_91BD_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_91BD_b28");
#endif
    func_91B8_b28_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A103_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A103_b28");
#endif
label_A103:;
    /* $A103: AE */ nes_instruction_boundary(0xA103, 4); g_cpu.X = nes_read(0x0514); FLAG_NZ(g_cpu.X);
label_A106:;
    /* $A106: AD */ nes_instruction_boundary(0xA106, 4); g_cpu.A = nes_read(0x0510); FLAG_NZ(g_cpu.A);
label_A109:;
    /* $A109: 38 */ nes_instruction_boundary(0xA109, 2); g_cpu.C = 1;
label_A10A:;
    /* $A10A: FD */ nes_instruction_boundary(0xA10A, 4); { uint8_t m=nes_read((0x6074 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A10D:;
    /* $A10D: A8 */ nes_instruction_boundary(0xA10D, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A10E:;
    /* $A10E: AD */ nes_instruction_boundary(0xA10E, 4); g_cpu.A = nes_read(0x0511); FLAG_NZ(g_cpu.A);
label_A111:;
    /* $A111: FD */ nes_instruction_boundary(0xA111, 4); { uint8_t m=nes_read((0x6086 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A114:;
    /* $A114: B0 */ nes_instruction_boundary(0xA114, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A123; }
label_A116:;
    /* $A116: 48 */ nes_instruction_boundary(0xA116, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A117:;
    /* $A117: 98 */ nes_instruction_boundary(0xA117, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A118:;
    /* $A118: 49 */ nes_instruction_boundary(0xA118, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_A11A:;
    /* $A11A: 69 */ nes_instruction_boundary(0xA11A, 2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_A11C:;
    /* $A11C: A8 */ nes_instruction_boundary(0xA11C, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A11D:;
    /* $A11D: 68 */ nes_instruction_boundary(0xA11D, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A11E:;
    /* $A11E: 49 */ nes_instruction_boundary(0xA11E, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_A120:;
    /* $A120: 69 */ nes_instruction_boundary(0xA120, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_A122:;
    /* $A122: 38 */ nes_instruction_boundary(0xA122, 2); g_cpu.C = 1;
label_A123:;
    /* $A123: D0 */ nes_instruction_boundary(0xA123, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A165; }
label_A125:;
    /* $A125: 98 */ nes_instruction_boundary(0xA125, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A126:;
    /* $A126: E9 */ nes_instruction_boundary(0xA126, 2); { uint8_t m=0x02; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A128:;
    /* $A128: 90 */ nes_instruction_boundary(0xA128, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A12F; }
label_A12A:;
    /* $A12A: ED */ nes_instruction_boundary(0xA12A, 4); { uint8_t m=nes_read(0x050E); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A12D:;
    /* $A12D: B0 */ nes_instruction_boundary(0xA12D, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A165; }
label_A12F:;
    /* $A12F: AD */ nes_instruction_boundary(0xA12F, 4); g_cpu.A = nes_read(0x0512); FLAG_NZ(g_cpu.A);
label_A132:;
    /* $A132: 38 */ nes_instruction_boundary(0xA132, 2); g_cpu.C = 1;
label_A133:;
    /* $A133: FD */ nes_instruction_boundary(0xA133, 4); { uint8_t m=nes_read((0x6098 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A136:;
    /* $A136: A8 */ nes_instruction_boundary(0xA136, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A137:;
    /* $A137: AD */ nes_instruction_boundary(0xA137, 4); g_cpu.A = nes_read(0x0513); FLAG_NZ(g_cpu.A);
label_A13A:;
    /* $A13A: FD */ nes_instruction_boundary(0xA13A, 4); { uint8_t m=nes_read((0x60AA + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A13D:;
    /* $A13D: B0 */ nes_instruction_boundary(0xA13D, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A14C; }
label_A13F:;
    /* $A13F: 48 */ nes_instruction_boundary(0xA13F, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A140:;
    /* $A140: 98 */ nes_instruction_boundary(0xA140, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A141:;
    /* $A141: 49 */ nes_instruction_boundary(0xA141, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_A143:;
    /* $A143: 69 */ nes_instruction_boundary(0xA143, 2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_A145:;
    /* $A145: A8 */ nes_instruction_boundary(0xA145, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A146:;
    /* $A146: 68 */ nes_instruction_boundary(0xA146, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A147:;
    /* $A147: 49 */ nes_instruction_boundary(0xA147, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_A149:;
    /* $A149: 69 */ nes_instruction_boundary(0xA149, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_A14B:;
    /* $A14B: 38 */ nes_instruction_boundary(0xA14B, 2); g_cpu.C = 1;
label_A14C:;
    /* $A14C: D0 */ nes_instruction_boundary(0xA14C, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A165; }
label_A14E:;
    /* $A14E: 98 */ nes_instruction_boundary(0xA14E, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A14F:;
    /* $A14F: E9 */ nes_instruction_boundary(0xA14F, 2); { uint8_t m=0x02; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A151:;
    /* $A151: 90 */ nes_instruction_boundary(0xA151, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A158; }
label_A153:;
    /* $A153: ED */ nes_instruction_boundary(0xA153, 4); { uint8_t m=nes_read(0x050F); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A156:;
    /* $A156: B0 */ nes_instruction_boundary(0xA156, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A165; }
label_A158:;
    /* $A158: A0 */ nes_instruction_boundary(0xA158, 2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_A15A:;
    /* $A15A: B1 */ nes_instruction_boundary(0xA15A, 5); g_cpu.A = nes_read((nes_read16zp(0x27) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A15C:;
    /* $A15C: 29 */ nes_instruction_boundary(0xA15C, 2); g_cpu.A &= 0x20; FLAG_NZ(g_cpu.A);
label_A15E:;
    /* $A15E: D0 */ nes_instruction_boundary(0xA15E, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A165; }
label_A160:;
    /* $A160: BD */ nes_instruction_boundary(0xA160, 4); g_cpu.A = nes_read((0x61CA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A163:;
    /* $A163: D0 */ nes_instruction_boundary(0xA163, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A167; }
label_A165:;
    /* $A165: 18 */ nes_instruction_boundary(0xA165, 2); g_cpu.C = 0;
label_A166:;
    /* $A166: 60 */ nes_instruction_boundary(0xA166, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A167:;
    /* $A167: 48 */ nes_instruction_boundary(0xA167, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A168:;
    /* $A168: 20 */ nes_instruction_boundary(0xA168, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x016A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8221, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA168, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A16B:;
    /* $A16B: 20 */ nes_instruction_boundary(0xA16B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x016D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x85EB, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA16B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A16E:;
    /* $A16E: 68 */ nes_instruction_boundary(0xA16E, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A16F:;
    /* $A16F: 20 */ nes_instruction_boundary(0xA16F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0171); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x85BA, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA16F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A172:;
    /* $A172: 90 */ nes_instruction_boundary(0xA172, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A177; }
label_A174:;
    /* $A174: 4C */ nes_instruction_boundary(0xA174, 3); nes_cpu_instruction_boundary(0x8561, 2); call_by_address_tail(0x8561, 28); return;
label_A177:;
    /* $A177: 4C */ nes_instruction_boundary(0xA177, 3); nes_cpu_instruction_boundary(0x8565, 2); call_by_address_tail(0x8565, 28); return;
}

void func_A17A_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A17A_b28");
#endif
label_A17A:;
    /* $A17A: AE */ nes_instruction_boundary(0xA17A, 4); g_cpu.X = nes_read(0x0514); FLAG_NZ(g_cpu.X);
label_A17D:;
    /* $A17D: AD */ nes_instruction_boundary(0xA17D, 4); g_cpu.A = nes_read(0x0510); FLAG_NZ(g_cpu.A);
label_A180:;
    /* $A180: 38 */ nes_instruction_boundary(0xA180, 2); g_cpu.C = 1;
label_A181:;
    /* $A181: FD */ nes_instruction_boundary(0xA181, 4); { uint8_t m=nes_read((0x6074 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A184:;
    /* $A184: A8 */ nes_instruction_boundary(0xA184, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A185:;
    /* $A185: AD */ nes_instruction_boundary(0xA185, 4); g_cpu.A = nes_read(0x0511); FLAG_NZ(g_cpu.A);
label_A188:;
    /* $A188: FD */ nes_instruction_boundary(0xA188, 4); { uint8_t m=nes_read((0x6086 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A18B:;
    /* $A18B: B0 */ nes_instruction_boundary(0xA18B, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A19A; }
label_A18D:;
    /* $A18D: 48 */ nes_instruction_boundary(0xA18D, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A18E:;
    /* $A18E: 98 */ nes_instruction_boundary(0xA18E, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A18F:;
    /* $A18F: 49 */ nes_instruction_boundary(0xA18F, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_A191:;
    /* $A191: 69 */ nes_instruction_boundary(0xA191, 2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_A193:;
    /* $A193: A8 */ nes_instruction_boundary(0xA193, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A194:;
    /* $A194: 68 */ nes_instruction_boundary(0xA194, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A195:;
    /* $A195: 49 */ nes_instruction_boundary(0xA195, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_A197:;
    /* $A197: 69 */ nes_instruction_boundary(0xA197, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_A199:;
    /* $A199: 38 */ nes_instruction_boundary(0xA199, 2); g_cpu.C = 1;
label_A19A:;
    /* $A19A: D0 */ nes_instruction_boundary(0xA19A, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A1DC; }
label_A19C:;
    /* $A19C: 98 */ nes_instruction_boundary(0xA19C, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A19D:;
    /* $A19D: E9 */ nes_instruction_boundary(0xA19D, 2); { uint8_t m=0x07; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A19F:;
    /* $A19F: 90 */ nes_instruction_boundary(0xA19F, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A1A6; }
label_A1A1:;
    /* $A1A1: ED */ nes_instruction_boundary(0xA1A1, 4); { uint8_t m=nes_read(0x050E); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A1A4:;
    /* $A1A4: B0 */ nes_instruction_boundary(0xA1A4, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A1DC; }
label_A1A6:;
    /* $A1A6: AD */ nes_instruction_boundary(0xA1A6, 4); g_cpu.A = nes_read(0x0512); FLAG_NZ(g_cpu.A);
label_A1A9:;
    /* $A1A9: 38 */ nes_instruction_boundary(0xA1A9, 2); g_cpu.C = 1;
label_A1AA:;
    /* $A1AA: FD */ nes_instruction_boundary(0xA1AA, 4); { uint8_t m=nes_read((0x6098 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A1AD:;
    /* $A1AD: A8 */ nes_instruction_boundary(0xA1AD, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A1AE:;
    /* $A1AE: AD */ nes_instruction_boundary(0xA1AE, 4); g_cpu.A = nes_read(0x0513); FLAG_NZ(g_cpu.A);
label_A1B1:;
    /* $A1B1: FD */ nes_instruction_boundary(0xA1B1, 4); { uint8_t m=nes_read((0x60AA + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A1B4:;
    /* $A1B4: B0 */ nes_instruction_boundary(0xA1B4, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A1C3; }
label_A1B6:;
    /* $A1B6: 48 */ nes_instruction_boundary(0xA1B6, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A1B7:;
    /* $A1B7: 98 */ nes_instruction_boundary(0xA1B7, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A1B8:;
    /* $A1B8: 49 */ nes_instruction_boundary(0xA1B8, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_A1BA:;
    /* $A1BA: 69 */ nes_instruction_boundary(0xA1BA, 2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_A1BC:;
    /* $A1BC: A8 */ nes_instruction_boundary(0xA1BC, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A1BD:;
    /* $A1BD: 68 */ nes_instruction_boundary(0xA1BD, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A1BE:;
    /* $A1BE: 49 */ nes_instruction_boundary(0xA1BE, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_A1C0:;
    /* $A1C0: 69 */ nes_instruction_boundary(0xA1C0, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_A1C2:;
    /* $A1C2: 38 */ nes_instruction_boundary(0xA1C2, 2); g_cpu.C = 1;
label_A1C3:;
    /* $A1C3: D0 */ nes_instruction_boundary(0xA1C3, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A1DC; }
label_A1C5:;
    /* $A1C5: 98 */ nes_instruction_boundary(0xA1C5, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A1C6:;
    /* $A1C6: E9 */ nes_instruction_boundary(0xA1C6, 2); { uint8_t m=0x07; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A1C8:;
    /* $A1C8: 90 */ nes_instruction_boundary(0xA1C8, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A1CF; }
label_A1CA:;
    /* $A1CA: ED */ nes_instruction_boundary(0xA1CA, 4); { uint8_t m=nes_read(0x050F); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A1CD:;
    /* $A1CD: B0 */ nes_instruction_boundary(0xA1CD, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A1DC; }
label_A1CF:;
    /* $A1CF: A0 */ nes_instruction_boundary(0xA1CF, 2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_A1D1:;
    /* $A1D1: B1 */ nes_instruction_boundary(0xA1D1, 5); g_cpu.A = nes_read((nes_read16zp(0x27) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A1D3:;
    /* $A1D3: 29 */ nes_instruction_boundary(0xA1D3, 2); g_cpu.A &= 0x20; FLAG_NZ(g_cpu.A);
label_A1D5:;
    /* $A1D5: D0 */ nes_instruction_boundary(0xA1D5, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A1DC; }
label_A1D7:;
    /* $A1D7: BD */ nes_instruction_boundary(0xA1D7, 4); g_cpu.A = nes_read((0x61CA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A1DA:;
    /* $A1DA: D0 */ nes_instruction_boundary(0xA1DA, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A1DE; }
label_A1DC:;
    /* $A1DC: 18 */ nes_instruction_boundary(0xA1DC, 2); g_cpu.C = 0;
label_A1DD:;
    /* $A1DD: 60 */ nes_instruction_boundary(0xA1DD, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A1DE:;
    /* $A1DE: 48 */ nes_instruction_boundary(0xA1DE, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A1DF:;
    /* $A1DF: 20 */ nes_instruction_boundary(0xA1DF, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01E1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x85EB, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1DF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1E2:;
    /* $A1E2: 68 */ nes_instruction_boundary(0xA1E2, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A1E3:;
    /* $A1E3: 20 */ nes_instruction_boundary(0xA1E3, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01E5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x85BA, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1E3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1E6:;
    /* $A1E6: 90 */ nes_instruction_boundary(0xA1E6, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A1EB; }
label_A1E8:;
    /* $A1E8: 4C */ nes_instruction_boundary(0xA1E8, 3); nes_cpu_instruction_boundary(0x8561, 2); call_by_address_tail(0x8561, 28); return;
label_A1EB:;
    /* $A1EB: 4C */ nes_instruction_boundary(0xA1EB, 3); nes_cpu_instruction_boundary(0x8565, 2); call_by_address_tail(0x8565, 28); return;
}

void func_A35D_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A35D_b28");
#endif
label_A35D:;
    /* $A35D: 20 */ nes_instruction_boundary(0xA35D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x035F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x86B0, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA35D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A360:;
    /* $A360: 20 */ nes_instruction_boundary(0xA360, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0362); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x870F, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA360, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A363:;
    /* $A363: 20 */ nes_instruction_boundary(0xA363, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0365); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x85D4, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA363, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A366:;
    /* $A366: A0 */ nes_instruction_boundary(0xA366, 2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_A368:;
    /* $A368: B1 */ nes_instruction_boundary(0xA368, 5); g_cpu.A = nes_read((nes_read16zp(0x27) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A36A:;
    /* $A36A: 29 */ nes_instruction_boundary(0xA36A, 2); g_cpu.A &= 0xC0; FLAG_NZ(g_cpu.A);
label_A36C:;
    /* $A36C: D0 */ nes_instruction_boundary(0xA36C, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A376; }
label_A36E:;
    /* $A36E: AD */ nes_instruction_boundary(0xA36E, 4); g_cpu.A = nes_read(0x0508); FLAG_NZ(g_cpu.A);
label_A371:;
    /* $A371: 20 */ nes_instruction_boundary(0xA371, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0373); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x85BA, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA371, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A374:;
    /* $A374: 90 */ nes_instruction_boundary(0xA374, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A379; }
label_A376:;
    /* $A376: 4C */ nes_instruction_boundary(0xA376, 3); nes_cpu_instruction_boundary(0x8578, 2); call_by_address_tail(0x8578, 28); return;
label_A379:;
    /* $A379: 4C */ nes_instruction_boundary(0xA379, 3); nes_cpu_instruction_boundary(0x8565, 2); call_by_address_tail(0x8565, 28); return;
}

void func_A21C_b28_body(int _entry) {
    switch (_entry) {
        case 1: goto label_A221;
    }
label_A21C:;
    /* $A21C: AE */ nes_instruction_boundary(0xA21C, 4); g_cpu.X = nes_read(0x0514); FLAG_NZ(g_cpu.X);
label_A21F:;
    /* $A21F: 10 */ nes_instruction_boundary(0xA21F, 2); if (!g_cpu.N) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x01FF), 28); return; }
label_A221:;
    /* $A221: A9 */ nes_instruction_boundary(0xA221, 2); g_cpu.A = 0x16; FLAG_NZ(g_cpu.A);
label_A223:;
    /* $A223: 8D */ nes_instruction_boundary(0xA223, 4); nes_write(0x6031, g_cpu.A);
label_A226:;
    /* $A226: A9 */ nes_instruction_boundary(0xA226, 2); g_cpu.A = 0x81; FLAG_NZ(g_cpu.A);
label_A228:;
    /* $A228: A0 */ nes_instruction_boundary(0xA228, 2); g_cpu.Y = 0xB3; FLAG_NZ(g_cpu.Y);
label_A22A:;
    /* $A22A: 4C */ nes_instruction_boundary(0xA22A, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
}

void func_A21C_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A21C_b28");
#endif
    func_A21C_b28_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A221_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A221_b28");
#endif
    func_A21C_b28_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A33C_b28_body(int _entry) {
    switch (_entry) {
        case 1: goto label_A350;
    }
label_A33C:;
    /* $A33C: AD */ nes_instruction_boundary(0xA33C, 4); g_cpu.A = nes_read(0x05E6); FLAG_NZ(g_cpu.A);
label_A33F:;
    /* $A33F: D0 */ nes_instruction_boundary(0xA33F, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A35B; }
label_A341:;
    /* $A341: AD */ nes_instruction_boundary(0xA341, 4); g_cpu.A = nes_read(0x05E5); FLAG_NZ(g_cpu.A);
label_A344:;
    /* $A344: D0 */ nes_instruction_boundary(0xA344, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A35B; }
label_A346:;
    /* $A346: A0 */ nes_instruction_boundary(0xA346, 2); g_cpu.Y = 0x16; FLAG_NZ(g_cpu.Y);
label_A348:;
    /* $A348: B1 */ nes_instruction_boundary(0xA348, 5); g_cpu.A = nes_read((nes_read16zp(0x27) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A34A:;
    /* $A34A: 10 */ nes_instruction_boundary(0xA34A, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_A358; }
label_A34C:;
    /* $A34C: A0 */ nes_instruction_boundary(0xA34C, 2); g_cpu.Y = 0x05; FLAG_NZ(g_cpu.Y);
label_A34E:;
    /* $A34E: B1 */ nes_instruction_boundary(0xA34E, 5); g_cpu.A = nes_read((nes_read16zp(0x27) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A350:;
    /* $A350: A6 */ nes_instruction_boundary(0xA350, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A352:;
    /* $A352: 9D */ nes_instruction_boundary(0xA352, 5); nes_write((0x61CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A355:;
    /* $A355: EE */ nes_instruction_boundary(0xA355, 6); { uint16_t a=0x05E5; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A358:;
    /* $A358: 4C */ nes_instruction_boundary(0xA358, 3); nes_cpu_instruction_boundary(0x855D, 2); call_by_address_tail(0x855D, 28); return;
label_A35B:;
    /* $A35B: 18 */ nes_instruction_boundary(0xA35B, 2); g_cpu.C = 0;
label_A35C:;
    /* $A35C: 60 */ nes_instruction_boundary(0xA35C, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A33C_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A33C_b28");
#endif
    func_A33C_b28_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A350_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A350_b28");
#endif
    func_A33C_b28_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8CDB_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8CDB_b28");
#endif
label_8CDB:;
    /* $8CDB: B9 */ nes_instruction_boundary(0x8CDB, 4); g_cpu.A = nes_read((0x9C5F + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8CDE:;
    /* $8CDE: 8D */ nes_instruction_boundary(0x8CDE, 4); nes_write(0x056D, g_cpu.A);
label_8CE1:;
    /* $8CE1: B9 */ nes_instruction_boundary(0x8CE1, 4); g_cpu.A = nes_read((0x8A4F + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8CE4:;
    /* $8CE4: 85 */ nes_instruction_boundary(0x8CE4, 3); nes_write(0x16, g_cpu.A);
label_8CE6:;
    /* $8CE6: B9 */ nes_instruction_boundary(0x8CE6, 4); g_cpu.A = nes_read((0x8A1E + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8CE9:;
    /* $8CE9: 85 */ nes_instruction_boundary(0x8CE9, 3); nes_write(0x17, g_cpu.A);
label_8CEB:;
    /* $8CEB: A9 */ nes_instruction_boundary(0x8CEB, 2); g_cpu.A = 0xEE; FLAG_NZ(g_cpu.A);
label_8CED:;
    /* $8CED: 85 */ nes_instruction_boundary(0x8CED, 3); nes_write(0x18, g_cpu.A);
label_8CEF:;
    /* $8CEF: A9 */ nes_instruction_boundary(0x8CEF, 2); g_cpu.A = 0x67; FLAG_NZ(g_cpu.A);
label_8CF1:;
    /* $8CF1: 85 */ nes_instruction_boundary(0x8CF1, 3); nes_write(0x19, g_cpu.A);
label_8CF3:;
    /* $8CF3: 20 */ nes_instruction_boundary(0x8CF3, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0CF5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F7F6(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8CF3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8CF6:;
    /* $8CF6: A9 */ nes_instruction_boundary(0x8CF6, 2); g_cpu.A = 0xEE; FLAG_NZ(g_cpu.A);
label_8CF8:;
    /* $8CF8: 85 */ nes_instruction_boundary(0x8CF8, 3); nes_write(0x18, g_cpu.A);
label_8CFA:;
    /* $8CFA: A9 */ nes_instruction_boundary(0x8CFA, 2); g_cpu.A = 0x67; FLAG_NZ(g_cpu.A);
label_8CFC:;
    /* $8CFC: 85 */ nes_instruction_boundary(0x8CFC, 3); nes_write(0x19, g_cpu.A);
label_8CFE:;
    /* $8CFE: A0 */ nes_instruction_boundary(0x8CFE, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8D00:;
    /* $8D00: A2 */ nes_instruction_boundary(0x8D00, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_8D02:;
    /* $8D02: B1 */ nes_instruction_boundary(0x8D02, 5); g_cpu.A = nes_read((nes_read16zp(0x18) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D04:;
    /* $8D04: 9D */ nes_instruction_boundary(0x8D04, 5); nes_write((0x7A00 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D07:;
    /* $8D07: C8 */ nes_instruction_boundary(0x8D07, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8D08:;
    /* $8D08: B1 */ nes_instruction_boundary(0x8D08, 5); g_cpu.A = nes_read((nes_read16zp(0x18) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D0A:;
    /* $8D0A: 9D */ nes_instruction_boundary(0x8D0A, 5); nes_write((0x7B00 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D0D:;
    /* $8D0D: C8 */ nes_instruction_boundary(0x8D0D, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8D0E:;
    /* $8D0E: B1 */ nes_instruction_boundary(0x8D0E, 5); g_cpu.A = nes_read((nes_read16zp(0x18) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D10:;
    /* $8D10: 9D */ nes_instruction_boundary(0x8D10, 5); nes_write((0x7C00 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D13:;
    /* $8D13: C8 */ nes_instruction_boundary(0x8D13, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8D14:;
    /* $8D14: B1 */ nes_instruction_boundary(0x8D14, 5); g_cpu.A = nes_read((nes_read16zp(0x18) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D16:;
    /* $8D16: 9D */ nes_instruction_boundary(0x8D16, 5); nes_write((0x7D00 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D19:;
    /* $8D19: C8 */ nes_instruction_boundary(0x8D19, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8D1A:;
    /* $8D1A: D0 */ nes_instruction_boundary(0x8D1A, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_8D1E; }
label_8D1C:;
    /* $8D1C: E6 */ nes_instruction_boundary(0x8D1C, 5); { uint16_t a=0x19; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8D1E:;
    /* $8D1E: E8 */ nes_instruction_boundary(0x8D1E, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8D1F:;
    /* $8D1F: D0 */ nes_instruction_boundary(0x8D1F, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0x8D02, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8D02;
    }
label_8D21:;
    /* $8D21: BD */ nes_instruction_boundary(0x8D21, 4); g_cpu.A = nes_read((0x6C2E + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D24:;
    /* $8D24: 9D */ nes_instruction_boundary(0x8D24, 5); nes_write((0x7F00 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D27:;
    /* $8D27: E8 */ nes_instruction_boundary(0x8D27, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8D28:;
    /* $8D28: D0 */ nes_instruction_boundary(0x8D28, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0x8D21, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8D21;
    }
label_8D2A:;
    /* $8D2A: A0 */ nes_instruction_boundary(0x8D2A, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8D2C:;
    /* $8D2C: B9 */ nes_instruction_boundary(0x8D2C, 4); g_cpu.A = nes_read((0x6BEE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D2F:;
    /* $8D2F: 4A */ nes_instruction_boundary(0x8D2F, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D30:;
    /* $8D30: 4A */ nes_instruction_boundary(0x8D30, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D31:;
    /* $8D31: 4A */ nes_instruction_boundary(0x8D31, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D32:;
    /* $8D32: 4A */ nes_instruction_boundary(0x8D32, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D33:;
    /* $8D33: 4A */ nes_instruction_boundary(0x8D33, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D34:;
    /* $8D34: 4A */ nes_instruction_boundary(0x8D34, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D35:;
    /* $8D35: 9D */ nes_instruction_boundary(0x8D35, 5); nes_write((0x7E00 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D38:;
    /* $8D38: E8 */ nes_instruction_boundary(0x8D38, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8D39:;
    /* $8D39: B9 */ nes_instruction_boundary(0x8D39, 4); g_cpu.A = nes_read((0x6BEE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D3C:;
    /* $8D3C: 4A */ nes_instruction_boundary(0x8D3C, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D3D:;
    /* $8D3D: 4A */ nes_instruction_boundary(0x8D3D, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D3E:;
    /* $8D3E: 4A */ nes_instruction_boundary(0x8D3E, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D3F:;
    /* $8D3F: 4A */ nes_instruction_boundary(0x8D3F, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D40:;
    /* $8D40: 29 */ nes_instruction_boundary(0x8D40, 2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A);
label_8D42:;
    /* $8D42: 9D */ nes_instruction_boundary(0x8D42, 5); nes_write((0x7E00 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D45:;
    /* $8D45: E8 */ nes_instruction_boundary(0x8D45, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8D46:;
    /* $8D46: B9 */ nes_instruction_boundary(0x8D46, 4); g_cpu.A = nes_read((0x6BEE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D49:;
    /* $8D49: 4A */ nes_instruction_boundary(0x8D49, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D4A:;
    /* $8D4A: 4A */ nes_instruction_boundary(0x8D4A, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D4B:;
    /* $8D4B: 29 */ nes_instruction_boundary(0x8D4B, 2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A);
label_8D4D:;
    /* $8D4D: 9D */ nes_instruction_boundary(0x8D4D, 5); nes_write((0x7E00 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D50:;
    /* $8D50: E8 */ nes_instruction_boundary(0x8D50, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8D51:;
    /* $8D51: B9 */ nes_instruction_boundary(0x8D51, 4); g_cpu.A = nes_read((0x6BEE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D54:;
    /* $8D54: 29 */ nes_instruction_boundary(0x8D54, 2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A);
label_8D56:;
    /* $8D56: 9D */ nes_instruction_boundary(0x8D56, 5); nes_write((0x7E00 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D59:;
    /* $8D59: C8 */ nes_instruction_boundary(0x8D59, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8D5A:;
    /* $8D5A: E8 */ nes_instruction_boundary(0x8D5A, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8D5B:;
    /* $8D5B: D0 */ nes_instruction_boundary(0x8D5B, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0x8D2C, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8D2C;
    }
label_8D5D:;
    /* $8D5D: 60 */ nes_instruction_boundary(0x8D5D, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A1FF_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A1FF_b28");
#endif
label_A1FF:;
    /* $A1FF: BD */ nes_instruction_boundary(0xA1FF, 4); g_cpu.A = nes_read((0x61CA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A202:;
    /* $A202: F0 */ nes_instruction_boundary(0xA202, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A21A; }
label_A204:;
    /* $A204: A8 */ nes_instruction_boundary(0xA204, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A205:;
    /* $A205: A6 */ nes_instruction_boundary(0xA205, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A207:;
    /* $A207: BD */ nes_instruction_boundary(0xA207, 4); g_cpu.A = nes_read((0x6128 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A20A:;
    /* $A20A: C9 */ nes_instruction_boundary(0xA20A, 2); { int r=g_cpu.A-0x6F; g_cpu.C=(g_cpu.A>=0x6F)?1:0; FLAG_NZ(r&0xFF); }
label_A20C:;
    /* $A20C: F0 */ nes_instruction_boundary(0xA20C, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A21A; }
label_A20E:;
    /* $A20E: 98 */ nes_instruction_boundary(0xA20E, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A20F:;
    /* $A20F: 20 */ nes_instruction_boundary(0xA20F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0211); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x85BA, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA20F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A212:;
    /* $A212: 90 */ nes_instruction_boundary(0xA212, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A217; }
label_A214:;
    /* $A214: 4C */ nes_instruction_boundary(0xA214, 3); nes_cpu_instruction_boundary(0x8561, 2); call_by_address_tail(0x8561, 28); return;
label_A217:;
    /* $A217: 4C */ nes_instruction_boundary(0xA217, 3); nes_cpu_instruction_boundary(0x8565, 2); call_by_address_tail(0x8565, 28); return;
label_A21A:;
    /* $A21A: 18 */ nes_instruction_boundary(0xA21A, 2); g_cpu.C = 0;
label_A21B:;
    /* $A21B: 60 */ nes_instruction_boundary(0xA21B, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

