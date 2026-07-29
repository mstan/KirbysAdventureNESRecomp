/* kirbys-adventure_full_bank31_part19.c — PRG bank 31 function bodies (sub-part 19).
 * STANDALONE translation unit — compiled independently (in
 * parallel with every other bank part/sub-part and the
 * umbrella kirbys-adventure_full.c). Do not compile as part of another TU or
 * edit directly; the source of truth is the recompiler's
 * code_generator.c. Renamed to drop the _partNN suffix if
 * this bank turned out to fit in a single sub-part. */

#include "kirbys-adventure_full_decls.h"

void func_D465(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D465");
#endif
label_D465:;
    /* $D465: B1 */ nes_instruction_boundary(0xD465, 5); g_cpu.A = nes_read((nes_read16zp(0x18) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D467:;
    /* $D467: 25 */ nes_instruction_boundary(0xD467, 3); g_cpu.A &= nes_read(0x10); FLAG_NZ(g_cpu.A);
label_D469:;
    /* $D469: 91 */ nes_instruction_boundary(0xD469, 6); nes_write((nes_read16zp(0x18) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_D46B:;
    /* $D46B: 60 */ nes_instruction_boundary(0xD46B, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_D473(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D473");
#endif
label_D473:;
    /* $D473: B1 */ nes_instruction_boundary(0xD473, 5); g_cpu.A = nes_read((nes_read16zp(0x18) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D475:;
    /* $D475: 18 */ nes_instruction_boundary(0xD475, 2); g_cpu.C = 0;
label_D476:;
    /* $D476: 65 */ nes_instruction_boundary(0xD476, 3); { uint8_t m=nes_read(0x10); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_D478:;
    /* $D478: 91 */ nes_instruction_boundary(0xD478, 6); nes_write((nes_read16zp(0x18) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_D47A:;
    /* $D47A: 60 */ nes_instruction_boundary(0xD47A, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_D6D3(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D6D3");
#endif
label_D6D3:;
    /* $D6D3: 63 */ nes_instruction_boundary(0xD6D3, 8); { uint16_t a=nes_read16zp((0x68 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_D6D5:;
    /* $D6D5: AA */ nes_instruction_boundary(0xD6D5, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_D6D6:;
    /* $D6D6: 60 */ nes_instruction_boundary(0xD6D6, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_D9BC_body(int _entry) {
    switch (_entry) {
        case 1: goto label_DA01;
        case 2: goto label_DA00;
        case 3: goto label_D9DA;
        case 4: goto label_D9F0;
        case 5: goto label_DA06;
        case 6: goto label_D9E4;
        case 7: goto label_D9CC;
        case 8: goto label_D9D8;
        case 9: goto label_D9EC;
        case 10: goto label_DA03;
        case 11: goto label_D9D0;
        case 12: goto label_D9C1;
        case 13: goto label_D9E0;
        case 14: goto label_D9F8;
        case 15: goto label_D9D4;
        case 16: goto label_D9F2;
        case 17: goto label_D9D2;
        case 18: goto label_D9F4;
        case 19: goto label_D9FC;
        case 20: goto label_D9E3;
        case 21: goto label_D9FA;
        case 22: goto label_D9C8;
        case 23: goto label_D9DC;
        case 24: goto label_D9E6;
    }
label_D9BC:;
    /* $D9BC: 74 */ nes_instruction_boundary(0xD9BC, 4); (void)nes_read((0x60 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_D9BE:;
    /* $D9BE: 38 */ nes_instruction_boundary(0xD9BE, 2); g_cpu.C = 1;
label_D9BF:;
    /* $D9BF: E5 */ nes_instruction_boundary(0xD9BF, 3); { uint8_t m=nes_read(0xDD); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_D9C1:;
    /* $D9C1: 85 */ nes_instruction_boundary(0xD9C1, 3); nes_write(0x6A, g_cpu.A);
label_D9C3:;
    /* $D9C3: BD */ nes_instruction_boundary(0xD9C3, 4); g_cpu.A = nes_read((0x6086 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D9C6:;
    /* $D9C6: E5 */ nes_instruction_boundary(0xD9C6, 3); { uint8_t m=nes_read(0xDE); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_D9C8:;
    /* $D9C8: 85 */ nes_instruction_boundary(0xD9C8, 3); nes_write(0x6B, g_cpu.A);
label_D9CA:;
    /* $D9CA: F0 */ nes_instruction_boundary(0xD9CA, 2); if (g_cpu.Z) goto label_D9E0;
label_D9CC:;
    /* $D9CC: A4 */ nes_instruction_boundary(0xD9CC, 3); g_cpu.Y = nes_read(0x6A); FLAG_NZ(g_cpu.Y);
label_D9CE:;
    /* $D9CE: C9 */ nes_instruction_boundary(0xD9CE, 2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_D9D0:;
    /* $D9D0: D0 */ nes_instruction_boundary(0xD9D0, 2); if (!g_cpu.Z) goto label_D9D8;
label_D9D2:;
    /* $D9D2: C0 */ nes_instruction_boundary(0xD9D2, 2); { int r=g_cpu.Y-0xF0; g_cpu.C=(g_cpu.Y>=0xF0)?1:0; FLAG_NZ(r&0xFF); }
label_D9D4:;
    /* $D9D4: B0 */ nes_instruction_boundary(0xD9D4, 2); if (g_cpu.C) goto label_D9E0;
label_D9D6:;
    /* $D9D6: 90 */ nes_instruction_boundary(0xD9D6, 2); if (!g_cpu.C) goto label_DA01;
label_D9D8:;
    /* $D9D8: C9 */ nes_instruction_boundary(0xD9D8, 2); { int r=g_cpu.A-0x01; g_cpu.C=(g_cpu.A>=0x01)?1:0; FLAG_NZ(r&0xFF); }
label_D9DA:;
    /* $D9DA: D0 */ nes_instruction_boundary(0xD9DA, 2); if (!g_cpu.Z) goto label_DA01;
label_D9DC:;
    /* $D9DC: C0 */ nes_instruction_boundary(0xD9DC, 2); { int r=g_cpu.Y-0x10; g_cpu.C=(g_cpu.Y>=0x10)?1:0; FLAG_NZ(r&0xFF); }
label_D9DE:;
    /* $D9DE: B0 */ nes_instruction_boundary(0xD9DE, 2); if (g_cpu.C) goto label_DA01;
label_D9E0:;
    /* $D9E0: BD */ nes_instruction_boundary(0xD9E0, 4); g_cpu.A = nes_read((0x6098 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D9E3:;
    /* $D9E3: 38 */ nes_instruction_boundary(0xD9E3, 2); g_cpu.C = 1;
label_D9E4:;
    /* $D9E4: E5 */ nes_instruction_boundary(0xD9E4, 3); { uint8_t m=nes_read(0xE0); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_D9E6:;
    /* $D9E6: 85 */ nes_instruction_boundary(0xD9E6, 3); nes_write(0x6C, g_cpu.A);
label_D9E8:;
    /* $D9E8: A8 */ nes_instruction_boundary(0xD9E8, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_D9E9:;
    /* $D9E9: BD */ nes_instruction_boundary(0xD9E9, 4); g_cpu.A = nes_read((0x60AA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D9EC:;
    /* $D9EC: E5 */ nes_instruction_boundary(0xD9EC, 3); { uint8_t m=nes_read(0xE1); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_D9EE:;
    /* $D9EE: 85 */ nes_instruction_boundary(0xD9EE, 3); nes_write(0x6D, g_cpu.A);
label_D9F0:;
    /* $D9F0: D0 */ nes_instruction_boundary(0xD9F0, 2); if (!g_cpu.Z) goto label_D9F8;
label_D9F2:;
    /* $D9F2: C0 */ nes_instruction_boundary(0xD9F2, 2); { int r=g_cpu.Y-0xD0; g_cpu.C=(g_cpu.Y>=0xD0)?1:0; FLAG_NZ(r&0xFF); }
label_D9F4:;
    /* $D9F4: 90 */ nes_instruction_boundary(0xD9F4, 2); if (!g_cpu.C) goto label_DA00;
label_D9F6:;
    /* $D9F6: B0 */ nes_instruction_boundary(0xD9F6, 2); if (g_cpu.C) goto label_DA01;
label_D9F8:;
    /* $D9F8: C9 */ nes_instruction_boundary(0xD9F8, 2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_D9FA:;
    /* $D9FA: D0 */ nes_instruction_boundary(0xD9FA, 2); if (!g_cpu.Z) goto label_DA01;
label_D9FC:;
    /* $D9FC: C0 */ nes_instruction_boundary(0xD9FC, 2); { int r=g_cpu.Y-0xF0; g_cpu.C=(g_cpu.Y>=0xF0)?1:0; FLAG_NZ(r&0xFF); }
label_D9FE:;
    /* $D9FE: 90 */ nes_instruction_boundary(0xD9FE, 2); if (!g_cpu.C) goto label_DA01;
label_DA00:;
    /* $DA00: 60 */ nes_instruction_boundary(0xDA00, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_DA01:;
    /* $DA01: A9 */ nes_instruction_boundary(0xDA01, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_DA03:;
    /* $DA03: 9D */ nes_instruction_boundary(0xDA03, 5); nes_write((0x62FC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_DA06:;
    /* $DA06: 4C */ nes_instruction_boundary(0xDA06, 3); nes_cpu_instruction_boundary(0xD655, 2); call_by_address_tail(0xD655, -1); return;
}

void func_D9BC(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D9BC");
#endif
    func_D9BC_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_DA01(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_DA01");
#endif
    func_D9BC_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_DA00(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_DA00");
#endif
    func_D9BC_body(2);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D9DA(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D9DA");
#endif
    func_D9BC_body(3);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D9F0(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D9F0");
#endif
    func_D9BC_body(4);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_DA06(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_DA06");
#endif
    func_D9BC_body(5);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D9E4(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D9E4");
#endif
    func_D9BC_body(6);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D9CC(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D9CC");
#endif
    func_D9BC_body(7);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D9D8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D9D8");
#endif
    func_D9BC_body(8);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D9EC(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D9EC");
#endif
    func_D9BC_body(9);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_DA03(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_DA03");
#endif
    func_D9BC_body(10);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D9D0(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D9D0");
#endif
    func_D9BC_body(11);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D9C1(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D9C1");
#endif
    func_D9BC_body(12);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D9E0(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D9E0");
#endif
    func_D9BC_body(13);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D9F8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D9F8");
#endif
    func_D9BC_body(14);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D9D4(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D9D4");
#endif
    func_D9BC_body(15);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D9F2(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D9F2");
#endif
    func_D9BC_body(16);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D9D2(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D9D2");
#endif
    func_D9BC_body(17);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D9F4(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D9F4");
#endif
    func_D9BC_body(18);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D9FC(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D9FC");
#endif
    func_D9BC_body(19);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D9E3(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D9E3");
#endif
    func_D9BC_body(20);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D9FA(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D9FA");
#endif
    func_D9BC_body(21);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D9C8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D9C8");
#endif
    func_D9BC_body(22);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D9DC(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D9DC");
#endif
    func_D9BC_body(23);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D9E6(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D9E6");
#endif
    func_D9BC_body(24);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F279_body(int _entry) {
    switch (_entry) {
        case 1: goto label_F27D;
        case 2: goto label_F27E;
        case 3: goto label_F280;
    }
label_F279:;
    /* $F279: A5 */ nes_instruction_boundary(0xF279, 3); g_cpu.A = nes_read(0x11); FLAG_NZ(g_cpu.A);
label_F27B:;
    /* $F27B: 49 */ nes_instruction_boundary(0xF27B, 2); g_cpu.A ^= 0x0F; FLAG_NZ(g_cpu.A);
label_F27D:;
    /* $F27D: 38 */ nes_instruction_boundary(0xF27D, 2); g_cpu.C = 1;
label_F27E:;
    /* $F27E: E5 */ nes_instruction_boundary(0xF27E, 3); { uint8_t m=nes_read(0x12); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_F280:;
    /* $F280: 4C */ nes_instruction_boundary(0xF280, 3); nes_cpu_instruction_boundary(0xF62E, 2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F62E(); g_code_window_base = _swb; } return;
}

void func_F279(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F279");
#endif
    func_F279_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F27D(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F27D");
#endif
    func_F279_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F27E(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F27E");
#endif
    func_F279_body(2);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F280(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F280");
#endif
    func_F279_body(3);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F291_body(int _entry) {
    switch (_entry) {
        case 1: goto label_F296;
        case 2: goto label_F297;
        case 3: goto label_F299;
        case 4: goto label_F293;
        case 5: goto label_F294;
    }
label_F291:;
    /* $F291: A5 */ nes_instruction_boundary(0xF291, 3); g_cpu.A = nes_read(0x11); FLAG_NZ(g_cpu.A);
label_F293:;
    /* $F293: 4A */ nes_instruction_boundary(0xF293, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_F294:;
    /* $F294: 49 */ nes_instruction_boundary(0xF294, 2); g_cpu.A ^= 0x0F; FLAG_NZ(g_cpu.A);
label_F296:;
    /* $F296: 38 */ nes_instruction_boundary(0xF296, 2); g_cpu.C = 1;
label_F297:;
    /* $F297: E5 */ nes_instruction_boundary(0xF297, 3); { uint8_t m=nes_read(0x12); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_F299:;
    /* $F299: 4C */ nes_instruction_boundary(0xF299, 3); nes_cpu_instruction_boundary(0xF62E, 2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F62E(); g_code_window_base = _swb; } return;
}

void func_F291(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F291");
#endif
    func_F291_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F296(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F296");
#endif
    func_F291_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F297(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F297");
#endif
    func_F291_body(2);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F299(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F299");
#endif
    func_F291_body(3);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F293(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F293");
#endif
    func_F291_body(4);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F294(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F294");
#endif
    func_F291_body(5);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F29C_body(int _entry) {
    switch (_entry) {
        case 1: goto label_F29E;
        case 2: goto label_F2A0;
        case 3: goto label_F2A4;
        case 4: goto label_F2A5;
        case 5: goto label_F2A8;
        case 6: goto label_F2A2;
        case 7: goto label_F2A6;
    }
label_F29C:;
    /* $F29C: A5 */ nes_instruction_boundary(0xF29C, 3); g_cpu.A = nes_read(0x11); FLAG_NZ(g_cpu.A);
label_F29E:;
    /* $F29E: 09 */ nes_instruction_boundary(0xF29E, 2); g_cpu.A |= 0x10; FLAG_NZ(g_cpu.A);
label_F2A0:;
    /* $F2A0: D0 */ nes_instruction_boundary(0xF2A0, 2); if (!g_cpu.Z) goto label_F2A4;
label_F2A2:;
    /* $F2A2: A5 */ nes_instruction_boundary(0xF2A2, 3); g_cpu.A = nes_read(0x11); FLAG_NZ(g_cpu.A);
label_F2A4:;
    /* $F2A4: 4A */ nes_instruction_boundary(0xF2A4, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_F2A5:;
    /* $F2A5: 38 */ nes_instruction_boundary(0xF2A5, 2); g_cpu.C = 1;
label_F2A6:;
    /* $F2A6: E5 */ nes_instruction_boundary(0xF2A6, 3); { uint8_t m=nes_read(0x12); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_F2A8:;
    /* $F2A8: 4C */ nes_instruction_boundary(0xF2A8, 3); nes_cpu_instruction_boundary(0xF62E, 2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F62E(); g_code_window_base = _swb; } return;
}

void func_F29C(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F29C");
#endif
    func_F29C_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F29E(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F29E");
#endif
    func_F29C_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F2A0(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F2A0");
#endif
    func_F29C_body(2);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F2A4(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F2A4");
#endif
    func_F29C_body(3);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F2A5(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F2A5");
#endif
    func_F29C_body(4);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F2A8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F2A8");
#endif
    func_F29C_body(5);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F2A2(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F2A2");
#endif
    func_F29C_body(6);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F2A6(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F2A6");
#endif
    func_F29C_body(7);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F36C_body(int _entry) {
    switch (_entry) {
        case 1: goto label_F36E;
    }
label_F36C:;
    /* $F36C: A5 */ nes_instruction_boundary(0xF36C, 3); g_cpu.A = nes_read(0x11); FLAG_NZ(g_cpu.A);
label_F36E:;
    /* $F36E: 38 */ nes_instruction_boundary(0xF36E, 2); g_cpu.C = 1;
label_F36F:;
    /* $F36F: 65 */ nes_instruction_boundary(0xF36F, 3); { uint8_t m=nes_read(0x12); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_F371:;
    /* $F371: 4C */ nes_instruction_boundary(0xF371, 3); nes_cpu_instruction_boundary(0xF633, 2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F633(); g_code_window_base = _swb; } return;
}

void func_F36C(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F36C");
#endif
    func_F36C_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F36E(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F36E");
#endif
    func_F36C_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F374(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F374");
#endif
label_F374:;
    /* $F374: A5 */ nes_instruction_boundary(0xF374, 3); g_cpu.A = nes_read(0x11); FLAG_NZ(g_cpu.A);
label_F376:;
    /* $F376: 49 */ nes_instruction_boundary(0xF376, 2); g_cpu.A ^= 0x0F; FLAG_NZ(g_cpu.A);
label_F378:;
    /* $F378: 38 */ nes_instruction_boundary(0xF378, 2); g_cpu.C = 1;
label_F379:;
    /* $F379: 65 */ nes_instruction_boundary(0xF379, 3); { uint8_t m=nes_read(0x12); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_F37B:;
    /* $F37B: 4C */ nes_instruction_boundary(0xF37B, 3); nes_cpu_instruction_boundary(0xF633, 2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F633(); g_code_window_base = _swb; } return;
}

void func_F384_body(int _entry) {
    switch (_entry) {
        case 1: goto label_F386;
        case 2: goto label_F387;
        case 3: goto label_F388;
    }
label_F384:;
    /* $F384: A5 */ nes_instruction_boundary(0xF384, 3); g_cpu.A = nes_read(0x11); FLAG_NZ(g_cpu.A);
label_F386:;
    /* $F386: 4A */ nes_instruction_boundary(0xF386, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_F387:;
    /* $F387: 38 */ nes_instruction_boundary(0xF387, 2); g_cpu.C = 1;
label_F388:;
    /* $F388: 65 */ nes_instruction_boundary(0xF388, 3); { uint8_t m=nes_read(0x12); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_F38A:;
    /* $F38A: 4C */ nes_instruction_boundary(0xF38A, 3); nes_cpu_instruction_boundary(0xF633, 2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F633(); g_code_window_base = _swb; } return;
}

void func_F384(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F384");
#endif
    func_F384_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F386(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F386");
#endif
    func_F384_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F387(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F387");
#endif
    func_F384_body(2);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F388(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F388");
#endif
    func_F384_body(3);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F444_body(int _entry) {
    switch (_entry) {
        case 1: goto label_F44B;
    }
label_F444:;
    /* $F444: A5 */ nes_instruction_boundary(0xF444, 3); g_cpu.A = nes_read(0x12); FLAG_NZ(g_cpu.A);
label_F446:;
    /* $F446: 49 */ nes_instruction_boundary(0xF446, 2); g_cpu.A ^= 0x0F; FLAG_NZ(g_cpu.A);
label_F448:;
    /* $F448: 38 */ nes_instruction_boundary(0xF448, 2); g_cpu.C = 1;
label_F449:;
    /* $F449: 65 */ nes_instruction_boundary(0xF449, 3); { uint8_t m=nes_read(0x11); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_F44B:;
    /* $F44B: 4C */ nes_instruction_boundary(0xF44B, 3); nes_cpu_instruction_boundary(0xF633, 2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F633(); g_code_window_base = _swb; } return;
}

void func_F444(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F444");
#endif
    func_F444_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F44B(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F44B");
#endif
    func_F444_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F456(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F456");
#endif
label_F456:;
    /* $F456: A5 */ nes_instruction_boundary(0xF456, 3); g_cpu.A = nes_read(0x12); FLAG_NZ(g_cpu.A);
label_F458:;
    /* $F458: C9 */ nes_instruction_boundary(0xF458, 2); { int r=g_cpu.A-0x08; g_cpu.C=(g_cpu.A>=0x08)?1:0; FLAG_NZ(r&0xFF); }
label_F45A:;
    /* $F45A: 90 */ nes_instruction_boundary(0xF45A, 2); if (!g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x1437), -1); return; }
label_F45C:;
    /* $F45C: 29 */ nes_instruction_boundary(0xF45C, 2); g_cpu.A &= 0x07; FLAG_NZ(g_cpu.A);
label_F45E:;
    /* $F45E: 49 */ nes_instruction_boundary(0xF45E, 2); g_cpu.A ^= 0x07; FLAG_NZ(g_cpu.A);
label_F460:;
    /* $F460: 0A */ nes_instruction_boundary(0xF460, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_F461:;
    /* $F461: 38 */ nes_instruction_boundary(0xF461, 2); g_cpu.C = 1;
label_F462:;
    /* $F462: 65 */ nes_instruction_boundary(0xF462, 3); { uint8_t m=nes_read(0x11); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_F464:;
    /* $F464: 4C */ nes_instruction_boundary(0xF464, 3); nes_cpu_instruction_boundary(0xF633, 2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F633(); g_code_window_base = _swb; } return;
}

void func_F4BE_body(int _entry) {
    switch (_entry) {
        case 1: goto label_F4D0;
        case 2: goto label_F4C8;
        case 3: goto label_F4C2;
        case 4: goto label_F4C4;
        case 5: goto label_F4C0;
        case 6: goto label_F4CE;
        case 7: goto label_F4D2;
    }
label_F4BE:;
    /* $F4BE: A5 */ nes_instruction_boundary(0xF4BE, 3); g_cpu.A = nes_read(0x12); FLAG_NZ(g_cpu.A);
label_F4C0:;
    /* $F4C0: C9 */ nes_instruction_boundary(0xF4C0, 2); { int r=g_cpu.A-0x08; g_cpu.C=(g_cpu.A>=0x08)?1:0; FLAG_NZ(r&0xFF); }
label_F4C2:;
    /* $F4C2: B0 */ nes_instruction_boundary(0xF4C2, 2); if (g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x14AF), -1); return; }
label_F4C4:;
    /* $F4C4: 90 */ nes_instruction_boundary(0xF4C4, 2); if (!g_cpu.C) goto label_F4CE;
label_F4C6:;
    /* $F4C6: A5 */ nes_instruction_boundary(0xF4C6, 3); g_cpu.A = nes_read(0x12); FLAG_NZ(g_cpu.A);
label_F4C8:;
    /* $F4C8: C9 */ nes_instruction_boundary(0xF4C8, 2); { int r=g_cpu.A-0x08; g_cpu.C=(g_cpu.A>=0x08)?1:0; FLAG_NZ(r&0xFF); }
label_F4CA:;
    /* $F4CA: 90 */ nes_instruction_boundary(0xF4CA, 2); if (!g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x14A8), -1); return; }
label_F4CC:;
    /* $F4CC: 29 */ nes_instruction_boundary(0xF4CC, 2); g_cpu.A &= 0x07; FLAG_NZ(g_cpu.A);
label_F4CE:;
    /* $F4CE: 0A */ nes_instruction_boundary(0xF4CE, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_F4CF:;
    /* $F4CF: 18 */ nes_instruction_boundary(0xF4CF, 2); g_cpu.C = 0;
label_F4D0:;
    /* $F4D0: 69 */ nes_instruction_boundary(0xF4D0, 2); { uint16_t r = g_cpu.A + 0x10 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x10); g_cpu.A=r&0xFF; }
label_F4D2:;
    /* $F4D2: 38 */ nes_instruction_boundary(0xF4D2, 2); g_cpu.C = 1;
label_F4D3:;
    /* $F4D3: E5 */ nes_instruction_boundary(0xF4D3, 3); { uint8_t m=nes_read(0x11); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_F4D5:;
    /* $F4D5: 4C */ nes_instruction_boundary(0xF4D5, 3); nes_cpu_instruction_boundary(0xF62E, 2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F62E(); g_code_window_base = _swb; } return;
}

void func_F4BE(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F4BE");
#endif
    func_F4BE_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F4D0(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F4D0");
#endif
    func_F4BE_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F4C8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F4C8");
#endif
    func_F4BE_body(2);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F4C2(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F4C2");
#endif
    func_F4BE_body(3);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F4C4(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F4C4");
#endif
    func_F4BE_body(4);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F4C0(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F4C0");
#endif
    func_F4BE_body(5);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F4CE(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F4CE");
#endif
    func_F4BE_body(6);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F4D2(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F4D2");
#endif
    func_F4BE_body(7);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F4C6(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F4C6");
#endif
label_F4C6:;
    /* $F4C6: A5 */ nes_instruction_boundary(0xF4C6, 3); g_cpu.A = nes_read(0x12); FLAG_NZ(g_cpu.A);
label_F4C8:;
    /* $F4C8: C9 */ nes_instruction_boundary(0xF4C8, 2); { int r=g_cpu.A-0x08; g_cpu.C=(g_cpu.A>=0x08)?1:0; FLAG_NZ(r&0xFF); }
label_F4CA:;
    /* $F4CA: 90 */ nes_instruction_boundary(0xF4CA, 2); if (!g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x14A8), -1); return; }
label_F4CC:;
    /* $F4CC: 29 */ nes_instruction_boundary(0xF4CC, 2); g_cpu.A &= 0x07; FLAG_NZ(g_cpu.A);
label_F4CE:;
    /* $F4CE: 0A */ nes_instruction_boundary(0xF4CE, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_F4CF:;
    /* $F4CF: 18 */ nes_instruction_boundary(0xF4CF, 2); g_cpu.C = 0;
label_F4D0:;
    /* $F4D0: 69 */ nes_instruction_boundary(0xF4D0, 2); { uint16_t r = g_cpu.A + 0x10 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x10); g_cpu.A=r&0xFF; }
label_F4D2:;
    /* $F4D2: 38 */ nes_instruction_boundary(0xF4D2, 2); g_cpu.C = 1;
label_F4D3:;
    /* $F4D3: E5 */ nes_instruction_boundary(0xF4D3, 3); { uint8_t m=nes_read(0x11); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_F4D5:;
    /* $F4D5: 4C */ nes_instruction_boundary(0xF4D5, 3); nes_cpu_instruction_boundary(0xF62E, 2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F62E(); g_code_window_base = _swb; } return;
}

void func_F52B_body(int _entry) {
    switch (_entry) {
        case 1: goto label_F539;
        case 2: goto label_F557;
        case 3: goto label_F547;
        case 4: goto label_F553;
        case 5: goto label_F52D;
        case 6: goto label_F531;
        case 7: goto label_F550;
        case 8: goto label_F544;
        case 9: goto label_F536;
        case 10: goto label_F535;
        case 11: goto label_F558;
        case 12: goto label_F537;
        case 13: goto label_F554;
        case 14: goto label_F549;
    }
label_F52B:;
    /* $F52B: A5 */ nes_instruction_boundary(0xF52B, 3); g_cpu.A = nes_read(0x12); FLAG_NZ(g_cpu.A);
label_F52D:;
    /* $F52D: C9 */ nes_instruction_boundary(0xF52D, 2); { int r=g_cpu.A-0x08; g_cpu.C=(g_cpu.A>=0x08)?1:0; FLAG_NZ(r&0xFF); }
label_F52F:;
    /* $F52F: 90 */ nes_instruction_boundary(0xF52F, 2); if (!g_cpu.C) goto label_F544;
label_F531:;
    /* $F531: 29 */ nes_instruction_boundary(0xF531, 2); g_cpu.A &= 0x07; FLAG_NZ(g_cpu.A);
label_F533:;
    /* $F533: 49 */ nes_instruction_boundary(0xF533, 2); g_cpu.A ^= 0x07; FLAG_NZ(g_cpu.A);
label_F535:;
    /* $F535: 0A */ nes_instruction_boundary(0xF535, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_F536:;
    /* $F536: 38 */ nes_instruction_boundary(0xF536, 2); g_cpu.C = 1;
label_F537:;
    /* $F537: E5 */ nes_instruction_boundary(0xF537, 3); { uint8_t m=nes_read(0x11); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_F539:;
    /* $F539: 4C */ nes_instruction_boundary(0xF539, 3); nes_cpu_instruction_boundary(0xF62E, 2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F62E(); g_code_window_base = _swb; } return;
label_F544:;
    /* $F544: 20 */ nes_instruction_boundary(0xF544, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1546); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F6C8(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xF544, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_F547:;
    /* $F547: A5 */ nes_instruction_boundary(0xF547, 3); g_cpu.A = nes_read(0x01); FLAG_NZ(g_cpu.A);
label_F549:;
    /* $F549: D0 */ nes_instruction_boundary(0xF549, 2); if (!g_cpu.Z) goto label_F550;
label_F54B:;
    /* $F54B: B9 */ nes_instruction_boundary(0xF54B, 4); g_cpu.A = nes_read((0xF55C + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_F54E:;
    /* $F54E: 85 */ nes_instruction_boundary(0xF54E, 3); nes_write(0x01, g_cpu.A);
label_F550:;
    /* $F550: B9 */ nes_instruction_boundary(0xF550, 4); g_cpu.A = nes_read((0xF574 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_F553:;
    /* $F553: 48 */ nes_instruction_boundary(0xF553, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_F554:;
    /* $F554: B9 */ nes_instruction_boundary(0xF554, 4); g_cpu.A = nes_read((0xF568 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_F557:;
    /* $F557: 48 */ nes_instruction_boundary(0xF557, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_F558:;
    /* $F558: 60 */ nes_instruction_boundary(0xF558, 6); { g_cpu.S++; uint8_t _lo=g_ram[0x100+g_cpu.S]; g_cpu.S++; uint8_t _hi=g_ram[0x100+g_cpu.S]; call_by_address(((uint16_t)_hi<<8|_lo)+1); }

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_F52B(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F52B");
#endif
    func_F52B_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F539(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F539");
#endif
    func_F52B_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F557(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F557");
#endif
    func_F52B_body(2);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F547(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F547");
#endif
    func_F52B_body(3);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F553(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F553");
#endif
    func_F52B_body(4);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F52D(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F52D");
#endif
    func_F52B_body(5);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F531(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F531");
#endif
    func_F52B_body(6);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F550(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F550");
#endif
    func_F52B_body(7);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F544(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F544");
#endif
    func_F52B_body(8);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F536(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F536");
#endif
    func_F52B_body(9);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F535(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F535");
#endif
    func_F52B_body(10);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F558(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F558");
#endif
    func_F52B_body(11);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F537(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F537");
#endif
    func_F52B_body(12);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F554(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F554");
#endif
    func_F52B_body(13);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F549(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F549");
#endif
    func_F52B_body(14);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F59F_body(int _entry) {
    switch (_entry) {
        case 1: goto label_F5AD;
        case 2: goto label_F5A5;
        case 3: goto label_F5A1;
        case 4: goto label_F5A9;
        case 5: goto label_F5A3;
        case 6: goto label_F5A8;
        case 7: goto label_F5A7;
    }
label_F59F:;
    /* $F59F: A5 */ nes_instruction_boundary(0xF59F, 3); g_cpu.A = nes_read(0x12); FLAG_NZ(g_cpu.A);
label_F5A1:;
    /* $F5A1: C9 */ nes_instruction_boundary(0xF5A1, 2); { int r=g_cpu.A-0x08; g_cpu.C=(g_cpu.A>=0x08)?1:0; FLAG_NZ(r&0xFF); }
label_F5A3:;
    /* $F5A3: 90 */ nes_instruction_boundary(0xF5A3, 2); if (!g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x1580), -1); return; }
label_F5A5:;
    /* $F5A5: 29 */ nes_instruction_boundary(0xF5A5, 2); g_cpu.A &= 0x07; FLAG_NZ(g_cpu.A);
label_F5A7:;
    /* $F5A7: 0A */ nes_instruction_boundary(0xF5A7, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_F5A8:;
    /* $F5A8: 38 */ nes_instruction_boundary(0xF5A8, 2); g_cpu.C = 1;
label_F5A9:;
    /* $F5A9: 65 */ nes_instruction_boundary(0xF5A9, 3); { uint8_t m=nes_read(0x11); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_F5AB:;
    /* $F5AB: 49 */ nes_instruction_boundary(0xF5AB, 2); g_cpu.A ^= 0x1F; FLAG_NZ(g_cpu.A);
label_F5AD:;
    /* $F5AD: 4C */ nes_instruction_boundary(0xF5AD, 3); nes_cpu_instruction_boundary(0xF62E, 2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F62E(); g_code_window_base = _swb; } return;
}

void func_F59F(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F59F");
#endif
    func_F59F_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F5AD(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F5AD");
#endif
    func_F59F_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F5A5(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F5A5");
#endif
    func_F59F_body(2);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F5A1(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F5A1");
#endif
    func_F59F_body(3);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F5A9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F5A9");
#endif
    func_F59F_body(4);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F5A3(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F5A3");
#endif
    func_F59F_body(5);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F5A8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F5A8");
#endif
    func_F59F_body(6);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F5A7(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F5A7");
#endif
    func_F59F_body(7);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_FB86_body(int _entry) {
    switch (_entry) {
        case 1: goto label_FBA2;
        case 2: goto label_FB8C;
        case 3: goto label_FBAA;
        case 4: goto label_FB8F;
        case 5: goto label_FB88;
        case 6: goto label_FBBB;
        case 7: goto label_FBAE;
        case 8: goto label_FBAC;
        case 9: goto label_FBB0;
        case 10: goto label_FBBC;
        case 11: goto label_FB87;
        case 12: goto label_FB9A;
        case 13: goto label_FB9D;
        case 14: goto label_FB9E;
    }
label_FB86:;
    /* $FB86: 8A */ nes_instruction_boundary(0xFB86, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_FB87:;
    /* $FB87: 48 */ nes_instruction_boundary(0xFB87, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_FB88:;
    /* $FB88: A6 */ nes_instruction_boundary(0xFB88, 3); g_cpu.X = nes_read(0x65); FLAG_NZ(g_cpu.X);
label_FB8A:;
    /* $FB8A: B5 */ nes_instruction_boundary(0xFB8A, 4); g_cpu.A = nes_read((0x5B + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_FB8C:;
    /* $FB8C: 8D */ nes_instruction_boundary(0xFB8C, 4); nes_write(0xC000, g_cpu.A);
label_FB8F:;
    /* $FB8F: 8D */ nes_instruction_boundary(0xFB8F, 4); nes_write(0xC001, g_cpu.A);
label_FB92:;
    /* $FB92: 8D */ nes_instruction_boundary(0xFB92, 4); nes_write(0xE001, g_cpu.A);
label_FB95:;
    /* $FB95: B5 */ nes_instruction_boundary(0xFB95, 4); g_cpu.A = nes_read((0x60 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_FB97:;
    /* $FB97: 8D */ nes_instruction_boundary(0xFB97, 4); nes_write(0x2005, g_cpu.A);
label_FB9A:;
    /* $FB9A: 8D */ nes_instruction_boundary(0xFB9A, 4); nes_write(0x2005, g_cpu.A);
label_FB9D:;
    /* $FB9D: E8 */ nes_instruction_boundary(0xFB9D, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_FB9E:;
    /* $FB9E: E0 */ nes_instruction_boundary(0xFB9E, 2); { int r=g_cpu.X-0x05; g_cpu.C=(g_cpu.X>=0x05)?1:0; FLAG_NZ(r&0xFF); }
label_FBA0:;
    /* $FBA0: 90 */ nes_instruction_boundary(0xFBA0, 2); if (!g_cpu.C) goto label_FBB8;
label_FBA2:;
    /* $FBA2: A9 */ nes_instruction_boundary(0xFBA2, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_FBA4:;
    /* $FBA4: 85 */ nes_instruction_boundary(0xFBA4, 3); nes_write(0x30, g_cpu.A);
label_FBA6:;
    /* $FBA6: A9 */ nes_instruction_boundary(0xFBA6, 2); g_cpu.A = 0x20; FLAG_NZ(g_cpu.A);
label_FBA8:;
    /* $FBA8: 85 */ nes_instruction_boundary(0xFBA8, 3); nes_write(0x31, g_cpu.A);
label_FBAA:;
    /* $FBAA: A5 */ nes_instruction_boundary(0xFBAA, 3); g_cpu.A = nes_read(0x36); FLAG_NZ(g_cpu.A);
label_FBAC:;
    /* $FBAC: 29 */ nes_instruction_boundary(0xFBAC, 2); g_cpu.A &= 0xEF; FLAG_NZ(g_cpu.A);
label_FBAE:;
    /* $FBAE: 85 */ nes_instruction_boundary(0xFBAE, 3); nes_write(0x2B, g_cpu.A);
label_FBB0:;
    /* $FBB0: A9 */ nes_instruction_boundary(0xFBB0, 2); g_cpu.A = 0x40; FLAG_NZ(g_cpu.A);
label_FBB2:;
    /* $FBB2: 85 */ nes_instruction_boundary(0xFBB2, 3); nes_write(0x33, g_cpu.A);
label_FBB4:;
    /* $FBB4: A9 */ nes_instruction_boundary(0xFBB4, 2); g_cpu.A = 0xF9; FLAG_NZ(g_cpu.A);
label_FBB6:;
    /* $FBB6: 85 */ nes_instruction_boundary(0xFBB6, 3); nes_write(0x34, g_cpu.A);
label_FBB8:;
    /* $FBB8: 86 */ nes_instruction_boundary(0xFBB8, 3); nes_write(0x65, g_cpu.X);
label_FBBA:;
    /* $FBBA: 68 */ nes_instruction_boundary(0xFBBA, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_FBBB:;
    /* $FBBB: AA */ nes_instruction_boundary(0xFBBB, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FBBC:;
    /* $FBBC: 4C */ nes_instruction_boundary(0xFBBC, 3); nes_cpu_instruction_boundary(0xFB24, 2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_FB24(); g_code_window_base = _swb; } return;
}

void func_FB86(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FB86");
#endif
    func_FB86_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_FBA2(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FBA2");
#endif
    func_FB86_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_FB8C(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FB8C");
#endif
    func_FB86_body(2);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_FBAA(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FBAA");
#endif
    func_FB86_body(3);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_FB8F(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FB8F");
#endif
    func_FB86_body(4);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_FB88(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FB88");
#endif
    func_FB86_body(5);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_FBBB(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FBBB");
#endif
    func_FB86_body(6);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_FBAE(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FBAE");
#endif
    func_FB86_body(7);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_FBAC(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FBAC");
#endif
    func_FB86_body(8);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_FBB0(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FBB0");
#endif
    func_FB86_body(9);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_FBBC(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FBBC");
#endif
    func_FB86_body(10);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_FB87(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FB87");
#endif
    func_FB86_body(11);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_FB9A(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FB9A");
#endif
    func_FB86_body(12);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_FB9D(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FB9D");
#endif
    func_FB86_body(13);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_FB9E(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FB9E");
#endif
    func_FB86_body(14);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_FFCC_body(int _entry) {
    switch (_entry) {
        case 1: goto label_FFEC;
        case 2: goto label_FFEA;
        case 3: goto label_FFE8;
    }
label_FFCC:;
    /* $FFCC: FA */ nes_instruction_boundary(0xFFCC, 2); /* NOP */
label_FFCD:;
    /* $FFCD: 07 */ nes_instruction_boundary(0xFFCD, 5); { uint16_t a=0xF8; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_FFCF:;
    /* $FFCF: 0F */ nes_instruction_boundary(0xFFCF, 6); { uint16_t a=0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_FFD2:;
    /* $FFD2: FF */ nes_instruction_boundary(0xFFD2, 7); { uint16_t a=(0xFFFF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_FFD5:;
    /* $FFD5: FF */ nes_instruction_boundary(0xFFD5, 7); { uint16_t a=(0xFFFF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_FFD8:;
    /* $FFD8: FF */ nes_instruction_boundary(0xFFD8, 7); { uint16_t a=(0xFFFF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_FFDB:;
    /* $FFDB: FF */ nes_instruction_boundary(0xFFDB, 7); { uint16_t a=(0xFFFF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_FFDE:;
    /* $FFDE: FF */ nes_instruction_boundary(0xFFDE, 7); { uint16_t a=(0x00FF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_FFE1:;
    /* $FFE1: 52 */ nes_instruction_boundary(0xFFE1, 2); /* ILLEGAL $52 — skip 1 */
label_FFE2:;
    /* $FFE2: 47 */ nes_instruction_boundary(0xFFE2, 5); { uint16_t a=0x4B; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_FFE4:;
    /* $FFE4: 4B */ nes_instruction_boundary(0xFFE4, 2); g_cpu.A &= 0x5F; g_cpu.C=g_cpu.A&1; g_cpu.A>>=1; FLAG_NZ(g_cpu.A);
label_FFE6:;
    /* $FFE6: 53 */ nes_instruction_boundary(0xFFE6, 8); { uint16_t a=(nes_read16zp(0x65) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_FFE8:;
    /* $FFE8: 74 */ nes_instruction_boundary(0xFFE8, 4); (void)nes_read((0x53 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_FFEA:;
    /* $FFEA: 74 */ nes_instruction_boundary(0xFFEA, 4); (void)nes_read((0x69 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_FFEC:;
    /* $FFEC: 6C */ nes_instruction_boundary(0xFFEC, 5); { uint16_t _jt = nes_read16_jmpbug(0x586C); nes_cpu_instruction_boundary(_jt, 2); call_by_address_tail(_jt, -1); return; }
}

void func_FFCC(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FFCC");
#endif
    func_FFCC_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_FFEC(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FFEC");
#endif
    func_FFCC_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_FFEA(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FFEA");
#endif
    func_FFCC_body(2);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_FFE8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FFE8");
#endif
    func_FFCC_body(3);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_C040_body(int _entry) {
    switch (_entry) {
        case 1: goto label_C048;
        case 2: goto label_C046;
    }
label_C040:;
    /* $C040: FB */ nes_instruction_boundary(0xC040, 7); { uint16_t a=(0xA2D8 + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_C043:;
    /* $C043: FF */ nes_instruction_boundary(0xC043, 7); { uint16_t a=(0xA99A + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_C046:;
    /* $C046: 80 */ nes_instruction_boundary(0xC046, 2); /* NOP */
label_C048:;
    /* $C048: 38 */ nes_instruction_boundary(0xC048, 2); g_cpu.C = 1;
label_C049:;
    /* $C049: A9 */ nes_instruction_boundary(0xC049, 2); g_cpu.A = 0x80; FLAG_NZ(g_cpu.A);
label_C04B:;
    /* $C04B: 8D */ nes_instruction_boundary(0xC04B, 4); nes_write(0xA001, g_cpu.A);
label_C04E:;
    /* $C04E: 20 */ nes_instruction_boundary(0xC04E, 6); /* trampoline $D805 (mmc3 $A000): target=$A000 raw_bank=$18 -> func_8000_b12 */
{ uint8_t _sa=g_cpu.A,_sx=g_cpu.X,_sy=g_cpu.Y;
  uint8_t _sbank=g_ram[0x0049];
  g_cpu.A=0x18; { uint8_t _cbs=g_cpu.S; uint64_t _irq_epoch=runtime_get_interrupt_epoch(); g_rti_target=0; g_rti_source=0; g_rti_bank=-1; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; func_D796(); if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) return; }
  g_cpu.A=_sa; g_cpu.X=_sx; g_cpu.Y=_sy;
  { uint16_t _swb=g_code_window_base; g_code_window_base=0xA000; uint8_t _cbs=g_cpu.S; uint64_t _irq_epoch=runtime_get_interrupt_epoch(); g_rti_target=0; g_rti_source=0; g_rti_bank=-1; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; func_8000_b12(); int _ok=nes_jsr_stack_ok_after_call(_cbs, _irq_epoch); g_code_window_base=_swb; if (!_ok) return; }
  g_cpu.A=_sbank; { uint8_t _cbs=g_cpu.S; uint64_t _irq_epoch=runtime_get_interrupt_epoch(); g_rti_target=0; g_rti_source=0; g_rti_bank=-1; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; func_D796(); if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) return; } }
label_C054:;
    /* $C054: 4C */ nes_instruction_boundary(0xC054, 3); nes_cpu_instruction_boundary(0xE3E4, 2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E3E4(); g_code_window_base = _swb; } return;
}

void func_C040(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_C040");
#endif
    func_C040_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_C048(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_C048");
#endif
    func_C040_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_C046(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_C046");
#endif
    func_C040_body(2);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

