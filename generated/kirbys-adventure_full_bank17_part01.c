/* kirbys-adventure_full_bank17_part01.c — PRG bank 17 function bodies (sub-part 1).
 * STANDALONE translation unit — compiled independently (in
 * parallel with every other bank part/sub-part and the
 * umbrella kirbys-adventure_full.c). Do not compile as part of another TU or
 * edit directly; the source of truth is the recompiler's
 * code_generator.c. Renamed to drop the _partNN suffix if
 * this bank turned out to fit in a single sub-part. */

#include "kirbys-adventure_full_decls.h"

void func_8371_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8371_b17");
#endif
label_8371:;
    /* $8371: A9 */ nes_instruction_boundary(0x8371, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_8373:;
    /* $8373: A0 */ nes_instruction_boundary(0x8373, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8375:;
    /* $8375: 48 */ nes_instruction_boundary(0x8375, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8376:;
    /* $8376: 98 */ nes_instruction_boundary(0x8376, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_8377:;
    /* $8377: 48 */ nes_instruction_boundary(0x8377, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8378:;
    /* $8378: A2 */ nes_instruction_boundary(0x8378, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_837A:;
    /* $837A: A0 */ nes_instruction_boundary(0x837A, 2); g_cpu.Y = 0x06; FLAG_NZ(g_cpu.Y);
label_837C:;
    /* $837C: 20 */ nes_instruction_boundary(0x837C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x037E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9E50, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x837C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_837F:;
    /* $837F: 20 */ nes_instruction_boundary(0x837F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0381); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EEDB(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x837F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8382:;
    /* $8382: B0 */ nes_instruction_boundary(0x8382, 2); if (g_cpu.C) goto label_8387;
label_8384:;
    /* $8384: 68 */ nes_instruction_boundary(0x8384, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8385:;
    /* $8385: 68 */ nes_instruction_boundary(0x8385, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8386:;
    /* $8386: 60 */ nes_instruction_boundary(0x8386, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8387:;
    /* $8387: A6 */ nes_instruction_boundary(0x8387, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8389:;
    /* $8389: 68 */ nes_instruction_boundary(0x8389, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_838A:;
    /* $838A: 9D */ nes_instruction_boundary(0x838A, 5); nes_write((0x61EE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_838D:;
    /* $838D: 68 */ nes_instruction_boundary(0x838D, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_838E:;
    /* $838E: 30 */ nes_instruction_boundary(0x838E, 2); if (g_cpu.N) goto label_8393;
label_8390:;
    /* $8390: 9D */ nes_instruction_boundary(0x8390, 5); nes_write((0x62C6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8393:;
    /* $8393: 68 */ nes_instruction_boundary(0x8393, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8394:;
    /* $8394: 68 */ nes_instruction_boundary(0x8394, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8395:;
    /* $8395: 68 */ nes_instruction_boundary(0x8395, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8396:;
    /* $8396: 68 */ nes_instruction_boundary(0x8396, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8397:;
    /* $8397: A9 */ nes_instruction_boundary(0x8397, 2); g_cpu.A = 0x22; FLAG_NZ(g_cpu.A);
label_8399:;
    /* $8399: 8D */ nes_instruction_boundary(0x8399, 4); nes_write(0x6031, g_cpu.A);
label_839C:;
    /* $839C: A9 */ nes_instruction_boundary(0x839C, 2); g_cpu.A = 0x3B; FLAG_NZ(g_cpu.A);
label_839E:;
    /* $839E: A0 */ nes_instruction_boundary(0x839E, 2); g_cpu.Y = 0x83; FLAG_NZ(g_cpu.Y);
label_83A0:;
    /* $83A0: 4C */ nes_instruction_boundary(0x83A0, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
}

void func_84A4_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_84A4_b17");
#endif
label_84A4:;
    /* $84A4: A6 */ nes_instruction_boundary(0x84A4, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_84A6:;
    /* $84A6: BD */ nes_instruction_boundary(0x84A6, 4); g_cpu.A = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_84A9:;
    /* $84A9: 9D */ nes_instruction_boundary(0x84A9, 5); nes_write((0x0784 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_84AC:;
    /* $84AC: 60 */ nes_instruction_boundary(0x84AC, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_84AD_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_84AD_b17");
#endif
label_84AD:;
    /* $84AD: A6 */ nes_instruction_boundary(0x84AD, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_84AF:;
    /* $84AF: BC */ nes_instruction_boundary(0x84AF, 4); g_cpu.Y = nes_read((0x61EE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_84B2:;
    /* $84B2: B9 */ nes_instruction_boundary(0x84B2, 4); g_cpu.A = nes_read((0x0784 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_84B5:;
    /* $84B5: 9D */ nes_instruction_boundary(0x84B5, 5); nes_write((0x0784 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_84B8:;
    /* $84B8: 60 */ nes_instruction_boundary(0x84B8, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_84BC_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_84BC_b17");
#endif
label_84BC:;
    /* $84BC: A6 */ nes_instruction_boundary(0x84BC, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_84BE:;
    /* $84BE: 20 */ nes_instruction_boundary(0x84BE, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x04C0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84D1, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x84BE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_84C1:;
    /* $84C1: 4C */ nes_instruction_boundary(0x84C1, 3); nes_cpu_instruction_boundary(0x84E8, 2); call_by_address_tail(0x84E8, 17); return;
}

void func_86AC_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_86AC_b17");
#endif
label_86AC:;
    /* $86AC: A6 */ nes_instruction_boundary(0x86AC, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_86AE:;
    /* $86AE: BD */ nes_instruction_boundary(0x86AE, 4); g_cpu.A = nes_read((0x6074 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_86B1:;
    /* $86B1: 85 */ nes_instruction_boundary(0x86B1, 3); nes_write(0x00, g_cpu.A);
label_86B3:;
    /* $86B3: BD */ nes_instruction_boundary(0x86B3, 4); g_cpu.A = nes_read((0x6086 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_86B6:;
    /* $86B6: 85 */ nes_instruction_boundary(0x86B6, 3); nes_write(0x01, g_cpu.A);
label_86B8:;
    /* $86B8: BD */ nes_instruction_boundary(0x86B8, 4); g_cpu.A = nes_read((0x6098 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_86BB:;
    /* $86BB: 85 */ nes_instruction_boundary(0x86BB, 3); nes_write(0x02, g_cpu.A);
label_86BD:;
    /* $86BD: BD */ nes_instruction_boundary(0x86BD, 4); g_cpu.A = nes_read((0x60AA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_86C0:;
    /* $86C0: 85 */ nes_instruction_boundary(0x86C0, 3); nes_write(0x03, g_cpu.A);
label_86C2:;
    /* $86C2: 4C */ nes_instruction_boundary(0x86C2, 3); nes_cpu_instruction_boundary(0xE012, 2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E012(); g_code_window_base = _swb; } return;
}

void func_86C5_b17_body(int _entry) {
    switch (_entry) {
        case 1: goto label_870F;
    }
label_86C5:;
    /* $86C5: B5 */ nes_instruction_boundary(0x86C5, 4); g_cpu.A = nes_read((0x82 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_86C7:;
    /* $86C7: 85 */ nes_instruction_boundary(0x86C7, 3); nes_write(0x00, g_cpu.A);
label_86C9:;
    /* $86C9: B5 */ nes_instruction_boundary(0x86C9, 4); g_cpu.A = nes_read((0x94 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_86CB:;
    /* $86CB: 85 */ nes_instruction_boundary(0x86CB, 3); nes_write(0x01, g_cpu.A);
label_86CD:;
    /* $86CD: B5 */ nes_instruction_boundary(0x86CD, 4); g_cpu.A = nes_read((0xB8 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_86CF:;
    /* $86CF: 85 */ nes_instruction_boundary(0x86CF, 3); nes_write(0x02, g_cpu.A);
label_86D1:;
    /* $86D1: BD */ nes_instruction_boundary(0x86D1, 4); g_cpu.A = nes_read((0x60AA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_86D4:;
    /* $86D4: 85 */ nes_instruction_boundary(0x86D4, 3); nes_write(0x03, g_cpu.A);
label_86D6:;
    /* $86D6: B9 */ nes_instruction_boundary(0x86D6, 4); g_cpu.A = nes_read((0x0082 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_86D9:;
    /* $86D9: 85 */ nes_instruction_boundary(0x86D9, 3); nes_write(0x04, g_cpu.A);
label_86DB:;
    /* $86DB: B9 */ nes_instruction_boundary(0x86DB, 4); g_cpu.A = nes_read((0x0094 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_86DE:;
    /* $86DE: 85 */ nes_instruction_boundary(0x86DE, 3); nes_write(0x05, g_cpu.A);
label_86E0:;
    /* $86E0: B9 */ nes_instruction_boundary(0x86E0, 4); g_cpu.A = nes_read((0x00B8 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_86E3:;
    /* $86E3: 85 */ nes_instruction_boundary(0x86E3, 3); nes_write(0x06, g_cpu.A);
label_86E5:;
    /* $86E5: B9 */ nes_instruction_boundary(0x86E5, 4); g_cpu.A = nes_read((0x00CA + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_86E8:;
    /* $86E8: 85 */ nes_instruction_boundary(0x86E8, 3); nes_write(0x07, g_cpu.A);
label_86EA:;
    /* $86EA: 8A */ nes_instruction_boundary(0x86EA, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_86EB:;
    /* $86EB: 48 */ nes_instruction_boundary(0x86EB, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_86EC:;
    /* $86EC: 98 */ nes_instruction_boundary(0x86EC, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_86ED:;
    /* $86ED: 48 */ nes_instruction_boundary(0x86ED, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_86EE:;
    /* $86EE: 20 */ nes_instruction_boundary(0x86EE, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x06F0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E012(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x86EE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_86F1:;
    /* $86F1: C9 */ nes_instruction_boundary(0x86F1, 2); { int r=g_cpu.A-0x80; g_cpu.C=(g_cpu.A>=0x80)?1:0; FLAG_NZ(r&0xFF); }
label_86F3:;
    /* $86F3: 90 */ nes_instruction_boundary(0x86F3, 2); if (!g_cpu.C) goto label_86FA;
label_86F5:;
    /* $86F5: 49 */ nes_instruction_boundary(0x86F5, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_86F7:;
    /* $86F7: 18 */ nes_instruction_boundary(0x86F7, 2); g_cpu.C = 0;
label_86F8:;
    /* $86F8: 69 */ nes_instruction_boundary(0x86F8, 2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_86FA:;
    /* $86FA: 29 */ nes_instruction_boundary(0x86FA, 2); g_cpu.A &= 0xFC; FLAG_NZ(g_cpu.A);
label_86FC:;
    /* $86FC: 4A */ nes_instruction_boundary(0x86FC, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_86FD:;
    /* $86FD: AA */ nes_instruction_boundary(0x86FD, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_86FE:;
    /* $86FE: BD */ nes_instruction_boundary(0x86FE, 4); g_cpu.A = nes_read((0xE177 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8701:;
    /* $8701: D0 */ nes_instruction_boundary(0x8701, 2); if (!g_cpu.Z) goto label_873F;
label_8703:;
    /* $8703: 68 */ nes_instruction_boundary(0x8703, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8704:;
    /* $8704: A8 */ nes_instruction_boundary(0x8704, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8705:;
    /* $8705: BD */ nes_instruction_boundary(0x8705, 4); g_cpu.A = nes_read((0xE178 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8708:;
    /* $8708: D0 */ nes_instruction_boundary(0x8708, 2); if (!g_cpu.Z) goto label_871C;
label_870A:;
    /* $870A: 68 */ nes_instruction_boundary(0x870A, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_870B:;
    /* $870B: AA */ nes_instruction_boundary(0x870B, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_870C:;
    /* $870C: B5 */ nes_instruction_boundary(0x870C, 4); g_cpu.A = nes_read((0xB8 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_870E:;
    /* $870E: 38 */ nes_instruction_boundary(0x870E, 2); g_cpu.C = 1;
label_870F:;
    /* $870F: F9 */ nes_instruction_boundary(0x870F, 4); { uint8_t m=nes_read((0x00B8 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8712:;
    /* $8712: 85 */ nes_instruction_boundary(0x8712, 3); nes_write(0x10, g_cpu.A);
label_8714:;
    /* $8714: B5 */ nes_instruction_boundary(0x8714, 4); g_cpu.A = nes_read((0xCA + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_8716:;
    /* $8716: F9 */ nes_instruction_boundary(0x8716, 4); { uint8_t m=nes_read((0x00CA + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8719:;
    /* $8719: 4C */ nes_instruction_boundary(0x8719, 3); nes_cpu_instruction_boundary(0x872B, 2); call_by_address_tail(0x872B, 17); return;
label_871C:;
    /* $871C: 68 */ nes_instruction_boundary(0x871C, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_871D:;
    /* $871D: AA */ nes_instruction_boundary(0x871D, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_871E:;
    /* $871E: B5 */ nes_instruction_boundary(0x871E, 4); g_cpu.A = nes_read((0x82 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_8720:;
    /* $8720: 38 */ nes_instruction_boundary(0x8720, 2); g_cpu.C = 1;
label_8721:;
    /* $8721: F9 */ nes_instruction_boundary(0x8721, 4); { uint8_t m=nes_read((0x0082 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8724:;
    /* $8724: 85 */ nes_instruction_boundary(0x8724, 3); nes_write(0x10, g_cpu.A);
label_8726:;
    /* $8726: B5 */ nes_instruction_boundary(0x8726, 4); g_cpu.A = nes_read((0x94 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_8728:;
    /* $8728: F9 */ nes_instruction_boundary(0x8728, 4); { uint8_t m=nes_read((0x0094 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_872B:;
    /* $872B: AA */ nes_instruction_boundary(0x872B, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_872C:;
    /* $872C: 10 */ nes_instruction_boundary(0x872C, 2); if (!g_cpu.N) goto label_873C;
label_872E:;
    /* $872E: 49 */ nes_instruction_boundary(0x872E, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_8730:;
    /* $8730: AA */ nes_instruction_boundary(0x8730, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8731:;
    /* $8731: A5 */ nes_instruction_boundary(0x8731, 3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_8733:;
    /* $8733: 49 */ nes_instruction_boundary(0x8733, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_8735:;
    /* $8735: 18 */ nes_instruction_boundary(0x8735, 2); g_cpu.C = 0;
label_8736:;
    /* $8736: 69 */ nes_instruction_boundary(0x8736, 2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_8738:;
    /* $8738: D0 */ nes_instruction_boundary(0x8738, 2); if (!g_cpu.Z) goto label_873B;
label_873A:;
    /* $873A: E8 */ nes_instruction_boundary(0x873A, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_873B:;
    /* $873B: 60 */ nes_instruction_boundary(0x873B, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_873C:;
    /* $873C: A5 */ nes_instruction_boundary(0x873C, 3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_873E:;
    /* $873E: 60 */ nes_instruction_boundary(0x873E, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_873F:;
    /* $873F: 85 */ nes_instruction_boundary(0x873F, 3); nes_write(0x00, g_cpu.A);
label_8741:;
    /* $8741: 68 */ nes_instruction_boundary(0x8741, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8742:;
    /* $8742: A8 */ nes_instruction_boundary(0x8742, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8743:;
    /* $8743: 68 */ nes_instruction_boundary(0x8743, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8744:;
    /* $8744: AA */ nes_instruction_boundary(0x8744, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8745:;
    /* $8745: B5 */ nes_instruction_boundary(0x8745, 4); g_cpu.A = nes_read((0x82 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_8747:;
    /* $8747: 38 */ nes_instruction_boundary(0x8747, 2); g_cpu.C = 1;
label_8748:;
    /* $8748: F9 */ nes_instruction_boundary(0x8748, 4); { uint8_t m=nes_read((0x0082 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_874B:;
    /* $874B: 85 */ nes_instruction_boundary(0x874B, 3); nes_write(0x10, g_cpu.A);
label_874D:;
    /* $874D: B5 */ nes_instruction_boundary(0x874D, 4); g_cpu.A = nes_read((0x94 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_874F:;
    /* $874F: F9 */ nes_instruction_boundary(0x874F, 4); { uint8_t m=nes_read((0x0094 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8752:;
    /* $8752: AA */ nes_instruction_boundary(0x8752, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8753:;
    /* $8753: 10 */ nes_instruction_boundary(0x8753, 2); if (!g_cpu.N) goto label_8764;
label_8755:;
    /* $8755: 49 */ nes_instruction_boundary(0x8755, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_8757:;
    /* $8757: AA */ nes_instruction_boundary(0x8757, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8758:;
    /* $8758: A5 */ nes_instruction_boundary(0x8758, 3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_875A:;
    /* $875A: 49 */ nes_instruction_boundary(0x875A, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_875C:;
    /* $875C: 18 */ nes_instruction_boundary(0x875C, 2); g_cpu.C = 0;
label_875D:;
    /* $875D: 69 */ nes_instruction_boundary(0x875D, 2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_875F:;
    /* $875F: 85 */ nes_instruction_boundary(0x875F, 3); nes_write(0x10, g_cpu.A);
label_8761:;
    /* $8761: D0 */ nes_instruction_boundary(0x8761, 2); if (!g_cpu.Z) goto label_8764;
label_8763:;
    /* $8763: E8 */ nes_instruction_boundary(0x8763, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8764:;
    /* $8764: A9 */ nes_instruction_boundary(0x8764, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8766:;
    /* $8766: E0 */ nes_instruction_boundary(0x8766, 2); { int r=g_cpu.X-0x00; g_cpu.C=(g_cpu.X>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_8768:;
    /* $8768: D0 */ nes_instruction_boundary(0x8768, 2); if (!g_cpu.Z) goto label_8772;
label_876A:;
    /* $876A: A6 */ nes_instruction_boundary(0x876A, 3); g_cpu.X = nes_read(0x10); FLAG_NZ(g_cpu.X);
label_876C:;
    /* $876C: A4 */ nes_instruction_boundary(0x876C, 3); g_cpu.Y = nes_read(0x00); FLAG_NZ(g_cpu.Y);
label_876E:;
    /* $876E: 20 */ nes_instruction_boundary(0x876E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0770); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC56B, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x876E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8771:;
    /* $8771: 60 */ nes_instruction_boundary(0x8771, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8772:;
    /* $8772: A9 */ nes_instruction_boundary(0x8772, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8774:;
    /* $8774: A2 */ nes_instruction_boundary(0x8774, 2); g_cpu.X = 0xFF; FLAG_NZ(g_cpu.X);
label_8776:;
    /* $8776: 60 */ nes_instruction_boundary(0x8776, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_86C5_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_86C5_b17");
#endif
    func_86C5_b17_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_870F_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_870F_b17");
#endif
    func_86C5_b17_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8777_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8777_b17");
#endif
label_8777:;
    /* $8777: 8A */ nes_instruction_boundary(0x8777, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_8778:;
    /* $8778: 48 */ nes_instruction_boundary(0x8778, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8779:;
    /* $8779: B5 */ nes_instruction_boundary(0x8779, 4); g_cpu.A = nes_read((0x82 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_877B:;
    /* $877B: 85 */ nes_instruction_boundary(0x877B, 3); nes_write(0x00, g_cpu.A);
label_877D:;
    /* $877D: B5 */ nes_instruction_boundary(0x877D, 4); g_cpu.A = nes_read((0x94 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_877F:;
    /* $877F: 85 */ nes_instruction_boundary(0x877F, 3); nes_write(0x01, g_cpu.A);
label_8781:;
    /* $8781: B5 */ nes_instruction_boundary(0x8781, 4); g_cpu.A = nes_read((0xB8 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_8783:;
    /* $8783: 85 */ nes_instruction_boundary(0x8783, 3); nes_write(0x02, g_cpu.A);
label_8785:;
    /* $8785: BD */ nes_instruction_boundary(0x8785, 4); g_cpu.A = nes_read((0x60AA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8788:;
    /* $8788: 85 */ nes_instruction_boundary(0x8788, 3); nes_write(0x03, g_cpu.A);
label_878A:;
    /* $878A: A5 */ nes_instruction_boundary(0x878A, 3); g_cpu.A = nes_read(0x0C); FLAG_NZ(g_cpu.A);
label_878C:;
    /* $878C: 48 */ nes_instruction_boundary(0x878C, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_878D:;
    /* $878D: 85 */ nes_instruction_boundary(0x878D, 3); nes_write(0x04, g_cpu.A);
label_878F:;
    /* $878F: A5 */ nes_instruction_boundary(0x878F, 3); g_cpu.A = nes_read(0x0D); FLAG_NZ(g_cpu.A);
label_8791:;
    /* $8791: 48 */ nes_instruction_boundary(0x8791, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8792:;
    /* $8792: 85 */ nes_instruction_boundary(0x8792, 3); nes_write(0x05, g_cpu.A);
label_8794:;
    /* $8794: A5 */ nes_instruction_boundary(0x8794, 3); g_cpu.A = nes_read(0x0E); FLAG_NZ(g_cpu.A);
label_8796:;
    /* $8796: 48 */ nes_instruction_boundary(0x8796, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8797:;
    /* $8797: 85 */ nes_instruction_boundary(0x8797, 3); nes_write(0x06, g_cpu.A);
label_8799:;
    /* $8799: A5 */ nes_instruction_boundary(0x8799, 3); g_cpu.A = nes_read(0x0F); FLAG_NZ(g_cpu.A);
label_879B:;
    /* $879B: 48 */ nes_instruction_boundary(0x879B, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_879C:;
    /* $879C: 85 */ nes_instruction_boundary(0x879C, 3); nes_write(0x07, g_cpu.A);
label_879E:;
    /* $879E: 20 */ nes_instruction_boundary(0x879E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x07A0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E012(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x879E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_87A1:;
    /* $87A1: C9 */ nes_instruction_boundary(0x87A1, 2); { int r=g_cpu.A-0x80; g_cpu.C=(g_cpu.A>=0x80)?1:0; FLAG_NZ(r&0xFF); }
label_87A3:;
    /* $87A3: 90 */ nes_instruction_boundary(0x87A3, 2); if (!g_cpu.C) goto label_87AA;
label_87A5:;
    /* $87A5: 49 */ nes_instruction_boundary(0x87A5, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_87A7:;
    /* $87A7: 18 */ nes_instruction_boundary(0x87A7, 2); g_cpu.C = 0;
label_87A8:;
    /* $87A8: 69 */ nes_instruction_boundary(0x87A8, 2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_87AA:;
    /* $87AA: 29 */ nes_instruction_boundary(0x87AA, 2); g_cpu.A &= 0xFC; FLAG_NZ(g_cpu.A);
label_87AC:;
    /* $87AC: 4A */ nes_instruction_boundary(0x87AC, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_87AD:;
    /* $87AD: AA */ nes_instruction_boundary(0x87AD, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_87AE:;
    /* $87AE: 68 */ nes_instruction_boundary(0x87AE, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_87AF:;
    /* $87AF: 85 */ nes_instruction_boundary(0x87AF, 3); nes_write(0x0F, g_cpu.A);
label_87B1:;
    /* $87B1: 68 */ nes_instruction_boundary(0x87B1, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_87B2:;
    /* $87B2: 85 */ nes_instruction_boundary(0x87B2, 3); nes_write(0x0E, g_cpu.A);
label_87B4:;
    /* $87B4: 68 */ nes_instruction_boundary(0x87B4, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_87B5:;
    /* $87B5: 85 */ nes_instruction_boundary(0x87B5, 3); nes_write(0x0D, g_cpu.A);
label_87B7:;
    /* $87B7: 68 */ nes_instruction_boundary(0x87B7, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_87B8:;
    /* $87B8: 85 */ nes_instruction_boundary(0x87B8, 3); nes_write(0x0C, g_cpu.A);
label_87BA:;
    /* $87BA: BD */ nes_instruction_boundary(0x87BA, 4); g_cpu.A = nes_read((0xE177 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_87BD:;
    /* $87BD: D0 */ nes_instruction_boundary(0x87BD, 2); if (!g_cpu.Z) goto label_87F5;
label_87BF:;
    /* $87BF: BD */ nes_instruction_boundary(0x87BF, 4); g_cpu.A = nes_read((0xE178 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_87C2:;
    /* $87C2: D0 */ nes_instruction_boundary(0x87C2, 2); if (!g_cpu.Z) goto label_87D4;
label_87C4:;
    /* $87C4: 68 */ nes_instruction_boundary(0x87C4, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_87C5:;
    /* $87C5: AA */ nes_instruction_boundary(0x87C5, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_87C6:;
    /* $87C6: B5 */ nes_instruction_boundary(0x87C6, 4); g_cpu.A = nes_read((0xB8 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_87C8:;
    /* $87C8: 38 */ nes_instruction_boundary(0x87C8, 2); g_cpu.C = 1;
label_87C9:;
    /* $87C9: E5 */ nes_instruction_boundary(0x87C9, 3); { uint8_t m=nes_read(0x0E); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_87CB:;
    /* $87CB: 85 */ nes_instruction_boundary(0x87CB, 3); nes_write(0x10, g_cpu.A);
label_87CD:;
    /* $87CD: B5 */ nes_instruction_boundary(0x87CD, 4); g_cpu.A = nes_read((0xCA + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_87CF:;
    /* $87CF: E5 */ nes_instruction_boundary(0x87CF, 3); { uint8_t m=nes_read(0x0F); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_87D1:;
    /* $87D1: 4C */ nes_instruction_boundary(0x87D1, 3); nes_cpu_instruction_boundary(0x87E1, 2); call_by_address_tail(0x87E1, 17); return;
label_87D4:;
    /* $87D4: 68 */ nes_instruction_boundary(0x87D4, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_87D5:;
    /* $87D5: AA */ nes_instruction_boundary(0x87D5, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_87D6:;
    /* $87D6: B5 */ nes_instruction_boundary(0x87D6, 4); g_cpu.A = nes_read((0x82 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_87D8:;
    /* $87D8: 38 */ nes_instruction_boundary(0x87D8, 2); g_cpu.C = 1;
label_87D9:;
    /* $87D9: E5 */ nes_instruction_boundary(0x87D9, 3); { uint8_t m=nes_read(0x0C); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_87DB:;
    /* $87DB: 85 */ nes_instruction_boundary(0x87DB, 3); nes_write(0x10, g_cpu.A);
label_87DD:;
    /* $87DD: B5 */ nes_instruction_boundary(0x87DD, 4); g_cpu.A = nes_read((0x94 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_87DF:;
    /* $87DF: E5 */ nes_instruction_boundary(0x87DF, 3); { uint8_t m=nes_read(0x0D); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_87E1:;
    /* $87E1: AA */ nes_instruction_boundary(0x87E1, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_87E2:;
    /* $87E2: 10 */ nes_instruction_boundary(0x87E2, 2); if (!g_cpu.N) goto label_87F2;
label_87E4:;
    /* $87E4: 49 */ nes_instruction_boundary(0x87E4, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_87E6:;
    /* $87E6: AA */ nes_instruction_boundary(0x87E6, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_87E7:;
    /* $87E7: A5 */ nes_instruction_boundary(0x87E7, 3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_87E9:;
    /* $87E9: 49 */ nes_instruction_boundary(0x87E9, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_87EB:;
    /* $87EB: 18 */ nes_instruction_boundary(0x87EB, 2); g_cpu.C = 0;
label_87EC:;
    /* $87EC: 69 */ nes_instruction_boundary(0x87EC, 2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_87EE:;
    /* $87EE: D0 */ nes_instruction_boundary(0x87EE, 2); if (!g_cpu.Z) goto label_87F1;
label_87F0:;
    /* $87F0: E8 */ nes_instruction_boundary(0x87F0, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_87F1:;
    /* $87F1: 60 */ nes_instruction_boundary(0x87F1, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_87F2:;
    /* $87F2: A5 */ nes_instruction_boundary(0x87F2, 3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_87F4:;
    /* $87F4: 60 */ nes_instruction_boundary(0x87F4, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_87F5:;
    /* $87F5: 85 */ nes_instruction_boundary(0x87F5, 3); nes_write(0x00, g_cpu.A);
label_87F7:;
    /* $87F7: 68 */ nes_instruction_boundary(0x87F7, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_87F8:;
    /* $87F8: AA */ nes_instruction_boundary(0x87F8, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_87F9:;
    /* $87F9: B5 */ nes_instruction_boundary(0x87F9, 4); g_cpu.A = nes_read((0x82 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_87FB:;
    /* $87FB: 38 */ nes_instruction_boundary(0x87FB, 2); g_cpu.C = 1;
label_87FC:;
    /* $87FC: E5 */ nes_instruction_boundary(0x87FC, 3); { uint8_t m=nes_read(0x0C); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_87FE:;
    /* $87FE: 85 */ nes_instruction_boundary(0x87FE, 3); nes_write(0x10, g_cpu.A);
label_8800:;
    /* $8800: B5 */ nes_instruction_boundary(0x8800, 4); g_cpu.A = nes_read((0x94 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_8802:;
    /* $8802: E5 */ nes_instruction_boundary(0x8802, 3); { uint8_t m=nes_read(0x0D); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8804:;
    /* $8804: AA */ nes_instruction_boundary(0x8804, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8805:;
    /* $8805: 10 */ nes_instruction_boundary(0x8805, 2); if (!g_cpu.N) goto label_8816;
label_8807:;
    /* $8807: 49 */ nes_instruction_boundary(0x8807, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_8809:;
    /* $8809: AA */ nes_instruction_boundary(0x8809, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_880A:;
    /* $880A: A5 */ nes_instruction_boundary(0x880A, 3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_880C:;
    /* $880C: 49 */ nes_instruction_boundary(0x880C, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_880E:;
    /* $880E: 18 */ nes_instruction_boundary(0x880E, 2); g_cpu.C = 0;
label_880F:;
    /* $880F: 69 */ nes_instruction_boundary(0x880F, 2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_8811:;
    /* $8811: 85 */ nes_instruction_boundary(0x8811, 3); nes_write(0x10, g_cpu.A);
label_8813:;
    /* $8813: D0 */ nes_instruction_boundary(0x8813, 2); if (!g_cpu.Z) goto label_8816;
label_8815:;
    /* $8815: E8 */ nes_instruction_boundary(0x8815, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8816:;
    /* $8816: A9 */ nes_instruction_boundary(0x8816, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8818:;
    /* $8818: E0 */ nes_instruction_boundary(0x8818, 2); { int r=g_cpu.X-0x00; g_cpu.C=(g_cpu.X>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_881A:;
    /* $881A: D0 */ nes_instruction_boundary(0x881A, 2); if (!g_cpu.Z) goto label_8824;
label_881C:;
    /* $881C: A6 */ nes_instruction_boundary(0x881C, 3); g_cpu.X = nes_read(0x10); FLAG_NZ(g_cpu.X);
label_881E:;
    /* $881E: A4 */ nes_instruction_boundary(0x881E, 3); g_cpu.Y = nes_read(0x00); FLAG_NZ(g_cpu.Y);
label_8820:;
    /* $8820: 20 */ nes_instruction_boundary(0x8820, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0822); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC56B, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8820, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8823:;
    /* $8823: 60 */ nes_instruction_boundary(0x8823, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8824:;
    /* $8824: A9 */ nes_instruction_boundary(0x8824, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8826:;
    /* $8826: A2 */ nes_instruction_boundary(0x8826, 2); g_cpu.X = 0xFF; FLAG_NZ(g_cpu.X);
label_8828:;
    /* $8828: 60 */ nes_instruction_boundary(0x8828, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8829_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8829_b17");
#endif
label_8829:;
    /* $8829: A9 */ nes_instruction_boundary(0x8829, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_882B:;
    /* $882B: A6 */ nes_instruction_boundary(0x882B, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_882D:;
    /* $882D: BC */ nes_instruction_boundary(0x882D, 4); g_cpu.Y = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8830:;
    /* $8830: 10 */ nes_instruction_boundary(0x8830, 2); if (!g_cpu.N) goto label_8834;
label_8832:;
    /* $8832: 49 */ nes_instruction_boundary(0x8832, 2); g_cpu.A ^= 0x01; FLAG_NZ(g_cpu.A);
label_8834:;
    /* $8834: 9D */ nes_instruction_boundary(0x8834, 5); nes_write((0x62C6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8837:;
    /* $8837: 60 */ nes_instruction_boundary(0x8837, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8A6C_b17_body(int _entry) {
    switch (_entry) {
        case 1: goto label_8A79;
    }
label_8A6C:;
    /* $8A6C: A0 */ nes_instruction_boundary(0x8A6C, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_8A6E:;
    /* $8A6E: AD */ nes_instruction_boundary(0x8A6E, 4); g_cpu.A = nes_read(0x6117); FLAG_NZ(g_cpu.A);
label_8A71:;
    /* $8A71: 0D */ nes_instruction_boundary(0x8A71, 4); g_cpu.A |= nes_read(0x6105); FLAG_NZ(g_cpu.A);
label_8A74:;
    /* $8A74: 38 */ nes_instruction_boundary(0x8A74, 2); g_cpu.C = 1;
label_8A75:;
    /* $8A75: D0 */ nes_instruction_boundary(0x8A75, 2); if (!g_cpu.Z) goto label_8AAD;
label_8A77:;
    /* $8A77: A0 */ nes_instruction_boundary(0x8A77, 2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_8A79:;
    /* $8A79: B9 */ nes_instruction_boundary(0x8A79, 4); g_cpu.A = nes_read((0x8AAF + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8A7C:;
    /* $8A7C: 18 */ nes_instruction_boundary(0x8A7C, 2); g_cpu.C = 0;
label_8A7D:;
    /* $8A7D: 6D */ nes_instruction_boundary(0x8A7D, 4); { uint8_t m=nes_read(0x6075); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8A80:;
    /* $8A80: AA */ nes_instruction_boundary(0x8A80, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8A81:;
    /* $8A81: B9 */ nes_instruction_boundary(0x8A81, 4); g_cpu.A = nes_read((0x8AB2 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8A84:;
    /* $8A84: 6D */ nes_instruction_boundary(0x8A84, 4); { uint8_t m=nes_read(0x6087); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8A87:;
    /* $8A87: 8D */ nes_instruction_boundary(0x8A87, 4); nes_write(0x004B, g_cpu.A);
label_8A8A:;
    /* $8A8A: 98 */ nes_instruction_boundary(0x8A8A, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_8A8B:;
    /* $8A8B: 48 */ nes_instruction_boundary(0x8A8B, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8A8C:;
    /* $8A8C: AD */ nes_instruction_boundary(0x8A8C, 4); g_cpu.A = nes_read(0x6099); FLAG_NZ(g_cpu.A);
label_8A8F:;
    /* $8A8F: 18 */ nes_instruction_boundary(0x8A8F, 2); g_cpu.C = 0;
label_8A90:;
    /* $8A90: 69 */ nes_instruction_boundary(0x8A90, 2); { uint16_t r = g_cpu.A + 0x08 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x08); g_cpu.A=r&0xFF; }
label_8A92:;
    /* $8A92: A8 */ nes_instruction_boundary(0x8A92, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8A93:;
    /* $8A93: AD */ nes_instruction_boundary(0x8A93, 4); g_cpu.A = nes_read(0x60AB); FLAG_NZ(g_cpu.A);
label_8A96:;
    /* $8A96: 69 */ nes_instruction_boundary(0x8A96, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_8A98:;
    /* $8A98: 8D */ nes_instruction_boundary(0x8A98, 4); nes_write(0x004C, g_cpu.A);
label_8A9B:;
    /* $8A9B: 20 */ nes_instruction_boundary(0x8A9B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A9D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_ED9C(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8A9B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8A9E:;
    /* $8A9E: AA */ nes_instruction_boundary(0x8A9E, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8A9F:;
    /* $8A9F: 68 */ nes_instruction_boundary(0x8A9F, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8AA0:;
    /* $8AA0: A8 */ nes_instruction_boundary(0x8AA0, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8AA1:;
    /* $8AA1: BD */ nes_instruction_boundary(0x8AA1, 4); g_cpu.A = nes_read((0x8AB5 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8AA4:;
    /* $8AA4: 18 */ nes_instruction_boundary(0x8AA4, 2); g_cpu.C = 0;
label_8AA5:;
    /* $8AA5: F0 */ nes_instruction_boundary(0x8AA5, 2); if (g_cpu.Z) goto label_8AAE;
label_8AA7:;
    /* $8AA7: 88 */ nes_instruction_boundary(0x8AA7, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8AA8:;
    /* $8AA8: 10 */ nes_instruction_boundary(0x8AA8, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0x8A79, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8A79;
    }
label_8AAA:;
    /* $8AAA: A0 */ nes_instruction_boundary(0x8AAA, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_8AAC:;
    /* $8AAC: 38 */ nes_instruction_boundary(0x8AAC, 2); g_cpu.C = 1;
label_8AAD:;
    /* $8AAD: 98 */ nes_instruction_boundary(0x8AAD, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_8AAE:;
    /* $8AAE: 60 */ nes_instruction_boundary(0x8AAE, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8A6C_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8A6C_b17");
#endif
    func_8A6C_b17_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8A79_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8A79_b17");
#endif
    func_8A6C_b17_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8B61_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8B61_b17");
#endif
label_8B61:;
    /* $8B61: A0 */ nes_instruction_boundary(0x8B61, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_8B63:;
    /* $8B63: B1 */ nes_instruction_boundary(0x8B63, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8B65:;
    /* $8B65: 85 */ nes_instruction_boundary(0x8B65, 3); nes_write(0x02, g_cpu.A);
label_8B67:;
    /* $8B67: C8 */ nes_instruction_boundary(0x8B67, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8B68:;
    /* $8B68: B1 */ nes_instruction_boundary(0x8B68, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8B6A:;
    /* $8B6A: 85 */ nes_instruction_boundary(0x8B6A, 3); nes_write(0x03, g_cpu.A);
label_8B6C:;
    /* $8B6C: A6 */ nes_instruction_boundary(0x8B6C, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8B6E:;
    /* $8B6E: BD */ nes_instruction_boundary(0x8B6E, 4); g_cpu.A = nes_read((0x0784 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8B71:;
    /* $8B71: 0A */ nes_instruction_boundary(0x8B71, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8B72:;
    /* $8B72: A8 */ nes_instruction_boundary(0x8B72, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8B73:;
    /* $8B73: B1 */ nes_instruction_boundary(0x8B73, 5); g_cpu.A = nes_read((nes_read16zp(0x02) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8B75:;
    /* $8B75: 85 */ nes_instruction_boundary(0x8B75, 3); nes_write(0x00, g_cpu.A);
label_8B77:;
    /* $8B77: C8 */ nes_instruction_boundary(0x8B77, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8B78:;
    /* $8B78: B1 */ nes_instruction_boundary(0x8B78, 5); g_cpu.A = nes_read((nes_read16zp(0x02) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8B7A:;
    /* $8B7A: 85 */ nes_instruction_boundary(0x8B7A, 3); nes_write(0x01, g_cpu.A);
label_8B7C:;
    /* $8B7C: 4C */ nes_instruction_boundary(0x8B7C, 3); nes_cpu_instruction_boundary(0xE247, 2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E247(); g_code_window_base = _swb; } return;
}

void func_8B7F_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8B7F_b17");
#endif
label_8B7F:;
    /* $8B7F: A0 */ nes_instruction_boundary(0x8B7F, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_8B81:;
    /* $8B81: B1 */ nes_instruction_boundary(0x8B81, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8B83:;
    /* $8B83: 85 */ nes_instruction_boundary(0x8B83, 3); nes_write(0x02, g_cpu.A);
label_8B85:;
    /* $8B85: C8 */ nes_instruction_boundary(0x8B85, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8B86:;
    /* $8B86: B1 */ nes_instruction_boundary(0x8B86, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8B88:;
    /* $8B88: 85 */ nes_instruction_boundary(0x8B88, 3); nes_write(0x03, g_cpu.A);
label_8B8A:;
    /* $8B8A: A6 */ nes_instruction_boundary(0x8B8A, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8B8C:;
    /* $8B8C: BD */ nes_instruction_boundary(0x8B8C, 4); g_cpu.A = nes_read((0x0784 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8B8F:;
    /* $8B8F: 0A */ nes_instruction_boundary(0x8B8F, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8B90:;
    /* $8B90: A8 */ nes_instruction_boundary(0x8B90, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8B91:;
    /* $8B91: A6 */ nes_instruction_boundary(0x8B91, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8B93:;
    /* $8B93: B1 */ nes_instruction_boundary(0x8B93, 5); g_cpu.A = nes_read((nes_read16zp(0x02) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8B95:;
    /* $8B95: 9D */ nes_instruction_boundary(0x8B95, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8B98:;
    /* $8B98: C8 */ nes_instruction_boundary(0x8B98, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8B99:;
    /* $8B99: B1 */ nes_instruction_boundary(0x8B99, 5); g_cpu.A = nes_read((nes_read16zp(0x02) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8B9B:;
    /* $8B9B: 9D */ nes_instruction_boundary(0x8B9B, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8B9E:;
    /* $8B9E: BD */ nes_instruction_boundary(0x8B9E, 4); g_cpu.A = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8BA1:;
    /* $8BA1: 10 */ nes_instruction_boundary(0x8BA1, 2); if (!g_cpu.N) goto label_8BBB;
label_8BA3:;
    /* $8BA3: BD */ nes_instruction_boundary(0x8BA3, 4); g_cpu.A = nes_read((0x60F2 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8BA6:;
    /* $8BA6: 49 */ nes_instruction_boundary(0x8BA6, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_8BA8:;
    /* $8BA8: 9D */ nes_instruction_boundary(0x8BA8, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8BAB:;
    /* $8BAB: BD */ nes_instruction_boundary(0x8BAB, 4); g_cpu.A = nes_read((0x60E0 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8BAE:;
    /* $8BAE: 49 */ nes_instruction_boundary(0x8BAE, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_8BB0:;
    /* $8BB0: 9D */ nes_instruction_boundary(0x8BB0, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8BB3:;
    /* $8BB3: FE */ nes_instruction_boundary(0x8BB3, 7); { uint16_t a=(0x60E0 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8BB6:;
    /* $8BB6: D0 */ nes_instruction_boundary(0x8BB6, 2); if (!g_cpu.Z) goto label_8BBB;
label_8BB8:;
    /* $8BB8: FE */ nes_instruction_boundary(0x8BB8, 7); { uint16_t a=(0x60F2 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8BBB:;
    /* $8BBB: A0 */ nes_instruction_boundary(0x8BBB, 2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_8BBD:;
    /* $8BBD: 4C */ nes_instruction_boundary(0x8BBD, 3); nes_cpu_instruction_boundary(0x8C9D, 2); call_by_address_tail(0x8C9D, 17); return;
}

void func_8BE4_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8BE4_b17");
#endif
label_8BE4:;
    /* $8BE4: 20 */ nes_instruction_boundary(0x8BE4, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0BE6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BED, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8BE4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8BE7:;
    /* $8BE7: A6 */ nes_instruction_boundary(0x8BE7, 3); g_cpu.X = nes_read(0x6F); FLAG_NZ(g_cpu.X);
label_8BE9:;
    /* $8BE9: 9D */ nes_instruction_boundary(0x8BE9, 5); nes_write((0x6360 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8BEC:;
    /* $8BEC: 60 */ nes_instruction_boundary(0x8BEC, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8C53_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8C53_b17");
#endif
label_8C53:;
    /* $8C53: A0 */ nes_instruction_boundary(0x8C53, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_8C55:;
    /* $8C55: B1 */ nes_instruction_boundary(0x8C55, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8C57:;
    /* $8C57: 20 */ nes_instruction_boundary(0x8C57, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C59); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x882B, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8C57, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8C5A:;
    /* $8C5A: A0 */ nes_instruction_boundary(0x8C5A, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_8C5C:;
    /* $8C5C: 4C */ nes_instruction_boundary(0x8C5C, 3); nes_cpu_instruction_boundary(0x8C9D, 2); call_by_address_tail(0x8C9D, 17); return;
}

void func_8C87_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8C87_b17");
#endif
label_8C87:;
    /* $8C87: A0 */ nes_instruction_boundary(0x8C87, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_8C89:;
    /* $8C89: B1 */ nes_instruction_boundary(0x8C89, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8C8B:;
    /* $8C8B: 48 */ nes_instruction_boundary(0x8C8B, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8C8C:;
    /* $8C8C: C8 */ nes_instruction_boundary(0x8C8C, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8C8D:;
    /* $8C8D: B1 */ nes_instruction_boundary(0x8C8D, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8C8F:;
    /* $8C8F: AA */ nes_instruction_boundary(0x8C8F, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8C90:;
    /* $8C90: C8 */ nes_instruction_boundary(0x8C90, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8C91:;
    /* $8C91: B1 */ nes_instruction_boundary(0x8C91, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8C93:;
    /* $8C93: A8 */ nes_instruction_boundary(0x8C93, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8C94:;
    /* $8C94: 68 */ nes_instruction_boundary(0x8C94, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8C95:;
    /* $8C95: 20 */ nes_instruction_boundary(0x8C95, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C97); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8589, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8C95, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8C98:;
    /* $8C98: A0 */ nes_instruction_boundary(0x8C98, 2); g_cpu.Y = 0x03; FLAG_NZ(g_cpu.Y);
label_8C9A:;
    /* $8C9A: 4C */ nes_instruction_boundary(0x8C9A, 3); nes_cpu_instruction_boundary(0x8C9D, 2); call_by_address_tail(0x8C9D, 17); return;
}

void func_859F_b17_body(int _entry) {
    switch (_entry) {
        case 1: goto label_85AD;
    }
label_859F:;
    /* $859F: A0 */ nes_instruction_boundary(0x859F, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_85A1:;
    /* $85A1: B1 */ nes_instruction_boundary(0x85A1, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_85A3:;
    /* $85A3: AA */ nes_instruction_boundary(0x85A3, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_85A4:;
    /* $85A4: C8 */ nes_instruction_boundary(0x85A4, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_85A5:;
    /* $85A5: B1 */ nes_instruction_boundary(0x85A5, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_85A7:;
    /* $85A7: A8 */ nes_instruction_boundary(0x85A7, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_85A8:;
    /* $85A8: 20 */ nes_instruction_boundary(0x85A8, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05AA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x85B0, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x85A8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_85AB:;
    /* $85AB: A0 */ nes_instruction_boundary(0x85AB, 2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_85AD:;
    /* $85AD: 4C */ nes_instruction_boundary(0x85AD, 3); nes_cpu_instruction_boundary(0x8C9D, 2); call_by_address_tail(0x8C9D, 17); return;
}

void func_859F_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_859F_b17");
#endif
    func_859F_b17_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_85AD_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_85AD_b17");
#endif
    func_859F_b17_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8AE7_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8AE7_b17");
#endif
label_8AE7:;
    /* $8AE7: A6 */ nes_instruction_boundary(0x8AE7, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8AE9:;
    /* $8AE9: A9 */ nes_instruction_boundary(0x8AE9, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8AEB:;
    /* $8AEB: BC */ nes_instruction_boundary(0x8AEB, 4); g_cpu.Y = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8AEE:;
    /* $8AEE: 10 */ nes_instruction_boundary(0x8AEE, 2); if (!g_cpu.N) goto label_8AF2;
label_8AF0:;
    /* $8AF0: A9 */ nes_instruction_boundary(0x8AF0, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_8AF2:;
    /* $8AF2: 60 */ nes_instruction_boundary(0x8AF2, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8CE4_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8CE4_b17");
#endif
label_8CE4:;
    /* $8CE4: A9 */ nes_instruction_boundary(0x8CE4, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_8CE6:;
    /* $8CE6: 85 */ nes_instruction_boundary(0x8CE6, 3); nes_write(0x00, g_cpu.A);
label_8CE8:;
    /* $8CE8: A6 */ nes_instruction_boundary(0x8CE8, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8CEA:;
    /* $8CEA: BD */ nes_instruction_boundary(0x8CEA, 4); g_cpu.A = nes_read((0x60F2 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8CED:;
    /* $8CED: 30 */ nes_instruction_boundary(0x8CED, 2); if (g_cpu.N) goto label_8D08;
label_8CEF:;
    /* $8CEF: BD */ nes_instruction_boundary(0x8CEF, 4); g_cpu.A = nes_read((0x60E0 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8CF2:;
    /* $8CF2: 38 */ nes_instruction_boundary(0x8CF2, 2); g_cpu.C = 1;
label_8CF3:;
    /* $8CF3: E5 */ nes_instruction_boundary(0x8CF3, 3); { uint8_t m=nes_read(0x00); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8CF5:;
    /* $8CF5: 9D */ nes_instruction_boundary(0x8CF5, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8CF8:;
    /* $8CF8: BD */ nes_instruction_boundary(0x8CF8, 4); g_cpu.A = nes_read((0x60F2 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8CFB:;
    /* $8CFB: E9 */ nes_instruction_boundary(0x8CFB, 2); { uint8_t m=0x00; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8CFD:;
    /* $8CFD: 10 */ nes_instruction_boundary(0x8CFD, 2); if (!g_cpu.N) goto label_8D04;
label_8CFF:;
    /* $8CFF: A9 */ nes_instruction_boundary(0x8CFF, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8D01:;
    /* $8D01: 9D */ nes_instruction_boundary(0x8D01, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D04:;
    /* $8D04: 9D */ nes_instruction_boundary(0x8D04, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D07:;
    /* $8D07: 60 */ nes_instruction_boundary(0x8D07, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8D08:;
    /* $8D08: BD */ nes_instruction_boundary(0x8D08, 4); g_cpu.A = nes_read((0x60E0 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D0B:;
    /* $8D0B: 18 */ nes_instruction_boundary(0x8D0B, 2); g_cpu.C = 0;
label_8D0C:;
    /* $8D0C: 65 */ nes_instruction_boundary(0x8D0C, 3); { uint8_t m=nes_read(0x00); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8D0E:;
    /* $8D0E: 9D */ nes_instruction_boundary(0x8D0E, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D11:;
    /* $8D11: BD */ nes_instruction_boundary(0x8D11, 4); g_cpu.A = nes_read((0x60F2 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D14:;
    /* $8D14: 69 */ nes_instruction_boundary(0x8D14, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_8D16:;
    /* $8D16: 30 */ nes_instruction_boundary(0x8D16, 2); if (g_cpu.N) goto label_8D1D;
label_8D18:;
    /* $8D18: A9 */ nes_instruction_boundary(0x8D18, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8D1A:;
    /* $8D1A: 9D */ nes_instruction_boundary(0x8D1A, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D1D:;
    /* $8D1D: 9D */ nes_instruction_boundary(0x8D1D, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D20:;
    /* $8D20: 60 */ nes_instruction_boundary(0x8D20, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9798_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9798_b17");
#endif
label_9798:;
    /* $9798: A0 */ nes_instruction_boundary(0x9798, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_979A:;
    /* $979A: A9 */ nes_instruction_boundary(0x979A, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_979C:;
    /* $979C: 85 */ nes_instruction_boundary(0x979C, 3); nes_write(0x0A, g_cpu.A);
label_979E:;
    /* $979E: A9 */ nes_instruction_boundary(0x979E, 2); g_cpu.A = 0x98; FLAG_NZ(g_cpu.A);
label_97A0:;
    /* $97A0: 48 */ nes_instruction_boundary(0x97A0, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_97A1:;
    /* $97A1: A9 */ nes_instruction_boundary(0x97A1, 2); g_cpu.A = 0xD8; FLAG_NZ(g_cpu.A);
label_97A3:;
    /* $97A3: 48 */ nes_instruction_boundary(0x97A3, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_97A4:;
    /* $97A4: 20 */ nes_instruction_boundary(0x97A4, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x17A6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9CB0, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x97A4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_97A7:;
    /* $97A7: 20 */ nes_instruction_boundary(0x97A7, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x17A9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9B1B, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x97A7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_97AA:;
    /* $97AA: 90 */ nes_instruction_boundary(0x97AA, 2); if (!g_cpu.C) goto label_97CD;
label_97AC:;
    /* $97AC: 20 */ nes_instruction_boundary(0x97AC, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x17AE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C0E, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x97AC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_97AF:;
    /* $97AF: 20 */ nes_instruction_boundary(0x97AF, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x17B1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C2B, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x97AF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_97B2:;
    /* $97B2: C9 */ nes_instruction_boundary(0x97B2, 2); { int r=g_cpu.A-0x03; g_cpu.C=(g_cpu.A>=0x03)?1:0; FLAG_NZ(r&0xFF); }
label_97B4:;
    /* $97B4: B0 */ nes_instruction_boundary(0x97B4, 2); if (g_cpu.C) {
    nes_instruction_boundary(0x97B4, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_97B4;
    }
label_97B6:;
    /* $97B6: 0A */ nes_instruction_boundary(0x97B6, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_97B7:;
    /* $97B7: A8 */ nes_instruction_boundary(0x97B7, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_97B8:;
    /* $97B8: B9 */ nes_instruction_boundary(0x97B8, 4); g_cpu.A = nes_read((0x97C7 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_97BB:;
    /* $97BB: 8D */ nes_instruction_boundary(0x97BB, 4); nes_write(0x6038, g_cpu.A);
label_97BE:;
    /* $97BE: B9 */ nes_instruction_boundary(0x97BE, 4); g_cpu.A = nes_read((0x97C8 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_97C1:;
    /* $97C1: 8D */ nes_instruction_boundary(0x97C1, 4); nes_write(0x6039, g_cpu.A);
label_97C4:;
    /* $97C4: 6C */ nes_instruction_boundary(0x97C4, 5); { uint16_t _jt = nes_read16_jmpbug(0x6038); nes_cpu_instruction_boundary(_jt, 2); call_by_address_tail(_jt, -1); return; }
label_97CD:;
    /* $97CD: A9 */ nes_instruction_boundary(0x97CD, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_97CF:;
    /* $97CF: 18 */ nes_instruction_boundary(0x97CF, 2); g_cpu.C = 0;
label_97D0:;
    /* $97D0: 60 */ nes_instruction_boundary(0x97D0, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_97D3_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_97D3_b17");
#endif
label_97D3:;
    /* $97D3: A2 */ nes_instruction_boundary(0x97D3, 2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_97D5:;
    /* $97D5: 4C */ nes_instruction_boundary(0x97D5, 3); nes_cpu_instruction_boundary(0x97DC, 2); call_by_address_tail(0x97DC, 17); return;
}

void func_98D9_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_98D9_b17");
#endif
label_98D9:;
    /* $98D9: 08 */ nes_instruction_boundary(0x98D9, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_98DA:;
    /* $98DA: 48 */ nes_instruction_boundary(0x98DA, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_98DB:;
    /* $98DB: A6 */ nes_instruction_boundary(0x98DB, 3); g_cpu.X = nes_read(0x0A); FLAG_NZ(g_cpu.X);
label_98DD:;
    /* $98DD: BD */ nes_instruction_boundary(0x98DD, 4); g_cpu.A = nes_read((0x98E5 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_98E0:;
    /* $98E0: 85 */ nes_instruction_boundary(0x98E0, 3); nes_write(0x00, g_cpu.A);
label_98E2:;
    /* $98E2: 68 */ nes_instruction_boundary(0x98E2, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_98E3:;
    /* $98E3: 28 */ nes_instruction_boundary(0x98E3, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_98E4:;
    /* $98E4: 60 */ nes_instruction_boundary(0x98E4, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9919_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9919_b17");
#endif
label_9919:;
    /* $9919: A5 */ nes_instruction_boundary(0x9919, 3); g_cpu.A = nes_read(0x0B); FLAG_NZ(g_cpu.A);
label_991B:;
    /* $991B: F0 */ nes_instruction_boundary(0x991B, 2); if (g_cpu.Z) goto label_9921;
label_991D:;
    /* $991D: A9 */ nes_instruction_boundary(0x991D, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_991F:;
    /* $991F: 18 */ nes_instruction_boundary(0x991F, 2); g_cpu.C = 0;
label_9920:;
    /* $9920: 60 */ nes_instruction_boundary(0x9920, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_9921:;
    /* $9921: A9 */ nes_instruction_boundary(0x9921, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_9923:;
    /* $9923: 18 */ nes_instruction_boundary(0x9923, 2); g_cpu.C = 0;
label_9924:;
    /* $9924: 60 */ nes_instruction_boundary(0x9924, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9957_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9957_b17");
#endif
label_9957:;
    /* $9957: A0 */ nes_instruction_boundary(0x9957, 2); g_cpu.Y = 0x09; FLAG_NZ(g_cpu.Y);
label_9959:;
    /* $9959: 20 */ nes_instruction_boundary(0x9959, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x195B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C44, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9959, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_995C:;
    /* $995C: A5 */ nes_instruction_boundary(0x995C, 3); g_cpu.A = nes_read(0x09); FLAG_NZ(g_cpu.A);
label_995E:;
    /* $995E: F0 */ nes_instruction_boundary(0x995E, 2); if (g_cpu.Z) goto label_9968;
label_9960:;
    /* $9960: 20 */ nes_instruction_boundary(0x9960, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1962); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9BD6, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9960, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9963:;
    /* $9963: 90 */ nes_instruction_boundary(0x9963, 2); if (!g_cpu.C) goto label_996D;
label_9965:;
    /* $9965: 4C */ nes_instruction_boundary(0x9965, 3); nes_cpu_instruction_boundary(0x9983, 2); call_by_address_tail(0x9983, 17); return;
label_9968:;
    /* $9968: 20 */ nes_instruction_boundary(0x9968, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x196A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9BA4, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9968, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_996B:;
    /* $996B: B0 */ nes_instruction_boundary(0x996B, 2); if (g_cpu.C) goto label_9983;
label_996D:;
    /* $996D: A0 */ nes_instruction_boundary(0x996D, 2); g_cpu.Y = 0x0A; FLAG_NZ(g_cpu.Y);
label_996F:;
    /* $996F: 20 */ nes_instruction_boundary(0x996F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1971); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C44, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x996F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9972:;
    /* $9972: A5 */ nes_instruction_boundary(0x9972, 3); g_cpu.A = nes_read(0x09); FLAG_NZ(g_cpu.A);
label_9974:;
    /* $9974: F0 */ nes_instruction_boundary(0x9974, 2); if (g_cpu.Z) goto label_997E;
label_9976:;
    /* $9976: 20 */ nes_instruction_boundary(0x9976, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1978); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9BD6, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9976, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9979:;
    /* $9979: B0 */ nes_instruction_boundary(0x9979, 2); if (g_cpu.C) goto label_9983;
label_997B:;
    /* $997B: 4C */ nes_instruction_boundary(0x997B, 3); nes_cpu_instruction_boundary(0x9995, 2); call_by_address_tail(0x9995, 17); return;
label_997E:;
    /* $997E: 20 */ nes_instruction_boundary(0x997E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1980); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9BA4, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x997E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9981:;
    /* $9981: 90 */ nes_instruction_boundary(0x9981, 2); if (!g_cpu.C) goto label_9995;
label_9983:;
    /* $9983: 20 */ nes_instruction_boundary(0x9983, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1985); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C8E, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9983, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9986:;
    /* $9986: 20 */ nes_instruction_boundary(0x9986, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1988); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9BF1, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9986, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9989:;
    /* $9989: A9 */ nes_instruction_boundary(0x9989, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_998B:;
    /* $998B: A4 */ nes_instruction_boundary(0x998B, 3); g_cpu.Y = nes_read(0x0B); FLAG_NZ(g_cpu.Y);
label_998D:;
    /* $998D: F0 */ nes_instruction_boundary(0x998D, 2); if (g_cpu.Z) goto label_9991;
label_998F:;
    /* $998F: A9 */ nes_instruction_boundary(0x998F, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_9991:;
    /* $9991: 09 */ nes_instruction_boundary(0x9991, 2); g_cpu.A |= 0x01; FLAG_NZ(g_cpu.A);
label_9993:;
    /* $9993: 18 */ nes_instruction_boundary(0x9993, 2); g_cpu.C = 0;
label_9994:;
    /* $9994: 60 */ nes_instruction_boundary(0x9994, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_9995:;
    /* $9995: A9 */ nes_instruction_boundary(0x9995, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_9997:;
    /* $9997: A4 */ nes_instruction_boundary(0x9997, 3); g_cpu.Y = nes_read(0x0B); FLAG_NZ(g_cpu.Y);
label_9999:;
    /* $9999: F0 */ nes_instruction_boundary(0x9999, 2); if (g_cpu.Z) goto label_999D;
label_999B:;
    /* $999B: A9 */ nes_instruction_boundary(0x999B, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_999D:;
    /* $999D: 18 */ nes_instruction_boundary(0x999D, 2); g_cpu.C = 0;
label_999E:;
    /* $999E: 60 */ nes_instruction_boundary(0x999E, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_99DB_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_99DB_b17");
#endif
label_99DB:;
    /* $99DB: A0 */ nes_instruction_boundary(0x99DB, 2); g_cpu.Y = 0x0B; FLAG_NZ(g_cpu.Y);
label_99DD:;
    /* $99DD: 20 */ nes_instruction_boundary(0x99DD, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x19DF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C44, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x99DD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_99E0:;
    /* $99E0: A5 */ nes_instruction_boundary(0x99E0, 3); g_cpu.A = nes_read(0x09); FLAG_NZ(g_cpu.A);
label_99E2:;
    /* $99E2: F0 */ nes_instruction_boundary(0x99E2, 2); if (g_cpu.Z) goto label_99EC;
label_99E4:;
    /* $99E4: 20 */ nes_instruction_boundary(0x99E4, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x19E6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9BD6, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x99E4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_99E7:;
    /* $99E7: 90 */ nes_instruction_boundary(0x99E7, 2); if (!g_cpu.C) goto label_99F1;
label_99E9:;
    /* $99E9: 4C */ nes_instruction_boundary(0x99E9, 3); nes_cpu_instruction_boundary(0x9A07, 2); call_by_address_tail(0x9A07, 17); return;
label_99EC:;
    /* $99EC: 20 */ nes_instruction_boundary(0x99EC, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x19EE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9BA4, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x99EC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_99EF:;
    /* $99EF: B0 */ nes_instruction_boundary(0x99EF, 2); if (g_cpu.C) goto label_9A07;
label_99F1:;
    /* $99F1: A0 */ nes_instruction_boundary(0x99F1, 2); g_cpu.Y = 0x0C; FLAG_NZ(g_cpu.Y);
label_99F3:;
    /* $99F3: 20 */ nes_instruction_boundary(0x99F3, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x19F5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C44, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x99F3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_99F6:;
    /* $99F6: A5 */ nes_instruction_boundary(0x99F6, 3); g_cpu.A = nes_read(0x09); FLAG_NZ(g_cpu.A);
label_99F8:;
    /* $99F8: F0 */ nes_instruction_boundary(0x99F8, 2); if (g_cpu.Z) goto label_9A02;
label_99FA:;
    /* $99FA: 20 */ nes_instruction_boundary(0x99FA, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x19FC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9BD6, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x99FA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_99FD:;
    /* $99FD: B0 */ nes_instruction_boundary(0x99FD, 2); if (g_cpu.C) goto label_9A07;
label_99FF:;
    /* $99FF: 4C */ nes_instruction_boundary(0x99FF, 3); nes_cpu_instruction_boundary(0x9A26, 2); call_by_address_tail(0x9A26, 17); return;
label_9A02:;
    /* $9A02: 20 */ nes_instruction_boundary(0x9A02, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A04); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9BA4, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9A02, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9A05:;
    /* $9A05: 90 */ nes_instruction_boundary(0x9A05, 2); if (!g_cpu.C) goto label_9A26;
label_9A07:;
    /* $9A07: 20 */ nes_instruction_boundary(0x9A07, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A09); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C8E, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9A07, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9A0A:;
    /* $9A0A: 20 */ nes_instruction_boundary(0x9A0A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A0C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9BF1, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9A0A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9A0D:;
    /* $9A0D: A9 */ nes_instruction_boundary(0x9A0D, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_9A0F:;
    /* $9A0F: A6 */ nes_instruction_boundary(0x9A0F, 3); g_cpu.X = nes_read(0x0D); FLAG_NZ(g_cpu.X);
label_9A11:;
    /* $9A11: E0 */ nes_instruction_boundary(0x9A11, 2); { int r=g_cpu.X-0x08; g_cpu.C=(g_cpu.X>=0x08)?1:0; FLAG_NZ(r&0xFF); }
label_9A13:;
    /* $9A13: F0 */ nes_instruction_boundary(0x9A13, 2); if (g_cpu.Z) goto label_9A19;
label_9A15:;
    /* $9A15: E0 */ nes_instruction_boundary(0x9A15, 2); { int r=g_cpu.X-0x07; g_cpu.C=(g_cpu.X>=0x07)?1:0; FLAG_NZ(r&0xFF); }
label_9A17:;
    /* $9A17: D0 */ nes_instruction_boundary(0x9A17, 2); if (!g_cpu.Z) goto label_9A1D;
label_9A19:;
    /* $9A19: A9 */ nes_instruction_boundary(0x9A19, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_9A1B:;
    /* $9A1B: 18 */ nes_instruction_boundary(0x9A1B, 2); g_cpu.C = 0;
label_9A1C:;
    /* $9A1C: 60 */ nes_instruction_boundary(0x9A1C, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_9A1D:;
    /* $9A1D: 18 */ nes_instruction_boundary(0x9A1D, 2); g_cpu.C = 0;
label_9A1E:;
    /* $9A1E: A5 */ nes_instruction_boundary(0x9A1E, 3); g_cpu.A = nes_read(0x0B); FLAG_NZ(g_cpu.A);
label_9A20:;
    /* $9A20: F0 */ nes_instruction_boundary(0x9A20, 2); if (g_cpu.Z) goto label_9A23;
label_9A22:;
    /* $9A22: 38 */ nes_instruction_boundary(0x9A22, 2); g_cpu.C = 1;
label_9A23:;
    /* $9A23: A9 */ nes_instruction_boundary(0x9A23, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_9A25:;
    /* $9A25: 60 */ nes_instruction_boundary(0x9A25, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_9A26:;
    /* $9A26: 18 */ nes_instruction_boundary(0x9A26, 2); g_cpu.C = 0;
label_9A27:;
    /* $9A27: A5 */ nes_instruction_boundary(0x9A27, 3); g_cpu.A = nes_read(0x0B); FLAG_NZ(g_cpu.A);
label_9A29:;
    /* $9A29: F0 */ nes_instruction_boundary(0x9A29, 2); if (g_cpu.Z) goto label_9A2C;
label_9A2B:;
    /* $9A2B: 38 */ nes_instruction_boundary(0x9A2B, 2); g_cpu.C = 1;
label_9A2C:;
    /* $9A2C: A9 */ nes_instruction_boundary(0x9A2C, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_9A2E:;
    /* $9A2E: 60 */ nes_instruction_boundary(0x9A2E, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9A5D_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9A5D_b17");
#endif
label_9A5D:;
    /* $9A5D: A0 */ nes_instruction_boundary(0x9A5D, 2); g_cpu.Y = 0x0D; FLAG_NZ(g_cpu.Y);
label_9A5F:;
    /* $9A5F: 20 */ nes_instruction_boundary(0x9A5F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A61); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C44, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9A5F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9A62:;
    /* $9A62: 20 */ nes_instruction_boundary(0x9A62, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A64); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9BD6, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9A62, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9A65:;
    /* $9A65: B0 */ nes_instruction_boundary(0x9A65, 2); if (g_cpu.C) goto label_9A71;
label_9A67:;
    /* $9A67: A0 */ nes_instruction_boundary(0x9A67, 2); g_cpu.Y = 0x0E; FLAG_NZ(g_cpu.Y);
label_9A69:;
    /* $9A69: 20 */ nes_instruction_boundary(0x9A69, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A6B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C44, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9A69, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9A6C:;
    /* $9A6C: 20 */ nes_instruction_boundary(0x9A6C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A6E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9BD6, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9A6C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9A6F:;
    /* $9A6F: 90 */ nes_instruction_boundary(0x9A6F, 2); if (!g_cpu.C) goto label_9A83;
label_9A71:;
    /* $9A71: 20 */ nes_instruction_boundary(0x9A71, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A73); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9BF1, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9A71, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9A74:;
    /* $9A74: 20 */ nes_instruction_boundary(0x9A74, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A76); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C8E, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9A74, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9A77:;
    /* $9A77: A2 */ nes_instruction_boundary(0x9A77, 2); g_cpu.X = 0x02; FLAG_NZ(g_cpu.X);
label_9A79:;
    /* $9A79: A4 */ nes_instruction_boundary(0x9A79, 3); g_cpu.Y = nes_read(0x0D); FLAG_NZ(g_cpu.Y);
label_9A7B:;
    /* $9A7B: C0 */ nes_instruction_boundary(0x9A7B, 2); { int r=g_cpu.Y-0x07; g_cpu.C=(g_cpu.Y>=0x07)?1:0; FLAG_NZ(r&0xFF); }
label_9A7D:;
    /* $9A7D: F0 */ nes_instruction_boundary(0x9A7D, 2); if (g_cpu.Z) goto label_9A80;
label_9A7F:;
    /* $9A7F: CA */ nes_instruction_boundary(0x9A7F, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_9A80:;
    /* $9A80: 8A */ nes_instruction_boundary(0x9A80, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_9A81:;
    /* $9A81: 18 */ nes_instruction_boundary(0x9A81, 2); g_cpu.C = 0;
label_9A82:;
    /* $9A82: 60 */ nes_instruction_boundary(0x9A82, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_9A83:;
    /* $9A83: A9 */ nes_instruction_boundary(0x9A83, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_9A85:;
    /* $9A85: 18 */ nes_instruction_boundary(0x9A85, 2); g_cpu.C = 0;
label_9A86:;
    /* $9A86: 60 */ nes_instruction_boundary(0x9A86, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9AC5_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9AC5_b17");
#endif
label_9AC5:;
    /* $9AC5: 20 */ nes_instruction_boundary(0x9AC5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1AC7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C42, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9AC5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9AC8:;
    /* $9AC8: 20 */ nes_instruction_boundary(0x9AC8, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1ACA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9BA4, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9AC8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9ACB:;
    /* $9ACB: A8 */ nes_instruction_boundary(0x9ACB, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_9ACC:;
    /* $9ACC: A9 */ nes_instruction_boundary(0x9ACC, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_9ACE:;
    /* $9ACE: 90 */ nes_instruction_boundary(0x9ACE, 2); if (!g_cpu.C) goto label_9ADC;
label_9AD0:;
    /* $9AD0: 20 */ nes_instruction_boundary(0x9AD0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1AD2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9BF1, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9AD0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9AD3:;
    /* $9AD3: A9 */ nes_instruction_boundary(0x9AD3, 2); g_cpu.A = 0x05; FLAG_NZ(g_cpu.A);
label_9AD5:;
    /* $9AD5: 18 */ nes_instruction_boundary(0x9AD5, 2); g_cpu.C = 0;
label_9AD6:;
    /* $9AD6: 65 */ nes_instruction_boundary(0x9AD6, 3); { uint8_t m=nes_read(0x0A); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9AD8:;
    /* $9AD8: 85 */ nes_instruction_boundary(0x9AD8, 3); nes_write(0x0A, g_cpu.A);
label_9ADA:;
    /* $9ADA: A9 */ nes_instruction_boundary(0x9ADA, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_9ADC:;
    /* $9ADC: 38 */ nes_instruction_boundary(0x9ADC, 2); g_cpu.C = 1;
label_9ADD:;
    /* $9ADD: 60 */ nes_instruction_boundary(0x9ADD, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9ACB_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9ACB_b17");
#endif
label_9ACB:;
    /* $9ACB: A8 */ nes_instruction_boundary(0x9ACB, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_9ACC:;
    /* $9ACC: A9 */ nes_instruction_boundary(0x9ACC, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_9ACE:;
    /* $9ACE: 90 */ nes_instruction_boundary(0x9ACE, 2); if (!g_cpu.C) goto label_9ADC;
label_9AD0:;
    /* $9AD0: 20 */ nes_instruction_boundary(0x9AD0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1AD2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9BF1, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9AD0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9AD3:;
    /* $9AD3: A9 */ nes_instruction_boundary(0x9AD3, 2); g_cpu.A = 0x05; FLAG_NZ(g_cpu.A);
label_9AD5:;
    /* $9AD5: 18 */ nes_instruction_boundary(0x9AD5, 2); g_cpu.C = 0;
label_9AD6:;
    /* $9AD6: 65 */ nes_instruction_boundary(0x9AD6, 3); { uint8_t m=nes_read(0x0A); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9AD8:;
    /* $9AD8: 85 */ nes_instruction_boundary(0x9AD8, 3); nes_write(0x0A, g_cpu.A);
label_9ADA:;
    /* $9ADA: A9 */ nes_instruction_boundary(0x9ADA, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_9ADC:;
    /* $9ADC: 38 */ nes_instruction_boundary(0x9ADC, 2); g_cpu.C = 1;
label_9ADD:;
    /* $9ADD: 60 */ nes_instruction_boundary(0x9ADD, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9617_b17_body(int _entry) {
    switch (_entry) {
        case 1: goto label_9620;
    }
label_9617:;
    /* $9617: A9 */ nes_instruction_boundary(0x9617, 2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_9619:;
    /* $9619: 20 */ nes_instruction_boundary(0x9619, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x161B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9619, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_961C:;
    /* $961C: C9 */ nes_instruction_boundary(0x961C, 2); { int r=g_cpu.A-0x01; g_cpu.C=(g_cpu.A>=0x01)?1:0; FLAG_NZ(r&0xFF); }
label_961E:;
    /* $961E: D0 */ nes_instruction_boundary(0x961E, 2); if (!g_cpu.Z) goto label_9621;
label_9620:;
    /* $9620: 60 */ nes_instruction_boundary(0x9620, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_9621:;
    /* $9621: A9 */ nes_instruction_boundary(0x9621, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_9623:;
    /* $9623: 60 */ nes_instruction_boundary(0x9623, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9617_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9617_b17");
#endif
    func_9617_b17_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_9620_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9620_b17");
#endif
    func_9617_b17_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_9A87_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9A87_b17");
#endif
label_9A87:;
    /* $9A87: A9 */ nes_instruction_boundary(0x9A87, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_9A89:;
    /* $9A89: 38 */ nes_instruction_boundary(0x9A89, 2); g_cpu.C = 1;
label_9A8A:;
    /* $9A8A: 60 */ nes_instruction_boundary(0x9A8A, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9A8B_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9A8B_b17");
#endif
label_9A8B:;
    /* $9A8B: 20 */ nes_instruction_boundary(0x9A8B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A8D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C42, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9A8B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9A8E:;
    /* $9A8E: 20 */ nes_instruction_boundary(0x9A8E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A90); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9B8B, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9A8E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9A91:;
    /* $9A91: A8 */ nes_instruction_boundary(0x9A91, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_9A92:;
    /* $9A92: A9 */ nes_instruction_boundary(0x9A92, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_9A94:;
    /* $9A94: 90 */ nes_instruction_boundary(0x9A94, 2); if (!g_cpu.C) goto label_9AA2;
label_9A96:;
    /* $9A96: 20 */ nes_instruction_boundary(0x9A96, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A98); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9BF1, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9A96, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9A99:;
    /* $9A99: A9 */ nes_instruction_boundary(0x9A99, 2); g_cpu.A = 0x09; FLAG_NZ(g_cpu.A);
label_9A9B:;
    /* $9A9B: 18 */ nes_instruction_boundary(0x9A9B, 2); g_cpu.C = 0;
label_9A9C:;
    /* $9A9C: 65 */ nes_instruction_boundary(0x9A9C, 3); { uint8_t m=nes_read(0x0A); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9A9E:;
    /* $9A9E: 85 */ nes_instruction_boundary(0x9A9E, 3); nes_write(0x0A, g_cpu.A);
label_9AA0:;
    /* $9AA0: A9 */ nes_instruction_boundary(0x9AA0, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_9AA2:;
    /* $9AA2: 38 */ nes_instruction_boundary(0x9AA2, 2); g_cpu.C = 1;
label_9AA3:;
    /* $9AA3: 60 */ nes_instruction_boundary(0x9AA3, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9A91_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9A91_b17");
#endif
label_9A91:;
    /* $9A91: A8 */ nes_instruction_boundary(0x9A91, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_9A92:;
    /* $9A92: A9 */ nes_instruction_boundary(0x9A92, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_9A94:;
    /* $9A94: 90 */ nes_instruction_boundary(0x9A94, 2); if (!g_cpu.C) goto label_9AA2;
label_9A96:;
    /* $9A96: 20 */ nes_instruction_boundary(0x9A96, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A98); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9BF1, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9A96, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9A99:;
    /* $9A99: A9 */ nes_instruction_boundary(0x9A99, 2); g_cpu.A = 0x09; FLAG_NZ(g_cpu.A);
label_9A9B:;
    /* $9A9B: 18 */ nes_instruction_boundary(0x9A9B, 2); g_cpu.C = 0;
label_9A9C:;
    /* $9A9C: 65 */ nes_instruction_boundary(0x9A9C, 3); { uint8_t m=nes_read(0x0A); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9A9E:;
    /* $9A9E: 85 */ nes_instruction_boundary(0x9A9E, 3); nes_write(0x0A, g_cpu.A);
label_9AA0:;
    /* $9AA0: A9 */ nes_instruction_boundary(0x9AA0, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_9AA2:;
    /* $9AA2: 38 */ nes_instruction_boundary(0x9AA2, 2); g_cpu.C = 1;
label_9AA3:;
    /* $9AA3: 60 */ nes_instruction_boundary(0x9AA3, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9A99_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9A99_b17");
#endif
label_9A99:;
    /* $9A99: A9 */ nes_instruction_boundary(0x9A99, 2); g_cpu.A = 0x09; FLAG_NZ(g_cpu.A);
label_9A9B:;
    /* $9A9B: 18 */ nes_instruction_boundary(0x9A9B, 2); g_cpu.C = 0;
label_9A9C:;
    /* $9A9C: 65 */ nes_instruction_boundary(0x9A9C, 3); { uint8_t m=nes_read(0x0A); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9A9E:;
    /* $9A9E: 85 */ nes_instruction_boundary(0x9A9E, 3); nes_write(0x0A, g_cpu.A);
label_9AA0:;
    /* $9AA0: A9 */ nes_instruction_boundary(0x9AA0, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_9AA2:;
    /* $9AA2: 38 */ nes_instruction_boundary(0x9AA2, 2); g_cpu.C = 1;
label_9AA3:;
    /* $9AA3: 60 */ nes_instruction_boundary(0x9AA3, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9AD3_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9AD3_b17");
#endif
label_9AD3:;
    /* $9AD3: A9 */ nes_instruction_boundary(0x9AD3, 2); g_cpu.A = 0x05; FLAG_NZ(g_cpu.A);
label_9AD5:;
    /* $9AD5: 18 */ nes_instruction_boundary(0x9AD5, 2); g_cpu.C = 0;
label_9AD6:;
    /* $9AD6: 65 */ nes_instruction_boundary(0x9AD6, 3); { uint8_t m=nes_read(0x0A); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9AD8:;
    /* $9AD8: 85 */ nes_instruction_boundary(0x9AD8, 3); nes_write(0x0A, g_cpu.A);
label_9ADA:;
    /* $9ADA: A9 */ nes_instruction_boundary(0x9ADA, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_9ADC:;
    /* $9ADC: 38 */ nes_instruction_boundary(0x9ADC, 2); g_cpu.C = 1;
label_9ADD:;
    /* $9ADD: 60 */ nes_instruction_boundary(0x9ADD, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9B1B_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9B1B_b17");
#endif
label_9B1B:;
    /* $9B1B: A0 */ nes_instruction_boundary(0x9B1B, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_9B1D:;
    /* $9B1D: 20 */ nes_instruction_boundary(0x9B1D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1B1F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C62, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9B1D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9B20:;
    /* $9B20: 20 */ nes_instruction_boundary(0x9B20, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1B22); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F241(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9B20, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9B23:;
    /* $9B23: 85 */ nes_instruction_boundary(0x9B23, 3); nes_write(0x0C, g_cpu.A);
label_9B25:;
    /* $9B25: 84 */ nes_instruction_boundary(0x9B25, 3); nes_write(0x12, g_cpu.Y);
label_9B27:;
    /* $9B27: C9 */ nes_instruction_boundary(0x9B27, 2); { int r=g_cpu.A-0x07; g_cpu.C=(g_cpu.A>=0x07)?1:0; FLAG_NZ(r&0xFF); }
label_9B29:;
    /* $9B29: B0 */ nes_instruction_boundary(0x9B29, 2); if (g_cpu.C) {
    nes_instruction_boundary(0x9B29, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_9B29;
    }
label_9B2B:;
    /* $9B2B: 0A */ nes_instruction_boundary(0x9B2B, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_9B2C:;
    /* $9B2C: A8 */ nes_instruction_boundary(0x9B2C, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_9B2D:;
    /* $9B2D: B9 */ nes_instruction_boundary(0x9B2D, 4); g_cpu.A = nes_read((0x9B3C + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9B30:;
    /* $9B30: 8D */ nes_instruction_boundary(0x9B30, 4); nes_write(0x6038, g_cpu.A);
label_9B33:;
    /* $9B33: B9 */ nes_instruction_boundary(0x9B33, 4); g_cpu.A = nes_read((0x9B3D + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9B36:;
    /* $9B36: 8D */ nes_instruction_boundary(0x9B36, 4); nes_write(0x6039, g_cpu.A);
label_9B39:;
    /* $9B39: 6C */ nes_instruction_boundary(0x9B39, 5); { uint16_t _jt = nes_read16_jmpbug(0x6038); nes_cpu_instruction_boundary(_jt, 2); call_by_address_tail(_jt, -1); return; }
}

void func_9C42_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9C42_b17");
#endif
label_9C42:;
    /* $9C42: A4 */ nes_instruction_boundary(0x9C42, 3); g_cpu.Y = nes_read(0x0C); FLAG_NZ(g_cpu.Y);
label_9C44:;
    /* $9C44: B9 */ nes_instruction_boundary(0x9C44, 4); g_cpu.A = nes_read((0x9C53 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9C47:;
    /* $9C47: 18 */ nes_instruction_boundary(0x9C47, 2); g_cpu.C = 0;
label_9C48:;
    /* $9C48: 65 */ nes_instruction_boundary(0x9C48, 3); { uint8_t m=nes_read(0x0E); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9C4A:;
    /* $9C4A: 85 */ nes_instruction_boundary(0x9C4A, 3); nes_write(0x0E, g_cpu.A);
label_9C4C:;
    /* $9C4C: A9 */ nes_instruction_boundary(0x9C4C, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_9C4E:;
    /* $9C4E: 65 */ nes_instruction_boundary(0x9C4E, 3); { uint8_t m=nes_read(0x0F); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9C50:;
    /* $9C50: 85 */ nes_instruction_boundary(0x9C50, 3); nes_write(0x0F, g_cpu.A);
label_9C52:;
    /* $9C52: 60 */ nes_instruction_boundary(0x9C52, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9925_b17_body(int _entry) {
    switch (_entry) {
        case 1: goto label_994C;
    }
label_9925:;
    /* $9925: A0 */ nes_instruction_boundary(0x9925, 2); g_cpu.Y = 0x09; FLAG_NZ(g_cpu.Y);
label_9927:;
    /* $9927: 20 */ nes_instruction_boundary(0x9927, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1929); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C44, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9927, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_992A:;
    /* $992A: A5 */ nes_instruction_boundary(0x992A, 3); g_cpu.A = nes_read(0x09); FLAG_NZ(g_cpu.A);
label_992C:;
    /* $992C: F0 */ nes_instruction_boundary(0x992C, 2); if (g_cpu.Z) goto label_9936;
label_992E:;
    /* $992E: 20 */ nes_instruction_boundary(0x992E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1930); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9BBD, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x992E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9931:;
    /* $9931: 90 */ nes_instruction_boundary(0x9931, 2); if (!g_cpu.C) goto label_993B;
label_9933:;
    /* $9933: 4C */ nes_instruction_boundary(0x9933, 3); nes_cpu_instruction_boundary(0x9951, 2); call_by_address_tail(0x9951, 17); return;
label_9936:;
    /* $9936: 20 */ nes_instruction_boundary(0x9936, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1938); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9B8B, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9936, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9939:;
    /* $9939: B0 */ nes_instruction_boundary(0x9939, 2); if (g_cpu.C) goto label_9951;
label_993B:;
    /* $993B: A0 */ nes_instruction_boundary(0x993B, 2); g_cpu.Y = 0x0A; FLAG_NZ(g_cpu.Y);
label_993D:;
    /* $993D: 20 */ nes_instruction_boundary(0x993D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x193F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C44, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x993D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9940:;
    /* $9940: A5 */ nes_instruction_boundary(0x9940, 3); g_cpu.A = nes_read(0x09); FLAG_NZ(g_cpu.A);
label_9942:;
    /* $9942: F0 */ nes_instruction_boundary(0x9942, 2); if (g_cpu.Z) goto label_994C;
label_9944:;
    /* $9944: 20 */ nes_instruction_boundary(0x9944, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1946); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9BBD, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9944, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9947:;
    /* $9947: B0 */ nes_instruction_boundary(0x9947, 2); if (g_cpu.C) goto label_9951;
label_9949:;
    /* $9949: 4C */ nes_instruction_boundary(0x9949, 3); nes_cpu_instruction_boundary(0x9995, 2); call_by_address_tail(0x9995, 17); return;
label_994C:;
    /* $994C: 20 */ nes_instruction_boundary(0x994C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x194E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9B8B, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x994C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_994F:;
    /* $994F: 90 */ nes_instruction_boundary(0x994F, 2); if (!g_cpu.C) goto label_9995;
label_9951:;
    /* $9951: 20 */ nes_instruction_boundary(0x9951, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1953); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C6C, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9951, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9954:;
    /* $9954: 4C */ nes_instruction_boundary(0x9954, 3); nes_cpu_instruction_boundary(0x9986, 2); call_by_address_tail(0x9986, 17); return;
label_9995:;
    /* $9995: A9 */ nes_instruction_boundary(0x9995, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_9997:;
    /* $9997: A4 */ nes_instruction_boundary(0x9997, 3); g_cpu.Y = nes_read(0x0B); FLAG_NZ(g_cpu.Y);
label_9999:;
    /* $9999: F0 */ nes_instruction_boundary(0x9999, 2); if (g_cpu.Z) goto label_999D;
label_999B:;
    /* $999B: A9 */ nes_instruction_boundary(0x999B, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_999D:;
    /* $999D: 18 */ nes_instruction_boundary(0x999D, 2); g_cpu.C = 0;
label_999E:;
    /* $999E: 60 */ nes_instruction_boundary(0x999E, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9925_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9925_b17");
#endif
    func_9925_b17_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_994C_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_994C_b17");
#endif
    func_9925_b17_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_BE57_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BE57_b17");
#endif
label_BE57:;
    /* $BE57: 4C */ nes_instruction_boundary(0xBE57, 3); nes_cpu_instruction_boundary(0xBE67, 2); call_by_address_tail(0xBE67, 17); return;
}

void func_AA68_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AA68_b17");
#endif
label_AA68:;
    /* $AA68: A6 */ nes_instruction_boundary(0xAA68, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_AA6A:;
    /* $AA6A: BC */ nes_instruction_boundary(0xAA6A, 4); g_cpu.Y = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_AA6D:;
    /* $AA6D: B5 */ nes_instruction_boundary(0xAA6D, 4); g_cpu.A = nes_read((0x82 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_AA6F:;
    /* $AA6F: 18 */ nes_instruction_boundary(0xAA6F, 2); g_cpu.C = 0;
label_AA70:;
    /* $AA70: 79 */ nes_instruction_boundary(0xAA70, 4); { uint8_t m=nes_read((0xAA8C + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AA73:;
    /* $AA73: 95 */ nes_instruction_boundary(0xAA73, 4); nes_write((0x82 + g_cpu.X) & 0xFF, g_cpu.A);
label_AA75:;
    /* $AA75: B5 */ nes_instruction_boundary(0xAA75, 4); g_cpu.A = nes_read((0x94 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_AA77:;
    /* $AA77: 79 */ nes_instruction_boundary(0xAA77, 4); { uint8_t m=nes_read((0xAA90 + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AA7A:;
    /* $AA7A: 95 */ nes_instruction_boundary(0xAA7A, 4); nes_write((0x94 + g_cpu.X) & 0xFF, g_cpu.A);
label_AA7C:;
    /* $AA7C: B5 */ nes_instruction_boundary(0xAA7C, 4); g_cpu.A = nes_read((0xB8 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_AA7E:;
    /* $AA7E: 18 */ nes_instruction_boundary(0xAA7E, 2); g_cpu.C = 0;
label_AA7F:;
    /* $AA7F: 79 */ nes_instruction_boundary(0xAA7F, 4); { uint8_t m=nes_read((0xAA94 + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AA82:;
    /* $AA82: 95 */ nes_instruction_boundary(0xAA82, 4); nes_write((0xB8 + g_cpu.X) & 0xFF, g_cpu.A);
label_AA84:;
    /* $AA84: B5 */ nes_instruction_boundary(0xAA84, 4); g_cpu.A = nes_read((0xCA + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_AA86:;
    /* $AA86: 79 */ nes_instruction_boundary(0xAA86, 4); { uint8_t m=nes_read((0xAA98 + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AA89:;
    /* $AA89: 95 */ nes_instruction_boundary(0xAA89, 4); nes_write((0xCA + g_cpu.X) & 0xFF, g_cpu.A);
label_AA8B:;
    /* $AA8B: 60 */ nes_instruction_boundary(0xAA8B, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AA1E_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AA1E_b17");
#endif
label_AA1E:;
    /* $AA1E: A6 */ nes_instruction_boundary(0xAA1E, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_AA20:;
    /* $AA20: BD */ nes_instruction_boundary(0xAA20, 4); g_cpu.A = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AA23:;
    /* $AA23: 18 */ nes_instruction_boundary(0xAA23, 2); g_cpu.C = 0;
label_AA24:;
    /* $AA24: 69 */ nes_instruction_boundary(0xAA24, 2); { uint16_t r = g_cpu.A + 0x04 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x04); g_cpu.A=r&0xFF; }
label_AA26:;
    /* $AA26: A8 */ nes_instruction_boundary(0xAA26, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_AA27:;
    /* $AA27: 4C */ nes_instruction_boundary(0xAA27, 3); nes_cpu_instruction_boundary(0xAA2F, 2); call_by_address_tail(0xAA2F, 17); return;
}

void func_AA2A_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AA2A_b17");
#endif
label_AA2A:;
    /* $AA2A: A6 */ nes_instruction_boundary(0xAA2A, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_AA2C:;
    /* $AA2C: BC */ nes_instruction_boundary(0xAA2C, 4); g_cpu.Y = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_AA2F:;
    /* $AA2F: B9 */ nes_instruction_boundary(0xAA2F, 4); g_cpu.A = nes_read((0xAA48 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AA32:;
    /* $AA32: 9D */ nes_instruction_boundary(0xAA32, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AA35:;
    /* $AA35: B9 */ nes_instruction_boundary(0xAA35, 4); g_cpu.A = nes_read((0xAA50 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AA38:;
    /* $AA38: 9D */ nes_instruction_boundary(0xAA38, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AA3B:;
    /* $AA3B: B9 */ nes_instruction_boundary(0xAA3B, 4); g_cpu.A = nes_read((0xAA58 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AA3E:;
    /* $AA3E: 9D */ nes_instruction_boundary(0xAA3E, 5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AA41:;
    /* $AA41: B9 */ nes_instruction_boundary(0xAA41, 4); g_cpu.A = nes_read((0xAA60 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AA44:;
    /* $AA44: 9D */ nes_instruction_boundary(0xAA44, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AA47:;
    /* $AA47: 60 */ nes_instruction_boundary(0xAA47, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_84B9_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_84B9_b17");
#endif
label_84B9:;
    /* $84B9: 20 */ nes_instruction_boundary(0x84B9, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x04BB); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84DB, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x84B9, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_84BC:;
    /* $84BC: A6 */ nes_instruction_boundary(0x84BC, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_84BE:;
    /* $84BE: 20 */ nes_instruction_boundary(0x84BE, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x04C0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84D1, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x84BE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_84C1:;
    /* $84C1: 4C */ nes_instruction_boundary(0x84C1, 3); nes_cpu_instruction_boundary(0x84E8, 2); call_by_address_tail(0x84E8, 17); return;
}

void func_84E6_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_84E6_b17");
#endif
label_84E6:;
    /* $84E6: A6 */ nes_instruction_boundary(0x84E6, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_84E8:;
    /* $84E8: BD */ nes_instruction_boundary(0x84E8, 4); g_cpu.A = nes_read((0x60F2 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_84EB:;
    /* $84EB: 49 */ nes_instruction_boundary(0x84EB, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_84ED:;
    /* $84ED: 9D */ nes_instruction_boundary(0x84ED, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_84F0:;
    /* $84F0: BD */ nes_instruction_boundary(0x84F0, 4); g_cpu.A = nes_read((0x60E0 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_84F3:;
    /* $84F3: 49 */ nes_instruction_boundary(0x84F3, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_84F5:;
    /* $84F5: 9D */ nes_instruction_boundary(0x84F5, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_84F8:;
    /* $84F8: FE */ nes_instruction_boundary(0x84F8, 7); { uint16_t a=(0x60E0 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_84FB:;
    /* $84FB: D0 */ nes_instruction_boundary(0x84FB, 2); if (!g_cpu.Z) goto label_8500;
label_84FD:;
    /* $84FD: FE */ nes_instruction_boundary(0x84FD, 7); { uint16_t a=(0x60F2 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8500:;
    /* $8500: 60 */ nes_instruction_boundary(0x8500, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9165_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9165_b17");
#endif
label_9165:;
    /* $9165: 20 */ nes_instruction_boundary(0x9165, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1167); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x916C, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9165, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9168:;
    /* $9168: 9D */ nes_instruction_boundary(0x9168, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_916B:;
    /* $916B: 60 */ nes_instruction_boundary(0x916B, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_92DC_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_92DC_b17");
#endif
label_92DC:;
    /* $92DC: A6 */ nes_instruction_boundary(0x92DC, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_92DE:;
    /* $92DE: 20 */ nes_instruction_boundary(0x92DE, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x12E0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x92B5, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x92DE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_92E1:;
    /* $92E1: A0 */ nes_instruction_boundary(0x92E1, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_92E3:;
    /* $92E3: A5 */ nes_instruction_boundary(0x92E3, 3); g_cpu.A = nes_read(0x08); FLAG_NZ(g_cpu.A);
label_92E5:;
    /* $92E5: C9 */ nes_instruction_boundary(0x92E5, 2); { int r=g_cpu.A-0x5C; g_cpu.C=(g_cpu.A>=0x5C)?1:0; FLAG_NZ(r&0xFF); }
label_92E7:;
    /* $92E7: 90 */ nes_instruction_boundary(0x92E7, 2); if (!g_cpu.C) goto label_92EB;
label_92E9:;
    /* $92E9: A0 */ nes_instruction_boundary(0x92E9, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_92EB:;
    /* $92EB: 60 */ nes_instruction_boundary(0x92EB, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9302_b17_body(int _entry) {
    switch (_entry) {
        case 1: goto label_9307;
    }
label_9302:;
    /* $9302: A6 */ nes_instruction_boundary(0x9302, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9304:;
    /* $9304: BD */ nes_instruction_boundary(0x9304, 4); g_cpu.A = nes_read((0x6104 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9307:;
    /* $9307: 18 */ nes_instruction_boundary(0x9307, 2); g_cpu.C = 0;
label_9308:;
    /* $9308: 7D */ nes_instruction_boundary(0x9308, 4); { uint8_t m=nes_read((0x625A + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_930B:;
    /* $930B: 9D */ nes_instruction_boundary(0x930B, 5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_930E:;
    /* $930E: BD */ nes_instruction_boundary(0x930E, 4); g_cpu.A = nes_read((0x6116 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9311:;
    /* $9311: 7D */ nes_instruction_boundary(0x9311, 4); { uint8_t m=nes_read((0x626C + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9314:;
    /* $9314: 9D */ nes_instruction_boundary(0x9314, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9317:;
    /* $9317: 60 */ nes_instruction_boundary(0x9317, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9302_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9302_b17");
#endif
    func_9302_b17_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_9307_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9307_b17");
#endif
    func_9302_b17_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_97D1_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_97D1_b17");
#endif
label_97D1:;
    /* $97D1: A0 */ nes_instruction_boundary(0x97D1, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_97D3:;
    /* $97D3: A2 */ nes_instruction_boundary(0x97D3, 2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_97D5:;
    /* $97D5: 4C */ nes_instruction_boundary(0x97D5, 3); nes_cpu_instruction_boundary(0x97DC, 2); call_by_address_tail(0x97DC, 17); return;
}

void func_9A33_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9A33_b17");
#endif
label_9A33:;
    /* $9A33: A0 */ nes_instruction_boundary(0x9A33, 2); g_cpu.Y = 0x0D; FLAG_NZ(g_cpu.Y);
label_9A35:;
    /* $9A35: 20 */ nes_instruction_boundary(0x9A35, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A37); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C44, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9A35, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9A38:;
    /* $9A38: 20 */ nes_instruction_boundary(0x9A38, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A3A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9BBD, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9A38, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9A3B:;
    /* $9A3B: B0 */ nes_instruction_boundary(0x9A3B, 2); if (g_cpu.C) goto label_9A47;
label_9A3D:;
    /* $9A3D: A0 */ nes_instruction_boundary(0x9A3D, 2); g_cpu.Y = 0x0E; FLAG_NZ(g_cpu.Y);
label_9A3F:;
    /* $9A3F: 20 */ nes_instruction_boundary(0x9A3F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A41); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C44, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9A3F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9A42:;
    /* $9A42: 20 */ nes_instruction_boundary(0x9A42, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A44); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9BBD, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9A42, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9A45:;
    /* $9A45: 90 */ nes_instruction_boundary(0x9A45, 2); if (!g_cpu.C) goto label_9A59;
label_9A47:;
    /* $9A47: 20 */ nes_instruction_boundary(0x9A47, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A49); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9BF1, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9A47, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9A4A:;
    /* $9A4A: 20 */ nes_instruction_boundary(0x9A4A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A4C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C6C, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9A4A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9A4D:;
    /* $9A4D: A2 */ nes_instruction_boundary(0x9A4D, 2); g_cpu.X = 0x02; FLAG_NZ(g_cpu.X);
label_9A4F:;
    /* $9A4F: A5 */ nes_instruction_boundary(0x9A4F, 3); g_cpu.A = nes_read(0x0D); FLAG_NZ(g_cpu.A);
label_9A51:;
    /* $9A51: C9 */ nes_instruction_boundary(0x9A51, 2); { int r=g_cpu.A-0x08; g_cpu.C=(g_cpu.A>=0x08)?1:0; FLAG_NZ(r&0xFF); }
label_9A53:;
    /* $9A53: F0 */ nes_instruction_boundary(0x9A53, 2); if (g_cpu.Z) goto label_9A56;
label_9A55:;
    /* $9A55: CA */ nes_instruction_boundary(0x9A55, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_9A56:;
    /* $9A56: 8A */ nes_instruction_boundary(0x9A56, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_9A57:;
    /* $9A57: 18 */ nes_instruction_boundary(0x9A57, 2); g_cpu.C = 0;
label_9A58:;
    /* $9A58: 60 */ nes_instruction_boundary(0x9A58, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_9A59:;
    /* $9A59: A9 */ nes_instruction_boundary(0x9A59, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_9A5B:;
    /* $9A5B: 18 */ nes_instruction_boundary(0x9A5B, 2); g_cpu.C = 0;
label_9A5C:;
    /* $9A5C: 60 */ nes_instruction_boundary(0x9A5C, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9BBD_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9BBD_b17");
#endif
label_9BBD:;
    /* $9BBD: A0 */ nes_instruction_boundary(0x9BBD, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_9BBF:;
    /* $9BBF: 20 */ nes_instruction_boundary(0x9BBF, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1BC1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C62, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9BBF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9BC2:;
    /* $9BC2: 20 */ nes_instruction_boundary(0x9BC2, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1BC4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F4E2(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9BC2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9BC5:;
    /* $9BC5: 85 */ nes_instruction_boundary(0x9BC5, 3); nes_write(0x0D, g_cpu.A);
label_9BC7:;
    /* $9BC7: B0 */ nes_instruction_boundary(0x9BC7, 2); if (g_cpu.C) goto label_9BD4;
label_9BC9:;
    /* $9BC9: AA */ nes_instruction_boundary(0x9BC9, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_9BCA:;
    /* $9BCA: 98 */ nes_instruction_boundary(0x9BCA, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_9BCB:;
    /* $9BCB: 10 */ nes_instruction_boundary(0x9BCB, 2); if (!g_cpu.N) goto label_9BD4;
label_9BCD:;
    /* $9BCD: E0 */ nes_instruction_boundary(0x9BCD, 2); { int r=g_cpu.X-0x02; g_cpu.C=(g_cpu.X>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_9BCF:;
    /* $9BCF: 30 */ nes_instruction_boundary(0x9BCF, 2); if (g_cpu.N) goto label_9BD4;
label_9BD1:;
    /* $9BD1: 8A */ nes_instruction_boundary(0x9BD1, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_9BD2:;
    /* $9BD2: 38 */ nes_instruction_boundary(0x9BD2, 2); g_cpu.C = 1;
label_9BD3:;
    /* $9BD3: 60 */ nes_instruction_boundary(0x9BD3, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_9BD4:;
    /* $9BD4: 18 */ nes_instruction_boundary(0x9BD4, 2); g_cpu.C = 0;
label_9BD5:;
    /* $9BD5: 60 */ nes_instruction_boundary(0x9BD5, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_99D5_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_99D5_b17");
#endif
label_99D5:;
    /* $99D5: 20 */ nes_instruction_boundary(0x99D5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x19D7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C6C, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x99D5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_99D8:;
    /* $99D8: 4C */ nes_instruction_boundary(0x99D8, 3); nes_cpu_instruction_boundary(0x9A0A, 2); call_by_address_tail(0x9A0A, 17); return;
}

void func_9A26_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9A26_b17");
#endif
label_9A26:;
    /* $9A26: 18 */ nes_instruction_boundary(0x9A26, 2); g_cpu.C = 0;
label_9A27:;
    /* $9A27: A5 */ nes_instruction_boundary(0x9A27, 3); g_cpu.A = nes_read(0x0B); FLAG_NZ(g_cpu.A);
label_9A29:;
    /* $9A29: F0 */ nes_instruction_boundary(0x9A29, 2); if (g_cpu.Z) goto label_9A2C;
label_9A2B:;
    /* $9A2B: 38 */ nes_instruction_boundary(0x9A2B, 2); g_cpu.C = 1;
label_9A2C:;
    /* $9A2C: A9 */ nes_instruction_boundary(0x9A2C, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_9A2E:;
    /* $9A2E: 60 */ nes_instruction_boundary(0x9A2E, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9A0A_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9A0A_b17");
#endif
label_9A0A:;
    /* $9A0A: 20 */ nes_instruction_boundary(0x9A0A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A0C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9BF1, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9A0A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9A0D:;
    /* $9A0D: A9 */ nes_instruction_boundary(0x9A0D, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_9A0F:;
    /* $9A0F: A6 */ nes_instruction_boundary(0x9A0F, 3); g_cpu.X = nes_read(0x0D); FLAG_NZ(g_cpu.X);
label_9A11:;
    /* $9A11: E0 */ nes_instruction_boundary(0x9A11, 2); { int r=g_cpu.X-0x08; g_cpu.C=(g_cpu.X>=0x08)?1:0; FLAG_NZ(r&0xFF); }
label_9A13:;
    /* $9A13: F0 */ nes_instruction_boundary(0x9A13, 2); if (g_cpu.Z) goto label_9A19;
label_9A15:;
    /* $9A15: E0 */ nes_instruction_boundary(0x9A15, 2); { int r=g_cpu.X-0x07; g_cpu.C=(g_cpu.X>=0x07)?1:0; FLAG_NZ(r&0xFF); }
label_9A17:;
    /* $9A17: D0 */ nes_instruction_boundary(0x9A17, 2); if (!g_cpu.Z) goto label_9A1D;
label_9A19:;
    /* $9A19: A9 */ nes_instruction_boundary(0x9A19, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_9A1B:;
    /* $9A1B: 18 */ nes_instruction_boundary(0x9A1B, 2); g_cpu.C = 0;
label_9A1C:;
    /* $9A1C: 60 */ nes_instruction_boundary(0x9A1C, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_9A1D:;
    /* $9A1D: 18 */ nes_instruction_boundary(0x9A1D, 2); g_cpu.C = 0;
label_9A1E:;
    /* $9A1E: A5 */ nes_instruction_boundary(0x9A1E, 3); g_cpu.A = nes_read(0x0B); FLAG_NZ(g_cpu.A);
label_9A20:;
    /* $9A20: F0 */ nes_instruction_boundary(0x9A20, 2); if (g_cpu.Z) goto label_9A23;
label_9A22:;
    /* $9A22: 38 */ nes_instruction_boundary(0x9A22, 2); g_cpu.C = 1;
label_9A23:;
    /* $9A23: A9 */ nes_instruction_boundary(0x9A23, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_9A25:;
    /* $9A25: 60 */ nes_instruction_boundary(0x9A25, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9A07_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9A07_b17");
#endif
label_9A07:;
    /* $9A07: 20 */ nes_instruction_boundary(0x9A07, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A09); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C8E, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9A07, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9A0A:;
    /* $9A0A: 20 */ nes_instruction_boundary(0x9A0A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A0C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9BF1, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9A0A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9A0D:;
    /* $9A0D: A9 */ nes_instruction_boundary(0x9A0D, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_9A0F:;
    /* $9A0F: A6 */ nes_instruction_boundary(0x9A0F, 3); g_cpu.X = nes_read(0x0D); FLAG_NZ(g_cpu.X);
label_9A11:;
    /* $9A11: E0 */ nes_instruction_boundary(0x9A11, 2); { int r=g_cpu.X-0x08; g_cpu.C=(g_cpu.X>=0x08)?1:0; FLAG_NZ(r&0xFF); }
label_9A13:;
    /* $9A13: F0 */ nes_instruction_boundary(0x9A13, 2); if (g_cpu.Z) goto label_9A19;
label_9A15:;
    /* $9A15: E0 */ nes_instruction_boundary(0x9A15, 2); { int r=g_cpu.X-0x07; g_cpu.C=(g_cpu.X>=0x07)?1:0; FLAG_NZ(r&0xFF); }
label_9A17:;
    /* $9A17: D0 */ nes_instruction_boundary(0x9A17, 2); if (!g_cpu.Z) goto label_9A1D;
label_9A19:;
    /* $9A19: A9 */ nes_instruction_boundary(0x9A19, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_9A1B:;
    /* $9A1B: 18 */ nes_instruction_boundary(0x9A1B, 2); g_cpu.C = 0;
label_9A1C:;
    /* $9A1C: 60 */ nes_instruction_boundary(0x9A1C, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_9A1D:;
    /* $9A1D: 18 */ nes_instruction_boundary(0x9A1D, 2); g_cpu.C = 0;
label_9A1E:;
    /* $9A1E: A5 */ nes_instruction_boundary(0x9A1E, 3); g_cpu.A = nes_read(0x0B); FLAG_NZ(g_cpu.A);
label_9A20:;
    /* $9A20: F0 */ nes_instruction_boundary(0x9A20, 2); if (g_cpu.Z) goto label_9A23;
label_9A22:;
    /* $9A22: 38 */ nes_instruction_boundary(0x9A22, 2); g_cpu.C = 1;
label_9A23:;
    /* $9A23: A9 */ nes_instruction_boundary(0x9A23, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_9A25:;
    /* $9A25: 60 */ nes_instruction_boundary(0x9A25, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_97DC_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_97DC_b17");
#endif
label_97DC:;
    /* $97DC: A9 */ nes_instruction_boundary(0x97DC, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_97DE:;
    /* $97DE: 85 */ nes_instruction_boundary(0x97DE, 3); nes_write(0x0B, g_cpu.A);
label_97E0:;
    /* $97E0: 85 */ nes_instruction_boundary(0x97E0, 3); nes_write(0x0A, g_cpu.A);
label_97E2:;
    /* $97E2: 86 */ nes_instruction_boundary(0x97E2, 3); nes_write(0x09, g_cpu.X);
label_97E4:;
    /* $97E4: A9 */ nes_instruction_boundary(0x97E4, 2); g_cpu.A = 0x98; FLAG_NZ(g_cpu.A);
label_97E6:;
    /* $97E6: 48 */ nes_instruction_boundary(0x97E6, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_97E7:;
    /* $97E7: A9 */ nes_instruction_boundary(0x97E7, 2); g_cpu.A = 0xD8; FLAG_NZ(g_cpu.A);
label_97E9:;
    /* $97E9: 48 */ nes_instruction_boundary(0x97E9, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_97EA:;
    /* $97EA: 20 */ nes_instruction_boundary(0x97EA, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x17EC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9CB0, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x97EA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_97ED:;
    /* $97ED: 8A */ nes_instruction_boundary(0x97ED, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_97EE:;
    /* $97EE: F0 */ nes_instruction_boundary(0x97EE, 2); if (g_cpu.Z) goto label_9800;
label_97F0:;
    /* $97F0: AE */ nes_instruction_boundary(0x97F0, 4); g_cpu.X = nes_read(0x006E); FLAG_NZ(g_cpu.X);
label_97F3:;
    /* $97F3: BD */ nes_instruction_boundary(0x97F3, 4); g_cpu.A = nes_read((0x6116 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_97F6:;
    /* $97F6: 30 */ nes_instruction_boundary(0x97F6, 2); if (g_cpu.N) goto label_9808;
label_97F8:;
    /* $97F8: 1D */ nes_instruction_boundary(0x97F8, 4); g_cpu.A |= nes_read((0x6104 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_97FB:;
    /* $97FB: D0 */ nes_instruction_boundary(0x97FB, 2); if (!g_cpu.Z) goto label_985E;
label_97FD:;
    /* $97FD: 4C */ nes_instruction_boundary(0x97FD, 3); nes_cpu_instruction_boundary(0x98BB, 2); if (nes_dispatch_indirect_continuation(0x98BB, 17, 0x98D8)) goto label_98D9; return;
label_9800:;
    /* $9800: AE */ nes_instruction_boundary(0x9800, 4); g_cpu.X = nes_read(0x006E); FLAG_NZ(g_cpu.X);
label_9803:;
    /* $9803: BD */ nes_instruction_boundary(0x9803, 4); g_cpu.A = nes_read((0x6116 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9806:;
    /* $9806: 10 */ nes_instruction_boundary(0x9806, 2); if (!g_cpu.N) goto label_985E;
label_9808:;
    /* $9808: A9 */ nes_instruction_boundary(0x9808, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_980A:;
    /* $980A: 9D */ nes_instruction_boundary(0x980A, 5); nes_write((0x6248 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_980D:;
    /* $980D: A0 */ nes_instruction_boundary(0x980D, 2); g_cpu.Y = 0x07; FLAG_NZ(g_cpu.Y);
label_980F:;
    /* $980F: 20 */ nes_instruction_boundary(0x980F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1811); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C44, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x980F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9812:;
    /* $9812: 20 */ nes_instruction_boundary(0x9812, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1814); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9AFF, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9812, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9815:;
    /* $9815: 90 */ nes_instruction_boundary(0x9815, 2); if (!g_cpu.C) goto label_9831;
label_9817:;
    /* $9817: 20 */ nes_instruction_boundary(0x9817, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1819); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C0E, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9817, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_981A:;
    /* $981A: E6 */ nes_instruction_boundary(0x981A, 5); { uint16_t a=0x0B; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_981C:;
    /* $981C: A9 */ nes_instruction_boundary(0x981C, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_981E:;
    /* $981E: A4 */ nes_instruction_boundary(0x981E, 3); g_cpu.Y = nes_read(0x0C); FLAG_NZ(g_cpu.Y);
label_9820:;
    /* $9820: C0 */ nes_instruction_boundary(0x9820, 2); { int r=g_cpu.Y-0x02; g_cpu.C=(g_cpu.Y>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_9822:;
    /* $9822: F0 */ nes_instruction_boundary(0x9822, 2); if (g_cpu.Z) goto label_982C;
label_9824:;
    /* $9824: A9 */ nes_instruction_boundary(0x9824, 2); g_cpu.A = 0x19; FLAG_NZ(g_cpu.A);
label_9826:;
    /* $9826: C0 */ nes_instruction_boundary(0x9826, 2); { int r=g_cpu.Y-0x07; g_cpu.C=(g_cpu.Y>=0x07)?1:0; FLAG_NZ(r&0xFF); }
label_9828:;
    /* $9828: F0 */ nes_instruction_boundary(0x9828, 2); if (g_cpu.Z) goto label_982C;
label_982A:;
    /* $982A: A9 */ nes_instruction_boundary(0x982A, 2); g_cpu.A = 0x1D; FLAG_NZ(g_cpu.A);
label_982C:;
    /* $982C: 18 */ nes_instruction_boundary(0x982C, 2); g_cpu.C = 0;
label_982D:;
    /* $982D: 65 */ nes_instruction_boundary(0x982D, 3); { uint8_t m=nes_read(0x0A); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_982F:;
    /* $982F: 85 */ nes_instruction_boundary(0x982F, 3); nes_write(0x0A, g_cpu.A);
label_9831:;
    /* $9831: A0 */ nes_instruction_boundary(0x9831, 2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_9833:;
    /* $9833: AE */ nes_instruction_boundary(0x9833, 4); g_cpu.X = nes_read(0x006E); FLAG_NZ(g_cpu.X);
label_9836:;
    /* $9836: BD */ nes_instruction_boundary(0x9836, 4); g_cpu.A = nes_read((0x60F2 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9839:;
    /* $9839: 30 */ nes_instruction_boundary(0x9839, 2); if (g_cpu.N) goto label_9842;
label_983B:;
    /* $983B: 1D */ nes_instruction_boundary(0x983B, 4); g_cpu.A |= nes_read((0x60E0 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_983E:;
    /* $983E: D0 */ nes_instruction_boundary(0x983E, 2); if (!g_cpu.Z) goto label_9841;
label_9840:;
    /* $9840: 88 */ nes_instruction_boundary(0x9840, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_9841:;
    /* $9841: 88 */ nes_instruction_boundary(0x9841, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_9842:;
    /* $9842: 98 */ nes_instruction_boundary(0x9842, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_9843:;
    /* $9843: C9 */ nes_instruction_boundary(0x9843, 2); { int r=g_cpu.A-0x03; g_cpu.C=(g_cpu.A>=0x03)?1:0; FLAG_NZ(r&0xFF); }
label_9845:;
    /* $9845: B0 */ nes_instruction_boundary(0x9845, 2); if (g_cpu.C) {
    nes_instruction_boundary(0x9845, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_9845;
    }
label_9847:;
    /* $9847: 0A */ nes_instruction_boundary(0x9847, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_9848:;
    /* $9848: A8 */ nes_instruction_boundary(0x9848, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_9849:;
    /* $9849: B9 */ nes_instruction_boundary(0x9849, 4); g_cpu.A = nes_read((0x9858 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_984C:;
    /* $984C: 8D */ nes_instruction_boundary(0x984C, 4); nes_write(0x6038, g_cpu.A);
label_984F:;
    /* $984F: B9 */ nes_instruction_boundary(0x984F, 4); g_cpu.A = nes_read((0x9859 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9852:;
    /* $9852: 8D */ nes_instruction_boundary(0x9852, 4); nes_write(0x6039, g_cpu.A);
label_9855:;
    /* $9855: 6C */ nes_instruction_boundary(0x9855, 5); { uint16_t _jt = nes_read16_jmpbug(0x6038); nes_cpu_instruction_boundary(_jt, 2); if (nes_dispatch_indirect_continuation(_jt, 17, 0x98D8)) goto label_98D9; return; }
label_985E:;
    /* $985E: A0 */ nes_instruction_boundary(0x985E, 2); g_cpu.Y = 0x08; FLAG_NZ(g_cpu.Y);
label_9860:;
    /* $9860: 20 */ nes_instruction_boundary(0x9860, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1862); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C44, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9860, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9863:;
    /* $9863: 20 */ nes_instruction_boundary(0x9863, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1865); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9B56, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9863, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9866:;
    /* $9866: 90 */ nes_instruction_boundary(0x9866, 2); if (!g_cpu.C) goto label_988E;
label_9868:;
    /* $9868: 20 */ nes_instruction_boundary(0x9868, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x186A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C0E, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9868, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_986B:;
    /* $986B: E6 */ nes_instruction_boundary(0x986B, 5); { uint16_t a=0x0B; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_986D:;
    /* $986D: A9 */ nes_instruction_boundary(0x986D, 2); g_cpu.A = 0x1F; FLAG_NZ(g_cpu.A);
label_986F:;
    /* $986F: A4 */ nes_instruction_boundary(0x986F, 3); g_cpu.Y = nes_read(0x0C); FLAG_NZ(g_cpu.Y);
label_9871:;
    /* $9871: C0 */ nes_instruction_boundary(0x9871, 2); { int r=g_cpu.Y-0x02; g_cpu.C=(g_cpu.Y>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_9873:;
    /* $9873: F0 */ nes_instruction_boundary(0x9873, 2); if (g_cpu.Z) goto label_9889;
label_9875:;
    /* $9875: A9 */ nes_instruction_boundary(0x9875, 2); g_cpu.A = 0x0D; FLAG_NZ(g_cpu.A);
label_9877:;
    /* $9877: C0 */ nes_instruction_boundary(0x9877, 2); { int r=g_cpu.Y-0x03; g_cpu.C=(g_cpu.Y>=0x03)?1:0; FLAG_NZ(r&0xFF); }
label_9879:;
    /* $9879: F0 */ nes_instruction_boundary(0x9879, 2); if (g_cpu.Z) goto label_9889;
label_987B:;
    /* $987B: A9 */ nes_instruction_boundary(0x987B, 2); g_cpu.A = 0x0B; FLAG_NZ(g_cpu.A);
label_987D:;
    /* $987D: C0 */ nes_instruction_boundary(0x987D, 2); { int r=g_cpu.Y-0x04; g_cpu.C=(g_cpu.Y>=0x04)?1:0; FLAG_NZ(r&0xFF); }
label_987F:;
    /* $987F: F0 */ nes_instruction_boundary(0x987F, 2); if (g_cpu.Z) goto label_9889;
label_9881:;
    /* $9881: A9 */ nes_instruction_boundary(0x9881, 2); g_cpu.A = 0x11; FLAG_NZ(g_cpu.A);
label_9883:;
    /* $9883: C0 */ nes_instruction_boundary(0x9883, 2); { int r=g_cpu.Y-0x05; g_cpu.C=(g_cpu.Y>=0x05)?1:0; FLAG_NZ(r&0xFF); }
label_9885:;
    /* $9885: F0 */ nes_instruction_boundary(0x9885, 2); if (g_cpu.Z) goto label_9889;
label_9887:;
    /* $9887: A9 */ nes_instruction_boundary(0x9887, 2); g_cpu.A = 0x0F; FLAG_NZ(g_cpu.A);
label_9889:;
    /* $9889: 18 */ nes_instruction_boundary(0x9889, 2); g_cpu.C = 0;
label_988A:;
    /* $988A: 65 */ nes_instruction_boundary(0x988A, 3); { uint8_t m=nes_read(0x0A); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_988C:;
    /* $988C: 85 */ nes_instruction_boundary(0x988C, 3); nes_write(0x0A, g_cpu.A);
label_988E:;
    /* $988E: A0 */ nes_instruction_boundary(0x988E, 2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_9890:;
    /* $9890: AE */ nes_instruction_boundary(0x9890, 4); g_cpu.X = nes_read(0x006E); FLAG_NZ(g_cpu.X);
label_9893:;
    /* $9893: BD */ nes_instruction_boundary(0x9893, 4); g_cpu.A = nes_read((0x60F2 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9896:;
    /* $9896: 30 */ nes_instruction_boundary(0x9896, 2); if (g_cpu.N) goto label_989F;
label_9898:;
    /* $9898: 1D */ nes_instruction_boundary(0x9898, 4); g_cpu.A |= nes_read((0x60E0 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_989B:;
    /* $989B: D0 */ nes_instruction_boundary(0x989B, 2); if (!g_cpu.Z) goto label_989E;
label_989D:;
    /* $989D: 88 */ nes_instruction_boundary(0x989D, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_989E:;
    /* $989E: 88 */ nes_instruction_boundary(0x989E, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_989F:;
    /* $989F: 98 */ nes_instruction_boundary(0x989F, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_98A0:;
    /* $98A0: C9 */ nes_instruction_boundary(0x98A0, 2); { int r=g_cpu.A-0x03; g_cpu.C=(g_cpu.A>=0x03)?1:0; FLAG_NZ(r&0xFF); }
label_98A2:;
    /* $98A2: B0 */ nes_instruction_boundary(0x98A2, 2); if (g_cpu.C) {
    nes_instruction_boundary(0x98A2, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_98A2;
    }
label_98A4:;
    /* $98A4: 0A */ nes_instruction_boundary(0x98A4, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_98A5:;
    /* $98A5: A8 */ nes_instruction_boundary(0x98A5, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_98A6:;
    /* $98A6: B9 */ nes_instruction_boundary(0x98A6, 4); g_cpu.A = nes_read((0x98B5 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_98A9:;
    /* $98A9: 8D */ nes_instruction_boundary(0x98A9, 4); nes_write(0x6038, g_cpu.A);
label_98AC:;
    /* $98AC: B9 */ nes_instruction_boundary(0x98AC, 4); g_cpu.A = nes_read((0x98B6 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_98AF:;
    /* $98AF: 8D */ nes_instruction_boundary(0x98AF, 4); nes_write(0x6039, g_cpu.A);
label_98B2:;
    /* $98B2: 6C */ nes_instruction_boundary(0x98B2, 5); { uint16_t _jt = nes_read16_jmpbug(0x6038); nes_cpu_instruction_boundary(_jt, 2); if (nes_dispatch_indirect_continuation(_jt, 17, 0x98D8)) goto label_98D9; return; }
label_98D9:;
    /* $98D9: 08 */ nes_instruction_boundary(0x98D9, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_98DA:;
    /* $98DA: 48 */ nes_instruction_boundary(0x98DA, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_98DB:;
    /* $98DB: A6 */ nes_instruction_boundary(0x98DB, 3); g_cpu.X = nes_read(0x0A); FLAG_NZ(g_cpu.X);
label_98DD:;
    /* $98DD: BD */ nes_instruction_boundary(0x98DD, 4); g_cpu.A = nes_read((0x98E5 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_98E0:;
    /* $98E0: 85 */ nes_instruction_boundary(0x98E0, 3); nes_write(0x00, g_cpu.A);
label_98E2:;
    /* $98E2: 68 */ nes_instruction_boundary(0x98E2, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_98E3:;
    /* $98E3: 28 */ nes_instruction_boundary(0x98E3, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_98E4:;
    /* $98E4: 60 */ nes_instruction_boundary(0x98E4, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9951_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9951_b17");
#endif
label_9951:;
    /* $9951: 20 */ nes_instruction_boundary(0x9951, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1953); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C6C, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9951, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9954:;
    /* $9954: 4C */ nes_instruction_boundary(0x9954, 3); nes_cpu_instruction_boundary(0x9986, 2); call_by_address_tail(0x9986, 17); return;
}

