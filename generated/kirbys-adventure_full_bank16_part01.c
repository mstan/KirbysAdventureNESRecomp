/* kirbys-adventure_full_bank16_part01.c — PRG bank 16 function bodies (sub-part 1).
 * STANDALONE translation unit — compiled independently (in
 * parallel with every other bank part/sub-part and the
 * umbrella kirbys-adventure_full.c). Do not compile as part of another TU or
 * edit directly; the source of truth is the recompiler's
 * code_generator.c. Renamed to drop the _partNN suffix if
 * this bank turned out to fit in a single sub-part. */

#include "kirbys-adventure_full_decls.h"

void func_A597_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A597_b16");
#endif
label_A597:;
    /* $A597: 48 */ nes_instruction_boundary(0xA597, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A598:;
    /* $A598: B9 */ nes_instruction_boundary(0xA598, 4); g_cpu.A = nes_read((0x8629 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A59B:;
    /* $A59B: 85 */ nes_instruction_boundary(0xA59B, 3); nes_write(0x02, g_cpu.A);
label_A59D:;
    /* $A59D: B9 */ nes_instruction_boundary(0xA59D, 4); g_cpu.A = nes_read((0x864E + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A5A0:;
    /* $A5A0: 85 */ nes_instruction_boundary(0xA5A0, 3); nes_write(0x03, g_cpu.A);
label_A5A2:;
    /* $A5A2: B9 */ nes_instruction_boundary(0xA5A2, 4); g_cpu.A = nes_read((0x8673 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A5A5:;
    /* $A5A5: 85 */ nes_instruction_boundary(0xA5A5, 3); nes_write(0x00, g_cpu.A);
label_A5A7:;
    /* $A5A7: B9 */ nes_instruction_boundary(0xA5A7, 4); g_cpu.A = nes_read((0x8698 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A5AA:;
    /* $A5AA: 85 */ nes_instruction_boundary(0xA5AA, 3); nes_write(0x01, g_cpu.A);
label_A5AC:;
    /* $A5AC: 68 */ nes_instruction_boundary(0xA5AC, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A5AD:;
    /* $A5AD: F0 */ nes_instruction_boundary(0xA5AD, 2); if (g_cpu.Z) goto label_A5F2;
label_A5AF:;
    /* $A5AF: AD */ nes_instruction_boundary(0xA5AF, 4); g_cpu.A = nes_read(0x05BC); FLAG_NZ(g_cpu.A);
label_A5B2:;
    /* $A5B2: 30 */ nes_instruction_boundary(0xA5B2, 2); if (g_cpu.N) goto label_A5C7;
label_A5B4:;
    /* $A5B4: A5 */ nes_instruction_boundary(0xA5B4, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_A5B6:;
    /* $A5B6: 38 */ nes_instruction_boundary(0xA5B6, 2); g_cpu.C = 1;
label_A5B7:;
    /* $A5B7: ED */ nes_instruction_boundary(0xA5B7, 4); { uint8_t m=nes_read(0x05BB); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A5BA:;
    /* $A5BA: A5 */ nes_instruction_boundary(0xA5BA, 3); g_cpu.A = nes_read(0x01); FLAG_NZ(g_cpu.A);
label_A5BC:;
    /* $A5BC: ED */ nes_instruction_boundary(0xA5BC, 4); { uint8_t m=nes_read(0x05BC); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A5BF:;
    /* $A5BF: B0 */ nes_instruction_boundary(0xA5BF, 2); if (g_cpu.C) goto label_A5C7;
label_A5C1:;
    /* $A5C1: B9 */ nes_instruction_boundary(0xA5C1, 4); g_cpu.A = nes_read((0x86BD + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A5C4:;
    /* $A5C4: F0 */ nes_instruction_boundary(0xA5C4, 2); if (g_cpu.Z) goto label_A5F2;
label_A5C6:;
    /* $A5C6: 60 */ nes_instruction_boundary(0xA5C6, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A5C7:;
    /* $A5C7: A5 */ nes_instruction_boundary(0xA5C7, 3); g_cpu.A = nes_read(0x02); FLAG_NZ(g_cpu.A);
label_A5C9:;
    /* $A5C9: 18 */ nes_instruction_boundary(0xA5C9, 2); g_cpu.C = 0;
label_A5CA:;
    /* $A5CA: 6D */ nes_instruction_boundary(0xA5CA, 4); { uint8_t m=nes_read(0x05BB); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A5CD:;
    /* $A5CD: 8D */ nes_instruction_boundary(0xA5CD, 4); nes_write(0x05BB, g_cpu.A);
label_A5D0:;
    /* $A5D0: 90 */ nes_instruction_boundary(0xA5D0, 2); if (!g_cpu.C) goto label_A5D5;
label_A5D2:;
    /* $A5D2: EE */ nes_instruction_boundary(0xA5D2, 6); { uint16_t a=0x05BC; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A5D5:;
    /* $A5D5: AD */ nes_instruction_boundary(0xA5D5, 4); g_cpu.A = nes_read(0x05BC); FLAG_NZ(g_cpu.A);
label_A5D8:;
    /* $A5D8: 30 */ nes_instruction_boundary(0xA5D8, 2); if (g_cpu.N) goto label_A5F1;
label_A5DA:;
    /* $A5DA: A5 */ nes_instruction_boundary(0xA5DA, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_A5DC:;
    /* $A5DC: 38 */ nes_instruction_boundary(0xA5DC, 2); g_cpu.C = 1;
label_A5DD:;
    /* $A5DD: ED */ nes_instruction_boundary(0xA5DD, 4); { uint8_t m=nes_read(0x05BB); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A5E0:;
    /* $A5E0: A5 */ nes_instruction_boundary(0xA5E0, 3); g_cpu.A = nes_read(0x01); FLAG_NZ(g_cpu.A);
label_A5E2:;
    /* $A5E2: ED */ nes_instruction_boundary(0xA5E2, 4); { uint8_t m=nes_read(0x05BC); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A5E5:;
    /* $A5E5: B0 */ nes_instruction_boundary(0xA5E5, 2); if (g_cpu.C) goto label_A5F1;
label_A5E7:;
    /* $A5E7: A5 */ nes_instruction_boundary(0xA5E7, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_A5E9:;
    /* $A5E9: 8D */ nes_instruction_boundary(0xA5E9, 4); nes_write(0x05BB, g_cpu.A);
label_A5EC:;
    /* $A5EC: A5 */ nes_instruction_boundary(0xA5EC, 3); g_cpu.A = nes_read(0x01); FLAG_NZ(g_cpu.A);
label_A5EE:;
    /* $A5EE: 8D */ nes_instruction_boundary(0xA5EE, 4); nes_write(0x05BC, g_cpu.A);
label_A5F1:;
    /* $A5F1: 60 */ nes_instruction_boundary(0xA5F1, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A5F2:;
    /* $A5F2: AD */ nes_instruction_boundary(0xA5F2, 4); g_cpu.A = nes_read(0x05BC); FLAG_NZ(g_cpu.A);
label_A5F5:;
    /* $A5F5: 30 */ nes_instruction_boundary(0xA5F5, 2); if (g_cpu.N) goto label_A613;
label_A5F7:;
    /* $A5F7: AD */ nes_instruction_boundary(0xA5F7, 4); g_cpu.A = nes_read(0x05BB); FLAG_NZ(g_cpu.A);
label_A5FA:;
    /* $A5FA: 38 */ nes_instruction_boundary(0xA5FA, 2); g_cpu.C = 1;
label_A5FB:;
    /* $A5FB: E5 */ nes_instruction_boundary(0xA5FB, 3); { uint8_t m=nes_read(0x03); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A5FD:;
    /* $A5FD: 8D */ nes_instruction_boundary(0xA5FD, 4); nes_write(0x05BB, g_cpu.A);
label_A600:;
    /* $A600: AD */ nes_instruction_boundary(0xA600, 4); g_cpu.A = nes_read(0x05BC); FLAG_NZ(g_cpu.A);
label_A603:;
    /* $A603: E9 */ nes_instruction_boundary(0xA603, 2); { uint8_t m=0x00; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A605:;
    /* $A605: 8D */ nes_instruction_boundary(0xA605, 4); nes_write(0x05BC, g_cpu.A);
label_A608:;
    /* $A608: B0 */ nes_instruction_boundary(0xA608, 2); if (g_cpu.C) goto label_A612;
label_A60A:;
    /* $A60A: A9 */ nes_instruction_boundary(0xA60A, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A60C:;
    /* $A60C: 8D */ nes_instruction_boundary(0xA60C, 4); nes_write(0x05BB, g_cpu.A);
label_A60F:;
    /* $A60F: 8D */ nes_instruction_boundary(0xA60F, 4); nes_write(0x05BC, g_cpu.A);
label_A612:;
    /* $A612: 60 */ nes_instruction_boundary(0xA612, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A613:;
    /* $A613: AD */ nes_instruction_boundary(0xA613, 4); g_cpu.A = nes_read(0x05BB); FLAG_NZ(g_cpu.A);
label_A616:;
    /* $A616: 18 */ nes_instruction_boundary(0xA616, 2); g_cpu.C = 0;
label_A617:;
    /* $A617: 65 */ nes_instruction_boundary(0xA617, 3); { uint8_t m=nes_read(0x03); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A619:;
    /* $A619: 8D */ nes_instruction_boundary(0xA619, 4); nes_write(0x05BB, g_cpu.A);
label_A61C:;
    /* $A61C: 90 */ nes_instruction_boundary(0xA61C, 2); if (!g_cpu.C) goto label_A628;
label_A61E:;
    /* $A61E: EE */ nes_instruction_boundary(0xA61E, 6); { uint16_t a=0x05BC; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A621:;
    /* $A621: D0 */ nes_instruction_boundary(0xA621, 2); if (!g_cpu.Z) goto label_A628;
label_A623:;
    /* $A623: A9 */ nes_instruction_boundary(0xA623, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A625:;
    /* $A625: 8D */ nes_instruction_boundary(0xA625, 4); nes_write(0x05BB, g_cpu.A);
label_A628:;
    /* $A628: 60 */ nes_instruction_boundary(0xA628, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_ABB9_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_ABB9_b16");
#endif
label_ABB9:;
    /* $ABB9: AD */ nes_instruction_boundary(0xABB9, 4); g_cpu.A = nes_read(0x05E1); FLAG_NZ(g_cpu.A);
label_ABBC:;
    /* $ABBC: C9 */ nes_instruction_boundary(0xABBC, 2); { int r=g_cpu.A-0x09; g_cpu.C=(g_cpu.A>=0x09)?1:0; FLAG_NZ(r&0xFF); }
label_ABBE:;
    /* $ABBE: F0 */ nes_instruction_boundary(0xABBE, 2); if (g_cpu.Z) goto label_ABD2;
label_ABC0:;
    /* $ABC0: AD */ nes_instruction_boundary(0xABC0, 4); g_cpu.A = nes_read(0x05BD); FLAG_NZ(g_cpu.A);
label_ABC3:;
    /* $ABC3: 38 */ nes_instruction_boundary(0xABC3, 2); g_cpu.C = 1;
label_ABC4:;
    /* $ABC4: E9 */ nes_instruction_boundary(0xABC4, 2); { uint8_t m=0xB3; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_ABC6:;
    /* $ABC6: AD */ nes_instruction_boundary(0xABC6, 4); g_cpu.A = nes_read(0x05BE); FLAG_NZ(g_cpu.A);
label_ABC9:;
    /* $ABC9: E9 */ nes_instruction_boundary(0xABC9, 2); { uint8_t m=0x00; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_ABCB:;
    /* $ABCB: 90 */ nes_instruction_boundary(0xABCB, 2); if (!g_cpu.C) goto label_ABD2;
label_ABCD:;
    /* $ABCD: A9 */ nes_instruction_boundary(0xABCD, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_ABCF:;
    /* $ABCF: 8D */ nes_instruction_boundary(0xABCF, 4); nes_write(0x05E4, g_cpu.A);
label_ABD2:;
    /* $ABD2: 60 */ nes_instruction_boundary(0xABD2, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B87D_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B87D_b16");
#endif
label_B87D:;
    /* $B87D: 20 */ nes_instruction_boundary(0xB87D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x187F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x86FB, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB87D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B880:;
    /* $B880: 4C */ nes_instruction_boundary(0xB880, 3); nes_cpu_instruction_boundary(0x884D, 2); call_by_address_tail(0x884D, 16); return;
}

void func_BBF7_b16_body(int _entry) {
    switch (_entry) {
        case 1: goto label_BC4C;
    }
label_BBF7:;
    /* $BBF7: 20 */ nes_instruction_boundary(0xBBF7, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1BF9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9CED, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBBF7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BBFA:;
    /* $BBFA: 20 */ nes_instruction_boundary(0xBBFA, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1BFC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EEDB(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBBFA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BBFD:;
    /* $BBFD: 90 */ nes_instruction_boundary(0xBBFD, 2); if (!g_cpu.C) goto label_BC1C;
label_BBFF:;
    /* $BBFF: A9 */ nes_instruction_boundary(0xBBFF, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_BC01:;
    /* $BC01: 8D */ nes_instruction_boundary(0xBC01, 4); nes_write(0x05F7, g_cpu.A);
label_BC04:;
    /* $BC04: 20 */ nes_instruction_boundary(0xBC04, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1C06); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x93CA, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBC04, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BC07:;
    /* $BC07: B0 */ nes_instruction_boundary(0xBC07, 2); if (g_cpu.C) goto label_BC0C;
label_BC09:;
    /* $BC09: A9 */ nes_instruction_boundary(0xBC09, 2); g_cpu.A = 0x06; FLAG_NZ(g_cpu.A);
label_BC0B:;
    /* $BC0B: 60 */ nes_instruction_boundary(0xBC0B, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_BC0C:;
    /* $BC0C: 20 */ nes_instruction_boundary(0xBC0C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1C0E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x884D, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBC0C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BC0F:;
    /* $BC0F: A2 */ nes_instruction_boundary(0xBC0F, 2); g_cpu.X = 0x04; FLAG_NZ(g_cpu.X);
label_BC11:;
    /* $BC11: AD */ nes_instruction_boundary(0xBC11, 4); g_cpu.A = nes_read(0x05B9); FLAG_NZ(g_cpu.A);
label_BC14:;
    /* $BC14: 0D */ nes_instruction_boundary(0xBC14, 4); g_cpu.A |= nes_read(0x05BA); FLAG_NZ(g_cpu.A);
label_BC17:;
    /* $BC17: F0 */ nes_instruction_boundary(0xBC17, 2); if (g_cpu.Z) goto label_BC1A;
label_BC19:;
    /* $BC19: E8 */ nes_instruction_boundary(0xBC19, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_BC1A:;
    /* $BC1A: 8A */ nes_instruction_boundary(0xBC1A, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_BC1B:;
    /* $BC1B: 60 */ nes_instruction_boundary(0xBC1B, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_BC1C:;
    /* $BC1C: A9 */ nes_instruction_boundary(0xBC1C, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_BC1E:;
    /* $BC1E: 8D */ nes_instruction_boundary(0xBC1E, 4); nes_write(0x05F7, g_cpu.A);
label_BC21:;
    /* $BC21: AD */ nes_instruction_boundary(0xBC21, 4); g_cpu.A = nes_read(0x05E1); FLAG_NZ(g_cpu.A);
label_BC24:;
    /* $BC24: C9 */ nes_instruction_boundary(0xBC24, 2); { int r=g_cpu.A-0x0D; g_cpu.C=(g_cpu.A>=0x0D)?1:0; FLAG_NZ(r&0xFF); }
label_BC26:;
    /* $BC26: D0 */ nes_instruction_boundary(0xBC26, 2); if (!g_cpu.Z) goto label_BC2B;
label_BC28:;
    /* $BC28: A9 */ nes_instruction_boundary(0xBC28, 2); g_cpu.A = 0x07; FLAG_NZ(g_cpu.A);
label_BC2A:;
    /* $BC2A: 60 */ nes_instruction_boundary(0xBC2A, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_BC2B:;
    /* $BC2B: AD */ nes_instruction_boundary(0xBC2B, 4); g_cpu.A = nes_read(0x05BE); FLAG_NZ(g_cpu.A);
label_BC2E:;
    /* $BC2E: 30 */ nes_instruction_boundary(0xBC2E, 2); if (g_cpu.N) goto label_BC35;
label_BC30:;
    /* $BC30: 20 */ nes_instruction_boundary(0xBC30, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1C32); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x93CA, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBC30, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BC33:;
    /* $BC33: B0 */ nes_instruction_boundary(0xBC33, 2); if (g_cpu.C) goto label_BC38;
label_BC35:;
    /* $BC35: A9 */ nes_instruction_boundary(0xBC35, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_BC37:;
    /* $BC37: 60 */ nes_instruction_boundary(0xBC37, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_BC38:;
    /* $BC38: 20 */ nes_instruction_boundary(0xBC38, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1C3A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x884D, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBC38, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BC3B:;
    /* $BC3B: AD */ nes_instruction_boundary(0xBC3B, 4); g_cpu.A = nes_read(0x05B9); FLAG_NZ(g_cpu.A);
label_BC3E:;
    /* $BC3E: 0D */ nes_instruction_boundary(0xBC3E, 4); g_cpu.A |= nes_read(0x05BA); FLAG_NZ(g_cpu.A);
label_BC41:;
    /* $BC41: F0 */ nes_instruction_boundary(0xBC41, 2); if (g_cpu.Z) goto label_BC59;
label_BC43:;
    /* $BC43: A2 */ nes_instruction_boundary(0xBC43, 2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_BC45:;
    /* $BC45: AD */ nes_instruction_boundary(0xBC45, 4); g_cpu.A = nes_read(0x05BC); FLAG_NZ(g_cpu.A);
label_BC48:;
    /* $BC48: 30 */ nes_instruction_boundary(0xBC48, 2); if (g_cpu.N) goto label_BC58;
label_BC4A:;
    /* $BC4A: A9 */ nes_instruction_boundary(0xBC4A, 2); g_cpu.A = 0x4C; FLAG_NZ(g_cpu.A);
label_BC4C:;
    /* $BC4C: 38 */ nes_instruction_boundary(0xBC4C, 2); g_cpu.C = 1;
label_BC4D:;
    /* $BC4D: ED */ nes_instruction_boundary(0xBC4D, 4); { uint8_t m=nes_read(0x05BB); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_BC50:;
    /* $BC50: A9 */ nes_instruction_boundary(0xBC50, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_BC52:;
    /* $BC52: ED */ nes_instruction_boundary(0xBC52, 4); { uint8_t m=nes_read(0x05BC); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_BC55:;
    /* $BC55: B0 */ nes_instruction_boundary(0xBC55, 2); if (g_cpu.C) goto label_BC58;
label_BC57:;
    /* $BC57: E8 */ nes_instruction_boundary(0xBC57, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_BC58:;
    /* $BC58: 8A */ nes_instruction_boundary(0xBC58, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_BC59:;
    /* $BC59: 60 */ nes_instruction_boundary(0xBC59, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BBF7_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BBF7_b16");
#endif
    func_BBF7_b16_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_BC4C_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BC4C_b16");
#endif
    func_BBF7_b16_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_B3CA_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B3CA_b16");
#endif
label_B3CA:;
    /* $B3CA: 20 */ nes_instruction_boundary(0xB3CA, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x13CC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x92AF, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB3CA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B3CD:;
    /* $B3CD: B0 */ nes_instruction_boundary(0xB3CD, 2); if (g_cpu.C) goto label_B3D6;
label_B3CF:;
    /* $B3CF: AC */ nes_instruction_boundary(0xB3CF, 4); g_cpu.Y = nes_read(0x0579); FLAG_NZ(g_cpu.Y);
label_B3D2:;
    /* $B3D2: F0 */ nes_instruction_boundary(0xB3D2, 2); if (g_cpu.Z) goto label_B3F0;
label_B3D4:;
    /* $B3D4: 30 */ nes_instruction_boundary(0xB3D4, 2); if (g_cpu.N) goto label_B3F0;
label_B3D6:;
    /* $B3D6: 20 */ nes_instruction_boundary(0xB3D6, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x13D8); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x92BA, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB3D6, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B3D9:;
    /* $B3D9: B0 */ nes_instruction_boundary(0xB3D9, 2); if (g_cpu.C) goto label_B3E2;
label_B3DB:;
    /* $B3DB: AC */ nes_instruction_boundary(0xB3DB, 4); g_cpu.Y = nes_read(0x0579); FLAG_NZ(g_cpu.Y);
label_B3DE:;
    /* $B3DE: F0 */ nes_instruction_boundary(0xB3DE, 2); if (g_cpu.Z) goto label_B3F0;
label_B3E0:;
    /* $B3E0: 30 */ nes_instruction_boundary(0xB3E0, 2); if (g_cpu.N) goto label_B3F0;
label_B3E2:;
    /* $B3E2: 20 */ nes_instruction_boundary(0xB3E2, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x13E4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x92EF, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB3E2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B3E5:;
    /* $B3E5: B0 */ nes_instruction_boundary(0xB3E5, 2); if (g_cpu.C) goto label_B3EE;
label_B3E7:;
    /* $B3E7: AC */ nes_instruction_boundary(0xB3E7, 4); g_cpu.Y = nes_read(0x0579); FLAG_NZ(g_cpu.Y);
label_B3EA:;
    /* $B3EA: F0 */ nes_instruction_boundary(0xB3EA, 2); if (g_cpu.Z) goto label_B3F0;
label_B3EC:;
    /* $B3EC: 30 */ nes_instruction_boundary(0xB3EC, 2); if (g_cpu.N) goto label_B3F0;
label_B3EE:;
    /* $B3EE: 18 */ nes_instruction_boundary(0xB3EE, 2); g_cpu.C = 0;
label_B3EF:;
    /* $B3EF: 60 */ nes_instruction_boundary(0xB3EF, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B3F0:;
    /* $B3F0: 20 */ nes_instruction_boundary(0xB3F0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x13F2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x93AF, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB3F0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B3F3:;
    /* $B3F3: 38 */ nes_instruction_boundary(0xB3F3, 2); g_cpu.C = 1;
label_B3F4:;
    /* $B3F4: 60 */ nes_instruction_boundary(0xB3F4, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A015_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A015_b16");
#endif
label_A015:;
    /* $A015: A2 */ nes_instruction_boundary(0xA015, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_A017:;
    /* $A017: AD */ nes_instruction_boundary(0xA017, 4); g_cpu.A = nes_read(0x05E4); FLAG_NZ(g_cpu.A);
label_A01A:;
    /* $A01A: 30 */ nes_instruction_boundary(0xA01A, 2); if (g_cpu.N) goto label_A01D;
label_A01C:;
    /* $A01C: E8 */ nes_instruction_boundary(0xA01C, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_A01D:;
    /* $A01D: 8A */ nes_instruction_boundary(0xA01D, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_A01E:;
    /* $A01E: 60 */ nes_instruction_boundary(0xA01E, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BC5A_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BC5A_b16");
#endif
label_BC5A:;
    /* $BC5A: A2 */ nes_instruction_boundary(0xBC5A, 2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_BC5C:;
    /* $BC5C: A5 */ nes_instruction_boundary(0xBC5C, 3); g_cpu.A = nes_read(0xE6); FLAG_NZ(g_cpu.A);
label_BC5E:;
    /* $BC5E: 29 */ nes_instruction_boundary(0xBC5E, 2); g_cpu.A &= 0x02; FLAG_NZ(g_cpu.A);
label_BC60:;
    /* $BC60: D0 */ nes_instruction_boundary(0xBC60, 2); if (!g_cpu.Z) goto label_BC69;
label_BC62:;
    /* $BC62: CA */ nes_instruction_boundary(0xBC62, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_BC63:;
    /* $BC63: A5 */ nes_instruction_boundary(0xBC63, 3); g_cpu.A = nes_read(0xE6); FLAG_NZ(g_cpu.A);
label_BC65:;
    /* $BC65: 29 */ nes_instruction_boundary(0xBC65, 2); g_cpu.A &= 0x01; FLAG_NZ(g_cpu.A);
label_BC67:;
    /* $BC67: F0 */ nes_instruction_boundary(0xBC67, 2); if (g_cpu.Z) goto label_BC6F;
label_BC69:;
    /* $BC69: BD */ nes_instruction_boundary(0xBC69, 4); g_cpu.A = nes_read((0x9C70 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BC6C:;
    /* $BC6C: 8D */ nes_instruction_boundary(0xBC6C, 4); nes_write(0x61DD, g_cpu.A);
label_BC6F:;
    /* $BC6F: 60 */ nes_instruction_boundary(0xBC6F, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A162_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A162_b16");
#endif
label_A162:;
    /* $A162: AD */ nes_instruction_boundary(0xA162, 4); g_cpu.A = nes_read(0x05B9); FLAG_NZ(g_cpu.A);
label_A165:;
    /* $A165: 8D */ nes_instruction_boundary(0xA165, 4); nes_write(0x60E1, g_cpu.A);
label_A168:;
    /* $A168: AD */ nes_instruction_boundary(0xA168, 4); g_cpu.A = nes_read(0x05BA); FLAG_NZ(g_cpu.A);
label_A16B:;
    /* $A16B: 8D */ nes_instruction_boundary(0xA16B, 4); nes_write(0x60F3, g_cpu.A);
label_A16E:;
    /* $A16E: 60 */ nes_instruction_boundary(0xA16E, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AFCC_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AFCC_b16");
#endif
label_AFCC:;
    /* $AFCC: AD */ nes_instruction_boundary(0xAFCC, 4); g_cpu.A = nes_read(0x62C7); FLAG_NZ(g_cpu.A);
label_AFCF:;
    /* $AFCF: AE */ nes_instruction_boundary(0xAFCF, 4); g_cpu.X = nes_read(0x61DD); FLAG_NZ(g_cpu.X);
label_AFD2:;
    /* $AFD2: E0 */ nes_instruction_boundary(0xAFD2, 2); { int r=g_cpu.X-0x80; g_cpu.C=(g_cpu.X>=0x80)?1:0; FLAG_NZ(r&0xFF); }
label_AFD4:;
    /* $AFD4: 29 */ nes_instruction_boundary(0xAFD4, 2); g_cpu.A &= 0xFE; FLAG_NZ(g_cpu.A);
label_AFD6:;
    /* $AFD6: 69 */ nes_instruction_boundary(0xAFD6, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_AFD8:;
    /* $AFD8: 8D */ nes_instruction_boundary(0xAFD8, 4); nes_write(0x62C7, g_cpu.A);
label_AFDB:;
    /* $AFDB: 60 */ nes_instruction_boundary(0xAFDB, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AB4E_b16_body(int _entry) {
    switch (_entry) {
        case 1: goto label_ABAA;
    }
label_AB4E:;
    /* $AB4E: A9 */ nes_instruction_boundary(0xAB4E, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_AB50:;
    /* $AB50: 8D */ nes_instruction_boundary(0xAB50, 4); nes_write(0x78E7, g_cpu.A);
label_AB53:;
    /* $AB53: 20 */ nes_instruction_boundary(0xAB53, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B55); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x92AF, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAB53, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AB56:;
    /* $AB56: B0 */ nes_instruction_boundary(0xAB56, 2); if (g_cpu.C) goto label_AB63;
label_AB58:;
    /* $AB58: AC */ nes_instruction_boundary(0xAB58, 4); g_cpu.Y = nes_read(0x0579); FLAG_NZ(g_cpu.Y);
label_AB5B:;
    /* $AB5B: C0 */ nes_instruction_boundary(0xAB5B, 2); { int r=g_cpu.Y-0x0A; g_cpu.C=(g_cpu.Y>=0x0A)?1:0; FLAG_NZ(r&0xFF); }
label_AB5D:;
    /* $AB5D: 90 */ nes_instruction_boundary(0xAB5D, 2); if (!g_cpu.C) goto label_AB85;
label_AB5F:;
    /* $AB5F: C0 */ nes_instruction_boundary(0xAB5F, 2); { int r=g_cpu.Y-0xF6; g_cpu.C=(g_cpu.Y>=0xF6)?1:0; FLAG_NZ(r&0xFF); }
label_AB61:;
    /* $AB61: B0 */ nes_instruction_boundary(0xAB61, 2); if (g_cpu.C) goto label_AB85;
label_AB63:;
    /* $AB63: 20 */ nes_instruction_boundary(0xAB63, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B65); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x92BA, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAB63, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AB66:;
    /* $AB66: B0 */ nes_instruction_boundary(0xAB66, 2); if (g_cpu.C) goto label_AB73;
label_AB68:;
    /* $AB68: AC */ nes_instruction_boundary(0xAB68, 4); g_cpu.Y = nes_read(0x0579); FLAG_NZ(g_cpu.Y);
label_AB6B:;
    /* $AB6B: C0 */ nes_instruction_boundary(0xAB6B, 2); { int r=g_cpu.Y-0x0A; g_cpu.C=(g_cpu.Y>=0x0A)?1:0; FLAG_NZ(r&0xFF); }
label_AB6D:;
    /* $AB6D: 90 */ nes_instruction_boundary(0xAB6D, 2); if (!g_cpu.C) goto label_AB85;
label_AB6F:;
    /* $AB6F: C0 */ nes_instruction_boundary(0xAB6F, 2); { int r=g_cpu.Y-0xF6; g_cpu.C=(g_cpu.Y>=0xF6)?1:0; FLAG_NZ(r&0xFF); }
label_AB71:;
    /* $AB71: B0 */ nes_instruction_boundary(0xAB71, 2); if (g_cpu.C) goto label_AB85;
label_AB73:;
    /* $AB73: 20 */ nes_instruction_boundary(0xAB73, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B75); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x92EF, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAB73, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AB76:;
    /* $AB76: B0 */ nes_instruction_boundary(0xAB76, 2); if (g_cpu.C) goto label_AB83;
label_AB78:;
    /* $AB78: AC */ nes_instruction_boundary(0xAB78, 4); g_cpu.Y = nes_read(0x0579); FLAG_NZ(g_cpu.Y);
label_AB7B:;
    /* $AB7B: C0 */ nes_instruction_boundary(0xAB7B, 2); { int r=g_cpu.Y-0x0A; g_cpu.C=(g_cpu.Y>=0x0A)?1:0; FLAG_NZ(r&0xFF); }
label_AB7D:;
    /* $AB7D: 90 */ nes_instruction_boundary(0xAB7D, 2); if (!g_cpu.C) goto label_AB85;
label_AB7F:;
    /* $AB7F: C0 */ nes_instruction_boundary(0xAB7F, 2); { int r=g_cpu.Y-0xF6; g_cpu.C=(g_cpu.Y>=0xF6)?1:0; FLAG_NZ(r&0xFF); }
label_AB81:;
    /* $AB81: B0 */ nes_instruction_boundary(0xAB81, 2); if (g_cpu.C) goto label_AB85;
label_AB83:;
    /* $AB83: 38 */ nes_instruction_boundary(0xAB83, 2); g_cpu.C = 1;
label_AB84:;
    /* $AB84: 60 */ nes_instruction_boundary(0xAB84, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_AB85:;
    /* $AB85: 20 */ nes_instruction_boundary(0xAB85, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B87); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x93B8, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAB85, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AB88:;
    /* $AB88: A2 */ nes_instruction_boundary(0xAB88, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_AB8A:;
    /* $AB8A: AD */ nes_instruction_boundary(0xAB8A, 4); g_cpu.A = nes_read(0x05F3); FLAG_NZ(g_cpu.A);
label_AB8D:;
    /* $AB8D: 10 */ nes_instruction_boundary(0xAB8D, 2); if (!g_cpu.N) goto label_AB90;
label_AB8F:;
    /* $AB8F: CA */ nes_instruction_boundary(0xAB8F, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_AB90:;
    /* $AB90: 18 */ nes_instruction_boundary(0xAB90, 2); g_cpu.C = 0;
label_AB91:;
    /* $AB91: 6D */ nes_instruction_boundary(0xAB91, 4); { uint8_t m=nes_read(0x00B9); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AB94:;
    /* $AB94: 8D */ nes_instruction_boundary(0xAB94, 4); nes_write(0x00B9, g_cpu.A);
label_AB97:;
    /* $AB97: 8D */ nes_instruction_boundary(0xAB97, 4); nes_write(0x6099, g_cpu.A);
label_AB9A:;
    /* $AB9A: 8A */ nes_instruction_boundary(0xAB9A, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_AB9B:;
    /* $AB9B: 6D */ nes_instruction_boundary(0xAB9B, 4); { uint8_t m=nes_read(0x00CB); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AB9E:;
    /* $AB9E: 8D */ nes_instruction_boundary(0xAB9E, 4); nes_write(0x00CB, g_cpu.A);
label_ABA1:;
    /* $ABA1: 8D */ nes_instruction_boundary(0xABA1, 4); nes_write(0x60AB, g_cpu.A);
label_ABA4:;
    /* $ABA4: A9 */ nes_instruction_boundary(0xABA4, 2); g_cpu.A = 0x80; FLAG_NZ(g_cpu.A);
label_ABA6:;
    /* $ABA6: 8D */ nes_instruction_boundary(0xABA6, 4); nes_write(0x00A7, g_cpu.A);
label_ABA9:;
    /* $ABA9: 18 */ nes_instruction_boundary(0xABA9, 2); g_cpu.C = 0;
label_ABAA:;
    /* $ABAA: 60 */ nes_instruction_boundary(0xABAA, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AB4E_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AB4E_b16");
#endif
    func_AB4E_b16_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_ABAA_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_ABAA_b16");
#endif
    func_AB4E_b16_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_B3B8_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B3B8_b16");
#endif
label_B3B8:;
    /* $B3B8: 8D */ nes_instruction_boundary(0xB3B8, 4); nes_write(0x05F4, g_cpu.A);
label_B3BB:;
    /* $B3BB: 8E */ nes_instruction_boundary(0xB3BB, 4); nes_write(0x05F8, g_cpu.X);
label_B3BE:;
    /* $B3BE: 8C */ nes_instruction_boundary(0xB3BE, 4); nes_write(0x05F3, g_cpu.Y);
label_B3C1:;
    /* $B3C1: AD */ nes_instruction_boundary(0xB3C1, 4); g_cpu.A = nes_read(0x05FB); FLAG_NZ(g_cpu.A);
label_B3C4:;
    /* $B3C4: 09 */ nes_instruction_boundary(0xB3C4, 2); g_cpu.A |= 0x04; FLAG_NZ(g_cpu.A);
label_B3C6:;
    /* $B3C6: 8D */ nes_instruction_boundary(0xB3C6, 4); nes_write(0x05FB, g_cpu.A);
label_B3C9:;
    /* $B3C9: 60 */ nes_instruction_boundary(0xB3C9, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AB1A_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AB1A_b16");
#endif
label_AB1A:;
    /* $AB1A: A5 */ nes_instruction_boundary(0xAB1A, 3); g_cpu.A = nes_read(0xE6); FLAG_NZ(g_cpu.A);
label_AB1C:;
    /* $AB1C: 29 */ nes_instruction_boundary(0xAB1C, 2); g_cpu.A &= 0x02; FLAG_NZ(g_cpu.A);
label_AB1E:;
    /* $AB1E: F0 */ nes_instruction_boundary(0xAB1E, 2); if (g_cpu.Z) goto label_AB33;
label_AB20:;
    /* $AB20: A2 */ nes_instruction_boundary(0xAB20, 2); g_cpu.X = 0xF8; FLAG_NZ(g_cpu.X);
label_AB22:;
    /* $AB22: A0 */ nes_instruction_boundary(0xAB22, 2); g_cpu.Y = 0xFA; FLAG_NZ(g_cpu.Y);
label_AB24:;
    /* $AB24: 20 */ nes_instruction_boundary(0xAB24, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B26); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9D01, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAB24, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AB27:;
    /* $AB27: 20 */ nes_instruction_boundary(0xAB27, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B29); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F39E(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAB27, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AB2A:;
    /* $AB2A: B0 */ nes_instruction_boundary(0xAB2A, 2); if (g_cpu.C) goto label_AB4A;
label_AB2C:;
    /* $AB2C: 98 */ nes_instruction_boundary(0xAB2C, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_AB2D:;
    /* $AB2D: F0 */ nes_instruction_boundary(0xAB2D, 2); if (g_cpu.Z) goto label_AB4C;
label_AB2F:;
    /* $AB2F: 10 */ nes_instruction_boundary(0xAB2F, 2); if (!g_cpu.N) goto label_AB4C;
label_AB31:;
    /* $AB31: 30 */ nes_instruction_boundary(0xAB31, 2); if (g_cpu.N) goto label_AB4A;
label_AB33:;
    /* $AB33: A5 */ nes_instruction_boundary(0xAB33, 3); g_cpu.A = nes_read(0xE6); FLAG_NZ(g_cpu.A);
label_AB35:;
    /* $AB35: 29 */ nes_instruction_boundary(0xAB35, 2); g_cpu.A &= 0x01; FLAG_NZ(g_cpu.A);
label_AB37:;
    /* $AB37: F0 */ nes_instruction_boundary(0xAB37, 2); if (g_cpu.Z) goto label_AB4C;
label_AB39:;
    /* $AB39: A2 */ nes_instruction_boundary(0xAB39, 2); g_cpu.X = 0x08; FLAG_NZ(g_cpu.X);
label_AB3B:;
    /* $AB3B: A0 */ nes_instruction_boundary(0xAB3B, 2); g_cpu.Y = 0xFA; FLAG_NZ(g_cpu.Y);
label_AB3D:;
    /* $AB3D: 20 */ nes_instruction_boundary(0xAB3D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B3F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9D01, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAB3D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AB40:;
    /* $AB40: 20 */ nes_instruction_boundary(0xAB40, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B42); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F4E2(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAB40, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AB43:;
    /* $AB43: B0 */ nes_instruction_boundary(0xAB43, 2); if (g_cpu.C) goto label_AB4A;
label_AB45:;
    /* $AB45: 98 */ nes_instruction_boundary(0xAB45, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_AB46:;
    /* $AB46: F0 */ nes_instruction_boundary(0xAB46, 2); if (g_cpu.Z) goto label_AB4C;
label_AB48:;
    /* $AB48: 30 */ nes_instruction_boundary(0xAB48, 2); if (g_cpu.N) goto label_AB4C;
label_AB4A:;
    /* $AB4A: 38 */ nes_instruction_boundary(0xAB4A, 2); g_cpu.C = 1;
label_AB4B:;
    /* $AB4B: 60 */ nes_instruction_boundary(0xAB4B, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_AB4C:;
    /* $AB4C: 18 */ nes_instruction_boundary(0xAB4C, 2); g_cpu.C = 0;
label_AB4D:;
    /* $AB4D: 60 */ nes_instruction_boundary(0xAB4D, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AC7D_b16_body(int _entry) {
    switch (_entry) {
        case 1: goto label_ACA0;
        case 2: goto label_ACA3;
    }
label_AC7D:;
    /* $AC7D: AD */ nes_instruction_boundary(0xAC7D, 4); g_cpu.A = nes_read(0x05E2); FLAG_NZ(g_cpu.A);
label_AC80:;
    /* $AC80: 10 */ nes_instruction_boundary(0xAC80, 2); if (!g_cpu.N) goto label_ACD7;
label_AC82:;
    /* $AC82: AD */ nes_instruction_boundary(0xAC82, 4); g_cpu.A = nes_read(0x6075); FLAG_NZ(g_cpu.A);
label_AC85:;
    /* $AC85: 29 */ nes_instruction_boundary(0xAC85, 2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_AC87:;
    /* $AC87: C9 */ nes_instruction_boundary(0xAC87, 2); { int r=g_cpu.A-0x02; g_cpu.C=(g_cpu.A>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_AC89:;
    /* $AC89: 90 */ nes_instruction_boundary(0xAC89, 2); if (!g_cpu.C) goto label_ACD7;
label_AC8B:;
    /* $AC8B: C9 */ nes_instruction_boundary(0xAC8B, 2); { int r=g_cpu.A-0x0F; g_cpu.C=(g_cpu.A>=0x0F)?1:0; FLAG_NZ(r&0xFF); }
label_AC8D:;
    /* $AC8D: B0 */ nes_instruction_boundary(0xAC8D, 2); if (g_cpu.C) goto label_ACD7;
label_AC8F:;
    /* $AC8F: A5 */ nes_instruction_boundary(0xAC8F, 3); g_cpu.A = nes_read(0xE6); FLAG_NZ(g_cpu.A);
label_AC91:;
    /* $AC91: 29 */ nes_instruction_boundary(0xAC91, 2); g_cpu.A &= 0x08; FLAG_NZ(g_cpu.A);
label_AC93:;
    /* $AC93: F0 */ nes_instruction_boundary(0xAC93, 2); if (g_cpu.Z) goto label_ACB4;
label_AC95:;
    /* $AC95: AE */ nes_instruction_boundary(0xAC95, 4); g_cpu.X = nes_read(0x6075); FLAG_NZ(g_cpu.X);
label_AC98:;
    /* $AC98: AD */ nes_instruction_boundary(0xAC98, 4); g_cpu.A = nes_read(0x6087); FLAG_NZ(g_cpu.A);
label_AC9B:;
    /* $AC9B: 85 */ nes_instruction_boundary(0xAC9B, 3); nes_write(0x4B, g_cpu.A);
label_AC9D:;
    /* $AC9D: AD */ nes_instruction_boundary(0xAC9D, 4); g_cpu.A = nes_read(0x6099); FLAG_NZ(g_cpu.A);
label_ACA0:;
    /* $ACA0: 18 */ nes_instruction_boundary(0xACA0, 2); g_cpu.C = 0;
label_ACA1:;
    /* $ACA1: 69 */ nes_instruction_boundary(0xACA1, 2); { uint16_t r = g_cpu.A + 0x06 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x06); g_cpu.A=r&0xFF; }
label_ACA3:;
    /* $ACA3: A8 */ nes_instruction_boundary(0xACA3, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_ACA4:;
    /* $ACA4: AD */ nes_instruction_boundary(0xACA4, 4); g_cpu.A = nes_read(0x60AB); FLAG_NZ(g_cpu.A);
label_ACA7:;
    /* $ACA7: 69 */ nes_instruction_boundary(0xACA7, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_ACA9:;
    /* $ACA9: 85 */ nes_instruction_boundary(0xACA9, 3); nes_write(0x4C, g_cpu.A);
label_ACAB:;
    /* $ACAB: 20 */ nes_instruction_boundary(0xACAB, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0CAD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_ED9C(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xACAB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_ACAE:;
    /* $ACAE: C9 */ nes_instruction_boundary(0xACAE, 2); { int r=g_cpu.A-0x01; g_cpu.C=(g_cpu.A>=0x01)?1:0; FLAG_NZ(r&0xFF); }
label_ACB0:;
    /* $ACB0: F0 */ nes_instruction_boundary(0xACB0, 2); if (g_cpu.Z) goto label_ACD9;
label_ACB2:;
    /* $ACB2: D0 */ nes_instruction_boundary(0xACB2, 2); if (!g_cpu.Z) goto label_ACD7;
label_ACB4:;
    /* $ACB4: A5 */ nes_instruction_boundary(0xACB4, 3); g_cpu.A = nes_read(0xE6); FLAG_NZ(g_cpu.A);
label_ACB6:;
    /* $ACB6: 29 */ nes_instruction_boundary(0xACB6, 2); g_cpu.A &= 0x04; FLAG_NZ(g_cpu.A);
label_ACB8:;
    /* $ACB8: F0 */ nes_instruction_boundary(0xACB8, 2); if (g_cpu.Z) goto label_ACD7;
label_ACBA:;
    /* $ACBA: AE */ nes_instruction_boundary(0xACBA, 4); g_cpu.X = nes_read(0x6075); FLAG_NZ(g_cpu.X);
label_ACBD:;
    /* $ACBD: AD */ nes_instruction_boundary(0xACBD, 4); g_cpu.A = nes_read(0x6087); FLAG_NZ(g_cpu.A);
label_ACC0:;
    /* $ACC0: 85 */ nes_instruction_boundary(0xACC0, 3); nes_write(0x4B, g_cpu.A);
label_ACC2:;
    /* $ACC2: AD */ nes_instruction_boundary(0xACC2, 4); g_cpu.A = nes_read(0x6099); FLAG_NZ(g_cpu.A);
label_ACC5:;
    /* $ACC5: 18 */ nes_instruction_boundary(0xACC5, 2); g_cpu.C = 0;
label_ACC6:;
    /* $ACC6: 69 */ nes_instruction_boundary(0xACC6, 2); { uint16_t r = g_cpu.A + 0x07 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x07); g_cpu.A=r&0xFF; }
label_ACC8:;
    /* $ACC8: A8 */ nes_instruction_boundary(0xACC8, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_ACC9:;
    /* $ACC9: AD */ nes_instruction_boundary(0xACC9, 4); g_cpu.A = nes_read(0x60AB); FLAG_NZ(g_cpu.A);
label_ACCC:;
    /* $ACCC: 69 */ nes_instruction_boundary(0xACCC, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_ACCE:;
    /* $ACCE: 85 */ nes_instruction_boundary(0xACCE, 3); nes_write(0x4C, g_cpu.A);
label_ACD0:;
    /* $ACD0: 20 */ nes_instruction_boundary(0xACD0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0CD2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_ED9C(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xACD0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_ACD3:;
    /* $ACD3: C9 */ nes_instruction_boundary(0xACD3, 2); { int r=g_cpu.A-0x01; g_cpu.C=(g_cpu.A>=0x01)?1:0; FLAG_NZ(r&0xFF); }
label_ACD5:;
    /* $ACD5: F0 */ nes_instruction_boundary(0xACD5, 2); if (g_cpu.Z) goto label_ACD9;
label_ACD7:;
    /* $ACD7: 18 */ nes_instruction_boundary(0xACD7, 2); g_cpu.C = 0;
label_ACD8:;
    /* $ACD8: 60 */ nes_instruction_boundary(0xACD8, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_ACD9:;
    /* $ACD9: AD */ nes_instruction_boundary(0xACD9, 4); g_cpu.A = nes_read(0x6075); FLAG_NZ(g_cpu.A);
label_ACDC:;
    /* $ACDC: 29 */ nes_instruction_boundary(0xACDC, 2); g_cpu.A &= 0xF0; FLAG_NZ(g_cpu.A);
label_ACDE:;
    /* $ACDE: 09 */ nes_instruction_boundary(0xACDE, 2); g_cpu.A |= 0x08; FLAG_NZ(g_cpu.A);
label_ACE0:;
    /* $ACE0: 8D */ nes_instruction_boundary(0xACE0, 4); nes_write(0x0083, g_cpu.A);
label_ACE3:;
    /* $ACE3: 8D */ nes_instruction_boundary(0xACE3, 4); nes_write(0x6075, g_cpu.A);
label_ACE6:;
    /* $ACE6: 38 */ nes_instruction_boundary(0xACE6, 2); g_cpu.C = 1;
label_ACE7:;
    /* $ACE7: 60 */ nes_instruction_boundary(0xACE7, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AC7D_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AC7D_b16");
#endif
    func_AC7D_b16_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_ACA0_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_ACA0_b16");
#endif
    func_AC7D_b16_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_ACA3_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_ACA3_b16");
#endif
    func_AC7D_b16_body(2);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_AB10_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AB10_b16");
#endif
label_AB10:;
    /* $AB10: A5 */ nes_instruction_boundary(0xAB10, 3); g_cpu.A = nes_read(0xE6); FLAG_NZ(g_cpu.A);
label_AB12:;
    /* $AB12: 29 */ nes_instruction_boundary(0xAB12, 2); g_cpu.A &= 0x04; FLAG_NZ(g_cpu.A);
label_AB14:;
    /* $AB14: D0 */ nes_instruction_boundary(0xAB14, 2); if (!g_cpu.Z) goto label_AB18;
label_AB16:;
    /* $AB16: 18 */ nes_instruction_boundary(0xAB16, 2); g_cpu.C = 0;
label_AB17:;
    /* $AB17: 60 */ nes_instruction_boundary(0xAB17, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_AB18:;
    /* $AB18: 38 */ nes_instruction_boundary(0xAB18, 2); g_cpu.C = 1;
label_AB19:;
    /* $AB19: 60 */ nes_instruction_boundary(0xAB19, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AAE8_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AAE8_b16");
#endif
label_AAE8:;
    /* $AAE8: A5 */ nes_instruction_boundary(0xAAE8, 3); g_cpu.A = nes_read(0xE7); FLAG_NZ(g_cpu.A);
label_AAEA:;
    /* $AAEA: 29 */ nes_instruction_boundary(0xAAEA, 2); g_cpu.A &= 0x80; FLAG_NZ(g_cpu.A);
label_AAEC:;
    /* $AAEC: D0 */ nes_instruction_boundary(0xAAEC, 2); if (!g_cpu.Z) goto label_AAF0;
label_AAEE:;
    /* $AAEE: 18 */ nes_instruction_boundary(0xAAEE, 2); g_cpu.C = 0;
label_AAEF:;
    /* $AAEF: 60 */ nes_instruction_boundary(0xAAEF, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_AAF0:;
    /* $AAF0: 38 */ nes_instruction_boundary(0xAAF0, 2); g_cpu.C = 1;
label_AAF1:;
    /* $AAF1: 60 */ nes_instruction_boundary(0xAAF1, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AAF2_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AAF2_b16");
#endif
label_AAF2:;
    /* $AAF2: A5 */ nes_instruction_boundary(0xAAF2, 3); g_cpu.A = nes_read(0xE7); FLAG_NZ(g_cpu.A);
label_AAF4:;
    /* $AAF4: 29 */ nes_instruction_boundary(0xAAF4, 2); g_cpu.A &= 0x40; FLAG_NZ(g_cpu.A);
label_AAF6:;
    /* $AAF6: F0 */ nes_instruction_boundary(0xAAF6, 2); if (g_cpu.Z) goto label_AAFA;
label_AAF8:;
    /* $AAF8: 38 */ nes_instruction_boundary(0xAAF8, 2); g_cpu.C = 1;
label_AAF9:;
    /* $AAF9: 60 */ nes_instruction_boundary(0xAAF9, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_AAFA:;
    /* $AAFA: 18 */ nes_instruction_boundary(0xAAFA, 2); g_cpu.C = 0;
label_AAFB:;
    /* $AAFB: 60 */ nes_instruction_boundary(0xAAFB, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AA15_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AA15_b16");
#endif
label_AA15:;
    /* $AA15: A5 */ nes_instruction_boundary(0xAA15, 3); g_cpu.A = nes_read(0xE6); FLAG_NZ(g_cpu.A);
label_AA17:;
    /* $AA17: 29 */ nes_instruction_boundary(0xAA17, 2); g_cpu.A &= 0x08; FLAG_NZ(g_cpu.A);
label_AA19:;
    /* $AA19: D0 */ nes_instruction_boundary(0xAA19, 2); if (!g_cpu.Z) goto label_AA1D;
label_AA1B:;
    /* $AA1B: 18 */ nes_instruction_boundary(0xAA1B, 2); g_cpu.C = 0;
label_AA1C:;
    /* $AA1C: 60 */ nes_instruction_boundary(0xAA1C, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_AA1D:;
    /* $AA1D: 20 */ nes_instruction_boundary(0xAA1D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A1F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9CED, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAA1D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AA20:;
    /* $AA20: 4C */ nes_instruction_boundary(0xAA20, 3); nes_cpu_instruction_boundary(0xEDA2, 2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EDA2(); g_code_window_base = _swb; } return;
}

void func_AB06_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AB06_b16");
#endif
label_AB06:;
    /* $AB06: A5 */ nes_instruction_boundary(0xAB06, 3); g_cpu.A = nes_read(0xE6); FLAG_NZ(g_cpu.A);
label_AB08:;
    /* $AB08: 29 */ nes_instruction_boundary(0xAB08, 2); g_cpu.A &= 0x08; FLAG_NZ(g_cpu.A);
label_AB0A:;
    /* $AB0A: D0 */ nes_instruction_boundary(0xAB0A, 2); if (!g_cpu.Z) goto label_AB0E;
label_AB0C:;
    /* $AB0C: 18 */ nes_instruction_boundary(0xAB0C, 2); g_cpu.C = 0;
label_AB0D:;
    /* $AB0D: 60 */ nes_instruction_boundary(0xAB0D, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_AB0E:;
    /* $AB0E: 38 */ nes_instruction_boundary(0xAB0E, 2); g_cpu.C = 1;
label_AB0F:;
    /* $AB0F: 60 */ nes_instruction_boundary(0xAB0F, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AA5D_b16_body(int _entry) {
    switch (_entry) {
        case 1: goto label_AA69;
    }
label_AA5D:;
    /* $AA5D: 20 */ nes_instruction_boundary(0xAA5D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A5F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FFB, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAA5D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AA60:;
    /* $AA60: EC */ nes_instruction_boundary(0xAA60, 4); { uint8_t m=nes_read(0x05ED); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AA63:;
    /* $AA63: 8E */ nes_instruction_boundary(0xAA63, 4); nes_write(0x05ED, g_cpu.X);
label_AA66:;
    /* $AA66: D0 */ nes_instruction_boundary(0xAA66, 2); if (!g_cpu.Z) goto label_AA6A;
label_AA68:;
    /* $AA68: 18 */ nes_instruction_boundary(0xAA68, 2); g_cpu.C = 0;
label_AA69:;
    /* $AA69: 60 */ nes_instruction_boundary(0xAA69, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_AA6A:;
    /* $AA6A: 38 */ nes_instruction_boundary(0xAA6A, 2); g_cpu.C = 1;
label_AA6B:;
    /* $AA6B: 60 */ nes_instruction_boundary(0xAA6B, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AA5D_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AA5D_b16");
#endif
    func_AA5D_b16_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_AA69_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AA69_b16");
#endif
    func_AA5D_b16_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A05B_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A05B_b16");
#endif
label_A05B:;
    /* $A05B: AD */ nes_instruction_boundary(0xA05B, 4); g_cpu.A = nes_read(0x05F9); FLAG_NZ(g_cpu.A);
label_A05E:;
    /* $A05E: F0 */ nes_instruction_boundary(0xA05E, 2); if (g_cpu.Z) goto label_A068;
label_A060:;
    /* $A060: 30 */ nes_instruction_boundary(0xA060, 2); if (g_cpu.N) goto label_A068;
label_A062:;
    /* $A062: CE */ nes_instruction_boundary(0xA062, 6); { uint16_t a=0x05F9; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A065:;
    /* $A065: AD */ nes_instruction_boundary(0xA065, 4); g_cpu.A = nes_read(0x05F9); FLAG_NZ(g_cpu.A);
label_A068:;
    /* $A068: 29 */ nes_instruction_boundary(0xA068, 2); g_cpu.A &= 0x04; FLAG_NZ(g_cpu.A);
label_A06A:;
    /* $A06A: 8D */ nes_instruction_boundary(0xA06A, 4); nes_write(0x05F2, g_cpu.A);
label_A06D:;
    /* $A06D: 20 */ nes_instruction_boundary(0xA06D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x006F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9A8B, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA06D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A070:;
    /* $A070: 20 */ nes_instruction_boundary(0xA070, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0072); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x80FD, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA070, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A073:;
    /* $A073: 20 */ nes_instruction_boundary(0xA073, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0075); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x80C0, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA073, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A076:;
    /* $A076: A2 */ nes_instruction_boundary(0xA076, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_A078:;
    /* $A078: AD */ nes_instruction_boundary(0xA078, 4); g_cpu.A = nes_read(0x05E1); FLAG_NZ(g_cpu.A);
label_A07B:;
    /* $A07B: C9 */ nes_instruction_boundary(0xA07B, 2); { int r=g_cpu.A-0x06; g_cpu.C=(g_cpu.A>=0x06)?1:0; FLAG_NZ(r&0xFF); }
label_A07D:;
    /* $A07D: D0 */ nes_instruction_boundary(0xA07D, 2); if (!g_cpu.Z) goto label_A080;
label_A07F:;
    /* $A07F: E8 */ nes_instruction_boundary(0xA07F, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_A080:;
    /* $A080: AD */ nes_instruction_boundary(0xA080, 4); g_cpu.A = nes_read(0x6099); FLAG_NZ(g_cpu.A);
label_A083:;
    /* $A083: 18 */ nes_instruction_boundary(0xA083, 2); g_cpu.C = 0;
label_A084:;
    /* $A084: 7D */ nes_instruction_boundary(0xA084, 4); { uint8_t m=nes_read((0x80BC + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A087:;
    /* $A087: 8D */ nes_instruction_boundary(0xA087, 4); nes_write(0x0509, g_cpu.A);
label_A08A:;
    /* $A08A: AD */ nes_instruction_boundary(0xA08A, 4); g_cpu.A = nes_read(0x60AB); FLAG_NZ(g_cpu.A);
label_A08D:;
    /* $A08D: 69 */ nes_instruction_boundary(0xA08D, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_A08F:;
    /* $A08F: 8D */ nes_instruction_boundary(0xA08F, 4); nes_write(0x050A, g_cpu.A);
label_A092:;
    /* $A092: BD */ nes_instruction_boundary(0xA092, 4); g_cpu.A = nes_read((0x80BE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A095:;
    /* $A095: 8D */ nes_instruction_boundary(0xA095, 4); nes_write(0x050B, g_cpu.A);
label_A098:;
    /* $A098: A5 */ nes_instruction_boundary(0xA098, 3); g_cpu.A = nes_read(0xE7); FLAG_NZ(g_cpu.A);
label_A09A:;
    /* $A09A: 29 */ nes_instruction_boundary(0xA09A, 2); g_cpu.A &= 0x10; FLAG_NZ(g_cpu.A);
label_A09C:;
    /* $A09C: F0 */ nes_instruction_boundary(0xA09C, 2); if (g_cpu.Z) goto label_A0B1;
label_A09E:;
    /* $A09E: AD */ nes_instruction_boundary(0xA09E, 4); g_cpu.A = nes_read(0x05FB); FLAG_NZ(g_cpu.A);
label_A0A1:;
    /* $A0A1: 30 */ nes_instruction_boundary(0xA0A1, 2); if (g_cpu.N) goto label_A0B1;
label_A0A3:;
    /* $A0A3: A2 */ nes_instruction_boundary(0xA0A3, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_A0A5:;
    /* $A0A5: 8E */ nes_instruction_boundary(0xA0A5, 4); nes_write(0x602F, g_cpu.X);
label_A0A8:;
    /* $A0A8: E8 */ nes_instruction_boundary(0xA0A8, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_A0A9:;
    /* $A0A9: 8E */ nes_instruction_boundary(0xA0A9, 4); nes_write(0x6030, g_cpu.X);
label_A0AC:;
    /* $A0AC: A9 */ nes_instruction_boundary(0xA0AC, 2); g_cpu.A = 0x09; FLAG_NZ(g_cpu.A);
label_A0AE:;
    /* $A0AE: 20 */ nes_instruction_boundary(0xA0AE, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x00B0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xCBA2, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA0AE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A0B1:;
    /* $A0B1: AD */ nes_instruction_boundary(0xA0B1, 4); g_cpu.A = nes_read(0x0597); FLAG_NZ(g_cpu.A);
label_A0B4:;
    /* $A0B4: 10 */ nes_instruction_boundary(0xA0B4, 2); if (!g_cpu.N) goto label_A0BB;
label_A0B6:;
    /* $A0B6: A2 */ nes_instruction_boundary(0xA0B6, 2); g_cpu.X = 0xEE; FLAG_NZ(g_cpu.X);
label_A0B8:;
    /* $A0B8: 4C */ nes_instruction_boundary(0xA0B8, 3); nes_cpu_instruction_boundary(0x8CEE, 2); call_by_address_tail(0x8CEE, 16); return;
label_A0BB:;
    /* $A0BB: 60 */ nes_instruction_boundary(0xA0BB, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_ACE8_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_ACE8_b16");
#endif
label_ACE8:;
    /* $ACE8: 20 */ nes_instruction_boundary(0xACE8, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0CEA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8CEE, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xACE8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_ACEB:;
    /* $ACEB: 4C */ nes_instruction_boundary(0xACEB, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 16); return;
}

void func_BB96_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BB96_b16");
#endif
label_BB96:;
    /* $BB96: 20 */ nes_instruction_boundary(0xBB96, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1B98); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FFB, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBB96, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BB99:;
    /* $BB99: 8E */ nes_instruction_boundary(0xBB99, 4); nes_write(0x05ED, g_cpu.X);
label_BB9C:;
    /* $BB9C: 20 */ nes_instruction_boundary(0xBB9C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1B9E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9899, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBB9C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BB9F:;
    /* $BB9F: 98 */ nes_instruction_boundary(0xBB9F, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_BBA0:;
    /* $BBA0: AC */ nes_instruction_boundary(0xBBA0, 4); g_cpu.Y = nes_read(0x05F8); FLAG_NZ(g_cpu.Y);
label_BBA3:;
    /* $BBA3: 18 */ nes_instruction_boundary(0xBBA3, 2); g_cpu.C = 0;
label_BBA4:;
    /* $BBA4: 79 */ nes_instruction_boundary(0xBBA4, 4); { uint8_t m=nes_read((0x9BA8 + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_BBA7:;
    /* $BBA7: 60 */ nes_instruction_boundary(0xBBA7, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B899_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B899_b16");
#endif
label_B899:;
    /* $B899: A0 */ nes_instruction_boundary(0xB899, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_B89B:;
    /* $B89B: AD */ nes_instruction_boundary(0xB89B, 4); g_cpu.A = nes_read(0x05F4); FLAG_NZ(g_cpu.A);
label_B89E:;
    /* $B89E: C9 */ nes_instruction_boundary(0xB89E, 2); { int r=g_cpu.A-0x03; g_cpu.C=(g_cpu.A>=0x03)?1:0; FLAG_NZ(r&0xFF); }
label_B8A0:;
    /* $B8A0: F0 */ nes_instruction_boundary(0xB8A0, 2); if (g_cpu.Z) goto label_B8AC;
label_B8A2:;
    /* $B8A2: C9 */ nes_instruction_boundary(0xB8A2, 2); { int r=g_cpu.A-0x04; g_cpu.C=(g_cpu.A>=0x04)?1:0; FLAG_NZ(r&0xFF); }
label_B8A4:;
    /* $B8A4: F0 */ nes_instruction_boundary(0xB8A4, 2); if (g_cpu.Z) goto label_B8B8;
label_B8A6:;
    /* $B8A6: A0 */ nes_instruction_boundary(0xB8A6, 2); g_cpu.Y = 0x03; FLAG_NZ(g_cpu.Y);
label_B8A8:;
    /* $B8A8: C9 */ nes_instruction_boundary(0xB8A8, 2); { int r=g_cpu.A-0x05; g_cpu.C=(g_cpu.A>=0x05)?1:0; FLAG_NZ(r&0xFF); }
label_B8AA:;
    /* $B8AA: D0 */ nes_instruction_boundary(0xB8AA, 2); if (!g_cpu.Z) goto label_B8B4;
label_B8AC:;
    /* $B8AC: AD */ nes_instruction_boundary(0xB8AC, 4); g_cpu.A = nes_read(0x61DD); FLAG_NZ(g_cpu.A);
label_B8AF:;
    /* $B8AF: 10 */ nes_instruction_boundary(0xB8AF, 2); if (!g_cpu.N) goto label_B8C2;
label_B8B1:;
    /* $B8B1: C8 */ nes_instruction_boundary(0xB8B1, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_B8B2:;
    /* $B8B2: D0 */ nes_instruction_boundary(0xB8B2, 2); if (!g_cpu.Z) goto label_B8C2;
label_B8B4:;
    /* $B8B4: C9 */ nes_instruction_boundary(0xB8B4, 2); { int r=g_cpu.A-0x06; g_cpu.C=(g_cpu.A>=0x06)?1:0; FLAG_NZ(r&0xFF); }
label_B8B6:;
    /* $B8B6: D0 */ nes_instruction_boundary(0xB8B6, 2); if (!g_cpu.Z) goto label_B8C0;
label_B8B8:;
    /* $B8B8: AD */ nes_instruction_boundary(0xB8B8, 4); g_cpu.A = nes_read(0x61DD); FLAG_NZ(g_cpu.A);
label_B8BB:;
    /* $B8BB: 30 */ nes_instruction_boundary(0xB8BB, 2); if (g_cpu.N) goto label_B8C2;
label_B8BD:;
    /* $B8BD: C8 */ nes_instruction_boundary(0xB8BD, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_B8BE:;
    /* $B8BE: D0 */ nes_instruction_boundary(0xB8BE, 2); if (!g_cpu.Z) goto label_B8C2;
label_B8C0:;
    /* $B8C0: A0 */ nes_instruction_boundary(0xB8C0, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_B8C2:;
    /* $B8C2: 60 */ nes_instruction_boundary(0xB8C2, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AFF5_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AFF5_b16");
#endif
label_AFF5:;
    /* $AFF5: AD */ nes_instruction_boundary(0xAFF5, 4); g_cpu.A = nes_read(0x603D); FLAG_NZ(g_cpu.A);
label_AFF8:;
    /* $AFF8: 29 */ nes_instruction_boundary(0xAFF8, 2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A);
label_AFFA:;
    /* $AFFA: 60 */ nes_instruction_boundary(0xAFFA, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AFDC_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AFDC_b16");
#endif
label_AFDC:;
    /* $AFDC: A0 */ nes_instruction_boundary(0xAFDC, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_AFDE:;
    /* $AFDE: B1 */ nes_instruction_boundary(0xAFDE, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AFE0:;
    /* $AFE0: E6 */ nes_instruction_boundary(0xAFE0, 5); { uint16_t a=0x1E; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AFE2:;
    /* $AFE2: D0 */ nes_instruction_boundary(0xAFE2, 2); if (!g_cpu.Z) goto label_AFE6;
label_AFE4:;
    /* $AFE4: E6 */ nes_instruction_boundary(0xAFE4, 5); { uint16_t a=0x1F; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AFE6:;
    /* $AFE6: AE */ nes_instruction_boundary(0xAFE6, 4); g_cpu.X = nes_read(0x006E); FLAG_NZ(g_cpu.X);
label_AFE9:;
    /* $AFE9: BC */ nes_instruction_boundary(0xAFE9, 4); g_cpu.Y = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_AFEC:;
    /* $AFEC: 10 */ nes_instruction_boundary(0xAFEC, 2); if (!g_cpu.N) goto label_AFF1;
label_AFEE:;
    /* $AFEE: 18 */ nes_instruction_boundary(0xAFEE, 2); g_cpu.C = 0;
label_AFEF:;
    /* $AFEF: 69 */ nes_instruction_boundary(0xAFEF, 2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_AFF1:;
    /* $AFF1: 9D */ nes_instruction_boundary(0xAFF1, 5); nes_write((0x62C6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AFF4:;
    /* $AFF4: 60 */ nes_instruction_boundary(0xAFF4, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A765_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A765_b16");
#endif
label_A765:;
    /* $A765: 20 */ nes_instruction_boundary(0xA765, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0767); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA765, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A768:;
    /* $A768: 20 */ nes_instruction_boundary(0xA768, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x076A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9899, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA768, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A76B:;
    /* $A76B: 98 */ nes_instruction_boundary(0xA76B, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A76C:;
    /* $A76C: AE */ nes_instruction_boundary(0xA76C, 4); g_cpu.X = nes_read(0x05F8); FLAG_NZ(g_cpu.X);
label_A76F:;
    /* $A76F: 18 */ nes_instruction_boundary(0xA76F, 2); g_cpu.C = 0;
label_A770:;
    /* $A770: 7D */ nes_instruction_boundary(0xA770, 4); { uint8_t m=nes_read((0x877F + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A773:;
    /* $A773: A8 */ nes_instruction_boundary(0xA773, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A774:;
    /* $A774: 20 */ nes_instruction_boundary(0xA774, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0776); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x98C3, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA774, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A777:;
    /* $A777: A5 */ nes_instruction_boundary(0xA777, 3); g_cpu.A = nes_read(0xE6); FLAG_NZ(g_cpu.A);
label_A779:;
    /* $A779: 3D */ nes_instruction_boundary(0xA779, 4); g_cpu.A &= nes_read((0x8000 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A77C:;
    /* $A77C: 4C */ nes_instruction_boundary(0xA77C, 3); nes_cpu_instruction_boundary(0x8597, 2); call_by_address_tail(0x8597, 16); return;
}

void func_A112_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A112_b16");
#endif
label_A112:;
    /* $A112: AD */ nes_instruction_boundary(0xA112, 4); g_cpu.A = nes_read(0x61DD); FLAG_NZ(g_cpu.A);
label_A115:;
    /* $A115: 10 */ nes_instruction_boundary(0xA115, 2); if (!g_cpu.N) goto label_A12D;
label_A117:;
    /* $A117: AD */ nes_instruction_boundary(0xA117, 4); g_cpu.A = nes_read(0x05B9); FLAG_NZ(g_cpu.A);
label_A11A:;
    /* $A11A: 49 */ nes_instruction_boundary(0xA11A, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_A11C:;
    /* $A11C: 18 */ nes_instruction_boundary(0xA11C, 2); g_cpu.C = 0;
label_A11D:;
    /* $A11D: 69 */ nes_instruction_boundary(0xA11D, 2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_A11F:;
    /* $A11F: 8D */ nes_instruction_boundary(0xA11F, 4); nes_write(0x05BB, g_cpu.A);
label_A122:;
    /* $A122: AD */ nes_instruction_boundary(0xA122, 4); g_cpu.A = nes_read(0x05BA); FLAG_NZ(g_cpu.A);
label_A125:;
    /* $A125: 49 */ nes_instruction_boundary(0xA125, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_A127:;
    /* $A127: 69 */ nes_instruction_boundary(0xA127, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_A129:;
    /* $A129: 8D */ nes_instruction_boundary(0xA129, 4); nes_write(0x05BC, g_cpu.A);
label_A12C:;
    /* $A12C: 60 */ nes_instruction_boundary(0xA12C, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A12D:;
    /* $A12D: AD */ nes_instruction_boundary(0xA12D, 4); g_cpu.A = nes_read(0x05B9); FLAG_NZ(g_cpu.A);
label_A130:;
    /* $A130: 8D */ nes_instruction_boundary(0xA130, 4); nes_write(0x05BB, g_cpu.A);
label_A133:;
    /* $A133: AD */ nes_instruction_boundary(0xA133, 4); g_cpu.A = nes_read(0x05BA); FLAG_NZ(g_cpu.A);
label_A136:;
    /* $A136: 8D */ nes_instruction_boundary(0xA136, 4); nes_write(0x05BC, g_cpu.A);
label_A139:;
    /* $A139: 60 */ nes_instruction_boundary(0xA139, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B8C3_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B8C3_b16");
#endif
label_B8C3:;
    /* $B8C3: A2 */ nes_instruction_boundary(0xB8C3, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_B8C5:;
    /* $B8C5: AD */ nes_instruction_boundary(0xB8C5, 4); g_cpu.A = nes_read(0x61DD); FLAG_NZ(g_cpu.A);
label_B8C8:;
    /* $B8C8: 10 */ nes_instruction_boundary(0xB8C8, 2); if (!g_cpu.N) goto label_B8CB;
label_B8CA:;
    /* $B8CA: E8 */ nes_instruction_boundary(0xB8CA, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_B8CB:;
    /* $B8CB: 60 */ nes_instruction_boundary(0xB8CB, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_ABFA_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_ABFA_b16");
#endif
label_ABFA:;
    /* $ABFA: 20 */ nes_instruction_boundary(0xABFA, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0BFC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9128, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xABFA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_ABFD:;
    /* $ABFD: B0 */ nes_instruction_boundary(0xABFD, 2); if (g_cpu.C) goto label_AC00;
label_ABFF:;
    /* $ABFF: 60 */ nes_instruction_boundary(0xABFF, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_AC00:;
    /* $AC00: 20 */ nes_instruction_boundary(0xAC00, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C02); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x98C3, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAC00, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AC03:;
    /* $AC03: 86 */ nes_instruction_boundary(0xAC03, 3); nes_write(0x11, g_cpu.X);
label_AC05:;
    /* $AC05: 20 */ nes_instruction_boundary(0xAC05, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C07); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x98CC, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAC05, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AC08:;
    /* $AC08: E4 */ nes_instruction_boundary(0xAC08, 3); { uint8_t m=nes_read(0x11); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AC0A:;
    /* $AC0A: F0 */ nes_instruction_boundary(0xAC0A, 2); if (g_cpu.Z) goto label_AC0E;
label_AC0C:;
    /* $AC0C: 18 */ nes_instruction_boundary(0xAC0C, 2); g_cpu.C = 0;
label_AC0D:;
    /* $AC0D: 60 */ nes_instruction_boundary(0xAC0D, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_AC0E:;
    /* $AC0E: 20 */ nes_instruction_boundary(0xAC0E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C10); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C16, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAC0E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AC11:;
    /* $AC11: 20 */ nes_instruction_boundary(0xAC11, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C13); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x86FB, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAC11, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AC14:;
    /* $AC14: 38 */ nes_instruction_boundary(0xAC14, 2); g_cpu.C = 1;
label_AC15:;
    /* $AC15: 60 */ nes_instruction_boundary(0xAC15, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AA6C_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AA6C_b16");
#endif
label_AA6C:;
    /* $AA6C: AD */ nes_instruction_boundary(0xAA6C, 4); g_cpu.A = nes_read(0x05BB); FLAG_NZ(g_cpu.A);
label_AA6F:;
    /* $AA6F: 0D */ nes_instruction_boundary(0xAA6F, 4); g_cpu.A |= nes_read(0x05BC); FLAG_NZ(g_cpu.A);
label_AA72:;
    /* $AA72: F0 */ nes_instruction_boundary(0xAA72, 2); if (g_cpu.Z) goto label_AA76;
label_AA74:;
    /* $AA74: 18 */ nes_instruction_boundary(0xAA74, 2); g_cpu.C = 0;
label_AA75:;
    /* $AA75: 60 */ nes_instruction_boundary(0xAA75, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_AA76:;
    /* $AA76: 38 */ nes_instruction_boundary(0xAA76, 2); g_cpu.C = 1;
label_AA77:;
    /* $AA77: 60 */ nes_instruction_boundary(0xAA77, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AA78_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AA78_b16");
#endif
label_AA78:;
    /* $AA78: 20 */ nes_instruction_boundary(0xAA78, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A7A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x98C3, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAA78, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AA7B:;
    /* $AA7B: A5 */ nes_instruction_boundary(0xAA7B, 3); g_cpu.A = nes_read(0xE6); FLAG_NZ(g_cpu.A);
label_AA7D:;
    /* $AA7D: 3D */ nes_instruction_boundary(0xAA7D, 4); g_cpu.A &= nes_read((0x8001 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AA80:;
    /* $AA80: D0 */ nes_instruction_boundary(0xAA80, 2); if (!g_cpu.Z) goto label_AA84;
label_AA82:;
    /* $AA82: 18 */ nes_instruction_boundary(0xAA82, 2); g_cpu.C = 0;
label_AA83:;
    /* $AA83: 60 */ nes_instruction_boundary(0xAA83, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_AA84:;
    /* $AA84: 38 */ nes_instruction_boundary(0xAA84, 2); g_cpu.C = 1;
label_AA85:;
    /* $AA85: 60 */ nes_instruction_boundary(0xAA85, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AA86_b16_body(int _entry) {
    switch (_entry) {
        case 1: goto label_AAAA;
        case 2: goto label_AA95;
    }
label_AA86:;
    /* $AA86: A2 */ nes_instruction_boundary(0xAA86, 2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_AA88:;
    /* $AA88: A5 */ nes_instruction_boundary(0xAA88, 3); g_cpu.A = nes_read(0xE6); FLAG_NZ(g_cpu.A);
label_AA8A:;
    /* $AA8A: 29 */ nes_instruction_boundary(0xAA8A, 2); g_cpu.A &= 0x02; FLAG_NZ(g_cpu.A);
label_AA8C:;
    /* $AA8C: D0 */ nes_instruction_boundary(0xAA8C, 2); if (!g_cpu.Z) goto label_AA96;
label_AA8E:;
    /* $AA8E: CA */ nes_instruction_boundary(0xAA8E, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_AA8F:;
    /* $AA8F: A5 */ nes_instruction_boundary(0xAA8F, 3); g_cpu.A = nes_read(0xE6); FLAG_NZ(g_cpu.A);
label_AA91:;
    /* $AA91: 29 */ nes_instruction_boundary(0xAA91, 2); g_cpu.A &= 0x01; FLAG_NZ(g_cpu.A);
label_AA93:;
    /* $AA93: D0 */ nes_instruction_boundary(0xAA93, 2); if (!g_cpu.Z) goto label_AA96;
label_AA95:;
    /* $AA95: CA */ nes_instruction_boundary(0xAA95, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_AA96:;
    /* $AA96: 2C */ nes_instruction_boundary(0xAA96, 4); { uint8_t m=nes_read(0x05FB); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_AA99:;
    /* $AA99: 50 */ nes_instruction_boundary(0xAA99, 2); if (!g_cpu.V) goto label_AAAC;
label_AA9B:;
    /* $AA9B: A9 */ nes_instruction_boundary(0xAA9B, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_AA9D:;
    /* $AA9D: 85 */ nes_instruction_boundary(0xAA9D, 3); nes_write(0x00, g_cpu.A);
label_AA9F:;
    /* $AA9F: AD */ nes_instruction_boundary(0xAA9F, 4); g_cpu.A = nes_read(0x61DD); FLAG_NZ(g_cpu.A);
label_AAA2:;
    /* $AAA2: 10 */ nes_instruction_boundary(0xAAA2, 2); if (!g_cpu.N) goto label_AAD8;
label_AAA4:;
    /* $AAA4: E6 */ nes_instruction_boundary(0xAAA4, 5); { uint16_t a=0x00; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AAA6:;
    /* $AAA6: E4 */ nes_instruction_boundary(0xAAA6, 3); { uint8_t m=nes_read(0x00); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AAA8:;
    /* $AAA8: D0 */ nes_instruction_boundary(0xAAA8, 2); if (!g_cpu.Z) goto label_AABE;
label_AAAA:;
    /* $AAAA: 38 */ nes_instruction_boundary(0xAAAA, 2); g_cpu.C = 1;
label_AAAB:;
    /* $AAAB: 60 */ nes_instruction_boundary(0xAAAB, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_AAAC:;
    /* $AAAC: 8A */ nes_instruction_boundary(0xAAAC, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_AAAD:;
    /* $AAAD: 10 */ nes_instruction_boundary(0xAAAD, 2); if (!g_cpu.N) goto label_AAC0;
label_AAAF:;
    /* $AAAF: AE */ nes_instruction_boundary(0xAAAF, 4); g_cpu.X = nes_read(0x05BF); FLAG_NZ(g_cpu.X);
label_AAB2:;
    /* $AAB2: 30 */ nes_instruction_boundary(0xAAB2, 2); if (g_cpu.N) goto label_AABE;
label_AAB4:;
    /* $AAB4: E8 */ nes_instruction_boundary(0xAAB4, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_AAB5:;
    /* $AAB5: E0 */ nes_instruction_boundary(0xAAB5, 2); { int r=g_cpu.X-0x10; g_cpu.C=(g_cpu.X>=0x10)?1:0; FLAG_NZ(r&0xFF); }
label_AAB7:;
    /* $AAB7: 90 */ nes_instruction_boundary(0xAAB7, 2); if (!g_cpu.C) goto label_AABB;
label_AAB9:;
    /* $AAB9: A2 */ nes_instruction_boundary(0xAAB9, 2); g_cpu.X = 0xFF; FLAG_NZ(g_cpu.X);
label_AABB:;
    /* $AABB: 8E */ nes_instruction_boundary(0xAABB, 4); nes_write(0x05BF, g_cpu.X);
label_AABE:;
    /* $AABE: 18 */ nes_instruction_boundary(0xAABE, 2); g_cpu.C = 0;
label_AABF:;
    /* $AABF: 60 */ nes_instruction_boundary(0xAABF, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_AAC0:;
    /* $AAC0: AC */ nes_instruction_boundary(0xAAC0, 4); g_cpu.Y = nes_read(0x05BF); FLAG_NZ(g_cpu.Y);
label_AAC3:;
    /* $AAC3: A9 */ nes_instruction_boundary(0xAAC3, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_AAC5:;
    /* $AAC5: 8D */ nes_instruction_boundary(0xAAC5, 4); nes_write(0x05BF, g_cpu.A);
label_AAC8:;
    /* $AAC8: 98 */ nes_instruction_boundary(0xAAC8, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_AAC9:;
    /* $AAC9: 30 */ nes_instruction_boundary(0xAAC9, 2); if (g_cpu.N) {
    nes_instruction_boundary(0xAABE, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_AABE;
    }
label_AACB:;
    /* $AACB: F0 */ nes_instruction_boundary(0xAACB, 2); if (g_cpu.Z) {
    nes_instruction_boundary(0xAABE, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_AABE;
    }
label_AACD:;
    /* $AACD: A9 */ nes_instruction_boundary(0xAACD, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_AACF:;
    /* $AACF: 85 */ nes_instruction_boundary(0xAACF, 3); nes_write(0x00, g_cpu.A);
label_AAD1:;
    /* $AAD1: AD */ nes_instruction_boundary(0xAAD1, 4); g_cpu.A = nes_read(0x61DD); FLAG_NZ(g_cpu.A);
label_AAD4:;
    /* $AAD4: 10 */ nes_instruction_boundary(0xAAD4, 2); if (!g_cpu.N) goto label_AAD8;
label_AAD6:;
    /* $AAD6: E6 */ nes_instruction_boundary(0xAAD6, 5); { uint16_t a=0x00; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AAD8:;
    /* $AAD8: E4 */ nes_instruction_boundary(0xAAD8, 3); { uint8_t m=nes_read(0x00); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AADA:;
    /* $AADA: D0 */ nes_instruction_boundary(0xAADA, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xAABE, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_AABE;
    }
label_AADC:;
    /* $AADC: 38 */ nes_instruction_boundary(0xAADC, 2); g_cpu.C = 1;
label_AADD:;
    /* $AADD: 60 */ nes_instruction_boundary(0xAADD, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AA86_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AA86_b16");
#endif
    func_AA86_b16_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_AAAA_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AAAA_b16");
#endif
    func_AA86_b16_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_AA95_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AA95_b16");
#endif
    func_AA86_b16_body(2);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A01F_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A01F_b16");
#endif
label_A01F:;
    /* $A01F: AE */ nes_instruction_boundary(0xA01F, 4); g_cpu.X = nes_read(0x05E4); FLAG_NZ(g_cpu.X);
label_A022:;
    /* $A022: BD */ nes_instruction_boundary(0xA022, 4); g_cpu.A = nes_read((0x8045 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A025:;
    /* $A025: 30 */ nes_instruction_boundary(0xA025, 2); if (g_cpu.N) goto label_A02E;
label_A027:;
    /* $A027: A0 */ nes_instruction_boundary(0xA027, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_A029:;
    /* $A029: 18 */ nes_instruction_boundary(0xA029, 2); g_cpu.C = 0;
label_A02A:;
    /* $A02A: 71 */ nes_instruction_boundary(0xA02A, 5); { uint8_t m=nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A02C:;
    /* $A02C: 90 */ nes_instruction_boundary(0xA02C, 2); if (!g_cpu.C) goto label_A036;
label_A02E:;
    /* $A02E: 20 */ nes_instruction_boundary(0xA02E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0030); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FFB, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA02E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A031:;
    /* $A031: 0A */ nes_instruction_boundary(0xA031, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A032:;
    /* $A032: A0 */ nes_instruction_boundary(0xA032, 2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_A034:;
    /* $A034: 71 */ nes_instruction_boundary(0xA034, 5); { uint8_t m=nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A036:;
    /* $A036: 20 */ nes_instruction_boundary(0xA036, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0038); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FE6, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA036, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A039:;
    /* $A039: A5 */ nes_instruction_boundary(0xA039, 3); g_cpu.A = nes_read(0x1E); FLAG_NZ(g_cpu.A);
label_A03B:;
    /* $A03B: 18 */ nes_instruction_boundary(0xA03B, 2); g_cpu.C = 0;
label_A03C:;
    /* $A03C: 69 */ nes_instruction_boundary(0xA03C, 2); { uint16_t r = g_cpu.A + 0x02 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x02); g_cpu.A=r&0xFF; }
label_A03E:;
    /* $A03E: 85 */ nes_instruction_boundary(0xA03E, 3); nes_write(0x1E, g_cpu.A);
label_A040:;
    /* $A040: 90 */ nes_instruction_boundary(0xA040, 2); if (!g_cpu.C) goto label_A044;
label_A042:;
    /* $A042: E6 */ nes_instruction_boundary(0xA042, 5); { uint16_t a=0x1F; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A044:;
    /* $A044: 60 */ nes_instruction_boundary(0xA044, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B3F5_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B3F5_b16");
#endif
label_B3F5:;
    /* $B3F5: 20 */ nes_instruction_boundary(0xB3F5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x13F7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9CED, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB3F5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B3F8:;
    /* $B3F8: 20 */ nes_instruction_boundary(0xB3F8, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x13FA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9511, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB3F8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B3FB:;
    /* $B3FB: 4C */ nes_instruction_boundary(0xB3FB, 3); nes_cpu_instruction_boundary(0x9404, 2); call_by_address_tail(0x9404, 16); return;
}

void func_B404_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B404_b16");
#endif
label_B404:;
    /* $B404: B0 */ nes_instruction_boundary(0xB404, 2); if (g_cpu.C) goto label_B407;
label_B406:;
    /* $B406: 60 */ nes_instruction_boundary(0xB406, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B407:;
    /* $B407: A9 */ nes_instruction_boundary(0xB407, 2); g_cpu.A = 0x19; FLAG_NZ(g_cpu.A);
label_B409:;
    /* $B409: 20 */ nes_instruction_boundary(0xB409, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x140B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F826(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB409, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B40C:;
    /* $B40C: 38 */ nes_instruction_boundary(0xB40C, 2); g_cpu.C = 1;
label_B40D:;
    /* $B40D: 60 */ nes_instruction_boundary(0xB40D, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B420_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B420_b16");
#endif
label_B420:;
    /* $B420: A9 */ nes_instruction_boundary(0xB420, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B422:;
    /* $B422: F0 */ nes_instruction_boundary(0xB422, 2); if (g_cpu.Z) goto label_B426;
label_B424:;
    /* $B424: A9 */ nes_instruction_boundary(0xB424, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_B426:;
    /* $B426: 8D */ nes_instruction_boundary(0xB426, 4); nes_write(0x78F1, g_cpu.A);
label_B429:;
    /* $B429: AD */ nes_instruction_boundary(0xB429, 4); g_cpu.A = nes_read(0x0501); FLAG_NZ(g_cpu.A);
label_B42C:;
    /* $B42C: 10 */ nes_instruction_boundary(0xB42C, 2); if (!g_cpu.N) goto label_B430;
label_B42E:;
    /* $B42E: 18 */ nes_instruction_boundary(0xB42E, 2); g_cpu.C = 0;
label_B42F:;
    /* $B42F: 60 */ nes_instruction_boundary(0xB42F, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B430:;
    /* $B430: A9 */ nes_instruction_boundary(0xB430, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B432:;
    /* $B432: 8D */ nes_instruction_boundary(0xB432, 4); nes_write(0x78F2, g_cpu.A);
label_B435:;
    /* $B435: AD */ nes_instruction_boundary(0xB435, 4); g_cpu.A = nes_read(0x0502); FLAG_NZ(g_cpu.A);
label_B438:;
    /* $B438: 38 */ nes_instruction_boundary(0xB438, 2); g_cpu.C = 1;
label_B439:;
    /* $B439: ED */ nes_instruction_boundary(0xB439, 4); { uint8_t m=nes_read(0x0506); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B43C:;
    /* $B43C: 29 */ nes_instruction_boundary(0xB43C, 2); g_cpu.A &= 0xF0; FLAG_NZ(g_cpu.A);
label_B43E:;
    /* $B43E: 8D */ nes_instruction_boundary(0xB43E, 4); nes_write(0x78F3, g_cpu.A);
label_B441:;
    /* $B441: AD */ nes_instruction_boundary(0xB441, 4); g_cpu.A = nes_read(0x0503); FLAG_NZ(g_cpu.A);
label_B444:;
    /* $B444: E9 */ nes_instruction_boundary(0xB444, 2); { uint8_t m=0x00; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B446:;
    /* $B446: 8D */ nes_instruction_boundary(0xB446, 4); nes_write(0x78F4, g_cpu.A);
label_B449:;
    /* $B449: AD */ nes_instruction_boundary(0xB449, 4); g_cpu.A = nes_read(0x0502); FLAG_NZ(g_cpu.A);
label_B44C:;
    /* $B44C: 18 */ nes_instruction_boundary(0xB44C, 2); g_cpu.C = 0;
label_B44D:;
    /* $B44D: 6D */ nes_instruction_boundary(0xB44D, 4); { uint8_t m=nes_read(0x0506); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B450:;
    /* $B450: 29 */ nes_instruction_boundary(0xB450, 2); g_cpu.A &= 0xF0; FLAG_NZ(g_cpu.A);
label_B452:;
    /* $B452: 38 */ nes_instruction_boundary(0xB452, 2); g_cpu.C = 1;
label_B453:;
    /* $B453: ED */ nes_instruction_boundary(0xB453, 4); { uint8_t m=nes_read(0x78F3); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B456:;
    /* $B456: 4A */ nes_instruction_boundary(0xB456, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_B457:;
    /* $B457: 4A */ nes_instruction_boundary(0xB457, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_B458:;
    /* $B458: 4A */ nes_instruction_boundary(0xB458, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_B459:;
    /* $B459: 4A */ nes_instruction_boundary(0xB459, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_B45A:;
    /* $B45A: 8D */ nes_instruction_boundary(0xB45A, 4); nes_write(0x78F9, g_cpu.A);
label_B45D:;
    /* $B45D: AD */ nes_instruction_boundary(0xB45D, 4); g_cpu.A = nes_read(0x0504); FLAG_NZ(g_cpu.A);
label_B460:;
    /* $B460: 38 */ nes_instruction_boundary(0xB460, 2); g_cpu.C = 1;
label_B461:;
    /* $B461: ED */ nes_instruction_boundary(0xB461, 4); { uint8_t m=nes_read(0x0507); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B464:;
    /* $B464: 29 */ nes_instruction_boundary(0xB464, 2); g_cpu.A &= 0xF0; FLAG_NZ(g_cpu.A);
label_B466:;
    /* $B466: 8D */ nes_instruction_boundary(0xB466, 4); nes_write(0x78F5, g_cpu.A);
label_B469:;
    /* $B469: AD */ nes_instruction_boundary(0xB469, 4); g_cpu.A = nes_read(0x0505); FLAG_NZ(g_cpu.A);
label_B46C:;
    /* $B46C: E9 */ nes_instruction_boundary(0xB46C, 2); { uint8_t m=0x00; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B46E:;
    /* $B46E: 8D */ nes_instruction_boundary(0xB46E, 4); nes_write(0x78F6, g_cpu.A);
label_B471:;
    /* $B471: AD */ nes_instruction_boundary(0xB471, 4); g_cpu.A = nes_read(0x0504); FLAG_NZ(g_cpu.A);
label_B474:;
    /* $B474: 18 */ nes_instruction_boundary(0xB474, 2); g_cpu.C = 0;
label_B475:;
    /* $B475: 6D */ nes_instruction_boundary(0xB475, 4); { uint8_t m=nes_read(0x0507); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B478:;
    /* $B478: 29 */ nes_instruction_boundary(0xB478, 2); g_cpu.A &= 0xF0; FLAG_NZ(g_cpu.A);
label_B47A:;
    /* $B47A: 38 */ nes_instruction_boundary(0xB47A, 2); g_cpu.C = 1;
label_B47B:;
    /* $B47B: ED */ nes_instruction_boundary(0xB47B, 4); { uint8_t m=nes_read(0x78F5); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B47E:;
    /* $B47E: 4A */ nes_instruction_boundary(0xB47E, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_B47F:;
    /* $B47F: 4A */ nes_instruction_boundary(0xB47F, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_B480:;
    /* $B480: 4A */ nes_instruction_boundary(0xB480, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_B481:;
    /* $B481: 4A */ nes_instruction_boundary(0xB481, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_B482:;
    /* $B482: 8D */ nes_instruction_boundary(0xB482, 4); nes_write(0x78F8, g_cpu.A);
label_B485:;
    /* $B485: AD */ nes_instruction_boundary(0xB485, 4); g_cpu.A = nes_read(0x78F9); FLAG_NZ(g_cpu.A);
label_B488:;
    /* $B488: 8D */ nes_instruction_boundary(0xB488, 4); nes_write(0x78F7, g_cpu.A);
label_B48B:;
    /* $B48B: AE */ nes_instruction_boundary(0xB48B, 4); g_cpu.X = nes_read(0x78F3); FLAG_NZ(g_cpu.X);
label_B48E:;
    /* $B48E: AC */ nes_instruction_boundary(0xB48E, 4); g_cpu.Y = nes_read(0x78F5); FLAG_NZ(g_cpu.Y);
label_B491:;
    /* $B491: AD */ nes_instruction_boundary(0xB491, 4); g_cpu.A = nes_read(0x78F4); FLAG_NZ(g_cpu.A);
label_B494:;
    /* $B494: 85 */ nes_instruction_boundary(0xB494, 3); nes_write(0x4B, g_cpu.A);
label_B496:;
    /* $B496: AD */ nes_instruction_boundary(0xB496, 4); g_cpu.A = nes_read(0x78F6); FLAG_NZ(g_cpu.A);
label_B499:;
    /* $B499: 85 */ nes_instruction_boundary(0xB499, 3); nes_write(0x4C, g_cpu.A);
label_B49B:;
    /* $B49B: AD */ nes_instruction_boundary(0xB49B, 4); g_cpu.A = nes_read(0x78F1); FLAG_NZ(g_cpu.A);
label_B49E:;
    /* $B49E: D0 */ nes_instruction_boundary(0xB49E, 2); if (!g_cpu.Z) goto label_B4A6;
label_B4A0:;
    /* $B4A0: 20 */ nes_instruction_boundary(0xB4A0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14A2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9511, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB4A0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B4A3:;
    /* $B4A3: 4C */ nes_instruction_boundary(0xB4A3, 3); nes_cpu_instruction_boundary(0x94B3, 2); call_by_address_tail(0x94B3, 16); return;
label_B4A6:;
    /* $B4A6: C9 */ nes_instruction_boundary(0xB4A6, 2); { int r=g_cpu.A-0x01; g_cpu.C=(g_cpu.A>=0x01)?1:0; FLAG_NZ(r&0xFF); }
label_B4A8:;
    /* $B4A8: D0 */ nes_instruction_boundary(0xB4A8, 2); if (!g_cpu.Z) goto label_B4B0;
label_B4AA:;
    /* $B4AA: 20 */ nes_instruction_boundary(0xB4AA, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14AC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9533, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB4AA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B4AD:;
    /* $B4AD: 4C */ nes_instruction_boundary(0xB4AD, 3); nes_cpu_instruction_boundary(0x94B3, 2); call_by_address_tail(0x94B3, 16); return;
label_B4B0:;
    /* $B4B0: 20 */ nes_instruction_boundary(0xB4B0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14B2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9550, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB4B0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B4B3:;
    /* $B4B3: 90 */ nes_instruction_boundary(0xB4B3, 2); if (!g_cpu.C) goto label_B4B8;
label_B4B5:;
    /* $B4B5: EE */ nes_instruction_boundary(0xB4B5, 6); { uint16_t a=0x78F2; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B4B8:;
    /* $B4B8: AD */ nes_instruction_boundary(0xB4B8, 4); g_cpu.A = nes_read(0x78F3); FLAG_NZ(g_cpu.A);
label_B4BB:;
    /* $B4BB: 18 */ nes_instruction_boundary(0xB4BB, 2); g_cpu.C = 0;
label_B4BC:;
    /* $B4BC: 69 */ nes_instruction_boundary(0xB4BC, 2); { uint16_t r = g_cpu.A + 0x10 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x10); g_cpu.A=r&0xFF; }
label_B4BE:;
    /* $B4BE: 8D */ nes_instruction_boundary(0xB4BE, 4); nes_write(0x78F3, g_cpu.A);
label_B4C1:;
    /* $B4C1: 90 */ nes_instruction_boundary(0xB4C1, 2); if (!g_cpu.C) goto label_B4C6;
label_B4C3:;
    /* $B4C3: EE */ nes_instruction_boundary(0xB4C3, 6); { uint16_t a=0x78F4; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B4C6:;
    /* $B4C6: CE */ nes_instruction_boundary(0xB4C6, 6); { uint16_t a=0x78F7; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B4C9:;
    /* $B4C9: 10 */ nes_instruction_boundary(0xB4C9, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0xB48B, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_B48B;
    }
label_B4CB:;
    /* $B4CB: AD */ nes_instruction_boundary(0xB4CB, 4); g_cpu.A = nes_read(0x78F9); FLAG_NZ(g_cpu.A);
label_B4CE:;
    /* $B4CE: 18 */ nes_instruction_boundary(0xB4CE, 2); g_cpu.C = 0;
label_B4CF:;
    /* $B4CF: 69 */ nes_instruction_boundary(0xB4CF, 2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_B4D1:;
    /* $B4D1: 0A */ nes_instruction_boundary(0xB4D1, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_B4D2:;
    /* $B4D2: 0A */ nes_instruction_boundary(0xB4D2, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_B4D3:;
    /* $B4D3: 0A */ nes_instruction_boundary(0xB4D3, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_B4D4:;
    /* $B4D4: 0A */ nes_instruction_boundary(0xB4D4, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_B4D5:;
    /* $B4D5: 85 */ nes_instruction_boundary(0xB4D5, 3); nes_write(0x10, g_cpu.A);
label_B4D7:;
    /* $B4D7: AD */ nes_instruction_boundary(0xB4D7, 4); g_cpu.A = nes_read(0x78F3); FLAG_NZ(g_cpu.A);
label_B4DA:;
    /* $B4DA: 38 */ nes_instruction_boundary(0xB4DA, 2); g_cpu.C = 1;
label_B4DB:;
    /* $B4DB: E5 */ nes_instruction_boundary(0xB4DB, 3); { uint8_t m=nes_read(0x10); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B4DD:;
    /* $B4DD: 8D */ nes_instruction_boundary(0xB4DD, 4); nes_write(0x78F3, g_cpu.A);
label_B4E0:;
    /* $B4E0: B0 */ nes_instruction_boundary(0xB4E0, 2); if (g_cpu.C) goto label_B4E5;
label_B4E2:;
    /* $B4E2: CE */ nes_instruction_boundary(0xB4E2, 6); { uint16_t a=0x78F4; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B4E5:;
    /* $B4E5: AD */ nes_instruction_boundary(0xB4E5, 4); g_cpu.A = nes_read(0x78F5); FLAG_NZ(g_cpu.A);
label_B4E8:;
    /* $B4E8: 18 */ nes_instruction_boundary(0xB4E8, 2); g_cpu.C = 0;
label_B4E9:;
    /* $B4E9: 69 */ nes_instruction_boundary(0xB4E9, 2); { uint16_t r = g_cpu.A + 0x10 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x10); g_cpu.A=r&0xFF; }
label_B4EB:;
    /* $B4EB: 8D */ nes_instruction_boundary(0xB4EB, 4); nes_write(0x78F5, g_cpu.A);
label_B4EE:;
    /* $B4EE: 90 */ nes_instruction_boundary(0xB4EE, 2); if (!g_cpu.C) goto label_B4F3;
label_B4F0:;
    /* $B4F0: EE */ nes_instruction_boundary(0xB4F0, 6); { uint16_t a=0x78F6; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B4F3:;
    /* $B4F3: CE */ nes_instruction_boundary(0xB4F3, 6); { uint16_t a=0x78F8; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B4F6:;
    /* $B4F6: 10 */ nes_instruction_boundary(0xB4F6, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0xB485, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_B485;
    }
label_B4F8:;
    /* $B4F8: AD */ nes_instruction_boundary(0xB4F8, 4); g_cpu.A = nes_read(0x78F2); FLAG_NZ(g_cpu.A);
label_B4FB:;
    /* $B4FB: D0 */ nes_instruction_boundary(0xB4FB, 2); if (!g_cpu.Z) goto label_B4FF;
label_B4FD:;
    /* $B4FD: 18 */ nes_instruction_boundary(0xB4FD, 2); g_cpu.C = 0;
label_B4FE:;
    /* $B4FE: 60 */ nes_instruction_boundary(0xB4FE, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B4FF:;
    /* $B4FF: 20 */ nes_instruction_boundary(0xB4FF, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1501); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E330(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB4FF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B502:;
    /* $B502: A9 */ nes_instruction_boundary(0xB502, 2); g_cpu.A = 0x19; FLAG_NZ(g_cpu.A);
label_B504:;
    /* $B504: 20 */ nes_instruction_boundary(0xB504, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1506); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F826(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB504, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B507:;
    /* $B507: A9 */ nes_instruction_boundary(0xB507, 2); g_cpu.A = 0x1A; FLAG_NZ(g_cpu.A);
label_B509:;
    /* $B509: 8D */ nes_instruction_boundary(0xB509, 4); nes_write(0x6026, g_cpu.A);
label_B50C:;
    /* $B50C: 20 */ nes_instruction_boundary(0xB50C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x150E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9955, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB50C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B50F:;
    /* $B50F: 38 */ nes_instruction_boundary(0xB50F, 2); g_cpu.C = 1;
label_B510:;
    /* $B510: 60 */ nes_instruction_boundary(0xB510, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B4B3_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B4B3_b16");
#endif
label_B4B3:;
    /* $B4B3: 90 */ nes_instruction_boundary(0xB4B3, 2); if (!g_cpu.C) goto label_B4B8;
label_B4B5:;
    /* $B4B5: EE */ nes_instruction_boundary(0xB4B5, 6); { uint16_t a=0x78F2; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B4B8:;
    /* $B4B8: AD */ nes_instruction_boundary(0xB4B8, 4); g_cpu.A = nes_read(0x78F3); FLAG_NZ(g_cpu.A);
label_B4BB:;
    /* $B4BB: 18 */ nes_instruction_boundary(0xB4BB, 2); g_cpu.C = 0;
label_B4BC:;
    /* $B4BC: 69 */ nes_instruction_boundary(0xB4BC, 2); { uint16_t r = g_cpu.A + 0x10 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x10); g_cpu.A=r&0xFF; }
label_B4BE:;
    /* $B4BE: 8D */ nes_instruction_boundary(0xB4BE, 4); nes_write(0x78F3, g_cpu.A);
label_B4C1:;
    /* $B4C1: 90 */ nes_instruction_boundary(0xB4C1, 2); if (!g_cpu.C) goto label_B4C6;
label_B4C3:;
    /* $B4C3: EE */ nes_instruction_boundary(0xB4C3, 6); { uint16_t a=0x78F4; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B4C6:;
    /* $B4C6: CE */ nes_instruction_boundary(0xB4C6, 6); { uint16_t a=0x78F7; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B4C9:;
    /* $B4C9: 10 */ nes_instruction_boundary(0xB4C9, 2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x148B), 16); return; }
label_B4CB:;
    /* $B4CB: AD */ nes_instruction_boundary(0xB4CB, 4); g_cpu.A = nes_read(0x78F9); FLAG_NZ(g_cpu.A);
label_B4CE:;
    /* $B4CE: 18 */ nes_instruction_boundary(0xB4CE, 2); g_cpu.C = 0;
label_B4CF:;
    /* $B4CF: 69 */ nes_instruction_boundary(0xB4CF, 2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_B4D1:;
    /* $B4D1: 0A */ nes_instruction_boundary(0xB4D1, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_B4D2:;
    /* $B4D2: 0A */ nes_instruction_boundary(0xB4D2, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_B4D3:;
    /* $B4D3: 0A */ nes_instruction_boundary(0xB4D3, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_B4D4:;
    /* $B4D4: 0A */ nes_instruction_boundary(0xB4D4, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_B4D5:;
    /* $B4D5: 85 */ nes_instruction_boundary(0xB4D5, 3); nes_write(0x10, g_cpu.A);
label_B4D7:;
    /* $B4D7: AD */ nes_instruction_boundary(0xB4D7, 4); g_cpu.A = nes_read(0x78F3); FLAG_NZ(g_cpu.A);
label_B4DA:;
    /* $B4DA: 38 */ nes_instruction_boundary(0xB4DA, 2); g_cpu.C = 1;
label_B4DB:;
    /* $B4DB: E5 */ nes_instruction_boundary(0xB4DB, 3); { uint8_t m=nes_read(0x10); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B4DD:;
    /* $B4DD: 8D */ nes_instruction_boundary(0xB4DD, 4); nes_write(0x78F3, g_cpu.A);
label_B4E0:;
    /* $B4E0: B0 */ nes_instruction_boundary(0xB4E0, 2); if (g_cpu.C) goto label_B4E5;
label_B4E2:;
    /* $B4E2: CE */ nes_instruction_boundary(0xB4E2, 6); { uint16_t a=0x78F4; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B4E5:;
    /* $B4E5: AD */ nes_instruction_boundary(0xB4E5, 4); g_cpu.A = nes_read(0x78F5); FLAG_NZ(g_cpu.A);
label_B4E8:;
    /* $B4E8: 18 */ nes_instruction_boundary(0xB4E8, 2); g_cpu.C = 0;
label_B4E9:;
    /* $B4E9: 69 */ nes_instruction_boundary(0xB4E9, 2); { uint16_t r = g_cpu.A + 0x10 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x10); g_cpu.A=r&0xFF; }
label_B4EB:;
    /* $B4EB: 8D */ nes_instruction_boundary(0xB4EB, 4); nes_write(0x78F5, g_cpu.A);
label_B4EE:;
    /* $B4EE: 90 */ nes_instruction_boundary(0xB4EE, 2); if (!g_cpu.C) goto label_B4F3;
label_B4F0:;
    /* $B4F0: EE */ nes_instruction_boundary(0xB4F0, 6); { uint16_t a=0x78F6; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B4F3:;
    /* $B4F3: CE */ nes_instruction_boundary(0xB4F3, 6); { uint16_t a=0x78F8; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B4F6:;
    /* $B4F6: 10 */ nes_instruction_boundary(0xB4F6, 2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x1485), 16); return; }
label_B4F8:;
    /* $B4F8: AD */ nes_instruction_boundary(0xB4F8, 4); g_cpu.A = nes_read(0x78F2); FLAG_NZ(g_cpu.A);
label_B4FB:;
    /* $B4FB: D0 */ nes_instruction_boundary(0xB4FB, 2); if (!g_cpu.Z) goto label_B4FF;
label_B4FD:;
    /* $B4FD: 18 */ nes_instruction_boundary(0xB4FD, 2); g_cpu.C = 0;
label_B4FE:;
    /* $B4FE: 60 */ nes_instruction_boundary(0xB4FE, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B4FF:;
    /* $B4FF: 20 */ nes_instruction_boundary(0xB4FF, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1501); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E330(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB4FF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B502:;
    /* $B502: A9 */ nes_instruction_boundary(0xB502, 2); g_cpu.A = 0x19; FLAG_NZ(g_cpu.A);
label_B504:;
    /* $B504: 20 */ nes_instruction_boundary(0xB504, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1506); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F826(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB504, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B507:;
    /* $B507: A9 */ nes_instruction_boundary(0xB507, 2); g_cpu.A = 0x1A; FLAG_NZ(g_cpu.A);
label_B509:;
    /* $B509: 8D */ nes_instruction_boundary(0xB509, 4); nes_write(0x6026, g_cpu.A);
label_B50C:;
    /* $B50C: 20 */ nes_instruction_boundary(0xB50C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x150E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9955, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB50C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B50F:;
    /* $B50F: 38 */ nes_instruction_boundary(0xB50F, 2); g_cpu.C = 1;
label_B510:;
    /* $B510: 60 */ nes_instruction_boundary(0xB510, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B511_b16_body(int _entry) {
    switch (_entry) {
        case 1: goto label_B5B4;
    }
label_B511:;
    /* $B511: 8A */ nes_instruction_boundary(0xB511, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_B512:;
    /* $B512: 48 */ nes_instruction_boundary(0xB512, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_B513:;
    /* $B513: 98 */ nes_instruction_boundary(0xB513, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_B514:;
    /* $B514: 48 */ nes_instruction_boundary(0xB514, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_B515:;
    /* $B515: 20 */ nes_instruction_boundary(0xB515, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1517); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_ED9C(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB515, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B518:;
    /* $B518: 85 */ nes_instruction_boundary(0xB518, 3); nes_write(0x10, g_cpu.A);
label_B51A:;
    /* $B51A: 68 */ nes_instruction_boundary(0xB51A, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_B51B:;
    /* $B51B: A8 */ nes_instruction_boundary(0xB51B, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_B51C:;
    /* $B51C: 68 */ nes_instruction_boundary(0xB51C, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_B51D:;
    /* $B51D: AA */ nes_instruction_boundary(0xB51D, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_B51E:;
    /* $B51E: A5 */ nes_instruction_boundary(0xB51E, 3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_B520:;
    /* $B520: C9 */ nes_instruction_boundary(0xB520, 2); { int r=g_cpu.A-0x09; g_cpu.C=(g_cpu.A>=0x09)?1:0; FLAG_NZ(r&0xFF); }
label_B522:;
    /* $B522: F0 */ nes_instruction_boundary(0xB522, 2); if (g_cpu.Z) goto label_B571;
label_B524:;
    /* $B524: C9 */ nes_instruction_boundary(0xB524, 2); { int r=g_cpu.A-0x0B; g_cpu.C=(g_cpu.A>=0x0B)?1:0; FLAG_NZ(r&0xFF); }
label_B526:;
    /* $B526: F0 */ nes_instruction_boundary(0xB526, 2); if (g_cpu.Z) goto label_B59F;
label_B528:;
    /* $B528: C9 */ nes_instruction_boundary(0xB528, 2); { int r=g_cpu.A-0x0A; g_cpu.C=(g_cpu.A>=0x0A)?1:0; FLAG_NZ(r&0xFF); }
label_B52A:;
    /* $B52A: D0 */ nes_instruction_boundary(0xB52A, 2); if (!g_cpu.Z) goto label_B531;
label_B52C:;
    /* $B52C: A9 */ nes_instruction_boundary(0xB52C, 2); g_cpu.A = 0x0B; FLAG_NZ(g_cpu.A);
label_B52E:;
    /* $B52E: 20 */ nes_instruction_boundary(0xB52E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1530); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F826(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB52E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B531:;
    /* $B531: 18 */ nes_instruction_boundary(0xB531, 2); g_cpu.C = 0;
label_B532:;
    /* $B532: 60 */ nes_instruction_boundary(0xB532, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B533:;
    /* $B533: 8A */ nes_instruction_boundary(0xB533, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_B534:;
    /* $B534: 48 */ nes_instruction_boundary(0xB534, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_B535:;
    /* $B535: 98 */ nes_instruction_boundary(0xB535, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_B536:;
    /* $B536: 48 */ nes_instruction_boundary(0xB536, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_B537:;
    /* $B537: 20 */ nes_instruction_boundary(0xB537, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1539); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_ED9C(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB537, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B53A:;
    /* $B53A: 85 */ nes_instruction_boundary(0xB53A, 3); nes_write(0x10, g_cpu.A);
label_B53C:;
    /* $B53C: 68 */ nes_instruction_boundary(0xB53C, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_B53D:;
    /* $B53D: A8 */ nes_instruction_boundary(0xB53D, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_B53E:;
    /* $B53E: 68 */ nes_instruction_boundary(0xB53E, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_B53F:;
    /* $B53F: AA */ nes_instruction_boundary(0xB53F, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_B540:;
    /* $B540: A5 */ nes_instruction_boundary(0xB540, 3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_B542:;
    /* $B542: C9 */ nes_instruction_boundary(0xB542, 2); { int r=g_cpu.A-0x09; g_cpu.C=(g_cpu.A>=0x09)?1:0; FLAG_NZ(r&0xFF); }
label_B544:;
    /* $B544: F0 */ nes_instruction_boundary(0xB544, 2); if (g_cpu.Z) goto label_B571;
label_B546:;
    /* $B546: C9 */ nes_instruction_boundary(0xB546, 2); { int r=g_cpu.A-0x0A; g_cpu.C=(g_cpu.A>=0x0A)?1:0; FLAG_NZ(r&0xFF); }
label_B548:;
    /* $B548: F0 */ nes_instruction_boundary(0xB548, 2); if (g_cpu.Z) goto label_B571;
label_B54A:;
    /* $B54A: C9 */ nes_instruction_boundary(0xB54A, 2); { int r=g_cpu.A-0x0B; g_cpu.C=(g_cpu.A>=0x0B)?1:0; FLAG_NZ(r&0xFF); }
label_B54C:;
    /* $B54C: F0 */ nes_instruction_boundary(0xB54C, 2); if (g_cpu.Z) goto label_B59F;
label_B54E:;
    /* $B54E: 18 */ nes_instruction_boundary(0xB54E, 2); g_cpu.C = 0;
label_B54F:;
    /* $B54F: 60 */ nes_instruction_boundary(0xB54F, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B550:;
    /* $B550: 8A */ nes_instruction_boundary(0xB550, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_B551:;
    /* $B551: 48 */ nes_instruction_boundary(0xB551, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_B552:;
    /* $B552: 98 */ nes_instruction_boundary(0xB552, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_B553:;
    /* $B553: 48 */ nes_instruction_boundary(0xB553, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_B554:;
    /* $B554: 20 */ nes_instruction_boundary(0xB554, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1556); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_ED9C(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB554, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B557:;
    /* $B557: 85 */ nes_instruction_boundary(0xB557, 3); nes_write(0x10, g_cpu.A);
label_B559:;
    /* $B559: 68 */ nes_instruction_boundary(0xB559, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_B55A:;
    /* $B55A: A8 */ nes_instruction_boundary(0xB55A, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_B55B:;
    /* $B55B: 68 */ nes_instruction_boundary(0xB55B, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_B55C:;
    /* $B55C: AA */ nes_instruction_boundary(0xB55C, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_B55D:;
    /* $B55D: A5 */ nes_instruction_boundary(0xB55D, 3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_B55F:;
    /* $B55F: C9 */ nes_instruction_boundary(0xB55F, 2); { int r=g_cpu.A-0x09; g_cpu.C=(g_cpu.A>=0x09)?1:0; FLAG_NZ(r&0xFF); }
label_B561:;
    /* $B561: F0 */ nes_instruction_boundary(0xB561, 2); if (g_cpu.Z) goto label_B571;
label_B563:;
    /* $B563: C9 */ nes_instruction_boundary(0xB563, 2); { int r=g_cpu.A-0x0A; g_cpu.C=(g_cpu.A>=0x0A)?1:0; FLAG_NZ(r&0xFF); }
label_B565:;
    /* $B565: F0 */ nes_instruction_boundary(0xB565, 2); if (g_cpu.Z) goto label_B571;
label_B567:;
    /* $B567: C9 */ nes_instruction_boundary(0xB567, 2); { int r=g_cpu.A-0x0B; g_cpu.C=(g_cpu.A>=0x0B)?1:0; FLAG_NZ(r&0xFF); }
label_B569:;
    /* $B569: F0 */ nes_instruction_boundary(0xB569, 2); if (g_cpu.Z) goto label_B59F;
label_B56B:;
    /* $B56B: C9 */ nes_instruction_boundary(0xB56B, 2); { int r=g_cpu.A-0x0F; g_cpu.C=(g_cpu.A>=0x0F)?1:0; FLAG_NZ(r&0xFF); }
label_B56D:;
    /* $B56D: F0 */ nes_instruction_boundary(0xB56D, 2); if (g_cpu.Z) goto label_B59F;
label_B56F:;
    /* $B56F: 18 */ nes_instruction_boundary(0xB56F, 2); g_cpu.C = 0;
label_B570:;
    /* $B570: 60 */ nes_instruction_boundary(0xB570, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B571:;
    /* $B571: 8A */ nes_instruction_boundary(0xB571, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_B572:;
    /* $B572: 48 */ nes_instruction_boundary(0xB572, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_B573:;
    /* $B573: 98 */ nes_instruction_boundary(0xB573, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_B574:;
    /* $B574: 48 */ nes_instruction_boundary(0xB574, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_B575:;
    /* $B575: 20 */ nes_instruction_boundary(0xB575, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1577); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EEF1(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB575, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B578:;
    /* $B578: 68 */ nes_instruction_boundary(0xB578, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_B579:;
    /* $B579: 29 */ nes_instruction_boundary(0xB579, 2); g_cpu.A &= 0xF0; FLAG_NZ(g_cpu.A);
label_B57B:;
    /* $B57B: 09 */ nes_instruction_boundary(0xB57B, 2); g_cpu.A |= 0x08; FLAG_NZ(g_cpu.A);
label_B57D:;
    /* $B57D: A8 */ nes_instruction_boundary(0xB57D, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_B57E:;
    /* $B57E: 68 */ nes_instruction_boundary(0xB57E, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_B57F:;
    /* $B57F: 29 */ nes_instruction_boundary(0xB57F, 2); g_cpu.A &= 0xF0; FLAG_NZ(g_cpu.A);
label_B581:;
    /* $B581: 09 */ nes_instruction_boundary(0xB581, 2); g_cpu.A |= 0x08; FLAG_NZ(g_cpu.A);
label_B583:;
    /* $B583: AA */ nes_instruction_boundary(0xB583, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_B584:;
    /* $B584: A5 */ nes_instruction_boundary(0xB584, 3); g_cpu.A = nes_read(0x4B); FLAG_NZ(g_cpu.A);
label_B586:;
    /* $B586: 8D */ nes_instruction_boundary(0xB586, 4); nes_write(0x602B, g_cpu.A);
label_B589:;
    /* $B589: A5 */ nes_instruction_boundary(0xB589, 3); g_cpu.A = nes_read(0x4C); FLAG_NZ(g_cpu.A);
label_B58B:;
    /* $B58B: 8D */ nes_instruction_boundary(0xB58B, 4); nes_write(0x602C, g_cpu.A);
label_B58E:;
    /* $B58E: A9 */ nes_instruction_boundary(0xB58E, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_B590:;
    /* $B590: 8D */ nes_instruction_boundary(0xB590, 4); nes_write(0x6026, g_cpu.A);
label_B593:;
    /* $B593: 20 */ nes_instruction_boundary(0xB593, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1595); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9955, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB593, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B596:;
    /* $B596: A9 */ nes_instruction_boundary(0xB596, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_B598:;
    /* $B598: A2 */ nes_instruction_boundary(0xB598, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_B59A:;
    /* $B59A: 20 */ nes_instruction_boundary(0xB59A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x159C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E3A7(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB59A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B59D:;
    /* $B59D: 38 */ nes_instruction_boundary(0xB59D, 2); g_cpu.C = 1;
label_B59E:;
    /* $B59E: 60 */ nes_instruction_boundary(0xB59E, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B59F:;
    /* $B59F: 8A */ nes_instruction_boundary(0xB59F, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_B5A0:;
    /* $B5A0: 48 */ nes_instruction_boundary(0xB5A0, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_B5A1:;
    /* $B5A1: 98 */ nes_instruction_boundary(0xB5A1, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_B5A2:;
    /* $B5A2: 48 */ nes_instruction_boundary(0xB5A2, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_B5A3:;
    /* $B5A3: 20 */ nes_instruction_boundary(0xB5A3, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x15A5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EEF1(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB5A3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B5A6:;
    /* $B5A6: 68 */ nes_instruction_boundary(0xB5A6, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_B5A7:;
    /* $B5A7: 29 */ nes_instruction_boundary(0xB5A7, 2); g_cpu.A &= 0xF0; FLAG_NZ(g_cpu.A);
label_B5A9:;
    /* $B5A9: 09 */ nes_instruction_boundary(0xB5A9, 2); g_cpu.A |= 0x08; FLAG_NZ(g_cpu.A);
label_B5AB:;
    /* $B5AB: A8 */ nes_instruction_boundary(0xB5AB, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_B5AC:;
    /* $B5AC: 68 */ nes_instruction_boundary(0xB5AC, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_B5AD:;
    /* $B5AD: 29 */ nes_instruction_boundary(0xB5AD, 2); g_cpu.A &= 0xF0; FLAG_NZ(g_cpu.A);
label_B5AF:;
    /* $B5AF: 09 */ nes_instruction_boundary(0xB5AF, 2); g_cpu.A |= 0x08; FLAG_NZ(g_cpu.A);
label_B5B1:;
    /* $B5B1: AA */ nes_instruction_boundary(0xB5B1, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_B5B2:;
    /* $B5B2: A5 */ nes_instruction_boundary(0xB5B2, 3); g_cpu.A = nes_read(0x4B); FLAG_NZ(g_cpu.A);
label_B5B4:;
    /* $B5B4: 8D */ nes_instruction_boundary(0xB5B4, 4); nes_write(0x602B, g_cpu.A);
label_B5B7:;
    /* $B5B7: A5 */ nes_instruction_boundary(0xB5B7, 3); g_cpu.A = nes_read(0x4C); FLAG_NZ(g_cpu.A);
label_B5B9:;
    /* $B5B9: 8D */ nes_instruction_boundary(0xB5B9, 4); nes_write(0x602C, g_cpu.A);
label_B5BC:;
    /* $B5BC: A9 */ nes_instruction_boundary(0xB5BC, 2); g_cpu.A = 0x12; FLAG_NZ(g_cpu.A);
label_B5BE:;
    /* $B5BE: 8D */ nes_instruction_boundary(0xB5BE, 4); nes_write(0x6026, g_cpu.A);
label_B5C1:;
    /* $B5C1: 20 */ nes_instruction_boundary(0xB5C1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x15C3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9955, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB5C1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B5C4:;
    /* $B5C4: A9 */ nes_instruction_boundary(0xB5C4, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_B5C6:;
    /* $B5C6: A2 */ nes_instruction_boundary(0xB5C6, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_B5C8:;
    /* $B5C8: 20 */ nes_instruction_boundary(0xB5C8, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x15CA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E3A7(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB5C8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B5CB:;
    /* $B5CB: 38 */ nes_instruction_boundary(0xB5CB, 2); g_cpu.C = 1;
label_B5CC:;
    /* $B5CC: 60 */ nes_instruction_boundary(0xB5CC, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B511_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B511_b16");
#endif
    func_B511_b16_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_B5B4_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B5B4_b16");
#endif
    func_B511_b16_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_B952_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B952_b16");
#endif
label_B952:;
    /* $B952: 20 */ nes_instruction_boundary(0xB952, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1954); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9A01, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB952, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B955:;
    /* $B955: 8A */ nes_instruction_boundary(0xB955, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_B956:;
    /* $B956: 48 */ nes_instruction_boundary(0xB956, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_B957:;
    /* $B957: 98 */ nes_instruction_boundary(0xB957, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_B958:;
    /* $B958: 48 */ nes_instruction_boundary(0xB958, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_B959:;
    /* $B959: AE */ nes_instruction_boundary(0xB959, 4); g_cpu.X = nes_read(0x6026); FLAG_NZ(g_cpu.X);
label_B95C:;
    /* $B95C: BD */ nes_instruction_boundary(0xB95C, 4); g_cpu.A = nes_read((0x99B8 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B95F:;
    /* $B95F: 85 */ nes_instruction_boundary(0xB95F, 3); nes_write(0x00, g_cpu.A);
label_B961:;
    /* $B961: A0 */ nes_instruction_boundary(0xB961, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_B963:;
    /* $B963: A2 */ nes_instruction_boundary(0xB963, 2); g_cpu.X = 0x03; FLAG_NZ(g_cpu.X);
label_B965:;
    /* $B965: BD */ nes_instruction_boundary(0xB965, 4); g_cpu.A = nes_read((0x6128 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B968:;
    /* $B968: 30 */ nes_instruction_boundary(0xB968, 2); if (g_cpu.N) goto label_B972;
label_B96A:;
    /* $B96A: BD */ nes_instruction_boundary(0xB96A, 4); g_cpu.A = nes_read((0x61EE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B96D:;
    /* $B96D: C5 */ nes_instruction_boundary(0xB96D, 3); { uint8_t m=nes_read(0x00); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B96F:;
    /* $B96F: F0 */ nes_instruction_boundary(0xB96F, 2); if (g_cpu.Z) goto label_B992;
label_B971:;
    /* $B971: C8 */ nes_instruction_boundary(0xB971, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_B972:;
    /* $B972: E8 */ nes_instruction_boundary(0xB972, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_B973:;
    /* $B973: E0 */ nes_instruction_boundary(0xB973, 2); { int r=g_cpu.X-0x06; g_cpu.C=(g_cpu.X>=0x06)?1:0; FLAG_NZ(r&0xFF); }
label_B975:;
    /* $B975: 90 */ nes_instruction_boundary(0xB975, 2); if (!g_cpu.C) {
    nes_instruction_boundary(0xB965, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_B965;
    }
label_B977:;
    /* $B977: C0 */ nes_instruction_boundary(0xB977, 2); { int r=g_cpu.Y-0x03; g_cpu.C=(g_cpu.Y>=0x03)?1:0; FLAG_NZ(r&0xFF); }
label_B979:;
    /* $B979: 90 */ nes_instruction_boundary(0xB979, 2); if (!g_cpu.C) goto label_B995;
label_B97B:;
    /* $B97B: A5 */ nes_instruction_boundary(0xB97B, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_B97D:;
    /* $B97D: 29 */ nes_instruction_boundary(0xB97D, 2); g_cpu.A &= 0x7F; FLAG_NZ(g_cpu.A);
label_B97F:;
    /* $B97F: 85 */ nes_instruction_boundary(0xB97F, 3); nes_write(0x00, g_cpu.A);
label_B981:;
    /* $B981: A2 */ nes_instruction_boundary(0xB981, 2); g_cpu.X = 0x03; FLAG_NZ(g_cpu.X);
label_B983:;
    /* $B983: BD */ nes_instruction_boundary(0xB983, 4); g_cpu.A = nes_read((0x61EE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B986:;
    /* $B986: C5 */ nes_instruction_boundary(0xB986, 3); { uint8_t m=nes_read(0x00); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B988:;
    /* $B988: 90 */ nes_instruction_boundary(0xB988, 2); if (!g_cpu.C) goto label_B992;
label_B98A:;
    /* $B98A: E8 */ nes_instruction_boundary(0xB98A, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_B98B:;
    /* $B98B: E0 */ nes_instruction_boundary(0xB98B, 2); { int r=g_cpu.X-0x06; g_cpu.C=(g_cpu.X>=0x06)?1:0; FLAG_NZ(r&0xFF); }
label_B98D:;
    /* $B98D: 90 */ nes_instruction_boundary(0xB98D, 2); if (!g_cpu.C) {
    nes_instruction_boundary(0xB983, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_B983;
    }
label_B98F:;
    /* $B98F: 68 */ nes_instruction_boundary(0xB98F, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_B990:;
    /* $B990: 68 */ nes_instruction_boundary(0xB990, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_B991:;
    /* $B991: 60 */ nes_instruction_boundary(0xB991, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B992:;
    /* $B992: 20 */ nes_instruction_boundary(0xB992, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1994); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD655, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB992, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B995:;
    /* $B995: AE */ nes_instruction_boundary(0xB995, 4); g_cpu.X = nes_read(0x6026); FLAG_NZ(g_cpu.X);
label_B998:;
    /* $B998: BD */ nes_instruction_boundary(0xB998, 4); g_cpu.A = nes_read((0x99B8 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B99B:;
    /* $B99B: 29 */ nes_instruction_boundary(0xB99B, 2); g_cpu.A &= 0x7F; FLAG_NZ(g_cpu.A);
label_B99D:;
    /* $B99D: 8D */ nes_instruction_boundary(0xB99D, 4); nes_write(0x6025, g_cpu.A);
label_B9A0:;
    /* $B9A0: A5 */ nes_instruction_boundary(0xB9A0, 3); g_cpu.A = nes_read(0x6E); FLAG_NZ(g_cpu.A);
label_B9A2:;
    /* $B9A2: 8D */ nes_instruction_boundary(0xB9A2, 4); nes_write(0x6023, g_cpu.A);
label_B9A5:;
    /* $B9A5: A9 */ nes_instruction_boundary(0xB9A5, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_B9A7:;
    /* $B9A7: 8D */ nes_instruction_boundary(0xB9A7, 4); nes_write(0x602F, g_cpu.A);
label_B9AA:;
    /* $B9AA: A9 */ nes_instruction_boundary(0xB9AA, 2); g_cpu.A = 0x06; FLAG_NZ(g_cpu.A);
label_B9AC:;
    /* $B9AC: 8D */ nes_instruction_boundary(0xB9AC, 4); nes_write(0x6030, g_cpu.A);
label_B9AF:;
    /* $B9AF: 68 */ nes_instruction_boundary(0xB9AF, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_B9B0:;
    /* $B9B0: A8 */ nes_instruction_boundary(0xB9B0, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_B9B1:;
    /* $B9B1: 68 */ nes_instruction_boundary(0xB9B1, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_B9B2:;
    /* $B9B2: AA */ nes_instruction_boundary(0xB9B2, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_B9B3:;
    /* $B9B3: A9 */ nes_instruction_boundary(0xB9B3, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_B9B5:;
    /* $B9B5: 4C */ nes_instruction_boundary(0xB9B5, 3); nes_cpu_instruction_boundary(0xCBA2, 2); call_by_address_tail(0xCBA2, -1); return;
}

void func_B9D8_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B9D8_b16");
#endif
label_B9D8:;
    /* $B9D8: A9 */ nes_instruction_boundary(0xB9D8, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B9DA:;
    /* $B9DA: 8D */ nes_instruction_boundary(0xB9DA, 4); nes_write(0x602F, g_cpu.A);
label_B9DD:;
    /* $B9DD: A9 */ nes_instruction_boundary(0xB9DD, 2); g_cpu.A = 0x12; FLAG_NZ(g_cpu.A);
label_B9DF:;
    /* $B9DF: 8D */ nes_instruction_boundary(0xB9DF, 4); nes_write(0x6030, g_cpu.A);
label_B9E2:;
    /* $B9E2: 20 */ nes_instruction_boundary(0xB9E2, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x19E4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9A01, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB9E2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B9E5:;
    /* $B9E5: A9 */ nes_instruction_boundary(0xB9E5, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_B9E7:;
    /* $B9E7: 4C */ nes_instruction_boundary(0xB9E7, 3); nes_cpu_instruction_boundary(0xCBA2, 2); call_by_address_tail(0xCBA2, -1); return;
}

void func_B9EA_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B9EA_b16");
#endif
label_B9EA:;
    /* $B9EA: A9 */ nes_instruction_boundary(0xB9EA, 2); g_cpu.A = 0x06; FLAG_NZ(g_cpu.A);
label_B9EC:;
    /* $B9EC: 8D */ nes_instruction_boundary(0xB9EC, 4); nes_write(0x602F, g_cpu.A);
label_B9EF:;
    /* $B9EF: A9 */ nes_instruction_boundary(0xB9EF, 2); g_cpu.A = 0x09; FLAG_NZ(g_cpu.A);
label_B9F1:;
    /* $B9F1: 8D */ nes_instruction_boundary(0xB9F1, 4); nes_write(0x6030, g_cpu.A);
label_B9F4:;
    /* $B9F4: 20 */ nes_instruction_boundary(0xB9F4, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x19F6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9A01, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB9F4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B9F7:;
    /* $B9F7: A5 */ nes_instruction_boundary(0xB9F7, 3); g_cpu.A = nes_read(0x6E); FLAG_NZ(g_cpu.A);
label_B9F9:;
    /* $B9F9: 8D */ nes_instruction_boundary(0xB9F9, 4); nes_write(0x6025, g_cpu.A);
label_B9FC:;
    /* $B9FC: A9 */ nes_instruction_boundary(0xB9FC, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_B9FE:;
    /* $B9FE: 4C */ nes_instruction_boundary(0xB9FE, 3); nes_cpu_instruction_boundary(0xCBA2, 2); call_by_address_tail(0xCBA2, -1); return;
}

void func_BA01_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BA01_b16");
#endif
label_BA01:;
    /* $BA01: A6 */ nes_instruction_boundary(0xBA01, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_BA03:;
    /* $BA03: A0 */ nes_instruction_boundary(0xBA03, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_BA05:;
    /* $BA05: 8C */ nes_instruction_boundary(0xBA05, 4); nes_write(0x6023, g_cpu.Y);
label_BA08:;
    /* $BA08: 84 */ nes_instruction_boundary(0xBA08, 3); nes_write(0x00, g_cpu.Y);
label_BA0A:;
    /* $BA0A: 84 */ nes_instruction_boundary(0xBA0A, 3); nes_write(0x01, g_cpu.Y);
label_BA0C:;
    /* $BA0C: C8 */ nes_instruction_boundary(0xBA0C, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_BA0D:;
    /* $BA0D: B1 */ nes_instruction_boundary(0xBA0D, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BA0F:;
    /* $BA0F: BC */ nes_instruction_boundary(0xBA0F, 4); g_cpu.Y = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_BA12:;
    /* $BA12: 10 */ nes_instruction_boundary(0xBA12, 2); if (!g_cpu.N) goto label_BA19;
label_BA14:;
    /* $BA14: 49 */ nes_instruction_boundary(0xBA14, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_BA16:;
    /* $BA16: 18 */ nes_instruction_boundary(0xBA16, 2); g_cpu.C = 0;
label_BA17:;
    /* $BA17: 69 */ nes_instruction_boundary(0xBA17, 2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_BA19:;
    /* $BA19: A8 */ nes_instruction_boundary(0xBA19, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_BA1A:;
    /* $BA1A: 10 */ nes_instruction_boundary(0xBA1A, 2); if (!g_cpu.N) goto label_BA1E;
label_BA1C:;
    /* $BA1C: C6 */ nes_instruction_boundary(0xBA1C, 5); { uint16_t a=0x00; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_BA1E:;
    /* $BA1E: 18 */ nes_instruction_boundary(0xBA1E, 2); g_cpu.C = 0;
label_BA1F:;
    /* $BA1F: 7D */ nes_instruction_boundary(0xBA1F, 4); { uint8_t m=nes_read((0x6074 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_BA22:;
    /* $BA22: 48 */ nes_instruction_boundary(0xBA22, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_BA23:;
    /* $BA23: A5 */ nes_instruction_boundary(0xBA23, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_BA25:;
    /* $BA25: 7D */ nes_instruction_boundary(0xBA25, 4); { uint8_t m=nes_read((0x6086 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_BA28:;
    /* $BA28: 8D */ nes_instruction_boundary(0xBA28, 4); nes_write(0x602B, g_cpu.A);
label_BA2B:;
    /* $BA2B: A0 */ nes_instruction_boundary(0xBA2B, 2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_BA2D:;
    /* $BA2D: B1 */ nes_instruction_boundary(0xBA2D, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BA2F:;
    /* $BA2F: 10 */ nes_instruction_boundary(0xBA2F, 2); if (!g_cpu.N) goto label_BA33;
label_BA31:;
    /* $BA31: C6 */ nes_instruction_boundary(0xBA31, 5); { uint16_t a=0x01; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_BA33:;
    /* $BA33: 18 */ nes_instruction_boundary(0xBA33, 2); g_cpu.C = 0;
label_BA34:;
    /* $BA34: 7D */ nes_instruction_boundary(0xBA34, 4); { uint8_t m=nes_read((0x6098 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_BA37:;
    /* $BA37: 48 */ nes_instruction_boundary(0xBA37, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_BA38:;
    /* $BA38: A5 */ nes_instruction_boundary(0xBA38, 3); g_cpu.A = nes_read(0x01); FLAG_NZ(g_cpu.A);
label_BA3A:;
    /* $BA3A: 7D */ nes_instruction_boundary(0xBA3A, 4); { uint8_t m=nes_read((0x60AA + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_BA3D:;
    /* $BA3D: 8D */ nes_instruction_boundary(0xBA3D, 4); nes_write(0x602C, g_cpu.A);
label_BA40:;
    /* $BA40: C8 */ nes_instruction_boundary(0xBA40, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_BA41:;
    /* $BA41: B1 */ nes_instruction_boundary(0xBA41, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BA43:;
    /* $BA43: 8D */ nes_instruction_boundary(0xBA43, 4); nes_write(0x6026, g_cpu.A);
label_BA46:;
    /* $BA46: C8 */ nes_instruction_boundary(0xBA46, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_BA47:;
    /* $BA47: B1 */ nes_instruction_boundary(0xBA47, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BA49:;
    /* $BA49: BC */ nes_instruction_boundary(0xBA49, 4); g_cpu.Y = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_BA4C:;
    /* $BA4C: 10 */ nes_instruction_boundary(0xBA4C, 2); if (!g_cpu.N) goto label_BA53;
label_BA4E:;
    /* $BA4E: 49 */ nes_instruction_boundary(0xBA4E, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_BA50:;
    /* $BA50: 18 */ nes_instruction_boundary(0xBA50, 2); g_cpu.C = 0;
label_BA51:;
    /* $BA51: 69 */ nes_instruction_boundary(0xBA51, 2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_BA53:;
    /* $BA53: 18 */ nes_instruction_boundary(0xBA53, 2); g_cpu.C = 0;
label_BA54:;
    /* $BA54: 7D */ nes_instruction_boundary(0xBA54, 4); { uint8_t m=nes_read((0x61DC + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_BA57:;
    /* $BA57: 8D */ nes_instruction_boundary(0xBA57, 4); nes_write(0x6024, g_cpu.A);
label_BA5A:;
    /* $BA5A: A9 */ nes_instruction_boundary(0xBA5A, 2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_BA5C:;
    /* $BA5C: 18 */ nes_instruction_boundary(0xBA5C, 2); g_cpu.C = 0;
label_BA5D:;
    /* $BA5D: 65 */ nes_instruction_boundary(0xBA5D, 3); { uint8_t m=nes_read(0x1E); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_BA5F:;
    /* $BA5F: 85 */ nes_instruction_boundary(0xBA5F, 3); nes_write(0x1E, g_cpu.A);
label_BA61:;
    /* $BA61: 90 */ nes_instruction_boundary(0xBA61, 2); if (!g_cpu.C) goto label_BA65;
label_BA63:;
    /* $BA63: E6 */ nes_instruction_boundary(0xBA63, 5); { uint16_t a=0x1F; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_BA65:;
    /* $BA65: 68 */ nes_instruction_boundary(0xBA65, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_BA66:;
    /* $BA66: A8 */ nes_instruction_boundary(0xBA66, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_BA67:;
    /* $BA67: 68 */ nes_instruction_boundary(0xBA67, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_BA68:;
    /* $BA68: AA */ nes_instruction_boundary(0xBA68, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_BA69:;
    /* $BA69: 60 */ nes_instruction_boundary(0xBA69, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A6E2_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A6E2_b16");
#endif
label_A6E2:;
    /* $A6E2: 85 */ nes_instruction_boundary(0xA6E2, 3); nes_write(0x10, g_cpu.A);
label_A6E4:;
    /* $A6E4: 84 */ nes_instruction_boundary(0xA6E4, 3); nes_write(0x12, g_cpu.Y);
label_A6E6:;
    /* $A6E6: AD */ nes_instruction_boundary(0xA6E6, 4); g_cpu.A = nes_read(0x05BC); FLAG_NZ(g_cpu.A);
label_A6E9:;
    /* $A6E9: 30 */ nes_instruction_boundary(0xA6E9, 2); if (g_cpu.N) goto label_A6F9;
label_A6EB:;
    /* $A6EB: C5 */ nes_instruction_boundary(0xA6EB, 3); { uint8_t m=nes_read(0x12); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A6ED:;
    /* $A6ED: 90 */ nes_instruction_boundary(0xA6ED, 2); if (!g_cpu.C) goto label_A6F8;
label_A6EF:;
    /* $A6EF: D0 */ nes_instruction_boundary(0xA6EF, 2); if (!g_cpu.Z) goto label_A6F8;
label_A6F1:;
    /* $A6F1: AD */ nes_instruction_boundary(0xA6F1, 4); g_cpu.A = nes_read(0x05BB); FLAG_NZ(g_cpu.A);
label_A6F4:;
    /* $A6F4: C5 */ nes_instruction_boundary(0xA6F4, 3); { uint8_t m=nes_read(0x10); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A6F6:;
    /* $A6F6: F0 */ nes_instruction_boundary(0xA6F6, 2); if (g_cpu.Z) goto label_A6F9;
label_A6F8:;
    /* $A6F8: 60 */ nes_instruction_boundary(0xA6F8, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A6F9:;
    /* $A6F9: 18 */ nes_instruction_boundary(0xA6F9, 2); g_cpu.C = 0;
label_A6FA:;
    /* $A6FA: 60 */ nes_instruction_boundary(0xA6FA, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A710_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A710_b16");
#endif
label_A710:;
    /* $A710: A0 */ nes_instruction_boundary(0xA710, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_A712:;
    /* $A712: B1 */ nes_instruction_boundary(0xA712, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A714:;
    /* $A714: 8D */ nes_instruction_boundary(0xA714, 4); nes_write(0x05BB, g_cpu.A);
label_A717:;
    /* $A717: C8 */ nes_instruction_boundary(0xA717, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A718:;
    /* $A718: B1 */ nes_instruction_boundary(0xA718, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A71A:;
    /* $A71A: 8D */ nes_instruction_boundary(0xA71A, 4); nes_write(0x05BC, g_cpu.A);
label_A71D:;
    /* $A71D: 98 */ nes_instruction_boundary(0xA71D, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A71E:;
    /* $A71E: 18 */ nes_instruction_boundary(0xA71E, 2); g_cpu.C = 0;
label_A71F:;
    /* $A71F: 65 */ nes_instruction_boundary(0xA71F, 3); { uint8_t m=nes_read(0x1E); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A721:;
    /* $A721: 85 */ nes_instruction_boundary(0xA721, 3); nes_write(0x1E, g_cpu.A);
label_A723:;
    /* $A723: 90 */ nes_instruction_boundary(0xA723, 2); if (!g_cpu.C) goto label_A727;
label_A725:;
    /* $A725: E6 */ nes_instruction_boundary(0xA725, 5); { uint16_t a=0x1F; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A727:;
    /* $A727: 4C */ nes_instruction_boundary(0xA727, 3); nes_cpu_instruction_boundary(0x856F, 2); call_by_address_tail(0x856F, 16); return;
}

void func_A85C_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A85C_b16");
#endif
label_A85C:;
    /* $A85C: A0 */ nes_instruction_boundary(0xA85C, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_A85E:;
    /* $A85E: B1 */ nes_instruction_boundary(0xA85E, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A860:;
    /* $A860: 8D */ nes_instruction_boundary(0xA860, 4); nes_write(0x05BD, g_cpu.A);
label_A863:;
    /* $A863: C8 */ nes_instruction_boundary(0xA863, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A864:;
    /* $A864: B1 */ nes_instruction_boundary(0xA864, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A866:;
    /* $A866: 8D */ nes_instruction_boundary(0xA866, 4); nes_write(0x05BE, g_cpu.A);
label_A869:;
    /* $A869: 98 */ nes_instruction_boundary(0xA869, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A86A:;
    /* $A86A: 18 */ nes_instruction_boundary(0xA86A, 2); g_cpu.C = 0;
label_A86B:;
    /* $A86B: 65 */ nes_instruction_boundary(0xA86B, 3); { uint8_t m=nes_read(0x1E); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A86D:;
    /* $A86D: 85 */ nes_instruction_boundary(0xA86D, 3); nes_write(0x1E, g_cpu.A);
label_A86F:;
    /* $A86F: 90 */ nes_instruction_boundary(0xA86F, 2); if (!g_cpu.C) goto label_A873;
label_A871:;
    /* $A871: E6 */ nes_instruction_boundary(0xA871, 5); { uint16_t a=0x1F; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A873:;
    /* $A873: 60 */ nes_instruction_boundary(0xA873, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AA40_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AA40_b16");
#endif
label_AA40:;
    /* $AA40: A5 */ nes_instruction_boundary(0xAA40, 3); g_cpu.A = nes_read(0xE6); FLAG_NZ(g_cpu.A);
label_AA42:;
    /* $AA42: 29 */ nes_instruction_boundary(0xAA42, 2); g_cpu.A &= 0x80; FLAG_NZ(g_cpu.A);
label_AA44:;
    /* $AA44: F0 */ nes_instruction_boundary(0xAA44, 2); if (g_cpu.Z) goto label_AA48;
label_AA46:;
    /* $AA46: 18 */ nes_instruction_boundary(0xAA46, 2); g_cpu.C = 0;
label_AA47:;
    /* $AA47: 60 */ nes_instruction_boundary(0xAA47, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_AA48:;
    /* $AA48: 38 */ nes_instruction_boundary(0xAA48, 2); g_cpu.C = 1;
label_AA49:;
    /* $AA49: 60 */ nes_instruction_boundary(0xAA49, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A73E_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A73E_b16");
#endif
label_A73E:;
    /* $A73E: A5 */ nes_instruction_boundary(0xA73E, 3); g_cpu.A = nes_read(0xE6); FLAG_NZ(g_cpu.A);
label_A740:;
    /* $A740: 29 */ nes_instruction_boundary(0xA740, 2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A);
label_A742:;
    /* $A742: F0 */ nes_instruction_boundary(0xA742, 2); if (g_cpu.Z) goto label_A746;
label_A744:;
    /* $A744: A9 */ nes_instruction_boundary(0xA744, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_A746:;
    /* $A746: A0 */ nes_instruction_boundary(0xA746, 2); g_cpu.Y = 0x0A; FLAG_NZ(g_cpu.Y);
label_A748:;
    /* $A748: 4C */ nes_instruction_boundary(0xA748, 3); nes_cpu_instruction_boundary(0x8597, 2); call_by_address_tail(0x8597, 16); return;
}

void func_ABD3_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_ABD3_b16");
#endif
label_ABD3:;
    /* $ABD3: 20 */ nes_instruction_boundary(0xABD3, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0BD5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x905C, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xABD3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_ABD6:;
    /* $ABD6: B0 */ nes_instruction_boundary(0xABD6, 2); if (g_cpu.C) goto label_ABD9;
label_ABD8:;
    /* $ABD8: 60 */ nes_instruction_boundary(0xABD8, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_ABD9:;
    /* $ABD9: A8 */ nes_instruction_boundary(0xABD9, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_ABDA:;
    /* $ABDA: AD */ nes_instruction_boundary(0xABDA, 4); g_cpu.A = nes_read(0x05BD); FLAG_NZ(g_cpu.A);
label_ABDD:;
    /* $ABDD: 38 */ nes_instruction_boundary(0xABDD, 2); g_cpu.C = 1;
label_ABDE:;
    /* $ABDE: E9 */ nes_instruction_boundary(0xABDE, 2); { uint8_t m=0x4D; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_ABE0:;
    /* $ABE0: AD */ nes_instruction_boundary(0xABE0, 4); g_cpu.A = nes_read(0x05BE); FLAG_NZ(g_cpu.A);
label_ABE3:;
    /* $ABE3: 10 */ nes_instruction_boundary(0xABE3, 2); if (!g_cpu.N) goto label_ABEE;
label_ABE5:;
    /* $ABE5: E9 */ nes_instruction_boundary(0xABE5, 2); { uint8_t m=0xFF; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_ABE7:;
    /* $ABE7: B0 */ nes_instruction_boundary(0xABE7, 2); if (g_cpu.C) goto label_ABEE;
label_ABE9:;
    /* $ABE9: A9 */ nes_instruction_boundary(0xABE9, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_ABEB:;
    /* $ABEB: 8D */ nes_instruction_boundary(0xABEB, 4); nes_write(0x05E4, g_cpu.A);
label_ABEE:;
    /* $ABEE: C0 */ nes_instruction_boundary(0xABEE, 2); { int r=g_cpu.Y-0x02; g_cpu.C=(g_cpu.Y>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_ABF0:;
    /* $ABF0: F0 */ nes_instruction_boundary(0xABF0, 2); if (g_cpu.Z) goto label_ABF5;
label_ABF2:;
    /* $ABF2: 20 */ nes_instruction_boundary(0xABF2, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0BF4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x86FB, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xABF2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_ABF5:;
    /* $ABF5: 20 */ nes_instruction_boundary(0xABF5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0BF7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x884D, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xABF5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_ABF8:;
    /* $ABF8: 38 */ nes_instruction_boundary(0xABF8, 2); g_cpu.C = 1;
label_ABF9:;
    /* $ABF9: 60 */ nes_instruction_boundary(0xABF9, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AC61_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AC61_b16");
#endif
label_AC61:;
    /* $AC61: AD */ nes_instruction_boundary(0xAC61, 4); g_cpu.A = nes_read(0x05BE); FLAG_NZ(g_cpu.A);
label_AC64:;
    /* $AC64: 10 */ nes_instruction_boundary(0xAC64, 2); if (!g_cpu.N) goto label_AC7B;
label_AC66:;
    /* $AC66: AD */ nes_instruction_boundary(0xAC66, 4); g_cpu.A = nes_read(0x6099); FLAG_NZ(g_cpu.A);
label_AC69:;
    /* $AC69: CD */ nes_instruction_boundary(0xAC69, 4); { uint8_t m=nes_read(0x05CC); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AC6C:;
    /* $AC6C: D0 */ nes_instruction_boundary(0xAC6C, 2); if (!g_cpu.Z) goto label_AC7B;
label_AC6E:;
    /* $AC6E: AD */ nes_instruction_boundary(0xAC6E, 4); g_cpu.A = nes_read(0x60AB); FLAG_NZ(g_cpu.A);
label_AC71:;
    /* $AC71: CD */ nes_instruction_boundary(0xAC71, 4); { uint8_t m=nes_read(0x05CD); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AC74:;
    /* $AC74: D0 */ nes_instruction_boundary(0xAC74, 2); if (!g_cpu.Z) goto label_AC7B;
label_AC76:;
    /* $AC76: 20 */ nes_instruction_boundary(0xAC76, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C78); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x884D, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAC76, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AC79:;
    /* $AC79: 38 */ nes_instruction_boundary(0xAC79, 2); g_cpu.C = 1;
label_AC7A:;
    /* $AC7A: 60 */ nes_instruction_boundary(0xAC7A, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_AC7B:;
    /* $AC7B: 18 */ nes_instruction_boundary(0xAC7B, 2); g_cpu.C = 0;
label_AC7C:;
    /* $AC7C: 60 */ nes_instruction_boundary(0xAC7C, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B034_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B034_b16");
#endif
label_B034:;
    /* $B034: 20 */ nes_instruction_boundary(0xB034, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1036); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9128, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB034, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B037:;
    /* $B037: B0 */ nes_instruction_boundary(0xB037, 2); if (g_cpu.C) goto label_B03A;
label_B039:;
    /* $B039: 60 */ nes_instruction_boundary(0xB039, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B03A:;
    /* $B03A: 20 */ nes_instruction_boundary(0xB03A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x103C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C16, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB03A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B03D:;
    /* $B03D: AD */ nes_instruction_boundary(0xB03D, 4); g_cpu.A = nes_read(0x05BA); FLAG_NZ(g_cpu.A);
label_B040:;
    /* $B040: 4D */ nes_instruction_boundary(0xB040, 4); g_cpu.A ^= nes_read(0x60F3); FLAG_NZ(g_cpu.A);
label_B043:;
    /* $B043: 30 */ nes_instruction_boundary(0xB043, 2); if (g_cpu.N) goto label_B048;
label_B045:;
    /* $B045: 20 */ nes_instruction_boundary(0xB045, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1047); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x86FB, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB045, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B048:;
    /* $B048: 38 */ nes_instruction_boundary(0xB048, 2); g_cpu.C = 1;
label_B049:;
    /* $B049: 60 */ nes_instruction_boundary(0xB049, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A8D5_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A8D5_b16");
#endif
label_A8D5:;
    /* $A8D5: AD */ nes_instruction_boundary(0xA8D5, 4); g_cpu.A = nes_read(0x05E4); FLAG_NZ(g_cpu.A);
label_A8D8:;
    /* $A8D8: 10 */ nes_instruction_boundary(0xA8D8, 2); if (!g_cpu.N) goto label_A8DC;
label_A8DA:;
    /* $A8DA: 18 */ nes_instruction_boundary(0xA8DA, 2); g_cpu.C = 0;
label_A8DB:;
    /* $A8DB: 60 */ nes_instruction_boundary(0xA8DB, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A8DC:;
    /* $A8DC: 38 */ nes_instruction_boundary(0xA8DC, 2); g_cpu.C = 1;
label_A8DD:;
    /* $A8DD: 60 */ nes_instruction_boundary(0xA8DD, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A758_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A758_b16");
#endif
label_A758:;
    /* $A758: A5 */ nes_instruction_boundary(0xA758, 3); g_cpu.A = nes_read(0xE6); FLAG_NZ(g_cpu.A);
label_A75A:;
    /* $A75A: 29 */ nes_instruction_boundary(0xA75A, 2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A);
label_A75C:;
    /* $A75C: F0 */ nes_instruction_boundary(0xA75C, 2); if (g_cpu.Z) goto label_A760;
label_A75E:;
    /* $A75E: A9 */ nes_instruction_boundary(0xA75E, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_A760:;
    /* $A760: A0 */ nes_instruction_boundary(0xA760, 2); g_cpu.Y = 0x0C; FLAG_NZ(g_cpu.Y);
label_A762:;
    /* $A762: 4C */ nes_instruction_boundary(0xA762, 3); nes_cpu_instruction_boundary(0x8597, 2); call_by_address_tail(0x8597, 16); return;
}

void func_A781_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A781_b16");
#endif
label_A781:;
    /* $A781: 20 */ nes_instruction_boundary(0xA781, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0783); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA781, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A784:;
    /* $A784: 20 */ nes_instruction_boundary(0xA784, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0786); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9899, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA784, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A787:;
    /* $A787: 98 */ nes_instruction_boundary(0xA787, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A788:;
    /* $A788: AE */ nes_instruction_boundary(0xA788, 4); g_cpu.X = nes_read(0x05F8); FLAG_NZ(g_cpu.X);
label_A78B:;
    /* $A78B: 18 */ nes_instruction_boundary(0xA78B, 2); g_cpu.C = 0;
label_A78C:;
    /* $A78C: 7D */ nes_instruction_boundary(0xA78C, 4); { uint8_t m=nes_read((0x879B + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A78F:;
    /* $A78F: A8 */ nes_instruction_boundary(0xA78F, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A790:;
    /* $A790: 20 */ nes_instruction_boundary(0xA790, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0792); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x98C3, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA790, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A793:;
    /* $A793: A5 */ nes_instruction_boundary(0xA793, 3); g_cpu.A = nes_read(0xE6); FLAG_NZ(g_cpu.A);
label_A795:;
    /* $A795: 3D */ nes_instruction_boundary(0xA795, 4); g_cpu.A &= nes_read((0x8000 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A798:;
    /* $A798: 4C */ nes_instruction_boundary(0xA798, 3); nes_cpu_instruction_boundary(0x8597, 2); call_by_address_tail(0x8597, 16); return;
}

void func_A79D_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A79D_b16");
#endif
label_A79D:;
    /* $A79D: 20 */ nes_instruction_boundary(0xA79D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x079F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA79D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A7A0:;
    /* $A7A0: AE */ nes_instruction_boundary(0xA7A0, 4); g_cpu.X = nes_read(0x05F8); FLAG_NZ(g_cpu.X);
label_A7A3:;
    /* $A7A3: BC */ nes_instruction_boundary(0xA7A3, 4); g_cpu.Y = nes_read((0x87AB + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A7A6:;
    /* $A7A6: A9 */ nes_instruction_boundary(0xA7A6, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A7A8:;
    /* $A7A8: 4C */ nes_instruction_boundary(0xA7A8, 3); nes_cpu_instruction_boundary(0x8597, 2); call_by_address_tail(0x8597, 16); return;
}

void func_A8B0_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A8B0_b16");
#endif
label_A8B0:;
    /* $A8B0: A2 */ nes_instruction_boundary(0xA8B0, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_A8B2:;
    /* $A8B2: A5 */ nes_instruction_boundary(0xA8B2, 3); g_cpu.A = nes_read(0xE6); FLAG_NZ(g_cpu.A);
label_A8B4:;
    /* $A8B4: 29 */ nes_instruction_boundary(0xA8B4, 2); g_cpu.A &= 0x88; FLAG_NZ(g_cpu.A);
label_A8B6:;
    /* $A8B6: F0 */ nes_instruction_boundary(0xA8B6, 2); if (g_cpu.Z) goto label_A8B9;
label_A8B8:;
    /* $A8B8: E8 */ nes_instruction_boundary(0xA8B8, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_A8B9:;
    /* $A8B9: BC */ nes_instruction_boundary(0xA8B9, 4); g_cpu.Y = nes_read((0x88BF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A8BC:;
    /* $A8BC: 4C */ nes_instruction_boundary(0xA8BC, 3); nes_cpu_instruction_boundary(0x87BA, 2); call_by_address_tail(0x87BA, 16); return;
}

void func_A94D_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A94D_b16");
#endif
label_A94D:;
    /* $A94D: A5 */ nes_instruction_boundary(0xA94D, 3); g_cpu.A = nes_read(0xE6); FLAG_NZ(g_cpu.A);
label_A94F:;
    /* $A94F: 29 */ nes_instruction_boundary(0xA94F, 2); g_cpu.A &= 0x88; FLAG_NZ(g_cpu.A);
label_A951:;
    /* $A951: D0 */ nes_instruction_boundary(0xA951, 2); if (!g_cpu.Z) goto label_A955;
label_A953:;
    /* $A953: 18 */ nes_instruction_boundary(0xA953, 2); g_cpu.C = 0;
label_A954:;
    /* $A954: 60 */ nes_instruction_boundary(0xA954, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A955:;
    /* $A955: 38 */ nes_instruction_boundary(0xA955, 2); g_cpu.C = 1;
label_A956:;
    /* $A956: 60 */ nes_instruction_boundary(0xA956, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A980_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A980_b16");
#endif
label_A980:;
    /* $A980: A5 */ nes_instruction_boundary(0xA980, 3); g_cpu.A = nes_read(0xE6); FLAG_NZ(g_cpu.A);
label_A982:;
    /* $A982: 29 */ nes_instruction_boundary(0xA982, 2); g_cpu.A &= 0x04; FLAG_NZ(g_cpu.A);
label_A984:;
    /* $A984: F0 */ nes_instruction_boundary(0xA984, 2); if (g_cpu.Z) goto label_A99C;
label_A986:;
    /* $A986: A0 */ nes_instruction_boundary(0xA986, 2); g_cpu.Y = 0x07; FLAG_NZ(g_cpu.Y);
label_A988:;
    /* $A988: A2 */ nes_instruction_boundary(0xA988, 2); g_cpu.X = 0xFA; FLAG_NZ(g_cpu.X);
label_A98A:;
    /* $A98A: 20 */ nes_instruction_boundary(0xA98A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x098C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9D01, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA98A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A98D:;
    /* $A98D: 20 */ nes_instruction_boundary(0xA98D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x098F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_ED91(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA98D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A990:;
    /* $A990: 90 */ nes_instruction_boundary(0xA990, 2); if (!g_cpu.C) goto label_A99C;
label_A992:;
    /* $A992: A0 */ nes_instruction_boundary(0xA992, 2); g_cpu.Y = 0x07; FLAG_NZ(g_cpu.Y);
label_A994:;
    /* $A994: A2 */ nes_instruction_boundary(0xA994, 2); g_cpu.X = 0x06; FLAG_NZ(g_cpu.X);
label_A996:;
    /* $A996: 20 */ nes_instruction_boundary(0xA996, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0998); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9D01, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA996, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A999:;
    /* $A999: 4C */ nes_instruction_boundary(0xA999, 3); nes_cpu_instruction_boundary(0xED91, 2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_ED91(); g_code_window_base = _swb; } return;
label_A99C:;
    /* $A99C: 18 */ nes_instruction_boundary(0xA99C, 2); g_cpu.C = 0;
label_A99D:;
    /* $A99D: 60 */ nes_instruction_boundary(0xA99D, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A9D9_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A9D9_b16");
#endif
label_A9D9:;
    /* $A9D9: AD */ nes_instruction_boundary(0xA9D9, 4); g_cpu.A = nes_read(0x05F7); FLAG_NZ(g_cpu.A);
label_A9DC:;
    /* $A9DC: F0 */ nes_instruction_boundary(0xA9DC, 2); if (g_cpu.Z) goto label_A9E0;
label_A9DE:;
    /* $A9DE: 18 */ nes_instruction_boundary(0xA9DE, 2); g_cpu.C = 0;
label_A9DF:;
    /* $A9DF: 60 */ nes_instruction_boundary(0xA9DF, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A9E0:;
    /* $A9E0: 20 */ nes_instruction_boundary(0xA9E0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x09E2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9CED, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA9E0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A9E3:;
    /* $A9E3: 4C */ nes_instruction_boundary(0xA9E3, 3); nes_cpu_instruction_boundary(0xEEDB, 2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EEDB(); g_code_window_base = _swb; } return;
}

void func_AA23_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AA23_b16");
#endif
label_AA23:;
    /* $AA23: AD */ nes_instruction_boundary(0xAA23, 4); g_cpu.A = nes_read(0x05BC); FLAG_NZ(g_cpu.A);
label_AA26:;
    /* $AA26: D0 */ nes_instruction_boundary(0xAA26, 2); if (!g_cpu.Z) goto label_AA2F;
label_AA28:;
    /* $AA28: AD */ nes_instruction_boundary(0xAA28, 4); g_cpu.A = nes_read(0x05BB); FLAG_NZ(g_cpu.A);
label_AA2B:;
    /* $AA2B: C9 */ nes_instruction_boundary(0xAA2B, 2); { int r=g_cpu.A-0xC0; g_cpu.C=(g_cpu.A>=0xC0)?1:0; FLAG_NZ(r&0xFF); }
label_AA2D:;
    /* $AA2D: 90 */ nes_instruction_boundary(0xAA2D, 2); if (!g_cpu.C) goto label_AA31;
label_AA2F:;
    /* $AA2F: 18 */ nes_instruction_boundary(0xAA2F, 2); g_cpu.C = 0;
label_AA30:;
    /* $AA30: 60 */ nes_instruction_boundary(0xAA30, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_AA31:;
    /* $AA31: 20 */ nes_instruction_boundary(0xAA31, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A33); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x86FB, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAA31, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AA34:;
    /* $AA34: 38 */ nes_instruction_boundary(0xAA34, 2); g_cpu.C = 1;
label_AA35:;
    /* $AA35: 60 */ nes_instruction_boundary(0xAA35, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AA36_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AA36_b16");
#endif
label_AA36:;
    /* $AA36: A5 */ nes_instruction_boundary(0xAA36, 3); g_cpu.A = nes_read(0xE6); FLAG_NZ(g_cpu.A);
label_AA38:;
    /* $AA38: 29 */ nes_instruction_boundary(0xAA38, 2); g_cpu.A &= 0x04; FLAG_NZ(g_cpu.A);
label_AA3A:;
    /* $AA3A: F0 */ nes_instruction_boundary(0xAA3A, 2); if (g_cpu.Z) goto label_AA3E;
label_AA3C:;
    /* $AA3C: 18 */ nes_instruction_boundary(0xAA3C, 2); g_cpu.C = 0;
label_AA3D:;
    /* $AA3D: 60 */ nes_instruction_boundary(0xAA3D, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_AA3E:;
    /* $AA3E: 38 */ nes_instruction_boundary(0xAA3E, 2); g_cpu.C = 1;
label_AA3F:;
    /* $AA3F: 60 */ nes_instruction_boundary(0xAA3F, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AA4A_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AA4A_b16");
#endif
label_AA4A:;
    /* $AA4A: A5 */ nes_instruction_boundary(0xAA4A, 3); g_cpu.A = nes_read(0xE6); FLAG_NZ(g_cpu.A);
label_AA4C:;
    /* $AA4C: 29 */ nes_instruction_boundary(0xAA4C, 2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A);
label_AA4E:;
    /* $AA4E: D0 */ nes_instruction_boundary(0xAA4E, 2); if (!g_cpu.Z) goto label_AA5B;
label_AA50:;
    /* $AA50: A9 */ nes_instruction_boundary(0xAA50, 2); g_cpu.A = 0x4C; FLAG_NZ(g_cpu.A);
label_AA52:;
    /* $AA52: A0 */ nes_instruction_boundary(0xAA52, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_AA54:;
    /* $AA54: 20 */ nes_instruction_boundary(0xAA54, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A56); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x86E2, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAA54, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AA57:;
    /* $AA57: B0 */ nes_instruction_boundary(0xAA57, 2); if (g_cpu.C) goto label_AA5B;
label_AA59:;
    /* $AA59: 38 */ nes_instruction_boundary(0xAA59, 2); g_cpu.C = 1;
label_AA5A:;
    /* $AA5A: 60 */ nes_instruction_boundary(0xAA5A, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_AA5B:;
    /* $AA5B: 18 */ nes_instruction_boundary(0xAA5B, 2); g_cpu.C = 0;
label_AA5C:;
    /* $AA5C: 60 */ nes_instruction_boundary(0xAA5C, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AADE_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AADE_b16");
#endif
label_AADE:;
    /* $AADE: A5 */ nes_instruction_boundary(0xAADE, 3); g_cpu.A = nes_read(0xE7); FLAG_NZ(g_cpu.A);
label_AAE0:;
    /* $AAE0: 29 */ nes_instruction_boundary(0xAAE0, 2); g_cpu.A &= 0xC0; FLAG_NZ(g_cpu.A);
label_AAE2:;
    /* $AAE2: D0 */ nes_instruction_boundary(0xAAE2, 2); if (!g_cpu.Z) goto label_AAE6;
label_AAE4:;
    /* $AAE4: 18 */ nes_instruction_boundary(0xAAE4, 2); g_cpu.C = 0;
label_AAE5:;
    /* $AAE5: 60 */ nes_instruction_boundary(0xAAE5, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_AAE6:;
    /* $AAE6: 38 */ nes_instruction_boundary(0xAAE6, 2); g_cpu.C = 1;
label_AAE7:;
    /* $AAE7: 60 */ nes_instruction_boundary(0xAAE7, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BBAA_b16_body(int _entry) {
    switch (_entry) {
        case 1: goto label_BBBB;
    }
label_BBAA:;
    /* $BBAA: 20 */ nes_instruction_boundary(0xBBAA, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1BAC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FFB, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBBAA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BBAD:;
    /* $BBAD: 8E */ nes_instruction_boundary(0xBBAD, 4); nes_write(0x05ED, g_cpu.X);
label_BBB0:;
    /* $BBB0: 20 */ nes_instruction_boundary(0xBBB0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1BB2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9899, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBBB0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BBB3:;
    /* $BBB3: 98 */ nes_instruction_boundary(0xBBB3, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_BBB4:;
    /* $BBB4: AC */ nes_instruction_boundary(0xBBB4, 4); g_cpu.Y = nes_read(0x05F8); FLAG_NZ(g_cpu.Y);
label_BBB7:;
    /* $BBB7: 18 */ nes_instruction_boundary(0xBBB7, 2); g_cpu.C = 0;
label_BBB8:;
    /* $BBB8: 79 */ nes_instruction_boundary(0xBBB8, 4); { uint8_t m=nes_read((0x9BBC + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_BBBB:;
    /* $BBBB: 60 */ nes_instruction_boundary(0xBBBB, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BBAA_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BBAA_b16");
#endif
    func_BBAA_b16_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_BBBB_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BBBB_b16");
#endif
    func_BBAA_b16_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_BC72_b16_body(int _entry) {
    switch (_entry) {
        case 1: goto label_BC9A;
    }
label_BC72:;
    /* $BC72: 8E */ nes_instruction_boundary(0xBC72, 4); nes_write(0x0508, g_cpu.X);
label_BC75:;
    /* $BC75: 85 */ nes_instruction_boundary(0xBC75, 3); nes_write(0x16, g_cpu.A);
label_BC77:;
    /* $BC77: 84 */ nes_instruction_boundary(0xBC77, 3); nes_write(0x17, g_cpu.Y);
label_BC79:;
    /* $BC79: A0 */ nes_instruction_boundary(0xBC79, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_BC7B:;
    /* $BC7B: B1 */ nes_instruction_boundary(0xBC7B, 5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BC7D:;
    /* $BC7D: 8D */ nes_instruction_boundary(0xBC7D, 4); nes_write(0x0501, g_cpu.A);
label_BC80:;
    /* $BC80: C8 */ nes_instruction_boundary(0xBC80, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_BC81:;
    /* $BC81: B1 */ nes_instruction_boundary(0xBC81, 5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BC83:;
    /* $BC83: 18 */ nes_instruction_boundary(0xBC83, 2); g_cpu.C = 0;
label_BC84:;
    /* $BC84: 6D */ nes_instruction_boundary(0xBC84, 4); { uint8_t m=nes_read(0x6075); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_BC87:;
    /* $BC87: 8D */ nes_instruction_boundary(0xBC87, 4); nes_write(0x0502, g_cpu.A);
label_BC8A:;
    /* $BC8A: C8 */ nes_instruction_boundary(0xBC8A, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_BC8B:;
    /* $BC8B: B1 */ nes_instruction_boundary(0xBC8B, 5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BC8D:;
    /* $BC8D: 6D */ nes_instruction_boundary(0xBC8D, 4); { uint8_t m=nes_read(0x6087); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_BC90:;
    /* $BC90: 8D */ nes_instruction_boundary(0xBC90, 4); nes_write(0x0503, g_cpu.A);
label_BC93:;
    /* $BC93: C8 */ nes_instruction_boundary(0xBC93, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_BC94:;
    /* $BC94: B1 */ nes_instruction_boundary(0xBC94, 5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BC96:;
    /* $BC96: 18 */ nes_instruction_boundary(0xBC96, 2); g_cpu.C = 0;
label_BC97:;
    /* $BC97: 6D */ nes_instruction_boundary(0xBC97, 4); { uint8_t m=nes_read(0x6099); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_BC9A:;
    /* $BC9A: 8D */ nes_instruction_boundary(0xBC9A, 4); nes_write(0x0504, g_cpu.A);
label_BC9D:;
    /* $BC9D: C8 */ nes_instruction_boundary(0xBC9D, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_BC9E:;
    /* $BC9E: B1 */ nes_instruction_boundary(0xBC9E, 5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BCA0:;
    /* $BCA0: 6D */ nes_instruction_boundary(0xBCA0, 4); { uint8_t m=nes_read(0x60AB); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_BCA3:;
    /* $BCA3: 8D */ nes_instruction_boundary(0xBCA3, 4); nes_write(0x0505, g_cpu.A);
label_BCA6:;
    /* $BCA6: C8 */ nes_instruction_boundary(0xBCA6, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_BCA7:;
    /* $BCA7: B1 */ nes_instruction_boundary(0xBCA7, 5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BCA9:;
    /* $BCA9: 8D */ nes_instruction_boundary(0xBCA9, 4); nes_write(0x0506, g_cpu.A);
label_BCAC:;
    /* $BCAC: C8 */ nes_instruction_boundary(0xBCAC, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_BCAD:;
    /* $BCAD: B1 */ nes_instruction_boundary(0xBCAD, 5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BCAF:;
    /* $BCAF: 8D */ nes_instruction_boundary(0xBCAF, 4); nes_write(0x0507, g_cpu.A);
label_BCB2:;
    /* $BCB2: 60 */ nes_instruction_boundary(0xBCB2, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BC72_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BC72_b16");
#endif
    func_BC72_b16_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_BC9A_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BC9A_b16");
#endif
    func_BC72_b16_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_BD72_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BD72_b16");
#endif
label_BD72:;
    /* $BD72: A2 */ nes_instruction_boundary(0xBD72, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_BD74:;
    /* $BD74: A5 */ nes_instruction_boundary(0xBD74, 3); g_cpu.A = nes_read(0xE6); FLAG_NZ(g_cpu.A);
label_BD76:;
    /* $BD76: 29 */ nes_instruction_boundary(0xBD76, 2); g_cpu.A &= 0x08; FLAG_NZ(g_cpu.A);
label_BD78:;
    /* $BD78: F0 */ nes_instruction_boundary(0xBD78, 2); if (g_cpu.Z) goto label_BD80;
label_BD7A:;
    /* $BD7A: AD */ nes_instruction_boundary(0xBD7A, 4); g_cpu.A = nes_read(0x05F7); FLAG_NZ(g_cpu.A);
label_BD7D:;
    /* $BD7D: D0 */ nes_instruction_boundary(0xBD7D, 2); if (!g_cpu.Z) goto label_BD80;
label_BD7F:;
    /* $BD7F: E8 */ nes_instruction_boundary(0xBD7F, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_BD80:;
    /* $BD80: 8A */ nes_instruction_boundary(0xBD80, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_BD81:;
    /* $BD81: 60 */ nes_instruction_boundary(0xBD81, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BD82_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BD82_b16");
#endif
label_BD82:;
    /* $BD82: A2 */ nes_instruction_boundary(0xBD82, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_BD84:;
    /* $BD84: AD */ nes_instruction_boundary(0xBD84, 4); g_cpu.A = nes_read(0x05BE); FLAG_NZ(g_cpu.A);
label_BD87:;
    /* $BD87: 10 */ nes_instruction_boundary(0xBD87, 2); if (!g_cpu.N) goto label_BD8A;
label_BD89:;
    /* $BD89: E8 */ nes_instruction_boundary(0xBD89, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_BD8A:;
    /* $BD8A: 8A */ nes_instruction_boundary(0xBD8A, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_BD8B:;
    /* $BD8B: 60 */ nes_instruction_boundary(0xBD8B, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A049_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A049_b16");
#endif
label_A049:;
    /* $A049: 20 */ nes_instruction_boundary(0xA049, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x004B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x872A, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA049, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A04C:;
    /* $A04C: 20 */ nes_instruction_boundary(0xA04C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x004E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8874, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA04C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A04F:;
    /* $A04F: 20 */ nes_instruction_boundary(0xA04F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0051); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA04F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A052:;
    /* $A052: 20 */ nes_instruction_boundary(0xA052, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0054); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA052, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A055:;
    /* $A055: 20 */ nes_instruction_boundary(0xA055, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0057); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9016, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA055, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A058:;
    /* $A058: 4C */ nes_instruction_boundary(0xA058, 3); nes_cpu_instruction_boundary(0x904A, 2); call_by_address_tail(0x904A, 16); return;
}

void func_A72A_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A72A_b16");
#endif
label_A72A:;
    /* $A72A: 20 */ nes_instruction_boundary(0xA72A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x072C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA72A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A72D:;
    /* $A72D: AE */ nes_instruction_boundary(0xA72D, 4); g_cpu.X = nes_read(0x05F7); FLAG_NZ(g_cpu.X);
label_A730:;
    /* $A730: F0 */ nes_instruction_boundary(0xA730, 2); if (g_cpu.Z) goto label_A734;
label_A732:;
    /* $A732: A2 */ nes_instruction_boundary(0xA732, 2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_A734:;
    /* $A734: BC */ nes_instruction_boundary(0xA734, 4); g_cpu.Y = nes_read((0x873C + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A737:;
    /* $A737: A9 */ nes_instruction_boundary(0xA737, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A739:;
    /* $A739: 4C */ nes_instruction_boundary(0xA739, 3); nes_cpu_instruction_boundary(0x8597, 2); call_by_address_tail(0x8597, 16); return;
}

void func_A8CA_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A8CA_b16");
#endif
label_A8CA:;
    /* $A8CA: AD */ nes_instruction_boundary(0xA8CA, 4); g_cpu.A = nes_read(0x05FB); FLAG_NZ(g_cpu.A);
label_A8CD:;
    /* $A8CD: 29 */ nes_instruction_boundary(0xA8CD, 2); g_cpu.A &= 0x08; FLAG_NZ(g_cpu.A);
label_A8CF:;
    /* $A8CF: D0 */ nes_instruction_boundary(0xA8CF, 2); if (!g_cpu.Z) goto label_A8D3;
label_A8D1:;
    /* $A8D1: 18 */ nes_instruction_boundary(0xA8D1, 2); g_cpu.C = 0;
label_A8D2:;
    /* $A8D2: 60 */ nes_instruction_boundary(0xA8D2, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A8D3:;
    /* $A8D3: 38 */ nes_instruction_boundary(0xA8D3, 2); g_cpu.C = 1;
label_A8D4:;
    /* $A8D4: 60 */ nes_instruction_boundary(0xA8D4, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A921_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A921_b16");
#endif
label_A921:;
    /* $A921: AD */ nes_instruction_boundary(0xA921, 4); g_cpu.A = nes_read(0x05E6); FLAG_NZ(g_cpu.A);
label_A924:;
    /* $A924: F0 */ nes_instruction_boundary(0xA924, 2); if (g_cpu.Z) goto label_A92D;
label_A926:;
    /* $A926: AD */ nes_instruction_boundary(0xA926, 4); g_cpu.A = nes_read(0x05E5); FLAG_NZ(g_cpu.A);
label_A929:;
    /* $A929: D0 */ nes_instruction_boundary(0xA929, 2); if (!g_cpu.Z) goto label_A92D;
label_A92B:;
    /* $A92B: 38 */ nes_instruction_boundary(0xA92B, 2); g_cpu.C = 1;
label_A92C:;
    /* $A92C: 60 */ nes_instruction_boundary(0xA92C, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A92D:;
    /* $A92D: 18 */ nes_instruction_boundary(0xA92D, 2); g_cpu.C = 0;
label_A92E:;
    /* $A92E: 60 */ nes_instruction_boundary(0xA92E, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A92F_b16_body(int _entry) {
    switch (_entry) {
        case 1: goto label_A93D;
    }
label_A92F:;
    /* $A92F: AD */ nes_instruction_boundary(0xA92F, 4); g_cpu.A = nes_read(0x61EF); FLAG_NZ(g_cpu.A);
label_A932:;
    /* $A932: F0 */ nes_instruction_boundary(0xA932, 2); if (g_cpu.Z) goto label_A939;
label_A934:;
    /* $A934: CE */ nes_instruction_boundary(0xA934, 6); { uint16_t a=0x61EF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A937:;
    /* $A937: 10 */ nes_instruction_boundary(0xA937, 2); if (!g_cpu.N) goto label_A94B;
label_A939:;
    /* $A939: A5 */ nes_instruction_boundary(0xA939, 3); g_cpu.A = nes_read(0xE6); FLAG_NZ(g_cpu.A);
label_A93B:;
    /* $A93B: 29 */ nes_instruction_boundary(0xA93B, 2); g_cpu.A &= 0x40; FLAG_NZ(g_cpu.A);
label_A93D:;
    /* $A93D: D0 */ nes_instruction_boundary(0xA93D, 2); if (!g_cpu.Z) goto label_A94B;
label_A93F:;
    /* $A93F: AD */ nes_instruction_boundary(0xA93F, 4); g_cpu.A = nes_read(0x05E6); FLAG_NZ(g_cpu.A);
label_A942:;
    /* $A942: D0 */ nes_instruction_boundary(0xA942, 2); if (!g_cpu.Z) goto label_A94B;
label_A944:;
    /* $A944: AD */ nes_instruction_boundary(0xA944, 4); g_cpu.A = nes_read(0x05E5); FLAG_NZ(g_cpu.A);
label_A947:;
    /* $A947: D0 */ nes_instruction_boundary(0xA947, 2); if (!g_cpu.Z) goto label_A94B;
label_A949:;
    /* $A949: 38 */ nes_instruction_boundary(0xA949, 2); g_cpu.C = 1;
label_A94A:;
    /* $A94A: 60 */ nes_instruction_boundary(0xA94A, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A94B:;
    /* $A94B: 18 */ nes_instruction_boundary(0xA94B, 2); g_cpu.C = 0;
label_A94C:;
    /* $A94C: 60 */ nes_instruction_boundary(0xA94C, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A92F_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A92F_b16");
#endif
    func_A92F_b16_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A93D_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A93D_b16");
#endif
    func_A92F_b16_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A957_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A957_b16");
#endif
label_A957:;
    /* $A957: A5 */ nes_instruction_boundary(0xA957, 3); g_cpu.A = nes_read(0xE7); FLAG_NZ(g_cpu.A);
label_A959:;
    /* $A959: 29 */ nes_instruction_boundary(0xA959, 2); g_cpu.A &= 0x20; FLAG_NZ(g_cpu.A);
label_A95B:;
    /* $A95B: D0 */ nes_instruction_boundary(0xA95B, 2); if (!g_cpu.Z) goto label_A95F;
label_A95D:;
    /* $A95D: 18 */ nes_instruction_boundary(0xA95D, 2); g_cpu.C = 0;
label_A95E:;
    /* $A95E: 60 */ nes_instruction_boundary(0xA95E, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A95F:;
    /* $A95F: AD */ nes_instruction_boundary(0xA95F, 4); g_cpu.A = nes_read(0x05FB); FLAG_NZ(g_cpu.A);
label_A962:;
    /* $A962: 29 */ nes_instruction_boundary(0xA962, 2); g_cpu.A &= 0x20; FLAG_NZ(g_cpu.A);
label_A964:;
    /* $A964: D0 */ nes_instruction_boundary(0xA964, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xA95D, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A95D;
    }
label_A966:;
    /* $A966: A9 */ nes_instruction_boundary(0xA966, 2); g_cpu.A = 0x28; FLAG_NZ(g_cpu.A);
label_A968:;
    /* $A968: 20 */ nes_instruction_boundary(0xA968, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x096A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F826(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA968, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A96B:;
    /* $A96B: 20 */ nes_instruction_boundary(0xA96B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x096D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9E72, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA96B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A96E:;
    /* $A96E: 20 */ nes_instruction_boundary(0xA96E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0970); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9E8D, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA96E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A971:;
    /* $A971: 20 */ nes_instruction_boundary(0xA971, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0973); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9A83, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA971, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A974:;
    /* $A974: A9 */ nes_instruction_boundary(0xA974, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_A976:;
    /* $A976: 8D */ nes_instruction_boundary(0xA976, 4); nes_write(0x05E3, g_cpu.A);
label_A979:;
    /* $A979: A9 */ nes_instruction_boundary(0xA979, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A97B:;
    /* $A97B: 8D */ nes_instruction_boundary(0xA97B, 4); nes_write(0x0598, g_cpu.A);
label_A97E:;
    /* $A97E: 38 */ nes_instruction_boundary(0xA97E, 2); g_cpu.C = 1;
label_A97F:;
    /* $A97F: 60 */ nes_instruction_boundary(0xA97F, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A99E_b16_body(int _entry) {
    switch (_entry) {
        case 1: goto label_A9A9;
    }
label_A99E:;
    /* $A99E: AD */ nes_instruction_boundary(0xA99E, 4); g_cpu.A = nes_read(0x05F7); FLAG_NZ(g_cpu.A);
label_A9A1:;
    /* $A9A1: D0 */ nes_instruction_boundary(0xA9A1, 2); if (!g_cpu.Z) goto label_A9D7;
label_A9A3:;
    /* $A9A3: 20 */ nes_instruction_boundary(0xA9A3, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x09A5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9CED, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA9A3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A9A6:;
    /* $A9A6: 20 */ nes_instruction_boundary(0xA9A6, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x09A8); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EEDB(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA9A6, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A9A9:;
    /* $A9A9: 90 */ nes_instruction_boundary(0xA9A9, 2); if (!g_cpu.C) goto label_A9D8;
label_A9AB:;
    /* $A9AB: 20 */ nes_instruction_boundary(0xA9AB, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x09AD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E2C4(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA9AB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A9AE:;
    /* $A9AE: B0 */ nes_instruction_boundary(0xA9AE, 2); if (g_cpu.C) goto label_A9B2;
label_A9B0:;
    /* $A9B0: 38 */ nes_instruction_boundary(0xA9B0, 2); g_cpu.C = 1;
label_A9B1:;
    /* $A9B1: 60 */ nes_instruction_boundary(0xA9B1, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A9B2:;
    /* $A9B2: A9 */ nes_instruction_boundary(0xA9B2, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_A9B4:;
    /* $A9B4: 8D */ nes_instruction_boundary(0xA9B4, 4); nes_write(0x05F7, g_cpu.A);
label_A9B7:;
    /* $A9B7: AE */ nes_instruction_boundary(0xA9B7, 4); g_cpu.X = nes_read(0x6075); FLAG_NZ(g_cpu.X);
label_A9BA:;
    /* $A9BA: AD */ nes_instruction_boundary(0xA9BA, 4); g_cpu.A = nes_read(0x6087); FLAG_NZ(g_cpu.A);
label_A9BD:;
    /* $A9BD: 8D */ nes_instruction_boundary(0xA9BD, 4); nes_write(0x602B, g_cpu.A);
label_A9C0:;
    /* $A9C0: AD */ nes_instruction_boundary(0xA9C0, 4); g_cpu.A = nes_read(0x6099); FLAG_NZ(g_cpu.A);
label_A9C3:;
    /* $A9C3: 38 */ nes_instruction_boundary(0xA9C3, 2); g_cpu.C = 1;
label_A9C4:;
    /* $A9C4: E9 */ nes_instruction_boundary(0xA9C4, 2); { uint8_t m=0x08; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A9C6:;
    /* $A9C6: A8 */ nes_instruction_boundary(0xA9C6, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A9C7:;
    /* $A9C7: AD */ nes_instruction_boundary(0xA9C7, 4); g_cpu.A = nes_read(0x60AB); FLAG_NZ(g_cpu.A);
label_A9CA:;
    /* $A9CA: E9 */ nes_instruction_boundary(0xA9CA, 2); { uint8_t m=0x00; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A9CC:;
    /* $A9CC: 8D */ nes_instruction_boundary(0xA9CC, 4); nes_write(0x602C, g_cpu.A);
label_A9CF:;
    /* $A9CF: A9 */ nes_instruction_boundary(0xA9CF, 2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_A9D1:;
    /* $A9D1: 8D */ nes_instruction_boundary(0xA9D1, 4); nes_write(0x6026, g_cpu.A);
label_A9D4:;
    /* $A9D4: 20 */ nes_instruction_boundary(0xA9D4, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x09D6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9955, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA9D4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A9D7:;
    /* $A9D7: 18 */ nes_instruction_boundary(0xA9D7, 2); g_cpu.C = 0;
label_A9D8:;
    /* $A9D8: 60 */ nes_instruction_boundary(0xA9D8, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A99E_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A99E_b16");
#endif
    func_A99E_b16_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A9A9_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A9A9_b16");
#endif
    func_A99E_b16_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A9E6_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A9E6_b16");
#endif
label_A9E6:;
    /* $A9E6: AD */ nes_instruction_boundary(0xA9E6, 4); g_cpu.A = nes_read(0x05F7); FLAG_NZ(g_cpu.A);
label_A9E9:;
    /* $A9E9: D0 */ nes_instruction_boundary(0xA9E9, 2); if (!g_cpu.Z) goto label_A9ED;
label_A9EB:;
    /* $A9EB: 18 */ nes_instruction_boundary(0xA9EB, 2); g_cpu.C = 0;
label_A9EC:;
    /* $A9EC: 60 */ nes_instruction_boundary(0xA9EC, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A9ED:;
    /* $A9ED: 20 */ nes_instruction_boundary(0xA9ED, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x09EF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9CED, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA9ED, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A9F0:;
    /* $A9F0: 20 */ nes_instruction_boundary(0xA9F0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x09F2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EEDB(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA9F0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A9F3:;
    /* $A9F3: B0 */ nes_instruction_boundary(0xA9F3, 2); if (g_cpu.C) {
    nes_instruction_boundary(0xA9EB, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A9EB;
    }
label_A9F5:;
    /* $A9F5: 38 */ nes_instruction_boundary(0xA9F5, 2); g_cpu.C = 1;
label_A9F6:;
    /* $A9F6: 60 */ nes_instruction_boundary(0xA9F6, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AAFC_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AAFC_b16");
#endif
label_AAFC:;
    /* $AAFC: A5 */ nes_instruction_boundary(0xAAFC, 3); g_cpu.A = nes_read(0xE6); FLAG_NZ(g_cpu.A);
label_AAFE:;
    /* $AAFE: 29 */ nes_instruction_boundary(0xAAFE, 2); g_cpu.A &= 0x40; FLAG_NZ(g_cpu.A);
label_AB00:;
    /* $AB00: D0 */ nes_instruction_boundary(0xAB00, 2); if (!g_cpu.Z) goto label_AB04;
label_AB02:;
    /* $AB02: 38 */ nes_instruction_boundary(0xAB02, 2); g_cpu.C = 1;
label_AB03:;
    /* $AB03: 60 */ nes_instruction_boundary(0xAB03, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_AB04:;
    /* $AB04: 18 */ nes_instruction_boundary(0xAB04, 2); g_cpu.C = 0;
label_AB05:;
    /* $AB05: 60 */ nes_instruction_boundary(0xAB05, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B40E_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B40E_b16");
#endif
label_B40E:;
    /* $B40E: 20 */ nes_instruction_boundary(0xB40E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1410); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9420, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB40E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B411:;
    /* $B411: 90 */ nes_instruction_boundary(0xB411, 2); if (!g_cpu.C) goto label_B41B;
label_B413:;
    /* $B413: AD */ nes_instruction_boundary(0xB413, 4); g_cpu.A = nes_read(0x05FB); FLAG_NZ(g_cpu.A);
label_B416:;
    /* $B416: 09 */ nes_instruction_boundary(0xB416, 2); g_cpu.A |= 0x08; FLAG_NZ(g_cpu.A);
label_B418:;
    /* $B418: 8D */ nes_instruction_boundary(0xB418, 4); nes_write(0x05FB, g_cpu.A);
label_B41B:;
    /* $B41B: 60 */ nes_instruction_boundary(0xB41B, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B8D5_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B8D5_b16");
#endif
label_B8D5:;
    /* $B8D5: AE */ nes_instruction_boundary(0xB8D5, 4); g_cpu.X = nes_read(0x006E); FLAG_NZ(g_cpu.X);
label_B8D8:;
    /* $B8D8: BD */ nes_instruction_boundary(0xB8D8, 4); g_cpu.A = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B8DB:;
    /* $B8DB: 29 */ nes_instruction_boundary(0xB8DB, 2); g_cpu.A &= 0x80; FLAG_NZ(g_cpu.A);
label_B8DD:;
    /* $B8DD: 60 */ nes_instruction_boundary(0xB8DD, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BA6A_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BA6A_b16");
#endif
label_BA6A:;
    /* $BA6A: 20 */ nes_instruction_boundary(0xBA6A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A6C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD7B1, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBA6A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BA6D:;
    /* $BA6D: 8D */ nes_instruction_boundary(0xBA6D, 4); nes_write(0x05EE, g_cpu.A);
label_BA70:;
    /* $BA70: 20 */ nes_instruction_boundary(0xBA70, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A72); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD7B1, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBA70, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BA73:;
    /* $BA73: 8D */ nes_instruction_boundary(0xBA73, 4); nes_write(0x05EF, g_cpu.A);
label_BA76:;
    /* $BA76: 20 */ nes_instruction_boundary(0xBA76, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A78); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD7B1, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBA76, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BA79:;
    /* $BA79: 8D */ nes_instruction_boundary(0xBA79, 4); nes_write(0x05F0, g_cpu.A);
label_BA7C:;
    /* $BA7C: 20 */ nes_instruction_boundary(0xBA7C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A7E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD7B1, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBA7C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BA7F:;
    /* $BA7F: 8D */ nes_instruction_boundary(0xBA7F, 4); nes_write(0x05F1, g_cpu.A);
label_BA82:;
    /* $BA82: 60 */ nes_instruction_boundary(0xBA82, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BA94_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BA94_b16");
#endif
label_BA94:;
    /* $BA94: AD */ nes_instruction_boundary(0xBA94, 4); g_cpu.A = nes_read(0x05E0); FLAG_NZ(g_cpu.A);
label_BA97:;
    /* $BA97: C9 */ nes_instruction_boundary(0xBA97, 2); { int r=g_cpu.A-0x01; g_cpu.C=(g_cpu.A>=0x01)?1:0; FLAG_NZ(r&0xFF); }
label_BA99:;
    /* $BA99: F0 */ nes_instruction_boundary(0xBA99, 2); if (g_cpu.Z) goto label_BAA1;
label_BA9B:;
    /* $BA9B: A9 */ nes_instruction_boundary(0xBA9B, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_BA9D:;
    /* $BA9D: 8D */ nes_instruction_boundary(0xBA9D, 4); nes_write(0x05EF, g_cpu.A);
label_BAA0:;
    /* $BAA0: 60 */ nes_instruction_boundary(0xBAA0, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_BAA1:;
    /* $BAA1: A2 */ nes_instruction_boundary(0xBAA1, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_BAA3:;
    /* $BAA3: AD */ nes_instruction_boundary(0xBAA3, 4); g_cpu.A = nes_read(0x603D); FLAG_NZ(g_cpu.A);
label_BAA6:;
    /* $BAA6: 29 */ nes_instruction_boundary(0xBAA6, 2); g_cpu.A &= 0x07; FLAG_NZ(g_cpu.A);
label_BAA8:;
    /* $BAA8: D0 */ nes_instruction_boundary(0xBAA8, 2); if (!g_cpu.Z) goto label_BAAC;
label_BAAA:;
    /* $BAAA: A2 */ nes_instruction_boundary(0xBAAA, 2); g_cpu.X = 0x04; FLAG_NZ(g_cpu.X);
label_BAAC:;
    /* $BAAC: 8A */ nes_instruction_boundary(0xBAAC, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_BAAD:;
    /* $BAAD: 18 */ nes_instruction_boundary(0xBAAD, 2); g_cpu.C = 0;
label_BAAE:;
    /* $BAAE: 69 */ nes_instruction_boundary(0xBAAE, 2); { uint16_t r = g_cpu.A + 0xB8 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0xB8); g_cpu.A=r&0xFF; }
label_BAB0:;
    /* $BAB0: AA */ nes_instruction_boundary(0xBAB0, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_BAB1:;
    /* $BAB1: A9 */ nes_instruction_boundary(0xBAB1, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_BAB3:;
    /* $BAB3: 69 */ nes_instruction_boundary(0xBAB3, 2); { uint16_t r = g_cpu.A + 0x9A + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x9A); g_cpu.A=r&0xFF; }
label_BAB5:;
    /* $BAB5: 4C */ nes_instruction_boundary(0xBAB5, 3); nes_cpu_instruction_boundary(0x9CDC, 2); call_by_address_tail(0x9CDC, 16); return;
}

void func_BCDC_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BCDC_b16");
#endif
label_BCDC:;
    /* $BCDC: 2C */ nes_instruction_boundary(0xBCDC, 4); { uint8_t m=nes_read(0x05FB); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_BCDF:;
    /* $BCDF: 50 */ nes_instruction_boundary(0xBCDF, 2); if (!g_cpu.V) goto label_BCE2;
label_BCE1:;
    /* $BCE1: 60 */ nes_instruction_boundary(0xBCE1, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_BCE2:;
    /* $BCE2: 86 */ nes_instruction_boundary(0xBCE2, 3); nes_write(0x18, g_cpu.X);
label_BCE4:;
    /* $BCE4: 85 */ nes_instruction_boundary(0xBCE4, 3); nes_write(0x19, g_cpu.A);
label_BCE6:;
    /* $BCE6: A9 */ nes_instruction_boundary(0xBCE6, 2); g_cpu.A = 0x10; FLAG_NZ(g_cpu.A);
label_BCE8:;
    /* $BCE8: A0 */ nes_instruction_boundary(0xBCE8, 2); g_cpu.Y = 0x04; FLAG_NZ(g_cpu.Y);
label_BCEA:;
    /* $BCEA: 4C */ nes_instruction_boundary(0xBCEA, 3); nes_cpu_instruction_boundary(0xC90E, 2); call_by_address_tail(0xC90E, -1); return;
}

void func_BD8C_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BD8C_b16");
#endif
label_BD8C:;
    /* $BD8C: A2 */ nes_instruction_boundary(0xBD8C, 2); g_cpu.X = 0x02; FLAG_NZ(g_cpu.X);
label_BD8E:;
    /* $BD8E: A9 */ nes_instruction_boundary(0xBD8E, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_BD90:;
    /* $BD90: 9D */ nes_instruction_boundary(0xBD90, 5); nes_write((0x05D1 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_BD93:;
    /* $BD93: CA */ nes_instruction_boundary(0xBD93, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_BD94:;
    /* $BD94: 10 */ nes_instruction_boundary(0xBD94, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0xBD90, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_BD90;
    }
label_BD96:;
    /* $BD96: 8D */ nes_instruction_boundary(0xBD96, 4); nes_write(0x05E5, g_cpu.A);
label_BD99:;
    /* $BD99: 8D */ nes_instruction_boundary(0xBD99, 4); nes_write(0x05E6, g_cpu.A);
label_BD9C:;
    /* $BD9C: 8D */ nes_instruction_boundary(0xBD9C, 4); nes_write(0x05E7, g_cpu.A);
label_BD9F:;
    /* $BD9F: 8D */ nes_instruction_boundary(0xBD9F, 4); nes_write(0x05E9, g_cpu.A);
label_BDA2:;
    /* $BDA2: 60 */ nes_instruction_boundary(0xBDA2, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BDA3_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BDA3_b16");
#endif
label_BDA3:;
    /* $BDA3: A2 */ nes_instruction_boundary(0xBDA3, 2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_BDA5:;
    /* $BDA5: AD */ nes_instruction_boundary(0xBDA5, 4); g_cpu.A = nes_read(0x05E0); FLAG_NZ(g_cpu.A);
label_BDA8:;
    /* $BDA8: C9 */ nes_instruction_boundary(0xBDA8, 2); { int r=g_cpu.A-0x01; g_cpu.C=(g_cpu.A>=0x01)?1:0; FLAG_NZ(r&0xFF); }
label_BDAA:;
    /* $BDAA: F0 */ nes_instruction_boundary(0xBDAA, 2); if (g_cpu.Z) goto label_BDB4;
label_BDAC:;
    /* $BDAC: AD */ nes_instruction_boundary(0xBDAC, 4); g_cpu.A = nes_read(0x05E1); FLAG_NZ(g_cpu.A);
label_BDAF:;
    /* $BDAF: C9 */ nes_instruction_boundary(0xBDAF, 2); { int r=g_cpu.A-0x0D; g_cpu.C=(g_cpu.A>=0x0D)?1:0; FLAG_NZ(r&0xFF); }
label_BDB1:;
    /* $BDB1: F0 */ nes_instruction_boundary(0xBDB1, 2); if (g_cpu.Z) goto label_BDB4;
label_BDB3:;
    /* $BDB3: CA */ nes_instruction_boundary(0xBDB3, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_BDB4:;
    /* $BDB4: 8A */ nes_instruction_boundary(0xBDB4, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_BDB5:;
    /* $BDB5: 60 */ nes_instruction_boundary(0xBDB5, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BED3_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BED3_b16");
#endif
label_BED3:;
    /* $BED3: CE */ nes_instruction_boundary(0xBED3, 6); { uint16_t a=0x01A2; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_BED6:;
    /* $BED6: 4C */ nes_instruction_boundary(0xBED6, 3); nes_cpu_instruction_boundary(0xC977, 2); call_by_address_tail(0xC977, -1); return;
}

void func_BED9_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BED9_b16");
#endif
label_BED9:;
    /* $BED9: A9 */ nes_instruction_boundary(0xBED9, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_BEDB:;
    /* $BEDB: 8D */ nes_instruction_boundary(0xBEDB, 4); nes_write(0x01A2, g_cpu.A);
label_BEDE:;
    /* $BEDE: 4C */ nes_instruction_boundary(0xBEDE, 3); nes_cpu_instruction_boundary(0xC977, 2); call_by_address_tail(0xC977, -1); return;
}

void func_BEE1_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BEE1_b16");
#endif
label_BEE1:;
    /* $BEE1: AD */ nes_instruction_boundary(0xBEE1, 4); g_cpu.A = nes_read(0x05FB); FLAG_NZ(g_cpu.A);
label_BEE4:;
    /* $BEE4: 29 */ nes_instruction_boundary(0xBEE4, 2); g_cpu.A &= 0xF7; FLAG_NZ(g_cpu.A);
label_BEE6:;
    /* $BEE6: 8D */ nes_instruction_boundary(0xBEE6, 4); nes_write(0x05FB, g_cpu.A);
label_BEE9:;
    /* $BEE9: 60 */ nes_instruction_boundary(0xBEE9, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B3FE_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B3FE_b16");
#endif
label_B3FE:;
    /* $B3FE: 20 */ nes_instruction_boundary(0xB3FE, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1400); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9CED, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB3FE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B401:;
    /* $B401: 20 */ nes_instruction_boundary(0xB401, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1403); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9533, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB401, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B404:;
    /* $B404: B0 */ nes_instruction_boundary(0xB404, 2); if (g_cpu.C) goto label_B407;
label_B406:;
    /* $B406: 60 */ nes_instruction_boundary(0xB406, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B407:;
    /* $B407: A9 */ nes_instruction_boundary(0xB407, 2); g_cpu.A = 0x19; FLAG_NZ(g_cpu.A);
label_B409:;
    /* $B409: 20 */ nes_instruction_boundary(0xB409, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x140B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F826(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB409, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B40C:;
    /* $B40C: 38 */ nes_instruction_boundary(0xB40C, 2); g_cpu.C = 1;
label_B40D:;
    /* $B40D: 60 */ nes_instruction_boundary(0xB40D, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B5D3_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B5D3_b16");
#endif
label_B5D3:;
    /* $B5D3: 20 */ nes_instruction_boundary(0xB5D3, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x15D5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x87AD, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB5D3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B5D6:;
    /* $B5D6: AD */ nes_instruction_boundary(0xB5D6, 4); g_cpu.A = nes_read(0x05FB); FLAG_NZ(g_cpu.A);
label_B5D9:;
    /* $B5D9: 30 */ nes_instruction_boundary(0xB5D9, 2); if (g_cpu.N) goto label_B5DE;
label_B5DB:;
    /* $B5DB: 20 */ nes_instruction_boundary(0xB5DB, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x15DD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97ED, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB5DB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B5DE:;
    /* $B5DE: AD */ nes_instruction_boundary(0xB5DE, 4); g_cpu.A = nes_read(0x05FA); FLAG_NZ(g_cpu.A);
label_B5E1:;
    /* $B5E1: F0 */ nes_instruction_boundary(0xB5E1, 2); if (g_cpu.Z) goto label_B5E6;
label_B5E3:;
    /* $B5E3: 4C */ nes_instruction_boundary(0xB5E3, 3); nes_cpu_instruction_boundary(0x972C, 2); call_by_address_tail(0x972C, 16); return;
label_B5E6:;
    /* $B5E6: 20 */ nes_instruction_boundary(0xB5E6, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x15E8); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD871, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB5E6, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B5E9:;
    /* $B5E9: AD */ nes_instruction_boundary(0xB5E9, 4); g_cpu.A = nes_read(0x0083); FLAG_NZ(g_cpu.A);
label_B5EC:;
    /* $B5EC: 38 */ nes_instruction_boundary(0xB5EC, 2); g_cpu.C = 1;
label_B5ED:;
    /* $B5ED: ED */ nes_instruction_boundary(0xB5ED, 4); { uint8_t m=nes_read(0x05C8); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B5F0:;
    /* $B5F0: AD */ nes_instruction_boundary(0xB5F0, 4); g_cpu.A = nes_read(0x0095); FLAG_NZ(g_cpu.A);
label_B5F3:;
    /* $B5F3: ED */ nes_instruction_boundary(0xB5F3, 4); { uint8_t m=nes_read(0x05C9); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B5F6:;
    /* $B5F6: 10 */ nes_instruction_boundary(0xB5F6, 2); if (!g_cpu.N) goto label_B607;
label_B5F8:;
    /* $B5F8: AD */ nes_instruction_boundary(0xB5F8, 4); g_cpu.A = nes_read(0x05C8); FLAG_NZ(g_cpu.A);
label_B5FB:;
    /* $B5FB: 8D */ nes_instruction_boundary(0xB5FB, 4); nes_write(0x0083, g_cpu.A);
label_B5FE:;
    /* $B5FE: AD */ nes_instruction_boundary(0xB5FE, 4); g_cpu.A = nes_read(0x05C9); FLAG_NZ(g_cpu.A);
label_B601:;
    /* $B601: 8D */ nes_instruction_boundary(0xB601, 4); nes_write(0x0095, g_cpu.A);
label_B604:;
    /* $B604: 4C */ nes_instruction_boundary(0xB604, 3); nes_cpu_instruction_boundary(0x9622, 2); call_by_address_tail(0x9622, 16); return;
label_B607:;
    /* $B607: AD */ nes_instruction_boundary(0xB607, 4); g_cpu.A = nes_read(0x0083); FLAG_NZ(g_cpu.A);
label_B60A:;
    /* $B60A: 38 */ nes_instruction_boundary(0xB60A, 2); g_cpu.C = 1;
label_B60B:;
    /* $B60B: ED */ nes_instruction_boundary(0xB60B, 4); { uint8_t m=nes_read(0x05CA); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B60E:;
    /* $B60E: AD */ nes_instruction_boundary(0xB60E, 4); g_cpu.A = nes_read(0x0095); FLAG_NZ(g_cpu.A);
label_B611:;
    /* $B611: ED */ nes_instruction_boundary(0xB611, 4); { uint8_t m=nes_read(0x05CB); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B614:;
    /* $B614: 30 */ nes_instruction_boundary(0xB614, 2); if (g_cpu.N) goto label_B622;
label_B616:;
    /* $B616: AD */ nes_instruction_boundary(0xB616, 4); g_cpu.A = nes_read(0x05CA); FLAG_NZ(g_cpu.A);
label_B619:;
    /* $B619: 8D */ nes_instruction_boundary(0xB619, 4); nes_write(0x0083, g_cpu.A);
label_B61C:;
    /* $B61C: AD */ nes_instruction_boundary(0xB61C, 4); g_cpu.A = nes_read(0x05CB); FLAG_NZ(g_cpu.A);
label_B61F:;
    /* $B61F: 8D */ nes_instruction_boundary(0xB61F, 4); nes_write(0x0095, g_cpu.A);
label_B622:;
    /* $B622: AD */ nes_instruction_boundary(0xB622, 4); g_cpu.A = nes_read(0x00B9); FLAG_NZ(g_cpu.A);
label_B625:;
    /* $B625: 38 */ nes_instruction_boundary(0xB625, 2); g_cpu.C = 1;
label_B626:;
    /* $B626: ED */ nes_instruction_boundary(0xB626, 4); { uint8_t m=nes_read(0x05CC); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B629:;
    /* $B629: AD */ nes_instruction_boundary(0xB629, 4); g_cpu.A = nes_read(0x00CB); FLAG_NZ(g_cpu.A);
label_B62C:;
    /* $B62C: ED */ nes_instruction_boundary(0xB62C, 4); { uint8_t m=nes_read(0x05CD); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B62F:;
    /* $B62F: 10 */ nes_instruction_boundary(0xB62F, 2); if (!g_cpu.N) goto label_B63D;
label_B631:;
    /* $B631: AD */ nes_instruction_boundary(0xB631, 4); g_cpu.A = nes_read(0x05CC); FLAG_NZ(g_cpu.A);
label_B634:;
    /* $B634: 8D */ nes_instruction_boundary(0xB634, 4); nes_write(0x00B9, g_cpu.A);
label_B637:;
    /* $B637: AD */ nes_instruction_boundary(0xB637, 4); g_cpu.A = nes_read(0x05CD); FLAG_NZ(g_cpu.A);
label_B63A:;
    /* $B63A: 8D */ nes_instruction_boundary(0xB63A, 4); nes_write(0x00CB, g_cpu.A);
label_B63D:;
    /* $B63D: AD */ nes_instruction_boundary(0xB63D, 4); g_cpu.A = nes_read(0x0083); FLAG_NZ(g_cpu.A);
label_B640:;
    /* $B640: 38 */ nes_instruction_boundary(0xB640, 2); g_cpu.C = 1;
label_B641:;
    /* $B641: ED */ nes_instruction_boundary(0xB641, 4); { uint8_t m=nes_read(0x00DD); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B644:;
    /* $B644: C9 */ nes_instruction_boundary(0xB644, 2); { int r=g_cpu.A-0x70; g_cpu.C=(g_cpu.A>=0x70)?1:0; FLAG_NZ(r&0xFF); }
label_B646:;
    /* $B646: B0 */ nes_instruction_boundary(0xB646, 2); if (g_cpu.C) goto label_B679;
label_B648:;
    /* $B648: AD */ nes_instruction_boundary(0xB648, 4); g_cpu.A = nes_read(0x0083); FLAG_NZ(g_cpu.A);
label_B64B:;
    /* $B64B: 38 */ nes_instruction_boundary(0xB64B, 2); g_cpu.C = 1;
label_B64C:;
    /* $B64C: E9 */ nes_instruction_boundary(0xB64C, 2); { uint8_t m=0x70; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B64E:;
    /* $B64E: 8D */ nes_instruction_boundary(0xB64E, 4); nes_write(0x00DD, g_cpu.A);
label_B651:;
    /* $B651: AD */ nes_instruction_boundary(0xB651, 4); g_cpu.A = nes_read(0x0095); FLAG_NZ(g_cpu.A);
label_B654:;
    /* $B654: E9 */ nes_instruction_boundary(0xB654, 2); { uint8_t m=0x00; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B656:;
    /* $B656: 8D */ nes_instruction_boundary(0xB656, 4); nes_write(0x00DE, g_cpu.A);
label_B659:;
    /* $B659: 30 */ nes_instruction_boundary(0xB659, 2); if (g_cpu.N) goto label_B66A;
label_B65B:;
    /* $B65B: AD */ nes_instruction_boundary(0xB65B, 4); g_cpu.A = nes_read(0x00DD); FLAG_NZ(g_cpu.A);
label_B65E:;
    /* $B65E: 38 */ nes_instruction_boundary(0xB65E, 2); g_cpu.C = 1;
label_B65F:;
    /* $B65F: ED */ nes_instruction_boundary(0xB65F, 4); { uint8_t m=nes_read(0x05C0); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B662:;
    /* $B662: AD */ nes_instruction_boundary(0xB662, 4); g_cpu.A = nes_read(0x00DE); FLAG_NZ(g_cpu.A);
label_B665:;
    /* $B665: ED */ nes_instruction_boundary(0xB665, 4); { uint8_t m=nes_read(0x05C1); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B668:;
    /* $B668: B0 */ nes_instruction_boundary(0xB668, 2); if (g_cpu.C) goto label_B679;
label_B66A:;
    /* $B66A: AD */ nes_instruction_boundary(0xB66A, 4); g_cpu.A = nes_read(0x05C0); FLAG_NZ(g_cpu.A);
label_B66D:;
    /* $B66D: 8D */ nes_instruction_boundary(0xB66D, 4); nes_write(0x00DD, g_cpu.A);
label_B670:;
    /* $B670: AD */ nes_instruction_boundary(0xB670, 4); g_cpu.A = nes_read(0x05C1); FLAG_NZ(g_cpu.A);
label_B673:;
    /* $B673: 8D */ nes_instruction_boundary(0xB673, 4); nes_write(0x00DE, g_cpu.A);
label_B676:;
    /* $B676: 4C */ nes_instruction_boundary(0xB676, 3); nes_cpu_instruction_boundary(0x96A8, 2); call_by_address_tail(0x96A8, 16); return;
label_B679:;
    /* $B679: C9 */ nes_instruction_boundary(0xB679, 2); { int r=g_cpu.A-0x80; g_cpu.C=(g_cpu.A>=0x80)?1:0; FLAG_NZ(r&0xFF); }
label_B67B:;
    /* $B67B: 90 */ nes_instruction_boundary(0xB67B, 2); if (!g_cpu.C) goto label_B6A8;
label_B67D:;
    /* $B67D: AD */ nes_instruction_boundary(0xB67D, 4); g_cpu.A = nes_read(0x0083); FLAG_NZ(g_cpu.A);
label_B680:;
    /* $B680: 38 */ nes_instruction_boundary(0xB680, 2); g_cpu.C = 1;
label_B681:;
    /* $B681: E9 */ nes_instruction_boundary(0xB681, 2); { uint8_t m=0x80; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B683:;
    /* $B683: 8D */ nes_instruction_boundary(0xB683, 4); nes_write(0x00DD, g_cpu.A);
label_B686:;
    /* $B686: AD */ nes_instruction_boundary(0xB686, 4); g_cpu.A = nes_read(0x0095); FLAG_NZ(g_cpu.A);
label_B689:;
    /* $B689: E9 */ nes_instruction_boundary(0xB689, 2); { uint8_t m=0x00; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B68B:;
    /* $B68B: 8D */ nes_instruction_boundary(0xB68B, 4); nes_write(0x00DE, g_cpu.A);
label_B68E:;
    /* $B68E: AE */ nes_instruction_boundary(0xB68E, 4); g_cpu.X = nes_read(0x05C3); FLAG_NZ(g_cpu.X);
label_B691:;
    /* $B691: CA */ nes_instruction_boundary(0xB691, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_B692:;
    /* $B692: AD */ nes_instruction_boundary(0xB692, 4); g_cpu.A = nes_read(0x05C2); FLAG_NZ(g_cpu.A);
label_B695:;
    /* $B695: 38 */ nes_instruction_boundary(0xB695, 2); g_cpu.C = 1;
label_B696:;
    /* $B696: ED */ nes_instruction_boundary(0xB696, 4); { uint8_t m=nes_read(0x00DD); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B699:;
    /* $B699: 8A */ nes_instruction_boundary(0xB699, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_B69A:;
    /* $B69A: ED */ nes_instruction_boundary(0xB69A, 4); { uint8_t m=nes_read(0x00DE); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B69D:;
    /* $B69D: B0 */ nes_instruction_boundary(0xB69D, 2); if (g_cpu.C) goto label_B6A8;
label_B69F:;
    /* $B69F: AD */ nes_instruction_boundary(0xB69F, 4); g_cpu.A = nes_read(0x05C2); FLAG_NZ(g_cpu.A);
label_B6A2:;
    /* $B6A2: 8D */ nes_instruction_boundary(0xB6A2, 4); nes_write(0x00DD, g_cpu.A);
label_B6A5:;
    /* $B6A5: 8E */ nes_instruction_boundary(0xB6A5, 4); nes_write(0x00DE, g_cpu.X);
label_B6A8:;
    /* $B6A8: AD */ nes_instruction_boundary(0xB6A8, 4); g_cpu.A = nes_read(0x00B9); FLAG_NZ(g_cpu.A);
label_B6AB:;
    /* $B6AB: 38 */ nes_instruction_boundary(0xB6AB, 2); g_cpu.C = 1;
label_B6AC:;
    /* $B6AC: ED */ nes_instruction_boundary(0xB6AC, 4); { uint8_t m=nes_read(0x00E0); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B6AF:;
    /* $B6AF: C9 */ nes_instruction_boundary(0xB6AF, 2); { int r=g_cpu.A-0x60; g_cpu.C=(g_cpu.A>=0x60)?1:0; FLAG_NZ(r&0xFF); }
label_B6B1:;
    /* $B6B1: B0 */ nes_instruction_boundary(0xB6B1, 2); if (g_cpu.C) goto label_B6E4;
label_B6B3:;
    /* $B6B3: AD */ nes_instruction_boundary(0xB6B3, 4); g_cpu.A = nes_read(0x00B9); FLAG_NZ(g_cpu.A);
label_B6B6:;
    /* $B6B6: 38 */ nes_instruction_boundary(0xB6B6, 2); g_cpu.C = 1;
label_B6B7:;
    /* $B6B7: E9 */ nes_instruction_boundary(0xB6B7, 2); { uint8_t m=0x60; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B6B9:;
    /* $B6B9: 8D */ nes_instruction_boundary(0xB6B9, 4); nes_write(0x00E0, g_cpu.A);
label_B6BC:;
    /* $B6BC: AD */ nes_instruction_boundary(0xB6BC, 4); g_cpu.A = nes_read(0x00CB); FLAG_NZ(g_cpu.A);
label_B6BF:;
    /* $B6BF: E9 */ nes_instruction_boundary(0xB6BF, 2); { uint8_t m=0x00; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B6C1:;
    /* $B6C1: 8D */ nes_instruction_boundary(0xB6C1, 4); nes_write(0x00E1, g_cpu.A);
label_B6C4:;
    /* $B6C4: 30 */ nes_instruction_boundary(0xB6C4, 2); if (g_cpu.N) goto label_B6D5;
label_B6C6:;
    /* $B6C6: AD */ nes_instruction_boundary(0xB6C6, 4); g_cpu.A = nes_read(0x00E0); FLAG_NZ(g_cpu.A);
label_B6C9:;
    /* $B6C9: 38 */ nes_instruction_boundary(0xB6C9, 2); g_cpu.C = 1;
label_B6CA:;
    /* $B6CA: ED */ nes_instruction_boundary(0xB6CA, 4); { uint8_t m=nes_read(0x05C4); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B6CD:;
    /* $B6CD: AD */ nes_instruction_boundary(0xB6CD, 4); g_cpu.A = nes_read(0x00E1); FLAG_NZ(g_cpu.A);
label_B6D0:;
    /* $B6D0: ED */ nes_instruction_boundary(0xB6D0, 4); { uint8_t m=nes_read(0x05C5); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B6D3:;
    /* $B6D3: B0 */ nes_instruction_boundary(0xB6D3, 2); if (g_cpu.C) goto label_B6E4;
label_B6D5:;
    /* $B6D5: AD */ nes_instruction_boundary(0xB6D5, 4); g_cpu.A = nes_read(0x05C4); FLAG_NZ(g_cpu.A);
label_B6D8:;
    /* $B6D8: 8D */ nes_instruction_boundary(0xB6D8, 4); nes_write(0x00E0, g_cpu.A);
label_B6DB:;
    /* $B6DB: AD */ nes_instruction_boundary(0xB6DB, 4); g_cpu.A = nes_read(0x05C5); FLAG_NZ(g_cpu.A);
label_B6DE:;
    /* $B6DE: 8D */ nes_instruction_boundary(0xB6DE, 4); nes_write(0x00E1, g_cpu.A);
label_B6E1:;
    /* $B6E1: 4C */ nes_instruction_boundary(0xB6E1, 3); nes_cpu_instruction_boundary(0x9713, 2); call_by_address_tail(0x9713, 16); return;
label_B6E4:;
    /* $B6E4: C9 */ nes_instruction_boundary(0xB6E4, 2); { int r=g_cpu.A-0x70; g_cpu.C=(g_cpu.A>=0x70)?1:0; FLAG_NZ(r&0xFF); }
label_B6E6:;
    /* $B6E6: 90 */ nes_instruction_boundary(0xB6E6, 2); if (!g_cpu.C) goto label_B713;
label_B6E8:;
    /* $B6E8: AD */ nes_instruction_boundary(0xB6E8, 4); g_cpu.A = nes_read(0x00B9); FLAG_NZ(g_cpu.A);
label_B6EB:;
    /* $B6EB: 38 */ nes_instruction_boundary(0xB6EB, 2); g_cpu.C = 1;
label_B6EC:;
    /* $B6EC: E9 */ nes_instruction_boundary(0xB6EC, 2); { uint8_t m=0x70; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B6EE:;
    /* $B6EE: 8D */ nes_instruction_boundary(0xB6EE, 4); nes_write(0x00E0, g_cpu.A);
label_B6F1:;
    /* $B6F1: AD */ nes_instruction_boundary(0xB6F1, 4); g_cpu.A = nes_read(0x00CB); FLAG_NZ(g_cpu.A);
label_B6F4:;
    /* $B6F4: E9 */ nes_instruction_boundary(0xB6F4, 2); { uint8_t m=0x00; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B6F6:;
    /* $B6F6: 8D */ nes_instruction_boundary(0xB6F6, 4); nes_write(0x00E1, g_cpu.A);
label_B6F9:;
    /* $B6F9: AE */ nes_instruction_boundary(0xB6F9, 4); g_cpu.X = nes_read(0x05C7); FLAG_NZ(g_cpu.X);
label_B6FC:;
    /* $B6FC: CA */ nes_instruction_boundary(0xB6FC, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_B6FD:;
    /* $B6FD: AD */ nes_instruction_boundary(0xB6FD, 4); g_cpu.A = nes_read(0x05C6); FLAG_NZ(g_cpu.A);
label_B700:;
    /* $B700: 38 */ nes_instruction_boundary(0xB700, 2); g_cpu.C = 1;
label_B701:;
    /* $B701: ED */ nes_instruction_boundary(0xB701, 4); { uint8_t m=nes_read(0x00E0); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B704:;
    /* $B704: 8A */ nes_instruction_boundary(0xB704, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_B705:;
    /* $B705: ED */ nes_instruction_boundary(0xB705, 4); { uint8_t m=nes_read(0x00E1); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B708:;
    /* $B708: B0 */ nes_instruction_boundary(0xB708, 2); if (g_cpu.C) goto label_B713;
label_B70A:;
    /* $B70A: AD */ nes_instruction_boundary(0xB70A, 4); g_cpu.A = nes_read(0x05C6); FLAG_NZ(g_cpu.A);
label_B70D:;
    /* $B70D: 8D */ nes_instruction_boundary(0xB70D, 4); nes_write(0x00E0, g_cpu.A);
label_B710:;
    /* $B710: 8E */ nes_instruction_boundary(0xB710, 4); nes_write(0x00E1, g_cpu.X);
label_B713:;
    /* $B713: AD */ nes_instruction_boundary(0xB713, 4); g_cpu.A = nes_read(0x0083); FLAG_NZ(g_cpu.A);
label_B716:;
    /* $B716: 8D */ nes_instruction_boundary(0xB716, 4); nes_write(0x6075, g_cpu.A);
label_B719:;
    /* $B719: AD */ nes_instruction_boundary(0xB719, 4); g_cpu.A = nes_read(0x0095); FLAG_NZ(g_cpu.A);
label_B71C:;
    /* $B71C: 8D */ nes_instruction_boundary(0xB71C, 4); nes_write(0x6087, g_cpu.A);
label_B71F:;
    /* $B71F: AD */ nes_instruction_boundary(0xB71F, 4); g_cpu.A = nes_read(0x00B9); FLAG_NZ(g_cpu.A);
label_B722:;
    /* $B722: 8D */ nes_instruction_boundary(0xB722, 4); nes_write(0x6099, g_cpu.A);
label_B725:;
    /* $B725: AD */ nes_instruction_boundary(0xB725, 4); g_cpu.A = nes_read(0x00CB); FLAG_NZ(g_cpu.A);
label_B728:;
    /* $B728: 8D */ nes_instruction_boundary(0xB728, 4); nes_write(0x60AB, g_cpu.A);
label_B72B:;
    /* $B72B: 60 */ nes_instruction_boundary(0xB72B, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BBE0_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BBE0_b16");
#endif
label_BBE0:;
    /* $BBE0: A2 */ nes_instruction_boundary(0xBBE0, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_BBE2:;
    /* $BBE2: AD */ nes_instruction_boundary(0xBBE2, 4); g_cpu.A = nes_read(0x05BB); FLAG_NZ(g_cpu.A);
label_BBE5:;
    /* $BBE5: 0D */ nes_instruction_boundary(0xBBE5, 4); g_cpu.A |= nes_read(0x05BC); FLAG_NZ(g_cpu.A);
label_BBE8:;
    /* $BBE8: F0 */ nes_instruction_boundary(0xBBE8, 2); if (g_cpu.Z) goto label_BBF5;
label_BBEA:;
    /* $BBEA: E8 */ nes_instruction_boundary(0xBBEA, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_BBEB:;
    /* $BBEB: A9 */ nes_instruction_boundary(0xBBEB, 2); g_cpu.A = 0x4C; FLAG_NZ(g_cpu.A);
label_BBED:;
    /* $BBED: A0 */ nes_instruction_boundary(0xBBED, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_BBEF:;
    /* $BBEF: 20 */ nes_instruction_boundary(0xBBEF, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1BF1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x86E2, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBBEF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BBF2:;
    /* $BBF2: 90 */ nes_instruction_boundary(0xBBF2, 2); if (!g_cpu.C) goto label_BBF5;
label_BBF4:;
    /* $BBF4: E8 */ nes_instruction_boundary(0xBBF4, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_BBF5:;
    /* $BBF5: 8A */ nes_instruction_boundary(0xBBF5, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_BBF6:;
    /* $BBF6: 60 */ nes_instruction_boundary(0xBBF6, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BEEA_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BEEA_b16");
#endif
label_BEEA:;
    /* $BEEA: 20 */ nes_instruction_boundary(0xBEEA, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1EEC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xDFE5, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBEEA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BEED:;
    /* $BEED: AD */ nes_instruction_boundary(0xBEED, 4); g_cpu.A = nes_read(0x05FB); FLAG_NZ(g_cpu.A);
label_BEF0:;
    /* $BEF0: 09 */ nes_instruction_boundary(0xBEF0, 2); g_cpu.A |= 0x80; FLAG_NZ(g_cpu.A);
label_BEF2:;
    /* $BEF2: 8D */ nes_instruction_boundary(0xBEF2, 4); nes_write(0x05FB, g_cpu.A);
label_BEF5:;
    /* $BEF5: 60 */ nes_instruction_boundary(0xBEF5, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BEF6_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BEF6_b16");
#endif
label_BEF6:;
    /* $BEF6: 20 */ nes_instruction_boundary(0xBEF6, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1EF8); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xDFFB, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBEF6, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BEF9:;
    /* $BEF9: AD */ nes_instruction_boundary(0xBEF9, 4); g_cpu.A = nes_read(0x05FB); FLAG_NZ(g_cpu.A);
label_BEFC:;
    /* $BEFC: 29 */ nes_instruction_boundary(0xBEFC, 2); g_cpu.A &= 0x7F; FLAG_NZ(g_cpu.A);
label_BEFE:;
    /* $BEFE: 8D */ nes_instruction_boundary(0xBEFE, 4); nes_write(0x05FB, g_cpu.A);
label_BF01:;
    /* $BF01: 60 */ nes_instruction_boundary(0xBF01, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A9F7_b16_body(int _entry) {
    switch (_entry) {
        case 1: goto label_A9FB;
    }
label_A9F7:;
    /* $A9F7: A5 */ nes_instruction_boundary(0xA9F7, 3); g_cpu.A = nes_read(0xE6); FLAG_NZ(g_cpu.A);
label_A9F9:;
    /* $A9F9: 29 */ nes_instruction_boundary(0xA9F9, 2); g_cpu.A &= 0x88; FLAG_NZ(g_cpu.A);
label_A9FB:;
    /* $A9FB: D0 */ nes_instruction_boundary(0xA9FB, 2); if (!g_cpu.Z) goto label_A9FF;
label_A9FD:;
    /* $A9FD: 18 */ nes_instruction_boundary(0xA9FD, 2); g_cpu.C = 0;
label_A9FE:;
    /* $A9FE: 60 */ nes_instruction_boundary(0xA9FE, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A9FF:;
    /* $A9FF: A9 */ nes_instruction_boundary(0xA9FF, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_AA01:;
    /* $AA01: 8D */ nes_instruction_boundary(0xAA01, 4); nes_write(0x05F6, g_cpu.A);
label_AA04:;
    /* $AA04: 38 */ nes_instruction_boundary(0xAA04, 2); g_cpu.C = 1;
label_AA05:;
    /* $AA05: 60 */ nes_instruction_boundary(0xAA05, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A9F7_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A9F7_b16");
#endif
    func_A9F7_b16_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A9FB_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A9FB_b16");
#endif
    func_A9F7_b16_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A883_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A883_b16");
#endif
label_A883:;
    /* $A883: AD */ nes_instruction_boundary(0xA883, 4); g_cpu.A = nes_read(0x05F6); FLAG_NZ(g_cpu.A);
label_A886:;
    /* $A886: F0 */ nes_instruction_boundary(0xA886, 2); if (g_cpu.Z) goto label_A88D;
label_A888:;
    /* $A888: CE */ nes_instruction_boundary(0xA888, 6); { uint16_t a=0x05F6; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A88B:;
    /* $A88B: D0 */ nes_instruction_boundary(0xA88B, 2); if (!g_cpu.Z) goto label_A89F;
label_A88D:;
    /* $A88D: A5 */ nes_instruction_boundary(0xA88D, 3); g_cpu.A = nes_read(0xE6); FLAG_NZ(g_cpu.A);
label_A88F:;
    /* $A88F: 29 */ nes_instruction_boundary(0xA88F, 2); g_cpu.A &= 0x88; FLAG_NZ(g_cpu.A);
label_A891:;
    /* $A891: F0 */ nes_instruction_boundary(0xA891, 2); if (g_cpu.Z) goto label_A89F;
label_A893:;
    /* $A893: A9 */ nes_instruction_boundary(0xA893, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A895:;
    /* $A895: A2 */ nes_instruction_boundary(0xA895, 2); g_cpu.X = 0xFF; FLAG_NZ(g_cpu.X);
label_A897:;
    /* $A897: 20 */ nes_instruction_boundary(0xA897, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0899); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8846, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA897, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A89A:;
    /* $A89A: A9 */ nes_instruction_boundary(0xA89A, 2); g_cpu.A = 0x0F; FLAG_NZ(g_cpu.A);
label_A89C:;
    /* $A89C: 8D */ nes_instruction_boundary(0xA89C, 4); nes_write(0x05F6, g_cpu.A);
label_A89F:;
    /* $A89F: A2 */ nes_instruction_boundary(0xA89F, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_A8A1:;
    /* $A8A1: A5 */ nes_instruction_boundary(0xA8A1, 3); g_cpu.A = nes_read(0xE6); FLAG_NZ(g_cpu.A);
label_A8A3:;
    /* $A8A3: 29 */ nes_instruction_boundary(0xA8A3, 2); g_cpu.A &= 0x04; FLAG_NZ(g_cpu.A);
label_A8A5:;
    /* $A8A5: F0 */ nes_instruction_boundary(0xA8A5, 2); if (g_cpu.Z) goto label_A8A8;
label_A8A7:;
    /* $A8A7: E8 */ nes_instruction_boundary(0xA8A7, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_A8A8:;
    /* $A8A8: BC */ nes_instruction_boundary(0xA8A8, 4); g_cpu.Y = nes_read((0x88AE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A8AB:;
    /* $A8AB: 4C */ nes_instruction_boundary(0xA8AB, 3); nes_cpu_instruction_boundary(0x87BA, 2); call_by_address_tail(0x87BA, 16); return;
}

void func_A846_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A846_b16");
#endif
label_A846:;
    /* $A846: 8D */ nes_instruction_boundary(0xA846, 4); nes_write(0x05BD, g_cpu.A);
label_A849:;
    /* $A849: 8E */ nes_instruction_boundary(0xA849, 4); nes_write(0x05BE, g_cpu.X);
label_A84C:;
    /* $A84C: 60 */ nes_instruction_boundary(0xA84C, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A74B_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A74B_b16");
#endif
label_A74B:;
    /* $A74B: A5 */ nes_instruction_boundary(0xA74B, 3); g_cpu.A = nes_read(0xE6); FLAG_NZ(g_cpu.A);
label_A74D:;
    /* $A74D: 29 */ nes_instruction_boundary(0xA74D, 2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A);
label_A74F:;
    /* $A74F: F0 */ nes_instruction_boundary(0xA74F, 2); if (g_cpu.Z) goto label_A753;
label_A751:;
    /* $A751: A9 */ nes_instruction_boundary(0xA751, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_A753:;
    /* $A753: A0 */ nes_instruction_boundary(0xA753, 2); g_cpu.Y = 0x13; FLAG_NZ(g_cpu.Y);
label_A755:;
    /* $A755: 4C */ nes_instruction_boundary(0xA755, 3); nes_cpu_instruction_boundary(0x8597, 2); call_by_address_tail(0x8597, 16); return;
}

void func_AA06_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AA06_b16");
#endif
label_AA06:;
    /* $AA06: 20 */ nes_instruction_boundary(0xAA06, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A08); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9BBE, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAA06, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AA09:;
    /* $AA09: CD */ nes_instruction_boundary(0xAA09, 4); { uint8_t m=nes_read(0x05F5); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AA0C:;
    /* $AA0C: D0 */ nes_instruction_boundary(0xAA0C, 2); if (!g_cpu.Z) goto label_AA10;
label_AA0E:;
    /* $AA0E: 18 */ nes_instruction_boundary(0xAA0E, 2); g_cpu.C = 0;
label_AA0F:;
    /* $AA0F: 60 */ nes_instruction_boundary(0xAA0F, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_AA10:;
    /* $AA10: 8D */ nes_instruction_boundary(0xAA10, 4); nes_write(0x05F5, g_cpu.A);
label_AA13:;
    /* $AA13: 38 */ nes_instruction_boundary(0xAA13, 2); g_cpu.C = 1;
label_AA14:;
    /* $AA14: 60 */ nes_instruction_boundary(0xAA14, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BBBE_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BBBE_b16");
#endif
label_BBBE:;
    /* $BBBE: A2 */ nes_instruction_boundary(0xBBBE, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_BBC0:;
    /* $BBC0: A5 */ nes_instruction_boundary(0xBBC0, 3); g_cpu.A = nes_read(0xE6); FLAG_NZ(g_cpu.A);
label_BBC2:;
    /* $BBC2: 29 */ nes_instruction_boundary(0xBBC2, 2); g_cpu.A &= 0x80; FLAG_NZ(g_cpu.A);
label_BBC4:;
    /* $BBC4: F0 */ nes_instruction_boundary(0xBBC4, 2); if (g_cpu.Z) goto label_BBC7;
label_BBC6:;
    /* $BBC6: E8 */ nes_instruction_boundary(0xBBC6, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_BBC7:;
    /* $BBC7: A5 */ nes_instruction_boundary(0xBBC7, 3); g_cpu.A = nes_read(0xE6); FLAG_NZ(g_cpu.A);
label_BBC9:;
    /* $BBC9: 29 */ nes_instruction_boundary(0xBBC9, 2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_BBCB:;
    /* $BBCB: 1D */ nes_instruction_boundary(0xBBCB, 4); g_cpu.A |= nes_read((0x9BD3 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BBCE:;
    /* $BBCE: AA */ nes_instruction_boundary(0xBBCE, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_BBCF:;
    /* $BBCF: BD */ nes_instruction_boundary(0xBBCF, 4); g_cpu.A = nes_read((0x9BD5 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BBD2:;
    /* $BBD2: 60 */ nes_instruction_boundary(0xBBD2, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B893_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B893_b16");
#endif
label_B893:;
    /* $B893: A9 */ nes_instruction_boundary(0xB893, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B895:;
    /* $B895: 8D */ nes_instruction_boundary(0xB895, 4); nes_write(0x05F7, g_cpu.A);
label_B898:;
    /* $B898: 60 */ nes_instruction_boundary(0xB898, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B5DE_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B5DE_b16");
#endif
label_B5DE:;
    /* $B5DE: AD */ nes_instruction_boundary(0xB5DE, 4); g_cpu.A = nes_read(0x05FA); FLAG_NZ(g_cpu.A);
label_B5E1:;
    /* $B5E1: F0 */ nes_instruction_boundary(0xB5E1, 2); if (g_cpu.Z) goto label_B5E6;
label_B5E3:;
    /* $B5E3: 4C */ nes_instruction_boundary(0xB5E3, 3); nes_cpu_instruction_boundary(0x972C, 2); call_by_address_tail(0x972C, 16); return;
label_B5E6:;
    /* $B5E6: 20 */ nes_instruction_boundary(0xB5E6, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x15E8); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD871, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB5E6, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B5E9:;
    /* $B5E9: AD */ nes_instruction_boundary(0xB5E9, 4); g_cpu.A = nes_read(0x0083); FLAG_NZ(g_cpu.A);
label_B5EC:;
    /* $B5EC: 38 */ nes_instruction_boundary(0xB5EC, 2); g_cpu.C = 1;
label_B5ED:;
    /* $B5ED: ED */ nes_instruction_boundary(0xB5ED, 4); { uint8_t m=nes_read(0x05C8); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B5F0:;
    /* $B5F0: AD */ nes_instruction_boundary(0xB5F0, 4); g_cpu.A = nes_read(0x0095); FLAG_NZ(g_cpu.A);
label_B5F3:;
    /* $B5F3: ED */ nes_instruction_boundary(0xB5F3, 4); { uint8_t m=nes_read(0x05C9); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B5F6:;
    /* $B5F6: 10 */ nes_instruction_boundary(0xB5F6, 2); if (!g_cpu.N) goto label_B607;
label_B5F8:;
    /* $B5F8: AD */ nes_instruction_boundary(0xB5F8, 4); g_cpu.A = nes_read(0x05C8); FLAG_NZ(g_cpu.A);
label_B5FB:;
    /* $B5FB: 8D */ nes_instruction_boundary(0xB5FB, 4); nes_write(0x0083, g_cpu.A);
label_B5FE:;
    /* $B5FE: AD */ nes_instruction_boundary(0xB5FE, 4); g_cpu.A = nes_read(0x05C9); FLAG_NZ(g_cpu.A);
label_B601:;
    /* $B601: 8D */ nes_instruction_boundary(0xB601, 4); nes_write(0x0095, g_cpu.A);
label_B604:;
    /* $B604: 4C */ nes_instruction_boundary(0xB604, 3); nes_cpu_instruction_boundary(0x9622, 2); call_by_address_tail(0x9622, 16); return;
label_B607:;
    /* $B607: AD */ nes_instruction_boundary(0xB607, 4); g_cpu.A = nes_read(0x0083); FLAG_NZ(g_cpu.A);
label_B60A:;
    /* $B60A: 38 */ nes_instruction_boundary(0xB60A, 2); g_cpu.C = 1;
label_B60B:;
    /* $B60B: ED */ nes_instruction_boundary(0xB60B, 4); { uint8_t m=nes_read(0x05CA); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B60E:;
    /* $B60E: AD */ nes_instruction_boundary(0xB60E, 4); g_cpu.A = nes_read(0x0095); FLAG_NZ(g_cpu.A);
label_B611:;
    /* $B611: ED */ nes_instruction_boundary(0xB611, 4); { uint8_t m=nes_read(0x05CB); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B614:;
    /* $B614: 30 */ nes_instruction_boundary(0xB614, 2); if (g_cpu.N) goto label_B622;
label_B616:;
    /* $B616: AD */ nes_instruction_boundary(0xB616, 4); g_cpu.A = nes_read(0x05CA); FLAG_NZ(g_cpu.A);
label_B619:;
    /* $B619: 8D */ nes_instruction_boundary(0xB619, 4); nes_write(0x0083, g_cpu.A);
label_B61C:;
    /* $B61C: AD */ nes_instruction_boundary(0xB61C, 4); g_cpu.A = nes_read(0x05CB); FLAG_NZ(g_cpu.A);
label_B61F:;
    /* $B61F: 8D */ nes_instruction_boundary(0xB61F, 4); nes_write(0x0095, g_cpu.A);
label_B622:;
    /* $B622: AD */ nes_instruction_boundary(0xB622, 4); g_cpu.A = nes_read(0x00B9); FLAG_NZ(g_cpu.A);
label_B625:;
    /* $B625: 38 */ nes_instruction_boundary(0xB625, 2); g_cpu.C = 1;
label_B626:;
    /* $B626: ED */ nes_instruction_boundary(0xB626, 4); { uint8_t m=nes_read(0x05CC); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B629:;
    /* $B629: AD */ nes_instruction_boundary(0xB629, 4); g_cpu.A = nes_read(0x00CB); FLAG_NZ(g_cpu.A);
label_B62C:;
    /* $B62C: ED */ nes_instruction_boundary(0xB62C, 4); { uint8_t m=nes_read(0x05CD); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B62F:;
    /* $B62F: 10 */ nes_instruction_boundary(0xB62F, 2); if (!g_cpu.N) goto label_B63D;
label_B631:;
    /* $B631: AD */ nes_instruction_boundary(0xB631, 4); g_cpu.A = nes_read(0x05CC); FLAG_NZ(g_cpu.A);
label_B634:;
    /* $B634: 8D */ nes_instruction_boundary(0xB634, 4); nes_write(0x00B9, g_cpu.A);
label_B637:;
    /* $B637: AD */ nes_instruction_boundary(0xB637, 4); g_cpu.A = nes_read(0x05CD); FLAG_NZ(g_cpu.A);
label_B63A:;
    /* $B63A: 8D */ nes_instruction_boundary(0xB63A, 4); nes_write(0x00CB, g_cpu.A);
label_B63D:;
    /* $B63D: AD */ nes_instruction_boundary(0xB63D, 4); g_cpu.A = nes_read(0x0083); FLAG_NZ(g_cpu.A);
label_B640:;
    /* $B640: 38 */ nes_instruction_boundary(0xB640, 2); g_cpu.C = 1;
label_B641:;
    /* $B641: ED */ nes_instruction_boundary(0xB641, 4); { uint8_t m=nes_read(0x00DD); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B644:;
    /* $B644: C9 */ nes_instruction_boundary(0xB644, 2); { int r=g_cpu.A-0x70; g_cpu.C=(g_cpu.A>=0x70)?1:0; FLAG_NZ(r&0xFF); }
label_B646:;
    /* $B646: B0 */ nes_instruction_boundary(0xB646, 2); if (g_cpu.C) goto label_B679;
label_B648:;
    /* $B648: AD */ nes_instruction_boundary(0xB648, 4); g_cpu.A = nes_read(0x0083); FLAG_NZ(g_cpu.A);
label_B64B:;
    /* $B64B: 38 */ nes_instruction_boundary(0xB64B, 2); g_cpu.C = 1;
label_B64C:;
    /* $B64C: E9 */ nes_instruction_boundary(0xB64C, 2); { uint8_t m=0x70; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B64E:;
    /* $B64E: 8D */ nes_instruction_boundary(0xB64E, 4); nes_write(0x00DD, g_cpu.A);
label_B651:;
    /* $B651: AD */ nes_instruction_boundary(0xB651, 4); g_cpu.A = nes_read(0x0095); FLAG_NZ(g_cpu.A);
label_B654:;
    /* $B654: E9 */ nes_instruction_boundary(0xB654, 2); { uint8_t m=0x00; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B656:;
    /* $B656: 8D */ nes_instruction_boundary(0xB656, 4); nes_write(0x00DE, g_cpu.A);
label_B659:;
    /* $B659: 30 */ nes_instruction_boundary(0xB659, 2); if (g_cpu.N) goto label_B66A;
label_B65B:;
    /* $B65B: AD */ nes_instruction_boundary(0xB65B, 4); g_cpu.A = nes_read(0x00DD); FLAG_NZ(g_cpu.A);
label_B65E:;
    /* $B65E: 38 */ nes_instruction_boundary(0xB65E, 2); g_cpu.C = 1;
label_B65F:;
    /* $B65F: ED */ nes_instruction_boundary(0xB65F, 4); { uint8_t m=nes_read(0x05C0); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B662:;
    /* $B662: AD */ nes_instruction_boundary(0xB662, 4); g_cpu.A = nes_read(0x00DE); FLAG_NZ(g_cpu.A);
label_B665:;
    /* $B665: ED */ nes_instruction_boundary(0xB665, 4); { uint8_t m=nes_read(0x05C1); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B668:;
    /* $B668: B0 */ nes_instruction_boundary(0xB668, 2); if (g_cpu.C) goto label_B679;
label_B66A:;
    /* $B66A: AD */ nes_instruction_boundary(0xB66A, 4); g_cpu.A = nes_read(0x05C0); FLAG_NZ(g_cpu.A);
label_B66D:;
    /* $B66D: 8D */ nes_instruction_boundary(0xB66D, 4); nes_write(0x00DD, g_cpu.A);
label_B670:;
    /* $B670: AD */ nes_instruction_boundary(0xB670, 4); g_cpu.A = nes_read(0x05C1); FLAG_NZ(g_cpu.A);
label_B673:;
    /* $B673: 8D */ nes_instruction_boundary(0xB673, 4); nes_write(0x00DE, g_cpu.A);
label_B676:;
    /* $B676: 4C */ nes_instruction_boundary(0xB676, 3); nes_cpu_instruction_boundary(0x96A8, 2); call_by_address_tail(0x96A8, 16); return;
label_B679:;
    /* $B679: C9 */ nes_instruction_boundary(0xB679, 2); { int r=g_cpu.A-0x80; g_cpu.C=(g_cpu.A>=0x80)?1:0; FLAG_NZ(r&0xFF); }
label_B67B:;
    /* $B67B: 90 */ nes_instruction_boundary(0xB67B, 2); if (!g_cpu.C) goto label_B6A8;
label_B67D:;
    /* $B67D: AD */ nes_instruction_boundary(0xB67D, 4); g_cpu.A = nes_read(0x0083); FLAG_NZ(g_cpu.A);
label_B680:;
    /* $B680: 38 */ nes_instruction_boundary(0xB680, 2); g_cpu.C = 1;
label_B681:;
    /* $B681: E9 */ nes_instruction_boundary(0xB681, 2); { uint8_t m=0x80; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B683:;
    /* $B683: 8D */ nes_instruction_boundary(0xB683, 4); nes_write(0x00DD, g_cpu.A);
label_B686:;
    /* $B686: AD */ nes_instruction_boundary(0xB686, 4); g_cpu.A = nes_read(0x0095); FLAG_NZ(g_cpu.A);
label_B689:;
    /* $B689: E9 */ nes_instruction_boundary(0xB689, 2); { uint8_t m=0x00; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B68B:;
    /* $B68B: 8D */ nes_instruction_boundary(0xB68B, 4); nes_write(0x00DE, g_cpu.A);
label_B68E:;
    /* $B68E: AE */ nes_instruction_boundary(0xB68E, 4); g_cpu.X = nes_read(0x05C3); FLAG_NZ(g_cpu.X);
label_B691:;
    /* $B691: CA */ nes_instruction_boundary(0xB691, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_B692:;
    /* $B692: AD */ nes_instruction_boundary(0xB692, 4); g_cpu.A = nes_read(0x05C2); FLAG_NZ(g_cpu.A);
label_B695:;
    /* $B695: 38 */ nes_instruction_boundary(0xB695, 2); g_cpu.C = 1;
label_B696:;
    /* $B696: ED */ nes_instruction_boundary(0xB696, 4); { uint8_t m=nes_read(0x00DD); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B699:;
    /* $B699: 8A */ nes_instruction_boundary(0xB699, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_B69A:;
    /* $B69A: ED */ nes_instruction_boundary(0xB69A, 4); { uint8_t m=nes_read(0x00DE); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B69D:;
    /* $B69D: B0 */ nes_instruction_boundary(0xB69D, 2); if (g_cpu.C) goto label_B6A8;
label_B69F:;
    /* $B69F: AD */ nes_instruction_boundary(0xB69F, 4); g_cpu.A = nes_read(0x05C2); FLAG_NZ(g_cpu.A);
label_B6A2:;
    /* $B6A2: 8D */ nes_instruction_boundary(0xB6A2, 4); nes_write(0x00DD, g_cpu.A);
label_B6A5:;
    /* $B6A5: 8E */ nes_instruction_boundary(0xB6A5, 4); nes_write(0x00DE, g_cpu.X);
label_B6A8:;
    /* $B6A8: AD */ nes_instruction_boundary(0xB6A8, 4); g_cpu.A = nes_read(0x00B9); FLAG_NZ(g_cpu.A);
label_B6AB:;
    /* $B6AB: 38 */ nes_instruction_boundary(0xB6AB, 2); g_cpu.C = 1;
label_B6AC:;
    /* $B6AC: ED */ nes_instruction_boundary(0xB6AC, 4); { uint8_t m=nes_read(0x00E0); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B6AF:;
    /* $B6AF: C9 */ nes_instruction_boundary(0xB6AF, 2); { int r=g_cpu.A-0x60; g_cpu.C=(g_cpu.A>=0x60)?1:0; FLAG_NZ(r&0xFF); }
label_B6B1:;
    /* $B6B1: B0 */ nes_instruction_boundary(0xB6B1, 2); if (g_cpu.C) goto label_B6E4;
label_B6B3:;
    /* $B6B3: AD */ nes_instruction_boundary(0xB6B3, 4); g_cpu.A = nes_read(0x00B9); FLAG_NZ(g_cpu.A);
label_B6B6:;
    /* $B6B6: 38 */ nes_instruction_boundary(0xB6B6, 2); g_cpu.C = 1;
label_B6B7:;
    /* $B6B7: E9 */ nes_instruction_boundary(0xB6B7, 2); { uint8_t m=0x60; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B6B9:;
    /* $B6B9: 8D */ nes_instruction_boundary(0xB6B9, 4); nes_write(0x00E0, g_cpu.A);
label_B6BC:;
    /* $B6BC: AD */ nes_instruction_boundary(0xB6BC, 4); g_cpu.A = nes_read(0x00CB); FLAG_NZ(g_cpu.A);
label_B6BF:;
    /* $B6BF: E9 */ nes_instruction_boundary(0xB6BF, 2); { uint8_t m=0x00; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B6C1:;
    /* $B6C1: 8D */ nes_instruction_boundary(0xB6C1, 4); nes_write(0x00E1, g_cpu.A);
label_B6C4:;
    /* $B6C4: 30 */ nes_instruction_boundary(0xB6C4, 2); if (g_cpu.N) goto label_B6D5;
label_B6C6:;
    /* $B6C6: AD */ nes_instruction_boundary(0xB6C6, 4); g_cpu.A = nes_read(0x00E0); FLAG_NZ(g_cpu.A);
label_B6C9:;
    /* $B6C9: 38 */ nes_instruction_boundary(0xB6C9, 2); g_cpu.C = 1;
label_B6CA:;
    /* $B6CA: ED */ nes_instruction_boundary(0xB6CA, 4); { uint8_t m=nes_read(0x05C4); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B6CD:;
    /* $B6CD: AD */ nes_instruction_boundary(0xB6CD, 4); g_cpu.A = nes_read(0x00E1); FLAG_NZ(g_cpu.A);
label_B6D0:;
    /* $B6D0: ED */ nes_instruction_boundary(0xB6D0, 4); { uint8_t m=nes_read(0x05C5); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B6D3:;
    /* $B6D3: B0 */ nes_instruction_boundary(0xB6D3, 2); if (g_cpu.C) goto label_B6E4;
label_B6D5:;
    /* $B6D5: AD */ nes_instruction_boundary(0xB6D5, 4); g_cpu.A = nes_read(0x05C4); FLAG_NZ(g_cpu.A);
label_B6D8:;
    /* $B6D8: 8D */ nes_instruction_boundary(0xB6D8, 4); nes_write(0x00E0, g_cpu.A);
label_B6DB:;
    /* $B6DB: AD */ nes_instruction_boundary(0xB6DB, 4); g_cpu.A = nes_read(0x05C5); FLAG_NZ(g_cpu.A);
label_B6DE:;
    /* $B6DE: 8D */ nes_instruction_boundary(0xB6DE, 4); nes_write(0x00E1, g_cpu.A);
label_B6E1:;
    /* $B6E1: 4C */ nes_instruction_boundary(0xB6E1, 3); nes_cpu_instruction_boundary(0x9713, 2); call_by_address_tail(0x9713, 16); return;
label_B6E4:;
    /* $B6E4: C9 */ nes_instruction_boundary(0xB6E4, 2); { int r=g_cpu.A-0x70; g_cpu.C=(g_cpu.A>=0x70)?1:0; FLAG_NZ(r&0xFF); }
label_B6E6:;
    /* $B6E6: 90 */ nes_instruction_boundary(0xB6E6, 2); if (!g_cpu.C) goto label_B713;
label_B6E8:;
    /* $B6E8: AD */ nes_instruction_boundary(0xB6E8, 4); g_cpu.A = nes_read(0x00B9); FLAG_NZ(g_cpu.A);
label_B6EB:;
    /* $B6EB: 38 */ nes_instruction_boundary(0xB6EB, 2); g_cpu.C = 1;
label_B6EC:;
    /* $B6EC: E9 */ nes_instruction_boundary(0xB6EC, 2); { uint8_t m=0x70; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B6EE:;
    /* $B6EE: 8D */ nes_instruction_boundary(0xB6EE, 4); nes_write(0x00E0, g_cpu.A);
label_B6F1:;
    /* $B6F1: AD */ nes_instruction_boundary(0xB6F1, 4); g_cpu.A = nes_read(0x00CB); FLAG_NZ(g_cpu.A);
label_B6F4:;
    /* $B6F4: E9 */ nes_instruction_boundary(0xB6F4, 2); { uint8_t m=0x00; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B6F6:;
    /* $B6F6: 8D */ nes_instruction_boundary(0xB6F6, 4); nes_write(0x00E1, g_cpu.A);
label_B6F9:;
    /* $B6F9: AE */ nes_instruction_boundary(0xB6F9, 4); g_cpu.X = nes_read(0x05C7); FLAG_NZ(g_cpu.X);
label_B6FC:;
    /* $B6FC: CA */ nes_instruction_boundary(0xB6FC, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_B6FD:;
    /* $B6FD: AD */ nes_instruction_boundary(0xB6FD, 4); g_cpu.A = nes_read(0x05C6); FLAG_NZ(g_cpu.A);
label_B700:;
    /* $B700: 38 */ nes_instruction_boundary(0xB700, 2); g_cpu.C = 1;
label_B701:;
    /* $B701: ED */ nes_instruction_boundary(0xB701, 4); { uint8_t m=nes_read(0x00E0); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B704:;
    /* $B704: 8A */ nes_instruction_boundary(0xB704, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_B705:;
    /* $B705: ED */ nes_instruction_boundary(0xB705, 4); { uint8_t m=nes_read(0x00E1); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B708:;
    /* $B708: B0 */ nes_instruction_boundary(0xB708, 2); if (g_cpu.C) goto label_B713;
label_B70A:;
    /* $B70A: AD */ nes_instruction_boundary(0xB70A, 4); g_cpu.A = nes_read(0x05C6); FLAG_NZ(g_cpu.A);
label_B70D:;
    /* $B70D: 8D */ nes_instruction_boundary(0xB70D, 4); nes_write(0x00E0, g_cpu.A);
label_B710:;
    /* $B710: 8E */ nes_instruction_boundary(0xB710, 4); nes_write(0x00E1, g_cpu.X);
label_B713:;
    /* $B713: AD */ nes_instruction_boundary(0xB713, 4); g_cpu.A = nes_read(0x0083); FLAG_NZ(g_cpu.A);
label_B716:;
    /* $B716: 8D */ nes_instruction_boundary(0xB716, 4); nes_write(0x6075, g_cpu.A);
label_B719:;
    /* $B719: AD */ nes_instruction_boundary(0xB719, 4); g_cpu.A = nes_read(0x0095); FLAG_NZ(g_cpu.A);
label_B71C:;
    /* $B71C: 8D */ nes_instruction_boundary(0xB71C, 4); nes_write(0x6087, g_cpu.A);
label_B71F:;
    /* $B71F: AD */ nes_instruction_boundary(0xB71F, 4); g_cpu.A = nes_read(0x00B9); FLAG_NZ(g_cpu.A);
label_B722:;
    /* $B722: 8D */ nes_instruction_boundary(0xB722, 4); nes_write(0x6099, g_cpu.A);
label_B725:;
    /* $B725: AD */ nes_instruction_boundary(0xB725, 4); g_cpu.A = nes_read(0x00CB); FLAG_NZ(g_cpu.A);
label_B728:;
    /* $B728: 8D */ nes_instruction_boundary(0xB728, 4); nes_write(0x60AB, g_cpu.A);
label_B72B:;
    /* $B72B: 60 */ nes_instruction_boundary(0xB72B, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B883_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B883_b16");
#endif
label_B883:;
    /* $B883: A9 */ nes_instruction_boundary(0xB883, 2); g_cpu.A = 0x0C; FLAG_NZ(g_cpu.A);
label_B885:;
    /* $B885: 8D */ nes_instruction_boundary(0xB885, 4); nes_write(0x05F6, g_cpu.A);
label_B888:;
    /* $B888: A9 */ nes_instruction_boundary(0xB888, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B88A:;
    /* $B88A: 8D */ nes_instruction_boundary(0xB88A, 4); nes_write(0x05F5, g_cpu.A);
label_B88D:;
    /* $B88D: A9 */ nes_instruction_boundary(0xB88D, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_B88F:;
    /* $B88F: 8D */ nes_instruction_boundary(0xB88F, 4); nes_write(0x05F7, g_cpu.A);
label_B892:;
    /* $B892: 60 */ nes_instruction_boundary(0xB892, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BAEE_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BAEE_b16");
#endif
label_BAEE:;
    /* $BAEE: AD */ nes_instruction_boundary(0xBAEE, 4); g_cpu.A = nes_read(0x603D); FLAG_NZ(g_cpu.A);
label_BAF1:;
    /* $BAF1: 29 */ nes_instruction_boundary(0xBAF1, 2); g_cpu.A &= 0x08; FLAG_NZ(g_cpu.A);
label_BAF3:;
    /* $BAF3: 4A */ nes_instruction_boundary(0xBAF3, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_BAF4:;
    /* $BAF4: 69 */ nes_instruction_boundary(0xBAF4, 2); { uint16_t r = g_cpu.A + 0xFE + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0xFE); g_cpu.A=r&0xFF; }
label_BAF6:;
    /* $BAF6: AA */ nes_instruction_boundary(0xBAF6, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_BAF7:;
    /* $BAF7: A9 */ nes_instruction_boundary(0xBAF7, 2); g_cpu.A = 0x9A; FLAG_NZ(g_cpu.A);
label_BAF9:;
    /* $BAF9: 69 */ nes_instruction_boundary(0xBAF9, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_BAFB:;
    /* $BAFB: 4C */ nes_instruction_boundary(0xBAFB, 3); nes_cpu_instruction_boundary(0x9CDC, 2); call_by_address_tail(0x9CDC, 16); return;
}

void func_BD2F_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BD2F_b16");
#endif
label_BD2F:;
    /* $BD2F: 8A */ nes_instruction_boundary(0xBD2F, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_BD30:;
    /* $BD30: A6 */ nes_instruction_boundary(0xBD30, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_BD32:;
    /* $BD32: 18 */ nes_instruction_boundary(0xBD32, 2); g_cpu.C = 0;
label_BD33:;
    /* $BD33: 65 */ nes_instruction_boundary(0xBD33, 3); { uint8_t m=nes_read(0xDD); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_BD35:;
    /* $BD35: 95 */ nes_instruction_boundary(0xBD35, 4); nes_write((0x82 + g_cpu.X) & 0xFF, g_cpu.A);
label_BD37:;
    /* $BD37: 9D */ nes_instruction_boundary(0xBD37, 5); nes_write((0x6074 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_BD3A:;
    /* $BD3A: A5 */ nes_instruction_boundary(0xBD3A, 3); g_cpu.A = nes_read(0x4B); FLAG_NZ(g_cpu.A);
label_BD3C:;
    /* $BD3C: 65 */ nes_instruction_boundary(0xBD3C, 3); { uint8_t m=nes_read(0xDE); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_BD3E:;
    /* $BD3E: 95 */ nes_instruction_boundary(0xBD3E, 4); nes_write((0x94 + g_cpu.X) & 0xFF, g_cpu.A);
label_BD40:;
    /* $BD40: 9D */ nes_instruction_boundary(0xBD40, 5); nes_write((0x6086 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_BD43:;
    /* $BD43: 98 */ nes_instruction_boundary(0xBD43, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_BD44:;
    /* $BD44: 18 */ nes_instruction_boundary(0xBD44, 2); g_cpu.C = 0;
label_BD45:;
    /* $BD45: 65 */ nes_instruction_boundary(0xBD45, 3); { uint8_t m=nes_read(0xE0); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_BD47:;
    /* $BD47: 95 */ nes_instruction_boundary(0xBD47, 4); nes_write((0xB8 + g_cpu.X) & 0xFF, g_cpu.A);
label_BD49:;
    /* $BD49: 9D */ nes_instruction_boundary(0xBD49, 5); nes_write((0x6098 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_BD4C:;
    /* $BD4C: A5 */ nes_instruction_boundary(0xBD4C, 3); g_cpu.A = nes_read(0x4C); FLAG_NZ(g_cpu.A);
label_BD4E:;
    /* $BD4E: 65 */ nes_instruction_boundary(0xBD4E, 3); { uint8_t m=nes_read(0xE1); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_BD50:;
    /* $BD50: 95 */ nes_instruction_boundary(0xBD50, 4); nes_write((0xCA + g_cpu.X) & 0xFF, g_cpu.A);
label_BD52:;
    /* $BD52: 9D */ nes_instruction_boundary(0xBD52, 5); nes_write((0x60AA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_BD55:;
    /* $BD55: 60 */ nes_instruction_boundary(0xBD55, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B41C_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B41C_b16");
#endif
label_B41C:;
    /* $B41C: A9 */ nes_instruction_boundary(0xB41C, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_B41E:;
    /* $B41E: D0 */ nes_instruction_boundary(0xB41E, 2); if (!g_cpu.Z) goto label_B426;
label_B420:;
    /* $B420: A9 */ nes_instruction_boundary(0xB420, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B422:;
    /* $B422: F0 */ nes_instruction_boundary(0xB422, 2); if (g_cpu.Z) goto label_B426;
label_B424:;
    /* $B424: A9 */ nes_instruction_boundary(0xB424, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_B426:;
    /* $B426: 8D */ nes_instruction_boundary(0xB426, 4); nes_write(0x78F1, g_cpu.A);
label_B429:;
    /* $B429: AD */ nes_instruction_boundary(0xB429, 4); g_cpu.A = nes_read(0x0501); FLAG_NZ(g_cpu.A);
label_B42C:;
    /* $B42C: 10 */ nes_instruction_boundary(0xB42C, 2); if (!g_cpu.N) goto label_B430;
label_B42E:;
    /* $B42E: 18 */ nes_instruction_boundary(0xB42E, 2); g_cpu.C = 0;
label_B42F:;
    /* $B42F: 60 */ nes_instruction_boundary(0xB42F, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B430:;
    /* $B430: A9 */ nes_instruction_boundary(0xB430, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B432:;
    /* $B432: 8D */ nes_instruction_boundary(0xB432, 4); nes_write(0x78F2, g_cpu.A);
label_B435:;
    /* $B435: AD */ nes_instruction_boundary(0xB435, 4); g_cpu.A = nes_read(0x0502); FLAG_NZ(g_cpu.A);
label_B438:;
    /* $B438: 38 */ nes_instruction_boundary(0xB438, 2); g_cpu.C = 1;
label_B439:;
    /* $B439: ED */ nes_instruction_boundary(0xB439, 4); { uint8_t m=nes_read(0x0506); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B43C:;
    /* $B43C: 29 */ nes_instruction_boundary(0xB43C, 2); g_cpu.A &= 0xF0; FLAG_NZ(g_cpu.A);
label_B43E:;
    /* $B43E: 8D */ nes_instruction_boundary(0xB43E, 4); nes_write(0x78F3, g_cpu.A);
label_B441:;
    /* $B441: AD */ nes_instruction_boundary(0xB441, 4); g_cpu.A = nes_read(0x0503); FLAG_NZ(g_cpu.A);
label_B444:;
    /* $B444: E9 */ nes_instruction_boundary(0xB444, 2); { uint8_t m=0x00; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B446:;
    /* $B446: 8D */ nes_instruction_boundary(0xB446, 4); nes_write(0x78F4, g_cpu.A);
label_B449:;
    /* $B449: AD */ nes_instruction_boundary(0xB449, 4); g_cpu.A = nes_read(0x0502); FLAG_NZ(g_cpu.A);
label_B44C:;
    /* $B44C: 18 */ nes_instruction_boundary(0xB44C, 2); g_cpu.C = 0;
label_B44D:;
    /* $B44D: 6D */ nes_instruction_boundary(0xB44D, 4); { uint8_t m=nes_read(0x0506); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B450:;
    /* $B450: 29 */ nes_instruction_boundary(0xB450, 2); g_cpu.A &= 0xF0; FLAG_NZ(g_cpu.A);
label_B452:;
    /* $B452: 38 */ nes_instruction_boundary(0xB452, 2); g_cpu.C = 1;
label_B453:;
    /* $B453: ED */ nes_instruction_boundary(0xB453, 4); { uint8_t m=nes_read(0x78F3); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B456:;
    /* $B456: 4A */ nes_instruction_boundary(0xB456, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_B457:;
    /* $B457: 4A */ nes_instruction_boundary(0xB457, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_B458:;
    /* $B458: 4A */ nes_instruction_boundary(0xB458, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_B459:;
    /* $B459: 4A */ nes_instruction_boundary(0xB459, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_B45A:;
    /* $B45A: 8D */ nes_instruction_boundary(0xB45A, 4); nes_write(0x78F9, g_cpu.A);
label_B45D:;
    /* $B45D: AD */ nes_instruction_boundary(0xB45D, 4); g_cpu.A = nes_read(0x0504); FLAG_NZ(g_cpu.A);
label_B460:;
    /* $B460: 38 */ nes_instruction_boundary(0xB460, 2); g_cpu.C = 1;
label_B461:;
    /* $B461: ED */ nes_instruction_boundary(0xB461, 4); { uint8_t m=nes_read(0x0507); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B464:;
    /* $B464: 29 */ nes_instruction_boundary(0xB464, 2); g_cpu.A &= 0xF0; FLAG_NZ(g_cpu.A);
label_B466:;
    /* $B466: 8D */ nes_instruction_boundary(0xB466, 4); nes_write(0x78F5, g_cpu.A);
label_B469:;
    /* $B469: AD */ nes_instruction_boundary(0xB469, 4); g_cpu.A = nes_read(0x0505); FLAG_NZ(g_cpu.A);
label_B46C:;
    /* $B46C: E9 */ nes_instruction_boundary(0xB46C, 2); { uint8_t m=0x00; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B46E:;
    /* $B46E: 8D */ nes_instruction_boundary(0xB46E, 4); nes_write(0x78F6, g_cpu.A);
label_B471:;
    /* $B471: AD */ nes_instruction_boundary(0xB471, 4); g_cpu.A = nes_read(0x0504); FLAG_NZ(g_cpu.A);
label_B474:;
    /* $B474: 18 */ nes_instruction_boundary(0xB474, 2); g_cpu.C = 0;
label_B475:;
    /* $B475: 6D */ nes_instruction_boundary(0xB475, 4); { uint8_t m=nes_read(0x0507); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B478:;
    /* $B478: 29 */ nes_instruction_boundary(0xB478, 2); g_cpu.A &= 0xF0; FLAG_NZ(g_cpu.A);
label_B47A:;
    /* $B47A: 38 */ nes_instruction_boundary(0xB47A, 2); g_cpu.C = 1;
label_B47B:;
    /* $B47B: ED */ nes_instruction_boundary(0xB47B, 4); { uint8_t m=nes_read(0x78F5); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B47E:;
    /* $B47E: 4A */ nes_instruction_boundary(0xB47E, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_B47F:;
    /* $B47F: 4A */ nes_instruction_boundary(0xB47F, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_B480:;
    /* $B480: 4A */ nes_instruction_boundary(0xB480, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_B481:;
    /* $B481: 4A */ nes_instruction_boundary(0xB481, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_B482:;
    /* $B482: 8D */ nes_instruction_boundary(0xB482, 4); nes_write(0x78F8, g_cpu.A);
label_B485:;
    /* $B485: AD */ nes_instruction_boundary(0xB485, 4); g_cpu.A = nes_read(0x78F9); FLAG_NZ(g_cpu.A);
label_B488:;
    /* $B488: 8D */ nes_instruction_boundary(0xB488, 4); nes_write(0x78F7, g_cpu.A);
label_B48B:;
    /* $B48B: AE */ nes_instruction_boundary(0xB48B, 4); g_cpu.X = nes_read(0x78F3); FLAG_NZ(g_cpu.X);
label_B48E:;
    /* $B48E: AC */ nes_instruction_boundary(0xB48E, 4); g_cpu.Y = nes_read(0x78F5); FLAG_NZ(g_cpu.Y);
label_B491:;
    /* $B491: AD */ nes_instruction_boundary(0xB491, 4); g_cpu.A = nes_read(0x78F4); FLAG_NZ(g_cpu.A);
label_B494:;
    /* $B494: 85 */ nes_instruction_boundary(0xB494, 3); nes_write(0x4B, g_cpu.A);
label_B496:;
    /* $B496: AD */ nes_instruction_boundary(0xB496, 4); g_cpu.A = nes_read(0x78F6); FLAG_NZ(g_cpu.A);
label_B499:;
    /* $B499: 85 */ nes_instruction_boundary(0xB499, 3); nes_write(0x4C, g_cpu.A);
label_B49B:;
    /* $B49B: AD */ nes_instruction_boundary(0xB49B, 4); g_cpu.A = nes_read(0x78F1); FLAG_NZ(g_cpu.A);
label_B49E:;
    /* $B49E: D0 */ nes_instruction_boundary(0xB49E, 2); if (!g_cpu.Z) goto label_B4A6;
label_B4A0:;
    /* $B4A0: 20 */ nes_instruction_boundary(0xB4A0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14A2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9511, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB4A0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B4A3:;
    /* $B4A3: 4C */ nes_instruction_boundary(0xB4A3, 3); nes_cpu_instruction_boundary(0x94B3, 2); call_by_address_tail(0x94B3, 16); return;
label_B4A6:;
    /* $B4A6: C9 */ nes_instruction_boundary(0xB4A6, 2); { int r=g_cpu.A-0x01; g_cpu.C=(g_cpu.A>=0x01)?1:0; FLAG_NZ(r&0xFF); }
label_B4A8:;
    /* $B4A8: D0 */ nes_instruction_boundary(0xB4A8, 2); if (!g_cpu.Z) goto label_B4B0;
label_B4AA:;
    /* $B4AA: 20 */ nes_instruction_boundary(0xB4AA, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14AC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9533, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB4AA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B4AD:;
    /* $B4AD: 4C */ nes_instruction_boundary(0xB4AD, 3); nes_cpu_instruction_boundary(0x94B3, 2); call_by_address_tail(0x94B3, 16); return;
label_B4B0:;
    /* $B4B0: 20 */ nes_instruction_boundary(0xB4B0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14B2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9550, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB4B0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B4B3:;
    /* $B4B3: 90 */ nes_instruction_boundary(0xB4B3, 2); if (!g_cpu.C) goto label_B4B8;
label_B4B5:;
    /* $B4B5: EE */ nes_instruction_boundary(0xB4B5, 6); { uint16_t a=0x78F2; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B4B8:;
    /* $B4B8: AD */ nes_instruction_boundary(0xB4B8, 4); g_cpu.A = nes_read(0x78F3); FLAG_NZ(g_cpu.A);
label_B4BB:;
    /* $B4BB: 18 */ nes_instruction_boundary(0xB4BB, 2); g_cpu.C = 0;
label_B4BC:;
    /* $B4BC: 69 */ nes_instruction_boundary(0xB4BC, 2); { uint16_t r = g_cpu.A + 0x10 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x10); g_cpu.A=r&0xFF; }
label_B4BE:;
    /* $B4BE: 8D */ nes_instruction_boundary(0xB4BE, 4); nes_write(0x78F3, g_cpu.A);
label_B4C1:;
    /* $B4C1: 90 */ nes_instruction_boundary(0xB4C1, 2); if (!g_cpu.C) goto label_B4C6;
label_B4C3:;
    /* $B4C3: EE */ nes_instruction_boundary(0xB4C3, 6); { uint16_t a=0x78F4; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B4C6:;
    /* $B4C6: CE */ nes_instruction_boundary(0xB4C6, 6); { uint16_t a=0x78F7; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B4C9:;
    /* $B4C9: 10 */ nes_instruction_boundary(0xB4C9, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0xB48B, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_B48B;
    }
label_B4CB:;
    /* $B4CB: AD */ nes_instruction_boundary(0xB4CB, 4); g_cpu.A = nes_read(0x78F9); FLAG_NZ(g_cpu.A);
label_B4CE:;
    /* $B4CE: 18 */ nes_instruction_boundary(0xB4CE, 2); g_cpu.C = 0;
label_B4CF:;
    /* $B4CF: 69 */ nes_instruction_boundary(0xB4CF, 2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_B4D1:;
    /* $B4D1: 0A */ nes_instruction_boundary(0xB4D1, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_B4D2:;
    /* $B4D2: 0A */ nes_instruction_boundary(0xB4D2, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_B4D3:;
    /* $B4D3: 0A */ nes_instruction_boundary(0xB4D3, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_B4D4:;
    /* $B4D4: 0A */ nes_instruction_boundary(0xB4D4, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_B4D5:;
    /* $B4D5: 85 */ nes_instruction_boundary(0xB4D5, 3); nes_write(0x10, g_cpu.A);
label_B4D7:;
    /* $B4D7: AD */ nes_instruction_boundary(0xB4D7, 4); g_cpu.A = nes_read(0x78F3); FLAG_NZ(g_cpu.A);
label_B4DA:;
    /* $B4DA: 38 */ nes_instruction_boundary(0xB4DA, 2); g_cpu.C = 1;
label_B4DB:;
    /* $B4DB: E5 */ nes_instruction_boundary(0xB4DB, 3); { uint8_t m=nes_read(0x10); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B4DD:;
    /* $B4DD: 8D */ nes_instruction_boundary(0xB4DD, 4); nes_write(0x78F3, g_cpu.A);
label_B4E0:;
    /* $B4E0: B0 */ nes_instruction_boundary(0xB4E0, 2); if (g_cpu.C) goto label_B4E5;
label_B4E2:;
    /* $B4E2: CE */ nes_instruction_boundary(0xB4E2, 6); { uint16_t a=0x78F4; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B4E5:;
    /* $B4E5: AD */ nes_instruction_boundary(0xB4E5, 4); g_cpu.A = nes_read(0x78F5); FLAG_NZ(g_cpu.A);
label_B4E8:;
    /* $B4E8: 18 */ nes_instruction_boundary(0xB4E8, 2); g_cpu.C = 0;
label_B4E9:;
    /* $B4E9: 69 */ nes_instruction_boundary(0xB4E9, 2); { uint16_t r = g_cpu.A + 0x10 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x10); g_cpu.A=r&0xFF; }
label_B4EB:;
    /* $B4EB: 8D */ nes_instruction_boundary(0xB4EB, 4); nes_write(0x78F5, g_cpu.A);
label_B4EE:;
    /* $B4EE: 90 */ nes_instruction_boundary(0xB4EE, 2); if (!g_cpu.C) goto label_B4F3;
label_B4F0:;
    /* $B4F0: EE */ nes_instruction_boundary(0xB4F0, 6); { uint16_t a=0x78F6; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B4F3:;
    /* $B4F3: CE */ nes_instruction_boundary(0xB4F3, 6); { uint16_t a=0x78F8; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B4F6:;
    /* $B4F6: 10 */ nes_instruction_boundary(0xB4F6, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0xB485, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_B485;
    }
label_B4F8:;
    /* $B4F8: AD */ nes_instruction_boundary(0xB4F8, 4); g_cpu.A = nes_read(0x78F2); FLAG_NZ(g_cpu.A);
label_B4FB:;
    /* $B4FB: D0 */ nes_instruction_boundary(0xB4FB, 2); if (!g_cpu.Z) goto label_B4FF;
label_B4FD:;
    /* $B4FD: 18 */ nes_instruction_boundary(0xB4FD, 2); g_cpu.C = 0;
label_B4FE:;
    /* $B4FE: 60 */ nes_instruction_boundary(0xB4FE, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B4FF:;
    /* $B4FF: 20 */ nes_instruction_boundary(0xB4FF, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1501); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E330(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB4FF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B502:;
    /* $B502: A9 */ nes_instruction_boundary(0xB502, 2); g_cpu.A = 0x19; FLAG_NZ(g_cpu.A);
label_B504:;
    /* $B504: 20 */ nes_instruction_boundary(0xB504, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1506); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F826(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB504, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B507:;
    /* $B507: A9 */ nes_instruction_boundary(0xB507, 2); g_cpu.A = 0x1A; FLAG_NZ(g_cpu.A);
label_B509:;
    /* $B509: 8D */ nes_instruction_boundary(0xB509, 4); nes_write(0x6026, g_cpu.A);
label_B50C:;
    /* $B50C: 20 */ nes_instruction_boundary(0xB50C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x150E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9955, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB50C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B50F:;
    /* $B50F: 38 */ nes_instruction_boundary(0xB50F, 2); g_cpu.C = 1;
label_B510:;
    /* $B510: 60 */ nes_instruction_boundary(0xB510, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AC2F_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AC2F_b16");
#endif
label_AC2F:;
    /* $AC2F: 20 */ nes_instruction_boundary(0xAC2F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C31); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C39, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAC2F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AC32:;
    /* $AC32: 90 */ nes_instruction_boundary(0xAC32, 2); if (!g_cpu.C) goto label_AC38;
label_AC34:;
    /* $AC34: 20 */ nes_instruction_boundary(0xAC34, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C36); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x86FB, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAC34, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AC37:;
    /* $AC37: 38 */ nes_instruction_boundary(0xAC37, 2); g_cpu.C = 1;
label_AC38:;
    /* $AC38: 60 */ nes_instruction_boundary(0xAC38, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AC39_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AC39_b16");
#endif
label_AC39:;
    /* $AC39: AE */ nes_instruction_boundary(0xAC39, 4); g_cpu.X = nes_read(0x6075); FLAG_NZ(g_cpu.X);
label_AC3C:;
    /* $AC3C: AC */ nes_instruction_boundary(0xAC3C, 4); g_cpu.Y = nes_read(0x6087); FLAG_NZ(g_cpu.Y);
label_AC3F:;
    /* $AC3F: AD */ nes_instruction_boundary(0xAC3F, 4); g_cpu.A = nes_read(0x05BA); FLAG_NZ(g_cpu.A);
label_AC42:;
    /* $AC42: 30 */ nes_instruction_boundary(0xAC42, 2); if (g_cpu.N) goto label_AC55;
label_AC44:;
    /* $AC44: 0D */ nes_instruction_boundary(0xAC44, 4); g_cpu.A |= nes_read(0x05B9); FLAG_NZ(g_cpu.A);
label_AC47:;
    /* $AC47: F0 */ nes_instruction_boundary(0xAC47, 2); if (g_cpu.Z) goto label_AC5F;
label_AC49:;
    /* $AC49: EC */ nes_instruction_boundary(0xAC49, 4); { uint8_t m=nes_read(0x05CA); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AC4C:;
    /* $AC4C: D0 */ nes_instruction_boundary(0xAC4C, 2); if (!g_cpu.Z) goto label_AC53;
label_AC4E:;
    /* $AC4E: CC */ nes_instruction_boundary(0xAC4E, 4); { uint8_t m=nes_read(0x05CB); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AC51:;
    /* $AC51: F0 */ nes_instruction_boundary(0xAC51, 2); if (g_cpu.Z) goto label_AC5F;
label_AC53:;
    /* $AC53: 18 */ nes_instruction_boundary(0xAC53, 2); g_cpu.C = 0;
label_AC54:;
    /* $AC54: 60 */ nes_instruction_boundary(0xAC54, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_AC55:;
    /* $AC55: EC */ nes_instruction_boundary(0xAC55, 4); { uint8_t m=nes_read(0x05C8); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AC58:;
    /* $AC58: D0 */ nes_instruction_boundary(0xAC58, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xAC53, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_AC53;
    }
label_AC5A:;
    /* $AC5A: CC */ nes_instruction_boundary(0xAC5A, 4); { uint8_t m=nes_read(0x05C9); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AC5D:;
    /* $AC5D: D0 */ nes_instruction_boundary(0xAC5D, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xAC53, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_AC53;
    }
label_AC5F:;
    /* $AC5F: 38 */ nes_instruction_boundary(0xAC5F, 2); g_cpu.C = 1;
label_AC60:;
    /* $AC60: 60 */ nes_instruction_boundary(0xAC60, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B424_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B424_b16");
#endif
label_B424:;
    /* $B424: A9 */ nes_instruction_boundary(0xB424, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_B426:;
    /* $B426: 8D */ nes_instruction_boundary(0xB426, 4); nes_write(0x78F1, g_cpu.A);
label_B429:;
    /* $B429: AD */ nes_instruction_boundary(0xB429, 4); g_cpu.A = nes_read(0x0501); FLAG_NZ(g_cpu.A);
label_B42C:;
    /* $B42C: 10 */ nes_instruction_boundary(0xB42C, 2); if (!g_cpu.N) goto label_B430;
label_B42E:;
    /* $B42E: 18 */ nes_instruction_boundary(0xB42E, 2); g_cpu.C = 0;
label_B42F:;
    /* $B42F: 60 */ nes_instruction_boundary(0xB42F, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B430:;
    /* $B430: A9 */ nes_instruction_boundary(0xB430, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B432:;
    /* $B432: 8D */ nes_instruction_boundary(0xB432, 4); nes_write(0x78F2, g_cpu.A);
label_B435:;
    /* $B435: AD */ nes_instruction_boundary(0xB435, 4); g_cpu.A = nes_read(0x0502); FLAG_NZ(g_cpu.A);
label_B438:;
    /* $B438: 38 */ nes_instruction_boundary(0xB438, 2); g_cpu.C = 1;
label_B439:;
    /* $B439: ED */ nes_instruction_boundary(0xB439, 4); { uint8_t m=nes_read(0x0506); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B43C:;
    /* $B43C: 29 */ nes_instruction_boundary(0xB43C, 2); g_cpu.A &= 0xF0; FLAG_NZ(g_cpu.A);
label_B43E:;
    /* $B43E: 8D */ nes_instruction_boundary(0xB43E, 4); nes_write(0x78F3, g_cpu.A);
label_B441:;
    /* $B441: AD */ nes_instruction_boundary(0xB441, 4); g_cpu.A = nes_read(0x0503); FLAG_NZ(g_cpu.A);
label_B444:;
    /* $B444: E9 */ nes_instruction_boundary(0xB444, 2); { uint8_t m=0x00; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B446:;
    /* $B446: 8D */ nes_instruction_boundary(0xB446, 4); nes_write(0x78F4, g_cpu.A);
label_B449:;
    /* $B449: AD */ nes_instruction_boundary(0xB449, 4); g_cpu.A = nes_read(0x0502); FLAG_NZ(g_cpu.A);
label_B44C:;
    /* $B44C: 18 */ nes_instruction_boundary(0xB44C, 2); g_cpu.C = 0;
label_B44D:;
    /* $B44D: 6D */ nes_instruction_boundary(0xB44D, 4); { uint8_t m=nes_read(0x0506); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B450:;
    /* $B450: 29 */ nes_instruction_boundary(0xB450, 2); g_cpu.A &= 0xF0; FLAG_NZ(g_cpu.A);
label_B452:;
    /* $B452: 38 */ nes_instruction_boundary(0xB452, 2); g_cpu.C = 1;
label_B453:;
    /* $B453: ED */ nes_instruction_boundary(0xB453, 4); { uint8_t m=nes_read(0x78F3); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B456:;
    /* $B456: 4A */ nes_instruction_boundary(0xB456, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_B457:;
    /* $B457: 4A */ nes_instruction_boundary(0xB457, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_B458:;
    /* $B458: 4A */ nes_instruction_boundary(0xB458, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_B459:;
    /* $B459: 4A */ nes_instruction_boundary(0xB459, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_B45A:;
    /* $B45A: 8D */ nes_instruction_boundary(0xB45A, 4); nes_write(0x78F9, g_cpu.A);
label_B45D:;
    /* $B45D: AD */ nes_instruction_boundary(0xB45D, 4); g_cpu.A = nes_read(0x0504); FLAG_NZ(g_cpu.A);
label_B460:;
    /* $B460: 38 */ nes_instruction_boundary(0xB460, 2); g_cpu.C = 1;
label_B461:;
    /* $B461: ED */ nes_instruction_boundary(0xB461, 4); { uint8_t m=nes_read(0x0507); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B464:;
    /* $B464: 29 */ nes_instruction_boundary(0xB464, 2); g_cpu.A &= 0xF0; FLAG_NZ(g_cpu.A);
label_B466:;
    /* $B466: 8D */ nes_instruction_boundary(0xB466, 4); nes_write(0x78F5, g_cpu.A);
label_B469:;
    /* $B469: AD */ nes_instruction_boundary(0xB469, 4); g_cpu.A = nes_read(0x0505); FLAG_NZ(g_cpu.A);
label_B46C:;
    /* $B46C: E9 */ nes_instruction_boundary(0xB46C, 2); { uint8_t m=0x00; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B46E:;
    /* $B46E: 8D */ nes_instruction_boundary(0xB46E, 4); nes_write(0x78F6, g_cpu.A);
label_B471:;
    /* $B471: AD */ nes_instruction_boundary(0xB471, 4); g_cpu.A = nes_read(0x0504); FLAG_NZ(g_cpu.A);
label_B474:;
    /* $B474: 18 */ nes_instruction_boundary(0xB474, 2); g_cpu.C = 0;
label_B475:;
    /* $B475: 6D */ nes_instruction_boundary(0xB475, 4); { uint8_t m=nes_read(0x0507); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B478:;
    /* $B478: 29 */ nes_instruction_boundary(0xB478, 2); g_cpu.A &= 0xF0; FLAG_NZ(g_cpu.A);
label_B47A:;
    /* $B47A: 38 */ nes_instruction_boundary(0xB47A, 2); g_cpu.C = 1;
label_B47B:;
    /* $B47B: ED */ nes_instruction_boundary(0xB47B, 4); { uint8_t m=nes_read(0x78F5); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B47E:;
    /* $B47E: 4A */ nes_instruction_boundary(0xB47E, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_B47F:;
    /* $B47F: 4A */ nes_instruction_boundary(0xB47F, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_B480:;
    /* $B480: 4A */ nes_instruction_boundary(0xB480, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_B481:;
    /* $B481: 4A */ nes_instruction_boundary(0xB481, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_B482:;
    /* $B482: 8D */ nes_instruction_boundary(0xB482, 4); nes_write(0x78F8, g_cpu.A);
label_B485:;
    /* $B485: AD */ nes_instruction_boundary(0xB485, 4); g_cpu.A = nes_read(0x78F9); FLAG_NZ(g_cpu.A);
label_B488:;
    /* $B488: 8D */ nes_instruction_boundary(0xB488, 4); nes_write(0x78F7, g_cpu.A);
label_B48B:;
    /* $B48B: AE */ nes_instruction_boundary(0xB48B, 4); g_cpu.X = nes_read(0x78F3); FLAG_NZ(g_cpu.X);
label_B48E:;
    /* $B48E: AC */ nes_instruction_boundary(0xB48E, 4); g_cpu.Y = nes_read(0x78F5); FLAG_NZ(g_cpu.Y);
label_B491:;
    /* $B491: AD */ nes_instruction_boundary(0xB491, 4); g_cpu.A = nes_read(0x78F4); FLAG_NZ(g_cpu.A);
label_B494:;
    /* $B494: 85 */ nes_instruction_boundary(0xB494, 3); nes_write(0x4B, g_cpu.A);
label_B496:;
    /* $B496: AD */ nes_instruction_boundary(0xB496, 4); g_cpu.A = nes_read(0x78F6); FLAG_NZ(g_cpu.A);
label_B499:;
    /* $B499: 85 */ nes_instruction_boundary(0xB499, 3); nes_write(0x4C, g_cpu.A);
label_B49B:;
    /* $B49B: AD */ nes_instruction_boundary(0xB49B, 4); g_cpu.A = nes_read(0x78F1); FLAG_NZ(g_cpu.A);
label_B49E:;
    /* $B49E: D0 */ nes_instruction_boundary(0xB49E, 2); if (!g_cpu.Z) goto label_B4A6;
label_B4A0:;
    /* $B4A0: 20 */ nes_instruction_boundary(0xB4A0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14A2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9511, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB4A0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B4A3:;
    /* $B4A3: 4C */ nes_instruction_boundary(0xB4A3, 3); nes_cpu_instruction_boundary(0x94B3, 2); call_by_address_tail(0x94B3, 16); return;
label_B4A6:;
    /* $B4A6: C9 */ nes_instruction_boundary(0xB4A6, 2); { int r=g_cpu.A-0x01; g_cpu.C=(g_cpu.A>=0x01)?1:0; FLAG_NZ(r&0xFF); }
label_B4A8:;
    /* $B4A8: D0 */ nes_instruction_boundary(0xB4A8, 2); if (!g_cpu.Z) goto label_B4B0;
label_B4AA:;
    /* $B4AA: 20 */ nes_instruction_boundary(0xB4AA, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14AC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9533, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB4AA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B4AD:;
    /* $B4AD: 4C */ nes_instruction_boundary(0xB4AD, 3); nes_cpu_instruction_boundary(0x94B3, 2); call_by_address_tail(0x94B3, 16); return;
label_B4B0:;
    /* $B4B0: 20 */ nes_instruction_boundary(0xB4B0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14B2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9550, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB4B0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B4B3:;
    /* $B4B3: 90 */ nes_instruction_boundary(0xB4B3, 2); if (!g_cpu.C) goto label_B4B8;
label_B4B5:;
    /* $B4B5: EE */ nes_instruction_boundary(0xB4B5, 6); { uint16_t a=0x78F2; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B4B8:;
    /* $B4B8: AD */ nes_instruction_boundary(0xB4B8, 4); g_cpu.A = nes_read(0x78F3); FLAG_NZ(g_cpu.A);
label_B4BB:;
    /* $B4BB: 18 */ nes_instruction_boundary(0xB4BB, 2); g_cpu.C = 0;
label_B4BC:;
    /* $B4BC: 69 */ nes_instruction_boundary(0xB4BC, 2); { uint16_t r = g_cpu.A + 0x10 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x10); g_cpu.A=r&0xFF; }
label_B4BE:;
    /* $B4BE: 8D */ nes_instruction_boundary(0xB4BE, 4); nes_write(0x78F3, g_cpu.A);
label_B4C1:;
    /* $B4C1: 90 */ nes_instruction_boundary(0xB4C1, 2); if (!g_cpu.C) goto label_B4C6;
label_B4C3:;
    /* $B4C3: EE */ nes_instruction_boundary(0xB4C3, 6); { uint16_t a=0x78F4; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B4C6:;
    /* $B4C6: CE */ nes_instruction_boundary(0xB4C6, 6); { uint16_t a=0x78F7; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B4C9:;
    /* $B4C9: 10 */ nes_instruction_boundary(0xB4C9, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0xB48B, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_B48B;
    }
label_B4CB:;
    /* $B4CB: AD */ nes_instruction_boundary(0xB4CB, 4); g_cpu.A = nes_read(0x78F9); FLAG_NZ(g_cpu.A);
label_B4CE:;
    /* $B4CE: 18 */ nes_instruction_boundary(0xB4CE, 2); g_cpu.C = 0;
label_B4CF:;
    /* $B4CF: 69 */ nes_instruction_boundary(0xB4CF, 2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_B4D1:;
    /* $B4D1: 0A */ nes_instruction_boundary(0xB4D1, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_B4D2:;
    /* $B4D2: 0A */ nes_instruction_boundary(0xB4D2, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_B4D3:;
    /* $B4D3: 0A */ nes_instruction_boundary(0xB4D3, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_B4D4:;
    /* $B4D4: 0A */ nes_instruction_boundary(0xB4D4, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_B4D5:;
    /* $B4D5: 85 */ nes_instruction_boundary(0xB4D5, 3); nes_write(0x10, g_cpu.A);
label_B4D7:;
    /* $B4D7: AD */ nes_instruction_boundary(0xB4D7, 4); g_cpu.A = nes_read(0x78F3); FLAG_NZ(g_cpu.A);
label_B4DA:;
    /* $B4DA: 38 */ nes_instruction_boundary(0xB4DA, 2); g_cpu.C = 1;
label_B4DB:;
    /* $B4DB: E5 */ nes_instruction_boundary(0xB4DB, 3); { uint8_t m=nes_read(0x10); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B4DD:;
    /* $B4DD: 8D */ nes_instruction_boundary(0xB4DD, 4); nes_write(0x78F3, g_cpu.A);
label_B4E0:;
    /* $B4E0: B0 */ nes_instruction_boundary(0xB4E0, 2); if (g_cpu.C) goto label_B4E5;
label_B4E2:;
    /* $B4E2: CE */ nes_instruction_boundary(0xB4E2, 6); { uint16_t a=0x78F4; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B4E5:;
    /* $B4E5: AD */ nes_instruction_boundary(0xB4E5, 4); g_cpu.A = nes_read(0x78F5); FLAG_NZ(g_cpu.A);
label_B4E8:;
    /* $B4E8: 18 */ nes_instruction_boundary(0xB4E8, 2); g_cpu.C = 0;
label_B4E9:;
    /* $B4E9: 69 */ nes_instruction_boundary(0xB4E9, 2); { uint16_t r = g_cpu.A + 0x10 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x10); g_cpu.A=r&0xFF; }
label_B4EB:;
    /* $B4EB: 8D */ nes_instruction_boundary(0xB4EB, 4); nes_write(0x78F5, g_cpu.A);
label_B4EE:;
    /* $B4EE: 90 */ nes_instruction_boundary(0xB4EE, 2); if (!g_cpu.C) goto label_B4F3;
label_B4F0:;
    /* $B4F0: EE */ nes_instruction_boundary(0xB4F0, 6); { uint16_t a=0x78F6; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B4F3:;
    /* $B4F3: CE */ nes_instruction_boundary(0xB4F3, 6); { uint16_t a=0x78F8; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B4F6:;
    /* $B4F6: 10 */ nes_instruction_boundary(0xB4F6, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0xB485, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_B485;
    }
label_B4F8:;
    /* $B4F8: AD */ nes_instruction_boundary(0xB4F8, 4); g_cpu.A = nes_read(0x78F2); FLAG_NZ(g_cpu.A);
label_B4FB:;
    /* $B4FB: D0 */ nes_instruction_boundary(0xB4FB, 2); if (!g_cpu.Z) goto label_B4FF;
label_B4FD:;
    /* $B4FD: 18 */ nes_instruction_boundary(0xB4FD, 2); g_cpu.C = 0;
label_B4FE:;
    /* $B4FE: 60 */ nes_instruction_boundary(0xB4FE, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B4FF:;
    /* $B4FF: 20 */ nes_instruction_boundary(0xB4FF, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1501); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E330(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB4FF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B502:;
    /* $B502: A9 */ nes_instruction_boundary(0xB502, 2); g_cpu.A = 0x19; FLAG_NZ(g_cpu.A);
label_B504:;
    /* $B504: 20 */ nes_instruction_boundary(0xB504, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1506); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F826(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB504, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B507:;
    /* $B507: A9 */ nes_instruction_boundary(0xB507, 2); g_cpu.A = 0x1A; FLAG_NZ(g_cpu.A);
label_B509:;
    /* $B509: 8D */ nes_instruction_boundary(0xB509, 4); nes_write(0x6026, g_cpu.A);
label_B50C:;
    /* $B50C: 20 */ nes_instruction_boundary(0xB50C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x150E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9955, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB50C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B50F:;
    /* $B50F: 38 */ nes_instruction_boundary(0xB50F, 2); g_cpu.C = 1;
label_B510:;
    /* $B510: 60 */ nes_instruction_boundary(0xB510, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BB06_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BB06_b16");
#endif
label_BB06:;
    /* $BB06: CE */ nes_instruction_boundary(0xBB06, 6); { uint16_t a=0x05F1; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_BB09:;
    /* $BB09: F0 */ nes_instruction_boundary(0xBB09, 2); if (g_cpu.Z) goto label_BB0C;
label_BB0B:;
    /* $BB0B: 60 */ nes_instruction_boundary(0xBB0B, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_BB0C:;
    /* $BB0C: AC */ nes_instruction_boundary(0xBB0C, 4); g_cpu.Y = nes_read(0x05F0); FLAG_NZ(g_cpu.Y);
label_BB0F:;
    /* $BB0F: BE */ nes_instruction_boundary(0xBB0F, 4); g_cpu.X = nes_read((0x9B35 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_BB12:;
    /* $BB12: BD */ nes_instruction_boundary(0xBB12, 4); g_cpu.A = nes_read((0x9B4F + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BB15:;
    /* $BB15: 8D */ nes_instruction_boundary(0xBB15, 4); nes_write(0x05F1, g_cpu.A);
label_BB18:;
    /* $BB18: 8A */ nes_instruction_boundary(0xBB18, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_BB19:;
    /* $BB19: 0A */ nes_instruction_boundary(0xBB19, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_BB1A:;
    /* $BB1A: 0A */ nes_instruction_boundary(0xBB1A, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_BB1B:;
    /* $BB1B: 69 */ nes_instruction_boundary(0xBB1B, 2); { uint16_t r = g_cpu.A + 0x54 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x54); g_cpu.A=r&0xFF; }
label_BB1D:;
    /* $BB1D: AA */ nes_instruction_boundary(0xBB1D, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_BB1E:;
    /* $BB1E: A9 */ nes_instruction_boundary(0xBB1E, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_BB20:;
    /* $BB20: 69 */ nes_instruction_boundary(0xBB20, 2); { uint16_t r = g_cpu.A + 0x9B + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x9B); g_cpu.A=r&0xFF; }
label_BB22:;
    /* $BB22: 20 */ nes_instruction_boundary(0xBB22, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1B24); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9CDC, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBB22, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BB25:;
    /* $BB25: EE */ nes_instruction_boundary(0xBB25, 6); { uint16_t a=0x05F0; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_BB28:;
    /* $BB28: AD */ nes_instruction_boundary(0xBB28, 4); g_cpu.A = nes_read(0x05F0); FLAG_NZ(g_cpu.A);
label_BB2B:;
    /* $BB2B: C9 */ nes_instruction_boundary(0xBB2B, 2); { int r=g_cpu.A-0x1A; g_cpu.C=(g_cpu.A>=0x1A)?1:0; FLAG_NZ(r&0xFF); }
label_BB2D:;
    /* $BB2D: 90 */ nes_instruction_boundary(0xBB2D, 2); if (!g_cpu.C) goto label_BB34;
label_BB2F:;
    /* $BB2F: A9 */ nes_instruction_boundary(0xBB2F, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_BB31:;
    /* $BB31: 8D */ nes_instruction_boundary(0xBB31, 4); nes_write(0x05EF, g_cpu.A);
label_BB34:;
    /* $BB34: 60 */ nes_instruction_boundary(0xBB34, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BDB6_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BDB6_b16");
#endif
label_BDB6:;
    /* $BDB6: A9 */ nes_instruction_boundary(0xBDB6, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_BDB8:;
    /* $BDB8: 8D */ nes_instruction_boundary(0xBDB8, 4); nes_write(0x05BD, g_cpu.A);
label_BDBB:;
    /* $BDBB: A9 */ nes_instruction_boundary(0xBDBB, 2); g_cpu.A = 0xFD; FLAG_NZ(g_cpu.A);
label_BDBD:;
    /* $BDBD: 8D */ nes_instruction_boundary(0xBDBD, 4); nes_write(0x05BE, g_cpu.A);
label_BDC0:;
    /* $BDC0: A9 */ nes_instruction_boundary(0xBDC0, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_BDC2:;
    /* $BDC2: 8D */ nes_instruction_boundary(0xBDC2, 4); nes_write(0x05BB, g_cpu.A);
label_BDC5:;
    /* $BDC5: A9 */ nes_instruction_boundary(0xBDC5, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_BDC7:;
    /* $BDC7: 8D */ nes_instruction_boundary(0xBDC7, 4); nes_write(0x05BC, g_cpu.A);
label_BDCA:;
    /* $BDCA: 4C */ nes_instruction_boundary(0xBDCA, 3); nes_cpu_instruction_boundary(0x856F, 2); call_by_address_tail(0x856F, 16); return;
}

void func_B8CC_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B8CC_b16");
#endif
label_B8CC:;
    /* $B8CC: A2 */ nes_instruction_boundary(0xB8CC, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_B8CE:;
    /* $B8CE: AD */ nes_instruction_boundary(0xB8CE, 4); g_cpu.A = nes_read(0x60F3); FLAG_NZ(g_cpu.A);
label_B8D1:;
    /* $B8D1: 10 */ nes_instruction_boundary(0xB8D1, 2); if (!g_cpu.N) goto label_B8D4;
label_B8D3:;
    /* $B8D3: E8 */ nes_instruction_boundary(0xB8D3, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_B8D4:;
    /* $B8D4: 60 */ nes_instruction_boundary(0xB8D4, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AC16_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AC16_b16");
#endif
label_AC16:;
    /* $AC16: AD */ nes_instruction_boundary(0xAC16, 4); g_cpu.A = nes_read(0x05BB); FLAG_NZ(g_cpu.A);
label_AC19:;
    /* $AC19: 38 */ nes_instruction_boundary(0xAC19, 2); g_cpu.C = 1;
label_AC1A:;
    /* $AC1A: E9 */ nes_instruction_boundary(0xAC1A, 2); { uint8_t m=0xB3; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AC1C:;
    /* $AC1C: AD */ nes_instruction_boundary(0xAC1C, 4); g_cpu.A = nes_read(0x05BC); FLAG_NZ(g_cpu.A);
label_AC1F:;
    /* $AC1F: E9 */ nes_instruction_boundary(0xAC1F, 2); { uint8_t m=0x00; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AC21:;
    /* $AC21: 90 */ nes_instruction_boundary(0xAC21, 2); if (!g_cpu.C) goto label_AC2C;
label_AC23:;
    /* $AC23: 20 */ nes_instruction_boundary(0xAC23, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C25); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x98CC, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAC23, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AC26:;
    /* $AC26: BD */ nes_instruction_boundary(0xAC26, 4); g_cpu.A = nes_read((0x8C2D + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AC29:;
    /* $AC29: 8D */ nes_instruction_boundary(0xAC29, 4); nes_write(0x05E4, g_cpu.A);
label_AC2C:;
    /* $AC2C: 60 */ nes_instruction_boundary(0xAC2C, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_94B3_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_94B3_b16");
#endif
label_94B3:;
    /* $94B3: F6 */ nes_instruction_boundary(0x94B3, 6); { uint16_t a=(0x21 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_94B5:;
    /* $94B5: F5 */ nes_instruction_boundary(0x94B5, 4); { uint8_t m=nes_read((0x39 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_94B7:;
    /* $94B7: F0 */ nes_instruction_boundary(0x94B7, 2); if (g_cpu.Z) goto label_94C0;
label_94B9:;
    /* $94B9: 10 */ nes_instruction_boundary(0x94B9, 2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x14AF), 16); return; }
label_94BB:;
    /* $94BB: 69 */ nes_instruction_boundary(0x94BB, 2); { uint16_t r = g_cpu.A + 0x19 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x19); g_cpu.A=r&0xFF; }
label_94BD:;
    /* $94BD: F4 */ nes_instruction_boundary(0x94BD, 4); (void)nes_read((0xD2 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_94BF:;
    /* $94BF: 18 */ nes_instruction_boundary(0x94BF, 2); g_cpu.C = 0;
label_94C0:;
    /* $94C0: F6 */ nes_instruction_boundary(0x94C0, 6); { uint16_t a=(0x1E + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_94C2:;
    /* $94C2: F0 */ nes_instruction_boundary(0x94C2, 2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x14D1), 16); return; }
label_94C4:;
    /* $94C4: F5 */ nes_instruction_boundary(0x94C4, 4); { uint8_t m=nes_read((0x15 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_94C6:;
    /* $94C6: F4 */ nes_instruction_boundary(0x94C6, 4); (void)nes_read((0xFF + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_94C8:;
    /* $94C8: 14 */ nes_instruction_boundary(0x94C8, 4); (void)nes_read((0xF0 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_94CA:;
    /* $94CA: 0F */ nes_instruction_boundary(0x94CA, 6); { uint16_t a=0xD2F4; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_94CD:;
    /* $94CD: FA */ nes_instruction_boundary(0x94CD, 2); /* NOP */
label_94CE:;
    /* $94CE: E9 */ nes_instruction_boundary(0x94CE, 2); { uint8_t m=0xB4; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_94D0:;
    /* $94D0: F0 */ nes_instruction_boundary(0x94D0, 2); if (g_cpu.Z) goto label_94E1;
label_94D2:;
    /* $94D2: F5 */ nes_instruction_boundary(0x94D2, 4); { uint8_t m=nes_read((0x09 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_94D4:;
    /* $94D4: F4 */ nes_instruction_boundary(0x94D4, 4); (void)nes_read((0xDC + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_94D6:;
    /* $94D6: 1B */ nes_instruction_boundary(0x94D6, 7); { uint16_t a=(0x101D + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_94D9:;
    /* $94D9: 1E */ nes_instruction_boundary(0x94D9, 7); { uint16_t a=(0x1D1F + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_94DC:;
    /* $94DC: 10 */ nes_instruction_boundary(0x94DC, 2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x14FA), 16); return; }
label_94DE:;
    /* $94DE: 1B */ nes_instruction_boundary(0x94DE, 7); { uint16_t a=(0x1B10 + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_94E1:;
    /* $94E1: 1B */ nes_instruction_boundary(0x94E1, 7); { uint16_t a=(0xF030 + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_94E4:;
    /* $94E4: 0A */ nes_instruction_boundary(0x94E4, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_94E5:;
    /* $94E5: 27 */ nes_instruction_boundary(0x94E5, 5); { uint16_t a=0xF8; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_94E7:;
    /* $94E7: 34 */ nes_instruction_boundary(0x94E7, 4); (void)nes_read((0xB4 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_94E9:;
    /* $94E9: FC */ nes_instruction_boundary(0x94E9, 4); (void)nes_read((0xF602 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_94EC:;
    /* $94EC: 1E */ nes_instruction_boundary(0x94EC, 7); { uint16_t a=(0xAAF4 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_94EF:;
    /* $94EF: F0 */ nes_instruction_boundary(0x94EF, 2); if (g_cpu.Z) goto label_9500;
label_94F1:;
    /* $94F1: 39 */ nes_instruction_boundary(0x94F1, 4); g_cpu.A &= nes_read((0xFCF1 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_94F4:;
    /* $94F4: 05 */ nes_instruction_boundary(0x94F4, 3); g_cpu.A |= nes_read(0xF1); FLAG_NZ(g_cpu.A);
label_94F6:;
    /* $94F6: 02 */ nes_instruction_boundary(0x94F6, 2); /* ILLEGAL $02 — skip 1 */
label_94F7:;
    /* $94F7: 34 */ nes_instruction_boundary(0x94F7, 4); (void)nes_read((0x34 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_94F9:;
    /* $94F9: F1 */ nes_instruction_boundary(0x94F9, 5); { uint8_t m=nes_read((nes_read16zp(0xFF) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_94FB:;
    /* $94FB: 05 */ nes_instruction_boundary(0x94FB, 3); g_cpu.A |= nes_read(0xFD); FLAG_NZ(g_cpu.A);
label_94FD:;
    /* $94FD: FC */ nes_instruction_boundary(0x94FD, 4); (void)nes_read((0xF002 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9500:;
    /* $9500: 0F */ nes_instruction_boundary(0x9500, 6); { uint16_t a=0xF138; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9503:;
    /* $9503: FC */ nes_instruction_boundary(0x9503, 4); (void)nes_read((0xF104 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9506:;
    /* $9506: 02 */ nes_instruction_boundary(0x9506, 2); /* ILLEGAL $02 — skip 1 */
label_9507:;
    /* $9507: 34 */ nes_instruction_boundary(0x9507, 4); (void)nes_read((0x34 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9509:;
    /* $9509: F1 */ nes_instruction_boundary(0x9509, 5); { uint8_t m=nes_read((nes_read16zp(0xFF) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_950B:;
    /* $950B: 04 */ nes_instruction_boundary(0x950B, 3); (void)nes_read(0xFD); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_950D:;
    /* $950D: FC */ nes_instruction_boundary(0x950D, 4); (void)nes_read((0xF002 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9510:;
    /* $9510: 0F */ nes_instruction_boundary(0x9510, 6); { uint16_t a=0xF136; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9513:;
    /* $9513: FC */ nes_instruction_boundary(0x9513, 4); (void)nes_read((0xF102 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9516:;
    /* $9516: 02 */ nes_instruction_boundary(0x9516, 2); /* ILLEGAL $02 — skip 1 */
label_9517:;
    /* $9517: F5 */ nes_instruction_boundary(0x9517, 4); { uint8_t m=nes_read((0x09 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9519:;
    /* $9519: 3B */ nes_instruction_boundary(0x9519, 7); { uint16_t a=(0xF53B + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_951C:;
    /* $951C: 15 */ nes_instruction_boundary(0x951C, 4); g_cpu.A |= nes_read((0xF1 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_951E:;
    /* $951E: FF */ nes_instruction_boundary(0x951E, 7); { uint16_t a=(0xFD1B + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9521:;
    /* $9521: FB */ nes_instruction_boundary(0x9521, 7); { uint16_t a=(0x1EF6 + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9524:;
    /* $9524: F5 */ nes_instruction_boundary(0x9524, 4); { uint8_t m=nes_read((0x09 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9526:;
    /* $9526: FC */ nes_instruction_boundary(0x9526, 4); (void)nes_read((0xF404 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9529:;
    /* $9529: D2 */ nes_instruction_boundary(0x9529, 2); /* ILLEGAL $D2 — skip 1 */
label_952A:;
    /* $952A: F0 */ nes_instruction_boundary(0x952A, 2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x153B), 16); return; }
label_952C:;
    /* $952C: 20 */ nes_instruction_boundary(0x952C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x152E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x0AF0, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x952C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_952F:;
    /* $952F: 0C */ nes_instruction_boundary(0x952F, 4); (void)nes_read(0x0CF0); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9532:;
    /* $9532: 3B */ nes_instruction_boundary(0x9532, 7); { uint16_t a=(0xF03B + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_9535:;
    /* $9535: 0B */ nes_instruction_boundary(0x9535, 2); g_cpu.A &= 0x0C; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_9537:;
    /* $9537: FD */ nes_instruction_boundary(0x9537, 4); { uint8_t m=nes_read((0x02FC + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_953A:;
    /* $953A: F0 */ nes_instruction_boundary(0x953A, 2); if (g_cpu.Z) goto label_954B;
label_953C:;
    /* $953C: 22 */ nes_instruction_boundary(0x953C, 2); /* ILLEGAL $22 — skip 1 */
label_953D:;
    /* $953D: F0 */ nes_instruction_boundary(0x953D, 2); if (g_cpu.Z) goto label_954B;
label_953F:;
    /* $953F: 0E */ nes_instruction_boundary(0x953F, 6); { uint16_t a=0xF03D; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9542:;
    /* $9542: 0A */ nes_instruction_boundary(0x9542, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_9543:;
    /* $9543: 3D */ nes_instruction_boundary(0x9543, 4); g_cpu.A &= nes_read((0xFD0E + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9546:;
    /* $9546: FB */ nes_instruction_boundary(0x9546, 7); { uint16_t a=(0x03F2 + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9549:;
    /* $9549: F5 */ nes_instruction_boundary(0x9549, 4); { uint8_t m=nes_read((0x15 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_954B:;
    /* $954B: F4 */ nes_instruction_boundary(0x954B, 4); (void)nes_read((0xAA + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_954D:;
    /* $954D: F6 */ nes_instruction_boundary(0x954D, 6); { uint16_t a=(0x1E + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_954F:;
    /* $954F: F0 */ nes_instruction_boundary(0x954F, 2); if (g_cpu.Z) goto label_9560;
label_9551:;
    /* $9551: 1B */ nes_instruction_boundary(0x9551, 7); { uint16_t a=(0x0AF0 + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9554:;
    /* $9554: F4 */ nes_instruction_boundary(0x9554, 4); (void)nes_read((0xBE + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9556:;
    /* $9556: 07 */ nes_instruction_boundary(0x9556, 5); { uint16_t a=0x10; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9558:;
    /* $9558: 07 */ nes_instruction_boundary(0x9558, 5); { uint16_t a=0x09; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_955A:;
    /* $955A: 10 */ nes_instruction_boundary(0x955A, 2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x1566), 16); return; }
label_955C:;
    /* $955C: 10 */ nes_instruction_boundary(0x955C, 2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x1569), 16); return; }
label_955E:;
    /* $955E: 10 */ nes_instruction_boundary(0x955E, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0x9556, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_9556;
    }
label_9560:;
    /* $9560: 0F */ nes_instruction_boundary(0x9560, 6); { uint16_t a=0x39F5; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9563:;
    /* $9563: F0 */ nes_instruction_boundary(0x9563, 2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x156B), 16); return; }
label_9565:;
    /* $9565: F4 */ nes_instruction_boundary(0x9565, 4); (void)nes_read((0xC8 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9567:;
    /* $9567: 00 */ nes_instruction_boundary(0x9567, 7); nes_brk_executed(0x9567); return;
label_9568:; return;
label_956A:; return;
label_956C:; return;
label_956D:; return;
label_956F:; return;
label_9571:; return;
label_9574:; return;
label_9576:; return;
label_9579:; return;
label_957B:; return;
label_957D:; return;
label_957F:; return;
label_9581:; return;
label_9583:; return;
label_9584:; return;
label_9587:; return;
label_9589:; return;
label_958B:; return;
label_958D:; return;
label_958F:; return;
label_9591:; return;
label_9593:; return;
label_9595:; return;
label_9597:; return;
label_959A:; return;
label_959C:; return;
label_959F:; return;
label_95A1:; return;
label_95A3:; return;
label_95A5:; return;
label_95A6:; return;
label_95A8:; return;
label_95AA:; return;
label_95AC:; return;
label_95AE:; return;
label_95B1:; return;
label_95B3:; return;
label_95B5:; return;
label_95B7:; return;
label_95B9:; return;
label_95BB:; return;
label_95BD:; return;
label_95BF:; return;
label_95C1:; return;
label_95C4:; return;
label_95C6:; return;
label_95C9:; return;
label_95CC:; return;
label_95CF:; return;
label_95D1:; return;
label_95D3:; return;
label_95D5:; return;
label_95D8:; return;
label_95DB:; return;
label_95DD:; return;
label_95DE:; return;
label_95DF:; return;
label_95E1:; return;
label_95E2:; return;
label_95E4:; return;
label_95E6:; return;
label_95E8:; return;
label_95EB:; return;
label_95EE:; return;
label_95F1:; return;
label_95F3:; return;
label_95F4:; return;
label_95F7:; return;
label_95FA:; return;
label_95FB:; return;
label_95FD:; return;
label_9600:; return;
label_9602:; return;
label_9604:; return;
label_9606:; return;
label_9608:; return;
label_9609:; return;
label_960C:; return;
label_960E:; return;
label_9610:; return;
label_9612:; return;
label_9615:; return;
label_9618:; return;
label_961B:; return;
label_961E:; return;
label_9621:; return;
label_9623:; return;
label_9625:; return;
label_9627:; return;
label_9629:; return;
label_962B:; return;
label_962D:; return;
label_9630:; return;
label_9633:; return;
label_9636:; return;
label_9638:; return;
label_963A:; return;
label_963C:; return;
label_963F:; return;
label_9641:; return;
label_9643:; return;
label_9644:; return;
label_9647:; return;
label_9649:; return;
label_964B:; return;
label_964E:; return;
label_9650:; return;
label_9652:; return;
label_9654:; return;
label_9657:; return;
label_9659:; return;
label_965B:; return;
label_965D:; return;
label_965F:; return;
label_9662:; return;
label_9664:; return;
label_9667:; return;
label_966A:; return;
label_966D:; return;
label_966F:; return;
label_9671:; return;
label_9673:; return;
label_9676:; return;
label_9678:; return;
label_967A:; return;
label_967C:; return;
label_967D:; return;
label_9680:; return;
label_9681:; return;
label_9683:; return;
label_9685:; return;
label_9688:; return;
label_968A:; return;
label_968D:; return;
label_9690:; return;
label_9692:; return;
label_9694:; return;
label_9697:; return;
label_969A:; return;
label_969B:; return;
label_969D:; return;
label_969F:; return;
label_96A0:; return;
label_96A1:; return;
label_96A3:; return;
label_96A4:; return;
label_96A6:; return;
label_96A9:; return;
label_96AB:; return;
label_96AD:; return;
label_96B0:; return;
label_96B2:; return;
label_96B5:; return;
label_96B7:; return;
label_96BA:; return;
label_96BC:; return;
label_96BF:; return;
label_96C2:; return;
label_96C4:; return;
label_96C7:; return;
label_96C9:; return;
label_96CB:; return;
label_96CE:; return;
label_96D0:; return;
label_96D2:; return;
label_96D4:; return;
label_96D7:; return;
label_96DA:; return;
label_96DD:; return;
label_96DF:; return;
label_96E2:; return;
label_96E4:; return;
label_96E6:; return;
label_96E9:; return;
label_96EB:; return;
label_96EC:; return;
label_96EE:; return;
label_96EF:; return;
label_96F1:; return;
label_96F2:; return;
label_96F4:; return;
label_96F5:; return;
label_96F7:; return;
label_96F8:; return;
label_96FA:; return;
label_96FB:; return;
label_96FD:; return;
label_9700:; return;
label_9702:; return;
label_9704:; return;
label_9706:; return;
label_9708:; return;
label_970A:; return;
label_970C:; return;
label_970F:; return;
label_9711:; return;
label_9714:; return;
label_9716:; return;
label_9718:; return;
label_971A:; return;
label_971C:; return;
label_971E:; return;
label_9720:; return;
label_9723:; return;
label_9724:; return;
label_9726:; return;
label_9729:; return;
label_972B:; return;
label_972E:; return;
label_9730:; return;
label_9733:; return;
label_9735:; return;
label_9736:; return;
label_9739:; return;
label_973C:; return;
label_973F:; return;
label_9742:; return;
label_9744:; return;
label_9746:; return;
label_9749:; return;
label_974B:; return;
label_974E:; return;
label_9750:; return;
label_9753:; return;
label_9754:; return;
label_9757:; return;
label_9759:; return;
label_975C:; return;
label_975E:; return;
label_9761:; return;
label_9764:; return;
label_9765:; return;
label_9767:; return;
label_9769:; return;
label_976C:; return;
label_976E:; return;
label_9771:; return;
label_9773:; return;
label_9776:; return;
label_9778:; return;
label_977A:; return;
label_977C:; return;
label_977E:; return;
label_9781:; return;
label_9782:; return;
label_9784:; return;
label_9786:; return;
label_9788:; return;
label_978B:; return;
label_978D:; return;
label_978F:; return;
label_9791:; return;
label_9793:; return;
label_9796:; return;
label_9797:; return;
label_9799:; return;
label_979C:; return;
label_979E:; return;
label_97A0:; return;
label_97A3:; return;
label_97A5:; return;
label_97A8:; return;
label_97AA:; return;
label_97AD:; return;
label_97AF:; return;
label_97B1:; return;
label_97B4:; return;
label_97B7:; return;
label_97B8:; return;
label_97BA:; return;
label_97BC:; return;
label_97BF:; return;
label_97C1:; return;
label_97C3:; return;
label_97C5:; return;
label_97C8:; return;
label_97CA:; return;
label_97CB:; return;
label_97CC:; return;
label_97CE:; return;
label_97D1:; return;
label_97D3:; return;
label_97D5:; return;
label_97D8:; return;
label_97DB:; return;
label_97DC:; return;
label_97DD:; return;
label_97DE:; return;
label_97DF:; return;
label_97E0:; return;
label_97E3:; return;
label_97E5:; return;
label_97E8:; return;
label_97EA:; return;
label_97EB:; return;
label_97EC:; return;
label_97EE:; return;
label_97EF:; return;
label_97F2:; return;
label_97F5:; return;
label_97F7:; return;
label_97F9:; return;
label_97FB:; return;
label_97FD:; return;
label_97FE:; return;
label_9800:; return;
label_9802:; return;
label_9804:; return;
label_9807:; return;
label_9808:; return;
label_980A:; return;
label_980C:; return;
label_980E:; return;
label_9810:; return;
label_9812:; return;
label_9814:; return;
label_9816:; return;
label_9818:; return;
label_981A:; return;
label_981D:; return;
label_981F:; return;
label_9822:; return;
label_9825:; return;
label_9828:; return;
label_982A:; return;
label_982C:; return;
label_982F:; return;
label_9831:; return;
label_9833:; return;
label_9836:; return;
label_9838:; return;
label_983A:; return;
label_983D:; return;
label_9840:; return;
label_9842:; return;
label_9845:; return;
label_9846:; return;
label_9847:; return;
label_9849:; return;
label_984B:; return;
label_984D:; return;
label_984F:; return;
label_9850:; return;
label_9853:; return;
label_9855:; return;
label_9856:; return;
label_9859:; return;
label_985C:; return;
label_985D:; return;
label_985F:; return;
label_9861:; return;
label_9863:; return;
label_9866:; return;
label_9867:; return;
label_986A:; return;
label_986D:; return;
label_986E:; return;
label_9871:; return;
label_9874:; return;
label_9876:; return;
label_9879:; return;
label_987B:; return;
label_987D:; return;
label_987E:; return;
label_987F:; return;
label_9881:; return;
label_9883:; return;
label_9885:; return;
label_9887:; return;
label_9889:; return;
label_988B:; return;
label_988C:; return;
label_988D:; return;
label_988F:; return;
label_9891:; return;
label_9893:; return;
label_9896:; return;
label_9897:; return;
label_9899:; return;
label_989B:; return;
label_989D:; return;
label_989F:; return;
label_98A1:; return;
label_98A3:; return;
label_98A4:; return;
label_98A6:; return;
label_98A8:; return;
label_98AA:; return;
label_98AB:; return;
label_98AC:; return;
label_98AE:; return;
label_98B0:; return;
label_98B2:; return;
label_98B4:; return;
label_98B5:; return;
label_98B6:; return;
label_98B7:; return;
label_98B8:; return;
label_98BA:; return;
label_98BD:; return;
label_98C0:; return;
label_98C3:; return;
label_98C4:; return;
label_98C5:; return;
label_98C7:; return;
label_98CA:; return;
label_98CC:; return;
label_98CE:; return;
label_98D1:; return;
label_98D4:; return;
label_98D6:; return;
label_98D8:; return;
label_98DA:; return;
label_98DB:; return;
label_98DD:; return;
label_98DF:; return;
label_98E1:; return;
label_98E2:; return;
label_98E4:; return;
label_98E6:; return;
label_98E7:; return;
label_98E9:; return;
label_98EA:; return;
label_98EC:; return;
label_98EF:; return;
label_98F1:; return;
label_98F3:; return;
label_98F6:; return;
label_98F9:; return;
label_98FC:; return;
label_98FF:; return;
label_9901:; return;
label_9902:; return;
label_9904:; return;
label_9905:; return;
label_9907:; return;
label_990A:; return;
label_990C:; return;
label_990E:; return;
label_9911:; return;
label_9913:; return;
label_9914:; return;
label_9915:; return;
label_9918:; return;
label_991A:; return;
label_991B:; return;
label_991D:; return;
label_9920:; return;
label_9922:; return;
label_9923:; return;
label_9926:; return;
label_9928:; return;
label_9929:; return;
label_992C:; return;
label_992E:; return;
label_9930:; return;
label_9933:; return;
label_9935:; return;
label_9937:; return;
label_9938:; return;
label_993B:; return;
label_993D:; return;
label_993E:; return;
label_9940:; return;
label_9941:; return;
label_9942:; return;
label_9945:; return;
label_9948:; return;
label_994B:; return;
label_994D:; return;
label_994F:; return;
label_9951:; return;
label_9954:; return;
label_9956:; return;
label_9957:; return;
label_995A:; return;
label_995C:; return;
label_995F:; return;
label_9961:; return;
label_9962:; return;
label_9965:; return;
label_9968:; return;
label_996B:; return;
label_996C:; return;
label_996E:; return;
label_9971:; return;
label_9973:; return;
label_9974:; return;
label_9976:; return;
label_9979:; return;
label_997B:; return;
label_997D:; return;
label_997F:; return;
label_9981:; return;
label_9983:; return;
label_9985:; return;
label_9988:; return;
label_9989:; return;
label_998A:; return;
label_998C:; return;
label_998E:; return;
label_9990:; return;
label_9993:; return;
label_9994:; return;
label_9996:; return;
label_9998:; return;
label_999B:; return;
label_999C:; return;
label_999D:; return;
label_999F:; return;
label_99A1:; return;
label_99A3:; return;
label_99A5:; return;
label_99A6:; return;
label_99A8:; return;
label_99AB:; return;
label_99AD:; return;
label_99AF:; return;
label_99B0:; return;
label_99B3:; return;
label_99B5:; return;
label_99B6:; return;
label_99B9:; return;
label_99BC:; return;
label_99BE:; return;
label_99C1:; return;
label_99C3:; return;
label_99C6:; return;
label_99C8:; return;
label_99CB:; return;
label_99CE:; return;
label_99D1:; return;
label_99D3:; return;
label_99D6:; return;
label_99D9:; return;
label_99DC:; return;
label_99DD:; return;
label_99DF:; return;
label_99E0:; return;
label_99E2:; return;
label_99E4:; return;
label_99E7:; return;
label_99E9:; return;
label_99EC:; return;
label_99ED:; return;
label_99EE:; return;
label_99F1:; return;
label_99F3:; return;
label_99F5:; return;
label_99F8:; return;
label_99FA:; return;
label_99FC:; return;
label_99FE:; return;
label_9A00:; return;
label_9A03:; return;
label_9A04:; return;
label_9A05:; return;
label_9A08:; return;
label_9A09:; return;
label_9A0B:; return;
label_9A0D:; return;
label_9A0F:; return;
label_9A11:; return;
label_9A13:; return;
label_9A15:; return;
label_9A17:; return;
label_9A19:; return;
label_9A1C:; return;
label_9A1F:; return;
label_9A21:; return;
label_9A23:; return;
label_9A24:; return;
label_9A27:; return;
label_9A2A:; return;
label_9A2C:; return;
label_9A2E:; return;
label_9A30:; return;
label_9A32:; return;
label_9A33:; return;
label_9A35:; return;
label_9A37:; return;
label_9A3A:; return;
label_9A3C:; return;
label_9A3D:; return;
label_9A3E:; return;
label_9A40:; return;
label_9A42:; return;
label_9A45:; return;
label_9A48:; return;
label_9A4B:; return;
label_9A4E:; return;
label_9A50:; return;
label_9A52:; return;
label_9A55:; return;
label_9A58:; return;
label_9A5A:; return;
label_9A5B:; return;
label_9A5D:; return;
label_9A5E:; return;
label_9A60:; return;
label_9A62:; return;
label_9A64:; return;
label_9A66:; return;
label_9A68:; return;
label_9A6A:; return;
label_9A6C:; return;
label_9A6E:; return;
label_9A70:; return;
label_9A72:; return;
label_9A74:; return;
label_9A76:; return;
label_9A78:; return;
label_9A7A:; return;
label_9A7C:; return;
label_9A7E:; return;
label_9A80:; return;
label_9A83:; return;
label_9A86:; return;
label_9A87:; return;
label_9A8A:; return;
label_9A8D:; return;
label_9A8E:; return;
label_9A91:; return;
label_9A92:; return;
label_9A95:; return;
label_9A98:; return;
label_9A99:; return;
label_9A9B:; return;
label_9A9D:; return;
label_9A9F:; return;
label_9AA0:; return;
label_9AA3:; return;
label_9AA5:; return;
label_9AA8:; return;
label_9AAA:; return;
label_9AAC:; return;
label_9AAD:; return;
label_9AAF:; return;
label_9AB0:; return;
label_9AB3:; return;
label_9AB5:; return;
label_9AB7:; return;
label_9AB8:; return;
label_9ABA:; return;
label_9ABB:; return;
label_9ABD:; return;
label_9ABF:; return;
label_9AC1:; return;
label_9AC4:; return;
label_9AC6:; return;
label_9AC7:; return;
label_9AC9:; return;
label_9ACB:; return;
label_9ACC:; return;
label_9ACE:; return;
label_9AD0:; return;
label_9AD2:; return;
label_9AD4:; return;
label_9AD5:; return;
label_9AD7:; return;
label_9AD9:; return;
label_9ADB:; return;
label_9ADD:; return;
label_9ADF:; return;
label_9AE0:; return;
label_9AE2:; return;
label_9AE3:; return;
label_9AE4:; return;
label_9AE5:; return;
label_9AE6:; return;
label_9AE8:; return;
label_9AE9:; return;
label_9AEB:; return;
label_9AED:; return;
label_9AF0:; return;
label_9AF2:; return;
label_9AF4:; return;
label_9AF5:; return;
label_9AF8:; return;
label_9AF9:; return;
label_9AFB:; return;
label_9AFD:; return;
label_9B00:; return;
label_9B01:; return;
label_9B03:; return;
label_9B06:; return;
label_9B08:; return;
label_9B0B:; return;
label_9B0E:; return;
label_9B0F:; return;
label_9B11:; return;
label_9B13:; return;
label_9B15:; return;
label_9B17:; return;
label_9B19:; return;
label_9B1B:; return;
label_9B1C:; return;
label_9B1F:; return;
label_9B21:; return;
label_9B23:; return;
label_9B24:; return;
label_9B25:; return;
label_9B27:; return;
label_9B29:; return;
label_9B2B:; return;
label_9B2D:; return;
label_9B2F:; return;
label_9B31:; return;
label_9B34:; return;
label_9B37:; return;
label_9B3A:; return;
label_9B3C:; return;
label_9B3E:; return;
label_9B3F:; return;
label_9B41:; return;
label_9B44:; return;
label_9B46:; return;
label_9B48:; return;
label_9B49:; return;
label_9B4B:; return;
label_9B4C:; return;
label_9B4F:; return;
label_9B52:; return;
label_9B55:; return;
label_9B58:; return;
label_9B5A:; return;
label_9B5B:; return;
label_9B5D:; return;
label_9B5F:; return;
label_9B62:; return;
label_9B63:; return;
label_9B65:; return;
label_9B67:; return;
label_9B68:; return;
label_9B69:; return;
label_9B6B:; return;
label_9B6E:; return;
label_9B71:; return;
label_9B74:; return;
label_9B75:; return;
label_9B78:; return;
label_9B7A:; return;
label_9B7D:; return;
label_9B7F:; return;
label_9B81:; return;
label_9B83:; return;
label_9B85:; return;
label_9B88:; return;
label_9B8B:; return;
label_9B8D:; return;
label_9B8F:; return;
label_9B91:; return;
label_9B93:; return;
label_9B95:; return;
label_9B96:; return;
label_9B99:; return;
label_9B9B:; return;
label_9B9C:; return;
label_9B9F:; return;
label_9BA2:; return;
label_9BA5:; return;
label_9BA8:; return;
label_9BAA:; return;
label_9BAC:; return;
label_9BAE:; return;
label_9BB1:; return;
label_9BB3:; return;
label_9BB6:; return;
label_9BB7:; return;
label_9BBA:; return;
label_9BBD:; return;
label_9BBF:; return;
label_9BC2:; return;
label_9BC4:; return;
label_9BC5:; return;
label_9BC7:; return;
label_9BC8:; return;
label_9BCB:; return;
label_9BCE:; return;
label_9BD0:; return;
label_9BD3:; return;
label_9BD6:; return;
label_9BD8:; return;
label_9BDB:; return;
label_9BDD:; return;
label_9BE0:; return;
label_9BE3:; return;
label_9BE5:; return;
label_9BE8:; return;
label_9BEB:; return;
label_9BED:; return;
label_9BF0:; return;
label_9BF2:; return;
label_9BF5:; return;
label_9BF7:; return;
label_9BFA:; return;
label_9BFD:; return;
label_9BFF:; return;
label_9C02:; return;
label_9C05:; return;
label_9C08:; return;
label_9C0B:; return;
label_9C0D:; return;
label_9C0F:; return;
label_9C11:; return;
label_9C14:; return;
label_9C16:; return;
label_9C18:; return;
label_9C19:; return;
label_9C1A:; return;
label_9C1C:; return;
label_9C1E:; return;
label_9C20:; return;
label_9C21:; return;
label_9C22:; return;
label_9C25:; return;
label_9C26:; return;
label_9C28:; return;
label_9C29:; return;
label_9C2A:; return;
label_9C2B:; return;
label_9C2C:; return;
label_9C2D:; return;
label_9C2F:; return;
label_9C31:; return;
label_9C32:; return;
label_9C33:; return;
label_9C34:; return;
label_9C35:; return;
label_9C36:; return;
label_9C37:; return;
label_9C38:; return;
label_9C39:; return;
label_9C3A:; return;
label_9C3C:; return;
label_9C3D:; return;
label_9C3E:; return;
label_9C3F:; return;
label_9C40:; return;
label_9C41:; return;
label_9C42:; return;
label_9C43:; return;
label_9C44:; return;
label_9C45:; return;
label_9C46:; return;
label_9C47:; return;
label_9C48:; return;
label_9C4A:; return;
label_9C4B:; return;
label_9C4C:; return;
label_9C4D:; return;
label_9C4E:; return;
label_9C4F:; return;
label_9C50:; return;
label_9C52:; return;
label_9C53:; return;
label_9C55:; return;
label_9C56:; return;
label_9C58:; return;
label_9C59:; return;
label_9C5A:; return;
label_9C5C:; return;
label_9C5D:; return;
label_9C5E:; return;
label_9C61:; return;
label_9C62:; return;
label_9C63:; return;
label_9C64:; return;
label_9C65:; return;
label_9C66:; return;
label_9C67:; return;
label_9C68:; return;
label_9C69:; return;
label_9C6A:; return;
label_9C6C:; return;
label_9C6D:; return;
label_9C6E:; return;
label_9C6F:; return;
label_9C70:; return;
label_9C71:; return;
label_9C72:; return;
label_9C73:; return;
label_9C74:; return;
label_9C77:; return;
label_9C78:; return;
label_9C79:; return;
label_9C7A:; return;
label_9C7B:; return;
label_9C7C:; return;
label_9C7D:; return;
label_9C7E:; return;
label_9C7F:; return;
label_9C80:; return;
label_9C81:; return;
label_9C82:; return;
label_9C83:; return;
label_9C84:; return;
label_9C85:; return;
label_9C86:; return;
label_9C87:; return;
label_9C88:; return;
label_9C89:; return;
label_9C8B:; return;
label_9C8D:; return;
label_9C8F:; return;
label_9C90:; return;
label_9C91:; return;
label_9C92:; return;
label_9C93:; return;
label_9C94:; return;
label_9C95:; return;
label_9C97:; return;
label_9C98:; return;
label_9C99:; return;
label_9C9A:; return;
label_9C9B:; return;
label_9C9C:; return;
label_9C9D:; return;
label_9C9E:; return;
label_9C9F:; return;
label_9CA0:; return;
label_9CA1:; return;
label_9CA2:; return;
label_9CA3:; return;
label_9CA4:; return;
label_9CA5:; return;
label_9CA6:; return;
label_9CA7:; return;
label_9CA8:; return;
label_9CA9:; return;
label_9CAA:; return;
label_9CAB:; return;
label_9CAC:; return;
label_9CAD:; return;
label_9CAE:; return;
label_9CAF:; return;
label_9CB0:; return;
label_9CB1:; return;
label_9CB2:; return;
label_9CB3:; return;
label_9CB4:; return;
label_9CB5:; return;
label_9CB6:; return;
label_9CB7:; return;
label_9CB8:; return;
label_9CB9:; return;
label_9CBA:; return;
label_9CBB:; return;
label_9CBD:; return;
label_9CBE:; return;
label_9CBF:; return;
label_9CC0:; return;
label_9CC1:; return;
label_9CC2:; return;
label_9CC4:; return;
label_9CC5:; return;
label_9CC6:; return;
label_9CC7:; return;
label_9CC8:; return;
label_9CC9:; return;
label_9CCB:; return;
label_9CCC:; return;
label_9CCD:; return;
label_9CCF:; return;
label_9CD0:; return;
label_9CD1:; return;
label_9CD2:; return;
label_9CD3:; return;
label_9CD5:; return;
label_9CD6:; return;
label_9CD7:; return;
label_9CD8:; return;
label_9CDA:; return;
label_9CDB:; return;
label_9CDC:; return;
label_9CDF:; return;
label_9CE0:; return;
label_9CE1:; return;
label_9CE2:; return;
label_9CE3:; return;
label_9CE4:; return;
label_9CE5:; return;
label_9CE6:; return;
label_9CE7:; return;
label_9CE8:; return;
label_9CE9:; return;
label_9CEA:; return;
label_9CEB:; return;
label_9CEC:; return;
label_9CED:; return;
label_9CEE:; return;
label_9CEF:; return;
label_9CF1:; return;
label_9CF2:; return;
label_9CF3:; return;
label_9CF4:; return;
label_9CF5:; return;
label_9CF6:; return;
label_9CF7:; return;
label_9CF8:; return;
label_9CF9:; return;
label_9CFA:; return;
label_9CFB:; return;
label_9CFC:; return;
label_9CFD:; return;
label_9CFE:; return;
label_9CFF:; return;
label_9D00:; return;
label_9D01:; return;
label_9D02:; return;
label_9D04:; return;
label_9D07:; return;
label_9D08:; return;
label_9D09:; return;
label_9D0B:; return;
label_9D0C:; return;
label_9D0F:; return;
label_9D10:; return;
label_9D11:; return;
label_9D12:; return;
label_9D13:; return;
label_9D14:; return;
label_9D15:; return;
label_9D16:; return;
label_9D17:; return;
label_9D18:; return;
label_9D19:; return;
label_9D1A:; return;
label_9D1C:; return;
label_9D1D:; return;
label_9D1E:; return;
label_9D1F:; return;
label_9D20:; return;
label_9D21:; return;
label_9D22:; return;
label_9D23:; return;
label_9D24:; return;
label_9D25:; return;
label_9D26:; return;
label_9D27:; return;
label_9D28:; return;
label_9D29:; return;
label_9D2A:; return;
label_9D2B:; return;
label_9D2D:; return;
label_9D2E:; return;
label_9D2F:; return;
label_9D30:; return;
label_9D31:; return;
label_9D32:; return;
label_9D33:; return;
label_9D34:; return;
label_9D35:; return;
label_9D36:; return;
label_9D37:; return;
label_9D38:; return;
label_9D39:; return;
label_9D3A:; return;
label_9D3B:; return;
label_9D3C:; return;
label_9D3F:; return;
label_9D40:; return;
label_9D41:; return;
label_9D42:; return;
label_9D43:; return;
label_9D44:; return;
label_9D45:; return;
label_9D46:; return;
label_9D47:; return;
label_9D49:; return;
label_9D4A:; return;
label_9D4B:; return;
label_9D4C:; return;
label_9D4E:; return;
label_9D4F:; return;
label_9D50:; return;
label_9D51:; return;
label_9D52:; return;
label_9D53:; return;
label_9D54:; return;
label_9D55:; return;
label_9D56:; return;
label_9D57:; return;
label_9D58:; return;
label_9D5A:; return;
label_9D5B:; return;
label_9D5C:; return;
label_9D5D:; return;
label_9D5E:; return;
label_9D60:; return;
label_9D61:; return;
label_9D62:; return;
label_9D63:; return;
label_9D64:; return;
label_9D65:; return;
label_9D66:; return;
label_9D67:; return;
label_9D68:; return;
label_9D69:; return;
label_9D6A:; return;
label_9D6B:; return;
label_9D6C:; return;
label_9D6D:; return;
label_9D6E:; return;
label_9D6F:; return;
label_9D70:; return;
label_9D71:; return;
label_9D72:; return;
label_9D73:; return;
label_9D74:; return;
label_9D75:; return;
label_9D76:; return;
label_9D77:; return;
label_9D78:; return;
label_9D79:; return;
label_9D7A:; return;
label_9D7B:; return;
label_9D7C:; return;
label_9D7D:; return;
label_9D7F:; return;
label_9D80:; return;
label_9D81:; return;
label_9D82:; return;
label_9D83:; return;
label_9D84:; return;
label_9D85:; return;
label_9D86:; return;
label_9D87:; return;
label_9D88:; return;
label_9D89:; return;
label_9D8A:; return;
label_9D8B:; return;
label_9D8C:; return;
label_9D8E:; return;
label_9D8F:; return;
label_9D90:; return;
label_9D92:; return;
label_9D94:; return;
label_9D95:; return;
label_9D96:; return;
label_9D97:; return;
label_9D99:; return;
label_9D9A:; return;
label_9D9B:; return;
label_9D9C:; return;
label_9D9D:; return;
label_9D9E:; return;
label_9D9F:; return;
label_9DA1:; return;
label_9DA2:; return;
label_9DA3:; return;
label_9DA4:; return;
label_9DA5:; return;
label_9DA6:; return;
label_9DA7:; return;
label_9DA8:; return;
label_9DA9:; return;
label_9DAA:; return;
label_9DAB:; return;
label_9DAC:; return;
label_9DAD:; return;
label_9DAE:; return;
label_9DAF:; return;
label_9DB0:; return;
label_9DB1:; return;
label_9DB2:; return;
label_9DB3:; return;
label_9DB4:; return;
label_9DB5:; return;
label_9DB6:; return;
label_9DB7:; return;
label_9DB8:; return;
label_9DB9:; return;
label_9DBA:; return;
label_9DBB:; return;
label_9DBD:; return;
label_9DBE:; return;
label_9DC0:; return;
label_9DC1:; return;
label_9DC2:; return;
label_9DC3:; return;
label_9DC4:; return;
label_9DC5:; return;
label_9DC6:; return;
label_9DC7:; return;
label_9DC9:; return;
label_9DCA:; return;
label_9DCB:; return;
label_9DCC:; return;
label_9DCD:; return;
label_9DCE:; return;
label_9DCF:; return;
label_9DD0:; return;
label_9DD1:; return;
label_9DD2:; return;
label_9DD3:; return;
label_9DD4:; return;
label_9DD5:; return;
label_9DD6:; return;
label_9DD7:; return;
label_9DD8:; return;
label_9DD9:; return;
label_9DDA:; return;
label_9DDB:; return;
label_9DDC:; return;
label_9DDD:; return;
label_9DDE:; return;
label_9DDF:; return;
label_9DE0:; return;
label_9DE1:; return;
label_9DE2:; return;
label_9DE3:; return;
label_9DE4:; return;
label_9DE5:; return;
label_9DE6:; return;
label_9DE7:; return;
label_9DE9:; return;
label_9DEA:; return;
label_9DEB:; return;
label_9DED:; return;
label_9DEF:; return;
label_9DF1:; return;
label_9DF2:; return;
label_9DF3:; return;
label_9DF4:; return;
label_9DF6:; return;
label_9DF7:; return;
label_9DF8:; return;
label_9DF9:; return;
label_9DFA:; return;
label_9DFB:; return;
label_9DFC:; return;
label_9DFD:; return;
label_9DFE:; return;
label_9DFF:; return;
label_9E00:; return;
label_9E01:; return;
label_9E02:; return;
label_9E03:; return;
label_9E04:; return;
label_9E05:; return;
label_9E07:; return;
label_9E08:; return;
label_9E09:; return;
label_9E0A:; return;
label_9E0B:; return;
label_9E0C:; return;
label_9E0D:; return;
label_9E0E:; return;
label_9E0F:; return;
label_9E11:; return;
label_9E12:; return;
label_9E13:; return;
label_9E14:; return;
label_9E15:; return;
label_9E16:; return;
label_9E17:; return;
label_9E18:; return;
label_9E19:; return;
label_9E1B:; return;
label_9E1C:; return;
label_9E1D:; return;
label_9E1E:; return;
label_9E20:; return;
label_9E21:; return;
label_9E22:; return;
label_9E23:; return;
label_9E24:; return;
label_9E25:; return;
label_9E26:; return;
label_9E27:; return;
label_9E28:; return;
label_9E29:; return;
label_9E2A:; return;
label_9E2B:; return;
label_9E2C:; return;
label_9E2D:; return;
label_9E2E:; return;
label_9E2F:; return;
label_9E30:; return;
label_9E31:; return;
label_9E32:; return;
label_9E33:; return;
label_9E34:; return;
label_9E35:; return;
label_9E36:; return;
label_9E37:; return;
label_9E38:; return;
label_9E39:; return;
label_9E3A:; return;
label_9E3B:; return;
label_9E3C:; return;
label_9E3D:; return;
label_9E3E:; return;
label_9E3F:; return;
label_9E40:; return;
label_9E41:; return;
label_9E42:; return;
label_9E43:; return;
label_9E44:; return;
label_9E46:; return;
label_9E48:; return;
label_9E4A:; return;
label_9E4B:; return;
label_9E4C:; return;
label_9E4E:; return;
label_9E4F:; return;
label_9E50:; return;
label_9E51:; return;
label_9E52:; return;
label_9E54:; return;
label_9E55:; return;
label_9E56:; return;
label_9E57:; return;
label_9E58:; return;
label_9E59:; return;
label_9E5B:; return;
label_9E5C:; return;
label_9E5D:; return;
label_9E5E:; return;
label_9E5F:; return;
label_9E60:; return;
label_9E61:; return;
label_9E62:; return;
label_9E63:; return;
label_9E64:; return;
label_9E65:; return;
label_9E66:; return;
label_9E67:; return;
label_9E68:; return;
label_9E69:; return;
label_9E6A:; return;
label_9E6C:; return;
label_9E6D:; return;
label_9E6E:; return;
label_9E6F:; return;
label_9E70:; return;
label_9E71:; return;
label_9E72:; return;
label_9E73:; return;
label_9E74:; return;
label_9E75:; return;
label_9E76:; return;
label_9E79:; return;
label_9E7A:; return;
label_9E7B:; return;
label_9E7C:; return;
label_9E7D:; return;
label_9E7E:; return;
label_9E7F:; return;
label_9E80:; return;
label_9E81:; return;
label_9E83:; return;
label_9E84:; return;
label_9E86:; return;
label_9E87:; return;
label_9E88:; return;
label_9E89:; return;
label_9E8A:; return;
label_9E8B:; return;
label_9E8C:; return;
label_9E8D:; return;
label_9E8E:; return;
label_9E91:; return;
label_9E93:; return;
label_9E94:; return;
label_9E95:; return;
label_9E96:; return;
label_9E97:; return;
label_9E98:; return;
label_9E99:; return;
label_9E9B:; return;
label_9E9C:; return;
label_9E9D:; return;
label_9E9E:; return;
label_9E9F:; return;
label_9EA0:; return;
label_9EA1:; return;
label_9EA2:; return;
label_9EA3:; return;
label_9EA4:; return;
label_9EA5:; return;
label_9EA6:; return;
label_9EA7:; return;
label_9EA9:; return;
label_9EAA:; return;
label_9EAB:; return;
label_9EAC:; return;
label_9EAD:; return;
label_9EAE:; return;
label_9EAF:; return;
label_9EB1:; return;
label_9EB2:; return;
label_9EB3:; return;
label_9EB4:; return;
label_9EB5:; return;
label_9EB6:; return;
label_9EB7:; return;
label_9EB8:; return;
label_9EB9:; return;
label_9EBB:; return;
label_9EBC:; return;
label_9EBD:; return;
label_9EBE:; return;
label_9EBF:; return;
label_9EC0:; return;
label_9EC1:; return;
label_9EC2:; return;
label_9EC3:; return;
label_9EC4:; return;
label_9EC5:; return;
label_9EC6:; return;
label_9EC7:; return;
label_9EC8:; return;
label_9EC9:; return;
label_9ECA:; return;
label_9ECB:; return;
label_9ECD:; return;
label_9ECE:; return;
label_9ECF:; return;
label_9ED0:; return;
label_9ED1:; return;
label_9ED2:; return;
label_9ED3:; return;
label_9ED4:; return;
label_9ED6:; return;
label_9ED8:; return;
label_9ED9:; return;
label_9EDA:; return;
label_9EDC:; return;
label_9EDE:; return;
label_9EDF:; return;
label_9EE0:; return;
label_9EE1:; return;
label_9EE2:; return;
label_9EE3:; return;
label_9EE4:; return;
label_9EE5:; return;
label_9EE6:; return;
label_9EE7:; return;
label_9EE8:; return;
label_9EEA:; return;
label_9EEB:; return;
label_9EEC:; return;
label_9EEE:; return;
label_9EEF:; return;
label_9EF0:; return;
label_9EF1:; return;
label_9EF2:; return;
label_9EF3:; return;
label_9EF4:; return;
label_9EF5:; return;
label_9EF7:; return;
label_9EF8:; return;
label_9EF9:; return;
label_9EFB:; return;
label_9EFC:; return;
label_9EFD:; return;
label_9EFE:; return;
label_9EFF:; return;
label_9F00:; return;
label_9F01:; return;
label_9F02:; return;
label_9F03:; return;
label_9F04:; return;
label_9F06:; return;
label_9F08:; return;
label_9F09:; return;
label_9F0A:; return;
label_9F0B:; return;
label_9F0C:; return;
label_9F0D:; return;
label_9F0E:; return;
label_9F0F:; return;
label_9F10:; return;
label_9F11:; return;
label_9F12:; return;
label_9F13:; return;
label_9F14:; return;
label_9F15:; return;
label_9F16:; return;
label_9F17:; return;
label_9F18:; return;
label_9F19:; return;
label_9F1A:; return;
label_9F1B:; return;
label_9F1C:; return;
label_9F1D:; return;
label_9F1E:; return;
label_9F1F:; return;
label_9F20:; return;
label_9F21:; return;
label_9F22:; return;
label_9F23:; return;
label_9F24:; return;
label_9F25:; return;
label_9F27:; return;
label_9F28:; return;
label_9F29:; return;
label_9F2A:; return;
label_9F2B:; return;
label_9F2C:; return;
label_9F2D:; return;
label_9F2E:; return;
label_9F2F:; return;
label_9F31:; return;
label_9F32:; return;
label_9F33:; return;
label_9F34:; return;
label_9F35:; return;
label_9F36:; return;
label_9F37:; return;
label_9F38:; return;
label_9F3A:; return;
label_9F3B:; return;
label_9F3C:; return;
label_9F3D:; return;
label_9F3F:; return;
label_9F40:; return;
label_9F41:; return;
label_9F42:; return;
label_9F43:; return;
label_9F44:; return;
label_9F45:; return;
label_9F46:; return;
label_9F47:; return;
label_9F48:; return;
label_9F49:; return;
label_9F4A:; return;
label_9F4B:; return;
label_9F4C:; return;
label_9F4D:; return;
label_9F4E:; return;
label_9F4F:; return;
label_9F50:; return;
label_9F51:; return;
label_9F52:; return;
label_9F54:; return;
label_9F55:; return;
label_9F56:; return;
label_9F57:; return;
label_9F58:; return;
label_9F59:; return;
label_9F5A:; return;
label_9F5C:; return;
label_9F5D:; return;
label_9F5E:; return;
label_9F5F:; return;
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
label_9F6B:; return;
label_9F6C:; return;
label_9F6F:; return;
label_9F70:; return;
label_9F71:; return;
label_9F72:; return;
label_9F73:; return;
label_9F74:; return;
label_9F75:; return;
label_9F76:; return;
label_9F78:; return;
label_9F79:; return;
label_9F7A:; return;
label_9F7B:; return;
label_9F7C:; return;
label_9F7D:; return;
label_9F7E:; return;
label_9F7F:; return;
label_9F80:; return;
label_9F81:; return;
label_9F82:; return;
label_9F83:; return;
label_9F84:; return;
label_9F85:; return;
label_9F86:; return;
label_9F87:; return;
label_9F88:; return;
label_9F89:; return;
label_9F8A:; return;
label_9F8B:; return;
label_9F8C:; return;
label_9F8E:; return;
label_9F8F:; return;
label_9F90:; return;
label_9F92:; return;
label_9F93:; return;
label_9F94:; return;
label_9F96:; return;
label_9F98:; return;
label_9F99:; return;
label_9F9A:; return;
label_9F9B:; return;
label_9F9C:; return;
label_9F9D:; return;
label_9F9E:; return;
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
label_9FAF:; return;
label_9FB0:; return;
label_9FB1:; return;
label_9FB2:; return;
label_9FB3:; return;
label_9FB5:; return;
label_9FB6:; return;
label_9FB7:; return;
label_9FB8:; return;
label_9FB9:; return;
label_9FBA:; return;
label_9FBB:; return;
label_9FBC:; return;
label_9FBD:; return;
label_9FBF:; return;
label_9FC0:; return;
label_9FC1:; return;
label_9FC2:; return;
label_9FC3:; return;
label_9FC4:; return;
label_9FC6:; return;
label_9FC7:; return;
label_9FC8:; return;
label_9FC9:; return;
label_9FCA:; return;
label_9FCB:; return;
label_9FCC:; return;
label_9FCE:; return;
label_9FCF:; return;
label_9FD0:; return;
label_9FD1:; return;
label_9FD2:; return;
label_9FD3:; return;
label_9FD4:; return;
label_9FD5:; return;
label_9FD6:; return;
label_9FD7:; return;
label_9FD8:; return;
label_9FDA:; return;
label_9FDD:; return;
label_9FDE:; return;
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
label_9FFD:; return;
label_9FFE:; return;
label_A001:; return;
label_A002:; return;
label_A004:; return;
label_A006:; return;
label_A009:; return;
label_A00C:; return;
label_A00D:; return;
label_A010:; return;
label_A011:; return;
label_A012:; return;
label_A014:; return;
label_A017:; return;
label_A01A:; return;
label_A01C:; return;
label_A01D:; return;
label_A01E:; return;
label_A01F:; return;
label_A022:; return;
label_A025:; return;
label_A027:; return;
label_A029:; return;
label_A02A:; return;
label_A02C:; return;
label_A02E:; return;
label_A031:; return;
label_A032:; return;
label_A034:; return;
label_A036:; return;
label_A039:; return;
label_A03B:; return;
label_A03C:; return;
label_A03E:; return;
label_A040:; return;
label_A042:; return;
label_A044:; return;
label_A045:; return;
label_A046:; return;
label_A047:; return;
label_A04A:; return;
label_A04B:; return;
label_A04D:; return;
label_A04F:; return;
label_A052:; return;
label_A055:; return;
label_A058:; return;
label_A05B:; return;
label_A05E:; return;
label_A060:; return;
label_A062:; return;
label_A065:; return;
label_A068:; return;
label_A06A:; return;
label_A06D:; return;
label_A070:; return;
label_A073:; return;
label_A076:; return;
label_A078:; return;
label_A07B:; return;
label_A07D:; return;
label_A07F:; return;
label_A080:; return;
label_A083:; return;
label_A084:; return;
label_A087:; return;
label_A08A:; return;
label_A08D:; return;
label_A08F:; return;
label_A092:; return;
label_A095:; return;
label_A098:; return;
label_A09A:; return;
label_A09C:; return;
label_A09E:; return;
label_A0A1:; return;
label_A0A3:; return;
label_A0A5:; return;
label_A0A8:; return;
label_A0A9:; return;
label_A0AC:; return;
label_A0AE:; return;
label_A0B1:; return;
label_A0B4:; return;
label_A0B6:; return;
label_A0B8:; return;
label_A0BB:; return;
label_A0BC:; return;
label_A0BD:; return;
label_A0BF:; return;
label_A0C1:; return;
label_A0C2:; return;
label_A0C5:; return;
label_A0C7:; return;
label_A0C8:; return;
label_A0CB:; return;
label_A0CD:; return;
label_A0D0:; return;
label_A0D3:; return;
label_A0D5:; return;
label_A0D7:; return;
label_A0DA:; return;
label_A0DC:; return;
label_A0DF:; return;
label_A0E1:; return;
label_A0E4:; return;
label_A0E6:; return;
label_A0E9:; return;
label_A0EB:; return;
label_A0EC:; return;
label_A0EE:; return;
label_A0F1:; return;
label_A0F3:; return;
label_A0F6:; return;
label_A0F8:; return;
label_A0FB:; return;
label_A0FC:; return;
label_A0FD:; return;
label_A100:; return;
label_A102:; return;
label_A105:; return;
label_A107:; return;
label_A109:; return;
label_A10A:; return;
label_A10C:; return;
label_A10F:; return;
label_A112:; return;
label_A115:; return;
label_A117:; return;
label_A11A:; return;
label_A11C:; return;
label_A11D:; return;
label_A11F:; return;
label_A122:; return;
label_A125:; return;
label_A127:; return;
label_A129:; return;
label_A12C:; return;
label_A12D:; return;
label_A130:; return;
label_A133:; return;
label_A136:; return;
label_A139:; return;
label_A13A:; return;
label_A13D:; return;
label_A13F:; return;
label_A141:; return;
label_A144:; return;
label_A146:; return;
label_A148:; return;
label_A14B:; return;
label_A14D:; return;
label_A14E:; return;
label_A150:; return;
label_A151:; return;
label_A152:; return;
label_A153:; return;
label_A154:; return;
label_A155:; return;
label_A158:; return;
label_A15B:; return;
label_A15E:; return;
label_A161:; return;
label_A162:; return;
label_A165:; return;
label_A168:; return;
label_A16B:; return;
label_A16E:; return;
label_A16F:; return;
label_A170:; return;
label_A173:; return;
label_A176:; return;
label_A178:; return;
label_A17A:; return;
label_A17D:; return;
label_A17E:; return;
label_A180:; return;
label_A182:; return;
label_A184:; return;
label_A187:; return;
label_A189:; return;
label_A18B:; return;
label_A18D:; return;
label_A190:; return;
label_A191:; return;
label_A193:; return;
label_A195:; return;
label_A198:; return;
label_A19A:; return;
label_A19C:; return;
label_A19E:; return;
label_A1A0:; return;
label_A1A3:; return;
label_A1A4:; return;
label_A1A6:; return;
label_A1A8:; return;
label_A1AA:; return;
label_A1E8:; return;
label_A1EA:; return;
label_A1EC:; return;
label_A1EF:; return;
label_A1F0:; return;
label_A1F2:; return;
label_A1F4:; return;
label_A1F7:; return;
label_A1F9:; return;
label_A1FB:; return;
label_A1FD:; return;
label_A1FF:; return;
label_A202:; return;
label_A203:; return;
label_A205:; return;
label_A207:; return;
label_A209:; return;
label_A247:; return;
label_A249:; return;
label_A24B:; return;
label_A24E:; return;
label_A24F:; return;
label_A251:; return;
label_A253:; return;
label_A256:; return;
label_A257:; return;
label_A259:; return;
label_A25B:; return;
label_A25D:; return;
label_A260:; return;
label_A262:; return;
label_A264:; return;
label_A266:; return;
label_A269:; return;
label_A26A:; return;
label_A26B:; return;
label_A26D:; return;
label_A26F:; return;
label_A270:; return;
label_A271:; return;
label_A272:; return;
label_A273:; return;
label_A274:; return;
label_A275:; return;
label_A276:; return;
label_A277:; return;
label_A278:; return;
label_A279:; return;
label_A27A:; return;
label_A27B:; return;
label_A27C:; return;
label_A27D:; return;
label_A27E:; return;
label_A27F:; return;
label_A280:; return;
label_A281:; return;
label_A283:; return;
label_A285:; return;
label_A287:; return;
label_A289:; return;
label_A28B:; return;
label_A28D:; return;
label_A28F:; return;
label_A291:; return;
label_A293:; return;
label_A294:; return;
label_A295:; return;
label_A296:; return;
label_A297:; return;
label_A298:; return;
label_A299:; return;
label_A29A:; return;
label_A29B:; return;
label_A29C:; return;
label_A29D:; return;
label_A29E:; return;
label_A29F:; return;
label_A2A0:; return;
label_A2A1:; return;
label_A2A2:; return;
label_A2A3:; return;
}

void func_B533_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B533_b16");
#endif
label_B533:;
    /* $B533: 8A */ nes_instruction_boundary(0xB533, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_B534:;
    /* $B534: 48 */ nes_instruction_boundary(0xB534, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_B535:;
    /* $B535: 98 */ nes_instruction_boundary(0xB535, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_B536:;
    /* $B536: 48 */ nes_instruction_boundary(0xB536, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_B537:;
    /* $B537: 20 */ nes_instruction_boundary(0xB537, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1539); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_ED9C(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB537, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B53A:;
    /* $B53A: 85 */ nes_instruction_boundary(0xB53A, 3); nes_write(0x10, g_cpu.A);
label_B53C:;
    /* $B53C: 68 */ nes_instruction_boundary(0xB53C, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_B53D:;
    /* $B53D: A8 */ nes_instruction_boundary(0xB53D, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_B53E:;
    /* $B53E: 68 */ nes_instruction_boundary(0xB53E, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_B53F:;
    /* $B53F: AA */ nes_instruction_boundary(0xB53F, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_B540:;
    /* $B540: A5 */ nes_instruction_boundary(0xB540, 3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_B542:;
    /* $B542: C9 */ nes_instruction_boundary(0xB542, 2); { int r=g_cpu.A-0x09; g_cpu.C=(g_cpu.A>=0x09)?1:0; FLAG_NZ(r&0xFF); }
label_B544:;
    /* $B544: F0 */ nes_instruction_boundary(0xB544, 2); if (g_cpu.Z) goto label_B571;
label_B546:;
    /* $B546: C9 */ nes_instruction_boundary(0xB546, 2); { int r=g_cpu.A-0x0A; g_cpu.C=(g_cpu.A>=0x0A)?1:0; FLAG_NZ(r&0xFF); }
label_B548:;
    /* $B548: F0 */ nes_instruction_boundary(0xB548, 2); if (g_cpu.Z) goto label_B571;
label_B54A:;
    /* $B54A: C9 */ nes_instruction_boundary(0xB54A, 2); { int r=g_cpu.A-0x0B; g_cpu.C=(g_cpu.A>=0x0B)?1:0; FLAG_NZ(r&0xFF); }
label_B54C:;
    /* $B54C: F0 */ nes_instruction_boundary(0xB54C, 2); if (g_cpu.Z) goto label_B59F;
label_B54E:;
    /* $B54E: 18 */ nes_instruction_boundary(0xB54E, 2); g_cpu.C = 0;
label_B54F:;
    /* $B54F: 60 */ nes_instruction_boundary(0xB54F, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B550:;
    /* $B550: 8A */ nes_instruction_boundary(0xB550, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_B551:;
    /* $B551: 48 */ nes_instruction_boundary(0xB551, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_B552:;
    /* $B552: 98 */ nes_instruction_boundary(0xB552, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_B553:;
    /* $B553: 48 */ nes_instruction_boundary(0xB553, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_B554:;
    /* $B554: 20 */ nes_instruction_boundary(0xB554, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1556); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_ED9C(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB554, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B557:;
    /* $B557: 85 */ nes_instruction_boundary(0xB557, 3); nes_write(0x10, g_cpu.A);
label_B559:;
    /* $B559: 68 */ nes_instruction_boundary(0xB559, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_B55A:;
    /* $B55A: A8 */ nes_instruction_boundary(0xB55A, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_B55B:;
    /* $B55B: 68 */ nes_instruction_boundary(0xB55B, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_B55C:;
    /* $B55C: AA */ nes_instruction_boundary(0xB55C, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_B55D:;
    /* $B55D: A5 */ nes_instruction_boundary(0xB55D, 3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_B55F:;
    /* $B55F: C9 */ nes_instruction_boundary(0xB55F, 2); { int r=g_cpu.A-0x09; g_cpu.C=(g_cpu.A>=0x09)?1:0; FLAG_NZ(r&0xFF); }
label_B561:;
    /* $B561: F0 */ nes_instruction_boundary(0xB561, 2); if (g_cpu.Z) goto label_B571;
label_B563:;
    /* $B563: C9 */ nes_instruction_boundary(0xB563, 2); { int r=g_cpu.A-0x0A; g_cpu.C=(g_cpu.A>=0x0A)?1:0; FLAG_NZ(r&0xFF); }
label_B565:;
    /* $B565: F0 */ nes_instruction_boundary(0xB565, 2); if (g_cpu.Z) goto label_B571;
label_B567:;
    /* $B567: C9 */ nes_instruction_boundary(0xB567, 2); { int r=g_cpu.A-0x0B; g_cpu.C=(g_cpu.A>=0x0B)?1:0; FLAG_NZ(r&0xFF); }
label_B569:;
    /* $B569: F0 */ nes_instruction_boundary(0xB569, 2); if (g_cpu.Z) goto label_B59F;
label_B56B:;
    /* $B56B: C9 */ nes_instruction_boundary(0xB56B, 2); { int r=g_cpu.A-0x0F; g_cpu.C=(g_cpu.A>=0x0F)?1:0; FLAG_NZ(r&0xFF); }
label_B56D:;
    /* $B56D: F0 */ nes_instruction_boundary(0xB56D, 2); if (g_cpu.Z) goto label_B59F;
label_B56F:;
    /* $B56F: 18 */ nes_instruction_boundary(0xB56F, 2); g_cpu.C = 0;
label_B570:;
    /* $B570: 60 */ nes_instruction_boundary(0xB570, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B571:;
    /* $B571: 8A */ nes_instruction_boundary(0xB571, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_B572:;
    /* $B572: 48 */ nes_instruction_boundary(0xB572, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_B573:;
    /* $B573: 98 */ nes_instruction_boundary(0xB573, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_B574:;
    /* $B574: 48 */ nes_instruction_boundary(0xB574, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_B575:;
    /* $B575: 20 */ nes_instruction_boundary(0xB575, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1577); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EEF1(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB575, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B578:;
    /* $B578: 68 */ nes_instruction_boundary(0xB578, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_B579:;
    /* $B579: 29 */ nes_instruction_boundary(0xB579, 2); g_cpu.A &= 0xF0; FLAG_NZ(g_cpu.A);
label_B57B:;
    /* $B57B: 09 */ nes_instruction_boundary(0xB57B, 2); g_cpu.A |= 0x08; FLAG_NZ(g_cpu.A);
label_B57D:;
    /* $B57D: A8 */ nes_instruction_boundary(0xB57D, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_B57E:;
    /* $B57E: 68 */ nes_instruction_boundary(0xB57E, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_B57F:;
    /* $B57F: 29 */ nes_instruction_boundary(0xB57F, 2); g_cpu.A &= 0xF0; FLAG_NZ(g_cpu.A);
label_B581:;
    /* $B581: 09 */ nes_instruction_boundary(0xB581, 2); g_cpu.A |= 0x08; FLAG_NZ(g_cpu.A);
label_B583:;
    /* $B583: AA */ nes_instruction_boundary(0xB583, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_B584:;
    /* $B584: A5 */ nes_instruction_boundary(0xB584, 3); g_cpu.A = nes_read(0x4B); FLAG_NZ(g_cpu.A);
label_B586:;
    /* $B586: 8D */ nes_instruction_boundary(0xB586, 4); nes_write(0x602B, g_cpu.A);
label_B589:;
    /* $B589: A5 */ nes_instruction_boundary(0xB589, 3); g_cpu.A = nes_read(0x4C); FLAG_NZ(g_cpu.A);
label_B58B:;
    /* $B58B: 8D */ nes_instruction_boundary(0xB58B, 4); nes_write(0x602C, g_cpu.A);
label_B58E:;
    /* $B58E: A9 */ nes_instruction_boundary(0xB58E, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_B590:;
    /* $B590: 8D */ nes_instruction_boundary(0xB590, 4); nes_write(0x6026, g_cpu.A);
label_B593:;
    /* $B593: 20 */ nes_instruction_boundary(0xB593, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1595); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9955, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB593, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B596:;
    /* $B596: A9 */ nes_instruction_boundary(0xB596, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_B598:;
    /* $B598: A2 */ nes_instruction_boundary(0xB598, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_B59A:;
    /* $B59A: 20 */ nes_instruction_boundary(0xB59A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x159C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E3A7(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB59A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B59D:;
    /* $B59D: 38 */ nes_instruction_boundary(0xB59D, 2); g_cpu.C = 1;
label_B59E:;
    /* $B59E: 60 */ nes_instruction_boundary(0xB59E, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B59F:;
    /* $B59F: 8A */ nes_instruction_boundary(0xB59F, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_B5A0:;
    /* $B5A0: 48 */ nes_instruction_boundary(0xB5A0, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_B5A1:;
    /* $B5A1: 98 */ nes_instruction_boundary(0xB5A1, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_B5A2:;
    /* $B5A2: 48 */ nes_instruction_boundary(0xB5A2, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_B5A3:;
    /* $B5A3: 20 */ nes_instruction_boundary(0xB5A3, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x15A5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EEF1(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB5A3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B5A6:;
    /* $B5A6: 68 */ nes_instruction_boundary(0xB5A6, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_B5A7:;
    /* $B5A7: 29 */ nes_instruction_boundary(0xB5A7, 2); g_cpu.A &= 0xF0; FLAG_NZ(g_cpu.A);
label_B5A9:;
    /* $B5A9: 09 */ nes_instruction_boundary(0xB5A9, 2); g_cpu.A |= 0x08; FLAG_NZ(g_cpu.A);
label_B5AB:;
    /* $B5AB: A8 */ nes_instruction_boundary(0xB5AB, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_B5AC:;
    /* $B5AC: 68 */ nes_instruction_boundary(0xB5AC, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_B5AD:;
    /* $B5AD: 29 */ nes_instruction_boundary(0xB5AD, 2); g_cpu.A &= 0xF0; FLAG_NZ(g_cpu.A);
label_B5AF:;
    /* $B5AF: 09 */ nes_instruction_boundary(0xB5AF, 2); g_cpu.A |= 0x08; FLAG_NZ(g_cpu.A);
label_B5B1:;
    /* $B5B1: AA */ nes_instruction_boundary(0xB5B1, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_B5B2:;
    /* $B5B2: A5 */ nes_instruction_boundary(0xB5B2, 3); g_cpu.A = nes_read(0x4B); FLAG_NZ(g_cpu.A);
label_B5B4:;
    /* $B5B4: 8D */ nes_instruction_boundary(0xB5B4, 4); nes_write(0x602B, g_cpu.A);
label_B5B7:;
    /* $B5B7: A5 */ nes_instruction_boundary(0xB5B7, 3); g_cpu.A = nes_read(0x4C); FLAG_NZ(g_cpu.A);
label_B5B9:;
    /* $B5B9: 8D */ nes_instruction_boundary(0xB5B9, 4); nes_write(0x602C, g_cpu.A);
label_B5BC:;
    /* $B5BC: A9 */ nes_instruction_boundary(0xB5BC, 2); g_cpu.A = 0x12; FLAG_NZ(g_cpu.A);
label_B5BE:;
    /* $B5BE: 8D */ nes_instruction_boundary(0xB5BE, 4); nes_write(0x6026, g_cpu.A);
label_B5C1:;
    /* $B5C1: 20 */ nes_instruction_boundary(0xB5C1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x15C3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9955, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB5C1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B5C4:;
    /* $B5C4: A9 */ nes_instruction_boundary(0xB5C4, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_B5C6:;
    /* $B5C6: A2 */ nes_instruction_boundary(0xB5C6, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_B5C8:;
    /* $B5C8: 20 */ nes_instruction_boundary(0xB5C8, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x15CA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E3A7(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB5C8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B5CB:;
    /* $B5CB: 38 */ nes_instruction_boundary(0xB5CB, 2); g_cpu.C = 1;
label_B5CC:;
    /* $B5CC: 60 */ nes_instruction_boundary(0xB5CC, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B550_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B550_b16");
#endif
label_B550:;
    /* $B550: 8A */ nes_instruction_boundary(0xB550, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_B551:;
    /* $B551: 48 */ nes_instruction_boundary(0xB551, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_B552:;
    /* $B552: 98 */ nes_instruction_boundary(0xB552, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_B553:;
    /* $B553: 48 */ nes_instruction_boundary(0xB553, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_B554:;
    /* $B554: 20 */ nes_instruction_boundary(0xB554, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1556); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_ED9C(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB554, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B557:;
    /* $B557: 85 */ nes_instruction_boundary(0xB557, 3); nes_write(0x10, g_cpu.A);
label_B559:;
    /* $B559: 68 */ nes_instruction_boundary(0xB559, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_B55A:;
    /* $B55A: A8 */ nes_instruction_boundary(0xB55A, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_B55B:;
    /* $B55B: 68 */ nes_instruction_boundary(0xB55B, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_B55C:;
    /* $B55C: AA */ nes_instruction_boundary(0xB55C, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_B55D:;
    /* $B55D: A5 */ nes_instruction_boundary(0xB55D, 3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_B55F:;
    /* $B55F: C9 */ nes_instruction_boundary(0xB55F, 2); { int r=g_cpu.A-0x09; g_cpu.C=(g_cpu.A>=0x09)?1:0; FLAG_NZ(r&0xFF); }
label_B561:;
    /* $B561: F0 */ nes_instruction_boundary(0xB561, 2); if (g_cpu.Z) goto label_B571;
label_B563:;
    /* $B563: C9 */ nes_instruction_boundary(0xB563, 2); { int r=g_cpu.A-0x0A; g_cpu.C=(g_cpu.A>=0x0A)?1:0; FLAG_NZ(r&0xFF); }
label_B565:;
    /* $B565: F0 */ nes_instruction_boundary(0xB565, 2); if (g_cpu.Z) goto label_B571;
label_B567:;
    /* $B567: C9 */ nes_instruction_boundary(0xB567, 2); { int r=g_cpu.A-0x0B; g_cpu.C=(g_cpu.A>=0x0B)?1:0; FLAG_NZ(r&0xFF); }
label_B569:;
    /* $B569: F0 */ nes_instruction_boundary(0xB569, 2); if (g_cpu.Z) goto label_B59F;
label_B56B:;
    /* $B56B: C9 */ nes_instruction_boundary(0xB56B, 2); { int r=g_cpu.A-0x0F; g_cpu.C=(g_cpu.A>=0x0F)?1:0; FLAG_NZ(r&0xFF); }
label_B56D:;
    /* $B56D: F0 */ nes_instruction_boundary(0xB56D, 2); if (g_cpu.Z) goto label_B59F;
label_B56F:;
    /* $B56F: 18 */ nes_instruction_boundary(0xB56F, 2); g_cpu.C = 0;
label_B570:;
    /* $B570: 60 */ nes_instruction_boundary(0xB570, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B571:;
    /* $B571: 8A */ nes_instruction_boundary(0xB571, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_B572:;
    /* $B572: 48 */ nes_instruction_boundary(0xB572, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_B573:;
    /* $B573: 98 */ nes_instruction_boundary(0xB573, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_B574:;
    /* $B574: 48 */ nes_instruction_boundary(0xB574, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_B575:;
    /* $B575: 20 */ nes_instruction_boundary(0xB575, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1577); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EEF1(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB575, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B578:;
    /* $B578: 68 */ nes_instruction_boundary(0xB578, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_B579:;
    /* $B579: 29 */ nes_instruction_boundary(0xB579, 2); g_cpu.A &= 0xF0; FLAG_NZ(g_cpu.A);
label_B57B:;
    /* $B57B: 09 */ nes_instruction_boundary(0xB57B, 2); g_cpu.A |= 0x08; FLAG_NZ(g_cpu.A);
label_B57D:;
    /* $B57D: A8 */ nes_instruction_boundary(0xB57D, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_B57E:;
    /* $B57E: 68 */ nes_instruction_boundary(0xB57E, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_B57F:;
    /* $B57F: 29 */ nes_instruction_boundary(0xB57F, 2); g_cpu.A &= 0xF0; FLAG_NZ(g_cpu.A);
label_B581:;
    /* $B581: 09 */ nes_instruction_boundary(0xB581, 2); g_cpu.A |= 0x08; FLAG_NZ(g_cpu.A);
label_B583:;
    /* $B583: AA */ nes_instruction_boundary(0xB583, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_B584:;
    /* $B584: A5 */ nes_instruction_boundary(0xB584, 3); g_cpu.A = nes_read(0x4B); FLAG_NZ(g_cpu.A);
label_B586:;
    /* $B586: 8D */ nes_instruction_boundary(0xB586, 4); nes_write(0x602B, g_cpu.A);
label_B589:;
    /* $B589: A5 */ nes_instruction_boundary(0xB589, 3); g_cpu.A = nes_read(0x4C); FLAG_NZ(g_cpu.A);
label_B58B:;
    /* $B58B: 8D */ nes_instruction_boundary(0xB58B, 4); nes_write(0x602C, g_cpu.A);
label_B58E:;
    /* $B58E: A9 */ nes_instruction_boundary(0xB58E, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_B590:;
    /* $B590: 8D */ nes_instruction_boundary(0xB590, 4); nes_write(0x6026, g_cpu.A);
label_B593:;
    /* $B593: 20 */ nes_instruction_boundary(0xB593, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1595); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9955, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB593, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B596:;
    /* $B596: A9 */ nes_instruction_boundary(0xB596, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_B598:;
    /* $B598: A2 */ nes_instruction_boundary(0xB598, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_B59A:;
    /* $B59A: 20 */ nes_instruction_boundary(0xB59A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x159C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E3A7(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB59A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B59D:;
    /* $B59D: 38 */ nes_instruction_boundary(0xB59D, 2); g_cpu.C = 1;
label_B59E:;
    /* $B59E: 60 */ nes_instruction_boundary(0xB59E, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B59F:;
    /* $B59F: 8A */ nes_instruction_boundary(0xB59F, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_B5A0:;
    /* $B5A0: 48 */ nes_instruction_boundary(0xB5A0, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_B5A1:;
    /* $B5A1: 98 */ nes_instruction_boundary(0xB5A1, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_B5A2:;
    /* $B5A2: 48 */ nes_instruction_boundary(0xB5A2, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_B5A3:;
    /* $B5A3: 20 */ nes_instruction_boundary(0xB5A3, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x15A5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EEF1(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB5A3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B5A6:;
    /* $B5A6: 68 */ nes_instruction_boundary(0xB5A6, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_B5A7:;
    /* $B5A7: 29 */ nes_instruction_boundary(0xB5A7, 2); g_cpu.A &= 0xF0; FLAG_NZ(g_cpu.A);
label_B5A9:;
    /* $B5A9: 09 */ nes_instruction_boundary(0xB5A9, 2); g_cpu.A |= 0x08; FLAG_NZ(g_cpu.A);
label_B5AB:;
    /* $B5AB: A8 */ nes_instruction_boundary(0xB5AB, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_B5AC:;
    /* $B5AC: 68 */ nes_instruction_boundary(0xB5AC, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_B5AD:;
    /* $B5AD: 29 */ nes_instruction_boundary(0xB5AD, 2); g_cpu.A &= 0xF0; FLAG_NZ(g_cpu.A);
label_B5AF:;
    /* $B5AF: 09 */ nes_instruction_boundary(0xB5AF, 2); g_cpu.A |= 0x08; FLAG_NZ(g_cpu.A);
label_B5B1:;
    /* $B5B1: AA */ nes_instruction_boundary(0xB5B1, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_B5B2:;
    /* $B5B2: A5 */ nes_instruction_boundary(0xB5B2, 3); g_cpu.A = nes_read(0x4B); FLAG_NZ(g_cpu.A);
label_B5B4:;
    /* $B5B4: 8D */ nes_instruction_boundary(0xB5B4, 4); nes_write(0x602B, g_cpu.A);
label_B5B7:;
    /* $B5B7: A5 */ nes_instruction_boundary(0xB5B7, 3); g_cpu.A = nes_read(0x4C); FLAG_NZ(g_cpu.A);
label_B5B9:;
    /* $B5B9: 8D */ nes_instruction_boundary(0xB5B9, 4); nes_write(0x602C, g_cpu.A);
label_B5BC:;
    /* $B5BC: A9 */ nes_instruction_boundary(0xB5BC, 2); g_cpu.A = 0x12; FLAG_NZ(g_cpu.A);
label_B5BE:;
    /* $B5BE: 8D */ nes_instruction_boundary(0xB5BE, 4); nes_write(0x6026, g_cpu.A);
label_B5C1:;
    /* $B5C1: 20 */ nes_instruction_boundary(0xB5C1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x15C3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9955, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB5C1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B5C4:;
    /* $B5C4: A9 */ nes_instruction_boundary(0xB5C4, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_B5C6:;
    /* $B5C6: A2 */ nes_instruction_boundary(0xB5C6, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_B5C8:;
    /* $B5C8: 20 */ nes_instruction_boundary(0xB5C8, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x15CA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E3A7(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB5C8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B5CB:;
    /* $B5CB: 38 */ nes_instruction_boundary(0xB5CB, 2); g_cpu.C = 1;
label_B5CC:;
    /* $B5CC: 60 */ nes_instruction_boundary(0xB5CC, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B48B_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B48B_b16");
#endif
label_B48B:;
    /* $B48B: AE */ nes_instruction_boundary(0xB48B, 4); g_cpu.X = nes_read(0x78F3); FLAG_NZ(g_cpu.X);
label_B48E:;
    /* $B48E: AC */ nes_instruction_boundary(0xB48E, 4); g_cpu.Y = nes_read(0x78F5); FLAG_NZ(g_cpu.Y);
label_B491:;
    /* $B491: AD */ nes_instruction_boundary(0xB491, 4); g_cpu.A = nes_read(0x78F4); FLAG_NZ(g_cpu.A);
label_B494:;
    /* $B494: 85 */ nes_instruction_boundary(0xB494, 3); nes_write(0x4B, g_cpu.A);
label_B496:;
    /* $B496: AD */ nes_instruction_boundary(0xB496, 4); g_cpu.A = nes_read(0x78F6); FLAG_NZ(g_cpu.A);
label_B499:;
    /* $B499: 85 */ nes_instruction_boundary(0xB499, 3); nes_write(0x4C, g_cpu.A);
label_B49B:;
    /* $B49B: AD */ nes_instruction_boundary(0xB49B, 4); g_cpu.A = nes_read(0x78F1); FLAG_NZ(g_cpu.A);
label_B49E:;
    /* $B49E: D0 */ nes_instruction_boundary(0xB49E, 2); if (!g_cpu.Z) goto label_B4A6;
label_B4A0:;
    /* $B4A0: 20 */ nes_instruction_boundary(0xB4A0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14A2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9511, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB4A0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B4A3:;
    /* $B4A3: 4C */ nes_instruction_boundary(0xB4A3, 3); nes_cpu_instruction_boundary(0x94B3, 2); call_by_address_tail(0x94B3, 16); return;
label_B4A6:;
    /* $B4A6: C9 */ nes_instruction_boundary(0xB4A6, 2); { int r=g_cpu.A-0x01; g_cpu.C=(g_cpu.A>=0x01)?1:0; FLAG_NZ(r&0xFF); }
label_B4A8:;
    /* $B4A8: D0 */ nes_instruction_boundary(0xB4A8, 2); if (!g_cpu.Z) goto label_B4B0;
label_B4AA:;
    /* $B4AA: 20 */ nes_instruction_boundary(0xB4AA, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14AC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9533, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB4AA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B4AD:;
    /* $B4AD: 4C */ nes_instruction_boundary(0xB4AD, 3); nes_cpu_instruction_boundary(0x94B3, 2); call_by_address_tail(0x94B3, 16); return;
label_B4B0:;
    /* $B4B0: 20 */ nes_instruction_boundary(0xB4B0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14B2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9550, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB4B0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B4B3:;
    /* $B4B3: 90 */ nes_instruction_boundary(0xB4B3, 2); if (!g_cpu.C) goto label_B4B8;
label_B4B5:;
    /* $B4B5: EE */ nes_instruction_boundary(0xB4B5, 6); { uint16_t a=0x78F2; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B4B8:;
    /* $B4B8: AD */ nes_instruction_boundary(0xB4B8, 4); g_cpu.A = nes_read(0x78F3); FLAG_NZ(g_cpu.A);
label_B4BB:;
    /* $B4BB: 18 */ nes_instruction_boundary(0xB4BB, 2); g_cpu.C = 0;
label_B4BC:;
    /* $B4BC: 69 */ nes_instruction_boundary(0xB4BC, 2); { uint16_t r = g_cpu.A + 0x10 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x10); g_cpu.A=r&0xFF; }
label_B4BE:;
    /* $B4BE: 8D */ nes_instruction_boundary(0xB4BE, 4); nes_write(0x78F3, g_cpu.A);
label_B4C1:;
    /* $B4C1: 90 */ nes_instruction_boundary(0xB4C1, 2); if (!g_cpu.C) goto label_B4C6;
label_B4C3:;
    /* $B4C3: EE */ nes_instruction_boundary(0xB4C3, 6); { uint16_t a=0x78F4; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B4C6:;
    /* $B4C6: CE */ nes_instruction_boundary(0xB4C6, 6); { uint16_t a=0x78F7; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B4C9:;
    /* $B4C9: 10 */ nes_instruction_boundary(0xB4C9, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0xB48B, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_B48B;
    }
label_B4CB:;
    /* $B4CB: AD */ nes_instruction_boundary(0xB4CB, 4); g_cpu.A = nes_read(0x78F9); FLAG_NZ(g_cpu.A);
label_B4CE:;
    /* $B4CE: 18 */ nes_instruction_boundary(0xB4CE, 2); g_cpu.C = 0;
label_B4CF:;
    /* $B4CF: 69 */ nes_instruction_boundary(0xB4CF, 2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_B4D1:;
    /* $B4D1: 0A */ nes_instruction_boundary(0xB4D1, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_B4D2:;
    /* $B4D2: 0A */ nes_instruction_boundary(0xB4D2, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_B4D3:;
    /* $B4D3: 0A */ nes_instruction_boundary(0xB4D3, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_B4D4:;
    /* $B4D4: 0A */ nes_instruction_boundary(0xB4D4, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_B4D5:;
    /* $B4D5: 85 */ nes_instruction_boundary(0xB4D5, 3); nes_write(0x10, g_cpu.A);
label_B4D7:;
    /* $B4D7: AD */ nes_instruction_boundary(0xB4D7, 4); g_cpu.A = nes_read(0x78F3); FLAG_NZ(g_cpu.A);
label_B4DA:;
    /* $B4DA: 38 */ nes_instruction_boundary(0xB4DA, 2); g_cpu.C = 1;
label_B4DB:;
    /* $B4DB: E5 */ nes_instruction_boundary(0xB4DB, 3); { uint8_t m=nes_read(0x10); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B4DD:;
    /* $B4DD: 8D */ nes_instruction_boundary(0xB4DD, 4); nes_write(0x78F3, g_cpu.A);
label_B4E0:;
    /* $B4E0: B0 */ nes_instruction_boundary(0xB4E0, 2); if (g_cpu.C) goto label_B4E5;
label_B4E2:;
    /* $B4E2: CE */ nes_instruction_boundary(0xB4E2, 6); { uint16_t a=0x78F4; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B4E5:;
    /* $B4E5: AD */ nes_instruction_boundary(0xB4E5, 4); g_cpu.A = nes_read(0x78F5); FLAG_NZ(g_cpu.A);
label_B4E8:;
    /* $B4E8: 18 */ nes_instruction_boundary(0xB4E8, 2); g_cpu.C = 0;
label_B4E9:;
    /* $B4E9: 69 */ nes_instruction_boundary(0xB4E9, 2); { uint16_t r = g_cpu.A + 0x10 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x10); g_cpu.A=r&0xFF; }
label_B4EB:;
    /* $B4EB: 8D */ nes_instruction_boundary(0xB4EB, 4); nes_write(0x78F5, g_cpu.A);
label_B4EE:;
    /* $B4EE: 90 */ nes_instruction_boundary(0xB4EE, 2); if (!g_cpu.C) goto label_B4F3;
label_B4F0:;
    /* $B4F0: EE */ nes_instruction_boundary(0xB4F0, 6); { uint16_t a=0x78F6; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B4F3:;
    /* $B4F3: CE */ nes_instruction_boundary(0xB4F3, 6); { uint16_t a=0x78F8; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B4F6:;
    /* $B4F6: 10 */ nes_instruction_boundary(0xB4F6, 2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x1485), 16); return; }
label_B4F8:;
    /* $B4F8: AD */ nes_instruction_boundary(0xB4F8, 4); g_cpu.A = nes_read(0x78F2); FLAG_NZ(g_cpu.A);
label_B4FB:;
    /* $B4FB: D0 */ nes_instruction_boundary(0xB4FB, 2); if (!g_cpu.Z) goto label_B4FF;
label_B4FD:;
    /* $B4FD: 18 */ nes_instruction_boundary(0xB4FD, 2); g_cpu.C = 0;
label_B4FE:;
    /* $B4FE: 60 */ nes_instruction_boundary(0xB4FE, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B4FF:;
    /* $B4FF: 20 */ nes_instruction_boundary(0xB4FF, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1501); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E330(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB4FF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B502:;
    /* $B502: A9 */ nes_instruction_boundary(0xB502, 2); g_cpu.A = 0x19; FLAG_NZ(g_cpu.A);
label_B504:;
    /* $B504: 20 */ nes_instruction_boundary(0xB504, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1506); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F826(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB504, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B507:;
    /* $B507: A9 */ nes_instruction_boundary(0xB507, 2); g_cpu.A = 0x1A; FLAG_NZ(g_cpu.A);
label_B509:;
    /* $B509: 8D */ nes_instruction_boundary(0xB509, 4); nes_write(0x6026, g_cpu.A);
label_B50C:;
    /* $B50C: 20 */ nes_instruction_boundary(0xB50C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x150E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9955, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB50C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B50F:;
    /* $B50F: 38 */ nes_instruction_boundary(0xB50F, 2); g_cpu.C = 1;
label_B510:;
    /* $B510: 60 */ nes_instruction_boundary(0xB510, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B485_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B485_b16");
#endif
label_B485:;
    /* $B485: AD */ nes_instruction_boundary(0xB485, 4); g_cpu.A = nes_read(0x78F9); FLAG_NZ(g_cpu.A);
label_B488:;
    /* $B488: 8D */ nes_instruction_boundary(0xB488, 4); nes_write(0x78F7, g_cpu.A);
label_B48B:;
    /* $B48B: AE */ nes_instruction_boundary(0xB48B, 4); g_cpu.X = nes_read(0x78F3); FLAG_NZ(g_cpu.X);
label_B48E:;
    /* $B48E: AC */ nes_instruction_boundary(0xB48E, 4); g_cpu.Y = nes_read(0x78F5); FLAG_NZ(g_cpu.Y);
label_B491:;
    /* $B491: AD */ nes_instruction_boundary(0xB491, 4); g_cpu.A = nes_read(0x78F4); FLAG_NZ(g_cpu.A);
label_B494:;
    /* $B494: 85 */ nes_instruction_boundary(0xB494, 3); nes_write(0x4B, g_cpu.A);
label_B496:;
    /* $B496: AD */ nes_instruction_boundary(0xB496, 4); g_cpu.A = nes_read(0x78F6); FLAG_NZ(g_cpu.A);
label_B499:;
    /* $B499: 85 */ nes_instruction_boundary(0xB499, 3); nes_write(0x4C, g_cpu.A);
label_B49B:;
    /* $B49B: AD */ nes_instruction_boundary(0xB49B, 4); g_cpu.A = nes_read(0x78F1); FLAG_NZ(g_cpu.A);
label_B49E:;
    /* $B49E: D0 */ nes_instruction_boundary(0xB49E, 2); if (!g_cpu.Z) goto label_B4A6;
label_B4A0:;
    /* $B4A0: 20 */ nes_instruction_boundary(0xB4A0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14A2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9511, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB4A0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B4A3:;
    /* $B4A3: 4C */ nes_instruction_boundary(0xB4A3, 3); nes_cpu_instruction_boundary(0x94B3, 2); call_by_address_tail(0x94B3, 16); return;
label_B4A6:;
    /* $B4A6: C9 */ nes_instruction_boundary(0xB4A6, 2); { int r=g_cpu.A-0x01; g_cpu.C=(g_cpu.A>=0x01)?1:0; FLAG_NZ(r&0xFF); }
label_B4A8:;
    /* $B4A8: D0 */ nes_instruction_boundary(0xB4A8, 2); if (!g_cpu.Z) goto label_B4B0;
label_B4AA:;
    /* $B4AA: 20 */ nes_instruction_boundary(0xB4AA, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14AC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9533, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB4AA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B4AD:;
    /* $B4AD: 4C */ nes_instruction_boundary(0xB4AD, 3); nes_cpu_instruction_boundary(0x94B3, 2); call_by_address_tail(0x94B3, 16); return;
label_B4B0:;
    /* $B4B0: 20 */ nes_instruction_boundary(0xB4B0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14B2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9550, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB4B0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B4B3:;
    /* $B4B3: 90 */ nes_instruction_boundary(0xB4B3, 2); if (!g_cpu.C) goto label_B4B8;
label_B4B5:;
    /* $B4B5: EE */ nes_instruction_boundary(0xB4B5, 6); { uint16_t a=0x78F2; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B4B8:;
    /* $B4B8: AD */ nes_instruction_boundary(0xB4B8, 4); g_cpu.A = nes_read(0x78F3); FLAG_NZ(g_cpu.A);
label_B4BB:;
    /* $B4BB: 18 */ nes_instruction_boundary(0xB4BB, 2); g_cpu.C = 0;
label_B4BC:;
    /* $B4BC: 69 */ nes_instruction_boundary(0xB4BC, 2); { uint16_t r = g_cpu.A + 0x10 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x10); g_cpu.A=r&0xFF; }
label_B4BE:;
    /* $B4BE: 8D */ nes_instruction_boundary(0xB4BE, 4); nes_write(0x78F3, g_cpu.A);
label_B4C1:;
    /* $B4C1: 90 */ nes_instruction_boundary(0xB4C1, 2); if (!g_cpu.C) goto label_B4C6;
label_B4C3:;
    /* $B4C3: EE */ nes_instruction_boundary(0xB4C3, 6); { uint16_t a=0x78F4; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B4C6:;
    /* $B4C6: CE */ nes_instruction_boundary(0xB4C6, 6); { uint16_t a=0x78F7; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B4C9:;
    /* $B4C9: 10 */ nes_instruction_boundary(0xB4C9, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0xB48B, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_B48B;
    }
label_B4CB:;
    /* $B4CB: AD */ nes_instruction_boundary(0xB4CB, 4); g_cpu.A = nes_read(0x78F9); FLAG_NZ(g_cpu.A);
label_B4CE:;
    /* $B4CE: 18 */ nes_instruction_boundary(0xB4CE, 2); g_cpu.C = 0;
label_B4CF:;
    /* $B4CF: 69 */ nes_instruction_boundary(0xB4CF, 2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_B4D1:;
    /* $B4D1: 0A */ nes_instruction_boundary(0xB4D1, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_B4D2:;
    /* $B4D2: 0A */ nes_instruction_boundary(0xB4D2, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_B4D3:;
    /* $B4D3: 0A */ nes_instruction_boundary(0xB4D3, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_B4D4:;
    /* $B4D4: 0A */ nes_instruction_boundary(0xB4D4, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_B4D5:;
    /* $B4D5: 85 */ nes_instruction_boundary(0xB4D5, 3); nes_write(0x10, g_cpu.A);
label_B4D7:;
    /* $B4D7: AD */ nes_instruction_boundary(0xB4D7, 4); g_cpu.A = nes_read(0x78F3); FLAG_NZ(g_cpu.A);
label_B4DA:;
    /* $B4DA: 38 */ nes_instruction_boundary(0xB4DA, 2); g_cpu.C = 1;
label_B4DB:;
    /* $B4DB: E5 */ nes_instruction_boundary(0xB4DB, 3); { uint8_t m=nes_read(0x10); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B4DD:;
    /* $B4DD: 8D */ nes_instruction_boundary(0xB4DD, 4); nes_write(0x78F3, g_cpu.A);
label_B4E0:;
    /* $B4E0: B0 */ nes_instruction_boundary(0xB4E0, 2); if (g_cpu.C) goto label_B4E5;
label_B4E2:;
    /* $B4E2: CE */ nes_instruction_boundary(0xB4E2, 6); { uint16_t a=0x78F4; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B4E5:;
    /* $B4E5: AD */ nes_instruction_boundary(0xB4E5, 4); g_cpu.A = nes_read(0x78F5); FLAG_NZ(g_cpu.A);
label_B4E8:;
    /* $B4E8: 18 */ nes_instruction_boundary(0xB4E8, 2); g_cpu.C = 0;
label_B4E9:;
    /* $B4E9: 69 */ nes_instruction_boundary(0xB4E9, 2); { uint16_t r = g_cpu.A + 0x10 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x10); g_cpu.A=r&0xFF; }
label_B4EB:;
    /* $B4EB: 8D */ nes_instruction_boundary(0xB4EB, 4); nes_write(0x78F5, g_cpu.A);
label_B4EE:;
    /* $B4EE: 90 */ nes_instruction_boundary(0xB4EE, 2); if (!g_cpu.C) goto label_B4F3;
label_B4F0:;
    /* $B4F0: EE */ nes_instruction_boundary(0xB4F0, 6); { uint16_t a=0x78F6; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B4F3:;
    /* $B4F3: CE */ nes_instruction_boundary(0xB4F3, 6); { uint16_t a=0x78F8; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B4F6:;
    /* $B4F6: 10 */ nes_instruction_boundary(0xB4F6, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0xB485, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_B485;
    }
label_B4F8:;
    /* $B4F8: AD */ nes_instruction_boundary(0xB4F8, 4); g_cpu.A = nes_read(0x78F2); FLAG_NZ(g_cpu.A);
label_B4FB:;
    /* $B4FB: D0 */ nes_instruction_boundary(0xB4FB, 2); if (!g_cpu.Z) goto label_B4FF;
label_B4FD:;
    /* $B4FD: 18 */ nes_instruction_boundary(0xB4FD, 2); g_cpu.C = 0;
label_B4FE:;
    /* $B4FE: 60 */ nes_instruction_boundary(0xB4FE, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B4FF:;
    /* $B4FF: 20 */ nes_instruction_boundary(0xB4FF, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1501); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E330(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB4FF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B502:;
    /* $B502: A9 */ nes_instruction_boundary(0xB502, 2); g_cpu.A = 0x19; FLAG_NZ(g_cpu.A);
label_B504:;
    /* $B504: 20 */ nes_instruction_boundary(0xB504, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1506); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F826(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB504, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B507:;
    /* $B507: A9 */ nes_instruction_boundary(0xB507, 2); g_cpu.A = 0x1A; FLAG_NZ(g_cpu.A);
label_B509:;
    /* $B509: 8D */ nes_instruction_boundary(0xB509, 4); nes_write(0x6026, g_cpu.A);
label_B50C:;
    /* $B50C: 20 */ nes_instruction_boundary(0xB50C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x150E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9955, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB50C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B50F:;
    /* $B50F: 38 */ nes_instruction_boundary(0xB50F, 2); g_cpu.C = 1;
label_B510:;
    /* $B510: 60 */ nes_instruction_boundary(0xB510, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8874_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8874_b16");
#endif
label_8874:;
    /* $8874: 10 */ nes_instruction_boundary(0x8874, 2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0866), 16); return; }
label_8876:;
    /* $8876: 09 */ nes_instruction_boundary(0x8876, 2); g_cpu.A |= 0x1E; FLAG_NZ(g_cpu.A);
label_8878:;
    /* $8878: F0 */ nes_instruction_boundary(0x8878, 2); if (g_cpu.Z) goto label_8881;
label_887A:;
    /* $887A: 1E */ nes_instruction_boundary(0x887A, 7); { uint16_t a=(0xF0FD + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_887D:;
    /* $887D: 09 */ nes_instruction_boundary(0x887D, 2); g_cpu.A |= 0x08; FLAG_NZ(g_cpu.A);
label_887F:;
    /* $887F: F0 */ nes_instruction_boundary(0x887F, 2); if (g_cpu.Z) goto label_8888;
label_8881:;
    /* $8881: 08 */ nes_instruction_boundary(0x8881, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_8882:;
    /* $8882: 10 */ nes_instruction_boundary(0x8882, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0x8874, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8874;
    }
label_8884:;
    /* $8884: 09 */ nes_instruction_boundary(0x8884, 2); g_cpu.A |= 0x05; FLAG_NZ(g_cpu.A);
label_8886:;
    /* $8886: F0 */ nes_instruction_boundary(0x8886, 2); if (g_cpu.Z) goto label_888F;
label_8888:;
    /* $8888: 05 */ nes_instruction_boundary(0x8888, 3); g_cpu.A |= nes_read(0x10); FLAG_NZ(g_cpu.A);
label_888A:;
    /* $888A: F0 */ nes_instruction_boundary(0x888A, 2); if (g_cpu.Z) goto label_8895;
label_888C:;
    /* $888C: 00 */ nes_instruction_boundary(0x888C, 7); nes_brk_executed(0x888C); return;
label_888D:;
    /* $888D: F0 */ nes_instruction_boundary(0x888D, 2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0896), 16); return; }
label_888F:;
    /* $888F: 00 */ nes_instruction_boundary(0x888F, 7); nes_brk_executed(0x888F); return;
label_8890:;
    /* $8890: FB */ nes_instruction_boundary(0x8890, 7); { uint16_t a=(0x78F4 + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8893:;
    /* $8893: F5 */ nes_instruction_boundary(0x8893, 4); { uint8_t m=nes_read((0x27 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8895:;
    /* $8895: F6 */ nes_instruction_boundary(0x8895, 6); { uint16_t a=(0x21 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8897:;
    /* $8897: F0 */ nes_instruction_boundary(0x8897, 2); if (g_cpu.Z) goto label_88A0;
label_8899:;
    /* $8899: 0A */ nes_instruction_boundary(0x8899, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_889A:;
    /* $889A: F6 */ nes_instruction_boundary(0x889A, 6); { uint16_t a=(0x07 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_889C:;
    /* $889C: F0 */ nes_instruction_boundary(0x889C, 2); if (g_cpu.Z) goto label_88A7;
label_889E:;
    /* $889E: F5 */ nes_instruction_boundary(0x889E, 4); { uint8_t m=nes_read((0x03 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_88A0:;
    /* $88A0: 1E */ nes_instruction_boundary(0x88A0, 7); { uint16_t a=(0x203E + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_88A3:;
    /* $88A3: 22 */ nes_instruction_boundary(0x88A3, 2); /* ILLEGAL $22 — skip 1 */
label_88A4:;
    /* $88A4: FB */ nes_instruction_boundary(0x88A4, 7); { uint16_t a=(0x05F2 + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_88A7:;
    /* $88A7: F0 */ nes_instruction_boundary(0x88A7, 2); if (g_cpu.Z) goto label_88B8;
label_88A9:;
    /* $88A9: F6 */ nes_instruction_boundary(0x88A9, 6); { uint16_t a=(0x00 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_88AB:;
    /* $88AB: F4 */ nes_instruction_boundary(0x88AB, 4); (void)nes_read((0x55 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_88AD:;
    /* $88AD: FA */ nes_instruction_boundary(0x88AD, 2); /* NOP */
label_88AE:;
    /* $88AE: 67 */ nes_instruction_boundary(0x88AE, 5); { uint16_t a=0xA9; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_88B0:;
    /* $88B0: 05 */ nes_instruction_boundary(0x88B0, 3); g_cpu.A |= nes_read(0x05); FLAG_NZ(g_cpu.A);
label_88B2:;
    /* $88B2: 10 */ nes_instruction_boundary(0x88B2, 2); if (!g_cpu.N) goto label_88B4;
label_88B4:;
    /* $88B4: 00 */ nes_instruction_boundary(0x88B4, 7); nes_brk_executed(0x88B4); return;
label_88B5:;
    /* $88B5: 10 */ nes_instruction_boundary(0x88B5, 2); if (!g_cpu.N) goto label_88BF;
label_88B7:;
    /* $88B7: 08 */ nes_instruction_boundary(0x88B7, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_88B8:;
    /* $88B8: FA */ nes_instruction_boundary(0x88B8, 2); /* NOP */
label_88B9:;
    /* $88B9: 67 */ nes_instruction_boundary(0x88B9, 5); { uint16_t a=0xA9; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_88BB:;
    /* $88BB: FA */ nes_instruction_boundary(0x88BB, 2); /* NOP */
label_88BC:;
    /* $88BC: 7D */ nes_instruction_boundary(0x88BC, 4); { uint8_t m=nes_read((0xF2A9 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_88BF:;
    /* $88BF: 05 */ nes_instruction_boundary(0x88BF, 3); g_cpu.A |= nes_read(0xF0); FLAG_NZ(g_cpu.A);
label_88C1:;
    /* $88C1: 0F */ nes_instruction_boundary(0x88C1, 6); { uint16_t a=0x00F6; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_88C4:;
    /* $88C4: FA */ nes_instruction_boundary(0x88C4, 2); /* NOP */
label_88C5:;
    /* $88C5: 3B */ nes_instruction_boundary(0x88C5, 7); { uint16_t a=(0xFAA9 + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_88C8:;
    /* $88C8: 2D */ nes_instruction_boundary(0x88C8, 4); g_cpu.A &= nes_read(0xFAA9); FLAG_NZ(g_cpu.A);
label_88CB:;
    /* $88CB: 3B */ nes_instruction_boundary(0x88CB, 7); { uint16_t a=(0xFAA9 + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_88CE:;
    /* $88CE: 1F */ nes_instruction_boundary(0x88CE, 7); { uint16_t a=(0xF5A9 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_88D1:;
    /* $88D1: 2A */ nes_instruction_boundary(0x88D1, 2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_88D2:;
    /* $88D2: FA */ nes_instruction_boundary(0x88D2, 2); /* NOP */
label_88D3:;
    /* $88D3: 15 */ nes_instruction_boundary(0x88D3, 4); g_cpu.A |= nes_read((0xA9 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_88D5:;
    /* $88D5: FA */ nes_instruction_boundary(0x88D5, 2); /* NOP */
label_88D6:;
    /* $88D6: 15 */ nes_instruction_boundary(0x88D6, 4); g_cpu.A |= nes_read((0xA9 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_88D8:;
    /* $88D8: F5 */ nes_instruction_boundary(0x88D8, 4); { uint8_t m=nes_read((0x28 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_88DA:;
    /* $88DA: FA */ nes_instruction_boundary(0x88DA, 2); /* NOP */
label_88DB:;
    /* $88DB: 15 */ nes_instruction_boundary(0x88DB, 4); g_cpu.A |= nes_read((0xA9 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_88DD:;
    /* $88DD: FA */ nes_instruction_boundary(0x88DD, 2); /* NOP */
label_88DE:;
    /* $88DE: 15 */ nes_instruction_boundary(0x88DE, 4); g_cpu.A |= nes_read((0xA9 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_88E0:;
    /* $88E0: F5 */ nes_instruction_boundary(0x88E0, 4); { uint8_t m=nes_read((0x2B + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_88E2:;
    /* $88E2: FC */ nes_instruction_boundary(0x88E2, 4); (void)nes_read((0xFA04 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_88E5:;
    /* $88E5: 15 */ nes_instruction_boundary(0x88E5, 4); g_cpu.A |= nes_read((0xA9 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_88E7:;
    /* $88E7: FD */ nes_instruction_boundary(0x88E7, 4); { uint8_t m=nes_read((0x2AF5 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_88EA:;
    /* $88EA: FA */ nes_instruction_boundary(0x88EA, 2); /* NOP */
label_88EB:;
    /* $88EB: 15 */ nes_instruction_boundary(0x88EB, 4); g_cpu.A |= nes_read((0xA9 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_88ED:;
    /* $88ED: FA */ nes_instruction_boundary(0x88ED, 2); /* NOP */
label_88EE:;
    /* $88EE: 15 */ nes_instruction_boundary(0x88EE, 4); g_cpu.A |= nes_read((0xA9 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_88F0:;
    /* $88F0: F5 */ nes_instruction_boundary(0x88F0, 4); { uint8_t m=nes_read((0x28 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_88F2:;
    /* $88F2: FA */ nes_instruction_boundary(0x88F2, 2); /* NOP */
label_88F3:;
    /* $88F3: 15 */ nes_instruction_boundary(0x88F3, 4); g_cpu.A |= nes_read((0xA9 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_88F5:;
    /* $88F5: FA */ nes_instruction_boundary(0x88F5, 2); /* NOP */
label_88F6:;
    /* $88F6: 15 */ nes_instruction_boundary(0x88F6, 4); g_cpu.A |= nes_read((0xA9 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_88F8:;
    /* $88F8: F5 */ nes_instruction_boundary(0x88F8, 4); { uint8_t m=nes_read((0x26 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_88FA:;
    /* $88FA: FC */ nes_instruction_boundary(0x88FA, 4); (void)nes_read((0xFA03 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_88FD:;
    /* $88FD: 15 */ nes_instruction_boundary(0x88FD, 4); g_cpu.A |= nes_read((0xA9 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_88FF:;
    /* $88FF: FD */ nes_instruction_boundary(0x88FF, 4); { uint8_t m=nes_read((0x06FA + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8902:;
    /* $8902: A9 */ nes_instruction_boundary(0x8902, 2); g_cpu.A = 0xF8; FLAG_NZ(g_cpu.A);
label_8904:;
    /* $8904: BE */ nes_instruction_boundary(0x8904, 4); g_cpu.X = nes_read((0xFCA8 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_8907:;
    /* $8907: 02 */ nes_instruction_boundary(0x8907, 2); /* ILLEGAL $02 — skip 1 */
label_8908:;
    /* $8908: F4 */ nes_instruction_boundary(0x8908, 4); (void)nes_read((0x82 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_890A:;
    /* $890A: 06 */ nes_instruction_boundary(0x890A, 5); { uint16_t a=0xF4; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_890C:;
    /* $890C: 9B */ nes_instruction_boundary(0x890C, 5); /* ILLEGAL $9B — skip 3 */
label_890F:;
    /* $890F: F4 */ nes_instruction_boundary(0x890F, 4); (void)nes_read((0x8C + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8911:;
    /* $8911: 03 */ nes_instruction_boundary(0x8911, 8); { uint16_t a=nes_read16zp((0x23 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8913:;
    /* $8913: 03 */ nes_instruction_boundary(0x8913, 8); { uint16_t a=nes_read16zp((0xFB + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8915:;
    /* $8915: FC */ nes_instruction_boundary(0x8915, 4); (void)nes_read((0xF404 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8918:;
    /* $8918: 82 */ nes_instruction_boundary(0x8918, 2); /* NOP */
label_891A:;
    /* $891A: F4 */ nes_instruction_boundary(0x891A, 4); (void)nes_read((0x9B + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_891C:;
    /* $891C: 1D */ nes_instruction_boundary(0x891C, 4); g_cpu.A |= nes_read((0xFBFD + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_891F:;
    /* $891F: 22 */ nes_instruction_boundary(0x891F, 2); /* ILLEGAL $22 — skip 1 */
label_8920:;
    /* $8920: 30 */ nes_instruction_boundary(0x8920, 2); if (g_cpu.N) goto label_8947;
label_8922:;
    /* $8922: 30 */ nes_instruction_boundary(0x8922, 2); if (g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x094E), 16); return; }
label_8924:;
    /* $8924: 30 */ nes_instruction_boundary(0x8924, 2); if (g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0954), 16); return; }
label_8926:;
    /* $8926: 30 */ nes_instruction_boundary(0x8926, 2); if (g_cpu.N) {
    nes_instruction_boundary(0x891C, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_891C;
    }
label_8928:;
    /* $8928: DC */ nes_instruction_boundary(0x8928, 4); (void)nes_read((0x70AC + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_892B:;
    /* $892B: B0 */ nes_instruction_boundary(0x892B, 2); if (g_cpu.C) {
    nes_instruction_boundary(0x8928, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8928;
    }
label_892D:;
    /* $892D: 22 */ nes_instruction_boundary(0x892D, 2); /* ILLEGAL $22 — skip 1 */
label_892E:;
    /* $892E: 30 */ nes_instruction_boundary(0x892E, 2); if (g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x096E), 16); return; }
label_8930:;
    /* $8930: 30 */ nes_instruction_boundary(0x8930, 2); if (g_cpu.N) goto label_896F;
label_8932:;
    /* $8932: 30 */ nes_instruction_boundary(0x8932, 2); if (g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0972), 16); return; }
label_8934:;
    /* $8934: 30 */ nes_instruction_boundary(0x8934, 2); if (g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x092A), 16); return; }
label_8936:;
    /* $8936: D2 */ nes_instruction_boundary(0x8936, 2); /* ILLEGAL $D2 — skip 1 */
label_8937:;
    /* $8937: A0 */ nes_instruction_boundary(0x8937, 2); g_cpu.Y = 0x70; FLAG_NZ(g_cpu.Y);
label_8939:;
    /* $8939: B0 */ nes_instruction_boundary(0x8939, 2); if (g_cpu.C) {
    nes_instruction_boundary(0x8936, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8936;
    }
label_893B:;
    /* $893B: F5 */ nes_instruction_boundary(0x893B, 4); { uint8_t m=nes_read((0x2A + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_893D:;
    /* $893D: F4 */ nes_instruction_boundary(0x893D, 4); (void)nes_read((0xD7 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_893F:;
    /* $893F: 24 */ nes_instruction_boundary(0x893F, 3); { uint8_t m=nes_read(0x10); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_8941:;
    /* $8941: F4 */ nes_instruction_boundary(0x8941, 4); (void)nes_read((0x9B + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8943:;
    /* $8943: 05 */ nes_instruction_boundary(0x8943, 3); g_cpu.A |= nes_read(0x30); FLAG_NZ(g_cpu.A);
label_8945:;
    /* $8945: F4 */ nes_instruction_boundary(0x8945, 4); (void)nes_read((0xD7 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8947:;
    /* $8947: 04 */ nes_instruction_boundary(0x8947, 3); (void)nes_read(0x02); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8949:;
    /* $8949: 20 */ nes_instruction_boundary(0x8949, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x094B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F410(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8949, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_894C:;
    /* $894C: 9B */ nes_instruction_boundary(0x894C, 5); /* ILLEGAL $9B — skip 3 */
label_894F:;
    /* $894F: F4 */ nes_instruction_boundary(0x894F, 4); (void)nes_read((0xD7 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8951:;
    /* $8951: 25 */ nes_instruction_boundary(0x8951, 3); g_cpu.A &= nes_read(0xF4); FLAG_NZ(g_cpu.A);
label_8953:;
    /* $8953: E1 */ nes_instruction_boundary(0x8953, 6); { uint8_t m=nes_read(nes_read16zp((0x84 + g_cpu.X) & 0xFF)); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8955:;
    /* $8955: F5 */ nes_instruction_boundary(0x8955, 4); { uint8_t m=nes_read((0x42 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8957:;
    /* $8957: F4 */ nes_instruction_boundary(0x8957, 4); (void)nes_read((0x64 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8959:;
    /* $8959: 18 */ nes_instruction_boundary(0x8959, 2); g_cpu.C = 0;
label_895A:;
    /* $895A: 04 */ nes_instruction_boundary(0x895A, 3); (void)nes_read(0x02); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_895C:;
    /* $895C: 00 */ nes_instruction_boundary(0x895C, 7); nes_brk_executed(0x895C); return;
label_895D:;
    /* $895D: 90 */ nes_instruction_boundary(0x895D, 2); if (!g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0954), 16); return; }
label_895F:;
    /* $895F: 2A */ nes_instruction_boundary(0x895F, 2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_8960:;
    /* $8960: F4 */ nes_instruction_boundary(0x8960, 4); (void)nes_read((0xD7 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8962:;
    /* $8962: 05 */ nes_instruction_boundary(0x8962, 3); g_cpu.A |= nes_read(0x04); FLAG_NZ(g_cpu.A);
label_8964:;
    /* $8964: F4 */ nes_instruction_boundary(0x8964, 4); (void)nes_read((0xA5 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8966:;
    /* $8966: FB */ nes_instruction_boundary(0x8966, 7); { uint16_t a=(0x02FC + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8969:;
    /* $8969: F5 */ nes_instruction_boundary(0x8969, 4); { uint8_t m=nes_read((0x33 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_896B:;
    /* $896B: 07 */ nes_instruction_boundary(0x896B, 5); { uint16_t a=0x07; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_896D:;
    /* $896D: 10 */ nes_instruction_boundary(0x896D, 2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0972), 16); return; }
label_896F:;
    /* $896F: 03 */ nes_instruction_boundary(0x896F, 8); { uint16_t a=nes_read16zp((0x10 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8971:;
    /* $8971: 1B */ nes_instruction_boundary(0x8971, 7); { uint16_t a=(0xFD1B + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8974:;
    /* $8974: 05 */ nes_instruction_boundary(0x8974, 3); g_cpu.A |= nes_read(0x05); FLAG_NZ(g_cpu.A);
label_8976:;
    /* $8976: 10 */ nes_instruction_boundary(0x8976, 2); if (!g_cpu.N) goto label_8978;
label_8978:;
    /* $8978: 00 */ nes_instruction_boundary(0x8978, 7); nes_brk_executed(0x8978); return;
label_8979:; return;
label_897B:; return;
label_897E:; return;
label_8980:; return;
label_8982:; return;
label_8984:; return;
label_8987:; return;
label_8989:; return;
label_898B:; return;
label_898D:; return;
label_898F:; return;
label_8992:; return;
label_8994:; return;
label_8996:; return;
label_8998:; return;
label_899A:; return;
label_899C:; return;
label_899E:; return;
label_89A0:; return;
label_89A3:; return;
label_89A5:; return;
label_89A8:; return;
label_89AA:; return;
label_89AC:; return;
label_89AD:; return;
label_89AF:; return;
label_89B2:; return;
label_89B4:; return;
label_89B6:; return;
label_89B8:; return;
label_89BA:; return;
label_89BC:; return;
label_89BE:; return;
label_89C0:; return;
label_89C2:; return;
label_89C4:; return;
label_89C7:; return;
label_89C9:; return;
label_89CC:; return;
label_89CE:; return;
label_89D0:; return;
label_89D2:; return;
label_89D3:; return;
label_89D5:; return;
label_89D7:; return;
label_89D8:; return;
label_89DA:; return;
label_89DC:; return;
label_89DE:; return;
label_89E0:; return;
label_89E1:; return;
label_89E2:; return;
label_89E4:; return;
label_89E6:; return;
label_89E9:; return;
label_89EB:; return;
label_89EE:; return;
label_89F1:; return;
label_89F2:; return;
label_89F5:; return;
label_89F7:; return;
label_89FA:; return;
label_89FB:; return;
label_89FE:; return;
label_8A00:; return;
label_8A01:; return;
label_8A03:; return;
label_8A06:; return;
label_8A08:; return;
label_8A0A:; return;
label_8A0D:; return;
label_8A10:; return;
label_8A12:; return;
label_8A14:; return;
label_8A17:; return;
label_8A18:; return;
label_8A19:; return;
label_8A1A:; return;
label_8A1C:; return;
label_8A1E:; return;
label_8A1F:; return;
label_8A21:; return;
label_8A23:; return;
label_8A25:; return;
label_8A27:; return;
label_8A29:; return;
label_8A2B:; return;
label_8A2D:; return;
label_8A2F:; return;
label_8A31:; return;
label_8A32:; return;
label_8A34:; return;
label_8A36:; return;
label_8A37:; return;
label_8A3A:; return;
label_8A3C:; return;
label_8A3F:; return;
label_8A42:; return;
label_8A45:; return;
label_8A48:; return;
label_8A49:; return;
label_8A4B:; return;
label_8A4E:; return;
label_8A50:; return;
label_8A53:; return;
label_8A55:; return;
label_8A57:; return;
label_8A5A:; return;
label_8A5B:; return;
label_8A5D:; return;
label_8A60:; return;
label_8A62:; return;
label_8A65:; return;
label_8A68:; return;
label_8A6B:; return;
label_8A6C:; return;
label_8A6E:; return;
label_8A71:; return;
label_8A73:; return;
label_8A76:; return;
label_8A79:; return;
label_8A7C:; return;
label_8A7D:; return;
label_8A7E:; return;
label_8A81:; return;
label_8A83:; return;
label_8A85:; return;
label_8A87:; return;
label_8A8A:; return;
label_8A8D:; return;
label_8A8F:; return;
label_8A92:; return;
label_8A94:; return;
label_8A97:; return;
label_8A99:; return;
label_8A9C:; return;
label_8A9F:; return;
label_8AA1:; return;
label_8AA4:; return;
label_8AA6:; return;
label_8AA9:; return;
label_8AAB:; return;
label_8AAD:; return;
label_8AAE:; return;
label_8AB0:; return;
label_8AB1:; return;
label_8AB3:; return;
label_8AB6:; return;
label_8AB8:; return;
label_8ABA:; return;
label_8ABC:; return;
label_8ABE:; return;
label_8AC0:; return;
label_8AC3:; return;
label_8AC5:; return;
label_8AC7:; return;
label_8AC9:; return;
label_8ACB:; return;
label_8ACD:; return;
label_8ACF:; return;
label_8AD0:; return;
label_8AD2:; return;
label_8AD3:; return;
label_8AD5:; return;
label_8AD7:; return;
label_8ADA:; return;
label_8ADC:; return;
label_8ADF:; return;
label_8AE2:; return;
label_8AE3:; return;
label_8AE4:; return;
label_8AE6:; return;
label_8AE9:; return;
label_8AEC:; return;
label_8AED:; return;
label_8AF0:; return;
label_8AF3:; return;
label_8AF6:; return;
label_8AF9:; return;
label_8AFC:; return;
label_8AFF:; return;
label_8B02:; return;
label_8B04:; return;
label_8B05:; return;
label_8B07:; return;
label_8B08:; return;
label_8B09:; return;
label_8B0A:; return;
label_8B0B:; return;
label_8B0D:; return;
label_8B0E:; return;
label_8B10:; return;
label_8B12:; return;
label_8B14:; return;
label_8B17:; return;
label_8B1A:; return;
label_8B1D:; return;
label_8B20:; return;
label_8B23:; return;
label_8B26:; return;
label_8B29:; return;
label_8B2C:; return;
label_8B2F:; return;
label_8B32:; return;
label_8B35:; return;
label_8B37:; return;
label_8B3A:; return;
label_8B3D:; return;
label_8B3E:; return;
label_8B3F:; return;
label_8B41:; return;
label_8B42:; return;
label_8B44:; return;
label_8B46:; return;
label_8B48:; return;
label_8B4A:; return;
label_8B4C:; return;
label_8B4E:; return;
label_8B50:; return;
label_8B52:; return;
label_8B54:; return;
label_8B56:; return;
label_8B59:; return;
label_8B5A:; return;
label_8B5C:; return;
label_8B5E:; return;
label_8B61:; return;
label_8B63:; return;
label_8B65:; return;
label_8B67:; return;
label_8B69:; return;
label_8B6C:; return;
label_8B6E:; return;
label_8B6F:; return;
label_8B71:; return;
label_8B73:; return;
label_8B75:; return;
label_8B77:; return;
label_8B79:; return;
label_8B7B:; return;
label_8B7E:; return;
label_8B81:; return;
label_8B83:; return;
label_8B86:; return;
label_8B89:; return;
label_8B8C:; return;
label_8B8F:; return;
label_8B92:; return;
label_8B93:; return;
label_8B96:; return;
label_8B99:; return;
label_8B9C:; return;
label_8B9D:; return;
label_8BA0:; return;
label_8BA3:; return;
label_8BA6:; return;
label_8BA9:; return;
label_8BAC:; return;
label_8BAD:; return;
label_8BB0:; return;
label_8BB3:; return;
label_8BB5:; return;
label_8BB6:; return;
label_8BB8:; return;
label_8BBB:; return;
label_8BBD:; return;
label_8BC0:; return;
label_8BC3:; return;
label_8BC5:; return;
label_8BC8:; return;
label_8BCB:; return;
label_8BCD:; return;
label_8BCF:; return;
label_8BD2:; return;
label_8BD4:; return;
label_8BD7:; return;
label_8BD9:; return;
label_8BDB:; return;
label_8BDC:; return;
label_8BDE:; return;
label_8BE1:; return;
label_8BE4:; return;
label_8BE5:; return;
label_8BE7:; return;
label_8BE8:; return;
label_8BE9:; return;
label_8BEA:; return;
label_8BEB:; return;
label_8BEC:; return;
label_8BED:; return;
label_8BEE:; return;
label_8BF0:; return;
label_8BF1:; return;
label_8BF4:; return;
label_8BF7:; return;
label_8BFA:; return;
label_8BFD:; return;
label_8C00:; return;
label_8C01:; return;
label_8C04:; return;
label_8C05:; return;
label_8C07:; return;
label_8C08:; return;
label_8C09:; return;
label_8C0C:; return;
label_8C0E:; return;
label_8C11:; return;
label_8C14:; return;
label_8C16:; return;
label_8C18:; return;
label_8C1A:; return;
label_8C1C:; return;
label_8C1E:; return;
label_8C21:; return;
label_8C22:; return;
label_8C23:; return;
label_8C25:; return;
label_8C26:; return;
label_8C28:; return;
label_8C2A:; return;
label_8C2C:; return;
label_8C2E:; return;
label_8C30:; return;
label_8C33:; return;
label_8C35:; return;
label_8C37:; return;
label_8C39:; return;
label_8C3B:; return;
label_8C3D:; return;
label_8C40:; return;
label_8C41:; return;
label_8C42:; return;
label_8C45:; return;
label_8C47:; return;
label_8C4A:; return;
label_8C4D:; return;
label_8C4F:; return;
label_8C52:; return;
label_8C55:; return;
label_8C57:; return;
label_8C5A:; return;
label_8C5D:; return;
label_8C60:; return;
label_8C63:; return;
label_8C64:; return;
label_8C65:; return;
label_8C67:; return;
label_8C69:; return;
label_8C6B:; return;
label_8C6D:; return;
label_8C6F:; return;
label_8C71:; return;
label_8C73:; return;
label_8C75:; return;
label_8C77:; return;
label_8C79:; return;
label_8C7C:; return;
label_8C7E:; return;
label_8C80:; return;
label_8C82:; return;
label_8C84:; return;
label_8C87:; return;
label_8C88:; return;
label_8C8B:; return;
label_8C8D:; return;
label_8C8F:; return;
label_8C90:; return;
label_8C92:; return;
label_8C94:; return;
label_8C96:; return;
label_8C97:; return;
label_8C9A:; return;
label_8C9C:; return;
label_8C9E:; return;
label_8CA0:; return;
label_8CA2:; return;
label_8CA5:; return;
label_8CA7:; return;
label_8CA8:; return;
label_8CAB:; return;
label_8CAD:; return;
label_8CAF:; return;
label_8CB0:; return;
label_8CB2:; return;
label_8CB4:; return;
label_8CB7:; return;
label_8CB9:; return;
label_8CBC:; return;
label_8CBD:; return;
label_8CC0:; return;
label_8CC2:; return;
label_8CC4:; return;
label_8CC7:; return;
label_8CCA:; return;
label_8CCD:; return;
label_8CCE:; return;
label_8CD0:; return;
label_8CD3:; return;
label_8CD5:; return;
label_8CD7:; return;
label_8CD9:; return;
label_8CDC:; return;
label_8CDF:; return;
label_8CE0:; return;
label_8CE1:; return;
label_8CE3:; return;
label_8CE5:; return;
label_8CE7:; return;
label_8CE9:; return;
label_8CEC:; return;
label_8CEE:; return;
label_8CEF:; return;
label_8CF2:; return;
label_8CF4:; return;
label_8CF6:; return;
label_8CF9:; return;
label_8CFA:; return;
label_8CFC:; return;
label_8CFE:; return;
label_8D00:; return;
label_8D02:; return;
label_8D04:; return;
label_8D06:; return;
label_8D08:; return;
label_8D09:; return;
label_8D0B:; return;
label_8D0D:; return;
label_8D0E:; return;
label_8D10:; return;
label_8D11:; return;
label_8D13:; return;
label_8D16:; return;
label_8D18:; return;
label_8D19:; return;
label_8D1B:; return;
label_8D1C:; return;
label_8D1E:; return;
label_8D20:; return;
label_8D22:; return;
label_8D24:; return;
label_8D26:; return;
label_8D28:; return;
label_8D2B:; return;
label_8D2D:; return;
label_8D2F:; return;
label_8D31:; return;
label_8D34:; return;
label_8D37:; return;
label_8D39:; return;
label_8D3B:; return;
label_8D3D:; return;
label_8D3E:; return;
label_8D41:; return;
label_8D43:; return;
label_8D45:; return;
label_8D47:; return;
label_8D49:; return;
label_8D4C:; return;
label_8D4E:; return;
label_8D50:; return;
label_8D53:; return;
label_8D54:; return;
label_8D56:; return;
label_8D58:; return;
label_8D59:; return;
label_8D5B:; return;
label_8D5D:; return;
label_8D5F:; return;
label_8D61:; return;
label_8D64:; return;
label_8D67:; return;
label_8D69:; return;
label_8D6B:; return;
label_8D6D:; return;
label_8D6F:; return;
label_8D72:; return;
label_8D74:; return;
label_8D76:; return;
label_8D77:; return;
label_8D79:; return;
label_8D7B:; return;
label_8D7D:; return;
label_8D7F:; return;
label_8D80:; return;
label_8D82:; return;
label_8D84:; return;
label_8D86:; return;
label_8D88:; return;
label_8D8A:; return;
label_8D8C:; return;
label_8D8F:; return;
label_8D91:; return;
label_8D93:; return;
label_8D95:; return;
label_8D98:; return;
label_8D99:; return;
label_8D9B:; return;
label_8D9E:; return;
label_8DA1:; return;
label_8DA4:; return;
label_8DA6:; return;
label_8DA8:; return;
label_8DA9:; return;
label_8DAC:; return;
label_8DAE:; return;
label_8DB0:; return;
label_8DB1:; return;
label_8DB4:; return;
label_8DB7:; return;
label_8DBA:; return;
label_8DBD:; return;
label_8DBE:; return;
label_8DC1:; return;
label_8DC4:; return;
label_8DC7:; return;
label_8DCA:; return;
label_8DCD:; return;
label_8DD0:; return;
label_8DD1:; return;
label_8DD2:; return;
label_8DD4:; return;
label_8DD6:; return;
label_8DD8:; return;
label_8DDA:; return;
label_8DDD:; return;
label_8DDF:; return;
label_8DE1:; return;
label_8DE3:; return;
label_8DE5:; return;
label_8DE8:; return;
label_8DE9:; return;
label_8DEB:; return;
label_8DEE:; return;
label_8DF0:; return;
label_8DF2:; return;
label_8E20:; return;
label_8E22:; return;
label_8E24:; return;
label_8E26:; return;
label_8E29:; return;
label_8E2B:; return;
label_8E2D:; return;
label_8E30:; return;
label_8E33:; return;
label_8E36:; return;
label_8E39:; return;
label_8E3B:; return;
label_8E3E:; return;
label_8E40:; return;
label_8E41:; return;
label_8E43:; return;
label_8E46:; return;
label_8E48:; return;
label_8E4A:; return;
label_8E4B:; return;
label_8E4E:; return;
label_8E51:; return;
label_8E53:; return;
label_8E56:; return;
label_8E59:; return;
label_8E5C:; return;
label_8E5E:; return;
label_8E5F:; return;
label_8E61:; return;
label_8E63:; return;
label_8E65:; return;
label_8E66:; return;
label_8E69:; return;
label_8E6C:; return;
label_8E6E:; return;
label_8E71:; return;
label_8E74:; return;
label_8E76:; return;
label_8E78:; return;
label_8E7A:; return;
label_8E7D:; return;
label_8E7E:; return;
label_8E80:; return;
label_8E82:; return;
label_8E85:; return;
label_8E87:; return;
label_8E8A:; return;
label_8E8D:; return;
label_8E8F:; return;
label_8E90:; return;
label_8E93:; return;
label_8E96:; return;
label_8E99:; return;
label_8E9B:; return;
label_8E9E:; return;
label_8EA0:; return;
label_8EA2:; return;
label_8EA4:; return;
label_8EA6:; return;
label_8EA8:; return;
label_8EAB:; return;
label_8EAC:; return;
label_8EAD:; return;
label_8EAF:; return;
label_8EB1:; return;
label_8EB3:; return;
label_8EB4:; return;
label_8EB6:; return;
label_8EB7:; return;
label_8EB8:; return;
label_8EBA:; return;
label_8EBC:; return;
label_8EBD:; return;
label_8EBF:; return;
label_8EC1:; return;
label_8EC3:; return;
label_8EC6:; return;
label_8EC9:; return;
label_8ECB:; return;
label_8ECC:; return;
label_8ECF:; return;
label_8ED2:; return;
label_8ED5:; return;
label_8ED7:; return;
label_8EDA:; return;
label_8EDC:; return;
label_8EDF:; return;
label_8EE1:; return;
label_8EE3:; return;
label_8EE5:; return;
label_8EE8:; return;
label_8EEA:; return;
label_8EED:; return;
label_8EF0:; return;
label_8EF3:; return;
label_8EF6:; return;
label_8EF8:; return;
label_8EFA:; return;
label_8EFD:; return;
label_8EFF:; return;
label_8F01:; return;
label_8F04:; return;
label_8F07:; return;
label_8F09:; return;
label_8F0B:; return;
label_8F0C:; return;
label_8F0F:; return;
label_8F12:; return;
label_8F15:; return;
label_8F17:; return;
label_8F19:; return;
label_8F1B:; return;
label_8F1C:; return;
label_8F1E:; return;
label_8F21:; return;
label_8F24:; return;
label_8F27:; return;
label_8F2A:; return;
label_8F2C:; return;
label_8F2E:; return;
label_8F31:; return;
label_8F33:; return;
label_8F35:; return;
label_8F36:; return;
label_8F38:; return;
label_8F3A:; return;
label_8F3D:; return;
label_8F3F:; return;
label_8F41:; return;
label_8F44:; return;
label_8F46:; return;
label_8F48:; return;
label_8F4A:; return;
label_8F4C:; return;
label_8F4D:; return;
label_8F4F:; return;
label_8F51:; return;
label_8F53:; return;
label_8F56:; return;
label_8F59:; return;
label_8F5B:; return;
label_8F5D:; return;
label_8F5F:; return;
label_8F61:; return;
label_8F63:; return;
label_8F65:; return;
label_8F68:; return;
label_8F6B:; return;
label_8F6D:; return;
label_8F70:; return;
label_8F73:; return;
label_8F75:; return;
label_8F78:; return;
label_8F7A:; return;
label_8F7C:; return;
label_8F7E:; return;
label_8F81:; return;
label_8F84:; return;
label_8F85:; return;
label_8F87:; return;
label_8F88:; return;
label_8F8A:; return;
label_8F8D:; return;
label_8F8F:; return;
label_8F92:; return;
label_8F95:; return;
label_8F98:; return;
label_8F9A:; return;
label_8F9D:; return;
label_8F9E:; return;
label_8FA0:; return;
label_8FA2:; return;
label_8FA5:; return;
label_8FA8:; return;
label_8FA9:; return;
label_8FAB:; return;
label_8FAE:; return;
label_8FB0:; return;
label_8FB3:; return;
label_8FB6:; return;
label_8FB9:; return;
label_8FBB:; return;
label_8FBE:; return;
label_8FC0:; return;
label_8FC3:; return;
label_8FC5:; return;
label_8FC8:; return;
label_8FCB:; return;
label_8FCE:; return;
label_8FD0:; return;
label_8FD3:; return;
label_8FD6:; return;
label_8FD8:; return;
label_8FDB:; return;
label_8FDD:; return;
label_8FE0:; return;
label_8FE2:; return;
label_8FE5:; return;
label_8FE8:; return;
label_8FEB:; return;
label_8FED:; return;
label_8FF0:; return;
label_8FF3:; return;
label_8FF5:; return;
label_8FF8:; return;
label_8FFB:; return;
label_8FFE:; return;
label_9000:; return;
label_9003:; return;
label_9006:; return;
label_9008:; return;
label_900B:; return;
label_900D:; return;
label_9010:; return;
label_9012:; return;
label_9015:; return;
label_9017:; return;
label_9019:; return;
label_901C:; return;
label_901F:; return;
label_9022:; return;
label_9025:; return;
label_9028:; return;
label_902A:; return;
label_902C:; return;
label_902E:; return;
label_9030:; return;
label_9033:; return;
label_9036:; return;
label_9039:; return;
label_903A:; return;
label_903B:; return;
label_903E:; return;
label_9040:; return;
label_9041:; return;
label_9044:; return;
label_9045:; return;
label_9048:; return;
label_904A:; return;
label_904C:; return;
label_904D:; return;
label_904F:; return;
label_9050:; return;
label_9052:; return;
label_9055:; return;
label_9058:; return;
label_9059:; return;
label_905B:; return;
label_905D:; return;
label_905E:; return;
label_9061:; return;
label_9062:; return;
label_9064:; return;
label_9067:; return;
label_9068:; return;
label_906A:; return;
label_906D:; return;
label_906F:; return;
label_9072:; return;
label_9074:; return;
label_9077:; return;
label_9078:; return;
label_907A:; return;
label_907D:; return;
label_9080:; return;
label_9082:; return;
label_9085:; return;
label_9087:; return;
label_908A:; return;
label_908C:; return;
label_908E:; return;
label_9090:; return;
label_9091:; return;
label_9093:; return;
label_9095:; return;
label_9098:; return;
label_909B:; return;
label_909D:; return;
label_909E:; return;
label_90A1:; return;
label_90A2:; return;
label_90A3:; return;
label_90A6:; return;
label_90A8:; return;
label_90AA:; return;
label_90AD:; return;
label_90AF:; return;
label_90B1:; return;
label_90B3:; return;
label_90B6:; return;
label_90B7:; return;
label_90B9:; return;
label_90BC:; return;
label_90BE:; return;
label_90C0:; return;
label_90C2:; return;
label_90C4:; return;
label_90C6:; return;
label_90C9:; return;
label_90CB:; return;
label_90CC:; return;
label_90CF:; return;
label_90D1:; return;
label_90D4:; return;
label_90D6:; return;
label_90D8:; return;
label_90DB:; return;
label_90DD:; return;
label_90DF:; return;
label_90E0:; return;
label_90E3:; return;
label_90E6:; return;
label_90E9:; return;
label_90EA:; return;
label_90ED:; return;
label_90F0:; return;
label_90F2:; return;
label_90F5:; return;
label_90F8:; return;
label_90FB:; return;
label_90FD:; return;
label_9100:; return;
label_9101:; return;
label_9103:; return;
label_9105:; return;
label_9107:; return;
label_9108:; return;
label_9109:; return;
label_910B:; return;
label_910C:; return;
label_910E:; return;
label_9110:; return;
label_9112:; return;
label_9114:; return;
label_9117:; return;
label_9119:; return;
label_911C:; return;
label_911E:; return;
label_9121:; return;
label_9124:; return;
label_9126:; return;
label_9129:; return;
label_912A:; return;
label_912D:; return;
label_912F:; return;
label_9132:; return;
label_9133:; return;
label_9135:; return;
label_9136:; return;
label_9138:; return;
label_913A:; return;
label_913C:; return;
label_913E:; return;
label_9140:; return;
label_9143:; return;
label_9144:; return;
label_9145:; return;
label_9148:; return;
label_914A:; return;
label_914C:; return;
label_914F:; return;
label_9150:; return;
label_9151:; return;
label_9154:; return;
label_9156:; return;
label_9158:; return;
label_915A:; return;
label_915C:; return;
label_915E:; return;
label_9161:; return;
label_9162:; return;
label_9164:; return;
label_9166:; return;
label_9168:; return;
label_916A:; return;
label_916C:; return;
label_916E:; return;
label_9170:; return;
label_9171:; return;
label_9173:; return;
label_9176:; return;
label_9178:; return;
label_917B:; return;
label_917C:; return;
label_917F:; return;
label_9182:; return;
label_9184:; return;
label_9186:; return;
label_9188:; return;
label_918A:; return;
label_918C:; return;
label_918E:; return;
label_9190:; return;
label_9192:; return;
label_9194:; return;
label_9196:; return;
label_9198:; return;
label_919A:; return;
label_919C:; return;
label_919E:; return;
label_91A0:; return;
label_91A2:; return;
label_91A4:; return;
label_91A6:; return;
label_91A9:; return;
label_91AB:; return;
label_91AE:; return;
label_91B0:; return;
label_91B2:; return;
label_91B4:; return;
label_91B6:; return;
label_91B7:; return;
label_91B9:; return;
label_91BA:; return;
label_91BC:; return;
label_91BE:; return;
label_91BF:; return;
label_91C1:; return;
label_91C2:; return;
label_91C5:; return;
label_91C8:; return;
label_91C9:; return;
label_91CB:; return;
label_91CE:; return;
label_91D1:; return;
label_91D4:; return;
label_91D7:; return;
label_91D9:; return;
label_91DB:; return;
label_91DD:; return;
label_91DF:; return;
label_91E0:; return;
label_91E2:; return;
label_91E3:; return;
label_91E5:; return;
label_91E7:; return;
label_91EA:; return;
label_91EC:; return;
label_91EE:; return;
label_91F0:; return;
label_91F2:; return;
label_91F4:; return;
label_91F7:; return;
label_91F9:; return;
label_91FB:; return;
label_91FD:; return;
label_91FF:; return;
label_9201:; return;
label_9203:; return;
label_9205:; return;
label_9207:; return;
label_9208:; return;
label_920A:; return;
label_920C:; return;
label_920E:; return;
label_9210:; return;
label_9212:; return;
label_9214:; return;
label_9216:; return;
label_9218:; return;
label_9219:; return;
label_921B:; return;
label_921E:; return;
label_921F:; return;
label_9220:; return;
label_9222:; return;
label_9224:; return;
label_9226:; return;
label_9229:; return;
label_922B:; return;
label_922D:; return;
label_922E:; return;
label_9230:; return;
label_9233:; return;
label_9234:; return;
label_9236:; return;
label_9238:; return;
label_923A:; return;
label_923C:; return;
label_923E:; return;
label_9241:; return;
label_9242:; return;
label_9245:; return;
label_9248:; return;
label_924B:; return;
label_924D:; return;
label_924F:; return;
label_9251:; return;
label_9253:; return;
label_9255:; return;
label_9257:; return;
label_9259:; return;
label_925C:; return;
label_925E:; return;
label_9260:; return;
label_9261:; return;
label_9263:; return;
label_9266:; return;
label_9269:; return;
label_926B:; return;
label_926D:; return;
label_9270:; return;
label_9273:; return;
label_9275:; return;
label_9277:; return;
label_927A:; return;
label_927B:; return;
label_927D:; return;
label_9280:; return;
label_9282:; return;
label_9284:; return;
label_9286:; return;
label_9287:; return;
label_9289:; return;
label_928A:; return;
label_928C:; return;
label_928E:; return;
label_9290:; return;
label_9292:; return;
label_9294:; return;
label_9297:; return;
label_9299:; return;
label_929B:; return;
label_929D:; return;
label_92A0:; return;
label_92A3:; return;
label_92A5:; return;
label_92A7:; return;
label_92A9:; return;
label_92AB:; return;
label_92AE:; return;
label_92B1:; return;
label_92B3:; return;
label_92B5:; return;
label_92B7:; return;
label_92B9:; return;
label_92BB:; return;
label_92BC:; return;
label_92BE:; return;
label_92C0:; return;
label_92C3:; return;
label_92C6:; return;
label_92C7:; return;
label_92C9:; return;
label_92CB:; return;
label_92CE:; return;
label_92D0:; return;
label_92D3:; return;
label_92D5:; return;
label_92D7:; return;
label_92D9:; return;
label_92DB:; return;
label_92DC:; return;
label_92DD:; return;
label_92DE:; return;
label_92E0:; return;
label_92E1:; return;
label_92E4:; return;
label_92E6:; return;
label_92E9:; return;
label_92EA:; return;
label_92ED:; return;
label_92F0:; return;
label_92F3:; return;
label_92F5:; return;
label_92F8:; return;
label_92FA:; return;
label_92FC:; return;
label_92FE:; return;
label_9300:; return;
label_9303:; return;
label_9306:; return;
label_9308:; return;
label_930A:; return;
label_930B:; return;
label_930D:; return;
label_930F:; return;
label_9311:; return;
label_9312:; return;
label_9315:; return;
label_9318:; return;
label_931A:; return;
label_931C:; return;
label_931E:; return;
label_9320:; return;
label_9323:; return;
label_9324:; return;
label_9327:; return;
label_9328:; return;
label_932A:; return;
label_932C:; return;
label_932E:; return;
label_9330:; return;
label_9333:; return;
label_9336:; return;
label_9338:; return;
label_9339:; return;
label_933C:; return;
label_933D:; return;
label_9340:; return;
label_9342:; return;
label_9345:; return;
label_9347:; return;
label_934A:; return;
label_934D:; return;
label_934F:; return;
label_9350:; return;
label_9353:; return;
label_9355:; return;
label_9357:; return;
label_935A:; return;
label_935C:; return;
label_935F:; return;
label_9360:; return;
label_9363:; return;
label_9365:; return;
label_9368:; return;
label_936A:; return;
label_936B:; return;
label_936D:; return;
label_936E:; return;
label_9370:; return;
label_9372:; return;
label_9374:; return;
label_9376:; return;
label_9377:; return;
label_9379:; return;
label_937B:; return;
label_937C:; return;
label_937E:; return;
label_937F:; return;
label_9382:; return;
label_9383:; return;
label_9384:; return;
label_9386:; return;
label_9388:; return;
label_938A:; return;
label_938C:; return;
label_938F:; return;
label_9392:; return;
label_9394:; return;
label_9396:; return;
label_9399:; return;
label_939B:; return;
label_939D:; return;
label_93A0:; return;
label_93A2:; return;
label_93A5:; return;
label_93A7:; return;
label_93AA:; return;
label_93AC:; return;
label_93AD:; return;
label_93AF:; return;
label_93B1:; return;
label_93B3:; return;
label_93B6:; return;
label_93B9:; return;
label_93BC:; return;
label_93BF:; return;
label_93C2:; return;
label_93C4:; return;
label_93C6:; return;
label_93C8:; return;
label_93CB:; return;
label_93CE:; return;
label_93D0:; return;
label_93D2:; return;
label_93D3:; return;
label_93D6:; return;
label_93D8:; return;
label_93DA:; return;
label_93DD:; return;
label_93E0:; return;
label_93E2:; return;
label_93E4:; return;
label_93E7:; return;
label_93EA:; return;
label_93EB:; return;
label_93ED:; return;
label_93EF:; return;
label_93F0:; return;
label_93F1:; return;
label_93F3:; return;
label_93F5:; return;
label_93F7:; return;
label_93F9:; return;
label_93FB:; return;
label_93FC:; return;
label_93FE:; return;
label_93FF:; return;
label_9401:; return;
label_9404:; return;
label_9406:; return;
label_9408:; return;
label_940B:; return;
label_940D:; return;
label_940F:; return;
label_9411:; return;
label_9413:; return;
label_9416:; return;
label_9418:; return;
label_941A:; return;
label_941B:; return;
label_941D:; return;
label_941F:; return;
label_9420:; return;
label_9422:; return;
label_9424:; return;
label_9426:; return;
label_9428:; return;
label_9429:; return;
label_942B:; return;
label_942E:; return;
label_9430:; return;
label_9432:; return;
label_9435:; return;
label_9436:; return;
label_9438:; return;
label_943A:; return;
label_943D:; return;
label_943E:; return;
label_943F:; return;
label_9441:; return;
label_9444:; return;
label_9446:; return;
label_9448:; return;
label_944A:; return;
label_944C:; return;
label_944E:; return;
label_9451:; return;
label_9453:; return;
label_9455:; return;
label_9457:; return;
label_9459:; return;
label_945B:; return;
label_945C:; return;
label_945E:; return;
label_9460:; return;
label_9462:; return;
label_9463:; return;
label_9465:; return;
label_9467:; return;
label_9469:; return;
label_946C:; return;
label_946E:; return;
label_9470:; return;
label_9472:; return;
label_9474:; return;
label_9475:; return;
label_9477:; return;
label_9479:; return;
label_947B:; return;
label_947D:; return;
label_947E:; return;
label_9480:; return;
label_9482:; return;
label_9484:; return;
label_9486:; return;
label_9488:; return;
label_948A:; return;
label_948C:; return;
label_948D:; return;
label_948F:; return;
label_9491:; return;
label_9493:; return;
label_9495:; return;
label_9497:; return;
label_9499:; return;
label_949B:; return;
label_949D:; return;
label_94A0:; return;
label_94A2:; return;
label_94A4:; return;
label_94A6:; return;
label_94A8:; return;
label_94AA:; return;
label_94AC:; return;
label_94AF:; return;
label_94B0:; return;
label_94B2:; return;
label_94B4:; return;
label_94B6:; return;
label_94B9:; return;
label_94BB:; return;
label_94BD:; return;
label_94BF:; return;
label_94C0:; return;
label_94C2:; return;
label_94C4:; return;
label_94C6:; return;
label_94C8:; return;
label_94CA:; return;
label_94CD:; return;
label_94CE:; return;
label_94D0:; return;
label_94D2:; return;
label_94D4:; return;
label_94D6:; return;
label_94D9:; return;
label_94DC:; return;
label_94DE:; return;
label_94E1:; return;
label_94E4:; return;
label_94E5:; return;
label_94E7:; return;
label_94E9:; return;
label_94EC:; return;
label_94EF:; return;
label_94F1:; return;
label_94F4:; return;
label_94F6:; return;
label_94F7:; return;
label_94F9:; return;
label_94FB:; return;
label_94FD:; return;
label_9500:; return;
label_9503:; return;
label_9506:; return;
label_9507:; return;
label_9509:; return;
label_950B:; return;
label_950D:; return;
label_9510:; return;
label_9513:; return;
label_9516:; return;
label_9517:; return;
label_9519:; return;
label_951C:; return;
label_951E:; return;
label_9521:; return;
label_9524:; return;
label_9526:; return;
label_9529:; return;
label_952A:; return;
label_952C:; return;
label_952F:; return;
label_9532:; return;
label_9535:; return;
label_9537:; return;
label_953A:; return;
label_953C:; return;
label_953D:; return;
label_953F:; return;
label_9542:; return;
label_9543:; return;
label_9546:; return;
label_9549:; return;
label_954B:; return;
label_954D:; return;
label_954F:; return;
label_9551:; return;
label_9554:; return;
label_9556:; return;
label_9558:; return;
label_955A:; return;
label_955C:; return;
label_955E:; return;
label_9560:; return;
label_9563:; return;
label_9565:; return;
label_9567:; return;
label_9568:; return;
label_956A:; return;
label_956C:; return;
label_956D:; return;
label_956F:; return;
label_9571:; return;
label_9574:; return;
label_9576:; return;
label_9579:; return;
label_957B:; return;
label_957D:; return;
label_957F:; return;
label_9581:; return;
label_9583:; return;
label_9584:; return;
label_9587:; return;
label_9589:; return;
label_958B:; return;
label_958D:; return;
label_958F:; return;
label_9591:; return;
label_9593:; return;
label_9595:; return;
label_9597:; return;
label_959A:; return;
label_959C:; return;
label_959F:; return;
label_95A1:; return;
label_95A3:; return;
label_95A5:; return;
label_95A6:; return;
label_95A8:; return;
label_95AA:; return;
label_95AC:; return;
label_95AE:; return;
label_95B1:; return;
label_95B3:; return;
label_95B5:; return;
label_95B7:; return;
label_95B9:; return;
label_95BB:; return;
label_95BD:; return;
label_95BF:; return;
label_95C1:; return;
label_95C4:; return;
label_95C6:; return;
label_95C9:; return;
label_95CC:; return;
label_95CF:; return;
label_95D1:; return;
label_95D3:; return;
label_95D5:; return;
label_95D8:; return;
label_95DB:; return;
label_95DD:; return;
label_95DE:; return;
label_95DF:; return;
label_95E1:; return;
label_95E2:; return;
label_95E4:; return;
label_95E6:; return;
label_95E8:; return;
label_95EB:; return;
label_95EE:; return;
label_95F1:; return;
label_95F3:; return;
label_95F4:; return;
label_95F7:; return;
label_95FA:; return;
label_95FB:; return;
label_95FD:; return;
label_9600:; return;
label_9602:; return;
label_9604:; return;
label_9606:; return;
label_9608:; return;
label_9609:; return;
label_960C:; return;
label_960E:; return;
label_9610:; return;
label_9612:; return;
label_9615:; return;
label_9618:; return;
label_961B:; return;
label_961E:; return;
label_9621:; return;
label_9623:; return;
label_9625:; return;
label_9627:; return;
label_9629:; return;
label_962B:; return;
label_962D:; return;
label_9630:; return;
label_9633:; return;
label_9636:; return;
label_9638:; return;
label_963A:; return;
label_963C:; return;
label_963F:; return;
label_9641:; return;
label_9643:; return;
label_9644:; return;
label_9647:; return;
label_9649:; return;
label_964B:; return;
label_964E:; return;
label_9650:; return;
label_9652:; return;
label_9654:; return;
label_9657:; return;
label_9659:; return;
label_965B:; return;
label_965D:; return;
label_965F:; return;
label_9662:; return;
label_9664:; return;
label_9667:; return;
label_966A:; return;
label_966D:; return;
label_966F:; return;
label_9671:; return;
label_9673:; return;
label_9676:; return;
label_9678:; return;
label_967A:; return;
label_967C:; return;
label_967D:; return;
label_9680:; return;
label_9681:; return;
label_9683:; return;
label_9685:; return;
label_9688:; return;
label_968A:; return;
label_968D:; return;
label_9690:; return;
label_9692:; return;
label_9694:; return;
label_9697:; return;
label_969A:; return;
label_969B:; return;
label_969D:; return;
label_969F:; return;
label_96A0:; return;
label_96A1:; return;
label_96A3:; return;
label_96A4:; return;
label_96A6:; return;
label_96A9:; return;
label_96AB:; return;
label_96AD:; return;
label_96B0:; return;
label_96B2:; return;
label_96B5:; return;
label_96B7:; return;
label_96BA:; return;
label_96BC:; return;
label_96BF:; return;
label_96C2:; return;
label_96C4:; return;
label_96C7:; return;
label_96C9:; return;
label_96CB:; return;
label_96CE:; return;
label_96D0:; return;
label_96D2:; return;
label_96D4:; return;
label_96D7:; return;
label_96DA:; return;
label_96DD:; return;
label_96DF:; return;
label_96E2:; return;
label_96E4:; return;
label_96E6:; return;
label_96E9:; return;
label_96EB:; return;
label_96EC:; return;
label_96EE:; return;
label_96EF:; return;
label_96F1:; return;
label_96F2:; return;
label_96F4:; return;
label_96F5:; return;
label_96F7:; return;
label_96F8:; return;
label_96FA:; return;
label_96FB:; return;
label_96FD:; return;
label_9700:; return;
label_9702:; return;
label_9704:; return;
label_9706:; return;
label_9708:; return;
label_970A:; return;
label_970C:; return;
label_970F:; return;
label_9711:; return;
label_9714:; return;
label_9716:; return;
label_9718:; return;
label_971A:; return;
label_971C:; return;
label_971E:; return;
label_9720:; return;
label_9723:; return;
label_9724:; return;
label_9726:; return;
label_9729:; return;
label_972B:; return;
label_972E:; return;
label_9730:; return;
label_9733:; return;
label_9735:; return;
label_9736:; return;
label_9739:; return;
label_973C:; return;
label_973F:; return;
label_9742:; return;
label_9744:; return;
label_9746:; return;
label_9749:; return;
label_974B:; return;
label_974E:; return;
label_9750:; return;
label_9753:; return;
label_9754:; return;
label_9757:; return;
label_9759:; return;
label_975C:; return;
label_975E:; return;
label_9761:; return;
label_9764:; return;
label_9765:; return;
label_9767:; return;
label_9769:; return;
label_976C:; return;
label_976E:; return;
label_9771:; return;
label_9773:; return;
label_9776:; return;
label_9778:; return;
label_977A:; return;
label_977C:; return;
label_977E:; return;
label_9781:; return;
label_9782:; return;
label_9784:; return;
label_9786:; return;
label_9788:; return;
label_978B:; return;
label_978D:; return;
label_978F:; return;
label_9791:; return;
label_9793:; return;
label_9796:; return;
label_9797:; return;
label_9799:; return;
label_979C:; return;
label_979E:; return;
label_97A0:; return;
label_97A3:; return;
label_97A5:; return;
label_97A8:; return;
label_97AA:; return;
label_97AD:; return;
label_97AF:; return;
label_97B1:; return;
label_97B4:; return;
label_97B7:; return;
label_97B8:; return;
label_97BA:; return;
label_97BC:; return;
label_97BF:; return;
label_97C1:; return;
label_97C3:; return;
label_97C5:; return;
label_97C8:; return;
label_97CA:; return;
label_97CB:; return;
label_97CC:; return;
label_97CE:; return;
label_97D1:; return;
label_97D3:; return;
label_97D5:; return;
label_97D8:; return;
label_97DB:; return;
label_97DC:; return;
label_97DD:; return;
label_97DE:; return;
label_97DF:; return;
label_97E0:; return;
label_97E3:; return;
label_97E5:; return;
label_97E8:; return;
label_97EA:; return;
label_97EB:; return;
label_97EC:; return;
label_97EE:; return;
label_97EF:; return;
label_97F2:; return;
label_97F5:; return;
label_97F7:; return;
label_97F9:; return;
label_97FB:; return;
label_97FD:; return;
label_97FE:; return;
label_9800:; return;
label_9802:; return;
label_9804:; return;
label_9807:; return;
label_9808:; return;
label_980A:; return;
label_980C:; return;
label_980E:; return;
label_9810:; return;
label_9812:; return;
label_9814:; return;
label_9816:; return;
label_9818:; return;
label_981A:; return;
label_981D:; return;
label_981F:; return;
label_9822:; return;
label_9825:; return;
label_9828:; return;
label_982A:; return;
label_982C:; return;
label_982F:; return;
label_9831:; return;
label_9833:; return;
label_9836:; return;
label_9838:; return;
label_983A:; return;
label_983D:; return;
label_9840:; return;
label_9842:; return;
label_9845:; return;
label_9846:; return;
label_9847:; return;
label_9849:; return;
label_984B:; return;
label_984D:; return;
label_984F:; return;
label_9850:; return;
label_9853:; return;
label_9855:; return;
label_9856:; return;
label_9859:; return;
label_985C:; return;
label_985D:; return;
label_985F:; return;
label_9861:; return;
label_9863:; return;
label_9866:; return;
label_9867:; return;
label_986A:; return;
label_986D:; return;
label_986E:; return;
label_9871:; return;
label_9874:; return;
label_9876:; return;
label_9879:; return;
label_987B:; return;
label_987D:; return;
label_987E:; return;
label_987F:; return;
label_9881:; return;
label_9883:; return;
label_9885:; return;
label_9887:; return;
label_9889:; return;
label_988B:; return;
label_988C:; return;
label_988D:; return;
label_988F:; return;
label_9891:; return;
label_9893:; return;
label_9896:; return;
label_9897:; return;
label_9899:; return;
label_989B:; return;
label_989D:; return;
label_989F:; return;
label_98A1:; return;
label_98A3:; return;
label_98A4:; return;
label_98A6:; return;
label_98A8:; return;
label_98AA:; return;
label_98AB:; return;
label_98AC:; return;
label_98AE:; return;
label_98B0:; return;
label_98B2:; return;
label_98B4:; return;
label_98B5:; return;
label_98B6:; return;
label_98B7:; return;
label_98B8:; return;
label_98BA:; return;
label_98BD:; return;
label_98C0:; return;
label_98C3:; return;
label_98C4:; return;
label_98C5:; return;
label_98C7:; return;
label_98CA:; return;
label_98CC:; return;
label_98CE:; return;
label_98D1:; return;
label_98D4:; return;
label_98D6:; return;
label_98D8:; return;
label_98DA:; return;
label_98DB:; return;
label_98DD:; return;
label_98DF:; return;
label_98E1:; return;
label_98E2:; return;
label_98E4:; return;
label_98E6:; return;
label_98E7:; return;
label_98E9:; return;
label_98EA:; return;
label_98EC:; return;
label_98EF:; return;
label_98F1:; return;
label_98F3:; return;
label_98F6:; return;
label_98F9:; return;
label_98FC:; return;
label_98FF:; return;
label_9901:; return;
label_9902:; return;
label_9904:; return;
label_9905:; return;
label_9907:; return;
label_990A:; return;
label_990C:; return;
label_990E:; return;
label_9911:; return;
label_9913:; return;
label_9914:; return;
label_9915:; return;
label_9918:; return;
label_991A:; return;
label_991B:; return;
label_991D:; return;
label_9920:; return;
label_9922:; return;
label_9923:; return;
label_9926:; return;
label_9928:; return;
label_9929:; return;
label_992C:; return;
label_992E:; return;
label_9930:; return;
label_9933:; return;
label_9935:; return;
label_9937:; return;
label_9938:; return;
label_993B:; return;
label_993D:; return;
label_993E:; return;
label_9940:; return;
label_9941:; return;
label_9942:; return;
label_9945:; return;
label_9948:; return;
label_994B:; return;
label_994D:; return;
label_994F:; return;
label_9951:; return;
label_9954:; return;
label_9956:; return;
label_9957:; return;
label_995A:; return;
label_995C:; return;
label_995F:; return;
label_9961:; return;
label_9962:; return;
label_9965:; return;
label_9968:; return;
label_996B:; return;
label_996C:; return;
label_996E:; return;
label_9971:; return;
label_9973:; return;
label_9974:; return;
label_9976:; return;
label_9979:; return;
label_997B:; return;
label_997D:; return;
label_997F:; return;
label_9981:; return;
label_9983:; return;
label_9985:; return;
label_9988:; return;
label_9989:; return;
label_998A:; return;
label_998C:; return;
label_998E:; return;
label_9990:; return;
label_9993:; return;
label_9994:; return;
label_9996:; return;
label_9998:; return;
label_999B:; return;
label_999C:; return;
label_999D:; return;
label_999F:; return;
label_99A1:; return;
label_99A3:; return;
label_99A5:; return;
label_99A6:; return;
label_99A8:; return;
label_99AB:; return;
label_99AD:; return;
label_99AF:; return;
label_99B0:; return;
}

void func_A874_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A874_b16");
#endif
label_A874:;
    /* $A874: AE */ nes_instruction_boundary(0xA874, 4); g_cpu.X = nes_read(0x05F7); FLAG_NZ(g_cpu.X);
label_A877:;
    /* $A877: F0 */ nes_instruction_boundary(0xA877, 2); if (g_cpu.Z) goto label_A87B;
label_A879:;
    /* $A879: A2 */ nes_instruction_boundary(0xA879, 2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_A87B:;
    /* $A87B: BC */ nes_instruction_boundary(0xA87B, 4); g_cpu.Y = nes_read((0x8881 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A87E:;
    /* $A87E: 4C */ nes_instruction_boundary(0xA87E, 3); nes_cpu_instruction_boundary(0x87BA, 2); call_by_address_tail(0x87BA, 16); return;
}

void func_93B1_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_93B1_b16");
#endif
label_93B1:;
    /* $93B1: F6 */ nes_instruction_boundary(0x93B1, 6); { uint16_t a=(0x10 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_93B3:;
    /* $93B3: FC */ nes_instruction_boundary(0x93B3, 4); (void)nes_read((0x0E64 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_93B6:;
    /* $93B6: FD */ nes_instruction_boundary(0x93B6, 4); { uint8_t m=nes_read((0x0BFC + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_93B9:;
    /* $93B9: 0E */ nes_instruction_boundary(0x93B9, 6); { uint16_t a=0x0E0E; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_93BC:;
    /* $93BC: 0E */ nes_instruction_boundary(0x93BC, 6); { uint16_t a=0xFFF1; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_93BF:;
    /* $93BF: FD */ nes_instruction_boundary(0x93BF, 4); { uint8_t m=nes_read((0xF2FF + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_93C2:;
    /* $93C2: 01 */ nes_instruction_boundary(0x93C2, 6); g_cpu.A |= nes_read(nes_read16zp((0x6F + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_93C4:;
    /* $93C4: F0 */ nes_instruction_boundary(0x93C4, 2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x13C9), 16); return; }
label_93C6:;
    /* $93C6: F6 */ nes_instruction_boundary(0x93C6, 6); { uint16_t a=(0x1E + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_93C8:;
    /* $93C8: FC */ nes_instruction_boundary(0x93C8, 4); (void)nes_read((0xF404 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_93CB:;
    /* $93CB: 7D */ nes_instruction_boundary(0x93CB, 4); { uint8_t m=nes_read((0x0103 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_93CE:;
    /* $93CE: F4 */ nes_instruction_boundary(0x93CE, 4); (void)nes_read((0xFA + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_93D0:;
    /* $93D0: 21 */ nes_instruction_boundary(0x93D0, 6); g_cpu.A &= nes_read(nes_read16zp((0xF1 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_93D2:;
    /* $93D2: 02 */ nes_instruction_boundary(0x93D2, 2); /* ILLEGAL $02 — skip 1 */
label_93D3:;
    /* $93D3: FD */ nes_instruction_boundary(0x93D3, 4); { uint8_t m=nes_read((0x0DF0 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_93D6:;
    /* $93D6: F4 */ nes_instruction_boundary(0x93D6, 4); (void)nes_read((0x78 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_93D8:;
    /* $93D8: 03 */ nes_instruction_boundary(0x93D8, 8); { uint16_t a=nes_read16zp((0x03 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_93DA:;
    /* $93DA: FC */ nes_instruction_boundary(0x93DA, 4); (void)nes_read((0x0304 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_93DD:;
    /* $93DD: 0F */ nes_instruction_boundary(0x93DD, 6); { uint16_t a=0x03FD; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_93E0:;
    /* $93E0: F0 */ nes_instruction_boundary(0x93E0, 2); if (g_cpu.Z) goto label_93F1;
label_93E2:;
    /* $93E2: 01 */ nes_instruction_boundary(0x93E2, 6); g_cpu.A |= nes_read(nes_read16zp((0xF0 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_93E4:;
    /* $93E4: 0D */ nes_instruction_boundary(0x93E4, 4); g_cpu.A |= nes_read(0xF003); FLAG_NZ(g_cpu.A);
label_93E7:;
    /* $93E7: 0F */ nes_instruction_boundary(0x93E7, 6); { uint16_t a=0xF401; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_93EA:;
    /* $93EA: FA */ nes_instruction_boundary(0x93EA, 2); /* NOP */
label_93EB:;
    /* $93EB: 21 */ nes_instruction_boundary(0x93EB, 6); g_cpu.A &= nes_read(nes_read16zp((0xF8 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_93ED:;
    /* $93ED: D4 */ nes_instruction_boundary(0x93ED, 4); (void)nes_read((0xB3 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_93EF:;
    /* $93EF: F2 */ nes_instruction_boundary(0x93EF, 2); /* ILLEGAL $F2 — skip 1 */
label_93F0:;
    /* $93F0: 08 */ nes_instruction_boundary(0x93F0, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_93F1:;
    /* $93F1: D0 */ nes_instruction_boundary(0x93F1, 2); if (!g_cpu.Z) goto label_93F5;
label_93F3:;
    /* $93F3: F0 */ nes_instruction_boundary(0x93F3, 2); if (g_cpu.Z) goto label_93FF;
label_93F5:;
    /* $93F5: F6 */ nes_instruction_boundary(0x93F5, 6); { uint16_t a=(0x21 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_93F7:;
    /* $93F7: F5 */ nes_instruction_boundary(0x93F7, 4); { uint8_t m=nes_read((0x0C + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_93F9:;
    /* $93F9: F4 */ nes_instruction_boundary(0x93F9, 4); (void)nes_read((0xF0 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_93FB:;
    /* $93FB: F8 */ nes_instruction_boundary(0x93FB, 2); g_cpu.D = 1;
label_93FC:;
    /* $93FC: 30 */ nes_instruction_boundary(0x93FC, 2); if (g_cpu.N) {
    nes_instruction_boundary(0x93B1, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_93B1;
    }
label_93FE:;
    /* $93FE: F2 */ nes_instruction_boundary(0x93FE, 2); /* ILLEGAL $F2 — skip 1 */
label_93FF:;
    /* $93FF: 03 */ nes_instruction_boundary(0x93FF, 8); { uint16_t a=nes_read16zp((0xF6 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9401:;
    /* $9401: 1E */ nes_instruction_boundary(0x9401, 7); { uint16_t a=(0x0FF0 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9404:;
    /* $9404: F4 */ nes_instruction_boundary(0x9404, 4); (void)nes_read((0xAA + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9406:;
    /* $9406: F5 */ nes_instruction_boundary(0x9406, 4); { uint8_t m=nes_read((0x09 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9408:;
    /* $9408: 1B */ nes_instruction_boundary(0x9408, 7); { uint16_t a=(0x1007 + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_940B:;
    /* $940B: 07 */ nes_instruction_boundary(0x940B, 5); { uint16_t a=0x05; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_940D:;
    /* $940D: 10 */ nes_instruction_boundary(0x940D, 2); if (!g_cpu.N) goto label_9413;
label_940F:;
    /* $940F: 10 */ nes_instruction_boundary(0x940F, 2); if (!g_cpu.N) goto label_9413;
label_9411:;
    /* $9411: 10 */ nes_instruction_boundary(0x9411, 2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x1409), 16); return; }
label_9413:;
    /* $9413: 0F */ nes_instruction_boundary(0x9413, 6); { uint16_t a=0x39F5; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9416:;
    /* $9416: F4 */ nes_instruction_boundary(0x9416, 4); (void)nes_read((0xC8 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9418:;
    /* $9418: F0 */ nes_instruction_boundary(0x9418, 2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x1421), 16); return; }
label_941A:;
    /* $941A: 02 */ nes_instruction_boundary(0x941A, 2); /* ILLEGAL $02 — skip 1 */
label_941B:;
    /* $941B: F0 */ nes_instruction_boundary(0x941B, 2); if (g_cpu.Z) goto label_9420;
label_941D:;
    /* $941D: F4 */ nes_instruction_boundary(0x941D, 4); (void)nes_read((0x00 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_941F:;
    /* $941F: 02 */ nes_instruction_boundary(0x941F, 2); /* ILLEGAL $02 — skip 1 */
label_9420:;
    /* $9420: F0 */ nes_instruction_boundary(0x9420, 2); if (g_cpu.Z) goto label_9429;
label_9422:;
    /* $9422: F4 */ nes_instruction_boundary(0x9422, 4); (void)nes_read((0xC8 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9424:;
    /* $9424: 07 */ nes_instruction_boundary(0x9424, 5); { uint16_t a=0xF0; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9426:;
    /* $9426: 03 */ nes_instruction_boundary(0x9426, 8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9428:;
    /* $9428: 00 */ nes_instruction_boundary(0x9428, 7); nes_brk_executed(0x9428); return;
label_9429:;
    /* $9429: 07 */ nes_instruction_boundary(0x9429, 5); { uint16_t a=0xF6; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_942B:;
    /* $942B: 1E */ nes_instruction_boundary(0x942B, 7); { uint16_t a=(0x0FF0 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_942E:;
    /* $942E: F4 */ nes_instruction_boundary(0x942E, 4); (void)nes_read((0xAA + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9430:;
    /* $9430: F5 */ nes_instruction_boundary(0x9430, 4); { uint8_t m=nes_read((0x09 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9432:;
    /* $9432: 1B */ nes_instruction_boundary(0x9432, 7); { uint16_t a=(0xFA1B + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9435:;
    /* $9435: 22 */ nes_instruction_boundary(0x9435, 2); /* ILLEGAL $22 — skip 1 */
label_9436:;
    /* $9436: B5 */ nes_instruction_boundary(0x9436, 4); g_cpu.A = nes_read((0xF5 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9438:;
    /* $9438: 15 */ nes_instruction_boundary(0x9438, 4); g_cpu.A |= nes_read((0xF0 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_943A:;
    /* $943A: 0F */ nes_instruction_boundary(0x943A, 6); { uint16_t a=0xF036; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_943D:;
    /* $943D: 0A */ nes_instruction_boundary(0x943D, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_943E:;
    /* $943E: 02 */ nes_instruction_boundary(0x943E, 2); /* ILLEGAL $02 — skip 1 */
label_943F:;
    /* $943F: 36 */ nes_instruction_boundary(0x943F, 6); { uint16_t a=(0xF0 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9441:;
    /* $9441: 0D */ nes_instruction_boundary(0x9441, 4); g_cpu.A |= nes_read(0x191B); FLAG_NZ(g_cpu.A);
label_9444:;
    /* $9444: F0 */ nes_instruction_boundary(0x9444, 2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x1454), 16); return; }
label_9446:;
    /* $9446: 16 */ nes_instruction_boundary(0x9446, 6); { uint16_t a=(0x13 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9448:;
    /* $9448: F5 */ nes_instruction_boundary(0x9448, 4); { uint8_t m=nes_read((0x09 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_944A:;
    /* $944A: F0 */ nes_instruction_boundary(0x944A, 2); if (g_cpu.Z) goto label_945B;
label_944C:;
    /* $944C: F4 */ nes_instruction_boundary(0x944C, 4); (void)nes_read((0x63 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_944E:;
    /* $944E: 3B */ nes_instruction_boundary(0x944E, 7); { uint16_t a=(0xF43B + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_9451:;
    /* $9451: 82 */ nes_instruction_boundary(0x9451, 2); /* NOP */
label_9453:;
    /* $9453: F0 */ nes_instruction_boundary(0x9453, 2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x145A), 16); return; }
label_9455:;
    /* $9455: F4 */ nes_instruction_boundary(0x9455, 4); (void)nes_read((0x78 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9457:;
    /* $9457: F5 */ nes_instruction_boundary(0x9457, 4); { uint8_t m=nes_read((0x39 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9459:;
    /* $9459: 25 */ nes_instruction_boundary(0x9459, 3); g_cpu.A &= nes_read(0xFA); FLAG_NZ(g_cpu.A);
label_945B:;
    /* $945B: 22 */ nes_instruction_boundary(0x945B, 2); /* ILLEGAL $22 — skip 1 */
label_945C:;
    /* $945C: B5 */ nes_instruction_boundary(0x945C, 4); g_cpu.A = nes_read((0xF5 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_945E:;
    /* $945E: 15 */ nes_instruction_boundary(0x945E, 4); g_cpu.A |= nes_read((0xF4 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9460:;
    /* $9460: A0 */ nes_instruction_boundary(0x9460, 2); g_cpu.Y = 0xFC; FLAG_NZ(g_cpu.Y);
label_9462:;
    /* $9462: 02 */ nes_instruction_boundary(0x9462, 2); /* ILLEGAL $02 — skip 1 */
label_9463:;
    /* $9463: F0 */ nes_instruction_boundary(0x9463, 2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x146F), 16); return; }
label_9465:;
    /* $9465: 07 */ nes_instruction_boundary(0x9465, 5); { uint16_t a=0x10; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9467:;
    /* $9467: F0 */ nes_instruction_boundary(0x9467, 2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x1478), 16); return; }
label_9469:;
    /* $9469: 1B */ nes_instruction_boundary(0x9469, 7); { uint16_t a=(0x10FD + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_946C:;
    /* $946C: F6 */ nes_instruction_boundary(0x946C, 6); { uint16_t a=(0x1B + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_946E:;
    /* $946E: 14 */ nes_instruction_boundary(0x946E, 4); (void)nes_read((0x10 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9470:;
    /* $9470: 34 */ nes_instruction_boundary(0x9470, 4); (void)nes_read((0x14 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9472:;
    /* $9472: 34 */ nes_instruction_boundary(0x9472, 4); (void)nes_read((0x30 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9474:;
    /* $9474: FA */ nes_instruction_boundary(0x9474, 2); /* NOP */
label_9475:;
    /* $9475: E9 */ nes_instruction_boundary(0x9475, 2); { uint8_t m=0xB4; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9477:;
    /* $9477: F0 */ nes_instruction_boundary(0x9477, 2); if (g_cpu.Z) goto label_9486;
label_9479:;
    /* $9479: F6 */ nes_instruction_boundary(0x9479, 6); { uint16_t a=(0x21 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_947B:;
    /* $947B: F4 */ nes_instruction_boundary(0x947B, 4); (void)nes_read((0xDC + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_947D:;
    /* $947D: 00 */ nes_instruction_boundary(0x947D, 7); nes_brk_executed(0x947D); return;
label_947E:;
    /* $947E: F0 */ nes_instruction_boundary(0x947E, 2); if (g_cpu.Z) goto label_948F;
label_9480:;
    /* $9480: F6 */ nes_instruction_boundary(0x9480, 6); { uint16_t a=(0x1E + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9482:;
    /* $9482: F4 */ nes_instruction_boundary(0x9482, 4); (void)nes_read((0xB4 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9484:;
    /* $9484: 14 */ nes_instruction_boundary(0x9484, 4); (void)nes_read((0x14 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9486:;
    /* $9486: F0 */ nes_instruction_boundary(0x9486, 2); if (g_cpu.Z) goto label_9495;
label_9488:;
    /* $9488: F6 */ nes_instruction_boundary(0x9488, 6); { uint16_t a=(0x21 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_948A:;
    /* $948A: F4 */ nes_instruction_boundary(0x948A, 4); (void)nes_read((0xDC + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_948C:;
    /* $948C: 02 */ nes_instruction_boundary(0x948C, 2); /* ILLEGAL $02 — skip 1 */
label_948D:;
    /* $948D: F0 */ nes_instruction_boundary(0x948D, 2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x149E), 16); return; }
label_948F:;
    /* $948F: F6 */ nes_instruction_boundary(0x948F, 6); { uint16_t a=(0x1E + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9491:;
    /* $9491: F4 */ nes_instruction_boundary(0x9491, 4); (void)nes_read((0xB4 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9493:;
    /* $9493: 16 */ nes_instruction_boundary(0x9493, 6); { uint16_t a=(0x16 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9495:;
    /* $9495: F0 */ nes_instruction_boundary(0x9495, 2); if (g_cpu.Z) goto label_94A4;
label_9497:;
    /* $9497: F6 */ nes_instruction_boundary(0x9497, 6); { uint16_t a=(0x21 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9499:;
    /* $9499: F4 */ nes_instruction_boundary(0x9499, 4); (void)nes_read((0xDC + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_949B:;
    /* $949B: 03 */ nes_instruction_boundary(0x949B, 8); { uint16_t a=nes_read16zp((0xF0 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_949D:;
    /* $949D: 0F */ nes_instruction_boundary(0x949D, 6); { uint16_t a=0x1EF6; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_94A0:;
    /* $94A0: F4 */ nes_instruction_boundary(0x94A0, 4); (void)nes_read((0xB4 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_94A2:;
    /* $94A2: 17 */ nes_instruction_boundary(0x94A2, 6); { uint16_t a=(0x17 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_94A4:;
    /* $94A4: F0 */ nes_instruction_boundary(0x94A4, 2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x14B3), 16); return; }
label_94A6:;
    /* $94A6: F6 */ nes_instruction_boundary(0x94A6, 6); { uint16_t a=(0x21 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_94A8:;
    /* $94A8: F4 */ nes_instruction_boundary(0x94A8, 4); (void)nes_read((0xAA + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_94AA:;
    /* $94AA: 04 */ nes_instruction_boundary(0x94AA, 3); (void)nes_read(0xF0); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_94AC:;
    /* $94AC: 0F */ nes_instruction_boundary(0x94AC, 6); { uint16_t a=0x1EF6; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_94AF:;
    /* $94AF: 18 */ nes_instruction_boundary(0x94AF, 2); g_cpu.C = 0;
label_94B0:;
    /* $94B0: F4 */ nes_instruction_boundary(0x94B0, 4); (void)nes_read((0x78 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_94B2:;
    /* $94B2: 14 */ nes_instruction_boundary(0x94B2, 4); (void)nes_read((0xF6 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_94B4:;
    /* $94B4: 21 */ nes_instruction_boundary(0x94B4, 6); g_cpu.A &= nes_read(nes_read16zp((0xF5 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_94B6:;
    /* $94B6: 39 */ nes_instruction_boundary(0x94B6, 4); g_cpu.A &= nes_read((0x07F0 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_94B9:;
    /* $94B9: 10 */ nes_instruction_boundary(0x94B9, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0x94AF, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_94AF;
    }
label_94BB:;
    /* $94BB: 69 */ nes_instruction_boundary(0x94BB, 2); { uint16_t r = g_cpu.A + 0x19 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x19); g_cpu.A=r&0xFF; }
label_94BD:;
    /* $94BD: F4 */ nes_instruction_boundary(0x94BD, 4); (void)nes_read((0xD2 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_94BF:;
    /* $94BF: 18 */ nes_instruction_boundary(0x94BF, 2); g_cpu.C = 0;
label_94C0:;
    /* $94C0: F6 */ nes_instruction_boundary(0x94C0, 6); { uint16_t a=(0x1E + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_94C2:;
    /* $94C2: F0 */ nes_instruction_boundary(0x94C2, 2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x14D1), 16); return; }
label_94C4:;
    /* $94C4: F5 */ nes_instruction_boundary(0x94C4, 4); { uint8_t m=nes_read((0x15 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_94C6:;
    /* $94C6: F4 */ nes_instruction_boundary(0x94C6, 4); (void)nes_read((0xFF + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_94C8:;
    /* $94C8: 14 */ nes_instruction_boundary(0x94C8, 4); (void)nes_read((0xF0 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_94CA:;
    /* $94CA: 0F */ nes_instruction_boundary(0x94CA, 6); { uint16_t a=0xD2F4; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_94CD:;
    /* $94CD: FA */ nes_instruction_boundary(0x94CD, 2); /* NOP */
label_94CE:;
    /* $94CE: E9 */ nes_instruction_boundary(0x94CE, 2); { uint8_t m=0xB4; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_94D0:;
    /* $94D0: F0 */ nes_instruction_boundary(0x94D0, 2); if (g_cpu.Z) goto label_94E1;
label_94D2:;
    /* $94D2: F5 */ nes_instruction_boundary(0x94D2, 4); { uint8_t m=nes_read((0x09 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_94D4:;
    /* $94D4: F4 */ nes_instruction_boundary(0x94D4, 4); (void)nes_read((0xDC + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_94D6:;
    /* $94D6: 1B */ nes_instruction_boundary(0x94D6, 7); { uint16_t a=(0x101D + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_94D9:;
    /* $94D9: 1E */ nes_instruction_boundary(0x94D9, 7); { uint16_t a=(0x1D1F + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_94DC:;
    /* $94DC: 10 */ nes_instruction_boundary(0x94DC, 2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x14FA), 16); return; }
label_94DE:;
    /* $94DE: 1B */ nes_instruction_boundary(0x94DE, 7); { uint16_t a=(0x1B10 + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_94E1:;
    /* $94E1: 1B */ nes_instruction_boundary(0x94E1, 7); { uint16_t a=(0xF030 + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_94E4:;
    /* $94E4: 0A */ nes_instruction_boundary(0x94E4, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_94E5:;
    /* $94E5: 27 */ nes_instruction_boundary(0x94E5, 5); { uint16_t a=0xF8; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_94E7:;
    /* $94E7: 34 */ nes_instruction_boundary(0x94E7, 4); (void)nes_read((0xB4 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_94E9:;
    /* $94E9: FC */ nes_instruction_boundary(0x94E9, 4); (void)nes_read((0xF602 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_94EC:;
    /* $94EC: 1E */ nes_instruction_boundary(0x94EC, 7); { uint16_t a=(0xAAF4 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_94EF:;
    /* $94EF: F0 */ nes_instruction_boundary(0x94EF, 2); if (g_cpu.Z) goto label_9500;
label_94F1:;
    /* $94F1: 39 */ nes_instruction_boundary(0x94F1, 4); g_cpu.A &= nes_read((0xFCF1 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_94F4:;
    /* $94F4: 05 */ nes_instruction_boundary(0x94F4, 3); g_cpu.A |= nes_read(0xF1); FLAG_NZ(g_cpu.A);
label_94F6:;
    /* $94F6: 02 */ nes_instruction_boundary(0x94F6, 2); /* ILLEGAL $02 — skip 1 */
label_94F7:;
    /* $94F7: 34 */ nes_instruction_boundary(0x94F7, 4); (void)nes_read((0x34 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_94F9:;
    /* $94F9: F1 */ nes_instruction_boundary(0x94F9, 5); { uint8_t m=nes_read((nes_read16zp(0xFF) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_94FB:;
    /* $94FB: 05 */ nes_instruction_boundary(0x94FB, 3); g_cpu.A |= nes_read(0xFD); FLAG_NZ(g_cpu.A);
label_94FD:;
    /* $94FD: FC */ nes_instruction_boundary(0x94FD, 4); (void)nes_read((0xF002 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9500:;
    /* $9500: 0F */ nes_instruction_boundary(0x9500, 6); { uint16_t a=0xF138; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9503:;
    /* $9503: FC */ nes_instruction_boundary(0x9503, 4); (void)nes_read((0xF104 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9506:;
    /* $9506: 02 */ nes_instruction_boundary(0x9506, 2); /* ILLEGAL $02 — skip 1 */
label_9507:;
    /* $9507: 34 */ nes_instruction_boundary(0x9507, 4); (void)nes_read((0x34 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9509:;
    /* $9509: F1 */ nes_instruction_boundary(0x9509, 5); { uint8_t m=nes_read((nes_read16zp(0xFF) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_950B:;
    /* $950B: 04 */ nes_instruction_boundary(0x950B, 3); (void)nes_read(0xFD); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_950D:;
    /* $950D: FC */ nes_instruction_boundary(0x950D, 4); (void)nes_read((0xF002 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9510:;
    /* $9510: 0F */ nes_instruction_boundary(0x9510, 6); { uint16_t a=0xF136; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9513:;
    /* $9513: FC */ nes_instruction_boundary(0x9513, 4); (void)nes_read((0xF102 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9516:;
    /* $9516: 02 */ nes_instruction_boundary(0x9516, 2); /* ILLEGAL $02 — skip 1 */
label_9517:;
    /* $9517: F5 */ nes_instruction_boundary(0x9517, 4); { uint8_t m=nes_read((0x09 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9519:;
    /* $9519: 3B */ nes_instruction_boundary(0x9519, 7); { uint16_t a=(0xF53B + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_951C:;
    /* $951C: 15 */ nes_instruction_boundary(0x951C, 4); g_cpu.A |= nes_read((0xF1 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_951E:;
    /* $951E: FF */ nes_instruction_boundary(0x951E, 7); { uint16_t a=(0xFD1B + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9521:;
    /* $9521: FB */ nes_instruction_boundary(0x9521, 7); { uint16_t a=(0x1EF6 + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9524:;
    /* $9524: F5 */ nes_instruction_boundary(0x9524, 4); { uint8_t m=nes_read((0x09 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9526:;
    /* $9526: FC */ nes_instruction_boundary(0x9526, 4); (void)nes_read((0xF404 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9529:;
    /* $9529: D2 */ nes_instruction_boundary(0x9529, 2); /* ILLEGAL $D2 — skip 1 */
label_952A:;
    /* $952A: F0 */ nes_instruction_boundary(0x952A, 2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x153B), 16); return; }
label_952C:;
    /* $952C: 20 */ nes_instruction_boundary(0x952C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x152E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x0AF0, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x952C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_952F:;
    /* $952F: 0C */ nes_instruction_boundary(0x952F, 4); (void)nes_read(0x0CF0); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9532:;
    /* $9532: 3B */ nes_instruction_boundary(0x9532, 7); { uint16_t a=(0xF03B + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_9535:;
    /* $9535: 0B */ nes_instruction_boundary(0x9535, 2); g_cpu.A &= 0x0C; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_9537:;
    /* $9537: FD */ nes_instruction_boundary(0x9537, 4); { uint8_t m=nes_read((0x02FC + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_953A:;
    /* $953A: F0 */ nes_instruction_boundary(0x953A, 2); if (g_cpu.Z) goto label_954B;
label_953C:;
    /* $953C: 22 */ nes_instruction_boundary(0x953C, 2); /* ILLEGAL $22 — skip 1 */
label_953D:;
    /* $953D: F0 */ nes_instruction_boundary(0x953D, 2); if (g_cpu.Z) goto label_954B;
label_953F:;
    /* $953F: 0E */ nes_instruction_boundary(0x953F, 6); { uint16_t a=0xF03D; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9542:;
    /* $9542: 0A */ nes_instruction_boundary(0x9542, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_9543:;
    /* $9543: 3D */ nes_instruction_boundary(0x9543, 4); g_cpu.A &= nes_read((0xFD0E + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9546:;
    /* $9546: FB */ nes_instruction_boundary(0x9546, 7); { uint16_t a=(0x03F2 + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9549:;
    /* $9549: F5 */ nes_instruction_boundary(0x9549, 4); { uint8_t m=nes_read((0x15 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_954B:;
    /* $954B: F4 */ nes_instruction_boundary(0x954B, 4); (void)nes_read((0xAA + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_954D:;
    /* $954D: F6 */ nes_instruction_boundary(0x954D, 6); { uint16_t a=(0x1E + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_954F:;
    /* $954F: F0 */ nes_instruction_boundary(0x954F, 2); if (g_cpu.Z) goto label_9560;
label_9551:;
    /* $9551: 1B */ nes_instruction_boundary(0x9551, 7); { uint16_t a=(0x0AF0 + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9554:;
    /* $9554: F4 */ nes_instruction_boundary(0x9554, 4); (void)nes_read((0xBE + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9556:;
    /* $9556: 07 */ nes_instruction_boundary(0x9556, 5); { uint16_t a=0x10; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9558:;
    /* $9558: 07 */ nes_instruction_boundary(0x9558, 5); { uint16_t a=0x09; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_955A:;
    /* $955A: 10 */ nes_instruction_boundary(0x955A, 2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x1566), 16); return; }
label_955C:;
    /* $955C: 10 */ nes_instruction_boundary(0x955C, 2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x1569), 16); return; }
label_955E:;
    /* $955E: 10 */ nes_instruction_boundary(0x955E, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0x9556, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_9556;
    }
label_9560:;
    /* $9560: 0F */ nes_instruction_boundary(0x9560, 6); { uint16_t a=0x39F5; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9563:;
    /* $9563: F0 */ nes_instruction_boundary(0x9563, 2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x156B), 16); return; }
label_9565:;
    /* $9565: F4 */ nes_instruction_boundary(0x9565, 4); (void)nes_read((0xC8 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9567:;
    /* $9567: 00 */ nes_instruction_boundary(0x9567, 7); nes_brk_executed(0x9567); return;
label_9568:; return;
label_956A:; return;
label_956C:; return;
label_956D:; return;
label_956F:; return;
label_9571:; return;
label_9574:; return;
label_9576:; return;
label_9579:; return;
label_957B:; return;
label_957D:; return;
label_957F:; return;
label_9581:; return;
label_9583:; return;
label_9584:; return;
label_9587:; return;
label_9589:; return;
label_958B:; return;
label_958D:; return;
label_958F:; return;
label_9591:; return;
label_9593:; return;
label_9595:; return;
label_9597:; return;
label_959A:; return;
label_959C:; return;
label_959F:; return;
label_95A1:; return;
label_95A3:; return;
label_95A5:; return;
label_95A6:; return;
label_95A8:; return;
label_95AA:; return;
label_95AC:; return;
label_95AE:; return;
label_95B1:; return;
label_95B3:; return;
label_95B5:; return;
label_95B7:; return;
label_95B9:; return;
label_95BB:; return;
label_95BD:; return;
label_95BF:; return;
label_95C1:; return;
label_95C4:; return;
label_95C6:; return;
label_95C9:; return;
label_95CC:; return;
label_95CF:; return;
label_95D1:; return;
label_95D3:; return;
label_95D5:; return;
label_95D8:; return;
label_95DB:; return;
label_95DD:; return;
label_95DE:; return;
label_95DF:; return;
label_95E1:; return;
label_95E2:; return;
label_95E4:; return;
label_95E6:; return;
label_95E8:; return;
label_95EB:; return;
label_95EE:; return;
label_95F1:; return;
label_95F3:; return;
label_95F4:; return;
label_95F7:; return;
label_95FA:; return;
label_95FB:; return;
label_95FD:; return;
label_9600:; return;
label_9602:; return;
label_9604:; return;
label_9606:; return;
label_9608:; return;
label_9609:; return;
label_960C:; return;
label_960E:; return;
label_9610:; return;
label_9612:; return;
label_9615:; return;
label_9618:; return;
label_961B:; return;
label_961E:; return;
label_9621:; return;
label_9623:; return;
label_9625:; return;
label_9627:; return;
label_9629:; return;
label_962B:; return;
label_962D:; return;
label_9630:; return;
label_9633:; return;
label_9636:; return;
label_9638:; return;
label_963A:; return;
label_963C:; return;
label_963F:; return;
label_9641:; return;
label_9643:; return;
label_9644:; return;
label_9647:; return;
label_9649:; return;
label_964B:; return;
label_964E:; return;
label_9650:; return;
label_9652:; return;
label_9654:; return;
label_9657:; return;
label_9659:; return;
label_965B:; return;
label_965D:; return;
label_965F:; return;
label_9662:; return;
label_9664:; return;
label_9667:; return;
label_966A:; return;
label_966D:; return;
label_966F:; return;
label_9671:; return;
label_9673:; return;
label_9676:; return;
label_9678:; return;
label_967A:; return;
label_967C:; return;
label_967D:; return;
label_9680:; return;
label_9681:; return;
label_9683:; return;
label_9685:; return;
label_9688:; return;
label_968A:; return;
label_968D:; return;
label_9690:; return;
label_9692:; return;
label_9694:; return;
label_9697:; return;
label_969A:; return;
label_969B:; return;
label_969D:; return;
label_969F:; return;
label_96A0:; return;
label_96A1:; return;
label_96A3:; return;
label_96A4:; return;
label_96A6:; return;
label_96A9:; return;
label_96AB:; return;
label_96AD:; return;
label_96B0:; return;
label_96B2:; return;
label_96B5:; return;
label_96B7:; return;
label_96BA:; return;
label_96BC:; return;
label_96BF:; return;
label_96C2:; return;
label_96C4:; return;
label_96C7:; return;
label_96C9:; return;
label_96CB:; return;
label_96CE:; return;
label_96D0:; return;
label_96D2:; return;
label_96D4:; return;
label_96D7:; return;
label_96DA:; return;
label_96DD:; return;
label_96DF:; return;
label_96E2:; return;
label_96E4:; return;
label_96E6:; return;
label_96E9:; return;
label_96EB:; return;
label_96EC:; return;
label_96EE:; return;
label_96EF:; return;
label_96F1:; return;
label_96F2:; return;
label_96F4:; return;
label_96F5:; return;
label_96F7:; return;
label_96F8:; return;
label_96FA:; return;
label_96FB:; return;
label_96FD:; return;
label_9700:; return;
label_9702:; return;
label_9704:; return;
label_9706:; return;
label_9708:; return;
label_970A:; return;
label_970C:; return;
label_970F:; return;
label_9711:; return;
label_9714:; return;
label_9716:; return;
label_9718:; return;
label_971A:; return;
label_971C:; return;
label_971E:; return;
label_9720:; return;
label_9723:; return;
label_9724:; return;
label_9726:; return;
label_9729:; return;
label_972B:; return;
label_972E:; return;
label_9730:; return;
label_9733:; return;
label_9735:; return;
label_9736:; return;
label_9739:; return;
label_973C:; return;
label_973F:; return;
label_9742:; return;
label_9744:; return;
label_9746:; return;
label_9749:; return;
label_974B:; return;
label_974E:; return;
label_9750:; return;
label_9753:; return;
label_9754:; return;
label_9757:; return;
label_9759:; return;
label_975C:; return;
label_975E:; return;
label_9761:; return;
label_9764:; return;
label_9765:; return;
label_9767:; return;
label_9769:; return;
label_976C:; return;
label_976E:; return;
label_9771:; return;
label_9773:; return;
label_9776:; return;
label_9778:; return;
label_977A:; return;
label_977C:; return;
label_977E:; return;
label_9781:; return;
label_9782:; return;
label_9784:; return;
label_9786:; return;
label_9788:; return;
label_978B:; return;
label_978D:; return;
label_978F:; return;
label_9791:; return;
label_9793:; return;
label_9796:; return;
label_9797:; return;
label_9799:; return;
label_979C:; return;
label_979E:; return;
label_97A0:; return;
label_97A3:; return;
label_97A5:; return;
label_97A8:; return;
label_97AA:; return;
label_97AD:; return;
label_97AF:; return;
label_97B1:; return;
label_97B4:; return;
label_97B7:; return;
label_97B8:; return;
label_97BA:; return;
label_97BC:; return;
label_97BF:; return;
label_97C1:; return;
label_97C3:; return;
label_97C5:; return;
label_97C8:; return;
label_97CA:; return;
label_97CB:; return;
label_97CC:; return;
label_97CE:; return;
label_97D1:; return;
label_97D3:; return;
label_97D5:; return;
label_97D8:; return;
label_97DB:; return;
label_97DC:; return;
label_97DD:; return;
label_97DE:; return;
label_97DF:; return;
label_97E0:; return;
label_97E3:; return;
label_97E5:; return;
label_97E8:; return;
label_97EA:; return;
label_97EB:; return;
label_97EC:; return;
label_97EE:; return;
label_97EF:; return;
label_97F2:; return;
label_97F5:; return;
label_97F7:; return;
label_97F9:; return;
label_97FB:; return;
label_97FD:; return;
label_97FE:; return;
label_9800:; return;
label_9802:; return;
label_9804:; return;
label_9807:; return;
label_9808:; return;
label_980A:; return;
label_980C:; return;
label_980E:; return;
label_9810:; return;
label_9812:; return;
label_9814:; return;
label_9816:; return;
label_9818:; return;
label_981A:; return;
label_981D:; return;
label_981F:; return;
label_9822:; return;
label_9825:; return;
label_9828:; return;
label_982A:; return;
label_982C:; return;
label_982F:; return;
label_9831:; return;
label_9833:; return;
label_9836:; return;
label_9838:; return;
label_983A:; return;
label_983D:; return;
label_9840:; return;
label_9842:; return;
label_9845:; return;
label_9846:; return;
label_9847:; return;
label_9849:; return;
label_984B:; return;
label_984D:; return;
label_984F:; return;
label_9850:; return;
label_9853:; return;
label_9855:; return;
label_9856:; return;
label_9859:; return;
label_985C:; return;
label_985D:; return;
label_985F:; return;
label_9861:; return;
label_9863:; return;
label_9866:; return;
label_9867:; return;
label_986A:; return;
label_986D:; return;
label_986E:; return;
label_9871:; return;
label_9874:; return;
label_9876:; return;
label_9879:; return;
label_987B:; return;
label_987D:; return;
label_987E:; return;
label_987F:; return;
label_9881:; return;
label_9883:; return;
label_9885:; return;
label_9887:; return;
label_9889:; return;
label_988B:; return;
label_988C:; return;
label_988D:; return;
label_988F:; return;
label_9891:; return;
label_9893:; return;
label_9896:; return;
label_9897:; return;
label_9899:; return;
label_989B:; return;
label_989D:; return;
label_989F:; return;
label_98A1:; return;
label_98A3:; return;
label_98A4:; return;
label_98A6:; return;
label_98A8:; return;
label_98AA:; return;
label_98AB:; return;
label_98AC:; return;
label_98AE:; return;
label_98B0:; return;
label_98B2:; return;
label_98B4:; return;
label_98B5:; return;
label_98B6:; return;
label_98B7:; return;
label_98B8:; return;
label_98BA:; return;
label_98BD:; return;
label_98C0:; return;
label_98C3:; return;
label_98C4:; return;
label_98C5:; return;
label_98C7:; return;
label_98CA:; return;
label_98CC:; return;
label_98CE:; return;
label_98D1:; return;
label_98D4:; return;
label_98D6:; return;
label_98D8:; return;
label_98DA:; return;
label_98DB:; return;
label_98DD:; return;
label_98DF:; return;
label_98E1:; return;
label_98E2:; return;
label_98E4:; return;
label_98E6:; return;
label_98E7:; return;
label_98E9:; return;
label_98EA:; return;
label_98EC:; return;
label_98EF:; return;
label_98F1:; return;
label_98F3:; return;
label_98F6:; return;
label_98F9:; return;
label_98FC:; return;
label_98FF:; return;
label_9901:; return;
label_9902:; return;
label_9904:; return;
label_9905:; return;
label_9907:; return;
label_990A:; return;
label_990C:; return;
label_990E:; return;
label_9911:; return;
label_9913:; return;
label_9914:; return;
label_9915:; return;
label_9918:; return;
label_991A:; return;
label_991B:; return;
label_991D:; return;
label_9920:; return;
label_9922:; return;
label_9923:; return;
label_9926:; return;
label_9928:; return;
label_9929:; return;
label_992C:; return;
label_992E:; return;
label_9930:; return;
label_9933:; return;
label_9935:; return;
label_9937:; return;
label_9938:; return;
label_993B:; return;
label_993D:; return;
label_993E:; return;
label_9940:; return;
label_9941:; return;
label_9942:; return;
label_9945:; return;
label_9948:; return;
label_994B:; return;
label_994D:; return;
label_994F:; return;
label_9951:; return;
label_9954:; return;
label_9956:; return;
label_9957:; return;
label_995A:; return;
label_995C:; return;
label_995F:; return;
label_9961:; return;
label_9962:; return;
label_9965:; return;
label_9968:; return;
label_996B:; return;
label_996C:; return;
label_996E:; return;
label_9971:; return;
label_9973:; return;
label_9974:; return;
label_9976:; return;
label_9979:; return;
label_997B:; return;
label_997D:; return;
label_997F:; return;
label_9981:; return;
label_9983:; return;
label_9985:; return;
label_9988:; return;
label_9989:; return;
label_998A:; return;
label_998C:; return;
label_998E:; return;
label_9990:; return;
label_9993:; return;
label_9994:; return;
label_9996:; return;
label_9998:; return;
label_999B:; return;
label_999C:; return;
label_999D:; return;
label_999F:; return;
label_99A1:; return;
label_99A3:; return;
label_99A5:; return;
label_99A6:; return;
label_99A8:; return;
label_99AB:; return;
label_99AD:; return;
label_99AF:; return;
label_99B0:; return;
label_99B3:; return;
label_99B5:; return;
label_99B6:; return;
label_99B9:; return;
label_99BC:; return;
label_99BE:; return;
label_99C1:; return;
label_99C3:; return;
label_99C6:; return;
label_99C8:; return;
label_99CB:; return;
label_99CE:; return;
label_99D1:; return;
label_99D3:; return;
label_99D6:; return;
label_99D9:; return;
label_99DC:; return;
label_99DD:; return;
label_99DF:; return;
label_99E0:; return;
label_99E2:; return;
label_99E4:; return;
label_99E7:; return;
label_99E9:; return;
label_99EC:; return;
label_99ED:; return;
label_99EE:; return;
label_99F1:; return;
label_99F3:; return;
label_99F5:; return;
label_99F8:; return;
label_99FA:; return;
label_99FC:; return;
label_99FE:; return;
label_9A00:; return;
label_9A03:; return;
label_9A04:; return;
label_9A05:; return;
label_9A08:; return;
label_9A09:; return;
label_9A0B:; return;
label_9A0D:; return;
label_9A0F:; return;
label_9A11:; return;
label_9A13:; return;
label_9A15:; return;
label_9A17:; return;
label_9A19:; return;
label_9A1C:; return;
label_9A1F:; return;
label_9A21:; return;
label_9A23:; return;
label_9A24:; return;
label_9A27:; return;
label_9A2A:; return;
label_9A2C:; return;
label_9A2E:; return;
label_9A30:; return;
label_9A32:; return;
label_9A33:; return;
label_9A35:; return;
label_9A37:; return;
label_9A3A:; return;
label_9A3C:; return;
label_9A3D:; return;
label_9A3E:; return;
label_9A40:; return;
label_9A42:; return;
label_9A45:; return;
label_9A48:; return;
label_9A4B:; return;
label_9A4E:; return;
label_9A50:; return;
label_9A52:; return;
label_9A55:; return;
label_9A58:; return;
label_9A5A:; return;
label_9A5B:; return;
label_9A5D:; return;
label_9A5E:; return;
label_9A60:; return;
label_9A62:; return;
label_9A64:; return;
label_9A66:; return;
label_9A68:; return;
label_9A6A:; return;
label_9A6C:; return;
label_9A6E:; return;
label_9A70:; return;
label_9A72:; return;
label_9A74:; return;
label_9A76:; return;
label_9A78:; return;
label_9A7A:; return;
label_9A7C:; return;
label_9A7E:; return;
label_9A80:; return;
label_9A83:; return;
label_9A86:; return;
label_9A87:; return;
label_9A8A:; return;
label_9A8D:; return;
label_9A8E:; return;
label_9A91:; return;
label_9A92:; return;
label_9A95:; return;
label_9A98:; return;
label_9A99:; return;
label_9A9B:; return;
label_9A9D:; return;
label_9A9F:; return;
label_9AA0:; return;
label_9AA3:; return;
label_9AA5:; return;
label_9AA8:; return;
label_9AAA:; return;
label_9AAC:; return;
label_9AAD:; return;
label_9AAF:; return;
label_9AB0:; return;
label_9AB3:; return;
label_9AB5:; return;
label_9AB7:; return;
label_9AB8:; return;
label_9ABA:; return;
label_9ABB:; return;
label_9ABD:; return;
label_9ABF:; return;
label_9AC1:; return;
label_9AC4:; return;
label_9AC6:; return;
label_9AC7:; return;
label_9AC9:; return;
label_9ACB:; return;
label_9ACC:; return;
label_9ACE:; return;
label_9AD0:; return;
label_9AD2:; return;
label_9AD4:; return;
label_9AD5:; return;
label_9AD7:; return;
label_9AD9:; return;
label_9ADB:; return;
label_9ADD:; return;
label_9ADF:; return;
label_9AE0:; return;
label_9AE2:; return;
label_9AE3:; return;
label_9AE4:; return;
label_9AE5:; return;
label_9AE6:; return;
label_9AE8:; return;
label_9AE9:; return;
label_9AEB:; return;
label_9AED:; return;
label_9AF0:; return;
label_9AF2:; return;
label_9AF4:; return;
label_9AF5:; return;
label_9AF8:; return;
label_9AF9:; return;
label_9AFB:; return;
label_9AFD:; return;
label_9B00:; return;
label_9B01:; return;
label_9B03:; return;
label_9B06:; return;
label_9B08:; return;
label_9B0B:; return;
label_9B0E:; return;
label_9B0F:; return;
label_9B11:; return;
label_9B13:; return;
label_9B15:; return;
label_9B17:; return;
label_9B19:; return;
label_9B1B:; return;
label_9B1C:; return;
label_9B1F:; return;
label_9B21:; return;
label_9B23:; return;
label_9B24:; return;
label_9B25:; return;
label_9B27:; return;
label_9B29:; return;
label_9B2B:; return;
label_9B2D:; return;
label_9B2F:; return;
label_9B31:; return;
label_9B34:; return;
label_9B37:; return;
label_9B3A:; return;
label_9B3C:; return;
label_9B3E:; return;
label_9B3F:; return;
label_9B41:; return;
label_9B44:; return;
label_9B46:; return;
label_9B48:; return;
label_9B49:; return;
label_9B4B:; return;
label_9B4C:; return;
label_9B4F:; return;
label_9B52:; return;
label_9B55:; return;
label_9B58:; return;
label_9B5A:; return;
label_9B5B:; return;
label_9B5D:; return;
label_9B5F:; return;
label_9B62:; return;
label_9B63:; return;
label_9B65:; return;
label_9B67:; return;
label_9B68:; return;
label_9B69:; return;
label_9B6B:; return;
label_9B6E:; return;
label_9B71:; return;
label_9B74:; return;
label_9B75:; return;
label_9B78:; return;
label_9B7A:; return;
label_9B7D:; return;
label_9B7F:; return;
label_9B81:; return;
label_9B83:; return;
label_9B85:; return;
label_9B88:; return;
label_9B8B:; return;
label_9B8D:; return;
label_9B8F:; return;
label_9B91:; return;
label_9B93:; return;
label_9B95:; return;
label_9B96:; return;
label_9B99:; return;
label_9B9B:; return;
label_9B9C:; return;
label_9B9F:; return;
label_9BA2:; return;
label_9BA5:; return;
label_9BA8:; return;
label_9BAA:; return;
label_9BAC:; return;
label_9BAE:; return;
label_9BB1:; return;
label_9BB3:; return;
label_9BB6:; return;
label_9BB7:; return;
label_9BBA:; return;
label_9BBD:; return;
label_9BBF:; return;
label_9BC2:; return;
label_9BC4:; return;
label_9BC5:; return;
label_9BC7:; return;
label_9BC8:; return;
label_9BCB:; return;
label_9BCE:; return;
label_9BD0:; return;
label_9BD3:; return;
label_9BD6:; return;
label_9BD8:; return;
label_9BDB:; return;
label_9BDD:; return;
label_9BE0:; return;
label_9BE3:; return;
label_9BE5:; return;
label_9BE8:; return;
label_9BEB:; return;
label_9BED:; return;
label_9BF0:; return;
label_9BF2:; return;
label_9BF5:; return;
label_9BF7:; return;
label_9BFA:; return;
label_9BFD:; return;
label_9BFF:; return;
label_9C02:; return;
label_9C05:; return;
label_9C08:; return;
label_9C0B:; return;
label_9C0D:; return;
label_9C0F:; return;
label_9C11:; return;
label_9C14:; return;
label_9C16:; return;
label_9C18:; return;
label_9C19:; return;
label_9C1A:; return;
label_9C1C:; return;
label_9C1E:; return;
label_9C20:; return;
label_9C21:; return;
label_9C22:; return;
label_9C25:; return;
label_9C26:; return;
label_9C28:; return;
label_9C29:; return;
label_9C2A:; return;
label_9C2B:; return;
label_9C2C:; return;
label_9C2D:; return;
label_9C2F:; return;
label_9C31:; return;
label_9C32:; return;
label_9C33:; return;
label_9C34:; return;
label_9C35:; return;
label_9C36:; return;
label_9C37:; return;
label_9C38:; return;
label_9C39:; return;
label_9C3A:; return;
label_9C3C:; return;
label_9C3D:; return;
label_9C3E:; return;
label_9C3F:; return;
label_9C40:; return;
label_9C41:; return;
label_9C42:; return;
label_9C43:; return;
label_9C44:; return;
label_9C45:; return;
label_9C46:; return;
label_9C47:; return;
label_9C48:; return;
label_9C4A:; return;
label_9C4B:; return;
label_9C4C:; return;
label_9C4D:; return;
label_9C4E:; return;
label_9C4F:; return;
label_9C50:; return;
label_9C52:; return;
label_9C53:; return;
label_9C55:; return;
label_9C56:; return;
label_9C58:; return;
label_9C59:; return;
label_9C5A:; return;
label_9C5C:; return;
label_9C5D:; return;
label_9C5E:; return;
label_9C61:; return;
label_9C62:; return;
label_9C63:; return;
label_9C64:; return;
label_9C65:; return;
label_9C66:; return;
label_9C67:; return;
label_9C68:; return;
label_9C69:; return;
label_9C6A:; return;
label_9C6C:; return;
label_9C6D:; return;
label_9C6E:; return;
label_9C6F:; return;
label_9C70:; return;
label_9C71:; return;
label_9C72:; return;
label_9C73:; return;
label_9C74:; return;
label_9C77:; return;
label_9C78:; return;
label_9C79:; return;
label_9C7A:; return;
label_9C7B:; return;
label_9C7C:; return;
label_9C7D:; return;
label_9C7E:; return;
label_9C7F:; return;
label_9C80:; return;
label_9C81:; return;
label_9C82:; return;
label_9C83:; return;
label_9C84:; return;
label_9C85:; return;
label_9C86:; return;
label_9C87:; return;
label_9C88:; return;
label_9C89:; return;
label_9C8B:; return;
label_9C8D:; return;
label_9C8F:; return;
label_9C90:; return;
label_9C91:; return;
label_9C92:; return;
label_9C93:; return;
label_9C94:; return;
label_9C95:; return;
label_9C97:; return;
label_9C98:; return;
label_9C99:; return;
label_9C9A:; return;
label_9C9B:; return;
label_9C9C:; return;
label_9C9D:; return;
label_9C9E:; return;
label_9C9F:; return;
label_9CA0:; return;
label_9CA1:; return;
label_9CA2:; return;
label_9CA3:; return;
label_9CA4:; return;
label_9CA5:; return;
label_9CA6:; return;
label_9CA7:; return;
label_9CA8:; return;
label_9CA9:; return;
label_9CAA:; return;
label_9CAB:; return;
label_9CAC:; return;
label_9CAD:; return;
label_9CAE:; return;
label_9CAF:; return;
label_9CB0:; return;
label_9CB1:; return;
label_9CB2:; return;
label_9CB3:; return;
label_9CB4:; return;
label_9CB5:; return;
label_9CB6:; return;
label_9CB7:; return;
label_9CB8:; return;
label_9CB9:; return;
label_9CBA:; return;
label_9CBB:; return;
label_9CBD:; return;
label_9CBE:; return;
label_9CBF:; return;
label_9CC0:; return;
label_9CC1:; return;
label_9CC2:; return;
label_9CC4:; return;
label_9CC5:; return;
label_9CC6:; return;
label_9CC7:; return;
label_9CC8:; return;
label_9CC9:; return;
label_9CCB:; return;
label_9CCC:; return;
label_9CCD:; return;
label_9CCF:; return;
label_9CD0:; return;
label_9CD1:; return;
label_9CD2:; return;
label_9CD3:; return;
label_9CD5:; return;
label_9CD6:; return;
label_9CD7:; return;
label_9CD8:; return;
label_9CDA:; return;
label_9CDB:; return;
label_9CDC:; return;
label_9CDF:; return;
label_9CE0:; return;
label_9CE1:; return;
label_9CE2:; return;
label_9CE3:; return;
label_9CE4:; return;
label_9CE5:; return;
label_9CE6:; return;
label_9CE7:; return;
label_9CE8:; return;
label_9CE9:; return;
label_9CEA:; return;
label_9CEB:; return;
label_9CEC:; return;
label_9CED:; return;
label_9CEE:; return;
label_9CEF:; return;
label_9CF1:; return;
label_9CF2:; return;
label_9CF3:; return;
label_9CF4:; return;
label_9CF5:; return;
label_9CF6:; return;
label_9CF7:; return;
label_9CF8:; return;
label_9CF9:; return;
label_9CFA:; return;
label_9CFB:; return;
label_9CFC:; return;
label_9CFD:; return;
label_9CFE:; return;
label_9CFF:; return;
label_9D00:; return;
label_9D01:; return;
label_9D02:; return;
label_9D04:; return;
label_9D07:; return;
label_9D08:; return;
label_9D09:; return;
label_9D0B:; return;
label_9D0C:; return;
label_9D0F:; return;
label_9D10:; return;
label_9D11:; return;
label_9D12:; return;
label_9D13:; return;
label_9D14:; return;
label_9D15:; return;
label_9D16:; return;
label_9D17:; return;
label_9D18:; return;
label_9D19:; return;
label_9D1A:; return;
label_9D1C:; return;
label_9D1D:; return;
label_9D1E:; return;
label_9D1F:; return;
label_9D20:; return;
label_9D21:; return;
label_9D22:; return;
label_9D23:; return;
label_9D24:; return;
label_9D25:; return;
label_9D26:; return;
label_9D27:; return;
label_9D28:; return;
label_9D29:; return;
label_9D2A:; return;
label_9D2B:; return;
label_9D2D:; return;
label_9D2E:; return;
label_9D2F:; return;
label_9D30:; return;
label_9D31:; return;
label_9D32:; return;
label_9D33:; return;
label_9D34:; return;
label_9D35:; return;
label_9D36:; return;
label_9D37:; return;
label_9D38:; return;
label_9D39:; return;
label_9D3A:; return;
label_9D3B:; return;
label_9D3C:; return;
label_9D3F:; return;
label_9D40:; return;
label_9D41:; return;
label_9D42:; return;
label_9D43:; return;
label_9D44:; return;
label_9D45:; return;
label_9D46:; return;
label_9D47:; return;
label_9D49:; return;
label_9D4A:; return;
label_9D4B:; return;
label_9D4C:; return;
label_9D4E:; return;
label_9D4F:; return;
label_9D50:; return;
label_9D51:; return;
label_9D52:; return;
label_9D53:; return;
label_9D54:; return;
label_9D55:; return;
label_9D56:; return;
label_9D57:; return;
label_9D58:; return;
label_9D5A:; return;
label_9D5B:; return;
label_9D5C:; return;
label_9D5D:; return;
label_9D5E:; return;
label_9D60:; return;
label_9D61:; return;
label_9D62:; return;
label_9D63:; return;
label_9D64:; return;
label_9D65:; return;
label_9D66:; return;
label_9D67:; return;
label_9D68:; return;
label_9D69:; return;
label_9D6A:; return;
label_9D6B:; return;
label_9D6C:; return;
label_9D6D:; return;
label_9D6E:; return;
label_9D6F:; return;
label_9D70:; return;
label_9D71:; return;
label_9D72:; return;
label_9D73:; return;
label_9D74:; return;
label_9D75:; return;
label_9D76:; return;
label_9D77:; return;
label_9D78:; return;
label_9D79:; return;
label_9D7A:; return;
label_9D7B:; return;
label_9D7C:; return;
label_9D7D:; return;
label_9D7F:; return;
label_9D80:; return;
label_9D81:; return;
label_9D82:; return;
label_9D83:; return;
label_9D84:; return;
label_9D85:; return;
label_9D86:; return;
label_9D87:; return;
label_9D88:; return;
label_9D89:; return;
label_9D8A:; return;
label_9D8B:; return;
label_9D8C:; return;
label_9D8E:; return;
label_9D8F:; return;
label_9D90:; return;
label_9D92:; return;
label_9D94:; return;
label_9D95:; return;
label_9D96:; return;
label_9D97:; return;
label_9D99:; return;
label_9D9A:; return;
label_9D9B:; return;
label_9D9C:; return;
label_9D9D:; return;
label_9D9E:; return;
label_9D9F:; return;
label_9DA1:; return;
label_9DA2:; return;
label_9DA3:; return;
label_9DA4:; return;
label_9DA5:; return;
label_9DA6:; return;
label_9DA7:; return;
label_9DA8:; return;
label_9DA9:; return;
label_9DAA:; return;
label_9DAB:; return;
label_9DAC:; return;
label_9DAD:; return;
label_9DAE:; return;
label_9DAF:; return;
label_9DB0:; return;
label_9DB1:; return;
label_9DB2:; return;
label_9DB3:; return;
label_9DB4:; return;
label_9DB5:; return;
label_9DB6:; return;
label_9DB7:; return;
label_9DB8:; return;
label_9DB9:; return;
label_9DBA:; return;
label_9DBB:; return;
label_9DBD:; return;
label_9DBE:; return;
label_9DC0:; return;
label_9DC1:; return;
label_9DC2:; return;
label_9DC3:; return;
label_9DC4:; return;
label_9DC5:; return;
label_9DC6:; return;
label_9DC7:; return;
label_9DC9:; return;
label_9DCA:; return;
label_9DCB:; return;
label_9DCC:; return;
label_9DCD:; return;
label_9DCE:; return;
label_9DCF:; return;
label_9DD0:; return;
label_9DD1:; return;
label_9DD2:; return;
label_9DD3:; return;
label_9DD4:; return;
label_9DD5:; return;
label_9DD6:; return;
label_9DD7:; return;
label_9DD8:; return;
label_9DD9:; return;
label_9DDA:; return;
label_9DDB:; return;
label_9DDC:; return;
label_9DDD:; return;
label_9DDE:; return;
label_9DDF:; return;
label_9DE0:; return;
label_9DE1:; return;
label_9DE2:; return;
label_9DE3:; return;
label_9DE4:; return;
label_9DE5:; return;
label_9DE6:; return;
label_9DE7:; return;
label_9DE9:; return;
label_9DEA:; return;
label_9DEB:; return;
label_9DED:; return;
label_9DEF:; return;
label_9DF1:; return;
label_9DF2:; return;
label_9DF3:; return;
label_9DF4:; return;
label_9DF6:; return;
label_9DF7:; return;
label_9DF8:; return;
label_9DF9:; return;
label_9DFA:; return;
label_9DFB:; return;
label_9DFC:; return;
label_9DFD:; return;
label_9DFE:; return;
label_9DFF:; return;
label_9E00:; return;
label_9E01:; return;
label_9E02:; return;
label_9E03:; return;
label_9E04:; return;
label_9E05:; return;
label_9E07:; return;
label_9E08:; return;
label_9E09:; return;
label_9E0A:; return;
label_9E0B:; return;
label_9E0C:; return;
label_9E0D:; return;
label_9E0E:; return;
label_9E0F:; return;
label_9E11:; return;
label_9E12:; return;
label_9E13:; return;
label_9E14:; return;
label_9E15:; return;
label_9E16:; return;
label_9E17:; return;
label_9E18:; return;
label_9E19:; return;
label_9E1B:; return;
label_9E1C:; return;
label_9E1D:; return;
label_9E1E:; return;
label_9E20:; return;
label_9E21:; return;
label_9E22:; return;
label_9E23:; return;
label_9E24:; return;
label_9E25:; return;
label_9E26:; return;
label_9E27:; return;
label_9E28:; return;
label_9E29:; return;
label_9E2A:; return;
label_9E2B:; return;
label_9E2C:; return;
label_9E2D:; return;
label_9E2E:; return;
label_9E2F:; return;
label_9E30:; return;
label_9E31:; return;
label_9E32:; return;
label_9E33:; return;
label_9E34:; return;
label_9E35:; return;
label_9E36:; return;
label_9E37:; return;
label_9E38:; return;
label_9E39:; return;
label_9E3A:; return;
label_9E3B:; return;
label_9E3C:; return;
label_9E3D:; return;
label_9E3E:; return;
label_9E3F:; return;
label_9E40:; return;
label_9E41:; return;
label_9E42:; return;
label_9E43:; return;
label_9E44:; return;
label_9E46:; return;
label_9E48:; return;
label_9E4A:; return;
label_9E4B:; return;
label_9E4C:; return;
label_9E4E:; return;
label_9E4F:; return;
label_9E50:; return;
label_9E51:; return;
label_9E52:; return;
label_9E54:; return;
label_9E55:; return;
label_9E56:; return;
label_9E57:; return;
label_9E58:; return;
label_9E59:; return;
label_9E5B:; return;
label_9E5C:; return;
label_9E5D:; return;
label_9E5E:; return;
label_9E5F:; return;
label_9E60:; return;
label_9E61:; return;
label_9E62:; return;
label_9E63:; return;
label_9E64:; return;
label_9E65:; return;
label_9E66:; return;
label_9E67:; return;
label_9E68:; return;
label_9E69:; return;
label_9E6A:; return;
label_9E6C:; return;
label_9E6D:; return;
label_9E6E:; return;
label_9E6F:; return;
label_9E70:; return;
label_9E71:; return;
label_9E72:; return;
label_9E73:; return;
label_9E74:; return;
label_9E75:; return;
label_9E76:; return;
label_9E79:; return;
label_9E7A:; return;
label_9E7B:; return;
label_9E7C:; return;
label_9E7D:; return;
label_9E7E:; return;
label_9E7F:; return;
label_9E80:; return;
label_9E81:; return;
label_9E83:; return;
label_9E84:; return;
label_9E86:; return;
label_9E87:; return;
label_9E88:; return;
label_9E89:; return;
label_9E8A:; return;
label_9E8B:; return;
label_9E8C:; return;
label_9E8D:; return;
label_9E8E:; return;
label_9E91:; return;
label_9E93:; return;
label_9E94:; return;
label_9E95:; return;
label_9E96:; return;
label_9E97:; return;
label_9E98:; return;
label_9E99:; return;
label_9E9B:; return;
label_9E9C:; return;
label_9E9D:; return;
label_9E9E:; return;
label_9E9F:; return;
label_9EA0:; return;
label_9EA1:; return;
label_9EA2:; return;
label_9EA3:; return;
label_9EA4:; return;
label_9EA5:; return;
label_9EA6:; return;
label_9EA7:; return;
label_9EA9:; return;
label_9EAA:; return;
label_9EAB:; return;
label_9EAC:; return;
label_9EAD:; return;
label_9EAE:; return;
label_9EAF:; return;
label_9EB1:; return;
label_9EB2:; return;
label_9EB3:; return;
label_9EB4:; return;
label_9EB5:; return;
label_9EB6:; return;
label_9EB7:; return;
label_9EB8:; return;
label_9EB9:; return;
label_9EBB:; return;
label_9EBC:; return;
label_9EBD:; return;
label_9EBE:; return;
label_9EBF:; return;
label_9EC0:; return;
label_9EC1:; return;
label_9EC2:; return;
label_9EC3:; return;
label_9EC4:; return;
label_9EC5:; return;
label_9EC6:; return;
label_9EC7:; return;
label_9EC8:; return;
label_9EC9:; return;
label_9ECA:; return;
label_9ECB:; return;
label_9ECD:; return;
label_9ECE:; return;
label_9ECF:; return;
label_9ED0:; return;
label_9ED1:; return;
label_9ED2:; return;
label_9ED3:; return;
label_9ED4:; return;
label_9ED6:; return;
label_9ED8:; return;
label_9ED9:; return;
label_9EDA:; return;
label_9EDC:; return;
label_9EDE:; return;
label_9EDF:; return;
label_9EE0:; return;
label_9EE1:; return;
label_9EE2:; return;
label_9EE3:; return;
label_9EE4:; return;
label_9EE5:; return;
label_9EE6:; return;
label_9EE7:; return;
label_9EE8:; return;
label_9EEA:; return;
label_9EEB:; return;
label_9EEC:; return;
label_9EEE:; return;
label_9EEF:; return;
label_9EF0:; return;
label_9EF1:; return;
label_9EF2:; return;
label_9EF3:; return;
label_9EF4:; return;
label_9EF5:; return;
label_9EF7:; return;
label_9EF8:; return;
label_9EF9:; return;
label_9EFB:; return;
label_9EFC:; return;
label_9EFD:; return;
label_9EFE:; return;
label_9EFF:; return;
label_9F00:; return;
label_9F01:; return;
label_9F02:; return;
label_9F03:; return;
label_9F04:; return;
label_9F06:; return;
label_9F08:; return;
label_9F09:; return;
label_9F0A:; return;
label_9F0B:; return;
label_9F0C:; return;
label_9F0D:; return;
label_9F0E:; return;
label_9F0F:; return;
label_9F10:; return;
label_9F11:; return;
label_9F12:; return;
label_9F13:; return;
label_9F14:; return;
label_9F15:; return;
label_9F16:; return;
label_9F17:; return;
label_9F18:; return;
label_9F19:; return;
label_9F1A:; return;
label_9F1B:; return;
label_9F1C:; return;
label_9F1D:; return;
label_9F1E:; return;
label_9F1F:; return;
label_9F20:; return;
label_9F21:; return;
label_9F22:; return;
label_9F23:; return;
label_9F24:; return;
label_9F25:; return;
label_9F27:; return;
label_9F28:; return;
label_9F29:; return;
label_9F2A:; return;
label_9F2B:; return;
label_9F2C:; return;
label_9F2D:; return;
label_9F2E:; return;
label_9F2F:; return;
label_9F31:; return;
label_9F32:; return;
label_9F33:; return;
label_9F34:; return;
label_9F35:; return;
label_9F36:; return;
label_9F37:; return;
label_9F38:; return;
label_9F3A:; return;
label_9F3B:; return;
label_9F3C:; return;
label_9F3D:; return;
label_9F3F:; return;
label_9F40:; return;
label_9F41:; return;
label_9F42:; return;
label_9F43:; return;
label_9F44:; return;
label_9F45:; return;
label_9F46:; return;
label_9F47:; return;
label_9F48:; return;
label_9F49:; return;
label_9F4A:; return;
label_9F4B:; return;
label_9F4C:; return;
label_9F4D:; return;
label_9F4E:; return;
label_9F4F:; return;
label_9F50:; return;
label_9F51:; return;
label_9F52:; return;
label_9F54:; return;
label_9F55:; return;
label_9F56:; return;
label_9F57:; return;
label_9F58:; return;
label_9F59:; return;
label_9F5A:; return;
label_9F5C:; return;
label_9F5D:; return;
label_9F5E:; return;
label_9F5F:; return;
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
label_9F6B:; return;
label_9F6C:; return;
label_9F6F:; return;
label_9F70:; return;
label_9F71:; return;
label_9F72:; return;
label_9F73:; return;
label_9F74:; return;
label_9F75:; return;
label_9F76:; return;
label_9F78:; return;
label_9F79:; return;
label_9F7A:; return;
label_9F7B:; return;
label_9F7C:; return;
label_9F7D:; return;
label_9F7E:; return;
label_9F7F:; return;
label_9F80:; return;
label_9F81:; return;
label_9F82:; return;
label_9F83:; return;
label_9F84:; return;
label_9F85:; return;
label_9F86:; return;
label_9F87:; return;
label_9F88:; return;
label_9F89:; return;
label_9F8A:; return;
label_9F8B:; return;
label_9F8C:; return;
label_9F8E:; return;
label_9F8F:; return;
label_9F90:; return;
label_9F92:; return;
label_9F93:; return;
label_9F94:; return;
label_9F96:; return;
label_9F98:; return;
label_9F99:; return;
label_9F9A:; return;
label_9F9B:; return;
label_9F9C:; return;
label_9F9D:; return;
label_9F9E:; return;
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
label_9FAF:; return;
label_9FB0:; return;
label_9FB1:; return;
label_9FB2:; return;
label_9FB3:; return;
label_9FB5:; return;
label_9FB6:; return;
label_9FB7:; return;
label_9FB8:; return;
label_9FB9:; return;
label_9FBA:; return;
label_9FBB:; return;
label_9FBC:; return;
label_9FBD:; return;
label_9FBF:; return;
label_9FC0:; return;
label_9FC1:; return;
label_9FC2:; return;
label_9FC3:; return;
label_9FC4:; return;
label_9FC6:; return;
label_9FC7:; return;
label_9FC8:; return;
label_9FC9:; return;
label_9FCA:; return;
label_9FCB:; return;
label_9FCC:; return;
label_9FCE:; return;
label_9FCF:; return;
label_9FD0:; return;
label_9FD1:; return;
label_9FD2:; return;
label_9FD3:; return;
label_9FD4:; return;
label_9FD5:; return;
label_9FD6:; return;
label_9FD7:; return;
label_9FD8:; return;
label_9FDA:; return;
label_9FDD:; return;
label_9FDE:; return;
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
label_9FFD:; return;
label_9FFE:; return;
label_A001:; return;
label_A002:; return;
label_A004:; return;
label_A006:; return;
label_A009:; return;
label_A00C:; return;
label_A00D:; return;
label_A010:; return;
label_A011:; return;
label_A012:; return;
label_A014:; return;
label_A017:; return;
label_A01A:; return;
label_A01C:; return;
label_A01D:; return;
label_A01E:; return;
label_A01F:; return;
label_A022:; return;
label_A025:; return;
label_A027:; return;
label_A029:; return;
label_A02A:; return;
label_A02C:; return;
label_A02E:; return;
label_A031:; return;
label_A032:; return;
label_A034:; return;
label_A036:; return;
label_A039:; return;
label_A03B:; return;
label_A03C:; return;
label_A03E:; return;
label_A040:; return;
label_A042:; return;
label_A044:; return;
label_A045:; return;
label_A046:; return;
label_A047:; return;
label_A04A:; return;
label_A04B:; return;
label_A04D:; return;
label_A04F:; return;
label_A052:; return;
label_A055:; return;
label_A058:; return;
label_A05B:; return;
label_A05E:; return;
label_A060:; return;
label_A062:; return;
label_A065:; return;
label_A068:; return;
label_A06A:; return;
label_A06D:; return;
label_A070:; return;
label_A073:; return;
label_A076:; return;
label_A078:; return;
label_A07B:; return;
label_A07D:; return;
label_A07F:; return;
label_A080:; return;
label_A083:; return;
label_A084:; return;
label_A087:; return;
label_A08A:; return;
label_A08D:; return;
label_A08F:; return;
label_A092:; return;
label_A095:; return;
label_A098:; return;
label_A09A:; return;
label_A09C:; return;
label_A09E:; return;
label_A0A1:; return;
label_A0A3:; return;
label_A0A5:; return;
label_A0A8:; return;
label_A0A9:; return;
label_A0AC:; return;
label_A0AE:; return;
label_A0B1:; return;
label_A0B4:; return;
label_A0B6:; return;
label_A0B8:; return;
label_A0BB:; return;
label_A0BC:; return;
label_A0BD:; return;
label_A0BF:; return;
label_A0C1:; return;
label_A0C2:; return;
label_A0C5:; return;
label_A0C7:; return;
label_A0C8:; return;
label_A0CB:; return;
label_A0CD:; return;
label_A0D0:; return;
label_A0D3:; return;
label_A0D5:; return;
label_A0D7:; return;
label_A0DA:; return;
label_A0DC:; return;
label_A0DF:; return;
label_A0E1:; return;
label_A0E4:; return;
label_A0E6:; return;
label_A0E9:; return;
label_A0EB:; return;
label_A0EC:; return;
label_A0EE:; return;
label_A0F1:; return;
label_A0F3:; return;
label_A0F6:; return;
label_A0F8:; return;
label_A0FB:; return;
label_A0FC:; return;
label_A0FD:; return;
label_A100:; return;
label_A102:; return;
label_A105:; return;
label_A107:; return;
label_A109:; return;
label_A10A:; return;
label_A10C:; return;
label_A10F:; return;
label_A112:; return;
label_A115:; return;
label_A117:; return;
label_A11A:; return;
label_A11C:; return;
label_A11D:; return;
label_A11F:; return;
label_A122:; return;
label_A125:; return;
label_A127:; return;
label_A129:; return;
label_A12C:; return;
label_A12D:; return;
label_A130:; return;
label_A133:; return;
label_A136:; return;
label_A139:; return;
label_A13A:; return;
label_A13D:; return;
label_A13F:; return;
label_A141:; return;
label_A144:; return;
label_A146:; return;
label_A148:; return;
label_A14B:; return;
label_A14D:; return;
}

void func_94AF_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_94AF_b16");
#endif
label_94AF:;
    /* $94AF: 18 */ nes_instruction_boundary(0x94AF, 2); g_cpu.C = 0;
label_94B0:;
    /* $94B0: F4 */ nes_instruction_boundary(0x94B0, 4); (void)nes_read((0x78 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_94B2:;
    /* $94B2: 14 */ nes_instruction_boundary(0x94B2, 4); (void)nes_read((0xF6 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_94B4:;
    /* $94B4: 21 */ nes_instruction_boundary(0x94B4, 6); g_cpu.A &= nes_read(nes_read16zp((0xF5 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_94B6:;
    /* $94B6: 39 */ nes_instruction_boundary(0x94B6, 4); g_cpu.A &= nes_read((0x07F0 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_94B9:;
    /* $94B9: 10 */ nes_instruction_boundary(0x94B9, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0x94AF, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_94AF;
    }
label_94BB:;
    /* $94BB: 69 */ nes_instruction_boundary(0x94BB, 2); { uint16_t r = g_cpu.A + 0x19 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x19); g_cpu.A=r&0xFF; }
label_94BD:;
    /* $94BD: F4 */ nes_instruction_boundary(0x94BD, 4); (void)nes_read((0xD2 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_94BF:;
    /* $94BF: 18 */ nes_instruction_boundary(0x94BF, 2); g_cpu.C = 0;
label_94C0:;
    /* $94C0: F6 */ nes_instruction_boundary(0x94C0, 6); { uint16_t a=(0x1E + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_94C2:;
    /* $94C2: F0 */ nes_instruction_boundary(0x94C2, 2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x14D1), 16); return; }
label_94C4:;
    /* $94C4: F5 */ nes_instruction_boundary(0x94C4, 4); { uint8_t m=nes_read((0x15 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_94C6:;
    /* $94C6: F4 */ nes_instruction_boundary(0x94C6, 4); (void)nes_read((0xFF + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_94C8:;
    /* $94C8: 14 */ nes_instruction_boundary(0x94C8, 4); (void)nes_read((0xF0 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_94CA:;
    /* $94CA: 0F */ nes_instruction_boundary(0x94CA, 6); { uint16_t a=0xD2F4; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_94CD:;
    /* $94CD: FA */ nes_instruction_boundary(0x94CD, 2); /* NOP */
label_94CE:;
    /* $94CE: E9 */ nes_instruction_boundary(0x94CE, 2); { uint8_t m=0xB4; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_94D0:;
    /* $94D0: F0 */ nes_instruction_boundary(0x94D0, 2); if (g_cpu.Z) goto label_94E1;
label_94D2:;
    /* $94D2: F5 */ nes_instruction_boundary(0x94D2, 4); { uint8_t m=nes_read((0x09 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_94D4:;
    /* $94D4: F4 */ nes_instruction_boundary(0x94D4, 4); (void)nes_read((0xDC + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_94D6:;
    /* $94D6: 1B */ nes_instruction_boundary(0x94D6, 7); { uint16_t a=(0x101D + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_94D9:;
    /* $94D9: 1E */ nes_instruction_boundary(0x94D9, 7); { uint16_t a=(0x1D1F + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_94DC:;
    /* $94DC: 10 */ nes_instruction_boundary(0x94DC, 2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x14FA), 16); return; }
label_94DE:;
    /* $94DE: 1B */ nes_instruction_boundary(0x94DE, 7); { uint16_t a=(0x1B10 + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_94E1:;
    /* $94E1: 1B */ nes_instruction_boundary(0x94E1, 7); { uint16_t a=(0xF030 + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_94E4:;
    /* $94E4: 0A */ nes_instruction_boundary(0x94E4, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_94E5:;
    /* $94E5: 27 */ nes_instruction_boundary(0x94E5, 5); { uint16_t a=0xF8; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_94E7:;
    /* $94E7: 34 */ nes_instruction_boundary(0x94E7, 4); (void)nes_read((0xB4 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_94E9:;
    /* $94E9: FC */ nes_instruction_boundary(0x94E9, 4); (void)nes_read((0xF602 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_94EC:;
    /* $94EC: 1E */ nes_instruction_boundary(0x94EC, 7); { uint16_t a=(0xAAF4 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_94EF:;
    /* $94EF: F0 */ nes_instruction_boundary(0x94EF, 2); if (g_cpu.Z) goto label_9500;
label_94F1:;
    /* $94F1: 39 */ nes_instruction_boundary(0x94F1, 4); g_cpu.A &= nes_read((0xFCF1 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_94F4:;
    /* $94F4: 05 */ nes_instruction_boundary(0x94F4, 3); g_cpu.A |= nes_read(0xF1); FLAG_NZ(g_cpu.A);
label_94F6:;
    /* $94F6: 02 */ nes_instruction_boundary(0x94F6, 2); /* ILLEGAL $02 — skip 1 */
label_94F7:;
    /* $94F7: 34 */ nes_instruction_boundary(0x94F7, 4); (void)nes_read((0x34 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_94F9:;
    /* $94F9: F1 */ nes_instruction_boundary(0x94F9, 5); { uint8_t m=nes_read((nes_read16zp(0xFF) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_94FB:;
    /* $94FB: 05 */ nes_instruction_boundary(0x94FB, 3); g_cpu.A |= nes_read(0xFD); FLAG_NZ(g_cpu.A);
label_94FD:;
    /* $94FD: FC */ nes_instruction_boundary(0x94FD, 4); (void)nes_read((0xF002 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9500:;
    /* $9500: 0F */ nes_instruction_boundary(0x9500, 6); { uint16_t a=0xF138; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9503:;
    /* $9503: FC */ nes_instruction_boundary(0x9503, 4); (void)nes_read((0xF104 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9506:;
    /* $9506: 02 */ nes_instruction_boundary(0x9506, 2); /* ILLEGAL $02 — skip 1 */
label_9507:;
    /* $9507: 34 */ nes_instruction_boundary(0x9507, 4); (void)nes_read((0x34 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9509:;
    /* $9509: F1 */ nes_instruction_boundary(0x9509, 5); { uint8_t m=nes_read((nes_read16zp(0xFF) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_950B:;
    /* $950B: 04 */ nes_instruction_boundary(0x950B, 3); (void)nes_read(0xFD); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_950D:;
    /* $950D: FC */ nes_instruction_boundary(0x950D, 4); (void)nes_read((0xF002 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9510:;
    /* $9510: 0F */ nes_instruction_boundary(0x9510, 6); { uint16_t a=0xF136; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9513:;
    /* $9513: FC */ nes_instruction_boundary(0x9513, 4); (void)nes_read((0xF102 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9516:;
    /* $9516: 02 */ nes_instruction_boundary(0x9516, 2); /* ILLEGAL $02 — skip 1 */
label_9517:;
    /* $9517: F5 */ nes_instruction_boundary(0x9517, 4); { uint8_t m=nes_read((0x09 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9519:;
    /* $9519: 3B */ nes_instruction_boundary(0x9519, 7); { uint16_t a=(0xF53B + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_951C:;
    /* $951C: 15 */ nes_instruction_boundary(0x951C, 4); g_cpu.A |= nes_read((0xF1 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_951E:;
    /* $951E: FF */ nes_instruction_boundary(0x951E, 7); { uint16_t a=(0xFD1B + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9521:;
    /* $9521: FB */ nes_instruction_boundary(0x9521, 7); { uint16_t a=(0x1EF6 + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9524:;
    /* $9524: F5 */ nes_instruction_boundary(0x9524, 4); { uint8_t m=nes_read((0x09 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9526:;
    /* $9526: FC */ nes_instruction_boundary(0x9526, 4); (void)nes_read((0xF404 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9529:;
    /* $9529: D2 */ nes_instruction_boundary(0x9529, 2); /* ILLEGAL $D2 — skip 1 */
label_952A:;
    /* $952A: F0 */ nes_instruction_boundary(0x952A, 2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x153B), 16); return; }
label_952C:;
    /* $952C: 20 */ nes_instruction_boundary(0x952C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x152E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x0AF0, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x952C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_952F:;
    /* $952F: 0C */ nes_instruction_boundary(0x952F, 4); (void)nes_read(0x0CF0); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9532:;
    /* $9532: 3B */ nes_instruction_boundary(0x9532, 7); { uint16_t a=(0xF03B + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_9535:;
    /* $9535: 0B */ nes_instruction_boundary(0x9535, 2); g_cpu.A &= 0x0C; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_9537:;
    /* $9537: FD */ nes_instruction_boundary(0x9537, 4); { uint8_t m=nes_read((0x02FC + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_953A:;
    /* $953A: F0 */ nes_instruction_boundary(0x953A, 2); if (g_cpu.Z) goto label_954B;
label_953C:;
    /* $953C: 22 */ nes_instruction_boundary(0x953C, 2); /* ILLEGAL $22 — skip 1 */
label_953D:;
    /* $953D: F0 */ nes_instruction_boundary(0x953D, 2); if (g_cpu.Z) goto label_954B;
label_953F:;
    /* $953F: 0E */ nes_instruction_boundary(0x953F, 6); { uint16_t a=0xF03D; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9542:;
    /* $9542: 0A */ nes_instruction_boundary(0x9542, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_9543:;
    /* $9543: 3D */ nes_instruction_boundary(0x9543, 4); g_cpu.A &= nes_read((0xFD0E + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9546:;
    /* $9546: FB */ nes_instruction_boundary(0x9546, 7); { uint16_t a=(0x03F2 + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9549:;
    /* $9549: F5 */ nes_instruction_boundary(0x9549, 4); { uint8_t m=nes_read((0x15 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_954B:;
    /* $954B: F4 */ nes_instruction_boundary(0x954B, 4); (void)nes_read((0xAA + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_954D:;
    /* $954D: F6 */ nes_instruction_boundary(0x954D, 6); { uint16_t a=(0x1E + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_954F:;
    /* $954F: F0 */ nes_instruction_boundary(0x954F, 2); if (g_cpu.Z) goto label_9560;
label_9551:;
    /* $9551: 1B */ nes_instruction_boundary(0x9551, 7); { uint16_t a=(0x0AF0 + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9554:;
    /* $9554: F4 */ nes_instruction_boundary(0x9554, 4); (void)nes_read((0xBE + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9556:;
    /* $9556: 07 */ nes_instruction_boundary(0x9556, 5); { uint16_t a=0x10; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9558:;
    /* $9558: 07 */ nes_instruction_boundary(0x9558, 5); { uint16_t a=0x09; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_955A:;
    /* $955A: 10 */ nes_instruction_boundary(0x955A, 2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x1566), 16); return; }
label_955C:;
    /* $955C: 10 */ nes_instruction_boundary(0x955C, 2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x1569), 16); return; }
label_955E:;
    /* $955E: 10 */ nes_instruction_boundary(0x955E, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0x9556, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_9556;
    }
label_9560:;
    /* $9560: 0F */ nes_instruction_boundary(0x9560, 6); { uint16_t a=0x39F5; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9563:;
    /* $9563: F0 */ nes_instruction_boundary(0x9563, 2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x156B), 16); return; }
label_9565:;
    /* $9565: F4 */ nes_instruction_boundary(0x9565, 4); (void)nes_read((0xC8 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9567:;
    /* $9567: 00 */ nes_instruction_boundary(0x9567, 7); nes_brk_executed(0x9567); return;
label_9568:; return;
label_956A:; return;
label_956C:; return;
label_956D:; return;
label_956F:; return;
label_9571:; return;
label_9574:; return;
label_9576:; return;
label_9579:; return;
label_957B:; return;
label_957D:; return;
label_957F:; return;
label_9581:; return;
label_9583:; return;
label_9584:; return;
label_9587:; return;
label_9589:; return;
label_958B:; return;
label_958D:; return;
label_958F:; return;
label_9591:; return;
label_9593:; return;
label_9595:; return;
label_9597:; return;
label_959A:; return;
label_959C:; return;
label_959F:; return;
label_95A1:; return;
label_95A3:; return;
label_95A5:; return;
label_95A6:; return;
label_95A8:; return;
label_95AA:; return;
label_95AC:; return;
label_95AE:; return;
label_95B1:; return;
label_95B3:; return;
label_95B5:; return;
label_95B7:; return;
label_95B9:; return;
label_95BB:; return;
label_95BD:; return;
label_95BF:; return;
label_95C1:; return;
label_95C4:; return;
label_95C6:; return;
label_95C9:; return;
label_95CC:; return;
label_95CF:; return;
label_95D1:; return;
label_95D3:; return;
label_95D5:; return;
label_95D8:; return;
label_95DB:; return;
label_95DD:; return;
label_95DE:; return;
label_95DF:; return;
label_95E1:; return;
label_95E2:; return;
label_95E4:; return;
label_95E6:; return;
label_95E8:; return;
label_95EB:; return;
label_95EE:; return;
label_95F1:; return;
label_95F3:; return;
label_95F4:; return;
label_95F7:; return;
label_95FA:; return;
label_95FB:; return;
label_95FD:; return;
label_9600:; return;
label_9602:; return;
label_9604:; return;
label_9606:; return;
label_9608:; return;
label_9609:; return;
label_960C:; return;
label_960E:; return;
label_9610:; return;
label_9612:; return;
label_9615:; return;
label_9618:; return;
label_961B:; return;
label_961E:; return;
label_9621:; return;
label_9623:; return;
label_9625:; return;
label_9627:; return;
label_9629:; return;
label_962B:; return;
label_962D:; return;
label_9630:; return;
label_9633:; return;
label_9636:; return;
label_9638:; return;
label_963A:; return;
label_963C:; return;
label_963F:; return;
label_9641:; return;
label_9643:; return;
label_9644:; return;
label_9647:; return;
label_9649:; return;
label_964B:; return;
label_964E:; return;
label_9650:; return;
label_9652:; return;
label_9654:; return;
label_9657:; return;
label_9659:; return;
label_965B:; return;
label_965D:; return;
label_965F:; return;
label_9662:; return;
label_9664:; return;
label_9667:; return;
label_966A:; return;
label_966D:; return;
label_966F:; return;
label_9671:; return;
label_9673:; return;
label_9676:; return;
label_9678:; return;
label_967A:; return;
label_967C:; return;
label_967D:; return;
label_9680:; return;
label_9681:; return;
label_9683:; return;
label_9685:; return;
label_9688:; return;
label_968A:; return;
label_968D:; return;
label_9690:; return;
label_9692:; return;
label_9694:; return;
label_9697:; return;
label_969A:; return;
label_969B:; return;
label_969D:; return;
label_969F:; return;
label_96A0:; return;
label_96A1:; return;
label_96A3:; return;
label_96A4:; return;
label_96A6:; return;
label_96A9:; return;
label_96AB:; return;
label_96AD:; return;
label_96B0:; return;
label_96B2:; return;
label_96B5:; return;
label_96B7:; return;
label_96BA:; return;
label_96BC:; return;
label_96BF:; return;
label_96C2:; return;
label_96C4:; return;
label_96C7:; return;
label_96C9:; return;
label_96CB:; return;
label_96CE:; return;
label_96D0:; return;
label_96D2:; return;
label_96D4:; return;
label_96D7:; return;
label_96DA:; return;
label_96DD:; return;
label_96DF:; return;
label_96E2:; return;
label_96E4:; return;
label_96E6:; return;
label_96E9:; return;
label_96EB:; return;
label_96EC:; return;
label_96EE:; return;
label_96EF:; return;
label_96F1:; return;
label_96F2:; return;
label_96F4:; return;
label_96F5:; return;
label_96F7:; return;
label_96F8:; return;
label_96FA:; return;
label_96FB:; return;
label_96FD:; return;
label_9700:; return;
label_9702:; return;
label_9704:; return;
label_9706:; return;
label_9708:; return;
label_970A:; return;
label_970C:; return;
label_970F:; return;
label_9711:; return;
label_9714:; return;
label_9716:; return;
label_9718:; return;
label_971A:; return;
label_971C:; return;
label_971E:; return;
label_9720:; return;
label_9723:; return;
label_9724:; return;
label_9726:; return;
label_9729:; return;
label_972B:; return;
label_972E:; return;
label_9730:; return;
label_9733:; return;
label_9735:; return;
label_9736:; return;
label_9739:; return;
label_973C:; return;
label_973F:; return;
label_9742:; return;
label_9744:; return;
label_9746:; return;
label_9749:; return;
label_974B:; return;
label_974E:; return;
label_9750:; return;
label_9753:; return;
label_9754:; return;
label_9757:; return;
label_9759:; return;
label_975C:; return;
label_975E:; return;
label_9761:; return;
label_9764:; return;
label_9765:; return;
label_9767:; return;
label_9769:; return;
label_976C:; return;
label_976E:; return;
label_9771:; return;
label_9773:; return;
label_9776:; return;
label_9778:; return;
label_977A:; return;
label_977C:; return;
label_977E:; return;
label_9781:; return;
label_9782:; return;
label_9784:; return;
label_9786:; return;
label_9788:; return;
label_978B:; return;
label_978D:; return;
label_978F:; return;
label_9791:; return;
label_9793:; return;
label_9796:; return;
label_9797:; return;
label_9799:; return;
label_979C:; return;
label_979E:; return;
label_97A0:; return;
label_97A3:; return;
label_97A5:; return;
label_97A8:; return;
label_97AA:; return;
label_97AD:; return;
label_97AF:; return;
label_97B1:; return;
label_97B4:; return;
label_97B7:; return;
label_97B8:; return;
label_97BA:; return;
label_97BC:; return;
label_97BF:; return;
label_97C1:; return;
label_97C3:; return;
label_97C5:; return;
label_97C8:; return;
label_97CA:; return;
label_97CB:; return;
label_97CC:; return;
label_97CE:; return;
label_97D1:; return;
label_97D3:; return;
label_97D5:; return;
label_97D8:; return;
label_97DB:; return;
label_97DC:; return;
label_97DD:; return;
label_97DE:; return;
label_97DF:; return;
label_97E0:; return;
label_97E3:; return;
label_97E5:; return;
label_97E8:; return;
label_97EA:; return;
label_97EB:; return;
label_97EC:; return;
label_97EE:; return;
label_97EF:; return;
label_97F2:; return;
label_97F5:; return;
label_97F7:; return;
label_97F9:; return;
label_97FB:; return;
label_97FD:; return;
label_97FE:; return;
label_9800:; return;
label_9802:; return;
label_9804:; return;
label_9807:; return;
label_9808:; return;
label_980A:; return;
label_980C:; return;
label_980E:; return;
label_9810:; return;
label_9812:; return;
label_9814:; return;
label_9816:; return;
label_9818:; return;
label_981A:; return;
label_981D:; return;
label_981F:; return;
label_9822:; return;
label_9825:; return;
label_9828:; return;
label_982A:; return;
label_982C:; return;
label_982F:; return;
label_9831:; return;
label_9833:; return;
label_9836:; return;
label_9838:; return;
label_983A:; return;
label_983D:; return;
label_9840:; return;
label_9842:; return;
label_9845:; return;
label_9846:; return;
label_9847:; return;
label_9849:; return;
label_984B:; return;
label_984D:; return;
label_984F:; return;
label_9850:; return;
label_9853:; return;
label_9855:; return;
label_9856:; return;
label_9859:; return;
label_985C:; return;
label_985D:; return;
label_985F:; return;
label_9861:; return;
label_9863:; return;
label_9866:; return;
label_9867:; return;
label_986A:; return;
label_986D:; return;
label_986E:; return;
label_9871:; return;
label_9874:; return;
label_9876:; return;
label_9879:; return;
label_987B:; return;
label_987D:; return;
label_987E:; return;
label_987F:; return;
label_9881:; return;
label_9883:; return;
label_9885:; return;
label_9887:; return;
label_9889:; return;
label_988B:; return;
label_988C:; return;
label_988D:; return;
label_988F:; return;
label_9891:; return;
label_9893:; return;
label_9896:; return;
label_9897:; return;
label_9899:; return;
label_989B:; return;
label_989D:; return;
label_989F:; return;
label_98A1:; return;
label_98A3:; return;
label_98A4:; return;
label_98A6:; return;
label_98A8:; return;
label_98AA:; return;
label_98AB:; return;
label_98AC:; return;
label_98AE:; return;
label_98B0:; return;
label_98B2:; return;
label_98B4:; return;
label_98B5:; return;
label_98B6:; return;
label_98B7:; return;
label_98B8:; return;
label_98BA:; return;
label_98BD:; return;
label_98C0:; return;
label_98C3:; return;
label_98C4:; return;
label_98C5:; return;
label_98C7:; return;
label_98CA:; return;
label_98CC:; return;
label_98CE:; return;
label_98D1:; return;
label_98D4:; return;
label_98D6:; return;
label_98D8:; return;
label_98DA:; return;
label_98DB:; return;
label_98DD:; return;
label_98DF:; return;
label_98E1:; return;
label_98E2:; return;
label_98E4:; return;
label_98E6:; return;
label_98E7:; return;
label_98E9:; return;
label_98EA:; return;
label_98EC:; return;
label_98EF:; return;
label_98F1:; return;
label_98F3:; return;
label_98F6:; return;
label_98F9:; return;
label_98FC:; return;
label_98FF:; return;
label_9901:; return;
label_9902:; return;
label_9904:; return;
label_9905:; return;
label_9907:; return;
label_990A:; return;
label_990C:; return;
label_990E:; return;
label_9911:; return;
label_9913:; return;
label_9914:; return;
label_9915:; return;
label_9918:; return;
label_991A:; return;
label_991B:; return;
label_991D:; return;
label_9920:; return;
label_9922:; return;
label_9923:; return;
label_9926:; return;
label_9928:; return;
label_9929:; return;
label_992C:; return;
label_992E:; return;
label_9930:; return;
label_9933:; return;
label_9935:; return;
label_9937:; return;
label_9938:; return;
label_993B:; return;
label_993D:; return;
label_993E:; return;
label_9940:; return;
label_9941:; return;
label_9942:; return;
label_9945:; return;
label_9948:; return;
label_994B:; return;
label_994D:; return;
label_994F:; return;
label_9951:; return;
label_9954:; return;
label_9956:; return;
label_9957:; return;
label_995A:; return;
label_995C:; return;
label_995F:; return;
label_9961:; return;
label_9962:; return;
label_9965:; return;
label_9968:; return;
label_996B:; return;
label_996C:; return;
label_996E:; return;
label_9971:; return;
label_9973:; return;
label_9974:; return;
label_9976:; return;
label_9979:; return;
label_997B:; return;
label_997D:; return;
label_997F:; return;
label_9981:; return;
label_9983:; return;
label_9985:; return;
label_9988:; return;
label_9989:; return;
label_998A:; return;
label_998C:; return;
label_998E:; return;
label_9990:; return;
label_9993:; return;
label_9994:; return;
label_9996:; return;
label_9998:; return;
label_999B:; return;
label_999C:; return;
label_999D:; return;
label_999F:; return;
label_99A1:; return;
label_99A3:; return;
label_99A5:; return;
label_99A6:; return;
label_99A8:; return;
label_99AB:; return;
label_99AD:; return;
label_99AF:; return;
label_99B0:; return;
label_99B3:; return;
label_99B5:; return;
label_99B6:; return;
label_99B9:; return;
label_99BC:; return;
label_99BE:; return;
label_99C1:; return;
label_99C3:; return;
label_99C6:; return;
label_99C8:; return;
label_99CB:; return;
label_99CE:; return;
label_99D1:; return;
label_99D3:; return;
label_99D6:; return;
label_99D9:; return;
label_99DC:; return;
label_99DD:; return;
label_99DF:; return;
label_99E0:; return;
label_99E2:; return;
label_99E4:; return;
label_99E7:; return;
label_99E9:; return;
label_99EC:; return;
label_99ED:; return;
label_99EE:; return;
label_99F1:; return;
label_99F3:; return;
label_99F5:; return;
label_99F8:; return;
label_99FA:; return;
label_99FC:; return;
label_99FE:; return;
label_9A00:; return;
label_9A03:; return;
label_9A04:; return;
label_9A05:; return;
label_9A08:; return;
label_9A09:; return;
label_9A0B:; return;
label_9A0D:; return;
label_9A0F:; return;
label_9A11:; return;
label_9A13:; return;
label_9A15:; return;
label_9A17:; return;
label_9A19:; return;
label_9A1C:; return;
label_9A1F:; return;
label_9A21:; return;
label_9A23:; return;
label_9A24:; return;
label_9A27:; return;
label_9A2A:; return;
label_9A2C:; return;
label_9A2E:; return;
label_9A30:; return;
label_9A32:; return;
label_9A33:; return;
label_9A35:; return;
label_9A37:; return;
label_9A3A:; return;
label_9A3C:; return;
label_9A3D:; return;
label_9A3E:; return;
label_9A40:; return;
label_9A42:; return;
label_9A45:; return;
label_9A48:; return;
label_9A4B:; return;
label_9A4E:; return;
label_9A50:; return;
label_9A52:; return;
label_9A55:; return;
label_9A58:; return;
label_9A5A:; return;
label_9A5B:; return;
label_9A5D:; return;
label_9A5E:; return;
label_9A60:; return;
label_9A62:; return;
label_9A64:; return;
label_9A66:; return;
label_9A68:; return;
label_9A6A:; return;
label_9A6C:; return;
label_9A6E:; return;
label_9A70:; return;
label_9A72:; return;
label_9A74:; return;
label_9A76:; return;
label_9A78:; return;
label_9A7A:; return;
label_9A7C:; return;
label_9A7E:; return;
label_9A80:; return;
label_9A83:; return;
label_9A86:; return;
label_9A87:; return;
label_9A8A:; return;
label_9A8D:; return;
label_9A8E:; return;
label_9A91:; return;
label_9A92:; return;
label_9A95:; return;
label_9A98:; return;
label_9A99:; return;
label_9A9B:; return;
label_9A9D:; return;
label_9A9F:; return;
label_9AA0:; return;
label_9AA3:; return;
label_9AA5:; return;
label_9AA8:; return;
label_9AAA:; return;
label_9AAC:; return;
label_9AAD:; return;
label_9AAF:; return;
label_9AB0:; return;
label_9AB3:; return;
label_9AB5:; return;
label_9AB7:; return;
label_9AB8:; return;
label_9ABA:; return;
label_9ABB:; return;
label_9ABD:; return;
label_9ABF:; return;
label_9AC1:; return;
label_9AC4:; return;
label_9AC6:; return;
label_9AC7:; return;
label_9AC9:; return;
label_9ACB:; return;
label_9ACC:; return;
label_9ACE:; return;
label_9AD0:; return;
label_9AD2:; return;
label_9AD4:; return;
label_9AD5:; return;
label_9AD7:; return;
label_9AD9:; return;
label_9ADB:; return;
label_9ADD:; return;
label_9ADF:; return;
label_9AE0:; return;
label_9AE2:; return;
label_9AE3:; return;
label_9AE4:; return;
label_9AE5:; return;
label_9AE6:; return;
label_9AE8:; return;
label_9AE9:; return;
label_9AEB:; return;
label_9AED:; return;
label_9AF0:; return;
label_9AF2:; return;
label_9AF4:; return;
label_9AF5:; return;
label_9AF8:; return;
label_9AF9:; return;
label_9AFB:; return;
label_9AFD:; return;
label_9B00:; return;
label_9B01:; return;
label_9B03:; return;
label_9B06:; return;
label_9B08:; return;
label_9B0B:; return;
label_9B0E:; return;
label_9B0F:; return;
label_9B11:; return;
label_9B13:; return;
label_9B15:; return;
label_9B17:; return;
label_9B19:; return;
label_9B1B:; return;
label_9B1C:; return;
label_9B1F:; return;
label_9B21:; return;
label_9B23:; return;
label_9B24:; return;
label_9B25:; return;
label_9B27:; return;
label_9B29:; return;
label_9B2B:; return;
label_9B2D:; return;
label_9B2F:; return;
label_9B31:; return;
label_9B34:; return;
label_9B37:; return;
label_9B3A:; return;
label_9B3C:; return;
label_9B3E:; return;
label_9B3F:; return;
label_9B41:; return;
label_9B44:; return;
label_9B46:; return;
label_9B48:; return;
label_9B49:; return;
label_9B4B:; return;
label_9B4C:; return;
label_9B4F:; return;
label_9B52:; return;
label_9B55:; return;
label_9B58:; return;
label_9B5A:; return;
label_9B5B:; return;
label_9B5D:; return;
label_9B5F:; return;
label_9B62:; return;
label_9B63:; return;
label_9B65:; return;
label_9B67:; return;
label_9B68:; return;
label_9B69:; return;
label_9B6B:; return;
label_9B6E:; return;
label_9B71:; return;
label_9B74:; return;
label_9B75:; return;
label_9B78:; return;
label_9B7A:; return;
label_9B7D:; return;
label_9B7F:; return;
label_9B81:; return;
label_9B83:; return;
label_9B85:; return;
label_9B88:; return;
label_9B8B:; return;
label_9B8D:; return;
label_9B8F:; return;
label_9B91:; return;
label_9B93:; return;
label_9B95:; return;
label_9B96:; return;
label_9B99:; return;
label_9B9B:; return;
label_9B9C:; return;
label_9B9F:; return;
label_9BA2:; return;
label_9BA5:; return;
label_9BA8:; return;
label_9BAA:; return;
label_9BAC:; return;
label_9BAE:; return;
label_9BB1:; return;
label_9BB3:; return;
label_9BB6:; return;
label_9BB7:; return;
label_9BBA:; return;
label_9BBD:; return;
label_9BBF:; return;
label_9BC2:; return;
label_9BC4:; return;
label_9BC5:; return;
label_9BC7:; return;
label_9BC8:; return;
label_9BCB:; return;
label_9BCE:; return;
label_9BD0:; return;
label_9BD3:; return;
label_9BD6:; return;
label_9BD8:; return;
label_9BDB:; return;
label_9BDD:; return;
label_9BE0:; return;
label_9BE3:; return;
label_9BE5:; return;
label_9BE8:; return;
label_9BEB:; return;
label_9BED:; return;
label_9BF0:; return;
label_9BF2:; return;
label_9BF5:; return;
label_9BF7:; return;
label_9BFA:; return;
label_9BFD:; return;
label_9BFF:; return;
label_9C02:; return;
label_9C05:; return;
label_9C08:; return;
label_9C0B:; return;
label_9C0D:; return;
label_9C0F:; return;
label_9C11:; return;
label_9C14:; return;
label_9C16:; return;
label_9C18:; return;
label_9C19:; return;
label_9C1A:; return;
label_9C1C:; return;
label_9C1E:; return;
label_9C20:; return;
label_9C21:; return;
label_9C22:; return;
label_9C25:; return;
label_9C26:; return;
label_9C28:; return;
label_9C29:; return;
label_9C2A:; return;
label_9C2B:; return;
label_9C2C:; return;
label_9C2D:; return;
label_9C2F:; return;
label_9C31:; return;
label_9C32:; return;
label_9C33:; return;
label_9C34:; return;
label_9C35:; return;
label_9C36:; return;
label_9C37:; return;
label_9C38:; return;
label_9C39:; return;
label_9C3A:; return;
label_9C3C:; return;
label_9C3D:; return;
label_9C3E:; return;
label_9C3F:; return;
label_9C40:; return;
label_9C41:; return;
label_9C42:; return;
label_9C43:; return;
label_9C44:; return;
label_9C45:; return;
label_9C46:; return;
label_9C47:; return;
label_9C48:; return;
label_9C4A:; return;
label_9C4B:; return;
label_9C4C:; return;
label_9C4D:; return;
label_9C4E:; return;
label_9C4F:; return;
label_9C50:; return;
label_9C52:; return;
label_9C53:; return;
label_9C55:; return;
label_9C56:; return;
label_9C58:; return;
label_9C59:; return;
label_9C5A:; return;
label_9C5C:; return;
label_9C5D:; return;
label_9C5E:; return;
label_9C61:; return;
label_9C62:; return;
label_9C63:; return;
label_9C64:; return;
label_9C65:; return;
label_9C66:; return;
label_9C67:; return;
label_9C68:; return;
label_9C69:; return;
label_9C6A:; return;
label_9C6C:; return;
label_9C6D:; return;
label_9C6E:; return;
label_9C6F:; return;
label_9C70:; return;
label_9C71:; return;
label_9C72:; return;
label_9C73:; return;
label_9C74:; return;
label_9C77:; return;
label_9C78:; return;
label_9C79:; return;
label_9C7A:; return;
label_9C7B:; return;
label_9C7C:; return;
label_9C7D:; return;
label_9C7E:; return;
label_9C7F:; return;
label_9C80:; return;
label_9C81:; return;
label_9C82:; return;
label_9C83:; return;
label_9C84:; return;
label_9C85:; return;
label_9C86:; return;
label_9C87:; return;
label_9C88:; return;
label_9C89:; return;
label_9C8B:; return;
label_9C8D:; return;
label_9C8F:; return;
label_9C90:; return;
label_9C91:; return;
label_9C92:; return;
label_9C93:; return;
label_9C94:; return;
label_9C95:; return;
label_9C97:; return;
label_9C98:; return;
label_9C99:; return;
label_9C9A:; return;
label_9C9B:; return;
label_9C9C:; return;
label_9C9D:; return;
label_9C9E:; return;
label_9C9F:; return;
label_9CA0:; return;
label_9CA1:; return;
label_9CA2:; return;
label_9CA3:; return;
label_9CA4:; return;
label_9CA5:; return;
label_9CA6:; return;
label_9CA7:; return;
label_9CA8:; return;
label_9CA9:; return;
label_9CAA:; return;
label_9CAB:; return;
label_9CAC:; return;
label_9CAD:; return;
label_9CAE:; return;
label_9CAF:; return;
label_9CB0:; return;
label_9CB1:; return;
label_9CB2:; return;
label_9CB3:; return;
label_9CB4:; return;
label_9CB5:; return;
label_9CB6:; return;
label_9CB7:; return;
label_9CB8:; return;
label_9CB9:; return;
label_9CBA:; return;
label_9CBB:; return;
label_9CBD:; return;
label_9CBE:; return;
label_9CBF:; return;
label_9CC0:; return;
label_9CC1:; return;
label_9CC2:; return;
label_9CC4:; return;
label_9CC5:; return;
label_9CC6:; return;
label_9CC7:; return;
label_9CC8:; return;
label_9CC9:; return;
label_9CCB:; return;
label_9CCC:; return;
label_9CCD:; return;
label_9CCF:; return;
label_9CD0:; return;
label_9CD1:; return;
label_9CD2:; return;
label_9CD3:; return;
label_9CD5:; return;
label_9CD6:; return;
label_9CD7:; return;
label_9CD8:; return;
label_9CDA:; return;
label_9CDB:; return;
label_9CDC:; return;
label_9CDF:; return;
label_9CE0:; return;
label_9CE1:; return;
label_9CE2:; return;
label_9CE3:; return;
label_9CE4:; return;
label_9CE5:; return;
label_9CE6:; return;
label_9CE7:; return;
label_9CE8:; return;
label_9CE9:; return;
label_9CEA:; return;
label_9CEB:; return;
label_9CEC:; return;
label_9CED:; return;
label_9CEE:; return;
label_9CEF:; return;
label_9CF1:; return;
label_9CF2:; return;
label_9CF3:; return;
label_9CF4:; return;
label_9CF5:; return;
label_9CF6:; return;
label_9CF7:; return;
label_9CF8:; return;
label_9CF9:; return;
label_9CFA:; return;
label_9CFB:; return;
label_9CFC:; return;
label_9CFD:; return;
label_9CFE:; return;
label_9CFF:; return;
label_9D00:; return;
label_9D01:; return;
label_9D02:; return;
label_9D04:; return;
label_9D07:; return;
label_9D08:; return;
label_9D09:; return;
label_9D0B:; return;
label_9D0C:; return;
label_9D0F:; return;
label_9D10:; return;
label_9D11:; return;
label_9D12:; return;
label_9D13:; return;
label_9D14:; return;
label_9D15:; return;
label_9D16:; return;
label_9D17:; return;
label_9D18:; return;
label_9D19:; return;
label_9D1A:; return;
label_9D1C:; return;
label_9D1D:; return;
label_9D1E:; return;
label_9D1F:; return;
label_9D20:; return;
label_9D21:; return;
label_9D22:; return;
label_9D23:; return;
label_9D24:; return;
label_9D25:; return;
label_9D26:; return;
label_9D27:; return;
label_9D28:; return;
label_9D29:; return;
label_9D2A:; return;
label_9D2B:; return;
label_9D2D:; return;
label_9D2E:; return;
label_9D2F:; return;
label_9D30:; return;
label_9D31:; return;
label_9D32:; return;
label_9D33:; return;
label_9D34:; return;
label_9D35:; return;
label_9D36:; return;
label_9D37:; return;
label_9D38:; return;
label_9D39:; return;
label_9D3A:; return;
label_9D3B:; return;
label_9D3C:; return;
label_9D3F:; return;
label_9D40:; return;
label_9D41:; return;
label_9D42:; return;
label_9D43:; return;
label_9D44:; return;
label_9D45:; return;
label_9D46:; return;
label_9D47:; return;
label_9D49:; return;
label_9D4A:; return;
label_9D4B:; return;
label_9D4C:; return;
label_9D4E:; return;
label_9D4F:; return;
label_9D50:; return;
label_9D51:; return;
label_9D52:; return;
label_9D53:; return;
label_9D54:; return;
label_9D55:; return;
label_9D56:; return;
label_9D57:; return;
label_9D58:; return;
label_9D5A:; return;
label_9D5B:; return;
label_9D5C:; return;
label_9D5D:; return;
label_9D5E:; return;
label_9D60:; return;
label_9D61:; return;
label_9D62:; return;
label_9D63:; return;
label_9D64:; return;
label_9D65:; return;
label_9D66:; return;
label_9D67:; return;
label_9D68:; return;
label_9D69:; return;
label_9D6A:; return;
label_9D6B:; return;
label_9D6C:; return;
label_9D6D:; return;
label_9D6E:; return;
label_9D6F:; return;
label_9D70:; return;
label_9D71:; return;
label_9D72:; return;
label_9D73:; return;
label_9D74:; return;
label_9D75:; return;
label_9D76:; return;
label_9D77:; return;
label_9D78:; return;
label_9D79:; return;
label_9D7A:; return;
label_9D7B:; return;
label_9D7C:; return;
label_9D7D:; return;
label_9D7F:; return;
label_9D80:; return;
label_9D81:; return;
label_9D82:; return;
label_9D83:; return;
label_9D84:; return;
label_9D85:; return;
label_9D86:; return;
label_9D87:; return;
label_9D88:; return;
label_9D89:; return;
label_9D8A:; return;
label_9D8B:; return;
label_9D8C:; return;
label_9D8E:; return;
label_9D8F:; return;
label_9D90:; return;
label_9D92:; return;
label_9D94:; return;
label_9D95:; return;
label_9D96:; return;
label_9D97:; return;
label_9D99:; return;
label_9D9A:; return;
label_9D9B:; return;
label_9D9C:; return;
label_9D9D:; return;
label_9D9E:; return;
label_9D9F:; return;
label_9DA1:; return;
label_9DA2:; return;
label_9DA3:; return;
label_9DA4:; return;
label_9DA5:; return;
label_9DA6:; return;
label_9DA7:; return;
label_9DA8:; return;
label_9DA9:; return;
label_9DAA:; return;
label_9DAB:; return;
label_9DAC:; return;
label_9DAD:; return;
label_9DAE:; return;
label_9DAF:; return;
label_9DB0:; return;
label_9DB1:; return;
label_9DB2:; return;
label_9DB3:; return;
label_9DB4:; return;
label_9DB5:; return;
label_9DB6:; return;
label_9DB7:; return;
label_9DB8:; return;
label_9DB9:; return;
label_9DBA:; return;
label_9DBB:; return;
label_9DBD:; return;
label_9DBE:; return;
label_9DC0:; return;
label_9DC1:; return;
label_9DC2:; return;
label_9DC3:; return;
label_9DC4:; return;
label_9DC5:; return;
label_9DC6:; return;
label_9DC7:; return;
label_9DC9:; return;
label_9DCA:; return;
label_9DCB:; return;
label_9DCC:; return;
label_9DCD:; return;
label_9DCE:; return;
label_9DCF:; return;
label_9DD0:; return;
label_9DD1:; return;
label_9DD2:; return;
label_9DD3:; return;
label_9DD4:; return;
label_9DD5:; return;
label_9DD6:; return;
label_9DD7:; return;
label_9DD8:; return;
label_9DD9:; return;
label_9DDA:; return;
label_9DDB:; return;
label_9DDC:; return;
label_9DDD:; return;
label_9DDE:; return;
label_9DDF:; return;
label_9DE0:; return;
label_9DE1:; return;
label_9DE2:; return;
label_9DE3:; return;
label_9DE4:; return;
label_9DE5:; return;
label_9DE6:; return;
label_9DE7:; return;
label_9DE9:; return;
label_9DEA:; return;
label_9DEB:; return;
label_9DED:; return;
label_9DEF:; return;
label_9DF1:; return;
label_9DF2:; return;
label_9DF3:; return;
label_9DF4:; return;
label_9DF6:; return;
label_9DF7:; return;
label_9DF8:; return;
label_9DF9:; return;
label_9DFA:; return;
label_9DFB:; return;
label_9DFC:; return;
label_9DFD:; return;
label_9DFE:; return;
label_9DFF:; return;
label_9E00:; return;
label_9E01:; return;
label_9E02:; return;
label_9E03:; return;
label_9E04:; return;
label_9E05:; return;
label_9E07:; return;
label_9E08:; return;
label_9E09:; return;
label_9E0A:; return;
label_9E0B:; return;
label_9E0C:; return;
label_9E0D:; return;
label_9E0E:; return;
label_9E0F:; return;
label_9E11:; return;
label_9E12:; return;
label_9E13:; return;
label_9E14:; return;
label_9E15:; return;
label_9E16:; return;
label_9E17:; return;
label_9E18:; return;
label_9E19:; return;
label_9E1B:; return;
label_9E1C:; return;
label_9E1D:; return;
label_9E1E:; return;
label_9E20:; return;
label_9E21:; return;
label_9E22:; return;
label_9E23:; return;
label_9E24:; return;
label_9E25:; return;
label_9E26:; return;
label_9E27:; return;
label_9E28:; return;
label_9E29:; return;
label_9E2A:; return;
label_9E2B:; return;
label_9E2C:; return;
label_9E2D:; return;
label_9E2E:; return;
label_9E2F:; return;
label_9E30:; return;
label_9E31:; return;
label_9E32:; return;
label_9E33:; return;
label_9E34:; return;
label_9E35:; return;
label_9E36:; return;
label_9E37:; return;
label_9E38:; return;
label_9E39:; return;
label_9E3A:; return;
label_9E3B:; return;
label_9E3C:; return;
label_9E3D:; return;
label_9E3E:; return;
label_9E3F:; return;
label_9E40:; return;
label_9E41:; return;
label_9E42:; return;
label_9E43:; return;
label_9E44:; return;
label_9E46:; return;
label_9E48:; return;
label_9E4A:; return;
label_9E4B:; return;
label_9E4C:; return;
label_9E4E:; return;
label_9E4F:; return;
label_9E50:; return;
label_9E51:; return;
label_9E52:; return;
label_9E54:; return;
label_9E55:; return;
label_9E56:; return;
label_9E57:; return;
label_9E58:; return;
label_9E59:; return;
label_9E5B:; return;
label_9E5C:; return;
label_9E5D:; return;
label_9E5E:; return;
label_9E5F:; return;
label_9E60:; return;
label_9E61:; return;
label_9E62:; return;
label_9E63:; return;
label_9E64:; return;
label_9E65:; return;
label_9E66:; return;
label_9E67:; return;
label_9E68:; return;
label_9E69:; return;
label_9E6A:; return;
label_9E6C:; return;
label_9E6D:; return;
label_9E6E:; return;
label_9E6F:; return;
label_9E70:; return;
label_9E71:; return;
label_9E72:; return;
label_9E73:; return;
label_9E74:; return;
label_9E75:; return;
label_9E76:; return;
label_9E79:; return;
label_9E7A:; return;
label_9E7B:; return;
label_9E7C:; return;
label_9E7D:; return;
label_9E7E:; return;
label_9E7F:; return;
label_9E80:; return;
label_9E81:; return;
label_9E83:; return;
label_9E84:; return;
label_9E86:; return;
label_9E87:; return;
label_9E88:; return;
label_9E89:; return;
label_9E8A:; return;
label_9E8B:; return;
label_9E8C:; return;
label_9E8D:; return;
label_9E8E:; return;
label_9E91:; return;
label_9E93:; return;
label_9E94:; return;
label_9E95:; return;
label_9E96:; return;
label_9E97:; return;
label_9E98:; return;
label_9E99:; return;
label_9E9B:; return;
label_9E9C:; return;
label_9E9D:; return;
label_9E9E:; return;
label_9E9F:; return;
label_9EA0:; return;
label_9EA1:; return;
label_9EA2:; return;
label_9EA3:; return;
label_9EA4:; return;
label_9EA5:; return;
label_9EA6:; return;
label_9EA7:; return;
label_9EA9:; return;
label_9EAA:; return;
label_9EAB:; return;
label_9EAC:; return;
label_9EAD:; return;
label_9EAE:; return;
label_9EAF:; return;
label_9EB1:; return;
label_9EB2:; return;
label_9EB3:; return;
label_9EB4:; return;
label_9EB5:; return;
label_9EB6:; return;
label_9EB7:; return;
label_9EB8:; return;
label_9EB9:; return;
label_9EBB:; return;
label_9EBC:; return;
label_9EBD:; return;
label_9EBE:; return;
label_9EBF:; return;
label_9EC0:; return;
label_9EC1:; return;
label_9EC2:; return;
label_9EC3:; return;
label_9EC4:; return;
label_9EC5:; return;
label_9EC6:; return;
label_9EC7:; return;
label_9EC8:; return;
label_9EC9:; return;
label_9ECA:; return;
label_9ECB:; return;
label_9ECD:; return;
label_9ECE:; return;
label_9ECF:; return;
label_9ED0:; return;
label_9ED1:; return;
label_9ED2:; return;
label_9ED3:; return;
label_9ED4:; return;
label_9ED6:; return;
label_9ED8:; return;
label_9ED9:; return;
label_9EDA:; return;
label_9EDC:; return;
label_9EDE:; return;
label_9EDF:; return;
label_9EE0:; return;
label_9EE1:; return;
label_9EE2:; return;
label_9EE3:; return;
label_9EE4:; return;
label_9EE5:; return;
label_9EE6:; return;
label_9EE7:; return;
label_9EE8:; return;
label_9EEA:; return;
label_9EEB:; return;
label_9EEC:; return;
label_9EEE:; return;
label_9EEF:; return;
label_9EF0:; return;
label_9EF1:; return;
label_9EF2:; return;
label_9EF3:; return;
label_9EF4:; return;
label_9EF5:; return;
label_9EF7:; return;
label_9EF8:; return;
label_9EF9:; return;
label_9EFB:; return;
label_9EFC:; return;
label_9EFD:; return;
label_9EFE:; return;
label_9EFF:; return;
label_9F00:; return;
label_9F01:; return;
label_9F02:; return;
label_9F03:; return;
label_9F04:; return;
label_9F06:; return;
label_9F08:; return;
label_9F09:; return;
label_9F0A:; return;
label_9F0B:; return;
label_9F0C:; return;
label_9F0D:; return;
label_9F0E:; return;
label_9F0F:; return;
label_9F10:; return;
label_9F11:; return;
label_9F12:; return;
label_9F13:; return;
label_9F14:; return;
label_9F15:; return;
label_9F16:; return;
label_9F17:; return;
label_9F18:; return;
label_9F19:; return;
label_9F1A:; return;
label_9F1B:; return;
label_9F1C:; return;
label_9F1D:; return;
label_9F1E:; return;
label_9F1F:; return;
label_9F20:; return;
label_9F21:; return;
label_9F22:; return;
label_9F23:; return;
label_9F24:; return;
label_9F25:; return;
label_9F27:; return;
label_9F28:; return;
label_9F29:; return;
label_9F2A:; return;
label_9F2B:; return;
label_9F2C:; return;
label_9F2D:; return;
label_9F2E:; return;
label_9F2F:; return;
label_9F31:; return;
label_9F32:; return;
label_9F33:; return;
label_9F34:; return;
label_9F35:; return;
label_9F36:; return;
label_9F37:; return;
label_9F38:; return;
label_9F3A:; return;
label_9F3B:; return;
label_9F3C:; return;
label_9F3D:; return;
label_9F3F:; return;
label_9F40:; return;
label_9F41:; return;
label_9F42:; return;
label_9F43:; return;
label_9F44:; return;
label_9F45:; return;
label_9F46:; return;
label_9F47:; return;
label_9F48:; return;
label_9F49:; return;
label_9F4A:; return;
label_9F4B:; return;
label_9F4C:; return;
label_9F4D:; return;
label_9F4E:; return;
label_9F4F:; return;
label_9F50:; return;
label_9F51:; return;
label_9F52:; return;
label_9F54:; return;
label_9F55:; return;
label_9F56:; return;
label_9F57:; return;
label_9F58:; return;
label_9F59:; return;
label_9F5A:; return;
label_9F5C:; return;
label_9F5D:; return;
label_9F5E:; return;
label_9F5F:; return;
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
label_9F6B:; return;
label_9F6C:; return;
label_9F6F:; return;
label_9F70:; return;
label_9F71:; return;
label_9F72:; return;
label_9F73:; return;
label_9F74:; return;
label_9F75:; return;
label_9F76:; return;
label_9F78:; return;
label_9F79:; return;
label_9F7A:; return;
label_9F7B:; return;
label_9F7C:; return;
label_9F7D:; return;
label_9F7E:; return;
label_9F7F:; return;
label_9F80:; return;
label_9F81:; return;
label_9F82:; return;
label_9F83:; return;
label_9F84:; return;
label_9F85:; return;
label_9F86:; return;
label_9F87:; return;
label_9F88:; return;
label_9F89:; return;
label_9F8A:; return;
label_9F8B:; return;
label_9F8C:; return;
label_9F8E:; return;
label_9F8F:; return;
label_9F90:; return;
label_9F92:; return;
label_9F93:; return;
label_9F94:; return;
label_9F96:; return;
label_9F98:; return;
label_9F99:; return;
label_9F9A:; return;
label_9F9B:; return;
label_9F9C:; return;
label_9F9D:; return;
label_9F9E:; return;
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
label_9FAF:; return;
label_9FB0:; return;
label_9FB1:; return;
label_9FB2:; return;
label_9FB3:; return;
label_9FB5:; return;
label_9FB6:; return;
label_9FB7:; return;
label_9FB8:; return;
label_9FB9:; return;
label_9FBA:; return;
label_9FBB:; return;
label_9FBC:; return;
label_9FBD:; return;
label_9FBF:; return;
label_9FC0:; return;
label_9FC1:; return;
label_9FC2:; return;
label_9FC3:; return;
label_9FC4:; return;
label_9FC6:; return;
label_9FC7:; return;
label_9FC8:; return;
label_9FC9:; return;
label_9FCA:; return;
label_9FCB:; return;
label_9FCC:; return;
label_9FCE:; return;
label_9FCF:; return;
label_9FD0:; return;
label_9FD1:; return;
label_9FD2:; return;
label_9FD3:; return;
label_9FD4:; return;
label_9FD5:; return;
label_9FD6:; return;
label_9FD7:; return;
label_9FD8:; return;
label_9FDA:; return;
label_9FDD:; return;
label_9FDE:; return;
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
label_9FFD:; return;
label_9FFE:; return;
label_A001:; return;
label_A002:; return;
label_A004:; return;
label_A006:; return;
label_A009:; return;
label_A00C:; return;
label_A00D:; return;
label_A010:; return;
label_A011:; return;
label_A012:; return;
label_A014:; return;
label_A017:; return;
label_A01A:; return;
label_A01C:; return;
label_A01D:; return;
label_A01E:; return;
label_A01F:; return;
label_A022:; return;
label_A025:; return;
label_A027:; return;
label_A029:; return;
label_A02A:; return;
label_A02C:; return;
label_A02E:; return;
label_A031:; return;
label_A032:; return;
label_A034:; return;
label_A036:; return;
label_A039:; return;
label_A03B:; return;
label_A03C:; return;
label_A03E:; return;
label_A040:; return;
label_A042:; return;
label_A044:; return;
label_A045:; return;
label_A046:; return;
label_A047:; return;
label_A04A:; return;
label_A04B:; return;
label_A04D:; return;
label_A04F:; return;
label_A052:; return;
label_A055:; return;
label_A058:; return;
label_A05B:; return;
label_A05E:; return;
label_A060:; return;
label_A062:; return;
label_A065:; return;
label_A068:; return;
label_A06A:; return;
label_A06D:; return;
label_A070:; return;
label_A073:; return;
label_A076:; return;
label_A078:; return;
label_A07B:; return;
label_A07D:; return;
label_A07F:; return;
label_A080:; return;
label_A083:; return;
label_A084:; return;
label_A087:; return;
label_A08A:; return;
label_A08D:; return;
label_A08F:; return;
label_A092:; return;
label_A095:; return;
label_A098:; return;
label_A09A:; return;
label_A09C:; return;
label_A09E:; return;
label_A0A1:; return;
label_A0A3:; return;
label_A0A5:; return;
label_A0A8:; return;
label_A0A9:; return;
label_A0AC:; return;
label_A0AE:; return;
label_A0B1:; return;
label_A0B4:; return;
label_A0B6:; return;
label_A0B8:; return;
label_A0BB:; return;
label_A0BC:; return;
label_A0BD:; return;
label_A0BF:; return;
label_A0C1:; return;
label_A0C2:; return;
label_A0C5:; return;
label_A0C7:; return;
label_A0C8:; return;
label_A0CB:; return;
label_A0CD:; return;
label_A0D0:; return;
label_A0D3:; return;
label_A0D5:; return;
label_A0D7:; return;
label_A0DA:; return;
label_A0DC:; return;
label_A0DF:; return;
label_A0E1:; return;
label_A0E4:; return;
label_A0E6:; return;
label_A0E9:; return;
label_A0EB:; return;
label_A0EC:; return;
label_A0EE:; return;
label_A0F1:; return;
label_A0F3:; return;
label_A0F6:; return;
label_A0F8:; return;
label_A0FB:; return;
label_A0FC:; return;
label_A0FD:; return;
label_A100:; return;
label_A102:; return;
label_A105:; return;
label_A107:; return;
label_A109:; return;
label_A10A:; return;
label_A10C:; return;
label_A10F:; return;
label_A112:; return;
label_A115:; return;
label_A117:; return;
label_A11A:; return;
label_A11C:; return;
label_A11D:; return;
label_A11F:; return;
label_A122:; return;
label_A125:; return;
label_A127:; return;
label_A129:; return;
label_A12C:; return;
label_A12D:; return;
label_A130:; return;
label_A133:; return;
label_A136:; return;
label_A139:; return;
label_A13A:; return;
label_A13D:; return;
label_A13F:; return;
label_A141:; return;
label_A144:; return;
label_A146:; return;
label_A148:; return;
label_A14B:; return;
label_A14D:; return;
label_A14E:; return;
label_A150:; return;
label_A151:; return;
label_A152:; return;
label_A153:; return;
label_A154:; return;
label_A155:; return;
label_A158:; return;
label_A15B:; return;
label_A15E:; return;
label_A161:; return;
label_A162:; return;
label_A165:; return;
label_A168:; return;
label_A16B:; return;
label_A16E:; return;
label_A16F:; return;
label_A170:; return;
label_A173:; return;
label_A176:; return;
label_A178:; return;
label_A17A:; return;
label_A17D:; return;
label_A17E:; return;
label_A180:; return;
label_A182:; return;
label_A184:; return;
label_A187:; return;
label_A189:; return;
label_A18B:; return;
label_A18D:; return;
label_A190:; return;
label_A191:; return;
label_A193:; return;
label_A195:; return;
label_A198:; return;
label_A19A:; return;
label_A19C:; return;
label_A19E:; return;
label_A1A0:; return;
label_A1A3:; return;
label_A1A4:; return;
label_A1A6:; return;
label_A1A8:; return;
label_A1AA:; return;
label_A1E8:; return;
label_A1EA:; return;
label_A1EC:; return;
label_A1EF:; return;
label_A1F0:; return;
label_A1F2:; return;
label_A1F4:; return;
label_A1F7:; return;
label_A1F9:; return;
label_A1FB:; return;
label_A1FD:; return;
label_A1FF:; return;
label_A202:; return;
label_A203:; return;
label_A205:; return;
label_A207:; return;
label_A209:; return;
label_A247:; return;
label_A249:; return;
label_A24B:; return;
label_A24E:; return;
label_A24F:; return;
label_A251:; return;
label_A253:; return;
label_A256:; return;
label_A257:; return;
label_A259:; return;
label_A25B:; return;
label_A25D:; return;
label_A260:; return;
label_A262:; return;
label_A264:; return;
label_A266:; return;
label_A269:; return;
label_A26A:; return;
label_A26B:; return;
label_A26D:; return;
label_A26F:; return;
label_A270:; return;
label_A271:; return;
label_A272:; return;
label_A273:; return;
label_A274:; return;
label_A275:; return;
label_A276:; return;
label_A277:; return;
label_A278:; return;
label_A279:; return;
label_A27A:; return;
label_A27B:; return;
label_A27C:; return;
label_A27D:; return;
label_A27E:; return;
label_A27F:; return;
label_A280:; return;
label_A281:; return;
label_A283:; return;
label_A285:; return;
label_A287:; return;
label_A289:; return;
label_A28B:; return;
label_A28D:; return;
label_A28F:; return;
label_A291:; return;
label_A293:; return;
label_A294:; return;
label_A295:; return;
label_A296:; return;
label_A297:; return;
label_A298:; return;
label_A299:; return;
label_A29A:; return;
label_A29B:; return;
label_A29C:; return;
label_A29D:; return;
label_A29E:; return;
label_A29F:; return;
label_A2A0:; return;
label_A2A1:; return;
}

void func_B0D0_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B0D0_b16");
#endif
label_B0D0:;
    /* $B0D0: B0 */ nes_instruction_boundary(0xB0D0, 2); if (g_cpu.C) goto label_B0D4;
label_B0D2:;
    /* $B0D2: 18 */ nes_instruction_boundary(0xB0D2, 2); g_cpu.C = 0;
label_B0D3:;
    /* $B0D3: 60 */ nes_instruction_boundary(0xB0D3, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B0D4:;
    /* $B0D4: 48 */ nes_instruction_boundary(0xB0D4, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_B0D5:;
    /* $B0D5: A2 */ nes_instruction_boundary(0xB0D5, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_B0D7:;
    /* $B0D7: AD */ nes_instruction_boundary(0xB0D7, 4); g_cpu.A = nes_read(0x0579); FLAG_NZ(g_cpu.A);
label_B0DA:;
    /* $B0DA: 10 */ nes_instruction_boundary(0xB0DA, 2); if (!g_cpu.N) goto label_B0DD;
label_B0DC:;
    /* $B0DC: CA */ nes_instruction_boundary(0xB0DC, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_B0DD:;
    /* $B0DD: 20 */ nes_instruction_boundary(0xB0DD, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x10DF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9D56, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB0DD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B0E0:;
    /* $B0E0: 68 */ nes_instruction_boundary(0xB0E0, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_B0E1:;
    /* $B0E1: 38 */ nes_instruction_boundary(0xB0E1, 2); g_cpu.C = 1;
label_B0E2:;
    /* $B0E2: 60 */ nes_instruction_boundary(0xB0E2, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8861_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8861_b16");
#endif
label_8861:;
    /* $8861: F6 */ nes_instruction_boundary(0x8861, 6); { uint16_t a=(0x01 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8863:;
    /* $8863: F4 */ nes_instruction_boundary(0x8863, 4); (void)nes_read((0x78 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8865:;
    /* $8865: F5 */ nes_instruction_boundary(0x8865, 4); { uint8_t m=nes_read((0x1B + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8867:;
    /* $8867: FC */ nes_instruction_boundary(0x8867, 4); (void)nes_read((0xF002 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_886A:;
    /* $886A: 09 */ nes_instruction_boundary(0x886A, 2); g_cpu.A |= 0x0A; FLAG_NZ(g_cpu.A);
label_886C:;
    /* $886C: F0 */ nes_instruction_boundary(0x886C, 2); if (g_cpu.Z) goto label_8875;
label_886E:;
    /* $886E: 0A */ nes_instruction_boundary(0x886E, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_886F:;
    /* $886F: 10 */ nes_instruction_boundary(0x886F, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0x8861, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8861;
    }
label_8871:;
    /* $8871: 09 */ nes_instruction_boundary(0x8871, 2); g_cpu.A |= 0x07; FLAG_NZ(g_cpu.A);
label_8873:;
    /* $8873: 07 */ nes_instruction_boundary(0x8873, 5); { uint16_t a=0x10; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8875:;
    /* $8875: F0 */ nes_instruction_boundary(0x8875, 2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0880), 16); return; }
label_8877:;
    /* $8877: 1E */ nes_instruction_boundary(0x8877, 7); { uint16_t a=(0x07F0 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_887A:;
    /* $887A: 1E */ nes_instruction_boundary(0x887A, 7); { uint16_t a=(0xF0FD + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_887D:;
    /* $887D: 09 */ nes_instruction_boundary(0x887D, 2); g_cpu.A |= 0x08; FLAG_NZ(g_cpu.A);
label_887F:;
    /* $887F: F0 */ nes_instruction_boundary(0x887F, 2); if (g_cpu.Z) goto label_8888;
label_8881:;
    /* $8881: 08 */ nes_instruction_boundary(0x8881, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_8882:;
    /* $8882: 10 */ nes_instruction_boundary(0x8882, 2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0874), 16); return; }
label_8884:;
    /* $8884: 09 */ nes_instruction_boundary(0x8884, 2); g_cpu.A |= 0x05; FLAG_NZ(g_cpu.A);
label_8886:;
    /* $8886: F0 */ nes_instruction_boundary(0x8886, 2); if (g_cpu.Z) goto label_888F;
label_8888:;
    /* $8888: 05 */ nes_instruction_boundary(0x8888, 3); g_cpu.A |= nes_read(0x10); FLAG_NZ(g_cpu.A);
label_888A:;
    /* $888A: F0 */ nes_instruction_boundary(0x888A, 2); if (g_cpu.Z) goto label_8895;
label_888C:;
    /* $888C: 00 */ nes_instruction_boundary(0x888C, 7); nes_brk_executed(0x888C); return;
label_888D:;
    /* $888D: F0 */ nes_instruction_boundary(0x888D, 2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0896), 16); return; }
label_888F:;
    /* $888F: 00 */ nes_instruction_boundary(0x888F, 7); nes_brk_executed(0x888F); return;
label_8890:;
    /* $8890: FB */ nes_instruction_boundary(0x8890, 7); { uint16_t a=(0x78F4 + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8893:;
    /* $8893: F5 */ nes_instruction_boundary(0x8893, 4); { uint8_t m=nes_read((0x27 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8895:;
    /* $8895: F6 */ nes_instruction_boundary(0x8895, 6); { uint16_t a=(0x21 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8897:;
    /* $8897: F0 */ nes_instruction_boundary(0x8897, 2); if (g_cpu.Z) goto label_88A0;
label_8899:;
    /* $8899: 0A */ nes_instruction_boundary(0x8899, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_889A:;
    /* $889A: F6 */ nes_instruction_boundary(0x889A, 6); { uint16_t a=(0x07 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_889C:;
    /* $889C: F0 */ nes_instruction_boundary(0x889C, 2); if (g_cpu.Z) goto label_88A7;
label_889E:;
    /* $889E: F5 */ nes_instruction_boundary(0x889E, 4); { uint8_t m=nes_read((0x03 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_88A0:;
    /* $88A0: 1E */ nes_instruction_boundary(0x88A0, 7); { uint16_t a=(0x203E + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_88A3:;
    /* $88A3: 22 */ nes_instruction_boundary(0x88A3, 2); /* ILLEGAL $22 — skip 1 */
label_88A4:;
    /* $88A4: FB */ nes_instruction_boundary(0x88A4, 7); { uint16_t a=(0x05F2 + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_88A7:;
    /* $88A7: F0 */ nes_instruction_boundary(0x88A7, 2); if (g_cpu.Z) goto label_88B8;
label_88A9:;
    /* $88A9: F6 */ nes_instruction_boundary(0x88A9, 6); { uint16_t a=(0x00 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_88AB:;
    /* $88AB: F4 */ nes_instruction_boundary(0x88AB, 4); (void)nes_read((0x55 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_88AD:;
    /* $88AD: FA */ nes_instruction_boundary(0x88AD, 2); /* NOP */
label_88AE:;
    /* $88AE: 67 */ nes_instruction_boundary(0x88AE, 5); { uint16_t a=0xA9; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_88B0:;
    /* $88B0: 05 */ nes_instruction_boundary(0x88B0, 3); g_cpu.A |= nes_read(0x05); FLAG_NZ(g_cpu.A);
label_88B2:;
    /* $88B2: 10 */ nes_instruction_boundary(0x88B2, 2); if (!g_cpu.N) goto label_88B4;
label_88B4:;
    /* $88B4: 00 */ nes_instruction_boundary(0x88B4, 7); nes_brk_executed(0x88B4); return;
label_88B5:;
    /* $88B5: 10 */ nes_instruction_boundary(0x88B5, 2); if (!g_cpu.N) goto label_88BF;
label_88B7:;
    /* $88B7: 08 */ nes_instruction_boundary(0x88B7, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_88B8:;
    /* $88B8: FA */ nes_instruction_boundary(0x88B8, 2); /* NOP */
label_88B9:;
    /* $88B9: 67 */ nes_instruction_boundary(0x88B9, 5); { uint16_t a=0xA9; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_88BB:;
    /* $88BB: FA */ nes_instruction_boundary(0x88BB, 2); /* NOP */
label_88BC:;
    /* $88BC: 7D */ nes_instruction_boundary(0x88BC, 4); { uint8_t m=nes_read((0xF2A9 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_88BF:;
    /* $88BF: 05 */ nes_instruction_boundary(0x88BF, 3); g_cpu.A |= nes_read(0xF0); FLAG_NZ(g_cpu.A);
label_88C1:;
    /* $88C1: 0F */ nes_instruction_boundary(0x88C1, 6); { uint16_t a=0x00F6; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_88C4:;
    /* $88C4: FA */ nes_instruction_boundary(0x88C4, 2); /* NOP */
label_88C5:;
    /* $88C5: 3B */ nes_instruction_boundary(0x88C5, 7); { uint16_t a=(0xFAA9 + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_88C8:;
    /* $88C8: 2D */ nes_instruction_boundary(0x88C8, 4); g_cpu.A &= nes_read(0xFAA9); FLAG_NZ(g_cpu.A);
label_88CB:;
    /* $88CB: 3B */ nes_instruction_boundary(0x88CB, 7); { uint16_t a=(0xFAA9 + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_88CE:;
    /* $88CE: 1F */ nes_instruction_boundary(0x88CE, 7); { uint16_t a=(0xF5A9 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_88D1:;
    /* $88D1: 2A */ nes_instruction_boundary(0x88D1, 2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_88D2:;
    /* $88D2: FA */ nes_instruction_boundary(0x88D2, 2); /* NOP */
label_88D3:;
    /* $88D3: 15 */ nes_instruction_boundary(0x88D3, 4); g_cpu.A |= nes_read((0xA9 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_88D5:;
    /* $88D5: FA */ nes_instruction_boundary(0x88D5, 2); /* NOP */
label_88D6:;
    /* $88D6: 15 */ nes_instruction_boundary(0x88D6, 4); g_cpu.A |= nes_read((0xA9 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_88D8:;
    /* $88D8: F5 */ nes_instruction_boundary(0x88D8, 4); { uint8_t m=nes_read((0x28 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_88DA:;
    /* $88DA: FA */ nes_instruction_boundary(0x88DA, 2); /* NOP */
label_88DB:;
    /* $88DB: 15 */ nes_instruction_boundary(0x88DB, 4); g_cpu.A |= nes_read((0xA9 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_88DD:;
    /* $88DD: FA */ nes_instruction_boundary(0x88DD, 2); /* NOP */
label_88DE:;
    /* $88DE: 15 */ nes_instruction_boundary(0x88DE, 4); g_cpu.A |= nes_read((0xA9 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_88E0:;
    /* $88E0: F5 */ nes_instruction_boundary(0x88E0, 4); { uint8_t m=nes_read((0x2B + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_88E2:;
    /* $88E2: FC */ nes_instruction_boundary(0x88E2, 4); (void)nes_read((0xFA04 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_88E5:;
    /* $88E5: 15 */ nes_instruction_boundary(0x88E5, 4); g_cpu.A |= nes_read((0xA9 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_88E7:;
    /* $88E7: FD */ nes_instruction_boundary(0x88E7, 4); { uint8_t m=nes_read((0x2AF5 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_88EA:;
    /* $88EA: FA */ nes_instruction_boundary(0x88EA, 2); /* NOP */
label_88EB:;
    /* $88EB: 15 */ nes_instruction_boundary(0x88EB, 4); g_cpu.A |= nes_read((0xA9 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_88ED:;
    /* $88ED: FA */ nes_instruction_boundary(0x88ED, 2); /* NOP */
label_88EE:;
    /* $88EE: 15 */ nes_instruction_boundary(0x88EE, 4); g_cpu.A |= nes_read((0xA9 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_88F0:;
    /* $88F0: F5 */ nes_instruction_boundary(0x88F0, 4); { uint8_t m=nes_read((0x28 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_88F2:;
    /* $88F2: FA */ nes_instruction_boundary(0x88F2, 2); /* NOP */
label_88F3:;
    /* $88F3: 15 */ nes_instruction_boundary(0x88F3, 4); g_cpu.A |= nes_read((0xA9 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_88F5:;
    /* $88F5: FA */ nes_instruction_boundary(0x88F5, 2); /* NOP */
label_88F6:;
    /* $88F6: 15 */ nes_instruction_boundary(0x88F6, 4); g_cpu.A |= nes_read((0xA9 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_88F8:;
    /* $88F8: F5 */ nes_instruction_boundary(0x88F8, 4); { uint8_t m=nes_read((0x26 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_88FA:;
    /* $88FA: FC */ nes_instruction_boundary(0x88FA, 4); (void)nes_read((0xFA03 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_88FD:;
    /* $88FD: 15 */ nes_instruction_boundary(0x88FD, 4); g_cpu.A |= nes_read((0xA9 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_88FF:;
    /* $88FF: FD */ nes_instruction_boundary(0x88FF, 4); { uint8_t m=nes_read((0x06FA + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8902:;
    /* $8902: A9 */ nes_instruction_boundary(0x8902, 2); g_cpu.A = 0xF8; FLAG_NZ(g_cpu.A);
label_8904:;
    /* $8904: BE */ nes_instruction_boundary(0x8904, 4); g_cpu.X = nes_read((0xFCA8 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_8907:;
    /* $8907: 02 */ nes_instruction_boundary(0x8907, 2); /* ILLEGAL $02 — skip 1 */
label_8908:;
    /* $8908: F4 */ nes_instruction_boundary(0x8908, 4); (void)nes_read((0x82 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_890A:;
    /* $890A: 06 */ nes_instruction_boundary(0x890A, 5); { uint16_t a=0xF4; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_890C:;
    /* $890C: 9B */ nes_instruction_boundary(0x890C, 5); /* ILLEGAL $9B — skip 3 */
label_890F:;
    /* $890F: F4 */ nes_instruction_boundary(0x890F, 4); (void)nes_read((0x8C + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8911:;
    /* $8911: 03 */ nes_instruction_boundary(0x8911, 8); { uint16_t a=nes_read16zp((0x23 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8913:;
    /* $8913: 03 */ nes_instruction_boundary(0x8913, 8); { uint16_t a=nes_read16zp((0xFB + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8915:;
    /* $8915: FC */ nes_instruction_boundary(0x8915, 4); (void)nes_read((0xF404 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8918:;
    /* $8918: 82 */ nes_instruction_boundary(0x8918, 2); /* NOP */
label_891A:;
    /* $891A: F4 */ nes_instruction_boundary(0x891A, 4); (void)nes_read((0x9B + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_891C:;
    /* $891C: 1D */ nes_instruction_boundary(0x891C, 4); g_cpu.A |= nes_read((0xFBFD + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_891F:;
    /* $891F: 22 */ nes_instruction_boundary(0x891F, 2); /* ILLEGAL $22 — skip 1 */
label_8920:;
    /* $8920: 30 */ nes_instruction_boundary(0x8920, 2); if (g_cpu.N) goto label_8947;
label_8922:;
    /* $8922: 30 */ nes_instruction_boundary(0x8922, 2); if (g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x094E), 16); return; }
label_8924:;
    /* $8924: 30 */ nes_instruction_boundary(0x8924, 2); if (g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0954), 16); return; }
label_8926:;
    /* $8926: 30 */ nes_instruction_boundary(0x8926, 2); if (g_cpu.N) {
    nes_instruction_boundary(0x891C, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_891C;
    }
label_8928:;
    /* $8928: DC */ nes_instruction_boundary(0x8928, 4); (void)nes_read((0x70AC + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_892B:;
    /* $892B: B0 */ nes_instruction_boundary(0x892B, 2); if (g_cpu.C) {
    nes_instruction_boundary(0x8928, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8928;
    }
label_892D:;
    /* $892D: 22 */ nes_instruction_boundary(0x892D, 2); /* ILLEGAL $22 — skip 1 */
label_892E:;
    /* $892E: 30 */ nes_instruction_boundary(0x892E, 2); if (g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x096E), 16); return; }
label_8930:;
    /* $8930: 30 */ nes_instruction_boundary(0x8930, 2); if (g_cpu.N) goto label_896F;
label_8932:;
    /* $8932: 30 */ nes_instruction_boundary(0x8932, 2); if (g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0972), 16); return; }
label_8934:;
    /* $8934: 30 */ nes_instruction_boundary(0x8934, 2); if (g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x092A), 16); return; }
label_8936:;
    /* $8936: D2 */ nes_instruction_boundary(0x8936, 2); /* ILLEGAL $D2 — skip 1 */
label_8937:;
    /* $8937: A0 */ nes_instruction_boundary(0x8937, 2); g_cpu.Y = 0x70; FLAG_NZ(g_cpu.Y);
label_8939:;
    /* $8939: B0 */ nes_instruction_boundary(0x8939, 2); if (g_cpu.C) {
    nes_instruction_boundary(0x8936, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8936;
    }
label_893B:;
    /* $893B: F5 */ nes_instruction_boundary(0x893B, 4); { uint8_t m=nes_read((0x2A + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_893D:;
    /* $893D: F4 */ nes_instruction_boundary(0x893D, 4); (void)nes_read((0xD7 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_893F:;
    /* $893F: 24 */ nes_instruction_boundary(0x893F, 3); { uint8_t m=nes_read(0x10); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_8941:;
    /* $8941: F4 */ nes_instruction_boundary(0x8941, 4); (void)nes_read((0x9B + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8943:;
    /* $8943: 05 */ nes_instruction_boundary(0x8943, 3); g_cpu.A |= nes_read(0x30); FLAG_NZ(g_cpu.A);
label_8945:;
    /* $8945: F4 */ nes_instruction_boundary(0x8945, 4); (void)nes_read((0xD7 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8947:;
    /* $8947: 04 */ nes_instruction_boundary(0x8947, 3); (void)nes_read(0x02); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8949:;
    /* $8949: 20 */ nes_instruction_boundary(0x8949, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x094B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F410(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8949, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_894C:;
    /* $894C: 9B */ nes_instruction_boundary(0x894C, 5); /* ILLEGAL $9B — skip 3 */
label_894F:;
    /* $894F: F4 */ nes_instruction_boundary(0x894F, 4); (void)nes_read((0xD7 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8951:;
    /* $8951: 25 */ nes_instruction_boundary(0x8951, 3); g_cpu.A &= nes_read(0xF4); FLAG_NZ(g_cpu.A);
label_8953:;
    /* $8953: E1 */ nes_instruction_boundary(0x8953, 6); { uint8_t m=nes_read(nes_read16zp((0x84 + g_cpu.X) & 0xFF)); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8955:;
    /* $8955: F5 */ nes_instruction_boundary(0x8955, 4); { uint8_t m=nes_read((0x42 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8957:;
    /* $8957: F4 */ nes_instruction_boundary(0x8957, 4); (void)nes_read((0x64 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8959:;
    /* $8959: 18 */ nes_instruction_boundary(0x8959, 2); g_cpu.C = 0;
label_895A:;
    /* $895A: 04 */ nes_instruction_boundary(0x895A, 3); (void)nes_read(0x02); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_895C:;
    /* $895C: 00 */ nes_instruction_boundary(0x895C, 7); nes_brk_executed(0x895C); return;
label_895D:;
    /* $895D: 90 */ nes_instruction_boundary(0x895D, 2); if (!g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0954), 16); return; }
label_895F:;
    /* $895F: 2A */ nes_instruction_boundary(0x895F, 2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_8960:;
    /* $8960: F4 */ nes_instruction_boundary(0x8960, 4); (void)nes_read((0xD7 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8962:;
    /* $8962: 05 */ nes_instruction_boundary(0x8962, 3); g_cpu.A |= nes_read(0x04); FLAG_NZ(g_cpu.A);
label_8964:;
    /* $8964: F4 */ nes_instruction_boundary(0x8964, 4); (void)nes_read((0xA5 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8966:;
    /* $8966: FB */ nes_instruction_boundary(0x8966, 7); { uint16_t a=(0x02FC + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8969:;
    /* $8969: F5 */ nes_instruction_boundary(0x8969, 4); { uint8_t m=nes_read((0x33 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_896B:;
    /* $896B: 07 */ nes_instruction_boundary(0x896B, 5); { uint16_t a=0x07; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_896D:;
    /* $896D: 10 */ nes_instruction_boundary(0x896D, 2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0972), 16); return; }
label_896F:;
    /* $896F: 03 */ nes_instruction_boundary(0x896F, 8); { uint16_t a=nes_read16zp((0x10 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8971:;
    /* $8971: 1B */ nes_instruction_boundary(0x8971, 7); { uint16_t a=(0xFD1B + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8974:;
    /* $8974: 05 */ nes_instruction_boundary(0x8974, 3); g_cpu.A |= nes_read(0x05); FLAG_NZ(g_cpu.A);
label_8976:;
    /* $8976: 10 */ nes_instruction_boundary(0x8976, 2); if (!g_cpu.N) goto label_8978;
label_8978:;
    /* $8978: 00 */ nes_instruction_boundary(0x8978, 7); nes_brk_executed(0x8978); return;
label_8979:; return;
label_897B:; return;
label_897E:; return;
label_8980:; return;
label_8982:; return;
label_8984:; return;
label_8987:; return;
label_8989:; return;
label_898B:; return;
label_898D:; return;
label_898F:; return;
label_8992:; return;
label_8994:; return;
label_8996:; return;
label_8998:; return;
label_899A:; return;
label_899C:; return;
label_899E:; return;
label_89A0:; return;
label_89A3:; return;
label_89A5:; return;
label_89A8:; return;
label_89AA:; return;
label_89AC:; return;
label_89AD:; return;
label_89AF:; return;
label_89B2:; return;
label_89B4:; return;
label_89B6:; return;
label_89B8:; return;
label_89BA:; return;
label_89BC:; return;
label_89BE:; return;
label_89C0:; return;
label_89C2:; return;
label_89C4:; return;
label_89C7:; return;
label_89C9:; return;
label_89CC:; return;
label_89CE:; return;
label_89D0:; return;
label_89D2:; return;
label_89D3:; return;
label_89D5:; return;
label_89D7:; return;
label_89D8:; return;
label_89DA:; return;
label_89DC:; return;
label_89DE:; return;
label_89E0:; return;
label_89E1:; return;
label_89E2:; return;
label_89E4:; return;
label_89E6:; return;
label_89E9:; return;
label_89EB:; return;
label_89EE:; return;
label_89F1:; return;
label_89F2:; return;
label_89F5:; return;
label_89F7:; return;
label_89FA:; return;
label_89FB:; return;
label_89FE:; return;
label_8A00:; return;
label_8A01:; return;
label_8A03:; return;
label_8A06:; return;
label_8A08:; return;
label_8A0A:; return;
label_8A0D:; return;
label_8A10:; return;
label_8A12:; return;
label_8A14:; return;
label_8A17:; return;
label_8A18:; return;
label_8A19:; return;
label_8A1A:; return;
label_8A1C:; return;
label_8A1E:; return;
label_8A1F:; return;
label_8A21:; return;
label_8A23:; return;
label_8A25:; return;
label_8A27:; return;
label_8A29:; return;
label_8A2B:; return;
label_8A2D:; return;
label_8A2F:; return;
label_8A31:; return;
label_8A32:; return;
label_8A34:; return;
label_8A36:; return;
label_8A37:; return;
label_8A3A:; return;
label_8A3C:; return;
label_8A3F:; return;
label_8A42:; return;
label_8A45:; return;
label_8A48:; return;
label_8A49:; return;
label_8A4B:; return;
label_8A4E:; return;
label_8A50:; return;
label_8A53:; return;
label_8A55:; return;
label_8A57:; return;
label_8A5A:; return;
label_8A5B:; return;
label_8A5D:; return;
label_8A60:; return;
label_8A62:; return;
label_8A65:; return;
label_8A68:; return;
label_8A6B:; return;
label_8A6C:; return;
label_8A6E:; return;
label_8A71:; return;
label_8A73:; return;
label_8A76:; return;
label_8A79:; return;
label_8A7C:; return;
label_8A7D:; return;
label_8A7E:; return;
label_8A81:; return;
label_8A83:; return;
label_8A85:; return;
label_8A87:; return;
label_8A8A:; return;
label_8A8D:; return;
label_8A8F:; return;
label_8A92:; return;
label_8A94:; return;
label_8A97:; return;
label_8A99:; return;
label_8A9C:; return;
label_8A9F:; return;
label_8AA1:; return;
label_8AA4:; return;
label_8AA6:; return;
label_8AA9:; return;
label_8AAB:; return;
label_8AAD:; return;
label_8AAE:; return;
label_8AB0:; return;
label_8AB1:; return;
label_8AB3:; return;
label_8AB6:; return;
label_8AB8:; return;
label_8ABA:; return;
label_8ABC:; return;
label_8ABE:; return;
label_8AC0:; return;
label_8AC3:; return;
label_8AC5:; return;
label_8AC7:; return;
label_8AC9:; return;
label_8ACB:; return;
label_8ACD:; return;
label_8ACF:; return;
label_8AD0:; return;
label_8AD2:; return;
label_8AD3:; return;
label_8AD5:; return;
label_8AD7:; return;
label_8ADA:; return;
label_8ADC:; return;
label_8ADF:; return;
label_8AE2:; return;
label_8AE3:; return;
label_8AE4:; return;
label_8AE6:; return;
label_8AE9:; return;
label_8AEC:; return;
label_8AED:; return;
label_8AF0:; return;
label_8AF3:; return;
label_8AF6:; return;
label_8AF9:; return;
label_8AFC:; return;
label_8AFF:; return;
label_8B02:; return;
label_8B04:; return;
label_8B05:; return;
label_8B07:; return;
label_8B08:; return;
label_8B09:; return;
label_8B0A:; return;
label_8B0B:; return;
label_8B0D:; return;
label_8B0E:; return;
label_8B10:; return;
label_8B12:; return;
label_8B14:; return;
label_8B17:; return;
label_8B1A:; return;
label_8B1D:; return;
label_8B20:; return;
label_8B23:; return;
label_8B26:; return;
label_8B29:; return;
label_8B2C:; return;
label_8B2F:; return;
label_8B32:; return;
label_8B35:; return;
label_8B37:; return;
label_8B3A:; return;
label_8B3D:; return;
label_8B3E:; return;
label_8B3F:; return;
label_8B41:; return;
label_8B42:; return;
label_8B44:; return;
label_8B46:; return;
label_8B48:; return;
label_8B4A:; return;
label_8B4C:; return;
label_8B4E:; return;
label_8B50:; return;
label_8B52:; return;
label_8B54:; return;
label_8B56:; return;
label_8B59:; return;
label_8B5A:; return;
label_8B5C:; return;
label_8B5E:; return;
label_8B61:; return;
label_8B63:; return;
label_8B65:; return;
label_8B67:; return;
label_8B69:; return;
label_8B6C:; return;
label_8B6E:; return;
label_8B6F:; return;
label_8B71:; return;
label_8B73:; return;
label_8B75:; return;
label_8B77:; return;
label_8B79:; return;
label_8B7B:; return;
label_8B7E:; return;
label_8B81:; return;
label_8B83:; return;
label_8B86:; return;
label_8B89:; return;
label_8B8C:; return;
label_8B8F:; return;
label_8B92:; return;
label_8B93:; return;
label_8B96:; return;
label_8B99:; return;
label_8B9C:; return;
label_8B9D:; return;
label_8BA0:; return;
label_8BA3:; return;
label_8BA6:; return;
label_8BA9:; return;
label_8BAC:; return;
label_8BAD:; return;
label_8BB0:; return;
label_8BB3:; return;
label_8BB5:; return;
label_8BB6:; return;
label_8BB8:; return;
label_8BBB:; return;
label_8BBD:; return;
label_8BC0:; return;
label_8BC3:; return;
label_8BC5:; return;
label_8BC8:; return;
label_8BCB:; return;
label_8BCD:; return;
label_8BCF:; return;
label_8BD2:; return;
label_8BD4:; return;
label_8BD7:; return;
label_8BD9:; return;
label_8BDB:; return;
label_8BDC:; return;
label_8BDE:; return;
label_8BE1:; return;
label_8BE4:; return;
label_8BE5:; return;
label_8BE7:; return;
label_8BE8:; return;
label_8BE9:; return;
label_8BEA:; return;
label_8BEB:; return;
label_8BEC:; return;
label_8BED:; return;
label_8BEE:; return;
label_8BF0:; return;
label_8BF1:; return;
label_8BF4:; return;
label_8BF7:; return;
label_8BFA:; return;
label_8BFD:; return;
label_8C00:; return;
label_8C01:; return;
label_8C04:; return;
label_8C05:; return;
label_8C07:; return;
label_8C08:; return;
label_8C09:; return;
label_8C0C:; return;
label_8C0E:; return;
label_8C11:; return;
label_8C14:; return;
label_8C16:; return;
label_8C18:; return;
label_8C1A:; return;
label_8C1C:; return;
label_8C1E:; return;
label_8C21:; return;
label_8C22:; return;
label_8C23:; return;
label_8C25:; return;
label_8C26:; return;
label_8C28:; return;
label_8C2A:; return;
label_8C2C:; return;
label_8C2E:; return;
label_8C30:; return;
label_8C33:; return;
label_8C35:; return;
label_8C37:; return;
label_8C39:; return;
label_8C3B:; return;
label_8C3D:; return;
label_8C40:; return;
label_8C41:; return;
label_8C42:; return;
label_8C45:; return;
label_8C47:; return;
label_8C4A:; return;
label_8C4D:; return;
label_8C4F:; return;
label_8C52:; return;
label_8C55:; return;
label_8C57:; return;
label_8C5A:; return;
label_8C5D:; return;
label_8C60:; return;
label_8C63:; return;
label_8C64:; return;
label_8C65:; return;
label_8C67:; return;
label_8C69:; return;
label_8C6B:; return;
label_8C6D:; return;
label_8C6F:; return;
label_8C71:; return;
label_8C73:; return;
label_8C75:; return;
label_8C77:; return;
label_8C79:; return;
label_8C7C:; return;
label_8C7E:; return;
label_8C80:; return;
label_8C82:; return;
label_8C84:; return;
label_8C87:; return;
label_8C88:; return;
label_8C8B:; return;
label_8C8D:; return;
label_8C8F:; return;
label_8C90:; return;
label_8C92:; return;
label_8C94:; return;
label_8C96:; return;
label_8C97:; return;
label_8C9A:; return;
label_8C9C:; return;
label_8C9E:; return;
label_8CA0:; return;
label_8CA2:; return;
label_8CA5:; return;
label_8CA7:; return;
label_8CA8:; return;
label_8CAB:; return;
label_8CAD:; return;
label_8CAF:; return;
label_8CB0:; return;
label_8CB2:; return;
label_8CB4:; return;
label_8CB7:; return;
label_8CB9:; return;
label_8CBC:; return;
label_8CBD:; return;
label_8CC0:; return;
label_8CC2:; return;
label_8CC4:; return;
label_8CC7:; return;
label_8CCA:; return;
label_8CCD:; return;
label_8CCE:; return;
label_8CD0:; return;
label_8CD3:; return;
label_8CD5:; return;
label_8CD7:; return;
label_8CD9:; return;
label_8CDC:; return;
label_8CDF:; return;
label_8CE0:; return;
label_8CE1:; return;
label_8CE3:; return;
label_8CE5:; return;
label_8CE7:; return;
label_8CE9:; return;
label_8CEC:; return;
label_8CEE:; return;
label_8CEF:; return;
label_8CF2:; return;
label_8CF4:; return;
label_8CF6:; return;
label_8CF9:; return;
label_8CFA:; return;
label_8CFC:; return;
label_8CFE:; return;
label_8D00:; return;
label_8D02:; return;
label_8D04:; return;
label_8D06:; return;
label_8D08:; return;
label_8D09:; return;
label_8D0B:; return;
label_8D0D:; return;
label_8D0E:; return;
label_8D10:; return;
label_8D11:; return;
label_8D13:; return;
label_8D16:; return;
label_8D18:; return;
label_8D19:; return;
label_8D1B:; return;
label_8D1C:; return;
label_8D1E:; return;
label_8D20:; return;
label_8D22:; return;
label_8D24:; return;
label_8D26:; return;
label_8D28:; return;
label_8D2B:; return;
label_8D2D:; return;
label_8D2F:; return;
label_8D31:; return;
label_8D34:; return;
label_8D37:; return;
label_8D39:; return;
label_8D3B:; return;
label_8D3D:; return;
label_8D3E:; return;
label_8D41:; return;
label_8D43:; return;
label_8D45:; return;
label_8D47:; return;
label_8D49:; return;
label_8D4C:; return;
label_8D4E:; return;
label_8D50:; return;
label_8D53:; return;
label_8D54:; return;
label_8D56:; return;
label_8D58:; return;
label_8D59:; return;
label_8D5B:; return;
label_8D5D:; return;
label_8D5F:; return;
label_8D61:; return;
label_8D64:; return;
label_8D67:; return;
label_8D69:; return;
label_8D6B:; return;
label_8D6D:; return;
label_8D6F:; return;
label_8D72:; return;
label_8D74:; return;
label_8D76:; return;
label_8D77:; return;
label_8D79:; return;
label_8D7B:; return;
label_8D7D:; return;
label_8D7F:; return;
label_8D80:; return;
label_8D82:; return;
label_8D84:; return;
label_8D86:; return;
label_8D88:; return;
label_8D8A:; return;
label_8D8C:; return;
label_8D8F:; return;
label_8D91:; return;
label_8D93:; return;
label_8D95:; return;
label_8D98:; return;
label_8D99:; return;
label_8D9B:; return;
label_8D9E:; return;
label_8DA1:; return;
label_8DA4:; return;
label_8DA6:; return;
label_8DA8:; return;
label_8DA9:; return;
label_8DAC:; return;
label_8DAE:; return;
label_8DB0:; return;
label_8DB1:; return;
label_8DB4:; return;
label_8DB7:; return;
label_8DBA:; return;
label_8DBD:; return;
label_8DBE:; return;
label_8DC1:; return;
label_8DC4:; return;
label_8DC7:; return;
label_8DCA:; return;
label_8DCD:; return;
label_8DD0:; return;
label_8DD1:; return;
label_8DD2:; return;
label_8DD4:; return;
label_8DD6:; return;
label_8DD8:; return;
label_8DDA:; return;
label_8DDD:; return;
label_8DDF:; return;
label_8DE1:; return;
label_8DE3:; return;
label_8DE5:; return;
label_8DE8:; return;
label_8DE9:; return;
label_8DEB:; return;
label_8DEE:; return;
label_8DF0:; return;
label_8DF2:; return;
label_8E20:; return;
label_8E22:; return;
label_8E24:; return;
label_8E26:; return;
label_8E29:; return;
label_8E2B:; return;
label_8E2D:; return;
label_8E30:; return;
label_8E33:; return;
label_8E36:; return;
label_8E39:; return;
label_8E3B:; return;
label_8E3E:; return;
label_8E40:; return;
label_8E41:; return;
label_8E43:; return;
label_8E46:; return;
label_8E48:; return;
label_8E4A:; return;
label_8E4B:; return;
label_8E4E:; return;
label_8E51:; return;
label_8E53:; return;
label_8E56:; return;
label_8E59:; return;
label_8E5C:; return;
label_8E5E:; return;
label_8E5F:; return;
label_8E61:; return;
label_8E63:; return;
label_8E65:; return;
label_8E66:; return;
label_8E69:; return;
label_8E6C:; return;
label_8E6E:; return;
label_8E71:; return;
label_8E74:; return;
label_8E76:; return;
label_8E78:; return;
label_8E7A:; return;
label_8E7D:; return;
label_8E7E:; return;
label_8E80:; return;
label_8E82:; return;
label_8E85:; return;
label_8E87:; return;
label_8E8A:; return;
label_8E8D:; return;
label_8E8F:; return;
label_8E90:; return;
label_8E93:; return;
label_8E96:; return;
label_8E99:; return;
label_8E9B:; return;
label_8E9E:; return;
label_8EA0:; return;
label_8EA2:; return;
label_8EA4:; return;
label_8EA6:; return;
label_8EA8:; return;
label_8EAB:; return;
label_8EAC:; return;
label_8EAD:; return;
label_8EAF:; return;
label_8EB1:; return;
label_8EB3:; return;
label_8EB4:; return;
label_8EB6:; return;
label_8EB7:; return;
label_8EB8:; return;
label_8EBA:; return;
label_8EBC:; return;
label_8EBD:; return;
label_8EBF:; return;
label_8EC1:; return;
label_8EC3:; return;
label_8EC6:; return;
label_8EC9:; return;
label_8ECB:; return;
label_8ECC:; return;
label_8ECF:; return;
label_8ED2:; return;
label_8ED5:; return;
label_8ED7:; return;
label_8EDA:; return;
label_8EDC:; return;
label_8EDF:; return;
label_8EE1:; return;
label_8EE3:; return;
label_8EE5:; return;
label_8EE8:; return;
label_8EEA:; return;
label_8EED:; return;
label_8EF0:; return;
label_8EF3:; return;
label_8EF6:; return;
label_8EF8:; return;
label_8EFA:; return;
label_8EFD:; return;
label_8EFF:; return;
label_8F01:; return;
label_8F04:; return;
label_8F07:; return;
label_8F09:; return;
label_8F0B:; return;
label_8F0C:; return;
label_8F0F:; return;
label_8F12:; return;
label_8F15:; return;
label_8F17:; return;
label_8F19:; return;
label_8F1B:; return;
label_8F1C:; return;
label_8F1E:; return;
label_8F21:; return;
label_8F24:; return;
label_8F27:; return;
label_8F2A:; return;
label_8F2C:; return;
label_8F2E:; return;
label_8F31:; return;
label_8F33:; return;
label_8F35:; return;
label_8F36:; return;
label_8F38:; return;
label_8F3A:; return;
label_8F3D:; return;
label_8F3F:; return;
label_8F41:; return;
label_8F44:; return;
label_8F46:; return;
label_8F48:; return;
label_8F4A:; return;
label_8F4C:; return;
label_8F4D:; return;
label_8F4F:; return;
label_8F51:; return;
label_8F53:; return;
label_8F56:; return;
label_8F59:; return;
label_8F5B:; return;
label_8F5D:; return;
label_8F5F:; return;
label_8F61:; return;
label_8F63:; return;
label_8F65:; return;
label_8F68:; return;
label_8F6B:; return;
label_8F6D:; return;
label_8F70:; return;
label_8F73:; return;
label_8F75:; return;
label_8F78:; return;
label_8F7A:; return;
label_8F7C:; return;
label_8F7E:; return;
label_8F81:; return;
label_8F84:; return;
label_8F85:; return;
label_8F87:; return;
label_8F88:; return;
label_8F8A:; return;
label_8F8D:; return;
label_8F8F:; return;
label_8F92:; return;
label_8F95:; return;
label_8F98:; return;
label_8F9A:; return;
label_8F9D:; return;
label_8F9E:; return;
label_8FA0:; return;
label_8FA2:; return;
label_8FA5:; return;
label_8FA8:; return;
label_8FA9:; return;
label_8FAB:; return;
label_8FAE:; return;
label_8FB0:; return;
label_8FB3:; return;
label_8FB6:; return;
label_8FB9:; return;
label_8FBB:; return;
label_8FBE:; return;
label_8FC0:; return;
label_8FC3:; return;
label_8FC5:; return;
label_8FC8:; return;
label_8FCB:; return;
label_8FCE:; return;
label_8FD0:; return;
label_8FD3:; return;
label_8FD6:; return;
label_8FD8:; return;
label_8FDB:; return;
label_8FDD:; return;
label_8FE0:; return;
label_8FE2:; return;
label_8FE5:; return;
label_8FE8:; return;
label_8FEB:; return;
label_8FED:; return;
label_8FF0:; return;
label_8FF3:; return;
label_8FF5:; return;
label_8FF8:; return;
label_8FFB:; return;
label_8FFE:; return;
label_9000:; return;
label_9003:; return;
label_9006:; return;
label_9008:; return;
label_900B:; return;
label_900D:; return;
label_9010:; return;
label_9012:; return;
label_9015:; return;
label_9017:; return;
label_9019:; return;
label_901C:; return;
label_901F:; return;
label_9022:; return;
label_9025:; return;
label_9028:; return;
label_902A:; return;
label_902C:; return;
label_902E:; return;
label_9030:; return;
label_9033:; return;
label_9036:; return;
label_9039:; return;
label_903A:; return;
label_903B:; return;
label_903E:; return;
label_9040:; return;
label_9041:; return;
label_9044:; return;
label_9045:; return;
label_9048:; return;
label_904A:; return;
label_904C:; return;
label_904D:; return;
label_904F:; return;
label_9050:; return;
label_9052:; return;
label_9055:; return;
label_9058:; return;
label_9059:; return;
label_905B:; return;
label_905D:; return;
label_905E:; return;
label_9061:; return;
label_9062:; return;
label_9064:; return;
label_9067:; return;
label_9068:; return;
label_906A:; return;
label_906D:; return;
label_906F:; return;
label_9072:; return;
label_9074:; return;
label_9077:; return;
label_9078:; return;
label_907A:; return;
label_907D:; return;
label_9080:; return;
label_9082:; return;
label_9085:; return;
label_9087:; return;
label_908A:; return;
label_908C:; return;
label_908E:; return;
label_9090:; return;
label_9091:; return;
label_9093:; return;
label_9095:; return;
label_9098:; return;
label_909B:; return;
label_909D:; return;
label_909E:; return;
label_90A1:; return;
label_90A2:; return;
label_90A3:; return;
label_90A6:; return;
label_90A8:; return;
label_90AA:; return;
label_90AD:; return;
label_90AF:; return;
label_90B1:; return;
label_90B3:; return;
label_90B6:; return;
label_90B7:; return;
label_90B9:; return;
label_90BC:; return;
label_90BE:; return;
label_90C0:; return;
label_90C2:; return;
label_90C4:; return;
label_90C6:; return;
label_90C9:; return;
label_90CB:; return;
label_90CC:; return;
label_90CF:; return;
label_90D1:; return;
label_90D4:; return;
label_90D6:; return;
label_90D8:; return;
label_90DB:; return;
label_90DD:; return;
label_90DF:; return;
label_90E0:; return;
label_90E3:; return;
label_90E6:; return;
label_90E9:; return;
label_90EA:; return;
label_90ED:; return;
label_90F0:; return;
label_90F2:; return;
label_90F5:; return;
label_90F8:; return;
label_90FB:; return;
label_90FD:; return;
label_9100:; return;
label_9101:; return;
label_9103:; return;
label_9105:; return;
label_9107:; return;
label_9108:; return;
label_9109:; return;
label_910B:; return;
label_910C:; return;
label_910E:; return;
label_9110:; return;
label_9112:; return;
label_9114:; return;
label_9117:; return;
label_9119:; return;
label_911C:; return;
label_911E:; return;
label_9121:; return;
label_9124:; return;
label_9126:; return;
label_9129:; return;
label_912A:; return;
label_912D:; return;
label_912F:; return;
label_9132:; return;
label_9133:; return;
label_9135:; return;
label_9136:; return;
label_9138:; return;
label_913A:; return;
label_913C:; return;
label_913E:; return;
label_9140:; return;
label_9143:; return;
label_9144:; return;
label_9145:; return;
label_9148:; return;
label_914A:; return;
label_914C:; return;
label_914F:; return;
label_9150:; return;
label_9151:; return;
label_9154:; return;
label_9156:; return;
label_9158:; return;
label_915A:; return;
label_915C:; return;
label_915E:; return;
label_9161:; return;
label_9162:; return;
label_9164:; return;
label_9166:; return;
label_9168:; return;
label_916A:; return;
label_916C:; return;
label_916E:; return;
label_9170:; return;
label_9171:; return;
label_9173:; return;
label_9176:; return;
label_9178:; return;
label_917B:; return;
label_917C:; return;
label_917F:; return;
label_9182:; return;
label_9184:; return;
label_9186:; return;
label_9188:; return;
label_918A:; return;
label_918C:; return;
label_918E:; return;
label_9190:; return;
label_9192:; return;
label_9194:; return;
label_9196:; return;
label_9198:; return;
label_919A:; return;
label_919C:; return;
label_919E:; return;
label_91A0:; return;
label_91A2:; return;
label_91A4:; return;
label_91A6:; return;
label_91A9:; return;
label_91AB:; return;
label_91AE:; return;
label_91B0:; return;
label_91B2:; return;
label_91B4:; return;
label_91B6:; return;
label_91B7:; return;
label_91B9:; return;
label_91BA:; return;
label_91BC:; return;
label_91BE:; return;
label_91BF:; return;
label_91C1:; return;
label_91C2:; return;
label_91C5:; return;
label_91C8:; return;
label_91C9:; return;
label_91CB:; return;
label_91CE:; return;
label_91D1:; return;
label_91D4:; return;
label_91D7:; return;
label_91D9:; return;
label_91DB:; return;
label_91DD:; return;
label_91DF:; return;
label_91E0:; return;
label_91E2:; return;
label_91E3:; return;
label_91E5:; return;
label_91E7:; return;
label_91EA:; return;
label_91EC:; return;
label_91EE:; return;
label_91F0:; return;
label_91F2:; return;
label_91F4:; return;
label_91F7:; return;
label_91F9:; return;
label_91FB:; return;
label_91FD:; return;
label_91FF:; return;
label_9201:; return;
label_9203:; return;
label_9205:; return;
label_9207:; return;
label_9208:; return;
label_920A:; return;
label_920C:; return;
label_920E:; return;
label_9210:; return;
label_9212:; return;
label_9214:; return;
label_9216:; return;
label_9218:; return;
label_9219:; return;
label_921B:; return;
label_921E:; return;
label_921F:; return;
label_9220:; return;
label_9222:; return;
label_9224:; return;
label_9226:; return;
label_9229:; return;
label_922B:; return;
label_922D:; return;
label_922E:; return;
label_9230:; return;
label_9233:; return;
label_9234:; return;
label_9236:; return;
label_9238:; return;
label_923A:; return;
label_923C:; return;
label_923E:; return;
label_9241:; return;
label_9242:; return;
label_9245:; return;
label_9248:; return;
label_924B:; return;
label_924D:; return;
label_924F:; return;
label_9251:; return;
label_9253:; return;
label_9255:; return;
label_9257:; return;
label_9259:; return;
label_925C:; return;
label_925E:; return;
label_9260:; return;
label_9261:; return;
label_9263:; return;
label_9266:; return;
label_9269:; return;
label_926B:; return;
label_926D:; return;
label_9270:; return;
label_9273:; return;
label_9275:; return;
label_9277:; return;
label_927A:; return;
label_927B:; return;
label_927D:; return;
label_9280:; return;
label_9282:; return;
label_9284:; return;
label_9286:; return;
label_9287:; return;
label_9289:; return;
label_928A:; return;
label_928C:; return;
label_928E:; return;
label_9290:; return;
label_9292:; return;
label_9294:; return;
label_9297:; return;
label_9299:; return;
label_929B:; return;
label_929D:; return;
label_92A0:; return;
label_92A3:; return;
label_92A5:; return;
label_92A7:; return;
label_92A9:; return;
label_92AB:; return;
label_92AE:; return;
label_92B1:; return;
label_92B3:; return;
label_92B5:; return;
label_92B7:; return;
label_92B9:; return;
label_92BB:; return;
label_92BC:; return;
label_92BE:; return;
label_92C0:; return;
label_92C3:; return;
label_92C6:; return;
label_92C7:; return;
label_92C9:; return;
label_92CB:; return;
label_92CE:; return;
label_92D0:; return;
label_92D3:; return;
label_92D5:; return;
label_92D7:; return;
label_92D9:; return;
label_92DB:; return;
label_92DC:; return;
label_92DD:; return;
label_92DE:; return;
label_92E0:; return;
label_92E1:; return;
label_92E4:; return;
label_92E6:; return;
label_92E9:; return;
label_92EA:; return;
label_92ED:; return;
label_92F0:; return;
label_92F3:; return;
label_92F5:; return;
label_92F8:; return;
label_92FA:; return;
label_92FC:; return;
label_92FE:; return;
label_9300:; return;
label_9303:; return;
label_9306:; return;
label_9308:; return;
label_930A:; return;
label_930B:; return;
label_930D:; return;
label_930F:; return;
label_9311:; return;
label_9312:; return;
label_9315:; return;
label_9318:; return;
label_931A:; return;
label_931C:; return;
label_931E:; return;
label_9320:; return;
label_9323:; return;
label_9324:; return;
label_9327:; return;
label_9328:; return;
label_932A:; return;
label_932C:; return;
label_932E:; return;
label_9330:; return;
label_9333:; return;
label_9336:; return;
label_9338:; return;
label_9339:; return;
label_933C:; return;
label_933D:; return;
label_9340:; return;
label_9342:; return;
label_9345:; return;
label_9347:; return;
label_934A:; return;
label_934D:; return;
label_934F:; return;
label_9350:; return;
label_9353:; return;
label_9355:; return;
label_9357:; return;
label_935A:; return;
label_935C:; return;
label_935F:; return;
label_9360:; return;
label_9363:; return;
label_9365:; return;
label_9368:; return;
label_936A:; return;
label_936B:; return;
label_936D:; return;
label_936E:; return;
label_9370:; return;
label_9372:; return;
label_9374:; return;
label_9376:; return;
label_9377:; return;
label_9379:; return;
label_937B:; return;
label_937C:; return;
label_937E:; return;
label_937F:; return;
label_9382:; return;
label_9383:; return;
label_9384:; return;
label_9386:; return;
label_9388:; return;
label_938A:; return;
label_938C:; return;
label_938F:; return;
label_9392:; return;
label_9394:; return;
label_9396:; return;
label_9399:; return;
label_939B:; return;
label_939D:; return;
label_93A0:; return;
label_93A2:; return;
label_93A5:; return;
label_93A7:; return;
label_93AA:; return;
label_93AC:; return;
label_93AD:; return;
label_93AF:; return;
label_93B1:; return;
label_93B3:; return;
label_93B6:; return;
label_93B9:; return;
label_93BC:; return;
label_93BF:; return;
label_93C2:; return;
label_93C4:; return;
label_93C6:; return;
label_93C8:; return;
label_93CB:; return;
label_93CE:; return;
label_93D0:; return;
label_93D2:; return;
label_93D3:; return;
label_93D6:; return;
label_93D8:; return;
label_93DA:; return;
label_93DD:; return;
label_93E0:; return;
label_93E2:; return;
label_93E4:; return;
label_93E7:; return;
label_93EA:; return;
label_93EB:; return;
label_93ED:; return;
label_93EF:; return;
label_93F0:; return;
label_93F1:; return;
label_93F3:; return;
label_93F5:; return;
label_93F7:; return;
label_93F9:; return;
label_93FB:; return;
label_93FC:; return;
label_93FE:; return;
label_93FF:; return;
label_9401:; return;
label_9404:; return;
label_9406:; return;
label_9408:; return;
label_940B:; return;
label_940D:; return;
label_940F:; return;
label_9411:; return;
label_9413:; return;
label_9416:; return;
label_9418:; return;
label_941A:; return;
label_941B:; return;
label_941D:; return;
label_941F:; return;
label_9420:; return;
label_9422:; return;
label_9424:; return;
label_9426:; return;
label_9428:; return;
label_9429:; return;
label_942B:; return;
label_942E:; return;
label_9430:; return;
label_9432:; return;
label_9435:; return;
label_9436:; return;
label_9438:; return;
label_943A:; return;
label_943D:; return;
label_943E:; return;
label_943F:; return;
label_9441:; return;
label_9444:; return;
label_9446:; return;
label_9448:; return;
label_944A:; return;
label_944C:; return;
label_944E:; return;
label_9451:; return;
label_9453:; return;
label_9455:; return;
label_9457:; return;
label_9459:; return;
label_945B:; return;
label_945C:; return;
label_945E:; return;
label_9460:; return;
label_9462:; return;
label_9463:; return;
label_9465:; return;
label_9467:; return;
label_9469:; return;
label_946C:; return;
label_946E:; return;
label_9470:; return;
label_9472:; return;
label_9474:; return;
label_9475:; return;
label_9477:; return;
label_9479:; return;
label_947B:; return;
label_947D:; return;
label_947E:; return;
label_9480:; return;
label_9482:; return;
label_9484:; return;
label_9486:; return;
label_9488:; return;
label_948A:; return;
label_948C:; return;
label_948D:; return;
label_948F:; return;
label_9491:; return;
label_9493:; return;
label_9495:; return;
label_9497:; return;
label_9499:; return;
label_949B:; return;
label_949D:; return;
label_94A0:; return;
label_94A2:; return;
label_94A4:; return;
label_94A6:; return;
label_94A8:; return;
label_94AA:; return;
label_94AC:; return;
label_94AF:; return;
label_94B0:; return;
label_94B2:; return;
label_94B4:; return;
label_94B6:; return;
label_94B9:; return;
label_94BB:; return;
label_94BD:; return;
label_94BF:; return;
label_94C0:; return;
label_94C2:; return;
label_94C4:; return;
label_94C6:; return;
label_94C8:; return;
label_94CA:; return;
label_94CD:; return;
label_94CE:; return;
label_94D0:; return;
label_94D2:; return;
label_94D4:; return;
label_94D6:; return;
label_94D9:; return;
label_94DC:; return;
label_94DE:; return;
label_94E1:; return;
label_94E4:; return;
label_94E5:; return;
label_94E7:; return;
label_94E9:; return;
label_94EC:; return;
label_94EF:; return;
label_94F1:; return;
label_94F4:; return;
label_94F6:; return;
label_94F7:; return;
label_94F9:; return;
label_94FB:; return;
label_94FD:; return;
label_9500:; return;
label_9503:; return;
label_9506:; return;
label_9507:; return;
label_9509:; return;
label_950B:; return;
label_950D:; return;
label_9510:; return;
label_9513:; return;
label_9516:; return;
label_9517:; return;
label_9519:; return;
label_951C:; return;
label_951E:; return;
label_9521:; return;
label_9524:; return;
label_9526:; return;
label_9529:; return;
label_952A:; return;
label_952C:; return;
label_952F:; return;
label_9532:; return;
label_9535:; return;
label_9537:; return;
label_953A:; return;
label_953C:; return;
label_953D:; return;
label_953F:; return;
label_9542:; return;
label_9543:; return;
label_9546:; return;
label_9549:; return;
label_954B:; return;
label_954D:; return;
label_954F:; return;
label_9551:; return;
label_9554:; return;
label_9556:; return;
label_9558:; return;
label_955A:; return;
label_955C:; return;
label_955E:; return;
label_9560:; return;
label_9563:; return;
label_9565:; return;
label_9567:; return;
label_9568:; return;
label_956A:; return;
label_956C:; return;
label_956D:; return;
label_956F:; return;
label_9571:; return;
label_9574:; return;
label_9576:; return;
label_9579:; return;
label_957B:; return;
label_957D:; return;
label_957F:; return;
label_9581:; return;
label_9583:; return;
label_9584:; return;
label_9587:; return;
label_9589:; return;
label_958B:; return;
label_958D:; return;
label_958F:; return;
label_9591:; return;
label_9593:; return;
label_9595:; return;
label_9597:; return;
label_959A:; return;
label_959C:; return;
label_959F:; return;
label_95A1:; return;
label_95A3:; return;
label_95A5:; return;
label_95A6:; return;
label_95A8:; return;
label_95AA:; return;
label_95AC:; return;
label_95AE:; return;
label_95B1:; return;
label_95B3:; return;
label_95B5:; return;
label_95B7:; return;
label_95B9:; return;
label_95BB:; return;
label_95BD:; return;
label_95BF:; return;
label_95C1:; return;
label_95C4:; return;
label_95C6:; return;
label_95C9:; return;
label_95CC:; return;
label_95CF:; return;
label_95D1:; return;
label_95D3:; return;
label_95D5:; return;
label_95D8:; return;
label_95DB:; return;
label_95DD:; return;
label_95DE:; return;
label_95DF:; return;
label_95E1:; return;
label_95E2:; return;
label_95E4:; return;
label_95E6:; return;
label_95E8:; return;
label_95EB:; return;
label_95EE:; return;
label_95F1:; return;
label_95F3:; return;
label_95F4:; return;
label_95F7:; return;
label_95FA:; return;
label_95FB:; return;
label_95FD:; return;
label_9600:; return;
label_9602:; return;
label_9604:; return;
label_9606:; return;
label_9608:; return;
label_9609:; return;
label_960C:; return;
label_960E:; return;
label_9610:; return;
label_9612:; return;
label_9615:; return;
label_9618:; return;
label_961B:; return;
label_961E:; return;
label_9621:; return;
label_9623:; return;
label_9625:; return;
label_9627:; return;
label_9629:; return;
label_962B:; return;
label_962D:; return;
label_9630:; return;
label_9633:; return;
label_9636:; return;
label_9638:; return;
label_963A:; return;
label_963C:; return;
label_963F:; return;
label_9641:; return;
label_9643:; return;
label_9644:; return;
label_9647:; return;
label_9649:; return;
label_964B:; return;
label_964E:; return;
label_9650:; return;
label_9652:; return;
label_9654:; return;
label_9657:; return;
label_9659:; return;
label_965B:; return;
label_965D:; return;
label_965F:; return;
label_9662:; return;
label_9664:; return;
label_9667:; return;
label_966A:; return;
label_966D:; return;
label_966F:; return;
label_9671:; return;
label_9673:; return;
label_9676:; return;
label_9678:; return;
label_967A:; return;
label_967C:; return;
label_967D:; return;
label_9680:; return;
label_9681:; return;
label_9683:; return;
label_9685:; return;
label_9688:; return;
label_968A:; return;
label_968D:; return;
label_9690:; return;
label_9692:; return;
label_9694:; return;
label_9697:; return;
label_969A:; return;
label_969B:; return;
label_969D:; return;
label_969F:; return;
label_96A0:; return;
label_96A1:; return;
label_96A3:; return;
label_96A4:; return;
label_96A6:; return;
label_96A9:; return;
label_96AB:; return;
label_96AD:; return;
label_96B0:; return;
label_96B2:; return;
label_96B5:; return;
label_96B7:; return;
label_96BA:; return;
label_96BC:; return;
label_96BF:; return;
label_96C2:; return;
label_96C4:; return;
label_96C7:; return;
label_96C9:; return;
label_96CB:; return;
label_96CE:; return;
label_96D0:; return;
label_96D2:; return;
label_96D4:; return;
label_96D7:; return;
label_96DA:; return;
label_96DD:; return;
label_96DF:; return;
label_96E2:; return;
label_96E4:; return;
label_96E6:; return;
label_96E9:; return;
label_96EB:; return;
label_96EC:; return;
label_96EE:; return;
label_96EF:; return;
label_96F1:; return;
label_96F2:; return;
label_96F4:; return;
label_96F5:; return;
label_96F7:; return;
label_96F8:; return;
label_96FA:; return;
label_96FB:; return;
label_96FD:; return;
label_9700:; return;
label_9702:; return;
label_9704:; return;
label_9706:; return;
label_9708:; return;
label_970A:; return;
label_970C:; return;
label_970F:; return;
label_9711:; return;
label_9714:; return;
label_9716:; return;
label_9718:; return;
label_971A:; return;
label_971C:; return;
label_971E:; return;
label_9720:; return;
label_9723:; return;
label_9724:; return;
label_9726:; return;
label_9729:; return;
label_972B:; return;
label_972E:; return;
label_9730:; return;
label_9733:; return;
label_9735:; return;
label_9736:; return;
label_9739:; return;
label_973C:; return;
label_973F:; return;
label_9742:; return;
label_9744:; return;
label_9746:; return;
label_9749:; return;
label_974B:; return;
label_974E:; return;
label_9750:; return;
label_9753:; return;
label_9754:; return;
label_9757:; return;
label_9759:; return;
label_975C:; return;
label_975E:; return;
label_9761:; return;
label_9764:; return;
label_9765:; return;
label_9767:; return;
label_9769:; return;
label_976C:; return;
label_976E:; return;
label_9771:; return;
label_9773:; return;
label_9776:; return;
label_9778:; return;
label_977A:; return;
label_977C:; return;
label_977E:; return;
label_9781:; return;
label_9782:; return;
label_9784:; return;
label_9786:; return;
label_9788:; return;
label_978B:; return;
label_978D:; return;
label_978F:; return;
label_9791:; return;
label_9793:; return;
label_9796:; return;
label_9797:; return;
label_9799:; return;
label_979C:; return;
label_979E:; return;
label_97A0:; return;
label_97A3:; return;
label_97A5:; return;
label_97A8:; return;
label_97AA:; return;
label_97AD:; return;
label_97AF:; return;
label_97B1:; return;
label_97B4:; return;
label_97B7:; return;
label_97B8:; return;
label_97BA:; return;
label_97BC:; return;
label_97BF:; return;
label_97C1:; return;
label_97C3:; return;
label_97C5:; return;
label_97C8:; return;
label_97CA:; return;
label_97CB:; return;
label_97CC:; return;
label_97CE:; return;
label_97D1:; return;
label_97D3:; return;
label_97D5:; return;
label_97D8:; return;
label_97DB:; return;
label_97DC:; return;
label_97DD:; return;
label_97DE:; return;
label_97DF:; return;
label_97E0:; return;
label_97E3:; return;
label_97E5:; return;
label_97E8:; return;
label_97EA:; return;
label_97EB:; return;
label_97EC:; return;
label_97EE:; return;
label_97EF:; return;
label_97F2:; return;
label_97F5:; return;
label_97F7:; return;
label_97F9:; return;
label_97FB:; return;
label_97FD:; return;
label_97FE:; return;
label_9800:; return;
label_9802:; return;
label_9804:; return;
label_9807:; return;
label_9808:; return;
label_980A:; return;
label_980C:; return;
label_980E:; return;
label_9810:; return;
label_9812:; return;
label_9814:; return;
label_9816:; return;
label_9818:; return;
label_981A:; return;
label_981D:; return;
label_981F:; return;
label_9822:; return;
label_9825:; return;
label_9828:; return;
label_982A:; return;
label_982C:; return;
label_982F:; return;
label_9831:; return;
label_9833:; return;
label_9836:; return;
label_9838:; return;
label_983A:; return;
label_983D:; return;
label_9840:; return;
label_9842:; return;
label_9845:; return;
label_9846:; return;
label_9847:; return;
label_9849:; return;
label_984B:; return;
label_984D:; return;
label_984F:; return;
label_9850:; return;
label_9853:; return;
label_9855:; return;
label_9856:; return;
label_9859:; return;
label_985C:; return;
label_985D:; return;
label_985F:; return;
label_9861:; return;
label_9863:; return;
label_9866:; return;
label_9867:; return;
label_986A:; return;
label_986D:; return;
label_986E:; return;
label_9871:; return;
label_9874:; return;
label_9876:; return;
label_9879:; return;
label_987B:; return;
label_987D:; return;
label_987E:; return;
label_987F:; return;
label_9881:; return;
label_9883:; return;
label_9885:; return;
label_9887:; return;
label_9889:; return;
label_988B:; return;
label_988C:; return;
label_988D:; return;
label_988F:; return;
label_9891:; return;
label_9893:; return;
label_9896:; return;
label_9897:; return;
label_9899:; return;
label_989B:; return;
label_989D:; return;
label_989F:; return;
label_98A1:; return;
label_98A3:; return;
label_98A4:; return;
label_98A6:; return;
label_98A8:; return;
label_98AA:; return;
label_98AB:; return;
label_98AC:; return;
label_98AE:; return;
label_98B0:; return;
label_98B2:; return;
label_98B4:; return;
label_98B5:; return;
label_98B6:; return;
label_98B7:; return;
label_98B8:; return;
label_98BA:; return;
label_98BD:; return;
label_98C0:; return;
label_98C3:; return;
label_98C4:; return;
label_98C5:; return;
label_98C7:; return;
label_98CA:; return;
label_98CC:; return;
label_98CE:; return;
label_98D1:; return;
label_98D4:; return;
label_98D6:; return;
label_98D8:; return;
label_98DA:; return;
label_98DB:; return;
label_98DD:; return;
label_98DF:; return;
label_98E1:; return;
label_98E2:; return;
label_98E4:; return;
label_98E6:; return;
label_98E7:; return;
label_98E9:; return;
label_98EA:; return;
label_98EC:; return;
label_98EF:; return;
label_98F1:; return;
label_98F3:; return;
label_98F6:; return;
label_98F9:; return;
label_98FC:; return;
label_98FF:; return;
label_9901:; return;
label_9902:; return;
label_9904:; return;
label_9905:; return;
label_9907:; return;
label_990A:; return;
label_990C:; return;
label_990E:; return;
label_9911:; return;
label_9913:; return;
label_9914:; return;
label_9915:; return;
label_9918:; return;
label_991A:; return;
label_991B:; return;
label_991D:; return;
label_9920:; return;
label_9922:; return;
label_9923:; return;
label_9926:; return;
label_9928:; return;
label_9929:; return;
label_992C:; return;
label_992E:; return;
label_9930:; return;
label_9933:; return;
label_9935:; return;
label_9937:; return;
label_9938:; return;
label_993B:; return;
label_993D:; return;
label_993E:; return;
label_9940:; return;
label_9941:; return;
label_9942:; return;
label_9945:; return;
label_9948:; return;
label_994B:; return;
label_994D:; return;
label_994F:; return;
label_9951:; return;
label_9954:; return;
label_9956:; return;
label_9957:; return;
label_995A:; return;
label_995C:; return;
label_995F:; return;
label_9961:; return;
label_9962:; return;
label_9965:; return;
label_9968:; return;
label_996B:; return;
label_996C:; return;
label_996E:; return;
label_9971:; return;
label_9973:; return;
label_9974:; return;
label_9976:; return;
label_9979:; return;
label_997B:; return;
label_997D:; return;
label_997F:; return;
label_9981:; return;
label_9983:; return;
label_9985:; return;
label_9988:; return;
label_9989:; return;
label_998A:; return;
label_998C:; return;
label_998E:; return;
label_9990:; return;
label_9993:; return;
label_9994:; return;
label_9996:; return;
label_9998:; return;
label_999B:; return;
label_999C:; return;
label_999D:; return;
label_999F:; return;
}

