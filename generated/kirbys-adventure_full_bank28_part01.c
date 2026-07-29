/* kirbys-adventure_full_bank28_part01.c — PRG bank 28 function bodies (sub-part 1).
 * STANDALONE translation unit — compiled independently (in
 * parallel with every other bank part/sub-part and the
 * umbrella kirbys-adventure_full.c). Do not compile as part of another TU or
 * edit directly; the source of truth is the recompiler's
 * code_generator.c. Renamed to drop the _partNN suffix if
 * this bank turned out to fit in a single sub-part. */

#include "kirbys-adventure_full_decls.h"

void func_A5EB_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A5EB_b28");
#endif
label_A5EB:;
    /* $A5EB: A6 */ nes_instruction_boundary(0xA5EB, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A5ED:;
    /* $A5ED: AC */ nes_instruction_boundary(0xA5ED, 4); g_cpu.Y = nes_read(0x0514); FLAG_NZ(g_cpu.Y);
label_A5F0:;
    /* $A5F0: BD */ nes_instruction_boundary(0xA5F0, 4); g_cpu.A = nes_read((0x6074 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A5F3:;
    /* $A5F3: 38 */ nes_instruction_boundary(0xA5F3, 2); g_cpu.C = 1;
label_A5F4:;
    /* $A5F4: F9 */ nes_instruction_boundary(0xA5F4, 4); { uint8_t m=nes_read((0x6074 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A5F7:;
    /* $A5F7: BD */ nes_instruction_boundary(0xA5F7, 4); g_cpu.A = nes_read((0x6086 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A5FA:;
    /* $A5FA: F9 */ nes_instruction_boundary(0xA5FA, 4); { uint8_t m=nes_read((0x6086 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A5FD:;
    /* $A5FD: 29 */ nes_instruction_boundary(0xA5FD, 2); g_cpu.A &= 0x80; FLAG_NZ(g_cpu.A);
label_A5FF:;
    /* $A5FF: 09 */ nes_instruction_boundary(0xA5FF, 2); g_cpu.A |= 0x40; FLAG_NZ(g_cpu.A);
label_A601:;
    /* $A601: 8D */ nes_instruction_boundary(0xA601, 4); nes_write(0x050D, g_cpu.A);
label_A604:;
    /* $A604: 60 */ nes_instruction_boundary(0xA604, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A578_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A578_b28");
#endif
label_A578:;
    /* $A578: A0 */ nes_instruction_boundary(0xA578, 2); g_cpu.Y = 0x0F; FLAG_NZ(g_cpu.Y);
label_A57A:;
    /* $A57A: D0 */ nes_instruction_boundary(0xA57A, 2); if (!g_cpu.Z) goto label_A582;
label_A57C:;
    /* $A57C: A0 */ nes_instruction_boundary(0xA57C, 2); g_cpu.Y = 0x12; FLAG_NZ(g_cpu.Y);
label_A57E:;
    /* $A57E: D0 */ nes_instruction_boundary(0xA57E, 2); if (!g_cpu.Z) goto label_A582;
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
    /* $A588: 30 */ nes_instruction_boundary(0xA588, 2); if (g_cpu.N) goto label_A5A3;
label_A58A:;
    /* $A58A: D0 */ nes_instruction_boundary(0xA58A, 2); if (!g_cpu.Z) goto label_A58E;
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

void func_A1FF_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A1FF_b28");
#endif
label_A1FF:;
    /* $A1FF: BD */ nes_instruction_boundary(0xA1FF, 4); g_cpu.A = nes_read((0x61CA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A202:;
    /* $A202: F0 */ nes_instruction_boundary(0xA202, 2); if (g_cpu.Z) goto label_A21A;
label_A204:;
    /* $A204: A8 */ nes_instruction_boundary(0xA204, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A205:;
    /* $A205: A6 */ nes_instruction_boundary(0xA205, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A207:;
    /* $A207: BD */ nes_instruction_boundary(0xA207, 4); g_cpu.A = nes_read((0x6128 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A20A:;
    /* $A20A: C9 */ nes_instruction_boundary(0xA20A, 2); { int r=g_cpu.A-0x6F; g_cpu.C=(g_cpu.A>=0x6F)?1:0; FLAG_NZ(r&0xFF); }
label_A20C:;
    /* $A20C: F0 */ nes_instruction_boundary(0xA20C, 2); if (g_cpu.Z) goto label_A21A;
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
    /* $A212: 90 */ nes_instruction_boundary(0xA212, 2); if (!g_cpu.C) goto label_A217;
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
