/* kirbys-adventure_full_bank21_part01.c — PRG bank 21 function bodies (sub-part 1).
 * STANDALONE translation unit — compiled independently (in
 * parallel with every other bank part/sub-part and the
 * umbrella kirbys-adventure_full.c). Do not compile as part of another TU or
 * edit directly; the source of truth is the recompiler's
 * code_generator.c. Renamed to drop the _partNN suffix if
 * this bank turned out to fit in a single sub-part. */

#include "kirbys-adventure_full_decls.h"

void func_BBF1_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BBF1_b21");
#endif
label_BBF1:;
    /* $BBF1: 9D */ nes_instruction_boundary(0xBBF1, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_BBF4:;
    /* $BBF4: 68 */ nes_instruction_boundary(0xBBF4, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_BBF5:;
    /* $BBF5: 29 */ nes_instruction_boundary(0xBBF5, 2); g_cpu.A &= 0x02; FLAG_NZ(g_cpu.A);
label_BBF7:;
    /* $BBF7: D0 */ nes_instruction_boundary(0xBBF7, 2); if (!g_cpu.Z) goto label_BBFE;
label_BBF9:;
    /* $BBF9: A9 */ nes_instruction_boundary(0xBBF9, 2); g_cpu.A = 0x1F; FLAG_NZ(g_cpu.A);
label_BBFB:;
    /* $BBFB: 4C */ nes_instruction_boundary(0xBBFB, 3); nes_cpu_instruction_boundary(0x851E, 2); call_by_address_tail(0x851E, 21); return;
label_BBFE:;
    /* $BBFE: A6 */ nes_instruction_boundary(0xBBFE, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_BC00:;
    /* $BC00: A9 */ nes_instruction_boundary(0xBC00, 2); g_cpu.A = 0x2B; FLAG_NZ(g_cpu.A);
label_BC02:;
    /* $BC02: 8D */ nes_instruction_boundary(0xBC02, 4); nes_write(0x6031, g_cpu.A);
label_BC05:;
    /* $BC05: A9 */ nes_instruction_boundary(0xBC05, 2); g_cpu.A = 0x05; FLAG_NZ(g_cpu.A);
label_BC07:;
    /* $BC07: A0 */ nes_instruction_boundary(0xBC07, 2); g_cpu.Y = 0xBB; FLAG_NZ(g_cpu.Y);
label_BC09:;
    /* $BC09: 4C */ nes_instruction_boundary(0xBC09, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
}

void func_BB84_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BB84_b21");
#endif
label_BB84:;
    /* $BB84: B0 */ nes_instruction_boundary(0xBB84, 2); if (g_cpu.C) goto label_BBCB;
label_BB86:;
    /* $BB86: 20 */ nes_instruction_boundary(0xBB86, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1B88); g_rts_target = 0; g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9798, 21)) g_cpu.S += 2;
if (g_cpu.S == (uint8_t)(_cbs - 2) && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); }
if (g_cpu.S == _cbs && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); return; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBB86, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BB89:;
    /* $BB89: 90 */ nes_instruction_boundary(0xBB89, 2); if (!g_cpu.C) goto label_BBCF;
label_BB8B:;
    /* $BB8B: 4A */ nes_instruction_boundary(0xBB8B, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_BB8C:;
    /* $BB8C: B0 */ nes_instruction_boundary(0xBB8C, 2); if (g_cpu.C) goto label_BBCC;
label_BB8E:;
    /* $BB8E: B0 */ nes_instruction_boundary(0xBB8E, 2); if (g_cpu.C) goto label_BBCB;
label_BB90:;
    /* $BB90: A9 */ nes_instruction_boundary(0xBB90, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_BB92:;
    /* $BB92: A2 */ nes_instruction_boundary(0xBB92, 2); g_cpu.X = 0x32; FLAG_NZ(g_cpu.X);
label_BB94:;
    /* $BB94: A0 */ nes_instruction_boundary(0xBB94, 2); g_cpu.Y = 0x10; FLAG_NZ(g_cpu.Y);
label_BB96:;
    /* $BB96: 20 */ nes_instruction_boundary(0xBB96, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1B98); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9137, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBB96, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BB99:;
    /* $BB99: F0 */ nes_instruction_boundary(0xBB99, 2); if (g_cpu.Z) goto label_BBC4;
label_BB9B:;
    /* $BB9B: A6 */ nes_instruction_boundary(0xBB9B, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_BB9D:;
    /* $BB9D: A0 */ nes_instruction_boundary(0xBB9D, 2); g_cpu.Y = 0x04; FLAG_NZ(g_cpu.Y);
label_BB9F:;
    /* $BB9F: BD */ nes_instruction_boundary(0xBB9F, 4); g_cpu.A = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BBA2:;
    /* $BBA2: F0 */ nes_instruction_boundary(0xBBA2, 2); if (g_cpu.Z) goto label_BBAB;
label_BBA4:;
    /* $BBA4: A0 */ nes_instruction_boundary(0xBBA4, 2); g_cpu.Y = 0x03; FLAG_NZ(g_cpu.Y);
label_BBA6:;
    /* $BBA6: DE */ nes_instruction_boundary(0xBBA6, 7); { uint16_t a=(0x6224 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_BBA9:;
    /* $BBA9: D0 */ nes_instruction_boundary(0xBBA9, 2); if (!g_cpu.Z) goto label_BBCB;
label_BBAB:;
    /* $BBAB: 98 */ nes_instruction_boundary(0xBBAB, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_BBAC:;
    /* $BBAC: 20 */ nes_instruction_boundary(0xBBAC, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1BAE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBBAC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BBAF:;
    /* $BBAF: D0 */ nes_instruction_boundary(0xBBAF, 2); if (!g_cpu.Z) goto label_BBC4;
label_BBB1:;
    /* $BBB1: A6 */ nes_instruction_boundary(0xBBB1, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_BBB3:;
    /* $BBB3: A9 */ nes_instruction_boundary(0xBBB3, 2); g_cpu.A = 0x3C; FLAG_NZ(g_cpu.A);
label_BBB5:;
    /* $BBB5: 9D */ nes_instruction_boundary(0xBBB5, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_BBB8:;
    /* $BBB8: A9 */ nes_instruction_boundary(0xBBB8, 2); g_cpu.A = 0x2B; FLAG_NZ(g_cpu.A);
label_BBBA:;
    /* $BBBA: 8D */ nes_instruction_boundary(0xBBBA, 4); nes_write(0x6031, g_cpu.A);
label_BBBD:;
    /* $BBBD: A9 */ nes_instruction_boundary(0xBBBD, 2); g_cpu.A = 0xEE; FLAG_NZ(g_cpu.A);
label_BBBF:;
    /* $BBBF: A0 */ nes_instruction_boundary(0xBBBF, 2); g_cpu.Y = 0xBA; FLAG_NZ(g_cpu.Y);
label_BBC1:;
    /* $BBC1: 4C */ nes_instruction_boundary(0xBBC1, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
label_BBC4:;
    /* $BBC4: A6 */ nes_instruction_boundary(0xBBC4, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_BBC6:;
    /* $BBC6: A9 */ nes_instruction_boundary(0xBBC6, 2); g_cpu.A = 0x3C; FLAG_NZ(g_cpu.A);
label_BBC8:;
    /* $BBC8: 9D */ nes_instruction_boundary(0xBBC8, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_BBCB:;
    /* $BBCB: 60 */ nes_instruction_boundary(0xBBCB, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_BBCC:;
    /* $BBCC: 4C */ nes_instruction_boundary(0xBBCC, 3); nes_cpu_instruction_boundary(0x84B9, 2); call_by_address_tail(0x84B9, 21); return;
label_BBCF:;
    /* $BBCF: A6 */ nes_instruction_boundary(0xBBCF, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_BBD1:;
    /* $BBD1: A9 */ nes_instruction_boundary(0xBBD1, 2); g_cpu.A = 0x2B; FLAG_NZ(g_cpu.A);
label_BBD3:;
    /* $BBD3: 8D */ nes_instruction_boundary(0xBBD3, 4); nes_write(0x6031, g_cpu.A);
label_BBD6:;
    /* $BBD6: A9 */ nes_instruction_boundary(0xBBD6, 2); g_cpu.A = 0x12; FLAG_NZ(g_cpu.A);
label_BBD8:;
    /* $BBD8: A0 */ nes_instruction_boundary(0xBBD8, 2); g_cpu.Y = 0xBB; FLAG_NZ(g_cpu.Y);
label_BBDA:;
    /* $BBDA: 4C */ nes_instruction_boundary(0xBBDA, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
}

void func_9048_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9048_b21");
#endif
label_9048:;
    /* $9048: A6 */ nes_instruction_boundary(0x9048, 3); g_cpu.X = nes_read(0x11); FLAG_NZ(g_cpu.X);
label_904A:;
    /* $904A: A4 */ nes_instruction_boundary(0x904A, 3); g_cpu.Y = nes_read(0x12); FLAG_NZ(g_cpu.Y);
label_904C:;
    /* $904C: A9 */ nes_instruction_boundary(0x904C, 2); g_cpu.A = 0x09; FLAG_NZ(g_cpu.A);
label_904E:;
    /* $904E: 8D */ nes_instruction_boundary(0x904E, 4); nes_write(0x602F, g_cpu.A);
label_9051:;
    /* $9051: A9 */ nes_instruction_boundary(0x9051, 2); g_cpu.A = 0x12; FLAG_NZ(g_cpu.A);
label_9053:;
    /* $9053: 8D */ nes_instruction_boundary(0x9053, 4); nes_write(0x6030, g_cpu.A);
label_9056:;
    /* $9056: A9 */ nes_instruction_boundary(0x9056, 2); g_cpu.A = 0x4F; FLAG_NZ(g_cpu.A);
label_9058:;
    /* $9058: 20 */ nes_instruction_boundary(0x9058, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x105A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xCBA2, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9058, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_905B:;
    /* $905B: A8 */ nes_instruction_boundary(0x905B, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_905C:;
    /* $905C: A9 */ nes_instruction_boundary(0x905C, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_905E:;
    /* $905E: 99 */ nes_instruction_boundary(0x905E, 5); nes_write((0x61CA + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_9061:;
    /* $9061: A6 */ nes_instruction_boundary(0x9061, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9063:;
    /* $9063: FE */ nes_instruction_boundary(0x9063, 7); { uint16_t a=(0x6224 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9066:;
    /* $9066: BD */ nes_instruction_boundary(0x9066, 4); g_cpu.A = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9069:;
    /* $9069: 29 */ nes_instruction_boundary(0x9069, 2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A);
label_906B:;
    /* $906B: 9D */ nes_instruction_boundary(0x906B, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_906E:;
    /* $906E: 99 */ nes_instruction_boundary(0x906E, 5); nes_write((0x0784 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_9071:;
    /* $9071: 29 */ nes_instruction_boundary(0x9071, 2); g_cpu.A &= 0x01; FLAG_NZ(g_cpu.A);
label_9073:;
    /* $9073: D0 */ nes_instruction_boundary(0x9073, 2); if (!g_cpu.Z) goto label_907E;
label_9075:;
    /* $9075: BD */ nes_instruction_boundary(0x9075, 4); g_cpu.A = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9078:;
    /* $9078: 49 */ nes_instruction_boundary(0x9078, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_907A:;
    /* $907A: 99 */ nes_instruction_boundary(0x907A, 5); nes_write((0x61DC + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_907D:;
    /* $907D: 60 */ nes_instruction_boundary(0x907D, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_907E:;
    /* $907E: BD */ nes_instruction_boundary(0x907E, 4); g_cpu.A = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9081:;
    /* $9081: 99 */ nes_instruction_boundary(0x9081, 5); nes_write((0x61DC + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_9084:;
    /* $9084: 60 */ nes_instruction_boundary(0x9084, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A609_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A609_b21");
#endif
label_A609:;
    /* $A609: D9 */ nes_instruction_boundary(0xA609, 4); { uint8_t m=nes_read((0xA644 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A60C:;
    /* $A60C: F0 */ nes_instruction_boundary(0xA60C, 2); if (g_cpu.Z) goto label_A613;
label_A60E:;
    /* $A60E: A9 */ nes_instruction_boundary(0xA60E, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A610:;
    /* $A610: 8D */ nes_instruction_boundary(0xA610, 4); nes_write(0x0784, g_cpu.A);
label_A613:;
    /* $A613: AD */ nes_instruction_boundary(0xA613, 4); g_cpu.A = nes_read(0x0784); FLAG_NZ(g_cpu.A);
label_A616:;
    /* $A616: 18 */ nes_instruction_boundary(0xA616, 2); g_cpu.C = 0;
label_A617:;
    /* $A617: 79 */ nes_instruction_boundary(0xA617, 4); { uint8_t m=nes_read((0xA648 + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A61A:;
    /* $A61A: 8D */ nes_instruction_boundary(0xA61A, 4); nes_write(0x0784, g_cpu.A);
label_A61D:;
    /* $A61D: D9 */ nes_instruction_boundary(0xA61D, 4); { uint8_t m=nes_read((0xA646 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A620:;
    /* $A620: D0 */ nes_instruction_boundary(0xA620, 2); if (!g_cpu.Z) goto label_A627;
label_A622:;
    /* $A622: A9 */ nes_instruction_boundary(0xA622, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A624:;
    /* $A624: 9D */ nes_instruction_boundary(0xA624, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A627:;
    /* $A627: 60 */ nes_instruction_boundary(0xA627, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_901E_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_901E_b21");
#endif
label_901E:;
    /* $901E: 60 */ nes_instruction_boundary(0x901E, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A611_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A611_b21");
#endif
label_A611:;
    /* $A611: 84 */ nes_instruction_boundary(0xA611, 3); nes_write(0x07, g_cpu.Y);
label_A613:;
    /* $A613: AD */ nes_instruction_boundary(0xA613, 4); g_cpu.A = nes_read(0x0784); FLAG_NZ(g_cpu.A);
label_A616:;
    /* $A616: 18 */ nes_instruction_boundary(0xA616, 2); g_cpu.C = 0;
label_A617:;
    /* $A617: 79 */ nes_instruction_boundary(0xA617, 4); { uint8_t m=nes_read((0xA648 + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A61A:;
    /* $A61A: 8D */ nes_instruction_boundary(0xA61A, 4); nes_write(0x0784, g_cpu.A);
label_A61D:;
    /* $A61D: D9 */ nes_instruction_boundary(0xA61D, 4); { uint8_t m=nes_read((0xA646 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A620:;
    /* $A620: D0 */ nes_instruction_boundary(0xA620, 2); if (!g_cpu.Z) goto label_A627;
label_A622:;
    /* $A622: A9 */ nes_instruction_boundary(0xA622, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A624:;
    /* $A624: 9D */ nes_instruction_boundary(0xA624, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A627:;
    /* $A627: 60 */ nes_instruction_boundary(0xA627, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A46E_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A46E_b21");
#endif
label_A46E:;
    /* $A46E: 6E */ nes_instruction_boundary(0xA46E, 6); { uint16_t a=0x8568; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A471:;
    /* $A471: 10 */ nes_instruction_boundary(0xA471, 2); if (!g_cpu.N) goto label_A4DB;
label_A473:;
    /* $A473: 9D */ nes_instruction_boundary(0xA473, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A476:;
    /* $A476: AD */ nes_instruction_boundary(0xA476, 4); g_cpu.A = nes_read(0x0789); FLAG_NZ(g_cpu.A);
label_A479:;
    /* $A479: F0 */ nes_instruction_boundary(0xA479, 2); if (g_cpu.Z) goto label_A480;
label_A47B:;
    /* $A47B: A9 */ nes_instruction_boundary(0xA47B, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_A47D:;
    /* $A47D: 8D */ nes_instruction_boundary(0xA47D, 4); nes_write(0x078A, g_cpu.A);
label_A480:;
    /* $A480: CE */ nes_instruction_boundary(0xA480, 6); { uint16_t a=0x078A; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A483:;
    /* $A483: F0 */ nes_instruction_boundary(0xA483, 2); if (g_cpu.Z) goto label_A4A7;
label_A485:;
    /* $A485: A5 */ nes_instruction_boundary(0xA485, 3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_A487:;
    /* $A487: A0 */ nes_instruction_boundary(0xA487, 2); g_cpu.Y = 0x04; FLAG_NZ(g_cpu.Y);
label_A489:;
    /* $A489: 88 */ nes_instruction_boundary(0xA489, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A48A:;
    /* $A48A: D9 */ nes_instruction_boundary(0xA48A, 4); { uint8_t m=nes_read((0xA4F6 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A48D:;
    /* $A48D: B0 */ nes_instruction_boundary(0xA48D, 2); if (g_cpu.C) {
    nes_instruction_boundary(0xA489, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A489;
    }
label_A48F:;
    /* $A48F: A5 */ nes_instruction_boundary(0xA48F, 3); g_cpu.A = nes_read(0x11); FLAG_NZ(g_cpu.A);
label_A491:;
    /* $A491: D9 */ nes_instruction_boundary(0xA491, 4); { uint8_t m=nes_read((0xA4FA + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A494:;
    /* $A494: B0 */ nes_instruction_boundary(0xA494, 2); if (g_cpu.C) goto label_A4A7;
label_A496:;
    /* $A496: A5 */ nes_instruction_boundary(0xA496, 3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_A498:;
    /* $A498: 9D */ nes_instruction_boundary(0xA498, 5); nes_write((0x61CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A49B:;
    /* $A49B: 68 */ nes_instruction_boundary(0xA49B, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A49C:;
    /* $A49C: 68 */ nes_instruction_boundary(0xA49C, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A49D:;
    /* $A49D: A9 */ nes_instruction_boundary(0xA49D, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_A49F:;
    /* $A49F: 8D */ nes_instruction_boundary(0xA49F, 4); nes_write(0x0788, g_cpu.A);
label_A4A2:;
    /* $A4A2: A0 */ nes_instruction_boundary(0xA4A2, 2); g_cpu.Y = 0x12; FLAG_NZ(g_cpu.Y);
label_A4A4:;
    /* $A4A4: 4C */ nes_instruction_boundary(0xA4A4, 3); nes_cpu_instruction_boundary(0xADC9, 2); call_by_address_tail(0xADC9, 21); return;
label_A4A7:;
    /* $A4A7: A9 */ nes_instruction_boundary(0xA4A7, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_A4A9:;
    /* $A4A9: 8D */ nes_instruction_boundary(0xA4A9, 4); nes_write(0x078A, g_cpu.A);
label_A4AC:;
    /* $A4AC: A9 */ nes_instruction_boundary(0xA4AC, 2); g_cpu.A = 0x18; FLAG_NZ(g_cpu.A);
label_A4AE:;
    /* $A4AE: 9D */ nes_instruction_boundary(0xA4AE, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A4B1:;
    /* $A4B1: 20 */ nes_instruction_boundary(0xA4B1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x04B3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8D21, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA4B1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A4B4:;
    /* $A4B4: A9 */ nes_instruction_boundary(0xA4B4, 2); g_cpu.A = 0x4B; FLAG_NZ(g_cpu.A);
label_A4B6:;
    /* $A4B6: 20 */ nes_instruction_boundary(0xA4B6, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x04B8); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F826(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA4B6, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A4B9:;
    /* $A4B9: A9 */ nes_instruction_boundary(0xA4B9, 2); g_cpu.A = 0x0D; FLAG_NZ(g_cpu.A);
label_A4BB:;
    /* $A4BB: 8D */ nes_instruction_boundary(0xA4BB, 4); nes_write(0x07A9, g_cpu.A);
label_A4BE:;
    /* $A4BE: BC */ nes_instruction_boundary(0xA4BE, 4); g_cpu.Y = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A4C1:;
    /* $A4C1: 4C */ nes_instruction_boundary(0xA4C1, 3); nes_cpu_instruction_boundary(0xA4C4, 2); call_by_address_tail(0xA4C4, 21); return;
label_A4DB:;
    /* $A4DB: D0 */ nes_instruction_boundary(0xA4DB, 2); if (!g_cpu.Z) goto label_A4E6;
label_A4DD:;
    /* $A4DD: 20 */ nes_instruction_boundary(0xA4DD, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x04DF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8D84, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA4DD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A4E0:;
    /* $A4E0: A9 */ nes_instruction_boundary(0xA4E0, 2); g_cpu.A = 0x1E; FLAG_NZ(g_cpu.A);
label_A4E2:;
    /* $A4E2: 8D */ nes_instruction_boundary(0xA4E2, 4); nes_write(0x078B, g_cpu.A);
label_A4E5:;
    /* $A4E5: 60 */ nes_instruction_boundary(0xA4E5, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A4E6:;
    /* $A4E6: 68 */ nes_instruction_boundary(0xA4E6, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A4E7:;
    /* $A4E7: 68 */ nes_instruction_boundary(0xA4E7, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A4E8:;
    /* $A4E8: 60 */ nes_instruction_boundary(0xA4E8, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A203_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A203_b21");
#endif
label_A203:;
    /* $A203: 10 */ nes_instruction_boundary(0xA203, 2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0196), 21); return; }
label_A205:;
    /* $A205: 91 */ nes_instruction_boundary(0xA205, 6); nes_write((nes_read16zp(0x91) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A207:;
    /* $A207: 91 */ nes_instruction_boundary(0xA207, 6); nes_write((nes_read16zp(0x92) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A209:;
    /* $A209: 91 */ nes_instruction_boundary(0xA209, 6); nes_write((nes_read16zp(0x93) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A20B:;
    /* $A20B: 94 */ nes_instruction_boundary(0xA20B, 4); nes_write((0x94 + g_cpu.X) & 0xFF, g_cpu.Y);
label_A20D:;
    /* $A20D: D0 */ nes_instruction_boundary(0xA20D, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0262), 21); return; }
label_A20F:;
    /* $A20F: 8C */ nes_instruction_boundary(0xA20F, 4); nes_write(0x0608, g_cpu.Y);
label_A212:;
    /* $A212: 30 */ nes_instruction_boundary(0xA212, 2); if (g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x022B), 21); return; }
label_A214:;
    /* $A214: C9 */ nes_instruction_boundary(0xA214, 2); { int r=g_cpu.A-0xA0; g_cpu.C=(g_cpu.A>=0xA0)?1:0; FLAG_NZ(r&0xFF); }
label_A216:;
    /* $A216: 08 */ nes_instruction_boundary(0xA216, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_A217:;
    /* $A217: 5A */ nes_instruction_boundary(0xA217, 2); /* NOP */
label_A218:;
    /* $A218: A7 */ nes_instruction_boundary(0xA218, 3); g_cpu.A = g_cpu.X = nes_read(0x2B); FLAG_NZ(g_cpu.A);
label_A21A:;
    /* $A21A: 38 */ nes_instruction_boundary(0xA21A, 2); g_cpu.C = 1;
label_A21B:;
    /* $A21B: 0D */ nes_instruction_boundary(0xA21B, 4); g_cpu.A |= nes_read(0xFF02); FLAG_NZ(g_cpu.A);
label_A21E:;
    /* $A21E: 01 */ nes_instruction_boundary(0xA21E, 6); g_cpu.A |= nes_read(nes_read16zp((0x03 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A220:;
    /* $A220: D0 */ nes_instruction_boundary(0xA220, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x026D), 21); return; }
label_A222:;
    /* $A222: DE */ nes_instruction_boundary(0xA222, 7); { uint16_t a=(0xD13A + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A225:;
    /* $A225: 53 */ nes_instruction_boundary(0xA225, 8); { uint16_t a=(nes_read16zp(0x8C) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A227:;
    /* $A227: 18 */ nes_instruction_boundary(0xA227, 2); g_cpu.C = 0;
label_A228:;
    /* $A228: 91 */ nes_instruction_boundary(0xA228, 6); nes_write((nes_read16zp(0x91) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A22A:;
    /* $A22A: 61 */ nes_instruction_boundary(0xA22A, 6); { uint8_t m=nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A22C:;
    /* $A22C: 91 */ nes_instruction_boundary(0xA22C, 6); nes_write((nes_read16zp(0x62) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A22E:;
    /* $A22E: 04 */ nes_instruction_boundary(0xA22E, 3); (void)nes_read(0x61); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A230:;
    /* $A230: FC */ nes_instruction_boundary(0xA230, 4); (void)nes_read((0x61A1 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A233:;
    /* $A233: FC */ nes_instruction_boundary(0xA233, 4); (void)nes_read((0x02A1 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A236:;
    /* $A236: 6F */ nes_instruction_boundary(0xA236, 6); { uint16_t a=0xD00C; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A239:;
    /* $A239: 53 */ nes_instruction_boundary(0xA239, 8); { uint16_t a=(nes_read16zp(0x8C) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A23B:;
    /* $A23B: 08 */ nes_instruction_boundary(0xA23B, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_A23C:;
    /* $A23C: 06 */ nes_instruction_boundary(0xA23C, 5); { uint16_t a=0x30; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A23E:;
    /* $A23E: 17 */ nes_instruction_boundary(0xA23E, 6); { uint16_t a=(0xC9 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A240:;
    /* $A240: A0 */ nes_instruction_boundary(0xA240, 2); g_cpu.Y = 0x08; FLAG_NZ(g_cpu.Y);
label_A242:;
    /* $A242: 9A */ nes_instruction_boundary(0xA242, 2); g_cpu.S = g_cpu.X;
label_A243:;
    /* $A243: A7 */ nes_instruction_boundary(0xA243, 3); g_cpu.A = g_cpu.X = nes_read(0x2B); FLAG_NZ(g_cpu.A);
label_A245:;
    /* $A245: 0D */ nes_instruction_boundary(0xA245, 4); g_cpu.A |= nes_read(0xFF02); FLAG_NZ(g_cpu.A);
label_A248:;
    /* $A248: 38 */ nes_instruction_boundary(0xA248, 2); g_cpu.C = 1;
label_A249:;
    /* $A249: D8 */ nes_instruction_boundary(0xA249, 2); g_cpu.D = 0;
label_A24A:;
    /* $A24A: 53 */ nes_instruction_boundary(0xA24A, 8); { uint16_t a=(nes_read16zp(0x8C) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A24C:;
    /* $A24C: 2C */ nes_instruction_boundary(0xA24C, 4); { uint8_t m=nes_read(0x9092); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_A24F:;
    /* $A24F: 06 */ nes_instruction_boundary(0xA24F, 5); { uint16_t a=0x30; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A251:;
    /* $A251: D0 */ nes_instruction_boundary(0xA251, 2); if (!g_cpu.Z) goto label_A2A6;
label_A253:;
    /* $A253: 8C */ nes_instruction_boundary(0xA253, 4); nes_write(0x0608, g_cpu.Y);
label_A256:;
    /* $A256: 30 */ nes_instruction_boundary(0xA256, 2); if (g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x026F), 21); return; }
label_A258:;
    /* $A258: C9 */ nes_instruction_boundary(0xA258, 2); { int r=g_cpu.A-0xA0; g_cpu.C=(g_cpu.A>=0xA0)?1:0; FLAG_NZ(r&0xFF); }
label_A25A:;
    /* $A25A: 08 */ nes_instruction_boundary(0xA25A, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_A25B:;
    /* $A25B: DA */ nes_instruction_boundary(0xA25B, 2); /* NOP */
label_A25C:;
    /* $A25C: A7 */ nes_instruction_boundary(0xA25C, 3); g_cpu.A = g_cpu.X = nes_read(0x2B); FLAG_NZ(g_cpu.A);
label_A25E:;
    /* $A25E: D0 */ nes_instruction_boundary(0xA25E, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0266), 21); return; }
label_A260:;
    /* $A260: AC */ nes_instruction_boundary(0xA260, 4); g_cpu.Y = nes_read(0x020D); FLAG_NZ(g_cpu.Y);
label_A263:;
    /* $A263: 14 */ nes_instruction_boundary(0xA263, 4); (void)nes_read((0x38 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A265:;
    /* $A265: 09 */ nes_instruction_boundary(0xA265, 2); g_cpu.A |= 0x38; FLAG_NZ(g_cpu.A);
label_A267:;
    /* $A267: 0D */ nes_instruction_boundary(0xA267, 4); g_cpu.A |= nes_read(0x3C02); FLAG_NZ(g_cpu.A);
label_A26A:;
    /* $A26A: 08 */ nes_instruction_boundary(0xA26A, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_A26B:;
    /* $A26B: B9 */ nes_instruction_boundary(0xA26B, 4); g_cpu.A = nes_read((0x2BA8 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A26E:;
    /* $A26E: D0 */ nes_instruction_boundary(0xA26E, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x02C1), 21); return; }
label_A270:;
    /* $A270: 88 */ nes_instruction_boundary(0xA270, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A271:;
    /* $A271: D0 */ nes_instruction_boundary(0xA271, 2); if (!g_cpu.Z) goto label_A2C6;
label_A273:;
    /* $A273: 8C */ nes_instruction_boundary(0xA273, 4); nes_write(0x0916, g_cpu.Y);
label_A276:;
    /* $A276: 0D */ nes_instruction_boundary(0xA276, 4); g_cpu.A |= nes_read(0x0000); FLAG_NZ(g_cpu.A);
label_A279:;
    /* $A279: 38 */ nes_instruction_boundary(0xA279, 2); g_cpu.C = 1;
label_A27A:;
    /* $A27A: 26 */ nes_instruction_boundary(0xA27A, 5); { uint16_t a=0x52; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A27C:;
    /* $A27C: 99 */ nes_instruction_boundary(0xA27C, 5); nes_write((0x0021 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A27F:;
    /* $A27F: 00 */ nes_instruction_boundary(0xA27F, 7); nes_brk_executed(0xA27F); return;
label_A280:;
    /* $A280: 0C */ nes_instruction_boundary(0xA280, 4); (void)nes_read(0x1800); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A283:;
    /* $A283: C8 */ nes_instruction_boundary(0xA283, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A284:;
    /* $A284: 83 */ nes_instruction_boundary(0xA284, 6); nes_write(nes_read16zp((0x08 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A286:;
    /* $A286: 28 */ nes_instruction_boundary(0xA286, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_A287:;
    /* $A287: A9 */ nes_instruction_boundary(0xA287, 2); g_cpu.A = 0x2B; FLAG_NZ(g_cpu.A);
label_A289:;
    /* $A289: 11 */ nes_instruction_boundary(0xA289, 5); g_cpu.A |= nes_read((nes_read16zp(0x84) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A28B:;
    /* $A28B: 07 */ nes_instruction_boundary(0xA28B, 5); { uint16_t a=0x00; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A28D:;
    /* $A28D: D0 */ nes_instruction_boundary(0xA28D, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xA284, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A284;
    }
label_A28F:;
    /* $A28F: AB */ nes_instruction_boundary(0xA28F, 2); g_cpu.A = g_cpu.X = 0xD0; FLAG_NZ(g_cpu.A);
label_A291:;
    /* $A291: C6 */ nes_instruction_boundary(0xA291, 5); { uint16_t a=0x8A; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A293:;
    /* $A293: 0A */ nes_instruction_boundary(0xA293, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A294:;
    /* $A294: 97 */ nes_instruction_boundary(0xA294, 4); nes_write((0xA2 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_A296:;
    /* $A296: 09 */ nes_instruction_boundary(0xA296, 2); g_cpu.A |= 0x11; FLAG_NZ(g_cpu.A);
label_A298:;
    /* $A298: 43 */ nes_instruction_boundary(0xA298, 8); { uint16_t a=nes_read16zp((0x00 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A29A:;
    /* $A29A: CE */ nes_instruction_boundary(0xA29A, 6); { uint16_t a=0xD0D0; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A29D:;
    /* $A29D: DE */ nes_instruction_boundary(0xA29D, 7); { uint16_t a=(0x1209 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A2A0:;
    /* $A2A0: 42 */ nes_instruction_boundary(0xA2A0, 2); /* ILLEGAL $42 — skip 1 */
label_A2A1:;
    /* $A2A1: 00 */ nes_instruction_boundary(0xA2A1, 7); nes_brk_executed(0xA2A1); return;
label_A2A2:;
    /* $A2A2: 00 */ nes_instruction_boundary(0xA2A2, 7); nes_brk_executed(0xA2A2); return;
label_A2A3:;
    /* $A2A3: 00 */ nes_instruction_boundary(0xA2A3, 7); nes_brk_executed(0xA2A3); return;
label_A2A4:;
    /* $A2A4: 02 */ nes_instruction_boundary(0xA2A4, 2); /* ILLEGAL $02 — skip 1 */
label_A2A5:;
    /* $A2A5: 00 */ nes_instruction_boundary(0xA2A5, 7); nes_brk_executed(0xA2A5); return;
label_A2A6:;
    /* $A2A6: 1A */ nes_instruction_boundary(0xA2A6, 2); /* NOP */
label_A2A7:;
    /* $A2A7: F8 */ nes_instruction_boundary(0xA2A7, 2); g_cpu.D = 1;
label_A2A8:;
    /* $A2A8: 80 */ nes_instruction_boundary(0xA2A8, 2); /* NOP */
label_A2AA:;
    /* $A2AA: D0 */ nes_instruction_boundary(0xA2AA, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0312), 21); return; }
label_A2AC:;
    /* $A2AC: AB */ nes_instruction_boundary(0xA2AC, 2); g_cpu.A = g_cpu.X = 0x08; FLAG_NZ(g_cpu.A);
label_A2AE:;
    /* $A2AE: 38 */ nes_instruction_boundary(0xA2AE, 2); g_cpu.C = 1;
label_A2AF:;
    /* $A2AF: A9 */ nes_instruction_boundary(0xA2AF, 2); g_cpu.A = 0x2B; FLAG_NZ(g_cpu.A);
label_A2B1:;
    /* $A2B1: D0 */ nes_instruction_boundary(0xA2B1, 2); if (!g_cpu.Z) goto label_A304;
label_A2B3:;
    /* $A2B3: 88 */ nes_instruction_boundary(0xA2B3, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A2B4:;
    /* $A2B4: D0 */ nes_instruction_boundary(0xA2B4, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0309), 21); return; }
label_A2B6:;
    /* $A2B6: 8C */ nes_instruction_boundary(0xA2B6, 4); nes_write(0x0922, g_cpu.Y);
label_A2B9:;
    /* $A2B9: 38 */ nes_instruction_boundary(0xA2B9, 2); g_cpu.C = 1;
label_A2BA:;
    /* $A2BA: D0 */ nes_instruction_boundary(0xA2BA, 2); if (!g_cpu.Z) goto label_A30F;
label_A2BC:;
    /* $A2BC: 8C */ nes_instruction_boundary(0xA2BC, 4); nes_write(0x060C, g_cpu.Y);
label_A2BF:;
    /* $A2BF: 20 */ nes_instruction_boundary(0xA2BF, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x02C1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD0D0, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA2BF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A2C2:;
    /* $A2C2: DE */ nes_instruction_boundary(0xA2C2, 7); { uint16_t a=(0x1209 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A2C5:;
    /* $A2C5: 42 */ nes_instruction_boundary(0xA2C5, 2); /* ILLEGAL $42 — skip 1 */
label_A2C6:;
    /* $A2C6: 00 */ nes_instruction_boundary(0xA2C6, 7); nes_brk_executed(0xA2C6); return;
label_A2C7:;
    /* $A2C7: 00 */ nes_instruction_boundary(0xA2C7, 7); nes_brk_executed(0xA2C7); return;
label_A2C8:;
    /* $A2C8: 00 */ nes_instruction_boundary(0xA2C8, 7); nes_brk_executed(0xA2C8); return;
label_A2C9:;
    /* $A2C9: 03 */ nes_instruction_boundary(0xA2C9, 8); { uint16_t a=nes_read16zp((0x00 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A2CB:;
    /* $A2CB: D0 */ nes_instruction_boundary(0xA2CB, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xA29D, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A29D;
    }
label_A2CD:;
    /* $A2CD: DE */ nes_instruction_boundary(0xA2CD, 7); { uint16_t a=(0x1209 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A2D0:;
    /* $A2D0: 42 */ nes_instruction_boundary(0xA2D0, 2); /* ILLEGAL $42 — skip 1 */
label_A2D1:;
    /* $A2D1: 00 */ nes_instruction_boundary(0xA2D1, 7); nes_brk_executed(0xA2D1); return;
label_A2D2:;
    /* $A2D2: 00 */ nes_instruction_boundary(0xA2D2, 7); nes_brk_executed(0xA2D2); return;
label_A2D3:;
    /* $A2D3: 00 */ nes_instruction_boundary(0xA2D3, 7); nes_brk_executed(0xA2D3); return;
label_A2D4:;
    /* $A2D4: 04 */ nes_instruction_boundary(0xA2D4, 3); (void)nes_read(0x00); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A2D6:;
    /* $A2D6: 06 */ nes_instruction_boundary(0xA2D6, 5); { uint16_t a=0x30; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A2D8:;
    /* $A2D8: D0 */ nes_instruction_boundary(0xA2D8, 2); if (!g_cpu.Z) goto label_A325;
label_A2DA:;
    /* $A2DA: DE */ nes_instruction_boundary(0xA2DA, 7); { uint16_t a=(0xD00B + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A2DD:;
    /* $A2DD: 53 */ nes_instruction_boundary(0xA2DD, 8); { uint16_t a=(nes_read16zp(0x8C) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A2DF:;
    /* $A2DF: 12 */ nes_instruction_boundary(0xA2DF, 2); /* ILLEGAL $12 — skip 1 */
label_A2E0:;
    /* $A2E0: 06 */ nes_instruction_boundary(0xA2E0, 5); { uint16_t a=0x0A; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A2E2:;
    /* $A2E2: C4 */ nes_instruction_boundary(0xA2E2, 3); { uint8_t m=nes_read(0x00); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A2E4:;
    /* $A2E4: FC */ nes_instruction_boundary(0xA2E4, 4); (void)nes_read((0x00C4 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A2E7:;
    /* $A2E7: FF */ nes_instruction_boundary(0xA2E7, 7); { uint16_t a=(0x00C4 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A2EA:;
    /* $A2EA: 01 */ nes_instruction_boundary(0xA2EA, 6); g_cpu.A |= nes_read(nes_read16zp((0xC4 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A2EC:;
    /* $A2EC: 00 */ nes_instruction_boundary(0xA2EC, 7); nes_brk_executed(0xA2EC); return;
label_A2ED:;
    /* $A2ED: 04 */ nes_instruction_boundary(0xA2ED, 3); (void)nes_read(0x38); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A2EF:;
    /* $A2EF: 06 */ nes_instruction_boundary(0xA2EF, 5); { uint16_t a=0x20; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A2F1:;
    /* $A2F1: 90 */ nes_instruction_boundary(0xA2F1, 2); if (!g_cpu.C) goto label_A2F9;
label_A2F3:;
    /* $A2F3: 14 */ nes_instruction_boundary(0xA2F3, 4); (void)nes_read((0x01 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A2F5:;
    /* $A2F5: 05 */ nes_instruction_boundary(0xA2F5, 3); g_cpu.A |= nes_read(0x94); FLAG_NZ(g_cpu.A);
label_A2F7:;
    /* $A2F7: 02 */ nes_instruction_boundary(0xA2F7, 2); /* ILLEGAL $02 — skip 1 */
label_A2F8:;
    /* $A2F8: 58 */ nes_instruction_boundary(0xA2F8, 2); g_cpu.I = 0;
label_A2F9:;
    /* $A2F9: 1E */ nes_instruction_boundary(0xA2F9, 7); { uint16_t a=(0x2158 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A2FC:;
    /* $A2FC: 80 */ nes_instruction_boundary(0xA2FC, 2); /* NOP */
label_A2FE:;
    /* $A2FE: 10 */ nes_instruction_boundary(0xA2FE, 2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x02C0), 21); return; }
label_A300:;
    /* $A300: 00 */ nes_instruction_boundary(0xA300, 7); nes_brk_executed(0xA300); return;
label_A301:;
    /* $A301: F9 */ nes_instruction_boundary(0xA301, 4); { uint8_t m=nes_read((0x4808 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A304:;
    /* $A304: A9 */ nes_instruction_boundary(0xA304, 2); g_cpu.A = 0x2B; FLAG_NZ(g_cpu.A);
label_A306:;
    /* $A306: D0 */ nes_instruction_boundary(0xA306, 2); if (!g_cpu.Z) goto label_A353;
label_A308:;
    /* $A308: DE */ nes_instruction_boundary(0xA308, 7); { uint16_t a=(0x5236 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A30B:;
    /* $A30B: 1E */ nes_instruction_boundary(0xA30B, 7); { uint16_t a=(0x1772 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A30E:;
    /* $A30E: 0A */ nes_instruction_boundary(0xA30E, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A30F:;
    /* $A30F: A3 */ nes_instruction_boundary(0xA30F, 6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0x50 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A311:;
    /* $A311: FF */ nes_instruction_boundary(0xA311, 7); { uint16_t a=(0x3C06 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A314:;
    /* $A314: D0 */ nes_instruction_boundary(0xA314, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x02E6), 21); return; }
label_A316:;
    /* $A316: DE */ nes_instruction_boundary(0xA316, 7); { uint16_t a=(0x1209 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A319:;
    /* $A319: 06 */ nes_instruction_boundary(0xA319, 5); { uint16_t a=0x00; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A31B:;
    /* $A31B: 00 */ nes_instruction_boundary(0xA31B, 7); nes_brk_executed(0xA31B); return;
label_A31C:;
    /* $A31C: 00 */ nes_instruction_boundary(0xA31C, 7); nes_brk_executed(0xA31C); return;
label_A31D:;
    /* $A31D: 02 */ nes_instruction_boundary(0xA31D, 2); /* ILLEGAL $02 — skip 1 */
label_A31E:;
    /* $A31E: 00 */ nes_instruction_boundary(0xA31E, 7); nes_brk_executed(0xA31E); return;
label_A31F:;
    /* $A31F: 00 */ nes_instruction_boundary(0xA31F, 7); nes_brk_executed(0xA31F); return;
label_A320:;
    /* $A320: A6 */ nes_instruction_boundary(0xA320, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A322:;
    /* $A322: BD */ nes_instruction_boundary(0xA322, 4); g_cpu.A = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A325:;
    /* $A325: 48 */ nes_instruction_boundary(0xA325, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A326:;
    /* $A326: BD */ nes_instruction_boundary(0xA326, 4); g_cpu.A = nes_read((0x61CA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A329:;
    /* $A329: 48 */ nes_instruction_boundary(0xA329, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A32A:;
    /* $A32A: AD */ nes_instruction_boundary(0xA32A, 4); g_cpu.A = nes_read(0x05E3); FLAG_NZ(g_cpu.A);
label_A32D:;
    /* $A32D: C9 */ nes_instruction_boundary(0xA32D, 2); { int r=g_cpu.A-0x03; g_cpu.C=(g_cpu.A>=0x03)?1:0; FLAG_NZ(r&0xFF); }
label_A32F:;
    /* $A32F: D0 */ nes_instruction_boundary(0xA32F, 2); if (!g_cpu.Z) goto label_A338;
label_A331:;
    /* $A331: AD */ nes_instruction_boundary(0xA331, 4); g_cpu.A = nes_read(0x05FB); FLAG_NZ(g_cpu.A);
label_A334:;
    /* $A334: 29 */ nes_instruction_boundary(0xA334, 2); g_cpu.A &= 0x10; FLAG_NZ(g_cpu.A);
label_A336:;
    /* $A336: F0 */ nes_instruction_boundary(0xA336, 2); if (g_cpu.Z) goto label_A386;
label_A338:;
    /* $A338: BD */ nes_instruction_boundary(0xA338, 4); g_cpu.A = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A33B:;
    /* $A33B: D0 */ nes_instruction_boundary(0xA33B, 2); if (!g_cpu.Z) goto label_A386;
label_A33D:;
    /* $A33D: AD */ nes_instruction_boundary(0xA33D, 4); g_cpu.A = nes_read(0x078B); FLAG_NZ(g_cpu.A);
label_A340:;
    /* $A340: D0 */ nes_instruction_boundary(0xA340, 2); if (!g_cpu.Z) goto label_A386;
label_A342:;
    /* $A342: BD */ nes_instruction_boundary(0xA342, 4); g_cpu.A = nes_read((0x62FC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A345:;
    /* $A345: 29 */ nes_instruction_boundary(0xA345, 2); g_cpu.A &= 0x7F; FLAG_NZ(g_cpu.A);
label_A347:;
    /* $A347: 9D */ nes_instruction_boundary(0xA347, 5); nes_write((0x62FC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A34A:;
    /* $A34A: A9 */ nes_instruction_boundary(0xA34A, 2); g_cpu.A = 0x7C; FLAG_NZ(g_cpu.A);
label_A34C:;
    /* $A34C: A2 */ nes_instruction_boundary(0xA34C, 2); g_cpu.X = 0x88; FLAG_NZ(g_cpu.X);
label_A34E:;
    /* $A34E: 20 */ nes_instruction_boundary(0xA34E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0350); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA34E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A351:;
    /* $A351: A6 */ nes_instruction_boundary(0xA351, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A353:;
    /* $A353: 90 */ nes_instruction_boundary(0xA353, 2); if (!g_cpu.C) goto label_A378;
label_A355:;
    /* $A355: BC */ nes_instruction_boundary(0xA355, 4); g_cpu.Y = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A358:;
    /* $A358: A9 */ nes_instruction_boundary(0xA358, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A35A:;
    /* $A35A: 9D */ nes_instruction_boundary(0xA35A, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A35D:;
    /* $A35D: 88 */ nes_instruction_boundary(0xA35D, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A35E:;
    /* $A35E: D0 */ nes_instruction_boundary(0xA35E, 2); if (!g_cpu.Z) goto label_A363;
label_A360:;
    /* $A360: 4C */ nes_instruction_boundary(0xA360, 3); nes_cpu_instruction_boundary(0xA413, 2); call_by_address_tail(0xA413, 21); return;
label_A363:;
    /* $A363: 88 */ nes_instruction_boundary(0xA363, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A364:;
    /* $A364: F0 */ nes_instruction_boundary(0xA364, 2); if (g_cpu.Z) goto label_A369;
label_A366:;
    /* $A366: 4C */ nes_instruction_boundary(0xA366, 3); nes_cpu_instruction_boundary(0xA422, 2); call_by_address_tail(0xA422, 21); return;
label_A369:;
    /* $A369: 68 */ nes_instruction_boundary(0xA369, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A36A:;
    /* $A36A: 9D */ nes_instruction_boundary(0xA36A, 5); nes_write((0x61CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A36D:;
    /* $A36D: 68 */ nes_instruction_boundary(0xA36D, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A36E:;
    /* $A36E: 9D */ nes_instruction_boundary(0xA36E, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A371:;
    /* $A371: 68 */ nes_instruction_boundary(0xA371, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A372:;
    /* $A372: 68 */ nes_instruction_boundary(0xA372, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A373:;
    /* $A373: A0 */ nes_instruction_boundary(0xA373, 2); g_cpu.Y = 0x12; FLAG_NZ(g_cpu.Y);
label_A375:;
    /* $A375: 4C */ nes_instruction_boundary(0xA375, 3); nes_cpu_instruction_boundary(0xADC9, 2); call_by_address_tail(0xADC9, 21); return;
label_A378:;
    /* $A378: A9 */ nes_instruction_boundary(0xA378, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A37A:;
    /* $A37A: 9D */ nes_instruction_boundary(0xA37A, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A37D:;
    /* $A37D: 68 */ nes_instruction_boundary(0xA37D, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A37E:;
    /* $A37E: 9D */ nes_instruction_boundary(0xA37E, 5); nes_write((0x61CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A381:;
    /* $A381: 68 */ nes_instruction_boundary(0xA381, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A382:;
    /* $A382: 9D */ nes_instruction_boundary(0xA382, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A385:;
    /* $A385: 60 */ nes_instruction_boundary(0xA385, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A386:;
    /* $A386: AD */ nes_instruction_boundary(0xA386, 4); g_cpu.A = nes_read(0x078B); FLAG_NZ(g_cpu.A);
label_A389:;
    /* $A389: F0 */ nes_instruction_boundary(0xA389, 2); if (g_cpu.Z) goto label_A3CC;
label_A38B:;
    /* $A38B: AD */ nes_instruction_boundary(0xA38B, 4); g_cpu.A = nes_read(0x603D); FLAG_NZ(g_cpu.A);
label_A38E:;
    /* $A38E: 29 */ nes_instruction_boundary(0xA38E, 2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A);
label_A390:;
    /* $A390: D0 */ nes_instruction_boundary(0xA390, 2); if (!g_cpu.Z) goto label_A39A;
label_A392:;
    /* $A392: BD */ nes_instruction_boundary(0xA392, 4); g_cpu.A = nes_read((0x62FC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A395:;
    /* $A395: 49 */ nes_instruction_boundary(0xA395, 2); g_cpu.A ^= 0x80; FLAG_NZ(g_cpu.A);
label_A397:;
    /* $A397: 9D */ nes_instruction_boundary(0xA397, 5); nes_write((0x62FC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A39A:;
    /* $A39A: CE */ nes_instruction_boundary(0xA39A, 6); { uint16_t a=0x078B; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A39D:;
    /* $A39D: A9 */ nes_instruction_boundary(0xA39D, 2); g_cpu.A = 0x34; FLAG_NZ(g_cpu.A);
label_A39F:;
    /* $A39F: A2 */ nes_instruction_boundary(0xA39F, 2); g_cpu.X = 0x88; FLAG_NZ(g_cpu.X);
label_A3A1:;
    /* $A3A1: 20 */ nes_instruction_boundary(0xA3A1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03A3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA3A1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A3A4:;
    /* $A3A4: A6 */ nes_instruction_boundary(0xA3A4, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A3A6:;
    /* $A3A6: 90 */ nes_instruction_boundary(0xA3A6, 2); if (!g_cpu.C) goto label_A3C3;
label_A3A8:;
    /* $A3A8: A9 */ nes_instruction_boundary(0xA3A8, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A3AA:;
    /* $A3AA: 8D */ nes_instruction_boundary(0xA3AA, 4); nes_write(0x078B, g_cpu.A);
label_A3AD:;
    /* $A3AD: BD */ nes_instruction_boundary(0xA3AD, 4); g_cpu.A = nes_read((0x62FC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A3B0:;
    /* $A3B0: 29 */ nes_instruction_boundary(0xA3B0, 2); g_cpu.A &= 0x7F; FLAG_NZ(g_cpu.A);
label_A3B2:;
    /* $A3B2: 9D */ nes_instruction_boundary(0xA3B2, 5); nes_write((0x62FC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A3B5:;
    /* $A3B5: BC */ nes_instruction_boundary(0xA3B5, 4); g_cpu.Y = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A3B8:;
    /* $A3B8: A9 */ nes_instruction_boundary(0xA3B8, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A3BA:;
    /* $A3BA: 9D */ nes_instruction_boundary(0xA3BA, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A3BD:;
    /* $A3BD: 88 */ nes_instruction_boundary(0xA3BD, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A3BE:;
    /* $A3BE: F0 */ nes_instruction_boundary(0xA3BE, 2); if (g_cpu.Z) goto label_A413;
label_A3C0:;
    /* $A3C0: 4C */ nes_instruction_boundary(0xA3C0, 3); nes_cpu_instruction_boundary(0xA422, 2); call_by_address_tail(0xA422, 21); return;
label_A3C3:;
    /* $A3C3: 68 */ nes_instruction_boundary(0xA3C3, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A3C4:;
    /* $A3C4: 9D */ nes_instruction_boundary(0xA3C4, 5); nes_write((0x61CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A3C7:;
    /* $A3C7: 68 */ nes_instruction_boundary(0xA3C7, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A3C8:;
    /* $A3C8: 9D */ nes_instruction_boundary(0xA3C8, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A3CB:;
    /* $A3CB: 60 */ nes_instruction_boundary(0xA3CB, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A3CC:;
    /* $A3CC: BD */ nes_instruction_boundary(0xA3CC, 4); g_cpu.A = nes_read((0x62FC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A3CF:;
    /* $A3CF: 29 */ nes_instruction_boundary(0xA3CF, 2); g_cpu.A &= 0x7F; FLAG_NZ(g_cpu.A);
label_A3D1:;
    /* $A3D1: 9D */ nes_instruction_boundary(0xA3D1, 5); nes_write((0x62FC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A3D4:;
    /* $A3D4: BC */ nes_instruction_boundary(0xA3D4, 4); g_cpu.Y = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A3D7:;
    /* $A3D7: F0 */ nes_instruction_boundary(0xA3D7, 2); if (g_cpu.Z) goto label_A3DE;
label_A3D9:;
    /* $A3D9: 68 */ nes_instruction_boundary(0xA3D9, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A3DA:;
    /* $A3DA: 68 */ nes_instruction_boundary(0xA3DA, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A3DB:;
    /* $A3DB: 4C */ nes_instruction_boundary(0xA3DB, 3); nes_cpu_instruction_boundary(0xA4C4, 2); call_by_address_tail(0xA4C4, 21); return;
label_A3DE:;
    /* $A3DE: AC */ nes_instruction_boundary(0xA3DE, 4); g_cpu.Y = nes_read(0x0788); FLAG_NZ(g_cpu.Y);
label_A3E1:;
    /* $A3E1: B9 */ nes_instruction_boundary(0xA3E1, 4); g_cpu.A = nes_read((0xA50E + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A3E4:;
    /* $A3E4: BE */ nes_instruction_boundary(0xA3E4, 4); g_cpu.X = nes_read((0xA511 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_A3E7:;
    /* $A3E7: 20 */ nes_instruction_boundary(0xA3E7, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03E9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA3E7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A3EA:;
    /* $A3EA: A6 */ nes_instruction_boundary(0xA3EA, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A3EC:;
    /* $A3EC: BC */ nes_instruction_boundary(0xA3EC, 4); g_cpu.Y = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A3EF:;
    /* $A3EF: D0 */ nes_instruction_boundary(0xA3EF, 2); if (!g_cpu.Z) goto label_A3FE;
label_A3F1:;
    /* $A3F1: 68 */ nes_instruction_boundary(0xA3F1, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A3F2:;
    /* $A3F2: 9D */ nes_instruction_boundary(0xA3F2, 5); nes_write((0x61CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A3F5:;
    /* $A3F5: 68 */ nes_instruction_boundary(0xA3F5, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A3F6:;
    /* $A3F6: 9D */ nes_instruction_boundary(0xA3F6, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A3F9:;
    /* $A3F9: 90 */ nes_instruction_boundary(0xA3F9, 2); if (!g_cpu.C) goto label_A3FD;
label_A3FB:;
    /* $A3FB: 68 */ nes_instruction_boundary(0xA3FB, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A3FC:;
    /* $A3FC: 68 */ nes_instruction_boundary(0xA3FC, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A3FD:;
    /* $A3FD: 60 */ nes_instruction_boundary(0xA3FD, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A3FE:;
    /* $A3FE: 88 */ nes_instruction_boundary(0xA3FE, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A3FF:;
    /* $A3FF: B9 */ nes_instruction_boundary(0xA3FF, 4); g_cpu.A = nes_read((0xA508 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A402:;
    /* $A402: 8D */ nes_instruction_boundary(0xA402, 4); nes_write(0x6038, g_cpu.A);
label_A405:;
    /* $A405: B9 */ nes_instruction_boundary(0xA405, 4); g_cpu.A = nes_read((0xA50B + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A408:;
    /* $A408: 8D */ nes_instruction_boundary(0xA408, 4); nes_write(0x6039, g_cpu.A);
label_A40B:;
    /* $A40B: A9 */ nes_instruction_boundary(0xA40B, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A40D:;
    /* $A40D: 9D */ nes_instruction_boundary(0xA40D, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A410:;
    /* $A410: 6C */ nes_instruction_boundary(0xA410, 5); { uint16_t _jt = nes_read16_jmpbug(0x6038); nes_cpu_instruction_boundary(_jt, 2); call_by_address_tail(_jt, -1); return; }
label_A413:;
    /* $A413: 68 */ nes_instruction_boundary(0xA413, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A414:;
    /* $A414: 9D */ nes_instruction_boundary(0xA414, 5); nes_write((0x61CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A417:;
    /* $A417: 68 */ nes_instruction_boundary(0xA417, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A418:;
    /* $A418: 9D */ nes_instruction_boundary(0xA418, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A41B:;
    /* $A41B: 68 */ nes_instruction_boundary(0xA41B, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A41C:;
    /* $A41C: 68 */ nes_instruction_boundary(0xA41C, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A41D:;
    /* $A41D: A0 */ nes_instruction_boundary(0xA41D, 2); g_cpu.Y = 0x11; FLAG_NZ(g_cpu.Y);
label_A41F:;
    /* $A41F: 4C */ nes_instruction_boundary(0xA41F, 3); nes_cpu_instruction_boundary(0xADC9, 2); call_by_address_tail(0xADC9, 21); return;
label_A422:; return;
label_A424:; return;
label_A427:; return;
label_A429:; return;
label_A42B:; return;
label_A42C:; return;
label_A42F:; return;
label_A430:; return;
label_A433:; return;
label_A435:; return;
label_A436:; return;
label_A439:; return;
label_A43B:; return;
label_A43D:; return;
label_A43F:; return;
label_A441:; return;
label_A444:; return;
label_A446:; return;
label_A448:; return;
label_A44B:; return;
label_A44D:; return;
label_A44F:; return;
label_A452:; return;
label_A455:; return;
label_A456:; return;
label_A457:; return;
label_A459:; return;
label_A45C:; return;
label_A45D:; return;
label_A45E:; return;
label_A460:; return;
label_A463:; return;
label_A466:; return;
label_A468:; return;
label_A46B:; return;
label_A46D:; return;
label_A46F:; return;
label_A470:; return;
label_A472:; return;
label_A473:; return;
label_A476:; return;
label_A479:; return;
label_A47B:; return;
label_A47D:; return;
label_A480:; return;
label_A483:; return;
label_A485:; return;
label_A487:; return;
label_A489:; return;
label_A48A:; return;
label_A48D:; return;
label_A48F:; return;
label_A491:; return;
label_A494:; return;
label_A496:; return;
label_A498:; return;
label_A49B:; return;
label_A49C:; return;
label_A49D:; return;
label_A49F:; return;
label_A4A2:; return;
label_A4A4:; return;
label_A4A7:; return;
label_A4A9:; return;
label_A4AC:; return;
label_A4AE:; return;
label_A4B1:; return;
label_A4B4:; return;
label_A4B6:; return;
label_A4B9:; return;
label_A4BB:; return;
label_A4BE:; return;
label_A4C1:; return;
label_A4C4:; return;
label_A4C7:; return;
label_A4CA:; return;
label_A4CC:; return;
label_A4CD:; return;
label_A4D0:; return;
label_A4D3:; return;
label_A4D6:; return;
label_A4D8:; return;
label_A4DB:; return;
label_A4DD:; return;
label_A4E0:; return;
label_A4E2:; return;
label_A4E5:; return;
label_A4E6:; return;
label_A4E7:; return;
label_A4E8:; return;
label_A4E9:; return;
label_A4EC:; return;
label_A4EF:; return;
label_A4F2:; return;
label_A4F5:; return;
label_A4F8:; return;
label_A4FB:; return;
label_A4FD:; return;
label_A4FF:; return;
label_A501:; return;
label_A502:; return;
label_A503:; return;
label_A504:; return;
label_A506:; return;
label_A507:; return;
label_A509:; return;
label_A50B:; return;
label_A50D:; return;
label_A50F:; return;
label_A512:; return;
label_A513:; return;
label_A514:; return;
label_A517:; return;
label_A519:; return;
label_A51C:; return;
label_A51E:; return;
label_A521:; return;
label_A524:; return;
label_A526:; return;
label_A528:; return;
label_A52A:; return;
label_A52C:; return;
label_A52F:; return;
label_A532:; return;
label_A534:; return;
label_A537:; return;
label_A539:; return;
label_A53C:; return;
label_A53F:; return;
label_A541:; return;
label_A544:; return;
label_A546:; return;
label_A549:; return;
label_A54B:; return;
label_A54E:; return;
label_A550:; return;
label_A553:; return;
label_A554:; return;
label_A556:; return;
label_A559:; return;
label_A55C:; return;
label_A55E:; return;
label_A560:; return;
label_A563:; return;
label_A565:; return;
label_A567:; return;
label_A568:; return;
label_A56B:; return;
label_A56E:; return;
label_A571:; return;
label_A574:; return;
label_A577:; return;
label_A57A:; return;
label_A57D:; return;
label_A580:; return;
label_A582:; return;
label_A583:; return;
label_A585:; return;
label_A587:; return;
label_A58A:; return;
label_A58B:; return;
label_A58D:; return;
label_A58E:; return;
label_A58F:; return;
label_A590:; return;
label_A591:; return;
label_A594:; return;
label_A596:; return;
label_A599:; return;
label_A59C:; return;
label_A59D:; return;
label_A59E:; return;
label_A5A1:; return;
label_A5A3:; return;
label_A5A4:; return;
label_A5A7:; return;
label_A5AA:; return;
label_A5AD:; return;
label_A5B0:; return;
label_A5B1:; return;
label_A5B3:; return;
label_A5B6:; return;
label_A5B8:; return;
label_A5BB:; return;
label_A5BE:; return;
label_A5C1:; return;
label_A5C2:; return;
label_A5C3:; return;
label_A5C4:; return;
label_A5C6:; return;
label_A5C7:; return;
label_A5CA:; return;
label_A5CB:; return;
label_A5CD:; return;
label_A5CF:; return;
label_A5D1:; return;
label_A5D4:; return;
label_A5D6:; return;
label_A5D8:; return;
label_A5DB:; return;
label_A5DC:; return;
label_A5DF:; return;
label_A5E1:; return;
label_A5E4:; return;
label_A5E7:; return;
label_A5E9:; return;
label_A5EC:; return;
label_A5EE:; return;
label_A5F0:; return;
label_A5F1:; return;
label_A5F2:; return;
label_A5F5:; return;
label_A5F8:; return;
label_A5FA:; return;
label_A5FD:; return;
label_A600:; return;
label_A603:; return;
label_A604:; return;
label_A605:; return;
label_A606:; return;
label_A608:; return;
label_A609:; return;
label_A60C:; return;
label_A60E:; return;
label_A610:; return;
label_A613:; return;
label_A616:; return;
label_A617:; return;
label_A61A:; return;
label_A61D:; return;
label_A620:; return;
label_A622:; return;
label_A624:; return;
label_A627:; return;
label_A628:; return;
label_A62B:; return;
label_A62E:; return;
label_A630:; return;
label_A633:; return;
label_A635:; return;
label_A637:; return;
label_A639:; return;
label_A63C:; return;
label_A63E:; return;
label_A641:; return;
label_A642:; return;
label_A643:; return;
label_A645:; return;
label_A647:; return;
label_A649:; return;
label_A64C:; return;
label_A64E:; return;
label_A651:; return;
label_A652:; return;
label_A655:; return;
label_A657:; return;
label_A65A:; return;
label_A65D:; return;
label_A65F:; return;
label_A662:; return;
label_A664:; return;
label_A667:; return;
label_A669:; return;
label_A66B:; return;
label_A66E:; return;
label_A670:; return;
label_A672:; return;
label_A675:; return;
label_A677:; return;
label_A67A:; return;
label_A67B:; return;
label_A67E:; return;
label_A681:; return;
label_A683:; return;
label_A685:; return;
label_A688:; return;
label_A68B:; return;
label_A68D:; return;
label_A690:; return;
label_A691:; return;
label_A694:; return;
label_A696:; return;
label_A699:; return;
label_A69A:; return;
label_A69D:; return;
label_A69F:; return;
label_A6A2:; return;
label_A6A5:; return;
label_A6A7:; return;
label_A6AA:; return;
label_A6AC:; return;
label_A6AE:; return;
label_A6B0:; return;
label_A6B2:; return;
label_A6B3:; return;
label_A6B6:; return;
label_A6B9:; return;
label_A6BC:; return;
label_A6BF:; return;
label_A6C1:; return;
label_A6C3:; return;
label_A6C6:; return;
label_A6C7:; return;
label_A6C9:; return;
label_A6CA:; return;
label_A6CC:; return;
label_A6CE:; return;
label_A6D1:; return;
label_A6D4:; return;
label_A6D6:; return;
label_A6D9:; return;
label_A6DB:; return;
label_A6DC:; return;
label_A6DF:; return;
label_A6E1:; return;
label_A6E4:; return;
label_A6E7:; return;
label_A6EA:; return;
label_A6ED:; return;
label_A6F0:; return;
label_A6F2:; return;
label_A6F3:; return;
label_A6F5:; return;
label_A6F8:; return;
label_A6FB:; return;
label_A6FC:; return;
label_A6FF:; return;
label_A700:; return;
label_A703:; return;
label_A705:; return;
label_A707:; return;
label_A70A:; return;
label_A70D:; return;
label_A70F:; return;
label_A711:; return;
label_A714:; return;
label_A716:; return;
label_A719:; return;
label_A71A:; return;
label_A71D:; return;
label_A720:; return;
label_A722:; return;
label_A724:; return;
label_A727:; return;
label_A72A:; return;
label_A72C:; return;
label_A72E:; return;
label_A731:; return;
label_A732:; return;
label_A735:; return;
label_A738:; return;
label_A73B:; return;
label_A73E:; return;
label_A740:; return;
label_A742:; return;
label_A744:; return;
label_A746:; return;
label_A749:; return;
label_A74C:; return;
label_A74F:; return;
label_A752:; return;
label_A753:; return;
label_A756:; return;
label_A757:; return;
label_A759:; return;
label_A75B:; return;
label_A75E:; return;
label_A75F:; return;
label_A760:; return;
label_A762:; return;
label_A765:; return;
label_A768:; return;
label_A76A:; return;
label_A76C:; return;
label_A76D:; return;
label_A76E:; return;
label_A76F:; return;
label_A770:; return;
label_A773:; return;
label_A775:; return;
label_A776:; return;
label_A777:; return;
label_A77A:; return;
label_A77D:; return;
label_A780:; return;
label_A783:; return;
label_A784:; return;
label_A786:; return;
label_A789:; return;
label_A78B:; return;
label_A78E:; return;
label_A791:; return;
label_A792:; return;
label_A793:; return;
label_A794:; return;
label_A795:; return;
label_A796:; return;
label_A797:; return;
label_A799:; return;
label_A79C:; return;
label_A79E:; return;
label_A79F:; return;
label_A7A0:; return;
label_A7A2:; return;
label_A7A5:; return;
label_A7A8:; return;
label_A7AA:; return;
label_A7AB:; return;
label_A7AE:; return;
label_A7B0:; return;
label_A7B3:; return;
label_A7B5:; return;
label_A7B6:; return;
label_A7B7:; return;
label_A7B8:; return;
label_A7B9:; return;
label_A7BC:; return;
label_A7BF:; return;
label_A7C2:; return;
label_A7C5:; return;
label_A7C6:; return;
label_A7C7:; return;
label_A7C8:; return;
label_A7C9:; return;
label_A7CC:; return;
label_A7CD:; return;
label_A7CE:; return;
label_A7D0:; return;
label_A7D1:; return;
label_A7D2:; return;
label_A7D3:; return;
label_A7D5:; return;
label_A7D6:; return;
label_A7D9:; return;
label_A7DA:; return;
label_A7DD:; return;
label_A7DF:; return;
label_A7E0:; return;
label_A7E1:; return;
label_A7E3:; return;
label_A7E6:; return;
label_A7E9:; return;
label_A7EC:; return;
label_A7EF:; return;
label_A7F2:; return;
label_A7F5:; return;
label_A7F8:; return;
label_A7FB:; return;
label_A7FC:; return;
label_A7FF:; return;
label_A801:; return;
label_A804:; return;
label_A807:; return;
label_A809:; return;
label_A80B:; return;
label_A80C:; return;
label_A80F:; return;
label_A811:; return;
label_A814:; return;
label_A816:; return;
label_A817:; return;
label_A81A:; return;
label_A81D:; return;
label_A820:; return;
label_A823:; return;
label_A824:; return;
label_A826:; return;
label_A829:; return;
label_A82B:; return;
label_A82E:; return;
label_A831:; return;
label_A834:; return;
label_A835:; return;
label_A837:; return;
label_A838:; return;
label_A83A:; return;
label_A83B:; return;
label_A83C:; return;
label_A83D:; return;
label_A83E:; return;
label_A83F:; return;
label_A840:; return;
label_A841:; return;
label_A842:; return;
label_A843:; return;
label_A844:; return;
label_A845:; return;
label_A846:; return;
label_A849:; return;
label_A84C:; return;
label_A84D:; return;
label_A850:; return;
label_A853:; return;
label_A856:; return;
label_A857:; return;
label_A859:; return;
label_A85B:; return;
label_A85E:; return;
label_A861:; return;
label_A863:; return;
label_A866:; return;
label_A868:; return;
label_A86B:; return;
label_A86E:; return;
label_A871:; return;
label_A873:; return;
label_A876:; return;
label_A879:; return;
label_A87B:; return;
label_A87D:; return;
label_A87E:; return;
label_A881:; return;
label_A883:; return;
label_A886:; return;
label_A888:; return;
label_A889:; return;
label_A88C:; return;
label_A88F:; return;
label_A892:; return;
label_A895:; return;
label_A896:; return;
label_A898:; return;
label_A89B:; return;
label_A89C:; return;
label_A89E:; return;
label_A89F:; return;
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
label_A8AD:; return;
label_A8B0:; return;
label_A8B3:; return;
label_A8B4:; return;
label_A8B7:; return;
label_A8BA:; return;
label_A8BC:; return;
label_A8BE:; return;
label_A8BF:; return;
label_A8C0:; return;
label_A8C2:; return;
label_A8C5:; return;
label_A8C8:; return;
label_A8CB:; return;
label_A8CE:; return;
label_A8D1:; return;
label_A8D4:; return;
label_A8D7:; return;
label_A8DA:; return;
label_A8DB:; return;
label_A8DE:; return;
label_A8DF:; return;
label_A8E1:; return;
label_A8E2:; return;
label_A8E4:; return;
label_A8E6:; return;
label_A8E9:; return;
label_A8EB:; return;
label_A8EC:; return;
label_A8EE:; return;
label_A8F1:; return;
label_A8F2:; return;
label_A8F4:; return;
label_A8F7:; return;
label_A8FA:; return;
label_A8FD:; return;
label_A8FF:; return;
label_A902:; return;
label_A903:; return;
label_A905:; return;
label_A906:; return;
label_A908:; return;
label_A90B:; return;
label_A90E:; return;
label_A910:; return;
label_A912:; return;
label_A914:; return;
label_A917:; return;
label_A919:; return;
label_A91C:; return;
label_A91E:; return;
label_A921:; return;
label_A924:; return;
label_A925:; return;
label_A928:; return;
label_A92A:; return;
label_A92D:; return;
label_A930:; return;
label_A932:; return;
label_A933:; return;
label_A935:; return;
label_A938:; return;
label_A93A:; return;
label_A93D:; return;
label_A940:; return;
label_A942:; return;
label_A943:; return;
label_A945:; return;
label_A948:; return;
label_A94A:; return;
label_A94C:; return;
label_A94D:; return;
label_A950:; return;
label_A952:; return;
label_A955:; return;
label_A957:; return;
label_A958:; return;
label_A95A:; return;
label_A95D:; return;
label_A95F:; return;
label_A962:; return;
label_A963:; return;
label_A964:; return;
label_A966:; return;
label_A969:; return;
label_A96B:; return;
label_A96D:; return;
label_A970:; return;
label_A973:; return;
label_A976:; return;
label_A979:; return;
label_A97B:; return;
label_A97E:; return;
label_A980:; return;
label_A983:; return;
label_A986:; return;
label_A987:; return;
label_A988:; return;
label_A989:; return;
label_A98B:; return;
label_A98D:; return;
label_A98F:; return;
label_A990:; return;
label_A993:; return;
label_A996:; return;
label_A997:; return;
label_A999:; return;
label_A99B:; return;
label_A99E:; return;
label_A9A1:; return;
label_A9A3:; return;
label_A9A5:; return;
label_A9A7:; return;
label_A9A8:; return;
label_A9AA:; return;
label_A9AC:; return;
label_A9AE:; return;
label_A9B0:; return;
label_A9B3:; return;
label_A9B4:; return;
label_A9B7:; return;
label_A9B9:; return;
label_A9BB:; return;
label_A9BE:; return;
label_A9C0:; return;
label_A9C2:; return;
label_A9C4:; return;
label_A9C6:; return;
label_A9C7:; return;
label_A9C9:; return;
label_A9CB:; return;
label_A9CD:; return;
label_A9CF:; return;
label_A9D1:; return;
label_A9D3:; return;
label_A9D4:; return;
label_A9D7:; return;
label_A9DA:; return;
label_A9DD:; return;
label_A9DE:; return;
label_A9E0:; return;
label_A9E2:; return;
label_A9E4:; return;
label_A9E6:; return;
label_A9E8:; return;
label_A9EA:; return;
label_A9EC:; return;
label_A9ED:; return;
label_A9EE:; return;
label_A9F0:; return;
label_A9F2:; return;
label_A9F5:; return;
label_A9F7:; return;
label_A9FA:; return;
label_A9FD:; return;
label_A9FF:; return;
label_AA02:; return;
label_AA05:; return;
label_AA07:; return;
label_AA0A:; return;
label_AA0C:; return;
label_AA0E:; return;
label_AA11:; return;
label_AA14:; return;
label_AA16:; return;
label_AA19:; return;
label_AA1C:; return;
label_AA1F:; return;
label_AA21:; return;
label_AA23:; return;
label_AA24:; return;
label_AA25:; return;
label_AA27:; return;
label_AA2A:; return;
label_AA2D:; return;
label_AA30:; return;
label_AA33:; return;
label_AA35:; return;
label_AA37:; return;
label_AA3A:; return;
label_AA3D:; return;
label_AA40:; return;
label_AA43:; return;
label_AA45:; return;
label_AA47:; return;
label_AA48:; return;
label_AA49:; return;
label_AA4A:; return;
label_AA4D:; return;
label_AA50:; return;
label_AA52:; return;
label_AA53:; return;
label_AA54:; return;
label_AA57:; return;
label_AA58:; return;
label_AA5A:; return;
label_AA5D:; return;
label_AA5E:; return;
label_AA60:; return;
label_AA61:; return;
label_AA63:; return;
label_AA65:; return;
label_AA68:; return;
label_AA6A:; return;
label_AA6D:; return;
label_AA70:; return;
label_AA73:; return;
label_AA75:; return;
label_AA78:; return;
label_AA79:; return;
label_AA7B:; return;
label_AA7E:; return;
label_AA80:; return;
label_AA82:; return;
label_AA83:; return;
label_AA86:; return;
label_AA89:; return;
label_AA8C:; return;
label_AA8E:; return;
label_AA91:; return;
label_AA94:; return;
label_AA96:; return;
label_AA99:; return;
label_AA9B:; return;
label_AA9E:; return;
label_AAA0:; return;
label_AAA3:; return;
label_AAA5:; return;
label_AAA7:; return;
label_AAA9:; return;
label_AAAB:; return;
label_AAAC:; return;
label_AAAE:; return;
label_AAB1:; return;
label_AAB3:; return;
label_AAB6:; return;
label_AAB9:; return;
label_AABA:; return;
label_AABD:; return;
label_AABE:; return;
label_AAC0:; return;
label_AAC2:; return;
label_AAC5:; return;
label_AAC7:; return;
label_AAC9:; return;
label_AACC:; return;
label_AACD:; return;
label_AACF:; return;
label_AAD1:; return;
label_AAD4:; return;
label_AAD6:; return;
label_AAD8:; return;
label_AADA:; return;
label_AADC:; return;
label_AADF:; return;
label_AAE1:; return;
label_AAE2:; return;
label_AAE4:; return;
label_AAE7:; return;
label_AAE9:; return;
label_AAEB:; return;
label_AAED:; return;
label_AAEF:; return;
label_AAF2:; return;
label_AAF3:; return;
label_AAF5:; return;
label_AAF8:; return;
label_AAFA:; return;
label_AAFC:; return;
label_AAFE:; return;
label_AB00:; return;
label_AB03:; return;
label_AB06:; return;
label_AB08:; return;
label_AB0B:; return;
label_AB0E:; return;
label_AB10:; return;
label_AB12:; return;
label_AB14:; return;
label_AB17:; return;
label_AB1A:; return;
label_AB1D:; return;
label_AB1F:; return;
label_AB22:; return;
label_AB24:; return;
label_AB26:; return;
label_AB27:; return;
label_AB2A:; return;
label_AB2B:; return;
label_AB2C:; return;
label_AB2D:; return;
label_AB2F:; return;
label_AB30:; return;
label_AB32:; return;
label_AB34:; return;
label_AB36:; return;
label_AB39:; return;
label_AB3A:; return;
label_AB3D:; return;
label_AB3F:; return;
label_AB42:; return;
label_AB45:; return;
label_AB47:; return;
label_AB49:; return;
label_AB4B:; return;
label_AB4D:; return;
label_AB4F:; return;
label_AB51:; return;
label_AB53:; return;
label_AB55:; return;
label_AB57:; return;
label_AB59:; return;
label_AB5B:; return;
label_AB5D:; return;
label_AB5F:; return;
label_AB61:; return;
label_AB63:; return;
label_AB65:; return;
label_AB66:; return;
label_AB68:; return;
label_AB6B:; return;
label_AB6C:; return;
label_AB6F:; return;
label_AB71:; return;
label_AB73:; return;
label_AB75:; return;
label_AB77:; return;
label_AB79:; return;
label_AB7B:; return;
label_AB7D:; return;
label_AB7E:; return;
label_AB81:; return;
label_AB83:; return;
label_AB85:; return;
label_AB87:; return;
label_AB89:; return;
label_AB8C:; return;
label_AB8E:; return;
label_AB90:; return;
label_AB91:; return;
label_AB94:; return;
label_AB96:; return;
label_AB98:; return;
label_AB9A:; return;
label_AB9B:; return;
label_AB9E:; return;
label_ABA0:; return;
label_ABA1:; return;
label_ABA4:; return;
label_ABA5:; return;
label_ABA7:; return;
label_ABAA:; return;
label_ABAC:; return;
label_ABAD:; return;
label_ABAE:; return;
label_ABB0:; return;
label_ABB2:; return;
label_ABB4:; return;
label_ABB6:; return;
label_ABB8:; return;
label_ABBA:; return;
label_ABBC:; return;
label_ABBE:; return;
label_ABC0:; return;
label_ABC2:; return;
label_ABC4:; return;
label_ABC6:; return;
label_ABC8:; return;
label_ABCA:; return;
label_ABCC:; return;
label_ABCD:; return;
label_ABCF:; return;
label_ABD0:; return;
label_ABD2:; return;
label_ABD5:; return;
label_ABD7:; return;
label_ABD8:; return;
label_ABD9:; return;
label_ABDA:; return;
label_ABDB:; return;
label_ABDD:; return;
label_ABE0:; return;
label_ABE2:; return;
label_ABE3:; return;
label_ABE4:; return;
label_ABE5:; return;
label_ABE6:; return;
label_ABE7:; return;
label_ABE9:; return;
label_ABEC:; return;
label_ABEF:; return;
label_ABF1:; return;
label_ABF4:; return;
label_ABF5:; return;
label_ABF7:; return;
label_ABFA:; return;
label_ABFC:; return;
label_ABFD:; return;
label_ABFF:; return;
label_AC02:; return;
label_AC05:; return;
label_AC06:; return;
label_AC08:; return;
label_AC0B:; return;
label_AC0E:; return;
label_AC10:; return;
label_AC12:; return;
label_AC14:; return;
label_AC16:; return;
label_AC18:; return;
label_AC1A:; return;
label_AC1C:; return;
label_AC1D:; return;
label_AC1F:; return;
label_AC21:; return;
label_AC23:; return;
label_AC25:; return;
label_AC27:; return;
label_AC2A:; return;
label_AC2C:; return;
label_AC2E:; return;
label_AC30:; return;
label_AC32:; return;
label_AC34:; return;
label_AC36:; return;
label_AC38:; return;
label_AC3B:; return;
label_AC3D:; return;
label_AC3E:; return;
label_AC3F:; return;
label_AC42:; return;
label_AC43:; return;
label_AC45:; return;
label_AC48:; return;
label_AC49:; return;
label_AC4C:; return;
label_AC4D:; return;
label_AC4F:; return;
label_AC51:; return;
label_AC52:; return;
label_AC53:; return;
label_AC56:; return;
label_AC59:; return;
label_AC5A:; return;
label_AC5B:; return;
label_AC5C:; return;
label_AC5D:; return;
label_AC5F:; return;
label_AC61:; return;
label_AC63:; return;
label_AC65:; return;
label_AC67:; return;
label_AC69:; return;
label_AC6B:; return;
label_AC6E:; return;
label_AC71:; return;
label_AC73:; return;
label_AC74:; return;
label_AC76:; return;
label_AC79:; return;
label_AC7A:; return;
label_AC7D:; return;
label_AC7E:; return;
label_AC80:; return;
label_AC82:; return;
label_AC83:; return;
label_AC85:; return;
label_AC88:; return;
label_AC8B:; return;
label_AC8E:; return;
label_AC8F:; return;
label_AC90:; return;
label_AC91:; return;
label_AC93:; return;
label_AC95:; return;
label_AC97:; return;
label_AC99:; return;
label_AC9B:; return;
label_AC9D:; return;
label_AC9F:; return;
label_ACA0:; return;
label_ACA1:; return;
label_ACA2:; return;
label_ACA3:; return;
label_ACA5:; return;
label_ACA7:; return;
label_ACA9:; return;
label_ACAB:; return;
label_ACAD:; return;
label_ACAF:; return;
label_ACB1:; return;
label_ACB3:; return;
label_ACB5:; return;
label_ACB7:; return;
label_ACB9:; return;
label_ACBB:; return;
label_ACBD:; return;
label_ACBF:; return;
label_ACC0:; return;
label_ACC3:; return;
label_ACC5:; return;
label_ACC8:; return;
label_ACC9:; return;
label_ACCB:; return;
label_ACCE:; return;
label_ACD0:; return;
label_ACD3:; return;
label_ACD4:; return;
label_ACD7:; return;
label_ACDA:; return;
label_ACDD:; return;
label_ACDF:; return;
label_ACE0:; return;
label_ACE3:; return;
label_ACE5:; return;
label_ACE7:; return;
label_ACE9:; return;
label_ACEC:; return;
label_ACEE:; return;
label_ACEF:; return;
label_ACF0:; return;
label_ACF1:; return;
label_ACF2:; return;
label_ACF4:; return;
label_ACF5:; return;
label_ACF8:; return;
label_ACF9:; return;
label_ACFA:; return;
label_ACFB:; return;
label_ACFC:; return;
label_ACFE:; return;
label_ACFF:; return;
label_AD00:; return;
label_AD02:; return;
label_AD03:; return;
label_AD06:; return;
label_AD08:; return;
label_AD0A:; return;
label_AD0B:; return;
label_AD0E:; return;
label_AD10:; return;
label_AD11:; return;
label_AD13:; return;
label_AD15:; return;
label_AD16:; return;
label_AD18:; return;
label_AD1A:; return;
label_AD1B:; return;
label_AD1C:; return;
label_AD1F:; return;
label_AD20:; return;
label_AD23:; return;
label_AD25:; return;
label_AD28:; return;
label_AD2A:; return;
label_AD2D:; return;
label_AD2E:; return;
label_AD31:; return;
label_AD33:; return;
label_AD36:; return;
label_AD39:; return;
label_AD3B:; return;
label_AD3D:; return;
label_AD3F:; return;
label_AD42:; return;
label_AD44:; return;
label_AD46:; return;
label_AD48:; return;
label_AD4A:; return;
label_AD4C:; return;
label_AD4E:; return;
label_AD4F:; return;
label_AD50:; return;
label_AD52:; return;
label_AD53:; return;
label_AD56:; return;
label_AD57:; return;
label_AD59:; return;
label_AD5C:; return;
label_AD5E:; return;
label_AD60:; return;
label_AD61:; return;
label_AD64:; return;
label_AD67:; return;
label_AD6A:; return;
label_AD6D:; return;
label_AD6F:; return;
label_AD72:; return;
label_AD73:; return;
label_AD74:; return;
label_AD77:; return;
label_AD79:; return;
label_AD7B:; return;
label_AD7C:; return;
label_AD7F:; return;
label_AD81:; return;
label_AD83:; return;
label_AD86:; return;
label_AD89:; return;
label_AD8B:; return;
label_AD8D:; return;
label_AD8F:; return;
label_AD91:; return;
label_AD92:; return;
label_AD93:; return;
label_AD94:; return;
label_AD95:; return;
label_AD96:; return;
label_AD97:; return;
label_AD98:; return;
label_AD99:; return;
label_AD9A:; return;
label_AD9B:; return;
label_AD9C:; return;
label_AD9D:; return;
label_AD9F:; return;
label_ADA2:; return;
label_ADA4:; return;
label_ADA7:; return;
label_ADA9:; return;
label_ADAC:; return;
label_ADAE:; return;
label_ADB0:; return;
label_ADB2:; return;
label_ADB3:; return;
label_ADB6:; return;
label_ADB9:; return;
label_ADBC:; return;
label_ADBF:; return;
label_ADC1:; return;
label_ADC4:; return;
label_ADC7:; return;
label_ADCA:; return;
label_ADCC:; return;
label_ADCE:; return;
label_ADD0:; return;
label_ADD3:; return;
label_ADD6:; return;
label_ADD7:; return;
label_ADDA:; return;
label_ADDB:; return;
label_ADDC:; return;
label_ADDE:; return;
label_ADE1:; return;
label_ADE4:; return;
label_ADE7:; return;
label_ADEA:; return;
label_ADEC:; return;
label_ADEF:; return;
label_ADF0:; return;
label_ADF2:; return;
label_ADF4:; return;
label_ADF5:; return;
label_ADF8:; return;
label_ADFA:; return;
label_ADFC:; return;
label_ADFE:; return;
label_AE00:; return;
label_AE02:; return;
label_AE04:; return;
label_AE06:; return;
label_AE08:; return;
label_AE0A:; return;
label_AE0C:; return;
label_AE0E:; return;
label_AE10:; return;
label_AE12:; return;
label_AE14:; return;
label_AE16:; return;
label_AE17:; return;
label_AE1A:; return;
label_AE1C:; return;
label_AE1F:; return;
label_AE22:; return;
label_AE24:; return;
label_AE27:; return;
label_AE2A:; return;
label_AE2C:; return;
label_AE2D:; return;
label_AE2F:; return;
label_AE32:; return;
label_AE34:; return;
label_AE36:; return;
label_AE39:; return;
label_AE3A:; return;
label_AE3D:; return;
label_AE3E:; return;
label_AE41:; return;
label_AE44:; return;
label_AE45:; return;
label_AE48:; return;
label_AE4A:; return;
label_AE4D:; return;
label_AE4F:; return;
label_AE51:; return;
label_AE53:; return;
label_AE56:; return;
label_AE58:; return;
label_AE5A:; return;
label_AE5C:; return;
label_AE5E:; return;
label_AE60:; return;
label_AE62:; return;
label_AE64:; return;
label_AE66:; return;
label_AE68:; return;
label_AE6A:; return;
label_AE6C:; return;
label_AE6D:; return;
label_AE6F:; return;
label_AE72:; return;
label_AE73:; return;
label_AE75:; return;
label_AE78:; return;
label_AE7B:; return;
label_AE7C:; return;
label_AE7E:; return;
label_AE80:; return;
label_AE83:; return;
label_AE86:; return;
label_AE88:; return;
label_AE8A:; return;
label_AE8D:; return;
label_AE8F:; return;
label_AE92:; return;
label_AE95:; return;
label_AE98:; return;
label_AE9B:; return;
label_AE9C:; return;
label_AE9F:; return;
label_AEA1:; return;
label_AEA3:; return;
label_AEA5:; return;
label_AEA8:; return;
label_AEA9:; return;
label_AEAB:; return;
label_AEAD:; return;
label_AEB0:; return;
label_AEB2:; return;
label_AEB3:; return;
label_AEB5:; return;
label_AEB6:; return;
label_AEB7:; return;
label_AEB9:; return;
label_AEBB:; return;
label_AEBC:; return;
label_AEBD:; return;
label_AEBE:; return;
label_AEC1:; return;
label_AEC2:; return;
label_AEC3:; return;
label_AEC4:; return;
label_AEC6:; return;
label_AEC8:; return;
label_AEC9:; return;
label_AECA:; return;
label_AECC:; return;
label_AECF:; return;
label_AED0:; return;
label_AED1:; return;
label_AED2:; return;
label_AED3:; return;
label_AED6:; return;
label_AED9:; return;
label_AEDA:; return;
label_AEDB:; return;
label_AEDC:; return;
label_AEDD:; return;
label_AEDE:; return;
label_AEDF:; return;
label_AEE0:; return;
label_AEE1:; return;
label_AEE2:; return;
label_AEE5:; return;
label_AEE7:; return;
label_AEE9:; return;
label_AEEA:; return;
label_AEEB:; return;
label_AEEC:; return;
label_AEED:; return;
label_AEEE:; return;
label_AEEF:; return;
label_AEF2:; return;
label_AEF4:; return;
label_AEF6:; return;
label_AEF8:; return;
label_AEF9:; return;
label_AEFA:; return;
label_AEFC:; return;
label_AEFD:; return;
label_AEFE:; return;
label_AEFF:; return;
label_AF00:; return;
label_AF01:; return;
label_AF04:; return;
label_AF05:; return;
label_AF06:; return;
label_AF07:; return;
label_AF0A:; return;
label_AF0B:; return;
label_AF0E:; return;
label_AF0F:; return;
label_AF12:; return;
label_AF15:; return;
label_AF17:; return;
label_AF19:; return;
label_AF1B:; return;
label_AF1D:; return;
label_AF1E:; return;
label_AF20:; return;
label_AF21:; return;
label_AF22:; return;
label_AF24:; return;
label_AF26:; return;
label_AF28:; return;
label_AF29:; return;
label_AF2A:; return;
label_AF2C:; return;
label_AF2E:; return;
label_AF30:; return;
label_AF31:; return;
label_AF32:; return;
label_AF33:; return;
label_AF34:; return;
label_AF35:; return;
label_AF36:; return;
label_AF37:; return;
label_AF38:; return;
label_AF3A:; return;
label_AF3C:; return;
label_AF3F:; return;
label_AF42:; return;
label_AF43:; return;
label_AF45:; return;
label_AF48:; return;
label_AF4B:; return;
label_AF4D:; return;
label_AF4E:; return;
label_AF4F:; return;
label_AF52:; return;
label_AF53:; return;
label_AF54:; return;
label_AF56:; return;
label_AF59:; return;
label_AF5B:; return;
label_AF5E:; return;
label_AF5F:; return;
label_AF61:; return;
label_AF62:; return;
label_AF64:; return;
label_AF66:; return;
label_AF68:; return;
label_AF6B:; return;
label_AF6C:; return;
label_AF6F:; return;
label_AF71:; return;
label_AF74:; return;
label_AF77:; return;
label_AF79:; return;
label_AF7C:; return;
label_AF7E:; return;
label_AF80:; return;
label_AF82:; return;
label_AF84:; return;
label_AF86:; return;
label_AF89:; return;
label_AF8B:; return;
label_AF8E:; return;
label_AF91:; return;
label_AF92:; return;
label_AF95:; return;
label_AF97:; return;
label_AF9A:; return;
label_AF9D:; return;
label_AF9F:; return;
label_AFA2:; return;
label_AFA4:; return;
label_AFA6:; return;
label_AFA9:; return;
label_AFAA:; return;
label_AFAC:; return;
label_AFAF:; return;
label_AFB2:; return;
label_AFB4:; return;
label_AFB5:; return;
label_AFB7:; return;
label_AFB9:; return;
label_AFBC:; return;
label_AFBE:; return;
label_AFC0:; return;
label_AFC3:; return;
label_AFC5:; return;
label_AFC8:; return;
label_AFCA:; return;
label_AFCC:; return;
label_AFCD:; return;
label_AFCF:; return;
label_AFD2:; return;
label_AFD5:; return;
label_AFD8:; return;
label_AFDB:; return;
label_AFDE:; return;
label_AFE1:; return;
label_AFE4:; return;
label_AFE7:; return;
label_AFE8:; return;
label_AFEA:; return;
label_AFEC:; return;
label_AFED:; return;
label_AFEE:; return;
label_AFF1:; return;
label_AFF3:; return;
label_AFF5:; return;
label_AFF8:; return;
label_AFF9:; return;
label_AFFA:; return;
label_AFFB:; return;
label_AFFD:; return;
label_B000:; return;
label_B002:; return;
label_B004:; return;
label_B006:; return;
label_B008:; return;
label_B00A:; return;
label_B00D:; return;
label_B00F:; return;
label_B011:; return;
label_B013:; return;
label_B01B:; return;
label_B01E:; return;
label_B020:; return;
label_B022:; return;
label_B025:; return;
label_B026:; return;
label_B029:; return;
label_B02B:; return;
label_B02C:; return;
label_B02D:; return;
label_B030:; return;
label_B033:; return;
label_B034:; return;
label_B037:; return;
label_B03A:; return;
label_B03C:; return;
label_B03F:; return;
label_B041:; return;
label_B044:; return;
label_B046:; return;
label_B048:; return;
label_B04B:; return;
label_B04C:; return;
label_B04E:; return;
label_B051:; return;
label_B052:; return;
label_B053:; return;
label_B054:; return;
label_B056:; return;
label_B059:; return;
label_B05B:; return;
label_B05D:; return;
label_B05F:; return;
label_B060:; return;
label_B061:; return;
label_B064:; return;
label_B067:; return;
label_B06A:; return;
label_B06D:; return;
label_B06F:; return;
label_B072:; return;
label_B074:; return;
label_B076:; return;
label_B077:; return;
label_B079:; return;
label_B07C:; return;
label_B07E:; return;
label_B081:; return;
label_B082:; return;
label_B085:; return;
label_B087:; return;
label_B089:; return;
label_B08B:; return;
label_B08C:; return;
label_B08E:; return;
label_B090:; return;
label_B092:; return;
label_B095:; return;
label_B098:; return;
label_B09A:; return;
label_B09B:; return;
label_B09D:; return;
label_B09E:; return;
label_B0A0:; return;
label_B0A1:; return;
label_B0A4:; return;
label_B0A6:; return;
label_B0A8:; return;
label_B0AA:; return;
label_B0AB:; return;
label_B0AC:; return;
label_B0AF:; return;
label_B0B1:; return;
label_B0B3:; return;
label_B0B5:; return;
label_B0B7:; return;
label_B0B9:; return;
label_B0BB:; return;
label_B0BE:; return;
label_B0BF:; return;
label_B0C1:; return;
label_B0C3:; return;
label_B0C4:; return;
label_B0C6:; return;
label_B0C9:; return;
label_B0CC:; return;
label_B0CD:; return;
label_B0CF:; return;
label_B0D0:; return;
label_B0D2:; return;
label_B0D5:; return;
label_B0D7:; return;
label_B0D9:; return;
label_B0DB:; return;
label_B0DC:; return;
label_B0DE:; return;
label_B0E0:; return;
label_B0E3:; return;
label_B0E5:; return;
label_B0E6:; return;
label_B0E8:; return;
label_B0EB:; return;
label_B0EE:; return;
label_B0EF:; return;
label_B0F1:; return;
label_B0F4:; return;
label_B0F6:; return;
label_B0F9:; return;
label_B0FC:; return;
label_B0FD:; return;
label_B100:; return;
label_B101:; return;
label_B103:; return;
label_B105:; return;
label_B106:; return;
label_B108:; return;
label_B10A:; return;
label_B10D:; return;
label_B10F:; return;
label_B111:; return;
label_B113:; return;
label_B115:; return;
label_B116:; return;
label_B118:; return;
label_B11A:; return;
label_B11B:; return;
label_B11D:; return;
label_B11E:; return;
label_B11F:; return;
label_B121:; return;
label_B124:; return;
label_B126:; return;
label_B128:; return;
label_B12B:; return;
label_B12D:; return;
label_B130:; return;
label_B132:; return;
label_B135:; return;
label_B138:; return;
label_B13A:; return;
label_B13B:; return;
label_B13D:; return;
label_B140:; return;
label_B143:; return;
label_B144:; return;
label_B146:; return;
label_B149:; return;
label_B14A:; return;
label_B14D:; return;
label_B14F:; return;
label_B152:; return;
label_B155:; return;
label_B157:; return;
label_B15A:; return;
label_B15C:; return;
label_B15E:; return;
label_B161:; return;
label_B162:; return;
label_B165:; return;
label_B167:; return;
label_B168:; return;
label_B16A:; return;
label_B16D:; return;
label_B16F:; return;
label_B172:; return;
label_B175:; return;
label_B176:; return;
label_B178:; return;
label_B17B:; return;
label_B17E:; return;
label_B180:; return;
label_B183:; return;
label_B185:; return;
label_B187:; return;
label_B18A:; return;
label_B18C:; return;
label_B18E:; return;
label_B190:; return;
label_B192:; return;
label_B194:; return;
label_B196:; return;
label_B199:; return;
label_B19B:; return;
label_B19E:; return;
label_B1A0:; return;
label_B1A3:; return;
label_B1A5:; return;
label_B1A8:; return;
label_B1AA:; return;
label_B1AD:; return;
label_B1AF:; return;
label_B1B2:; return;
label_B1B5:; return;
label_B1B7:; return;
label_B1B9:; return;
label_B1BB:; return;
label_B1BE:; return;
label_B1C0:; return;
label_B1C1:; return;
label_B1C4:; return;
label_B1C7:; return;
label_B1C9:; return;
label_B1CC:; return;
label_B1CF:; return;
label_B1D1:; return;
label_B1D4:; return;
label_B1D6:; return;
label_B1D9:; return;
label_B1DB:; return;
label_B1DE:; return;
label_B1E0:; return;
label_B1E1:; return;
label_B1E2:; return;
label_B1E4:; return;
label_B1E6:; return;
label_B1E8:; return;
label_B1EA:; return;
label_B1EC:; return;
label_B1EF:; return;
label_B1F1:; return;
label_B1F2:; return;
label_B1F3:; return;
label_B1F6:; return;
label_B1F9:; return;
label_B1FC:; return;
label_B1FF:; return;
label_B202:; return;
label_B204:; return;
label_B207:; return;
label_B209:; return;
label_B20A:; return;
label_B20C:; return;
label_B20E:; return;
label_B210:; return;
label_B212:; return;
label_B215:; return;
label_B217:; return;
label_B218:; return;
label_B219:; return;
label_B21A:; return;
label_B21D:; return;
label_B220:; return;
label_B222:; return;
label_B225:; return;
label_B228:; return;
label_B22B:; return;
label_B22E:; return;
label_B230:; return;
label_B233:; return;
label_B236:; return;
label_B239:; return;
label_B23B:; return;
label_B23D:; return;
label_B240:; return;
label_B242:; return;
label_B245:; return;
label_B246:; return;
label_B249:; return;
label_B24B:; return;
label_B24C:; return;
label_B24E:; return;
label_B251:; return;
label_B254:; return;
label_B255:; return;
label_B257:; return;
label_B25A:; return;
label_B25D:; return;
label_B25F:; return;
label_B262:; return;
label_B264:; return;
label_B266:; return;
label_B269:; return;
label_B26B:; return;
label_B26E:; return;
label_B26F:; return;
label_B272:; return;
label_B274:; return;
label_B275:; return;
label_B277:; return;
label_B27A:; return;
label_B27C:; return;
label_B27E:; return;
label_B280:; return;
label_B282:; return;
label_B284:; return;
label_B287:; return;
label_B28A:; return;
label_B28C:; return;
label_B28F:; return;
label_B291:; return;
label_B294:; return;
label_B297:; return;
label_B29A:; return;
label_B29D:; return;
label_B2A0:; return;
label_B2A3:; return;
label_B2A6:; return;
label_B2A9:; return;
label_B2AC:; return;
label_B2AE:; return;
label_B2B0:; return;
label_B2B3:; return;
label_B2B5:; return;
label_B2B8:; return;
label_B2B9:; return;
label_B2BA:; return;
label_B2BD:; return;
label_B2BE:; return;
label_B2C1:; return;
label_B2C2:; return;
label_B2C4:; return;
label_B2C7:; return;
label_B2C8:; return;
label_B2CB:; return;
label_B2CD:; return;
label_B2D0:; return;
}

void func_A400_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A400_b21");
#endif
label_A400:;
    /* $A400: 08 */ nes_instruction_boundary(0xA400, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_A401:;
    /* $A401: A5 */ nes_instruction_boundary(0xA401, 3); g_cpu.A = nes_read(0x8D); FLAG_NZ(g_cpu.A);
label_A403:;
    /* $A403: 38 */ nes_instruction_boundary(0xA403, 2); g_cpu.C = 1;
label_A404:;
    /* $A404: 60 */ nes_instruction_boundary(0xA404, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B96E_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B96E_b21");
#endif
label_B96E:;
    /* $B96E: 85 */ nes_instruction_boundary(0xB96E, 3); nes_write(0x00, g_cpu.A);
label_B970:;
    /* $B970: B9 */ nes_instruction_boundary(0xB970, 4); g_cpu.A = nes_read((0xB981 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B973:;
    /* $B973: 85 */ nes_instruction_boundary(0xB973, 3); nes_write(0x01, g_cpu.A);
label_B975:;
    /* $B975: 4C */ nes_instruction_boundary(0xB975, 3); nes_cpu_instruction_boundary(0x938A, 2); call_by_address_tail(0x938A, 21); return;
}

void func_B04A_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B04A_b21");
#endif
label_B04A:;
    /* $B04A: 60 */ nes_instruction_boundary(0xB04A, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B03E_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B03E_b21");
#endif
label_B03E:;
    /* $B03E: 60 */ nes_instruction_boundary(0xB03E, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A93B_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A93B_b21");
#endif
label_A93B:;
    /* $A93B: 1E */ nes_instruction_boundary(0xA93B, 7); { uint16_t a=(0x2085 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A93E:;
    /* $A93E: D8 */ nes_instruction_boundary(0xA93E, 2); g_cpu.D = 0;
label_A93F:;
    /* $A93F: 97 */ nes_instruction_boundary(0xA93F, 4); nes_write((0xB0 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_A941:;
    /* $A941: 01 */ nes_instruction_boundary(0xA941, 6); g_cpu.A |= nes_read(nes_read16zp((0x60 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A943:;
    /* $A943: A0 */ nes_instruction_boundary(0xA943, 2); g_cpu.Y = 0x18; FLAG_NZ(g_cpu.Y);
label_A945:;
    /* $A945: 4C */ nes_instruction_boundary(0xA945, 3); nes_cpu_instruction_boundary(0xADC9, 2); call_by_address_tail(0xADC9, 21); return;
}

void func_A201_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A201_b21");
#endif
label_A201:;
    /* $A201: 08 */ nes_instruction_boundary(0xA201, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_A202:;
    /* $A202: 68 */ nes_instruction_boundary(0xA202, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A203:;
    /* $A203: 10 */ nes_instruction_boundary(0xA203, 2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0196), 21); return; }
label_A205:;
    /* $A205: 91 */ nes_instruction_boundary(0xA205, 6); nes_write((nes_read16zp(0x91) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A207:;
    /* $A207: 91 */ nes_instruction_boundary(0xA207, 6); nes_write((nes_read16zp(0x92) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A209:;
    /* $A209: 91 */ nes_instruction_boundary(0xA209, 6); nes_write((nes_read16zp(0x93) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A20B:;
    /* $A20B: 94 */ nes_instruction_boundary(0xA20B, 4); nes_write((0x94 + g_cpu.X) & 0xFF, g_cpu.Y);
label_A20D:;
    /* $A20D: D0 */ nes_instruction_boundary(0xA20D, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0262), 21); return; }
label_A20F:;
    /* $A20F: 8C */ nes_instruction_boundary(0xA20F, 4); nes_write(0x0608, g_cpu.Y);
label_A212:;
    /* $A212: 30 */ nes_instruction_boundary(0xA212, 2); if (g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x022B), 21); return; }
label_A214:;
    /* $A214: C9 */ nes_instruction_boundary(0xA214, 2); { int r=g_cpu.A-0xA0; g_cpu.C=(g_cpu.A>=0xA0)?1:0; FLAG_NZ(r&0xFF); }
label_A216:;
    /* $A216: 08 */ nes_instruction_boundary(0xA216, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_A217:;
    /* $A217: 5A */ nes_instruction_boundary(0xA217, 2); /* NOP */
label_A218:;
    /* $A218: A7 */ nes_instruction_boundary(0xA218, 3); g_cpu.A = g_cpu.X = nes_read(0x2B); FLAG_NZ(g_cpu.A);
label_A21A:;
    /* $A21A: 38 */ nes_instruction_boundary(0xA21A, 2); g_cpu.C = 1;
label_A21B:;
    /* $A21B: 0D */ nes_instruction_boundary(0xA21B, 4); g_cpu.A |= nes_read(0xFF02); FLAG_NZ(g_cpu.A);
label_A21E:;
    /* $A21E: 01 */ nes_instruction_boundary(0xA21E, 6); g_cpu.A |= nes_read(nes_read16zp((0x03 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A220:;
    /* $A220: D0 */ nes_instruction_boundary(0xA220, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x026D), 21); return; }
label_A222:;
    /* $A222: DE */ nes_instruction_boundary(0xA222, 7); { uint16_t a=(0xD13A + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A225:;
    /* $A225: 53 */ nes_instruction_boundary(0xA225, 8); { uint16_t a=(nes_read16zp(0x8C) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A227:;
    /* $A227: 18 */ nes_instruction_boundary(0xA227, 2); g_cpu.C = 0;
label_A228:;
    /* $A228: 91 */ nes_instruction_boundary(0xA228, 6); nes_write((nes_read16zp(0x91) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A22A:;
    /* $A22A: 61 */ nes_instruction_boundary(0xA22A, 6); { uint8_t m=nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A22C:;
    /* $A22C: 91 */ nes_instruction_boundary(0xA22C, 6); nes_write((nes_read16zp(0x62) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A22E:;
    /* $A22E: 04 */ nes_instruction_boundary(0xA22E, 3); (void)nes_read(0x61); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A230:;
    /* $A230: FC */ nes_instruction_boundary(0xA230, 4); (void)nes_read((0x61A1 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A233:;
    /* $A233: FC */ nes_instruction_boundary(0xA233, 4); (void)nes_read((0x02A1 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A236:;
    /* $A236: 6F */ nes_instruction_boundary(0xA236, 6); { uint16_t a=0xD00C; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A239:;
    /* $A239: 53 */ nes_instruction_boundary(0xA239, 8); { uint16_t a=(nes_read16zp(0x8C) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A23B:;
    /* $A23B: 08 */ nes_instruction_boundary(0xA23B, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_A23C:;
    /* $A23C: 06 */ nes_instruction_boundary(0xA23C, 5); { uint16_t a=0x30; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A23E:;
    /* $A23E: 17 */ nes_instruction_boundary(0xA23E, 6); { uint16_t a=(0xC9 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A240:;
    /* $A240: A0 */ nes_instruction_boundary(0xA240, 2); g_cpu.Y = 0x08; FLAG_NZ(g_cpu.Y);
label_A242:;
    /* $A242: 9A */ nes_instruction_boundary(0xA242, 2); g_cpu.S = g_cpu.X;
label_A243:;
    /* $A243: A7 */ nes_instruction_boundary(0xA243, 3); g_cpu.A = g_cpu.X = nes_read(0x2B); FLAG_NZ(g_cpu.A);
label_A245:;
    /* $A245: 0D */ nes_instruction_boundary(0xA245, 4); g_cpu.A |= nes_read(0xFF02); FLAG_NZ(g_cpu.A);
label_A248:;
    /* $A248: 38 */ nes_instruction_boundary(0xA248, 2); g_cpu.C = 1;
label_A249:;
    /* $A249: D8 */ nes_instruction_boundary(0xA249, 2); g_cpu.D = 0;
label_A24A:;
    /* $A24A: 53 */ nes_instruction_boundary(0xA24A, 8); { uint16_t a=(nes_read16zp(0x8C) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A24C:;
    /* $A24C: 2C */ nes_instruction_boundary(0xA24C, 4); { uint8_t m=nes_read(0x9092); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_A24F:;
    /* $A24F: 06 */ nes_instruction_boundary(0xA24F, 5); { uint16_t a=0x30; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A251:;
    /* $A251: D0 */ nes_instruction_boundary(0xA251, 2); if (!g_cpu.Z) goto label_A2A6;
label_A253:;
    /* $A253: 8C */ nes_instruction_boundary(0xA253, 4); nes_write(0x0608, g_cpu.Y);
label_A256:;
    /* $A256: 30 */ nes_instruction_boundary(0xA256, 2); if (g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x026F), 21); return; }
label_A258:;
    /* $A258: C9 */ nes_instruction_boundary(0xA258, 2); { int r=g_cpu.A-0xA0; g_cpu.C=(g_cpu.A>=0xA0)?1:0; FLAG_NZ(r&0xFF); }
label_A25A:;
    /* $A25A: 08 */ nes_instruction_boundary(0xA25A, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_A25B:;
    /* $A25B: DA */ nes_instruction_boundary(0xA25B, 2); /* NOP */
label_A25C:;
    /* $A25C: A7 */ nes_instruction_boundary(0xA25C, 3); g_cpu.A = g_cpu.X = nes_read(0x2B); FLAG_NZ(g_cpu.A);
label_A25E:;
    /* $A25E: D0 */ nes_instruction_boundary(0xA25E, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0266), 21); return; }
label_A260:;
    /* $A260: AC */ nes_instruction_boundary(0xA260, 4); g_cpu.Y = nes_read(0x020D); FLAG_NZ(g_cpu.Y);
label_A263:;
    /* $A263: 14 */ nes_instruction_boundary(0xA263, 4); (void)nes_read((0x38 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A265:;
    /* $A265: 09 */ nes_instruction_boundary(0xA265, 2); g_cpu.A |= 0x38; FLAG_NZ(g_cpu.A);
label_A267:;
    /* $A267: 0D */ nes_instruction_boundary(0xA267, 4); g_cpu.A |= nes_read(0x3C02); FLAG_NZ(g_cpu.A);
label_A26A:;
    /* $A26A: 08 */ nes_instruction_boundary(0xA26A, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_A26B:;
    /* $A26B: B9 */ nes_instruction_boundary(0xA26B, 4); g_cpu.A = nes_read((0x2BA8 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A26E:;
    /* $A26E: D0 */ nes_instruction_boundary(0xA26E, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x02C1), 21); return; }
label_A270:;
    /* $A270: 88 */ nes_instruction_boundary(0xA270, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A271:;
    /* $A271: D0 */ nes_instruction_boundary(0xA271, 2); if (!g_cpu.Z) goto label_A2C6;
label_A273:;
    /* $A273: 8C */ nes_instruction_boundary(0xA273, 4); nes_write(0x0916, g_cpu.Y);
label_A276:;
    /* $A276: 0D */ nes_instruction_boundary(0xA276, 4); g_cpu.A |= nes_read(0x0000); FLAG_NZ(g_cpu.A);
label_A279:;
    /* $A279: 38 */ nes_instruction_boundary(0xA279, 2); g_cpu.C = 1;
label_A27A:;
    /* $A27A: 26 */ nes_instruction_boundary(0xA27A, 5); { uint16_t a=0x52; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A27C:;
    /* $A27C: 99 */ nes_instruction_boundary(0xA27C, 5); nes_write((0x0021 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A27F:;
    /* $A27F: 00 */ nes_instruction_boundary(0xA27F, 7); nes_brk_executed(0xA27F); return;
label_A280:;
    /* $A280: 0C */ nes_instruction_boundary(0xA280, 4); (void)nes_read(0x1800); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A283:;
    /* $A283: C8 */ nes_instruction_boundary(0xA283, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A284:;
    /* $A284: 83 */ nes_instruction_boundary(0xA284, 6); nes_write(nes_read16zp((0x08 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A286:;
    /* $A286: 28 */ nes_instruction_boundary(0xA286, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_A287:;
    /* $A287: A9 */ nes_instruction_boundary(0xA287, 2); g_cpu.A = 0x2B; FLAG_NZ(g_cpu.A);
label_A289:;
    /* $A289: 11 */ nes_instruction_boundary(0xA289, 5); g_cpu.A |= nes_read((nes_read16zp(0x84) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A28B:;
    /* $A28B: 07 */ nes_instruction_boundary(0xA28B, 5); { uint16_t a=0x00; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A28D:;
    /* $A28D: D0 */ nes_instruction_boundary(0xA28D, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xA284, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A284;
    }
label_A28F:;
    /* $A28F: AB */ nes_instruction_boundary(0xA28F, 2); g_cpu.A = g_cpu.X = 0xD0; FLAG_NZ(g_cpu.A);
label_A291:;
    /* $A291: C6 */ nes_instruction_boundary(0xA291, 5); { uint16_t a=0x8A; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A293:;
    /* $A293: 0A */ nes_instruction_boundary(0xA293, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A294:;
    /* $A294: 97 */ nes_instruction_boundary(0xA294, 4); nes_write((0xA2 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_A296:;
    /* $A296: 09 */ nes_instruction_boundary(0xA296, 2); g_cpu.A |= 0x11; FLAG_NZ(g_cpu.A);
label_A298:;
    /* $A298: 43 */ nes_instruction_boundary(0xA298, 8); { uint16_t a=nes_read16zp((0x00 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A29A:;
    /* $A29A: CE */ nes_instruction_boundary(0xA29A, 6); { uint16_t a=0xD0D0; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A29D:;
    /* $A29D: DE */ nes_instruction_boundary(0xA29D, 7); { uint16_t a=(0x1209 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A2A0:;
    /* $A2A0: 42 */ nes_instruction_boundary(0xA2A0, 2); /* ILLEGAL $42 — skip 1 */
label_A2A1:;
    /* $A2A1: 00 */ nes_instruction_boundary(0xA2A1, 7); nes_brk_executed(0xA2A1); return;
label_A2A2:;
    /* $A2A2: 00 */ nes_instruction_boundary(0xA2A2, 7); nes_brk_executed(0xA2A2); return;
label_A2A3:;
    /* $A2A3: 00 */ nes_instruction_boundary(0xA2A3, 7); nes_brk_executed(0xA2A3); return;
label_A2A4:;
    /* $A2A4: 02 */ nes_instruction_boundary(0xA2A4, 2); /* ILLEGAL $02 — skip 1 */
label_A2A5:;
    /* $A2A5: 00 */ nes_instruction_boundary(0xA2A5, 7); nes_brk_executed(0xA2A5); return;
label_A2A6:;
    /* $A2A6: 1A */ nes_instruction_boundary(0xA2A6, 2); /* NOP */
label_A2A7:;
    /* $A2A7: F8 */ nes_instruction_boundary(0xA2A7, 2); g_cpu.D = 1;
label_A2A8:;
    /* $A2A8: 80 */ nes_instruction_boundary(0xA2A8, 2); /* NOP */
label_A2AA:;
    /* $A2AA: D0 */ nes_instruction_boundary(0xA2AA, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0312), 21); return; }
label_A2AC:;
    /* $A2AC: AB */ nes_instruction_boundary(0xA2AC, 2); g_cpu.A = g_cpu.X = 0x08; FLAG_NZ(g_cpu.A);
label_A2AE:;
    /* $A2AE: 38 */ nes_instruction_boundary(0xA2AE, 2); g_cpu.C = 1;
label_A2AF:;
    /* $A2AF: A9 */ nes_instruction_boundary(0xA2AF, 2); g_cpu.A = 0x2B; FLAG_NZ(g_cpu.A);
label_A2B1:;
    /* $A2B1: D0 */ nes_instruction_boundary(0xA2B1, 2); if (!g_cpu.Z) goto label_A304;
label_A2B3:;
    /* $A2B3: 88 */ nes_instruction_boundary(0xA2B3, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A2B4:;
    /* $A2B4: D0 */ nes_instruction_boundary(0xA2B4, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0309), 21); return; }
label_A2B6:;
    /* $A2B6: 8C */ nes_instruction_boundary(0xA2B6, 4); nes_write(0x0922, g_cpu.Y);
label_A2B9:;
    /* $A2B9: 38 */ nes_instruction_boundary(0xA2B9, 2); g_cpu.C = 1;
label_A2BA:;
    /* $A2BA: D0 */ nes_instruction_boundary(0xA2BA, 2); if (!g_cpu.Z) goto label_A30F;
label_A2BC:;
    /* $A2BC: 8C */ nes_instruction_boundary(0xA2BC, 4); nes_write(0x060C, g_cpu.Y);
label_A2BF:;
    /* $A2BF: 20 */ nes_instruction_boundary(0xA2BF, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x02C1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD0D0, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA2BF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A2C2:;
    /* $A2C2: DE */ nes_instruction_boundary(0xA2C2, 7); { uint16_t a=(0x1209 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A2C5:;
    /* $A2C5: 42 */ nes_instruction_boundary(0xA2C5, 2); /* ILLEGAL $42 — skip 1 */
label_A2C6:;
    /* $A2C6: 00 */ nes_instruction_boundary(0xA2C6, 7); nes_brk_executed(0xA2C6); return;
label_A2C7:;
    /* $A2C7: 00 */ nes_instruction_boundary(0xA2C7, 7); nes_brk_executed(0xA2C7); return;
label_A2C8:;
    /* $A2C8: 00 */ nes_instruction_boundary(0xA2C8, 7); nes_brk_executed(0xA2C8); return;
label_A2C9:;
    /* $A2C9: 03 */ nes_instruction_boundary(0xA2C9, 8); { uint16_t a=nes_read16zp((0x00 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A2CB:;
    /* $A2CB: D0 */ nes_instruction_boundary(0xA2CB, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xA29D, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A29D;
    }
label_A2CD:;
    /* $A2CD: DE */ nes_instruction_boundary(0xA2CD, 7); { uint16_t a=(0x1209 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A2D0:;
    /* $A2D0: 42 */ nes_instruction_boundary(0xA2D0, 2); /* ILLEGAL $42 — skip 1 */
label_A2D1:;
    /* $A2D1: 00 */ nes_instruction_boundary(0xA2D1, 7); nes_brk_executed(0xA2D1); return;
label_A2D2:;
    /* $A2D2: 00 */ nes_instruction_boundary(0xA2D2, 7); nes_brk_executed(0xA2D2); return;
label_A2D3:;
    /* $A2D3: 00 */ nes_instruction_boundary(0xA2D3, 7); nes_brk_executed(0xA2D3); return;
label_A2D4:;
    /* $A2D4: 04 */ nes_instruction_boundary(0xA2D4, 3); (void)nes_read(0x00); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A2D6:;
    /* $A2D6: 06 */ nes_instruction_boundary(0xA2D6, 5); { uint16_t a=0x30; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A2D8:;
    /* $A2D8: D0 */ nes_instruction_boundary(0xA2D8, 2); if (!g_cpu.Z) goto label_A325;
label_A2DA:;
    /* $A2DA: DE */ nes_instruction_boundary(0xA2DA, 7); { uint16_t a=(0xD00B + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A2DD:;
    /* $A2DD: 53 */ nes_instruction_boundary(0xA2DD, 8); { uint16_t a=(nes_read16zp(0x8C) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A2DF:;
    /* $A2DF: 12 */ nes_instruction_boundary(0xA2DF, 2); /* ILLEGAL $12 — skip 1 */
label_A2E0:;
    /* $A2E0: 06 */ nes_instruction_boundary(0xA2E0, 5); { uint16_t a=0x0A; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A2E2:;
    /* $A2E2: C4 */ nes_instruction_boundary(0xA2E2, 3); { uint8_t m=nes_read(0x00); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A2E4:;
    /* $A2E4: FC */ nes_instruction_boundary(0xA2E4, 4); (void)nes_read((0x00C4 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A2E7:;
    /* $A2E7: FF */ nes_instruction_boundary(0xA2E7, 7); { uint16_t a=(0x00C4 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A2EA:;
    /* $A2EA: 01 */ nes_instruction_boundary(0xA2EA, 6); g_cpu.A |= nes_read(nes_read16zp((0xC4 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A2EC:;
    /* $A2EC: 00 */ nes_instruction_boundary(0xA2EC, 7); nes_brk_executed(0xA2EC); return;
label_A2ED:;
    /* $A2ED: 04 */ nes_instruction_boundary(0xA2ED, 3); (void)nes_read(0x38); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A2EF:;
    /* $A2EF: 06 */ nes_instruction_boundary(0xA2EF, 5); { uint16_t a=0x20; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A2F1:;
    /* $A2F1: 90 */ nes_instruction_boundary(0xA2F1, 2); if (!g_cpu.C) goto label_A2F9;
label_A2F3:;
    /* $A2F3: 14 */ nes_instruction_boundary(0xA2F3, 4); (void)nes_read((0x01 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A2F5:;
    /* $A2F5: 05 */ nes_instruction_boundary(0xA2F5, 3); g_cpu.A |= nes_read(0x94); FLAG_NZ(g_cpu.A);
label_A2F7:;
    /* $A2F7: 02 */ nes_instruction_boundary(0xA2F7, 2); /* ILLEGAL $02 — skip 1 */
label_A2F8:;
    /* $A2F8: 58 */ nes_instruction_boundary(0xA2F8, 2); g_cpu.I = 0;
label_A2F9:;
    /* $A2F9: 1E */ nes_instruction_boundary(0xA2F9, 7); { uint16_t a=(0x2158 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A2FC:;
    /* $A2FC: 80 */ nes_instruction_boundary(0xA2FC, 2); /* NOP */
label_A2FE:;
    /* $A2FE: 10 */ nes_instruction_boundary(0xA2FE, 2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x02C0), 21); return; }
label_A300:;
    /* $A300: 00 */ nes_instruction_boundary(0xA300, 7); nes_brk_executed(0xA300); return;
label_A301:;
    /* $A301: F9 */ nes_instruction_boundary(0xA301, 4); { uint8_t m=nes_read((0x4808 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A304:;
    /* $A304: A9 */ nes_instruction_boundary(0xA304, 2); g_cpu.A = 0x2B; FLAG_NZ(g_cpu.A);
label_A306:;
    /* $A306: D0 */ nes_instruction_boundary(0xA306, 2); if (!g_cpu.Z) goto label_A353;
label_A308:;
    /* $A308: DE */ nes_instruction_boundary(0xA308, 7); { uint16_t a=(0x5236 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A30B:;
    /* $A30B: 1E */ nes_instruction_boundary(0xA30B, 7); { uint16_t a=(0x1772 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A30E:;
    /* $A30E: 0A */ nes_instruction_boundary(0xA30E, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A30F:;
    /* $A30F: A3 */ nes_instruction_boundary(0xA30F, 6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0x50 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A311:;
    /* $A311: FF */ nes_instruction_boundary(0xA311, 7); { uint16_t a=(0x3C06 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A314:;
    /* $A314: D0 */ nes_instruction_boundary(0xA314, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x02E6), 21); return; }
label_A316:;
    /* $A316: DE */ nes_instruction_boundary(0xA316, 7); { uint16_t a=(0x1209 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A319:;
    /* $A319: 06 */ nes_instruction_boundary(0xA319, 5); { uint16_t a=0x00; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A31B:;
    /* $A31B: 00 */ nes_instruction_boundary(0xA31B, 7); nes_brk_executed(0xA31B); return;
label_A31C:;
    /* $A31C: 00 */ nes_instruction_boundary(0xA31C, 7); nes_brk_executed(0xA31C); return;
label_A31D:;
    /* $A31D: 02 */ nes_instruction_boundary(0xA31D, 2); /* ILLEGAL $02 — skip 1 */
label_A31E:;
    /* $A31E: 00 */ nes_instruction_boundary(0xA31E, 7); nes_brk_executed(0xA31E); return;
label_A31F:;
    /* $A31F: 00 */ nes_instruction_boundary(0xA31F, 7); nes_brk_executed(0xA31F); return;
label_A320:;
    /* $A320: A6 */ nes_instruction_boundary(0xA320, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A322:;
    /* $A322: BD */ nes_instruction_boundary(0xA322, 4); g_cpu.A = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A325:;
    /* $A325: 48 */ nes_instruction_boundary(0xA325, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A326:;
    /* $A326: BD */ nes_instruction_boundary(0xA326, 4); g_cpu.A = nes_read((0x61CA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A329:;
    /* $A329: 48 */ nes_instruction_boundary(0xA329, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A32A:;
    /* $A32A: AD */ nes_instruction_boundary(0xA32A, 4); g_cpu.A = nes_read(0x05E3); FLAG_NZ(g_cpu.A);
label_A32D:;
    /* $A32D: C9 */ nes_instruction_boundary(0xA32D, 2); { int r=g_cpu.A-0x03; g_cpu.C=(g_cpu.A>=0x03)?1:0; FLAG_NZ(r&0xFF); }
label_A32F:;
    /* $A32F: D0 */ nes_instruction_boundary(0xA32F, 2); if (!g_cpu.Z) goto label_A338;
label_A331:;
    /* $A331: AD */ nes_instruction_boundary(0xA331, 4); g_cpu.A = nes_read(0x05FB); FLAG_NZ(g_cpu.A);
label_A334:;
    /* $A334: 29 */ nes_instruction_boundary(0xA334, 2); g_cpu.A &= 0x10; FLAG_NZ(g_cpu.A);
label_A336:;
    /* $A336: F0 */ nes_instruction_boundary(0xA336, 2); if (g_cpu.Z) goto label_A386;
label_A338:;
    /* $A338: BD */ nes_instruction_boundary(0xA338, 4); g_cpu.A = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A33B:;
    /* $A33B: D0 */ nes_instruction_boundary(0xA33B, 2); if (!g_cpu.Z) goto label_A386;
label_A33D:;
    /* $A33D: AD */ nes_instruction_boundary(0xA33D, 4); g_cpu.A = nes_read(0x078B); FLAG_NZ(g_cpu.A);
label_A340:;
    /* $A340: D0 */ nes_instruction_boundary(0xA340, 2); if (!g_cpu.Z) goto label_A386;
label_A342:;
    /* $A342: BD */ nes_instruction_boundary(0xA342, 4); g_cpu.A = nes_read((0x62FC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A345:;
    /* $A345: 29 */ nes_instruction_boundary(0xA345, 2); g_cpu.A &= 0x7F; FLAG_NZ(g_cpu.A);
label_A347:;
    /* $A347: 9D */ nes_instruction_boundary(0xA347, 5); nes_write((0x62FC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A34A:;
    /* $A34A: A9 */ nes_instruction_boundary(0xA34A, 2); g_cpu.A = 0x7C; FLAG_NZ(g_cpu.A);
label_A34C:;
    /* $A34C: A2 */ nes_instruction_boundary(0xA34C, 2); g_cpu.X = 0x88; FLAG_NZ(g_cpu.X);
label_A34E:;
    /* $A34E: 20 */ nes_instruction_boundary(0xA34E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0350); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA34E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A351:;
    /* $A351: A6 */ nes_instruction_boundary(0xA351, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A353:;
    /* $A353: 90 */ nes_instruction_boundary(0xA353, 2); if (!g_cpu.C) goto label_A378;
label_A355:;
    /* $A355: BC */ nes_instruction_boundary(0xA355, 4); g_cpu.Y = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A358:;
    /* $A358: A9 */ nes_instruction_boundary(0xA358, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A35A:;
    /* $A35A: 9D */ nes_instruction_boundary(0xA35A, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A35D:;
    /* $A35D: 88 */ nes_instruction_boundary(0xA35D, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A35E:;
    /* $A35E: D0 */ nes_instruction_boundary(0xA35E, 2); if (!g_cpu.Z) goto label_A363;
label_A360:;
    /* $A360: 4C */ nes_instruction_boundary(0xA360, 3); nes_cpu_instruction_boundary(0xA413, 2); call_by_address_tail(0xA413, 21); return;
label_A363:;
    /* $A363: 88 */ nes_instruction_boundary(0xA363, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A364:;
    /* $A364: F0 */ nes_instruction_boundary(0xA364, 2); if (g_cpu.Z) goto label_A369;
label_A366:;
    /* $A366: 4C */ nes_instruction_boundary(0xA366, 3); nes_cpu_instruction_boundary(0xA422, 2); call_by_address_tail(0xA422, 21); return;
label_A369:;
    /* $A369: 68 */ nes_instruction_boundary(0xA369, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A36A:;
    /* $A36A: 9D */ nes_instruction_boundary(0xA36A, 5); nes_write((0x61CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A36D:;
    /* $A36D: 68 */ nes_instruction_boundary(0xA36D, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A36E:;
    /* $A36E: 9D */ nes_instruction_boundary(0xA36E, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A371:;
    /* $A371: 68 */ nes_instruction_boundary(0xA371, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A372:;
    /* $A372: 68 */ nes_instruction_boundary(0xA372, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A373:;
    /* $A373: A0 */ nes_instruction_boundary(0xA373, 2); g_cpu.Y = 0x12; FLAG_NZ(g_cpu.Y);
label_A375:;
    /* $A375: 4C */ nes_instruction_boundary(0xA375, 3); nes_cpu_instruction_boundary(0xADC9, 2); call_by_address_tail(0xADC9, 21); return;
label_A378:;
    /* $A378: A9 */ nes_instruction_boundary(0xA378, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A37A:;
    /* $A37A: 9D */ nes_instruction_boundary(0xA37A, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A37D:;
    /* $A37D: 68 */ nes_instruction_boundary(0xA37D, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A37E:;
    /* $A37E: 9D */ nes_instruction_boundary(0xA37E, 5); nes_write((0x61CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A381:;
    /* $A381: 68 */ nes_instruction_boundary(0xA381, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A382:;
    /* $A382: 9D */ nes_instruction_boundary(0xA382, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A385:;
    /* $A385: 60 */ nes_instruction_boundary(0xA385, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A386:;
    /* $A386: AD */ nes_instruction_boundary(0xA386, 4); g_cpu.A = nes_read(0x078B); FLAG_NZ(g_cpu.A);
label_A389:;
    /* $A389: F0 */ nes_instruction_boundary(0xA389, 2); if (g_cpu.Z) goto label_A3CC;
label_A38B:;
    /* $A38B: AD */ nes_instruction_boundary(0xA38B, 4); g_cpu.A = nes_read(0x603D); FLAG_NZ(g_cpu.A);
label_A38E:;
    /* $A38E: 29 */ nes_instruction_boundary(0xA38E, 2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A);
label_A390:;
    /* $A390: D0 */ nes_instruction_boundary(0xA390, 2); if (!g_cpu.Z) goto label_A39A;
label_A392:;
    /* $A392: BD */ nes_instruction_boundary(0xA392, 4); g_cpu.A = nes_read((0x62FC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A395:;
    /* $A395: 49 */ nes_instruction_boundary(0xA395, 2); g_cpu.A ^= 0x80; FLAG_NZ(g_cpu.A);
label_A397:;
    /* $A397: 9D */ nes_instruction_boundary(0xA397, 5); nes_write((0x62FC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A39A:;
    /* $A39A: CE */ nes_instruction_boundary(0xA39A, 6); { uint16_t a=0x078B; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A39D:;
    /* $A39D: A9 */ nes_instruction_boundary(0xA39D, 2); g_cpu.A = 0x34; FLAG_NZ(g_cpu.A);
label_A39F:;
    /* $A39F: A2 */ nes_instruction_boundary(0xA39F, 2); g_cpu.X = 0x88; FLAG_NZ(g_cpu.X);
label_A3A1:;
    /* $A3A1: 20 */ nes_instruction_boundary(0xA3A1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03A3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA3A1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A3A4:;
    /* $A3A4: A6 */ nes_instruction_boundary(0xA3A4, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A3A6:;
    /* $A3A6: 90 */ nes_instruction_boundary(0xA3A6, 2); if (!g_cpu.C) goto label_A3C3;
label_A3A8:;
    /* $A3A8: A9 */ nes_instruction_boundary(0xA3A8, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A3AA:;
    /* $A3AA: 8D */ nes_instruction_boundary(0xA3AA, 4); nes_write(0x078B, g_cpu.A);
label_A3AD:;
    /* $A3AD: BD */ nes_instruction_boundary(0xA3AD, 4); g_cpu.A = nes_read((0x62FC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A3B0:;
    /* $A3B0: 29 */ nes_instruction_boundary(0xA3B0, 2); g_cpu.A &= 0x7F; FLAG_NZ(g_cpu.A);
label_A3B2:;
    /* $A3B2: 9D */ nes_instruction_boundary(0xA3B2, 5); nes_write((0x62FC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A3B5:;
    /* $A3B5: BC */ nes_instruction_boundary(0xA3B5, 4); g_cpu.Y = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A3B8:;
    /* $A3B8: A9 */ nes_instruction_boundary(0xA3B8, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A3BA:;
    /* $A3BA: 9D */ nes_instruction_boundary(0xA3BA, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A3BD:;
    /* $A3BD: 88 */ nes_instruction_boundary(0xA3BD, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A3BE:;
    /* $A3BE: F0 */ nes_instruction_boundary(0xA3BE, 2); if (g_cpu.Z) goto label_A413;
label_A3C0:;
    /* $A3C0: 4C */ nes_instruction_boundary(0xA3C0, 3); nes_cpu_instruction_boundary(0xA422, 2); call_by_address_tail(0xA422, 21); return;
label_A3C3:;
    /* $A3C3: 68 */ nes_instruction_boundary(0xA3C3, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A3C4:;
    /* $A3C4: 9D */ nes_instruction_boundary(0xA3C4, 5); nes_write((0x61CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A3C7:;
    /* $A3C7: 68 */ nes_instruction_boundary(0xA3C7, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A3C8:;
    /* $A3C8: 9D */ nes_instruction_boundary(0xA3C8, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A3CB:;
    /* $A3CB: 60 */ nes_instruction_boundary(0xA3CB, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A3CC:;
    /* $A3CC: BD */ nes_instruction_boundary(0xA3CC, 4); g_cpu.A = nes_read((0x62FC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A3CF:;
    /* $A3CF: 29 */ nes_instruction_boundary(0xA3CF, 2); g_cpu.A &= 0x7F; FLAG_NZ(g_cpu.A);
label_A3D1:;
    /* $A3D1: 9D */ nes_instruction_boundary(0xA3D1, 5); nes_write((0x62FC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A3D4:;
    /* $A3D4: BC */ nes_instruction_boundary(0xA3D4, 4); g_cpu.Y = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A3D7:;
    /* $A3D7: F0 */ nes_instruction_boundary(0xA3D7, 2); if (g_cpu.Z) goto label_A3DE;
label_A3D9:;
    /* $A3D9: 68 */ nes_instruction_boundary(0xA3D9, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A3DA:;
    /* $A3DA: 68 */ nes_instruction_boundary(0xA3DA, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A3DB:;
    /* $A3DB: 4C */ nes_instruction_boundary(0xA3DB, 3); nes_cpu_instruction_boundary(0xA4C4, 2); call_by_address_tail(0xA4C4, 21); return;
label_A3DE:;
    /* $A3DE: AC */ nes_instruction_boundary(0xA3DE, 4); g_cpu.Y = nes_read(0x0788); FLAG_NZ(g_cpu.Y);
label_A3E1:;
    /* $A3E1: B9 */ nes_instruction_boundary(0xA3E1, 4); g_cpu.A = nes_read((0xA50E + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A3E4:;
    /* $A3E4: BE */ nes_instruction_boundary(0xA3E4, 4); g_cpu.X = nes_read((0xA511 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_A3E7:;
    /* $A3E7: 20 */ nes_instruction_boundary(0xA3E7, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03E9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA3E7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A3EA:;
    /* $A3EA: A6 */ nes_instruction_boundary(0xA3EA, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A3EC:;
    /* $A3EC: BC */ nes_instruction_boundary(0xA3EC, 4); g_cpu.Y = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A3EF:;
    /* $A3EF: D0 */ nes_instruction_boundary(0xA3EF, 2); if (!g_cpu.Z) goto label_A3FE;
label_A3F1:;
    /* $A3F1: 68 */ nes_instruction_boundary(0xA3F1, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A3F2:;
    /* $A3F2: 9D */ nes_instruction_boundary(0xA3F2, 5); nes_write((0x61CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A3F5:;
    /* $A3F5: 68 */ nes_instruction_boundary(0xA3F5, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A3F6:;
    /* $A3F6: 9D */ nes_instruction_boundary(0xA3F6, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A3F9:;
    /* $A3F9: 90 */ nes_instruction_boundary(0xA3F9, 2); if (!g_cpu.C) goto label_A3FD;
label_A3FB:;
    /* $A3FB: 68 */ nes_instruction_boundary(0xA3FB, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A3FC:;
    /* $A3FC: 68 */ nes_instruction_boundary(0xA3FC, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A3FD:;
    /* $A3FD: 60 */ nes_instruction_boundary(0xA3FD, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A3FE:;
    /* $A3FE: 88 */ nes_instruction_boundary(0xA3FE, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A3FF:;
    /* $A3FF: B9 */ nes_instruction_boundary(0xA3FF, 4); g_cpu.A = nes_read((0xA508 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A402:;
    /* $A402: 8D */ nes_instruction_boundary(0xA402, 4); nes_write(0x6038, g_cpu.A);
label_A405:;
    /* $A405: B9 */ nes_instruction_boundary(0xA405, 4); g_cpu.A = nes_read((0xA50B + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A408:;
    /* $A408: 8D */ nes_instruction_boundary(0xA408, 4); nes_write(0x6039, g_cpu.A);
label_A40B:;
    /* $A40B: A9 */ nes_instruction_boundary(0xA40B, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A40D:;
    /* $A40D: 9D */ nes_instruction_boundary(0xA40D, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A410:;
    /* $A410: 6C */ nes_instruction_boundary(0xA410, 5); { uint16_t _jt = nes_read16_jmpbug(0x6038); nes_cpu_instruction_boundary(_jt, 2); call_by_address_tail(_jt, -1); return; }
label_A413:;
    /* $A413: 68 */ nes_instruction_boundary(0xA413, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A414:;
    /* $A414: 9D */ nes_instruction_boundary(0xA414, 5); nes_write((0x61CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A417:;
    /* $A417: 68 */ nes_instruction_boundary(0xA417, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A418:;
    /* $A418: 9D */ nes_instruction_boundary(0xA418, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A41B:;
    /* $A41B: 68 */ nes_instruction_boundary(0xA41B, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A41C:;
    /* $A41C: 68 */ nes_instruction_boundary(0xA41C, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A41D:;
    /* $A41D: A0 */ nes_instruction_boundary(0xA41D, 2); g_cpu.Y = 0x11; FLAG_NZ(g_cpu.Y);
label_A41F:;
    /* $A41F: 4C */ nes_instruction_boundary(0xA41F, 3); nes_cpu_instruction_boundary(0xADC9, 2); call_by_address_tail(0xADC9, 21); return;
label_A422:; return;
label_A424:; return;
label_A427:; return;
label_A429:; return;
label_A42B:; return;
label_A42C:; return;
label_A42F:; return;
label_A430:; return;
label_A433:; return;
label_A435:; return;
label_A436:; return;
label_A439:; return;
label_A43B:; return;
label_A43D:; return;
label_A43F:; return;
label_A441:; return;
label_A444:; return;
label_A446:; return;
label_A448:; return;
label_A44B:; return;
label_A44D:; return;
label_A44F:; return;
label_A452:; return;
label_A455:; return;
label_A456:; return;
label_A457:; return;
label_A459:; return;
label_A45C:; return;
label_A45D:; return;
label_A45E:; return;
label_A460:; return;
label_A463:; return;
label_A466:; return;
label_A468:; return;
label_A46B:; return;
label_A46D:; return;
label_A46F:; return;
label_A470:; return;
label_A472:; return;
label_A473:; return;
label_A476:; return;
label_A479:; return;
label_A47B:; return;
label_A47D:; return;
label_A480:; return;
label_A483:; return;
label_A485:; return;
label_A487:; return;
label_A489:; return;
label_A48A:; return;
label_A48D:; return;
label_A48F:; return;
label_A491:; return;
label_A494:; return;
label_A496:; return;
label_A498:; return;
label_A49B:; return;
label_A49C:; return;
label_A49D:; return;
label_A49F:; return;
label_A4A2:; return;
label_A4A4:; return;
label_A4A7:; return;
label_A4A9:; return;
label_A4AC:; return;
label_A4AE:; return;
label_A4B1:; return;
label_A4B4:; return;
label_A4B6:; return;
label_A4B9:; return;
label_A4BB:; return;
label_A4BE:; return;
label_A4C1:; return;
label_A4C4:; return;
label_A4C7:; return;
label_A4CA:; return;
label_A4CC:; return;
label_A4CD:; return;
label_A4D0:; return;
label_A4D3:; return;
label_A4D6:; return;
label_A4D8:; return;
label_A4DB:; return;
label_A4DD:; return;
label_A4E0:; return;
label_A4E2:; return;
label_A4E5:; return;
label_A4E6:; return;
label_A4E7:; return;
label_A4E8:; return;
label_A4E9:; return;
label_A4EC:; return;
label_A4EF:; return;
label_A4F2:; return;
label_A4F5:; return;
label_A4F8:; return;
label_A4FB:; return;
label_A4FD:; return;
label_A4FF:; return;
label_A501:; return;
label_A502:; return;
label_A503:; return;
label_A504:; return;
label_A506:; return;
label_A507:; return;
label_A509:; return;
label_A50B:; return;
label_A50D:; return;
label_A50F:; return;
label_A512:; return;
label_A513:; return;
label_A514:; return;
label_A517:; return;
label_A519:; return;
label_A51C:; return;
label_A51E:; return;
label_A521:; return;
label_A524:; return;
label_A526:; return;
label_A528:; return;
label_A52A:; return;
label_A52C:; return;
label_A52F:; return;
label_A532:; return;
label_A534:; return;
label_A537:; return;
label_A539:; return;
label_A53C:; return;
label_A53F:; return;
label_A541:; return;
label_A544:; return;
label_A546:; return;
label_A549:; return;
label_A54B:; return;
label_A54E:; return;
label_A550:; return;
label_A553:; return;
label_A554:; return;
label_A556:; return;
label_A559:; return;
label_A55C:; return;
label_A55E:; return;
label_A560:; return;
label_A563:; return;
label_A565:; return;
label_A567:; return;
label_A568:; return;
label_A56B:; return;
label_A56E:; return;
label_A571:; return;
label_A574:; return;
label_A577:; return;
label_A57A:; return;
label_A57D:; return;
label_A580:; return;
label_A582:; return;
label_A583:; return;
label_A585:; return;
label_A587:; return;
label_A58A:; return;
label_A58B:; return;
label_A58D:; return;
label_A58E:; return;
label_A58F:; return;
label_A590:; return;
label_A591:; return;
label_A594:; return;
label_A596:; return;
label_A599:; return;
label_A59C:; return;
label_A59D:; return;
label_A59E:; return;
label_A5A1:; return;
label_A5A3:; return;
label_A5A4:; return;
label_A5A7:; return;
label_A5AA:; return;
label_A5AD:; return;
label_A5B0:; return;
label_A5B1:; return;
label_A5B3:; return;
label_A5B6:; return;
label_A5B8:; return;
label_A5BB:; return;
label_A5BE:; return;
label_A5C1:; return;
label_A5C2:; return;
label_A5C3:; return;
label_A5C4:; return;
label_A5C6:; return;
label_A5C7:; return;
label_A5CA:; return;
label_A5CB:; return;
label_A5CD:; return;
label_A5CF:; return;
label_A5D1:; return;
label_A5D4:; return;
label_A5D6:; return;
label_A5D8:; return;
label_A5DB:; return;
label_A5DC:; return;
label_A5DF:; return;
label_A5E1:; return;
label_A5E4:; return;
label_A5E7:; return;
label_A5E9:; return;
label_A5EC:; return;
label_A5EE:; return;
label_A5F0:; return;
label_A5F1:; return;
label_A5F2:; return;
label_A5F5:; return;
label_A5F8:; return;
label_A5FA:; return;
label_A5FD:; return;
label_A600:; return;
label_A603:; return;
label_A604:; return;
label_A605:; return;
label_A606:; return;
label_A608:; return;
label_A609:; return;
label_A60C:; return;
label_A60E:; return;
label_A610:; return;
label_A613:; return;
label_A616:; return;
label_A617:; return;
label_A61A:; return;
label_A61D:; return;
label_A620:; return;
label_A622:; return;
label_A624:; return;
label_A627:; return;
label_A628:; return;
label_A62B:; return;
label_A62E:; return;
label_A630:; return;
label_A633:; return;
label_A635:; return;
label_A637:; return;
label_A639:; return;
label_A63C:; return;
label_A63E:; return;
label_A641:; return;
label_A642:; return;
label_A643:; return;
label_A645:; return;
label_A647:; return;
label_A649:; return;
label_A64C:; return;
label_A64E:; return;
label_A651:; return;
label_A652:; return;
label_A655:; return;
label_A657:; return;
label_A65A:; return;
label_A65D:; return;
label_A65F:; return;
label_A662:; return;
label_A664:; return;
label_A667:; return;
label_A669:; return;
label_A66B:; return;
label_A66E:; return;
label_A670:; return;
label_A672:; return;
label_A675:; return;
label_A677:; return;
label_A67A:; return;
label_A67B:; return;
label_A67E:; return;
label_A681:; return;
label_A683:; return;
label_A685:; return;
label_A688:; return;
label_A68B:; return;
label_A68D:; return;
label_A690:; return;
label_A691:; return;
label_A694:; return;
label_A696:; return;
label_A699:; return;
label_A69A:; return;
label_A69D:; return;
label_A69F:; return;
label_A6A2:; return;
label_A6A5:; return;
label_A6A7:; return;
label_A6AA:; return;
label_A6AC:; return;
label_A6AE:; return;
label_A6B0:; return;
label_A6B2:; return;
label_A6B3:; return;
label_A6B6:; return;
label_A6B9:; return;
label_A6BC:; return;
label_A6BF:; return;
label_A6C1:; return;
label_A6C3:; return;
label_A6C6:; return;
label_A6C7:; return;
label_A6C9:; return;
label_A6CA:; return;
label_A6CC:; return;
label_A6CE:; return;
label_A6D1:; return;
label_A6D4:; return;
label_A6D6:; return;
label_A6D9:; return;
label_A6DB:; return;
label_A6DC:; return;
label_A6DF:; return;
label_A6E1:; return;
label_A6E4:; return;
label_A6E7:; return;
label_A6EA:; return;
label_A6ED:; return;
label_A6F0:; return;
label_A6F2:; return;
label_A6F3:; return;
label_A6F5:; return;
label_A6F8:; return;
label_A6FB:; return;
label_A6FC:; return;
label_A6FF:; return;
label_A700:; return;
label_A703:; return;
label_A705:; return;
label_A707:; return;
label_A70A:; return;
label_A70D:; return;
label_A70F:; return;
label_A711:; return;
label_A714:; return;
label_A716:; return;
label_A719:; return;
label_A71A:; return;
label_A71D:; return;
label_A720:; return;
label_A722:; return;
label_A724:; return;
label_A727:; return;
label_A72A:; return;
label_A72C:; return;
label_A72E:; return;
label_A731:; return;
label_A732:; return;
label_A735:; return;
label_A738:; return;
label_A73B:; return;
label_A73E:; return;
label_A740:; return;
label_A742:; return;
label_A744:; return;
label_A746:; return;
label_A749:; return;
label_A74C:; return;
label_A74F:; return;
label_A752:; return;
label_A753:; return;
label_A756:; return;
label_A757:; return;
label_A759:; return;
label_A75B:; return;
label_A75E:; return;
label_A75F:; return;
label_A760:; return;
label_A762:; return;
label_A765:; return;
label_A768:; return;
label_A76A:; return;
label_A76C:; return;
label_A76D:; return;
label_A76E:; return;
label_A76F:; return;
label_A770:; return;
label_A773:; return;
label_A775:; return;
label_A776:; return;
label_A777:; return;
label_A77A:; return;
label_A77D:; return;
label_A780:; return;
label_A783:; return;
label_A784:; return;
label_A786:; return;
label_A789:; return;
label_A78B:; return;
label_A78E:; return;
label_A791:; return;
label_A792:; return;
label_A793:; return;
label_A794:; return;
label_A795:; return;
label_A796:; return;
label_A797:; return;
label_A799:; return;
label_A79C:; return;
label_A79E:; return;
label_A79F:; return;
label_A7A0:; return;
label_A7A2:; return;
label_A7A5:; return;
label_A7A8:; return;
label_A7AA:; return;
label_A7AB:; return;
label_A7AE:; return;
label_A7B0:; return;
label_A7B3:; return;
label_A7B5:; return;
label_A7B6:; return;
label_A7B7:; return;
label_A7B8:; return;
label_A7B9:; return;
label_A7BC:; return;
label_A7BF:; return;
label_A7C2:; return;
label_A7C5:; return;
label_A7C6:; return;
label_A7C7:; return;
label_A7C8:; return;
label_A7C9:; return;
label_A7CC:; return;
label_A7CD:; return;
label_A7CE:; return;
label_A7D0:; return;
label_A7D1:; return;
label_A7D2:; return;
label_A7D3:; return;
label_A7D5:; return;
label_A7D6:; return;
label_A7D9:; return;
label_A7DA:; return;
label_A7DD:; return;
label_A7DF:; return;
label_A7E0:; return;
label_A7E1:; return;
label_A7E3:; return;
label_A7E6:; return;
label_A7E9:; return;
label_A7EC:; return;
label_A7EF:; return;
label_A7F2:; return;
label_A7F5:; return;
label_A7F8:; return;
label_A7FB:; return;
label_A7FC:; return;
label_A7FF:; return;
label_A801:; return;
label_A804:; return;
label_A807:; return;
label_A809:; return;
label_A80B:; return;
label_A80C:; return;
label_A80F:; return;
label_A811:; return;
label_A814:; return;
label_A816:; return;
label_A817:; return;
label_A81A:; return;
label_A81D:; return;
label_A820:; return;
label_A823:; return;
label_A824:; return;
label_A826:; return;
label_A829:; return;
label_A82B:; return;
label_A82E:; return;
label_A831:; return;
label_A834:; return;
label_A835:; return;
label_A837:; return;
label_A838:; return;
label_A83A:; return;
label_A83B:; return;
label_A83C:; return;
label_A83D:; return;
label_A83E:; return;
label_A83F:; return;
label_A840:; return;
label_A841:; return;
label_A842:; return;
label_A843:; return;
label_A844:; return;
label_A845:; return;
label_A846:; return;
label_A849:; return;
label_A84C:; return;
label_A84D:; return;
label_A850:; return;
label_A853:; return;
label_A856:; return;
label_A857:; return;
label_A859:; return;
label_A85B:; return;
label_A85E:; return;
label_A861:; return;
label_A863:; return;
label_A866:; return;
label_A868:; return;
label_A86B:; return;
label_A86E:; return;
label_A871:; return;
label_A873:; return;
label_A876:; return;
label_A879:; return;
label_A87B:; return;
label_A87D:; return;
label_A87E:; return;
label_A881:; return;
label_A883:; return;
label_A886:; return;
label_A888:; return;
label_A889:; return;
label_A88C:; return;
label_A88F:; return;
label_A892:; return;
label_A895:; return;
label_A896:; return;
label_A898:; return;
label_A89B:; return;
label_A89C:; return;
label_A89E:; return;
label_A89F:; return;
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
label_A8AD:; return;
label_A8B0:; return;
label_A8B3:; return;
label_A8B4:; return;
label_A8B7:; return;
label_A8BA:; return;
label_A8BC:; return;
label_A8BE:; return;
label_A8BF:; return;
label_A8C0:; return;
label_A8C2:; return;
label_A8C5:; return;
label_A8C8:; return;
label_A8CB:; return;
label_A8CE:; return;
label_A8D1:; return;
label_A8D4:; return;
label_A8D7:; return;
label_A8DA:; return;
label_A8DB:; return;
label_A8DE:; return;
label_A8DF:; return;
label_A8E1:; return;
label_A8E2:; return;
label_A8E4:; return;
label_A8E6:; return;
label_A8E9:; return;
label_A8EB:; return;
label_A8EC:; return;
label_A8EE:; return;
label_A8F1:; return;
label_A8F2:; return;
label_A8F4:; return;
label_A8F7:; return;
label_A8FA:; return;
label_A8FD:; return;
label_A8FF:; return;
label_A902:; return;
label_A903:; return;
label_A905:; return;
label_A906:; return;
label_A908:; return;
label_A90B:; return;
label_A90E:; return;
label_A910:; return;
label_A912:; return;
label_A914:; return;
label_A917:; return;
label_A919:; return;
label_A91C:; return;
label_A91E:; return;
label_A921:; return;
label_A924:; return;
label_A925:; return;
label_A928:; return;
label_A92A:; return;
label_A92D:; return;
label_A930:; return;
label_A932:; return;
label_A933:; return;
label_A935:; return;
label_A938:; return;
label_A93A:; return;
label_A93D:; return;
label_A940:; return;
label_A942:; return;
label_A943:; return;
label_A945:; return;
label_A948:; return;
label_A94A:; return;
label_A94C:; return;
label_A94D:; return;
label_A950:; return;
label_A952:; return;
label_A955:; return;
label_A957:; return;
label_A958:; return;
label_A95A:; return;
label_A95D:; return;
label_A95F:; return;
label_A962:; return;
label_A963:; return;
label_A964:; return;
label_A966:; return;
label_A969:; return;
label_A96B:; return;
label_A96D:; return;
label_A970:; return;
label_A973:; return;
label_A976:; return;
label_A979:; return;
label_A97B:; return;
label_A97E:; return;
label_A980:; return;
label_A983:; return;
label_A986:; return;
label_A987:; return;
label_A988:; return;
label_A989:; return;
label_A98B:; return;
label_A98D:; return;
label_A98F:; return;
label_A990:; return;
label_A993:; return;
label_A996:; return;
label_A997:; return;
label_A999:; return;
label_A99B:; return;
label_A99E:; return;
label_A9A1:; return;
label_A9A3:; return;
label_A9A5:; return;
label_A9A7:; return;
label_A9A8:; return;
label_A9AA:; return;
label_A9AC:; return;
label_A9AE:; return;
label_A9B0:; return;
label_A9B3:; return;
label_A9B4:; return;
label_A9B7:; return;
label_A9B9:; return;
label_A9BB:; return;
label_A9BE:; return;
label_A9C0:; return;
label_A9C2:; return;
label_A9C4:; return;
label_A9C6:; return;
label_A9C7:; return;
label_A9C9:; return;
label_A9CB:; return;
label_A9CD:; return;
label_A9CF:; return;
label_A9D1:; return;
label_A9D3:; return;
label_A9D4:; return;
label_A9D7:; return;
label_A9DA:; return;
label_A9DD:; return;
label_A9DE:; return;
label_A9E0:; return;
label_A9E2:; return;
label_A9E4:; return;
label_A9E6:; return;
label_A9E8:; return;
label_A9EA:; return;
label_A9EC:; return;
label_A9ED:; return;
label_A9EE:; return;
label_A9F0:; return;
label_A9F2:; return;
label_A9F5:; return;
label_A9F7:; return;
label_A9FA:; return;
label_A9FD:; return;
label_A9FF:; return;
label_AA02:; return;
label_AA05:; return;
label_AA07:; return;
label_AA0A:; return;
label_AA0C:; return;
label_AA0E:; return;
label_AA11:; return;
label_AA14:; return;
label_AA16:; return;
label_AA19:; return;
label_AA1C:; return;
label_AA1F:; return;
label_AA21:; return;
label_AA23:; return;
label_AA24:; return;
label_AA25:; return;
label_AA27:; return;
label_AA2A:; return;
label_AA2D:; return;
label_AA30:; return;
label_AA33:; return;
label_AA35:; return;
label_AA37:; return;
label_AA3A:; return;
label_AA3D:; return;
label_AA40:; return;
label_AA43:; return;
label_AA45:; return;
label_AA47:; return;
label_AA48:; return;
label_AA49:; return;
label_AA4A:; return;
label_AA4D:; return;
label_AA50:; return;
label_AA52:; return;
label_AA53:; return;
label_AA54:; return;
label_AA57:; return;
label_AA58:; return;
label_AA5A:; return;
label_AA5D:; return;
label_AA5E:; return;
label_AA60:; return;
label_AA61:; return;
label_AA63:; return;
label_AA65:; return;
label_AA68:; return;
label_AA6A:; return;
label_AA6D:; return;
label_AA70:; return;
label_AA73:; return;
label_AA75:; return;
label_AA78:; return;
label_AA79:; return;
label_AA7B:; return;
label_AA7E:; return;
label_AA80:; return;
label_AA82:; return;
label_AA83:; return;
label_AA86:; return;
label_AA89:; return;
label_AA8C:; return;
label_AA8E:; return;
label_AA91:; return;
label_AA94:; return;
label_AA96:; return;
label_AA99:; return;
label_AA9B:; return;
label_AA9E:; return;
label_AAA0:; return;
label_AAA3:; return;
label_AAA5:; return;
label_AAA7:; return;
label_AAA9:; return;
label_AAAB:; return;
label_AAAC:; return;
label_AAAE:; return;
label_AAB1:; return;
label_AAB3:; return;
label_AAB6:; return;
label_AAB9:; return;
label_AABA:; return;
label_AABD:; return;
label_AABE:; return;
label_AAC0:; return;
label_AAC2:; return;
label_AAC5:; return;
label_AAC7:; return;
label_AAC9:; return;
label_AACC:; return;
label_AACD:; return;
label_AACF:; return;
label_AAD1:; return;
label_AAD4:; return;
label_AAD6:; return;
label_AAD8:; return;
label_AADA:; return;
label_AADC:; return;
label_AADF:; return;
label_AAE1:; return;
label_AAE2:; return;
label_AAE4:; return;
label_AAE7:; return;
label_AAE9:; return;
label_AAEB:; return;
label_AAED:; return;
label_AAEF:; return;
label_AAF2:; return;
label_AAF3:; return;
label_AAF5:; return;
label_AAF8:; return;
label_AAFA:; return;
label_AAFC:; return;
label_AAFE:; return;
label_AB00:; return;
label_AB03:; return;
label_AB06:; return;
label_AB08:; return;
label_AB0B:; return;
label_AB0E:; return;
label_AB10:; return;
label_AB12:; return;
label_AB14:; return;
label_AB17:; return;
label_AB1A:; return;
label_AB1D:; return;
label_AB1F:; return;
label_AB22:; return;
label_AB24:; return;
label_AB26:; return;
label_AB27:; return;
label_AB2A:; return;
label_AB2B:; return;
label_AB2C:; return;
label_AB2D:; return;
label_AB2F:; return;
label_AB30:; return;
label_AB32:; return;
label_AB34:; return;
label_AB36:; return;
label_AB39:; return;
label_AB3A:; return;
label_AB3D:; return;
label_AB3F:; return;
label_AB42:; return;
label_AB45:; return;
label_AB47:; return;
label_AB49:; return;
label_AB4B:; return;
label_AB4D:; return;
label_AB4F:; return;
label_AB51:; return;
label_AB53:; return;
label_AB55:; return;
label_AB57:; return;
label_AB59:; return;
label_AB5B:; return;
label_AB5D:; return;
label_AB5F:; return;
label_AB61:; return;
label_AB63:; return;
label_AB65:; return;
label_AB66:; return;
label_AB68:; return;
label_AB6B:; return;
label_AB6C:; return;
label_AB6F:; return;
label_AB71:; return;
label_AB73:; return;
label_AB75:; return;
label_AB77:; return;
label_AB79:; return;
label_AB7B:; return;
label_AB7D:; return;
label_AB7E:; return;
label_AB81:; return;
label_AB83:; return;
label_AB85:; return;
label_AB87:; return;
label_AB89:; return;
label_AB8C:; return;
label_AB8E:; return;
label_AB90:; return;
label_AB91:; return;
label_AB94:; return;
label_AB96:; return;
label_AB98:; return;
label_AB9A:; return;
label_AB9B:; return;
label_AB9E:; return;
label_ABA0:; return;
label_ABA1:; return;
label_ABA4:; return;
label_ABA5:; return;
label_ABA7:; return;
label_ABAA:; return;
label_ABAC:; return;
label_ABAD:; return;
label_ABAE:; return;
label_ABB0:; return;
label_ABB2:; return;
label_ABB4:; return;
label_ABB6:; return;
label_ABB8:; return;
label_ABBA:; return;
label_ABBC:; return;
label_ABBE:; return;
label_ABC0:; return;
label_ABC2:; return;
label_ABC4:; return;
label_ABC6:; return;
label_ABC8:; return;
label_ABCA:; return;
label_ABCC:; return;
label_ABCD:; return;
label_ABCF:; return;
label_ABD0:; return;
label_ABD2:; return;
label_ABD5:; return;
label_ABD7:; return;
label_ABD8:; return;
label_ABD9:; return;
label_ABDA:; return;
label_ABDB:; return;
label_ABDD:; return;
label_ABE0:; return;
label_ABE2:; return;
label_ABE3:; return;
label_ABE4:; return;
label_ABE5:; return;
label_ABE6:; return;
label_ABE7:; return;
label_ABE9:; return;
label_ABEC:; return;
label_ABEF:; return;
label_ABF1:; return;
label_ABF4:; return;
label_ABF5:; return;
label_ABF7:; return;
label_ABFA:; return;
label_ABFC:; return;
label_ABFD:; return;
label_ABFF:; return;
label_AC02:; return;
label_AC05:; return;
label_AC06:; return;
label_AC08:; return;
label_AC0B:; return;
label_AC0E:; return;
label_AC10:; return;
label_AC12:; return;
label_AC14:; return;
label_AC16:; return;
label_AC18:; return;
label_AC1A:; return;
label_AC1C:; return;
label_AC1D:; return;
label_AC1F:; return;
label_AC21:; return;
label_AC23:; return;
label_AC25:; return;
label_AC27:; return;
label_AC2A:; return;
label_AC2C:; return;
label_AC2E:; return;
label_AC30:; return;
label_AC32:; return;
label_AC34:; return;
label_AC36:; return;
label_AC38:; return;
label_AC3B:; return;
label_AC3D:; return;
label_AC3E:; return;
label_AC3F:; return;
label_AC42:; return;
label_AC43:; return;
label_AC45:; return;
label_AC48:; return;
label_AC49:; return;
label_AC4C:; return;
label_AC4D:; return;
label_AC4F:; return;
label_AC51:; return;
label_AC52:; return;
label_AC53:; return;
label_AC56:; return;
label_AC59:; return;
label_AC5A:; return;
label_AC5B:; return;
label_AC5C:; return;
label_AC5D:; return;
label_AC5F:; return;
label_AC61:; return;
label_AC63:; return;
label_AC65:; return;
label_AC67:; return;
label_AC69:; return;
label_AC6B:; return;
label_AC6E:; return;
label_AC71:; return;
label_AC73:; return;
label_AC74:; return;
label_AC76:; return;
label_AC79:; return;
label_AC7A:; return;
label_AC7D:; return;
label_AC7E:; return;
label_AC80:; return;
label_AC82:; return;
label_AC83:; return;
label_AC85:; return;
label_AC88:; return;
label_AC8B:; return;
label_AC8E:; return;
label_AC8F:; return;
label_AC90:; return;
label_AC91:; return;
label_AC93:; return;
label_AC95:; return;
label_AC97:; return;
label_AC99:; return;
label_AC9B:; return;
label_AC9D:; return;
label_AC9F:; return;
label_ACA0:; return;
label_ACA1:; return;
label_ACA2:; return;
label_ACA3:; return;
label_ACA5:; return;
label_ACA7:; return;
label_ACA9:; return;
label_ACAB:; return;
label_ACAD:; return;
label_ACAF:; return;
label_ACB1:; return;
label_ACB3:; return;
label_ACB5:; return;
label_ACB7:; return;
label_ACB9:; return;
label_ACBB:; return;
label_ACBD:; return;
label_ACBF:; return;
label_ACC0:; return;
label_ACC3:; return;
label_ACC5:; return;
label_ACC8:; return;
label_ACC9:; return;
label_ACCB:; return;
label_ACCE:; return;
label_ACD0:; return;
label_ACD3:; return;
label_ACD4:; return;
label_ACD7:; return;
label_ACDA:; return;
label_ACDD:; return;
label_ACDF:; return;
label_ACE0:; return;
label_ACE3:; return;
label_ACE5:; return;
label_ACE7:; return;
label_ACE9:; return;
label_ACEC:; return;
label_ACEE:; return;
label_ACEF:; return;
label_ACF0:; return;
label_ACF1:; return;
label_ACF2:; return;
label_ACF4:; return;
label_ACF5:; return;
label_ACF8:; return;
label_ACF9:; return;
label_ACFA:; return;
label_ACFB:; return;
label_ACFC:; return;
label_ACFE:; return;
label_ACFF:; return;
label_AD00:; return;
label_AD02:; return;
label_AD03:; return;
label_AD06:; return;
label_AD08:; return;
label_AD0A:; return;
label_AD0B:; return;
label_AD0E:; return;
label_AD10:; return;
label_AD11:; return;
label_AD13:; return;
label_AD15:; return;
label_AD16:; return;
label_AD18:; return;
label_AD1A:; return;
label_AD1B:; return;
label_AD1C:; return;
label_AD1F:; return;
label_AD20:; return;
label_AD23:; return;
label_AD25:; return;
label_AD28:; return;
label_AD2A:; return;
label_AD2D:; return;
label_AD2E:; return;
label_AD31:; return;
label_AD33:; return;
label_AD36:; return;
label_AD39:; return;
label_AD3B:; return;
label_AD3D:; return;
label_AD3F:; return;
label_AD42:; return;
label_AD44:; return;
label_AD46:; return;
label_AD48:; return;
label_AD4A:; return;
label_AD4C:; return;
label_AD4E:; return;
label_AD4F:; return;
label_AD50:; return;
label_AD52:; return;
label_AD53:; return;
label_AD56:; return;
label_AD57:; return;
label_AD59:; return;
label_AD5C:; return;
label_AD5E:; return;
label_AD60:; return;
label_AD61:; return;
label_AD64:; return;
label_AD67:; return;
label_AD6A:; return;
label_AD6D:; return;
label_AD6F:; return;
label_AD72:; return;
label_AD73:; return;
label_AD74:; return;
label_AD77:; return;
label_AD79:; return;
label_AD7B:; return;
label_AD7C:; return;
label_AD7F:; return;
label_AD81:; return;
label_AD83:; return;
label_AD86:; return;
label_AD89:; return;
label_AD8B:; return;
label_AD8D:; return;
label_AD8F:; return;
label_AD91:; return;
label_AD92:; return;
label_AD93:; return;
label_AD94:; return;
label_AD95:; return;
label_AD96:; return;
label_AD97:; return;
label_AD98:; return;
label_AD99:; return;
label_AD9A:; return;
label_AD9B:; return;
label_AD9C:; return;
label_AD9D:; return;
label_AD9F:; return;
label_ADA2:; return;
label_ADA4:; return;
label_ADA7:; return;
label_ADA9:; return;
label_ADAC:; return;
label_ADAE:; return;
label_ADB0:; return;
label_ADB2:; return;
label_ADB3:; return;
label_ADB6:; return;
label_ADB9:; return;
label_ADBC:; return;
label_ADBF:; return;
label_ADC1:; return;
label_ADC4:; return;
label_ADC7:; return;
label_ADCA:; return;
label_ADCC:; return;
label_ADCE:; return;
label_ADD0:; return;
label_ADD3:; return;
label_ADD6:; return;
label_ADD7:; return;
label_ADDA:; return;
label_ADDB:; return;
label_ADDC:; return;
label_ADDE:; return;
label_ADE1:; return;
label_ADE4:; return;
label_ADE7:; return;
label_ADEA:; return;
label_ADEC:; return;
label_ADEF:; return;
label_ADF0:; return;
label_ADF2:; return;
label_ADF4:; return;
label_ADF5:; return;
label_ADF8:; return;
label_ADFA:; return;
label_ADFC:; return;
label_ADFE:; return;
label_AE00:; return;
label_AE02:; return;
label_AE04:; return;
label_AE06:; return;
label_AE08:; return;
label_AE0A:; return;
label_AE0C:; return;
label_AE0E:; return;
label_AE10:; return;
label_AE12:; return;
label_AE14:; return;
label_AE16:; return;
label_AE17:; return;
label_AE1A:; return;
label_AE1C:; return;
label_AE1F:; return;
label_AE22:; return;
label_AE24:; return;
label_AE27:; return;
label_AE2A:; return;
label_AE2C:; return;
label_AE2D:; return;
label_AE2F:; return;
label_AE32:; return;
label_AE34:; return;
label_AE36:; return;
label_AE39:; return;
label_AE3A:; return;
label_AE3D:; return;
label_AE3E:; return;
label_AE41:; return;
label_AE44:; return;
label_AE45:; return;
label_AE48:; return;
label_AE4A:; return;
label_AE4D:; return;
label_AE4F:; return;
label_AE51:; return;
label_AE53:; return;
label_AE56:; return;
label_AE58:; return;
label_AE5A:; return;
label_AE5C:; return;
label_AE5E:; return;
label_AE60:; return;
label_AE62:; return;
label_AE64:; return;
label_AE66:; return;
label_AE68:; return;
label_AE6A:; return;
label_AE6C:; return;
label_AE6D:; return;
label_AE6F:; return;
label_AE72:; return;
label_AE73:; return;
label_AE75:; return;
label_AE78:; return;
label_AE7B:; return;
label_AE7C:; return;
label_AE7E:; return;
label_AE80:; return;
label_AE83:; return;
label_AE86:; return;
label_AE88:; return;
label_AE8A:; return;
label_AE8D:; return;
label_AE8F:; return;
label_AE92:; return;
label_AE95:; return;
label_AE98:; return;
label_AE9B:; return;
label_AE9C:; return;
label_AE9F:; return;
label_AEA1:; return;
label_AEA3:; return;
label_AEA5:; return;
label_AEA8:; return;
label_AEA9:; return;
label_AEAB:; return;
label_AEAD:; return;
label_AEB0:; return;
label_AEB2:; return;
label_AEB3:; return;
label_AEB5:; return;
label_AEB6:; return;
label_AEB7:; return;
label_AEB9:; return;
label_AEBB:; return;
label_AEBC:; return;
label_AEBD:; return;
label_AEBE:; return;
label_AEC1:; return;
label_AEC2:; return;
label_AEC3:; return;
label_AEC4:; return;
label_AEC6:; return;
label_AEC8:; return;
label_AEC9:; return;
label_AECA:; return;
label_AECC:; return;
label_AECF:; return;
label_AED0:; return;
label_AED1:; return;
label_AED2:; return;
label_AED3:; return;
label_AED6:; return;
label_AED9:; return;
label_AEDA:; return;
label_AEDB:; return;
label_AEDC:; return;
label_AEDD:; return;
label_AEDE:; return;
label_AEDF:; return;
label_AEE0:; return;
label_AEE1:; return;
label_AEE2:; return;
label_AEE5:; return;
label_AEE7:; return;
label_AEE9:; return;
label_AEEA:; return;
label_AEEB:; return;
label_AEEC:; return;
label_AEED:; return;
label_AEEE:; return;
label_AEEF:; return;
label_AEF2:; return;
label_AEF4:; return;
label_AEF6:; return;
label_AEF8:; return;
label_AEF9:; return;
label_AEFA:; return;
label_AEFC:; return;
label_AEFD:; return;
label_AEFE:; return;
label_AEFF:; return;
label_AF00:; return;
label_AF01:; return;
label_AF04:; return;
label_AF05:; return;
label_AF06:; return;
label_AF07:; return;
label_AF0A:; return;
label_AF0B:; return;
label_AF0E:; return;
label_AF0F:; return;
label_AF12:; return;
label_AF15:; return;
label_AF17:; return;
label_AF19:; return;
label_AF1B:; return;
label_AF1D:; return;
label_AF1E:; return;
label_AF20:; return;
label_AF21:; return;
label_AF22:; return;
label_AF24:; return;
label_AF26:; return;
label_AF28:; return;
label_AF29:; return;
label_AF2A:; return;
label_AF2C:; return;
label_AF2E:; return;
label_AF30:; return;
label_AF31:; return;
label_AF32:; return;
label_AF33:; return;
label_AF34:; return;
label_AF35:; return;
label_AF36:; return;
label_AF37:; return;
label_AF38:; return;
label_AF3A:; return;
label_AF3C:; return;
label_AF3F:; return;
label_AF42:; return;
label_AF43:; return;
label_AF45:; return;
label_AF48:; return;
label_AF4B:; return;
label_AF4D:; return;
label_AF4E:; return;
label_AF4F:; return;
label_AF52:; return;
label_AF53:; return;
label_AF54:; return;
label_AF56:; return;
label_AF59:; return;
label_AF5B:; return;
label_AF5E:; return;
label_AF5F:; return;
label_AF61:; return;
label_AF62:; return;
label_AF64:; return;
label_AF66:; return;
label_AF68:; return;
label_AF6B:; return;
label_AF6C:; return;
label_AF6F:; return;
label_AF71:; return;
label_AF74:; return;
label_AF77:; return;
label_AF79:; return;
label_AF7C:; return;
label_AF7E:; return;
label_AF80:; return;
label_AF82:; return;
label_AF84:; return;
label_AF86:; return;
label_AF89:; return;
label_AF8B:; return;
label_AF8E:; return;
label_AF91:; return;
label_AF92:; return;
label_AF95:; return;
label_AF97:; return;
label_AF9A:; return;
label_AF9D:; return;
label_AF9F:; return;
label_AFA2:; return;
label_AFA4:; return;
label_AFA6:; return;
label_AFA9:; return;
label_AFAA:; return;
label_AFAC:; return;
label_AFAF:; return;
label_AFB2:; return;
label_AFB4:; return;
label_AFB5:; return;
label_AFB7:; return;
label_AFB9:; return;
label_AFBC:; return;
label_AFBE:; return;
label_AFC0:; return;
label_AFC3:; return;
label_AFC5:; return;
label_AFC8:; return;
label_AFCA:; return;
label_AFCC:; return;
label_AFCD:; return;
label_AFCF:; return;
label_AFD2:; return;
label_AFD5:; return;
label_AFD8:; return;
label_AFDB:; return;
label_AFDE:; return;
label_AFE1:; return;
label_AFE4:; return;
label_AFE7:; return;
label_AFE8:; return;
label_AFEA:; return;
label_AFEC:; return;
label_AFED:; return;
label_AFEE:; return;
label_AFF1:; return;
label_AFF3:; return;
label_AFF5:; return;
label_AFF8:; return;
label_AFF9:; return;
label_AFFA:; return;
label_AFFB:; return;
label_AFFD:; return;
label_B000:; return;
label_B002:; return;
label_B004:; return;
label_B006:; return;
label_B008:; return;
label_B00A:; return;
label_B00D:; return;
label_B00F:; return;
label_B011:; return;
label_B013:; return;
label_B01B:; return;
label_B01E:; return;
label_B020:; return;
label_B022:; return;
label_B025:; return;
label_B026:; return;
label_B029:; return;
label_B02B:; return;
label_B02C:; return;
label_B02D:; return;
label_B030:; return;
label_B033:; return;
label_B034:; return;
label_B037:; return;
label_B03A:; return;
label_B03C:; return;
label_B03F:; return;
label_B041:; return;
label_B044:; return;
label_B046:; return;
label_B048:; return;
label_B04B:; return;
label_B04C:; return;
label_B04E:; return;
label_B051:; return;
label_B052:; return;
label_B053:; return;
label_B054:; return;
label_B056:; return;
label_B059:; return;
label_B05B:; return;
label_B05D:; return;
label_B05F:; return;
label_B060:; return;
label_B061:; return;
label_B064:; return;
label_B067:; return;
label_B06A:; return;
label_B06D:; return;
label_B06F:; return;
label_B072:; return;
label_B074:; return;
label_B076:; return;
label_B077:; return;
label_B079:; return;
label_B07C:; return;
label_B07E:; return;
label_B081:; return;
label_B082:; return;
label_B085:; return;
label_B087:; return;
label_B089:; return;
label_B08B:; return;
label_B08C:; return;
label_B08E:; return;
label_B090:; return;
label_B092:; return;
label_B095:; return;
label_B098:; return;
label_B09A:; return;
label_B09B:; return;
label_B09D:; return;
label_B09E:; return;
label_B0A0:; return;
label_B0A1:; return;
label_B0A4:; return;
label_B0A6:; return;
label_B0A8:; return;
label_B0AA:; return;
label_B0AB:; return;
label_B0AC:; return;
label_B0AF:; return;
label_B0B1:; return;
label_B0B3:; return;
label_B0B5:; return;
label_B0B7:; return;
label_B0B9:; return;
label_B0BB:; return;
label_B0BE:; return;
label_B0BF:; return;
label_B0C1:; return;
label_B0C3:; return;
label_B0C4:; return;
label_B0C6:; return;
label_B0C9:; return;
label_B0CC:; return;
label_B0CD:; return;
label_B0CF:; return;
label_B0D0:; return;
label_B0D2:; return;
label_B0D5:; return;
label_B0D7:; return;
label_B0D9:; return;
label_B0DB:; return;
label_B0DC:; return;
label_B0DE:; return;
label_B0E0:; return;
label_B0E3:; return;
label_B0E5:; return;
label_B0E6:; return;
label_B0E8:; return;
label_B0EB:; return;
label_B0EE:; return;
label_B0EF:; return;
label_B0F1:; return;
label_B0F4:; return;
label_B0F6:; return;
label_B0F9:; return;
label_B0FC:; return;
label_B0FD:; return;
label_B100:; return;
label_B101:; return;
label_B103:; return;
label_B105:; return;
label_B106:; return;
label_B108:; return;
label_B10A:; return;
label_B10D:; return;
label_B10F:; return;
label_B111:; return;
label_B113:; return;
label_B115:; return;
label_B116:; return;
label_B118:; return;
label_B11A:; return;
label_B11B:; return;
label_B11D:; return;
label_B11E:; return;
label_B11F:; return;
label_B121:; return;
label_B124:; return;
label_B126:; return;
label_B128:; return;
label_B12B:; return;
label_B12D:; return;
label_B130:; return;
label_B132:; return;
label_B135:; return;
label_B138:; return;
label_B13A:; return;
label_B13B:; return;
label_B13D:; return;
label_B140:; return;
label_B143:; return;
label_B144:; return;
label_B146:; return;
label_B149:; return;
label_B14A:; return;
label_B14D:; return;
label_B14F:; return;
label_B152:; return;
label_B155:; return;
label_B157:; return;
label_B15A:; return;
label_B15C:; return;
label_B15E:; return;
label_B161:; return;
label_B162:; return;
label_B165:; return;
label_B167:; return;
label_B168:; return;
label_B16A:; return;
label_B16D:; return;
label_B16F:; return;
label_B172:; return;
label_B175:; return;
label_B176:; return;
label_B178:; return;
label_B17B:; return;
label_B17E:; return;
label_B180:; return;
label_B183:; return;
label_B185:; return;
label_B187:; return;
label_B18A:; return;
label_B18C:; return;
label_B18E:; return;
label_B190:; return;
label_B192:; return;
label_B194:; return;
label_B196:; return;
label_B199:; return;
label_B19B:; return;
label_B19E:; return;
label_B1A0:; return;
label_B1A3:; return;
label_B1A5:; return;
label_B1A8:; return;
label_B1AA:; return;
label_B1AD:; return;
label_B1AF:; return;
label_B1B2:; return;
label_B1B5:; return;
label_B1B7:; return;
label_B1B9:; return;
label_B1BB:; return;
label_B1BE:; return;
label_B1C0:; return;
label_B1C1:; return;
label_B1C4:; return;
label_B1C7:; return;
label_B1C9:; return;
label_B1CC:; return;
label_B1CF:; return;
label_B1D1:; return;
label_B1D4:; return;
label_B1D6:; return;
label_B1D9:; return;
label_B1DB:; return;
label_B1DE:; return;
label_B1E0:; return;
label_B1E1:; return;
label_B1E2:; return;
label_B1E4:; return;
label_B1E6:; return;
label_B1E8:; return;
label_B1EA:; return;
label_B1EC:; return;
label_B1EF:; return;
label_B1F1:; return;
label_B1F2:; return;
label_B1F3:; return;
label_B1F6:; return;
label_B1F9:; return;
label_B1FC:; return;
label_B1FF:; return;
label_B202:; return;
label_B204:; return;
label_B207:; return;
label_B209:; return;
label_B20A:; return;
label_B20C:; return;
label_B20E:; return;
label_B210:; return;
label_B212:; return;
label_B215:; return;
label_B217:; return;
label_B218:; return;
label_B219:; return;
label_B21A:; return;
label_B21D:; return;
label_B220:; return;
label_B222:; return;
label_B225:; return;
label_B228:; return;
label_B22B:; return;
label_B22E:; return;
label_B230:; return;
label_B233:; return;
label_B236:; return;
label_B239:; return;
label_B23B:; return;
label_B23D:; return;
label_B240:; return;
label_B242:; return;
label_B245:; return;
label_B246:; return;
label_B249:; return;
label_B24B:; return;
label_B24C:; return;
label_B24E:; return;
label_B251:; return;
label_B254:; return;
label_B255:; return;
label_B257:; return;
label_B25A:; return;
label_B25D:; return;
label_B25F:; return;
label_B262:; return;
label_B264:; return;
label_B266:; return;
label_B269:; return;
label_B26B:; return;
label_B26E:; return;
label_B26F:; return;
label_B272:; return;
label_B274:; return;
label_B275:; return;
label_B277:; return;
label_B27A:; return;
label_B27C:; return;
label_B27E:; return;
label_B280:; return;
label_B282:; return;
label_B284:; return;
label_B287:; return;
label_B28A:; return;
label_B28C:; return;
label_B28F:; return;
label_B291:; return;
label_B294:; return;
label_B297:; return;
label_B29A:; return;
label_B29D:; return;
label_B2A0:; return;
label_B2A3:; return;
label_B2A6:; return;
label_B2A9:; return;
label_B2AC:; return;
label_B2AE:; return;
label_B2B0:; return;
label_B2B3:; return;
label_B2B5:; return;
label_B2B8:; return;
label_B2B9:; return;
label_B2BA:; return;
label_B2BD:; return;
label_B2BE:; return;
label_B2C1:; return;
label_B2C2:; return;
label_B2C4:; return;
label_B2C7:; return;
label_B2C8:; return;
label_B2CB:; return;
}

void func_8516_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8516_b21");
#endif
label_8516:;
    /* $8516: 0A */ nes_instruction_boundary(0x8516, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8517:;
    /* $8517: 60 */ nes_instruction_boundary(0x8517, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8616_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8616_b21");
#endif
label_8616:;
    /* $8616: A0 */ nes_instruction_boundary(0x8616, 2); g_cpu.Y = 0x81; FLAG_NZ(g_cpu.Y);
label_8618:;
    /* $8618: 4C */ nes_instruction_boundary(0x8618, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
}

void func_B100_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B100_b21");
#endif
label_B100:;
    /* $B100: 08 */ nes_instruction_boundary(0xB100, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_B101:;
    /* $B101: C9 */ nes_instruction_boundary(0xB101, 2); { int r=g_cpu.A-0x00; g_cpu.C=(g_cpu.A>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_B103:;
    /* $B103: F0 */ nes_instruction_boundary(0xB103, 2); if (g_cpu.Z) goto label_B11E;
label_B105:;
    /* $B105: 28 */ nes_instruction_boundary(0xB105, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_B106:;
    /* $B106: B0 */ nes_instruction_boundary(0xB106, 2); if (g_cpu.C) goto label_B11D;
label_B108:;
    /* $B108: A6 */ nes_instruction_boundary(0xB108, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B10A:;
    /* $B10A: BD */ nes_instruction_boundary(0xB10A, 4); g_cpu.A = nes_read((0x61EE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B10D:;
    /* $B10D: C9 */ nes_instruction_boundary(0xB10D, 2); { int r=g_cpu.A-0x01; g_cpu.C=(g_cpu.A>=0x01)?1:0; FLAG_NZ(r&0xFF); }
label_B10F:;
    /* $B10F: F0 */ nes_instruction_boundary(0xB10F, 2); if (g_cpu.Z) goto label_B11A;
label_B111:;
    /* $B111: C9 */ nes_instruction_boundary(0xB111, 2); { int r=g_cpu.A-0x04; g_cpu.C=(g_cpu.A>=0x04)?1:0; FLAG_NZ(r&0xFF); }
label_B113:;
    /* $B113: F0 */ nes_instruction_boundary(0xB113, 2); if (g_cpu.Z) goto label_B11A;
label_B115:;
    /* $B115: 98 */ nes_instruction_boundary(0xB115, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_B116:;
    /* $B116: 30 */ nes_instruction_boundary(0xB116, 2); if (g_cpu.N) goto label_B11F;
label_B118:;
    /* $B118: 10 */ nes_instruction_boundary(0xB118, 2); if (!g_cpu.N) goto label_B11D;
label_B11A:;
    /* $B11A: 98 */ nes_instruction_boundary(0xB11A, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_B11B:;
    /* $B11B: 10 */ nes_instruction_boundary(0xB11B, 2); if (!g_cpu.N) goto label_B11F;
label_B11D:;
    /* $B11D: 60 */ nes_instruction_boundary(0xB11D, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B11E:;
    /* $B11E: 28 */ nes_instruction_boundary(0xB11E, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_B11F:;
    /* $B11F: A6 */ nes_instruction_boundary(0xB11F, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B121:;
    /* $B121: DE */ nes_instruction_boundary(0xB121, 7); { uint16_t a=(0x61EE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B124:;
    /* $B124: D0 */ nes_instruction_boundary(0xB124, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x10F9), 21); return; }
label_B126:;
    /* $B126: A9 */ nes_instruction_boundary(0xB126, 2); g_cpu.A = 0x1F; FLAG_NZ(g_cpu.A);
label_B128:;
    /* $B128: 9D */ nes_instruction_boundary(0xB128, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B12B:;
    /* $B12B: A9 */ nes_instruction_boundary(0xB12B, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_B12D:;
    /* $B12D: 9D */ nes_instruction_boundary(0xB12D, 5); nes_write((0x625A + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B130:;
    /* $B130: A2 */ nes_instruction_boundary(0xB130, 2); g_cpu.X = 0x02; FLAG_NZ(g_cpu.X);
label_B132:;
    /* $B132: 4C */ nes_instruction_boundary(0xB132, 3); nes_cpu_instruction_boundary(0xB3A0, 2); call_by_address_tail(0xB3A0, 21); return;
}

void func_8503_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8503_b21");
#endif
label_8503:;
    /* $8503: C9 */ nes_instruction_boundary(0x8503, 2); { int r=g_cpu.A-0x40; g_cpu.C=(g_cpu.A>=0x40)?1:0; FLAG_NZ(r&0xFF); }
label_8505:;
    /* $8505: 60 */ nes_instruction_boundary(0x8505, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AA16_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AA16_b21");
#endif
label_AA16:;
    /* $AA16: 8D */ nes_instruction_boundary(0xAA16, 4); nes_write(0x0786, g_cpu.A);
label_AA19:;
    /* $AA19: 4C */ nes_instruction_boundary(0xAA19, 3); nes_cpu_instruction_boundary(0xAA40, 2); call_by_address_tail(0xAA40, 21); return;
}

void func_B1C8_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B1C8_b21");
#endif
label_B1C8:;
    /* $B1C8: 04 */ nes_instruction_boundary(0xB1C8, 3); (void)nes_read(0xB9); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B1CA:;
    /* $B1CA: 94 */ nes_instruction_boundary(0xB1CA, 4); nes_write((0x00 + g_cpu.X) & 0xFF, g_cpu.Y);
label_B1CC:;
    /* $B1CC: 7D */ nes_instruction_boundary(0xB1CC, 4); { uint8_t m=nes_read((0xB0C5 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B1CF:;
    /* $B1CF: 85 */ nes_instruction_boundary(0xB1CF, 3); nes_write(0x05, g_cpu.A);
label_B1D1:;
    /* $B1D1: B9 */ nes_instruction_boundary(0xB1D1, 4); g_cpu.A = nes_read((0x00B8 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B1D4:;
    /* $B1D4: 85 */ nes_instruction_boundary(0xB1D4, 3); nes_write(0x06, g_cpu.A);
label_B1D6:;
    /* $B1D6: B9 */ nes_instruction_boundary(0xB1D6, 4); g_cpu.A = nes_read((0x00CA + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B1D9:;
    /* $B1D9: 85 */ nes_instruction_boundary(0xB1D9, 3); nes_write(0x07, g_cpu.A);
label_B1DB:;
    /* $B1DB: 20 */ nes_instruction_boundary(0xB1DB, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x11DD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x86AC, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB1DB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B1DE:;
    /* $B1DE: A6 */ nes_instruction_boundary(0xB1DE, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B1E0:;
    /* $B1E0: 48 */ nes_instruction_boundary(0xB1E0, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_B1E1:;
    /* $B1E1: 18 */ nes_instruction_boundary(0xB1E1, 2); g_cpu.C = 0;
label_B1E2:;
    /* $B1E2: 69 */ nes_instruction_boundary(0xB1E2, 2); { uint16_t r = g_cpu.A + 0x40 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x40); g_cpu.A=r&0xFF; }
label_B1E4:;
    /* $B1E4: 30 */ nes_instruction_boundary(0xB1E4, 2); if (g_cpu.N) goto label_B1EA;
label_B1E6:;
    /* $B1E6: A0 */ nes_instruction_boundary(0xB1E6, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_B1E8:;
    /* $B1E8: F0 */ nes_instruction_boundary(0xB1E8, 2); if (g_cpu.Z) goto label_B1EC;
label_B1EA:;
    /* $B1EA: A0 */ nes_instruction_boundary(0xB1EA, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_B1EC:;
    /* $B1EC: BD */ nes_instruction_boundary(0xB1EC, 4); g_cpu.A = nes_read((0x0784 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B1EF:;
    /* $B1EF: F0 */ nes_instruction_boundary(0xB1EF, 2); if (g_cpu.Z) goto label_B1F3;
label_B1F1:;
    /* $B1F1: C8 */ nes_instruction_boundary(0xB1F1, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_B1F2:;
    /* $B1F2: C8 */ nes_instruction_boundary(0xB1F2, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_B1F3:;
    /* $B1F3: B9 */ nes_instruction_boundary(0xB1F3, 4); g_cpu.A = nes_read((0xB0CB + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B1F6:;
    /* $B1F6: 9D */ nes_instruction_boundary(0xB1F6, 5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B1F9:;
    /* $B1F9: B9 */ nes_instruction_boundary(0xB1F9, 4); g_cpu.A = nes_read((0xB0C7 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B1FC:;
    /* $B1FC: 9D */ nes_instruction_boundary(0xB1FC, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B1FF:;
    /* $B1FF: BD */ nes_instruction_boundary(0xB1FF, 4); g_cpu.A = nes_read((0x60E0 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B202:;
    /* $B202: 85 */ nes_instruction_boundary(0xB202, 3); nes_write(0x00, g_cpu.A);
label_B204:;
    /* $B204: BD */ nes_instruction_boundary(0xB204, 4); g_cpu.A = nes_read((0x60F2 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B207:;
    /* $B207: 85 */ nes_instruction_boundary(0xB207, 3); nes_write(0x01, g_cpu.A);
label_B209:;
    /* $B209: 68 */ nes_instruction_boundary(0xB209, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_B20A:;
    /* $B20A: 30 */ nes_instruction_boundary(0xB20A, 2); if (g_cpu.N) goto label_B210;
label_B20C:;
    /* $B20C: A0 */ nes_instruction_boundary(0xB20C, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_B20E:;
    /* $B20E: D0 */ nes_instruction_boundary(0xB20E, 2); if (!g_cpu.Z) goto label_B212;
label_B210:;
    /* $B210: A0 */ nes_instruction_boundary(0xB210, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_B212:;
    /* $B212: BD */ nes_instruction_boundary(0xB212, 4); g_cpu.A = nes_read((0x0784 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B215:;
    /* $B215: F0 */ nes_instruction_boundary(0xB215, 2); if (g_cpu.Z) goto label_B219;
label_B217:;
    /* $B217: C8 */ nes_instruction_boundary(0xB217, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_B218:;
    /* $B218: C8 */ nes_instruction_boundary(0xB218, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_B219:;
    /* $B219: 18 */ nes_instruction_boundary(0xB219, 2); g_cpu.C = 0;
label_B21A:;
    /* $B21A: BD */ nes_instruction_boundary(0xB21A, 4); g_cpu.A = nes_read((0x60E0 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B21D:;
    /* $B21D: 79 */ nes_instruction_boundary(0xB21D, 4); { uint8_t m=nes_read((0xB0CF + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B220:;
    /* $B220: 85 */ nes_instruction_boundary(0xB220, 3); nes_write(0x10, g_cpu.A);
label_B222:;
    /* $B222: 9D */ nes_instruction_boundary(0xB222, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B225:;
    /* $B225: BD */ nes_instruction_boundary(0xB225, 4); g_cpu.A = nes_read((0x60F2 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B228:;
    /* $B228: 79 */ nes_instruction_boundary(0xB228, 4); { uint8_t m=nes_read((0xB0C7 + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B22B:;
    /* $B22B: 9D */ nes_instruction_boundary(0xB22B, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B22E:;
    /* $B22E: 85 */ nes_instruction_boundary(0xB22E, 3); nes_write(0x11, g_cpu.A);
label_B230:;
    /* $B230: 20 */ nes_instruction_boundary(0xB230, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1232); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x864E, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB230, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B233:;
    /* $B233: BC */ nes_instruction_boundary(0xB233, 4); g_cpu.Y = nes_read((0x0784 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_B236:;
    /* $B236: D9 */ nes_instruction_boundary(0xB236, 4); { uint8_t m=nes_read((0xB0D3 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B239:;
    /* $B239: 90 */ nes_instruction_boundary(0xB239, 2); if (!g_cpu.C) goto label_B245;
label_B23B:;
    /* $B23B: A5 */ nes_instruction_boundary(0xB23B, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_B23D:;
    /* $B23D: 9D */ nes_instruction_boundary(0xB23D, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B240:;
    /* $B240: A5 */ nes_instruction_boundary(0xB240, 3); g_cpu.A = nes_read(0x01); FLAG_NZ(g_cpu.A);
label_B242:;
    /* $B242: 9D */ nes_instruction_boundary(0xB242, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B245:;
    /* $B245: 60 */ nes_instruction_boundary(0xB245, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A517_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A517_b21");
#endif
label_A517:;
    /* $A517: A6 */ nes_instruction_boundary(0xA517, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A519:;
    /* $A519: CE */ nes_instruction_boundary(0xA519, 6); { uint16_t a=0x0785; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A51C:;
    /* $A51C: F0 */ nes_instruction_boundary(0xA51C, 2); if (g_cpu.Z) goto label_A56B;
label_A51E:;
    /* $A51E: 20 */ nes_instruction_boundary(0xA51E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0520); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA56E, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA51E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A521:;
    /* $A521: 20 */ nes_instruction_boundary(0xA521, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0523); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAABA, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA521, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A524:;
    /* $A524: B0 */ nes_instruction_boundary(0xA524, 2); if (g_cpu.C) goto label_A559;
label_A526:;
    /* $A526: F0 */ nes_instruction_boundary(0xA526, 2); if (g_cpu.Z) goto label_A559;
label_A528:;
    /* $A528: A9 */ nes_instruction_boundary(0xA528, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A52A:;
    /* $A52A: A6 */ nes_instruction_boundary(0xA52A, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A52C:;
    /* $A52C: 9D */ nes_instruction_boundary(0xA52C, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A52F:;
    /* $A52F: 9D */ nes_instruction_boundary(0xA52F, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A532:;
    /* $A532: A9 */ nes_instruction_boundary(0xA532, 2); g_cpu.A = 0x07; FLAG_NZ(g_cpu.A);
label_A534:;
    /* $A534: 9D */ nes_instruction_boundary(0xA534, 5); nes_write((0x6236 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A537:;
    /* $A537: A9 */ nes_instruction_boundary(0xA537, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_A539:;
    /* $A539: 9D */ nes_instruction_boundary(0xA539, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A53C:;
    /* $A53C: BD */ nes_instruction_boundary(0xA53C, 4); g_cpu.A = nes_read((0x61EE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A53F:;
    /* $A53F: 09 */ nes_instruction_boundary(0xA53F, 2); g_cpu.A |= 0x01; FLAG_NZ(g_cpu.A);
label_A541:;
    /* $A541: 9D */ nes_instruction_boundary(0xA541, 5); nes_write((0x61EE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A544:;
    /* $A544: A9 */ nes_instruction_boundary(0xA544, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_A546:;
    /* $A546: 2D */ nes_instruction_boundary(0xA546, 4); g_cpu.A &= nes_read(0x0786); FLAG_NZ(g_cpu.A);
label_A549:;
    /* $A549: D0 */ nes_instruction_boundary(0xA549, 2); if (!g_cpu.Z) goto label_A559;
label_A54B:;
    /* $A54B: EE */ nes_instruction_boundary(0xA54B, 6); { uint16_t a=0x0786; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A54E:;
    /* $A54E: A9 */ nes_instruction_boundary(0xA54E, 2); g_cpu.A = 0x1E; FLAG_NZ(g_cpu.A);
label_A550:;
    /* $A550: 20 */ nes_instruction_boundary(0xA550, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0552); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA550, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A553:;
    /* $A553: 18 */ nes_instruction_boundary(0xA553, 2); g_cpu.C = 0;
label_A554:;
    /* $A554: 69 */ nes_instruction_boundary(0xA554, 2); { uint16_t r = g_cpu.A + 0x1E + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x1E); g_cpu.A=r&0xFF; }
label_A556:;
    /* $A556: 8D */ nes_instruction_boundary(0xA556, 4); nes_write(0x0785, g_cpu.A);
label_A559:;
    /* $A559: AD */ nes_instruction_boundary(0xA559, 4); g_cpu.A = nes_read(0x0786); FLAG_NZ(g_cpu.A);
label_A55C:;
    /* $A55C: 29 */ nes_instruction_boundary(0xA55C, 2); g_cpu.A &= 0x02; FLAG_NZ(g_cpu.A);
label_A55E:;
    /* $A55E: D0 */ nes_instruction_boundary(0xA55E, 2); if (!g_cpu.Z) goto label_A567;
label_A560:;
    /* $A560: 20 */ nes_instruction_boundary(0xA560, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0562); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAB30, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA560, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A563:;
    /* $A563: C9 */ nes_instruction_boundary(0xA563, 2); { int r=g_cpu.A-0x20; g_cpu.C=(g_cpu.A>=0x20)?1:0; FLAG_NZ(r&0xFF); }
label_A565:;
    /* $A565: 90 */ nes_instruction_boundary(0xA565, 2); if (!g_cpu.C) goto label_A568;
label_A567:;
    /* $A567: 60 */ nes_instruction_boundary(0xA567, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A568:;
    /* $A568: 4C */ nes_instruction_boundary(0xA568, 3); nes_cpu_instruction_boundary(0xAC43, 2); call_by_address_tail(0xAC43, 21); return;
label_A56B:;
    /* $A56B: 4C */ nes_instruction_boundary(0xA56B, 3); nes_cpu_instruction_boundary(0xAC69, 2); call_by_address_tail(0xAC69, 21); return;
}

void func_A9FF_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A9FF_b21");
#endif
label_A9FF:;
    /* $A9FF: 9D */ nes_instruction_boundary(0xA9FF, 5); nes_write((0x625A + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AA02:;
    /* $AA02: FE */ nes_instruction_boundary(0xAA02, 7); { uint16_t a=(0x625A + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AA05:;
    /* $AA05: D0 */ nes_instruction_boundary(0xAA05, 2); if (!g_cpu.Z) goto label_AA0A;
label_AA07:;
    /* $AA07: FE */ nes_instruction_boundary(0xAA07, 7); { uint16_t a=(0x626C + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AA0A:;
    /* $AA0A: A6 */ nes_instruction_boundary(0xAA0A, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_AA0C:;
    /* $AA0C: A9 */ nes_instruction_boundary(0xAA0C, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_AA0E:;
    /* $AA0E: 9D */ nes_instruction_boundary(0xAA0E, 5); nes_write((0x61EE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AA11:;
    /* $AA11: 9D */ nes_instruction_boundary(0xAA11, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AA14:;
    /* $AA14: A9 */ nes_instruction_boundary(0xAA14, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_AA16:;
    /* $AA16: 8D */ nes_instruction_boundary(0xAA16, 4); nes_write(0x0786, g_cpu.A);
label_AA19:;
    /* $AA19: 4C */ nes_instruction_boundary(0xAA19, 3); nes_cpu_instruction_boundary(0xAA40, 2); call_by_address_tail(0xAA40, 21); return;
}

void func_8510_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8510_b21");
#endif
label_8510:;
    /* $8510: 30 */ nes_instruction_boundary(0x8510, 2); if (g_cpu.N) goto label_8518;
label_8512:;
    /* $8512: 20 */ nes_instruction_boundary(0x8512, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0514); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA6B6, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8512, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8515:;
    /* $8515: B0 */ nes_instruction_boundary(0x8515, 2); if (g_cpu.C) goto label_8521;
label_8517:;
    /* $8517: 60 */ nes_instruction_boundary(0x8517, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8518:;
    /* $8518: A0 */ nes_instruction_boundary(0x8518, 2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_851A:;
    /* $851A: AD */ nes_instruction_boundary(0x851A, 4); g_cpu.A = nes_read(0x603D); FLAG_NZ(g_cpu.A);
label_851D:;
    /* $851D: 29 */ nes_instruction_boundary(0x851D, 2); g_cpu.A &= 0x01; FLAG_NZ(g_cpu.A);
label_851F:;
    /* $851F: D0 */ nes_instruction_boundary(0x851F, 2); if (!g_cpu.Z) goto label_8523;
label_8521:;
    /* $8521: A0 */ nes_instruction_boundary(0x8521, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8523:;
    /* $8523: 20 */ nes_instruction_boundary(0x8523, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0525); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9436, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8523, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8526:;
    /* $8526: 4C */ nes_instruction_boundary(0x8526, 3); nes_cpu_instruction_boundary(0xA829, 2); call_by_address_tail(0xA829, 21); return;
}

void func_A567_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A567_b21");
#endif
label_A567:;
    /* $A567: 60 */ nes_instruction_boundary(0xA567, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8D38_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8D38_b21");
#endif
label_8D38:;
    /* $8D38: B0 */ nes_instruction_boundary(0x8D38, 2); if (g_cpu.C) goto label_8D3F;
label_8D3A:;
    /* $8D3A: A0 */ nes_instruction_boundary(0x8D3A, 2); g_cpu.Y = 0x09; FLAG_NZ(g_cpu.Y);
label_8D3C:;
    /* $8D3C: 4C */ nes_instruction_boundary(0x8D3C, 3); nes_cpu_instruction_boundary(0xA829, 2); call_by_address_tail(0xA829, 21); return;
label_8D3F:;
    /* $8D3F: 60 */ nes_instruction_boundary(0x8D3F, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8523_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8523_b21");
#endif
label_8523:;
    /* $8523: 20 */ nes_instruction_boundary(0x8523, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0525); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9436, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8523, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8526:;
    /* $8526: 4C */ nes_instruction_boundary(0x8526, 3); nes_cpu_instruction_boundary(0xA829, 2); call_by_address_tail(0xA829, 21); return;
}

void func_A903_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A903_b21");
#endif
label_A903:;
    /* $A903: A0 */ nes_instruction_boundary(0xA903, 2); g_cpu.Y = 0x14; FLAG_NZ(g_cpu.Y);
label_A905:;
    /* $A905: 28 */ nes_instruction_boundary(0xA905, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_A906:;
    /* $A906: F0 */ nes_instruction_boundary(0xA906, 2); if (g_cpu.Z) goto label_A925;
label_A908:;
    /* $A908: 20 */ nes_instruction_boundary(0xA908, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x090A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x851C, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA908, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A90B:;
    /* $A90B: 20 */ nes_instruction_boundary(0xA90B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x090D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97D8, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA90B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A90E:;
    /* $A90E: A6 */ nes_instruction_boundary(0xA90E, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A910:;
    /* $A910: 90 */ nes_instruction_boundary(0xA910, 2); if (!g_cpu.C) goto label_A924;
label_A912:;
    /* $A912: A9 */ nes_instruction_boundary(0xA912, 2); g_cpu.A = 0xDB; FLAG_NZ(g_cpu.A);
label_A914:;
    /* $A914: 9D */ nes_instruction_boundary(0xA914, 5); nes_write((0x627E + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A917:;
    /* $A917: A9 */ nes_instruction_boundary(0xA917, 2); g_cpu.A = 0xA8; FLAG_NZ(g_cpu.A);
label_A919:;
    /* $A919: 9D */ nes_instruction_boundary(0xA919, 5); nes_write((0x6290 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A91C:;
    /* $A91C: A9 */ nes_instruction_boundary(0xA91C, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A91E:;
    /* $A91E: 9D */ nes_instruction_boundary(0xA91E, 5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A921:;
    /* $A921: 9D */ nes_instruction_boundary(0xA921, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A924:;
    /* $A924: 60 */ nes_instruction_boundary(0xA924, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A925:;
    /* $A925: 4C */ nes_instruction_boundary(0xA925, 3); nes_cpu_instruction_boundary(0xADC9, 2); call_by_address_tail(0xADC9, 21); return;
}

void func_A901_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A901_b21");
#endif
label_A901:;
    /* $A901: 80 */ nes_instruction_boundary(0xA901, 2); /* NOP */
label_A903:;
    /* $A903: A0 */ nes_instruction_boundary(0xA903, 2); g_cpu.Y = 0x14; FLAG_NZ(g_cpu.Y);
label_A905:;
    /* $A905: 28 */ nes_instruction_boundary(0xA905, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_A906:;
    /* $A906: F0 */ nes_instruction_boundary(0xA906, 2); if (g_cpu.Z) goto label_A925;
label_A908:;
    /* $A908: 20 */ nes_instruction_boundary(0xA908, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x090A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x851C, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA908, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A90B:;
    /* $A90B: 20 */ nes_instruction_boundary(0xA90B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x090D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97D8, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA90B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A90E:;
    /* $A90E: A6 */ nes_instruction_boundary(0xA90E, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A910:;
    /* $A910: 90 */ nes_instruction_boundary(0xA910, 2); if (!g_cpu.C) goto label_A924;
label_A912:;
    /* $A912: A9 */ nes_instruction_boundary(0xA912, 2); g_cpu.A = 0xDB; FLAG_NZ(g_cpu.A);
label_A914:;
    /* $A914: 9D */ nes_instruction_boundary(0xA914, 5); nes_write((0x627E + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A917:;
    /* $A917: A9 */ nes_instruction_boundary(0xA917, 2); g_cpu.A = 0xA8; FLAG_NZ(g_cpu.A);
label_A919:;
    /* $A919: 9D */ nes_instruction_boundary(0xA919, 5); nes_write((0x6290 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A91C:;
    /* $A91C: A9 */ nes_instruction_boundary(0xA91C, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A91E:;
    /* $A91E: 9D */ nes_instruction_boundary(0xA91E, 5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A921:;
    /* $A921: 9D */ nes_instruction_boundary(0xA921, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A924:;
    /* $A924: 60 */ nes_instruction_boundary(0xA924, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A925:;
    /* $A925: 4C */ nes_instruction_boundary(0xA925, 3); nes_cpu_instruction_boundary(0xADC9, 2); call_by_address_tail(0xADC9, 21); return;
}

void func_A930_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A930_b21");
#endif
label_A930:;
    /* $A930: B0 */ nes_instruction_boundary(0xA930, 2); if (g_cpu.C) goto label_A933;
label_A932:;
    /* $A932: 60 */ nes_instruction_boundary(0xA932, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A933:;
    /* $A933: A0 */ nes_instruction_boundary(0xA933, 2); g_cpu.Y = 0x17; FLAG_NZ(g_cpu.Y);
label_A935:;
    /* $A935: 4C */ nes_instruction_boundary(0xA935, 3); nes_cpu_instruction_boundary(0xADC9, 2); call_by_address_tail(0xADC9, 21); return;
}

void func_85E0_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_85E0_b21");
#endif
label_85E0:;
    /* $85E0: 20 */ nes_instruction_boundary(0x85E0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05E2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8EBF, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x85E0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_85E3:;
    /* $85E3: A0 */ nes_instruction_boundary(0x85E3, 2); g_cpu.Y = 0x04; FLAG_NZ(g_cpu.Y);
label_85E5:;
    /* $85E5: 20 */ nes_instruction_boundary(0x85E5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05E7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x979A, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x85E5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_85E8:;
    /* $85E8: A6 */ nes_instruction_boundary(0x85E8, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_85EA:;
    /* $85EA: 4A */ nes_instruction_boundary(0x85EA, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_85EB:;
    /* $85EB: B0 */ nes_instruction_boundary(0x85EB, 2); if (g_cpu.C) goto label_85F2;
label_85ED:;
    /* $85ED: DE */ nes_instruction_boundary(0x85ED, 7); { uint16_t a=(0x6236 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_85F0:;
    /* $85F0: D0 */ nes_instruction_boundary(0x85F0, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x05DF), 21); return; }
label_85F2:;
    /* $85F2: 20 */ nes_instruction_boundary(0x85F2, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05F4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9425, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x85F2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_85F5:;
    /* $85F5: A6 */ nes_instruction_boundary(0x85F5, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_85F7:;
    /* $85F7: A9 */ nes_instruction_boundary(0x85F7, 2); g_cpu.A = 0x2A; FLAG_NZ(g_cpu.A);
label_85F9:;
    /* $85F9: 8D */ nes_instruction_boundary(0x85F9, 4); nes_write(0x6031, g_cpu.A);
label_85FC:;
    /* $85FC: A9 */ nes_instruction_boundary(0x85FC, 2); g_cpu.A = 0xB4; FLAG_NZ(g_cpu.A);
label_85FE:;
    /* $85FE: A0 */ nes_instruction_boundary(0x85FE, 2); g_cpu.Y = 0xA1; FLAG_NZ(g_cpu.Y);
label_8600:;
    /* $8600: 4C */ nes_instruction_boundary(0x8600, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
}

void func_A931_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A931_b21");
#endif
label_A931:;
    /* $A931: 01 */ nes_instruction_boundary(0xA931, 6); g_cpu.A |= nes_read(nes_read16zp((0x60 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A933:;
    /* $A933: A0 */ nes_instruction_boundary(0xA933, 2); g_cpu.Y = 0x17; FLAG_NZ(g_cpu.Y);
label_A935:;
    /* $A935: 4C */ nes_instruction_boundary(0xA935, 3); nes_cpu_instruction_boundary(0xADC9, 2); call_by_address_tail(0xADC9, 21); return;
}

void func_8562_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8562_b21");
#endif
label_8562:;
    /* $8562: A6 */ nes_instruction_boundary(0x8562, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8564:;
    /* $8564: BD */ nes_instruction_boundary(0x8564, 4); g_cpu.A = nes_read((0x61CA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8567:;
    /* $8567: 48 */ nes_instruction_boundary(0x8567, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8568:;
    /* $8568: A9 */ nes_instruction_boundary(0x8568, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_856A:;
    /* $856A: 20 */ nes_instruction_boundary(0x856A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x056C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA792, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x856A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_856D:;
    /* $856D: 68 */ nes_instruction_boundary(0x856D, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_856E:;
    /* $856E: 9D */ nes_instruction_boundary(0x856E, 5); nes_write((0x61CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8571:;
    /* $8571: 90 */ nes_instruction_boundary(0x8571, 2); if (!g_cpu.C) goto label_8574;
label_8573:;
    /* $8573: 60 */ nes_instruction_boundary(0x8573, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8574:;
    /* $8574: BD */ nes_instruction_boundary(0x8574, 4); g_cpu.A = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8577:;
    /* $8577: 10 */ nes_instruction_boundary(0x8577, 2); if (!g_cpu.N) goto label_8582;
label_8579:;
    /* $8579: C9 */ nes_instruction_boundary(0x8579, 2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_857B:;
    /* $857B: D0 */ nes_instruction_boundary(0x857B, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0x8573, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8573;
    }
label_857D:;
    /* $857D: A0 */ nes_instruction_boundary(0x857D, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_857F:;
    /* $857F: 4C */ nes_instruction_boundary(0x857F, 3); nes_cpu_instruction_boundary(0xA829, 2); call_by_address_tail(0xA829, 21); return;
label_8582:;
    /* $8582: A9 */ nes_instruction_boundary(0x8582, 2); g_cpu.A = 0x35; FLAG_NZ(g_cpu.A);
label_8584:;
    /* $8584: 20 */ nes_instruction_boundary(0x8584, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0586); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x851E, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8584, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8587:;
    /* $8587: A0 */ nes_instruction_boundary(0x8587, 2); g_cpu.Y = 0x04; FLAG_NZ(g_cpu.Y);
label_8589:;
    /* $8589: 20 */ nes_instruction_boundary(0x8589, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x058B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97DA, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8589, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_858C:;
    /* $858C: 90 */ nes_instruction_boundary(0x858C, 2); if (!g_cpu.C) goto label_8596;
label_858E:;
    /* $858E: A6 */ nes_instruction_boundary(0x858E, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8590:;
    /* $8590: FE */ nes_instruction_boundary(0x8590, 7); { uint16_t a=(0x6224 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8593:;
    /* $8593: 4C */ nes_instruction_boundary(0x8593, 3); nes_cpu_instruction_boundary(0x9441, 2); call_by_address_tail(0x9441, 21); return;
label_8596:;
    /* $8596: 60 */ nes_instruction_boundary(0x8596, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B101_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B101_b21");
#endif
label_B101:;
    /* $B101: C9 */ nes_instruction_boundary(0xB101, 2); { int r=g_cpu.A-0x00; g_cpu.C=(g_cpu.A>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_B103:;
    /* $B103: F0 */ nes_instruction_boundary(0xB103, 2); if (g_cpu.Z) goto label_B11E;
label_B105:;
    /* $B105: 28 */ nes_instruction_boundary(0xB105, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_B106:;
    /* $B106: B0 */ nes_instruction_boundary(0xB106, 2); if (g_cpu.C) goto label_B11D;
label_B108:;
    /* $B108: A6 */ nes_instruction_boundary(0xB108, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B10A:;
    /* $B10A: BD */ nes_instruction_boundary(0xB10A, 4); g_cpu.A = nes_read((0x61EE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B10D:;
    /* $B10D: C9 */ nes_instruction_boundary(0xB10D, 2); { int r=g_cpu.A-0x01; g_cpu.C=(g_cpu.A>=0x01)?1:0; FLAG_NZ(r&0xFF); }
label_B10F:;
    /* $B10F: F0 */ nes_instruction_boundary(0xB10F, 2); if (g_cpu.Z) goto label_B11A;
label_B111:;
    /* $B111: C9 */ nes_instruction_boundary(0xB111, 2); { int r=g_cpu.A-0x04; g_cpu.C=(g_cpu.A>=0x04)?1:0; FLAG_NZ(r&0xFF); }
label_B113:;
    /* $B113: F0 */ nes_instruction_boundary(0xB113, 2); if (g_cpu.Z) goto label_B11A;
label_B115:;
    /* $B115: 98 */ nes_instruction_boundary(0xB115, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_B116:;
    /* $B116: 30 */ nes_instruction_boundary(0xB116, 2); if (g_cpu.N) goto label_B11F;
label_B118:;
    /* $B118: 10 */ nes_instruction_boundary(0xB118, 2); if (!g_cpu.N) goto label_B11D;
label_B11A:;
    /* $B11A: 98 */ nes_instruction_boundary(0xB11A, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_B11B:;
    /* $B11B: 10 */ nes_instruction_boundary(0xB11B, 2); if (!g_cpu.N) goto label_B11F;
label_B11D:;
    /* $B11D: 60 */ nes_instruction_boundary(0xB11D, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B11E:;
    /* $B11E: 28 */ nes_instruction_boundary(0xB11E, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_B11F:;
    /* $B11F: A6 */ nes_instruction_boundary(0xB11F, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B121:;
    /* $B121: DE */ nes_instruction_boundary(0xB121, 7); { uint16_t a=(0x61EE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B124:;
    /* $B124: D0 */ nes_instruction_boundary(0xB124, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x10F9), 21); return; }
label_B126:;
    /* $B126: A9 */ nes_instruction_boundary(0xB126, 2); g_cpu.A = 0x1F; FLAG_NZ(g_cpu.A);
label_B128:;
    /* $B128: 9D */ nes_instruction_boundary(0xB128, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B12B:;
    /* $B12B: A9 */ nes_instruction_boundary(0xB12B, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_B12D:;
    /* $B12D: 9D */ nes_instruction_boundary(0xB12D, 5); nes_write((0x625A + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B130:;
    /* $B130: A2 */ nes_instruction_boundary(0xB130, 2); g_cpu.X = 0x02; FLAG_NZ(g_cpu.X);
label_B132:;
    /* $B132: 4C */ nes_instruction_boundary(0xB132, 3); nes_cpu_instruction_boundary(0xB3A0, 2); call_by_address_tail(0xB3A0, 21); return;
}

void func_A6CE_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A6CE_b21");
#endif
label_A6CE:;
    /* $A6CE: 20 */ nes_instruction_boundary(0xA6CE, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x06D0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84B9, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA6CE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A6D1:;
    /* $A6D1: BD */ nes_instruction_boundary(0xA6D1, 4); g_cpu.A = nes_read((0x61EE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A6D4:;
    /* $A6D4: D0 */ nes_instruction_boundary(0xA6D4, 2); if (!g_cpu.Z) goto label_A6DB;
label_A6D6:;
    /* $A6D6: BD */ nes_instruction_boundary(0xA6D6, 4); g_cpu.A = nes_read((0x6116 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A6D9:;
    /* $A6D9: 10 */ nes_instruction_boundary(0xA6D9, 2); if (!g_cpu.N) goto label_A6DC;
label_A6DB:;
    /* $A6DB: 60 */ nes_instruction_boundary(0xA6DB, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A6DC:;
    /* $A6DC: BC */ nes_instruction_boundary(0xA6DC, 4); g_cpu.Y = nes_read((0x6200 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A6DF:;
    /* $A6DF: D0 */ nes_instruction_boundary(0xA6DF, 2); if (!g_cpu.Z) goto label_A6E4;
label_A6E1:;
    /* $A6E1: 4C */ nes_instruction_boundary(0xA6E1, 3); nes_cpu_instruction_boundary(0xACBE, 2); call_by_address_tail(0xACBE, 21); return;
label_A6E4:;
    /* $A6E4: 4C */ nes_instruction_boundary(0xA6E4, 3); nes_cpu_instruction_boundary(0xADC9, 2); call_by_address_tail(0xADC9, 21); return;
}

void func_A06E_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A06E_b21");
#endif
label_A06E:;
    /* $A06E: 60 */ nes_instruction_boundary(0xA06E, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_951E_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_951E_b21");
#endif
label_951E:;
    /* $951E: 20 */ nes_instruction_boundary(0x951E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1520); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8341, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x951E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9521:;
    /* $9521: A9 */ nes_instruction_boundary(0x9521, 2); g_cpu.A = 0x84; FLAG_NZ(g_cpu.A);
label_9523:;
    /* $9523: A2 */ nes_instruction_boundary(0x9523, 2); g_cpu.X = 0x8F; FLAG_NZ(g_cpu.X);
label_9525:;
    /* $9525: 20 */ nes_instruction_boundary(0x9525, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1527); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9525, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9528:;
    /* $9528: B0 */ nes_instruction_boundary(0x9528, 2); if (g_cpu.C) goto label_953D;
label_952A:;
    /* $952A: A9 */ nes_instruction_boundary(0x952A, 2); g_cpu.A = 0x20; FLAG_NZ(g_cpu.A);
label_952C:;
    /* $952C: A2 */ nes_instruction_boundary(0x952C, 2); g_cpu.X = 0x06; FLAG_NZ(g_cpu.X);
label_952E:;
    /* $952E: 20 */ nes_instruction_boundary(0x952E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1530); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8520, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x952E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9531:;
    /* $9531: 20 */ nes_instruction_boundary(0x9531, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1533); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97D8, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9531, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9534:;
    /* $9534: A0 */ nes_instruction_boundary(0x9534, 2); g_cpu.Y = 0x0A; FLAG_NZ(g_cpu.Y);
label_9536:;
    /* $9536: B0 */ nes_instruction_boundary(0x9536, 2); if (g_cpu.C) goto label_953E;
label_9538:;
    /* $9538: 4A */ nes_instruction_boundary(0x9538, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_9539:;
    /* $9539: A0 */ nes_instruction_boundary(0x9539, 2); g_cpu.Y = 0x09; FLAG_NZ(g_cpu.Y);
label_953B:;
    /* $953B: B0 */ nes_instruction_boundary(0x953B, 2); if (g_cpu.C) goto label_953E;
label_953D:;
    /* $953D: 60 */ nes_instruction_boundary(0x953D, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_953E:;
    /* $953E: 4C */ nes_instruction_boundary(0x953E, 3); nes_cpu_instruction_boundary(0xB388, 2); call_by_address_tail(0xB388, 21); return;
}

void func_A994_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A994_b21");
#endif
label_A994:;
    /* $A994: 60 */ nes_instruction_boundary(0xA994, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9580_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9580_b21");
#endif
label_9580:;
    /* $9580: 98 */ nes_instruction_boundary(0x9580, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_9581:;
    /* $9581: 48 */ nes_instruction_boundary(0x9581, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_9582:;
    /* $9582: 20 */ nes_instruction_boundary(0x9582, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1584); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9E50, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9582, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9585:;
    /* $9585: 20 */ nes_instruction_boundary(0x9585, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1587); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_ED9C(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9585, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9588:;
    /* $9588: A8 */ nes_instruction_boundary(0x9588, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_9589:;
    /* $9589: B9 */ nes_instruction_boundary(0x9589, 4); g_cpu.A = nes_read((0x9F73 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_958C:;
    /* $958C: F0 */ nes_instruction_boundary(0x958C, 2); if (g_cpu.Z) goto label_95B9;
label_958E:;
    /* $958E: A6 */ nes_instruction_boundary(0x958E, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9590:;
    /* $9590: A9 */ nes_instruction_boundary(0x9590, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_9592:;
    /* $9592: 85 */ nes_instruction_boundary(0x9592, 3); nes_write(0x11, g_cpu.A);
label_9594:;
    /* $9594: 85 */ nes_instruction_boundary(0x9594, 3); nes_write(0x12, g_cpu.A);
label_9596:;
    /* $9596: 68 */ nes_instruction_boundary(0x9596, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_9597:;
    /* $9597: 10 */ nes_instruction_boundary(0x9597, 2); if (!g_cpu.N) goto label_959B;
label_9599:;
    /* $9599: C6 */ nes_instruction_boundary(0x9599, 5); { uint16_t a=0x12; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_959B:;
    /* $959B: 18 */ nes_instruction_boundary(0x959B, 2); g_cpu.C = 0;
label_959C:;
    /* $959C: 75 */ nes_instruction_boundary(0x959C, 4); { uint8_t m=nes_read((0xB8 + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_959E:;
    /* $959E: 95 */ nes_instruction_boundary(0x959E, 4); nes_write((0xB8 + g_cpu.X) & 0xFF, g_cpu.A);
label_95A0:;
    /* $95A0: A5 */ nes_instruction_boundary(0x95A0, 3); g_cpu.A = nes_read(0x12); FLAG_NZ(g_cpu.A);
label_95A2:;
    /* $95A2: 75 */ nes_instruction_boundary(0x95A2, 4); { uint8_t m=nes_read((0xCA + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_95A4:;
    /* $95A4: 95 */ nes_instruction_boundary(0x95A4, 4); nes_write((0xCA + g_cpu.X) & 0xFF, g_cpu.A);
label_95A6:;
    /* $95A6: 68 */ nes_instruction_boundary(0x95A6, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_95A7:;
    /* $95A7: 10 */ nes_instruction_boundary(0x95A7, 2); if (!g_cpu.N) goto label_95AB;
label_95A9:;
    /* $95A9: C6 */ nes_instruction_boundary(0x95A9, 5); { uint16_t a=0x11; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_95AB:;
    /* $95AB: 18 */ nes_instruction_boundary(0x95AB, 2); g_cpu.C = 0;
label_95AC:;
    /* $95AC: 75 */ nes_instruction_boundary(0x95AC, 4); { uint8_t m=nes_read((0x82 + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_95AE:;
    /* $95AE: 95 */ nes_instruction_boundary(0x95AE, 4); nes_write((0x82 + g_cpu.X) & 0xFF, g_cpu.A);
label_95B0:;
    /* $95B0: A5 */ nes_instruction_boundary(0x95B0, 3); g_cpu.A = nes_read(0x11); FLAG_NZ(g_cpu.A);
label_95B2:;
    /* $95B2: 75 */ nes_instruction_boundary(0x95B2, 4); { uint8_t m=nes_read((0x94 + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_95B4:;
    /* $95B4: 95 */ nes_instruction_boundary(0x95B4, 4); nes_write((0x94 + g_cpu.X) & 0xFF, g_cpu.A);
label_95B6:;
    /* $95B6: A9 */ nes_instruction_boundary(0x95B6, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_95B8:;
    /* $95B8: 60 */ nes_instruction_boundary(0x95B8, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_95B9:;
    /* $95B9: 68 */ nes_instruction_boundary(0x95B9, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_95BA:;
    /* $95BA: 68 */ nes_instruction_boundary(0x95BA, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_95BB:;
    /* $95BB: A9 */ nes_instruction_boundary(0x95BB, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_95BD:;
    /* $95BD: 60 */ nes_instruction_boundary(0x95BD, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A970_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A970_b21");
#endif
label_A970:;
    /* $A970: BC */ nes_instruction_boundary(0xA970, 4); g_cpu.Y = nes_read((0x6236 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A973:;
    /* $A973: B9 */ nes_instruction_boundary(0xA973, 4); g_cpu.A = nes_read((0xA997 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A976:;
    /* $A976: 9D */ nes_instruction_boundary(0xA976, 5); nes_write((0x62C6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A979:;
    /* $A979: 84 */ nes_instruction_boundary(0xA979, 3); nes_write(0x00, g_cpu.Y);
label_A97B:;
    /* $A97B: BC */ nes_instruction_boundary(0xA97B, 4); g_cpu.Y = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A97E:;
    /* $A97E: 10 */ nes_instruction_boundary(0xA97E, 2); if (!g_cpu.N) goto label_A983;
label_A980:;
    /* $A980: FE */ nes_instruction_boundary(0xA980, 7); { uint16_t a=(0x62C6 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A983:;
    /* $A983: BD */ nes_instruction_boundary(0xA983, 4); g_cpu.A = nes_read((0x614C + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A986:;
    /* $A986: AA */ nes_instruction_boundary(0xA986, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A987:;
    /* $A987: 68 */ nes_instruction_boundary(0xA987, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A988:;
    /* $A988: 4A */ nes_instruction_boundary(0xA988, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_A989:;
    /* $A989: A5 */ nes_instruction_boundary(0xA989, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_A98B:;
    /* $A98B: B0 */ nes_instruction_boundary(0xA98B, 2); if (g_cpu.C) goto label_A98F;
label_A98D:;
    /* $A98D: 69 */ nes_instruction_boundary(0xA98D, 2); { uint16_t r = g_cpu.A + 0x08 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x08); g_cpu.A=r&0xFF; }
label_A98F:;
    /* $A98F: A8 */ nes_instruction_boundary(0xA98F, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A990:;
    /* $A990: B9 */ nes_instruction_boundary(0xA990, 4); g_cpu.A = nes_read((0xA99F + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A993:;
    /* $A993: 9D */ nes_instruction_boundary(0xA993, 5); nes_write((0x6360 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A996:;
    /* $A996: 60 */ nes_instruction_boundary(0xA996, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A9CA_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A9CA_b21");
#endif
label_A9CA:;
    /* $A9CA: 10 */ nes_instruction_boundary(0xA9CA, 2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0981), 21); return; }
label_A9CC:;
    /* $A9CC: 94 */ nes_instruction_boundary(0xA9CC, 4); nes_write((0xE5 + g_cpu.X) & 0xFF, g_cpu.Y);
label_A9CE:;
    /* $A9CE: 11 */ nes_instruction_boundary(0xA9CE, 5); g_cpu.A |= nes_read((nes_read16zp(0x85) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A9D0:;
    /* $A9D0: 11 */ nes_instruction_boundary(0xA9D0, 5); g_cpu.A |= nes_read((nes_read16zp(0x10) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A9D2:;
    /* $A9D2: 01 */ nes_instruction_boundary(0xA9D2, 6); g_cpu.A |= nes_read(nes_read16zp((0xC8 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A9D4:;
    /* $A9D4: B9 */ nes_instruction_boundary(0xA9D4, 4); g_cpu.A = nes_read((0xA9EE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A9D7:;
    /* $A9D7: 9D */ nes_instruction_boundary(0xA9D7, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A9DA:;
    /* $A9DA: 20 */ nes_instruction_boundary(0xA9DA, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x09DC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x864E, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA9DA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A9DD:;
    /* $A9DD: 38 */ nes_instruction_boundary(0xA9DD, 2); g_cpu.C = 1;
label_A9DE:;
    /* $A9DE: D0 */ nes_instruction_boundary(0xA9DE, 2); if (!g_cpu.Z) goto label_A9ED;
label_A9E0:;
    /* $A9E0: A5 */ nes_instruction_boundary(0xA9E0, 3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_A9E2:;
    /* $A9E2: C9 */ nes_instruction_boundary(0xA9E2, 2); { int r=g_cpu.A-0x1C; g_cpu.C=(g_cpu.A>=0x1C)?1:0; FLAG_NZ(r&0xFF); }
label_A9E4:;
    /* $A9E4: B0 */ nes_instruction_boundary(0xA9E4, 2); if (g_cpu.C) goto label_A9ED;
label_A9E6:;
    /* $A9E6: C9 */ nes_instruction_boundary(0xA9E6, 2); { int r=g_cpu.A-0x02; g_cpu.C=(g_cpu.A>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_A9E8:;
    /* $A9E8: B0 */ nes_instruction_boundary(0xA9E8, 2); if (g_cpu.C) goto label_A9EC;
label_A9EA:;
    /* $A9EA: E6 */ nes_instruction_boundary(0xA9EA, 5); { uint16_t a=0x12; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9EC:;
    /* $A9EC: 18 */ nes_instruction_boundary(0xA9EC, 2); g_cpu.C = 0;
label_A9ED:;
    /* $A9ED: 60 */ nes_instruction_boundary(0xA9ED, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A9CE_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A9CE_b21");
#endif
label_A9CE:;
    /* $A9CE: 11 */ nes_instruction_boundary(0xA9CE, 5); g_cpu.A |= nes_read((nes_read16zp(0x85) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A9D0:;
    /* $A9D0: 11 */ nes_instruction_boundary(0xA9D0, 5); g_cpu.A |= nes_read((nes_read16zp(0x10) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A9D2:;
    /* $A9D2: 01 */ nes_instruction_boundary(0xA9D2, 6); g_cpu.A |= nes_read(nes_read16zp((0xC8 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A9D4:;
    /* $A9D4: B9 */ nes_instruction_boundary(0xA9D4, 4); g_cpu.A = nes_read((0xA9EE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A9D7:;
    /* $A9D7: 9D */ nes_instruction_boundary(0xA9D7, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A9DA:;
    /* $A9DA: 20 */ nes_instruction_boundary(0xA9DA, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x09DC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x864E, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA9DA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A9DD:;
    /* $A9DD: 38 */ nes_instruction_boundary(0xA9DD, 2); g_cpu.C = 1;
label_A9DE:;
    /* $A9DE: D0 */ nes_instruction_boundary(0xA9DE, 2); if (!g_cpu.Z) goto label_A9ED;
label_A9E0:;
    /* $A9E0: A5 */ nes_instruction_boundary(0xA9E0, 3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_A9E2:;
    /* $A9E2: C9 */ nes_instruction_boundary(0xA9E2, 2); { int r=g_cpu.A-0x1C; g_cpu.C=(g_cpu.A>=0x1C)?1:0; FLAG_NZ(r&0xFF); }
label_A9E4:;
    /* $A9E4: B0 */ nes_instruction_boundary(0xA9E4, 2); if (g_cpu.C) goto label_A9ED;
label_A9E6:;
    /* $A9E6: C9 */ nes_instruction_boundary(0xA9E6, 2); { int r=g_cpu.A-0x02; g_cpu.C=(g_cpu.A>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_A9E8:;
    /* $A9E8: B0 */ nes_instruction_boundary(0xA9E8, 2); if (g_cpu.C) goto label_A9EC;
label_A9EA:;
    /* $A9EA: E6 */ nes_instruction_boundary(0xA9EA, 5); { uint16_t a=0x12; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9EC:;
    /* $A9EC: 18 */ nes_instruction_boundary(0xA9EC, 2); g_cpu.C = 0;
label_A9ED:;
    /* $A9ED: 60 */ nes_instruction_boundary(0xA9ED, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_85E2_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_85E2_b21");
#endif
label_85E2:;
    /* $85E2: 8E */ nes_instruction_boundary(0x85E2, 4); nes_write(0x04A0, g_cpu.X);
label_85E5:;
    /* $85E5: 20 */ nes_instruction_boundary(0x85E5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05E7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x979A, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x85E5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_85E8:;
    /* $85E8: A6 */ nes_instruction_boundary(0x85E8, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_85EA:;
    /* $85EA: 4A */ nes_instruction_boundary(0x85EA, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_85EB:;
    /* $85EB: B0 */ nes_instruction_boundary(0x85EB, 2); if (g_cpu.C) goto label_85F2;
label_85ED:;
    /* $85ED: DE */ nes_instruction_boundary(0x85ED, 7); { uint16_t a=(0x6236 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_85F0:;
    /* $85F0: D0 */ nes_instruction_boundary(0x85F0, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x05DF), 21); return; }
label_85F2:;
    /* $85F2: 20 */ nes_instruction_boundary(0x85F2, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05F4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9425, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x85F2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_85F5:;
    /* $85F5: A6 */ nes_instruction_boundary(0x85F5, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_85F7:;
    /* $85F7: A9 */ nes_instruction_boundary(0x85F7, 2); g_cpu.A = 0x2A; FLAG_NZ(g_cpu.A);
label_85F9:;
    /* $85F9: 8D */ nes_instruction_boundary(0x85F9, 4); nes_write(0x6031, g_cpu.A);
label_85FC:;
    /* $85FC: A9 */ nes_instruction_boundary(0x85FC, 2); g_cpu.A = 0xB4; FLAG_NZ(g_cpu.A);
label_85FE:;
    /* $85FE: A0 */ nes_instruction_boundary(0x85FE, 2); g_cpu.Y = 0xA1; FLAG_NZ(g_cpu.Y);
label_8600:;
    /* $8600: 4C */ nes_instruction_boundary(0x8600, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
}

void func_85E3_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_85E3_b21");
#endif
label_85E3:;
    /* $85E3: A0 */ nes_instruction_boundary(0x85E3, 2); g_cpu.Y = 0x04; FLAG_NZ(g_cpu.Y);
label_85E5:;
    /* $85E5: 20 */ nes_instruction_boundary(0x85E5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05E7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x979A, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x85E5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_85E8:;
    /* $85E8: A6 */ nes_instruction_boundary(0x85E8, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_85EA:;
    /* $85EA: 4A */ nes_instruction_boundary(0x85EA, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_85EB:;
    /* $85EB: B0 */ nes_instruction_boundary(0x85EB, 2); if (g_cpu.C) goto label_85F2;
label_85ED:;
    /* $85ED: DE */ nes_instruction_boundary(0x85ED, 7); { uint16_t a=(0x6236 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_85F0:;
    /* $85F0: D0 */ nes_instruction_boundary(0x85F0, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x05DF), 21); return; }
label_85F2:;
    /* $85F2: 20 */ nes_instruction_boundary(0x85F2, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05F4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9425, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x85F2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_85F5:;
    /* $85F5: A6 */ nes_instruction_boundary(0x85F5, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_85F7:;
    /* $85F7: A9 */ nes_instruction_boundary(0x85F7, 2); g_cpu.A = 0x2A; FLAG_NZ(g_cpu.A);
label_85F9:;
    /* $85F9: 8D */ nes_instruction_boundary(0x85F9, 4); nes_write(0x6031, g_cpu.A);
label_85FC:;
    /* $85FC: A9 */ nes_instruction_boundary(0x85FC, 2); g_cpu.A = 0xB4; FLAG_NZ(g_cpu.A);
label_85FE:;
    /* $85FE: A0 */ nes_instruction_boundary(0x85FE, 2); g_cpu.Y = 0xA1; FLAG_NZ(g_cpu.Y);
label_8600:;
    /* $8600: 4C */ nes_instruction_boundary(0x8600, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
}

void func_85E4_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_85E4_b21");
#endif
label_85E4:;
    /* $85E4: 04 */ nes_instruction_boundary(0x85E4, 3); (void)nes_read(0x20); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_85E6:;
    /* $85E6: 9A */ nes_instruction_boundary(0x85E6, 2); g_cpu.S = g_cpu.X;
label_85E7:;
    /* $85E7: 97 */ nes_instruction_boundary(0x85E7, 4); nes_write((0xA6 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_85E9:;
    /* $85E9: 6E */ nes_instruction_boundary(0x85E9, 6); { uint16_t a=0xB04A; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_85EC:;
    /* $85EC: 05 */ nes_instruction_boundary(0x85EC, 3); g_cpu.A |= nes_read(0xDE); FLAG_NZ(g_cpu.A);
label_85EE:;
    /* $85EE: 36 */ nes_instruction_boundary(0x85EE, 6); { uint16_t a=(0x62 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_85F0:;
    /* $85F0: D0 */ nes_instruction_boundary(0x85F0, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x05DF), 21); return; }
label_85F2:;
    /* $85F2: 20 */ nes_instruction_boundary(0x85F2, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05F4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9425, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x85F2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_85F5:;
    /* $85F5: A6 */ nes_instruction_boundary(0x85F5, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_85F7:;
    /* $85F7: A9 */ nes_instruction_boundary(0x85F7, 2); g_cpu.A = 0x2A; FLAG_NZ(g_cpu.A);
label_85F9:;
    /* $85F9: 8D */ nes_instruction_boundary(0x85F9, 4); nes_write(0x6031, g_cpu.A);
label_85FC:;
    /* $85FC: A9 */ nes_instruction_boundary(0x85FC, 2); g_cpu.A = 0xB4; FLAG_NZ(g_cpu.A);
label_85FE:;
    /* $85FE: A0 */ nes_instruction_boundary(0x85FE, 2); g_cpu.Y = 0xA1; FLAG_NZ(g_cpu.Y);
label_8600:;
    /* $8600: 4C */ nes_instruction_boundary(0x8600, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
}

void func_A060_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A060_b21");
#endif
label_A060:;
    /* $A060: E0 */ nes_instruction_boundary(0xA060, 2); { int r=g_cpu.X-0x00; g_cpu.C=(g_cpu.X>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_A062:;
    /* $A062: 18 */ nes_instruction_boundary(0xA062, 2); g_cpu.C = 0;
label_A063:;
    /* $A063: 69 */ nes_instruction_boundary(0xA063, 2); { uint16_t r = g_cpu.A + 0x30 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x30); g_cpu.A=r&0xFF; }
label_A065:;
    /* $A065: 95 */ nes_instruction_boundary(0xA065, 4); nes_write((0xB8 + g_cpu.X) & 0xFF, g_cpu.A);
label_A067:;
    /* $A067: AD */ nes_instruction_boundary(0xA067, 4); g_cpu.A = nes_read(0x00E1); FLAG_NZ(g_cpu.A);
label_A06A:;
    /* $A06A: 69 */ nes_instruction_boundary(0xA06A, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_A06C:;
    /* $A06C: 95 */ nes_instruction_boundary(0xA06C, 4); nes_write((0xCA + g_cpu.X) & 0xFF, g_cpu.A);
label_A06E:;
    /* $A06E: 60 */ nes_instruction_boundary(0xA06E, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AA1E_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AA1E_b21");
#endif
label_AA1E:;
    /* $AA1E: 88 */ nes_instruction_boundary(0xAA1E, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_AA1F:;
    /* $AA1F: C9 */ nes_instruction_boundary(0xAA1F, 2); { int r=g_cpu.A-0x80; g_cpu.C=(g_cpu.A>=0x80)?1:0; FLAG_NZ(r&0xFF); }
label_AA21:;
    /* $AA21: A9 */ nes_instruction_boundary(0xAA21, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_AA23:;
    /* $AA23: 2A */ nes_instruction_boundary(0xAA23, 2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_AA24:;
    /* $AA24: A8 */ nes_instruction_boundary(0xAA24, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_AA25:;
    /* $AA25: A6 */ nes_instruction_boundary(0xAA25, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_AA27:;
    /* $AA27: B9 */ nes_instruction_boundary(0xAA27, 4); g_cpu.A = nes_read((0xAA62 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AA2A:;
    /* $AA2A: 9D */ nes_instruction_boundary(0xAA2A, 5); nes_write((0x625A + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AA2D:;
    /* $AA2D: B9 */ nes_instruction_boundary(0xAA2D, 4); g_cpu.A = nes_read((0xAA64 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AA30:;
    /* $AA30: 9D */ nes_instruction_boundary(0xAA30, 5); nes_write((0x626C + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AA33:;
    /* $AA33: A6 */ nes_instruction_boundary(0xAA33, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_AA35:;
    /* $AA35: A9 */ nes_instruction_boundary(0xAA35, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_AA37:;
    /* $AA37: 9D */ nes_instruction_boundary(0xAA37, 5); nes_write((0x61EE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AA3A:;
    /* $AA3A: 9D */ nes_instruction_boundary(0xAA3A, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AA3D:;
    /* $AA3D: 8D */ nes_instruction_boundary(0xAA3D, 4); nes_write(0x0786, g_cpu.A);
label_AA40:;
    /* $AA40: BD */ nes_instruction_boundary(0xAA40, 4); g_cpu.A = nes_read((0x61CA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AA43:;
    /* $AA43: C9 */ nes_instruction_boundary(0xAA43, 2); { int r=g_cpu.A-0x1E; g_cpu.C=(g_cpu.A>=0x1E)?1:0; FLAG_NZ(r&0xFF); }
label_AA45:;
    /* $AA45: A9 */ nes_instruction_boundary(0xAA45, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_AA47:;
    /* $AA47: 2A */ nes_instruction_boundary(0xAA47, 2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_AA48:;
    /* $AA48: 48 */ nes_instruction_boundary(0xAA48, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_AA49:;
    /* $AA49: A8 */ nes_instruction_boundary(0xAA49, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_AA4A:;
    /* $AA4A: B9 */ nes_instruction_boundary(0xAA4A, 4); g_cpu.A = nes_read((0xAA5E + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AA4D:;
    /* $AA4D: 20 */ nes_instruction_boundary(0xAA4D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A4F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAA4D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AA50:;
    /* $AA50: 85 */ nes_instruction_boundary(0xAA50, 3); nes_write(0x00, g_cpu.A);
label_AA52:;
    /* $AA52: 68 */ nes_instruction_boundary(0xAA52, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_AA53:;
    /* $AA53: A8 */ nes_instruction_boundary(0xAA53, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_AA54:;
    /* $AA54: B9 */ nes_instruction_boundary(0xAA54, 4); g_cpu.A = nes_read((0xAA60 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AA57:;
    /* $AA57: 18 */ nes_instruction_boundary(0xAA57, 2); g_cpu.C = 0;
label_AA58:;
    /* $AA58: 65 */ nes_instruction_boundary(0xAA58, 3); { uint8_t m=nes_read(0x00); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AA5A:;
    /* $AA5A: 8D */ nes_instruction_boundary(0xAA5A, 4); nes_write(0x0785, g_cpu.A);
label_AA5D:;
    /* $AA5D: 60 */ nes_instruction_boundary(0xAA5D, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9DBD_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9DBD_b21");
#endif
label_9DBD:;
    /* $9DBD: 85 */ nes_instruction_boundary(0x9DBD, 3); nes_write(0x22, g_cpu.A);
label_9DBF:;
    /* $9DBF: 15 */ nes_instruction_boundary(0x9DBF, 4); g_cpu.A |= nes_read((0x00 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9DC1:;
    /* $9DC1: 08 */ nes_instruction_boundary(0x9DC1, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9DC2:;
    /* $9DC2: 4C */ nes_instruction_boundary(0x9DC2, 3); nes_cpu_instruction_boundary(0x2AB8, 2); call_by_address_tail(0x2AB8, -1); return;
}

void func_94B5_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_94B5_b21");
#endif
label_94B5:;
    /* $94B5: 86 */ nes_instruction_boundary(0x94B5, 3); nes_write(0x60, g_cpu.X);
label_94B7:;
    /* $94B7: AD */ nes_instruction_boundary(0x94B7, 4); g_cpu.A = nes_read(0x6099); FLAG_NZ(g_cpu.A);
label_94BA:;
    /* $94BA: 95 */ nes_instruction_boundary(0x94BA, 4); nes_write((0xB8 + g_cpu.X) & 0xFF, g_cpu.A);
label_94BC:;
    /* $94BC: 9D */ nes_instruction_boundary(0x94BC, 5); nes_write((0x6098 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_94BF:;
    /* $94BF: AD */ nes_instruction_boundary(0x94BF, 4); g_cpu.A = nes_read(0x60AB); FLAG_NZ(g_cpu.A);
label_94C2:;
    /* $94C2: 95 */ nes_instruction_boundary(0x94C2, 4); nes_write((0xCA + g_cpu.X) & 0xFF, g_cpu.A);
label_94C4:;
    /* $94C4: 9D */ nes_instruction_boundary(0x94C4, 5); nes_write((0x60AA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_94C7:;
    /* $94C7: 60 */ nes_instruction_boundary(0x94C7, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9DB8_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9DB8_b21");
#endif
label_9DB8:;
    /* $9DB8: DE */ nes_instruction_boundary(0x9DB8, 7); { uint16_t a=(0x1922 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9DBB:;
    /* $9DBB: 26 */ nes_instruction_boundary(0x9DBB, 5); { uint16_t a=0x9F; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9DBD:;
    /* $9DBD: 85 */ nes_instruction_boundary(0x9DBD, 3); nes_write(0x22, g_cpu.A);
label_9DBF:;
    /* $9DBF: 15 */ nes_instruction_boundary(0x9DBF, 4); g_cpu.A |= nes_read((0x00 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9DC1:;
    /* $9DC1: 08 */ nes_instruction_boundary(0x9DC1, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9DC2:;
    /* $9DC2: 4C */ nes_instruction_boundary(0x9DC2, 3); nes_cpu_instruction_boundary(0x2AB8, 2); call_by_address_tail(0x2AB8, -1); return;
}

void func_A600_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A600_b21");
#endif
label_A600:;
    /* $A600: AD */ nes_instruction_boundary(0xA600, 4); g_cpu.A = nes_read(0x0784); FLAG_NZ(g_cpu.A);
label_A603:;
    /* $A603: 08 */ nes_instruction_boundary(0xA603, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_A604:;
    /* $A604: 68 */ nes_instruction_boundary(0xA604, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A605:;
    /* $A605: 2A */ nes_instruction_boundary(0xA605, 2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_A606:;
    /* $A606: A9 */ nes_instruction_boundary(0xA606, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A608:;
    /* $A608: 2A */ nes_instruction_boundary(0xA608, 2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_A609:;
    /* $A609: D9 */ nes_instruction_boundary(0xA609, 4); { uint8_t m=nes_read((0xA644 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A60C:;
    /* $A60C: F0 */ nes_instruction_boundary(0xA60C, 2); if (g_cpu.Z) goto label_A613;
label_A60E:;
    /* $A60E: A9 */ nes_instruction_boundary(0xA60E, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A610:;
    /* $A610: 8D */ nes_instruction_boundary(0xA610, 4); nes_write(0x0784, g_cpu.A);
label_A613:;
    /* $A613: AD */ nes_instruction_boundary(0xA613, 4); g_cpu.A = nes_read(0x0784); FLAG_NZ(g_cpu.A);
label_A616:;
    /* $A616: 18 */ nes_instruction_boundary(0xA616, 2); g_cpu.C = 0;
label_A617:;
    /* $A617: 79 */ nes_instruction_boundary(0xA617, 4); { uint8_t m=nes_read((0xA648 + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A61A:;
    /* $A61A: 8D */ nes_instruction_boundary(0xA61A, 4); nes_write(0x0784, g_cpu.A);
label_A61D:;
    /* $A61D: D9 */ nes_instruction_boundary(0xA61D, 4); { uint8_t m=nes_read((0xA646 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A620:;
    /* $A620: D0 */ nes_instruction_boundary(0xA620, 2); if (!g_cpu.Z) goto label_A627;
label_A622:;
    /* $A622: A9 */ nes_instruction_boundary(0xA622, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A624:;
    /* $A624: 9D */ nes_instruction_boundary(0xA624, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A627:;
    /* $A627: 60 */ nes_instruction_boundary(0xA627, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B168_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B168_b21");
#endif
label_B168:;
    /* $B168: A2 */ nes_instruction_boundary(0xB168, 2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_B16A:;
    /* $B16A: 4C */ nes_instruction_boundary(0xB16A, 3); nes_cpu_instruction_boundary(0xB3A0, 2); call_by_address_tail(0xB3A0, 21); return;
}

void func_A952_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A952_b21");
#endif
label_A952:;
    /* $A952: ED */ nes_instruction_boundary(0xA952, 4); { uint8_t m=nes_read(0x00E1); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A955:;
    /* $A955: 30 */ nes_instruction_boundary(0xA955, 2); if (g_cpu.N) goto label_A958;
label_A957:;
    /* $A957: 60 */ nes_instruction_boundary(0xA957, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A958:;
    /* $A958: A0 */ nes_instruction_boundary(0xA958, 2); g_cpu.Y = 0x19; FLAG_NZ(g_cpu.Y);
label_A95A:;
    /* $A95A: 4C */ nes_instruction_boundary(0xA95A, 3); nes_cpu_instruction_boundary(0xADC9, 2); call_by_address_tail(0xADC9, 21); return;
}

void func_A958_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A958_b21");
#endif
label_A958:;
    /* $A958: A0 */ nes_instruction_boundary(0xA958, 2); g_cpu.Y = 0x19; FLAG_NZ(g_cpu.Y);
label_A95A:;
    /* $A95A: 4C */ nes_instruction_boundary(0xA95A, 3); nes_cpu_instruction_boundary(0xADC9, 2); call_by_address_tail(0xADC9, 21); return;
}

void func_8598_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8598_b21");
#endif
label_8598:;
    /* $8598: 49 */ nes_instruction_boundary(0x8598, 2); g_cpu.A ^= 0x20; FLAG_NZ(g_cpu.A);
label_859A:;
    /* $859A: 6E */ nes_instruction_boundary(0x859A, 6); { uint16_t a=0xA8A8; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_859D:;
    /* $859D: A6 */ nes_instruction_boundary(0x859D, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_859F:;
    /* $859F: BD */ nes_instruction_boundary(0x859F, 4); g_cpu.A = nes_read((0x0784 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_85A2:;
    /* $85A2: 99 */ nes_instruction_boundary(0x85A2, 5); nes_write((0x0784 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_85A5:;
    /* $85A5: A9 */ nes_instruction_boundary(0x85A5, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_85A7:;
    /* $85A7: 99 */ nes_instruction_boundary(0x85A7, 5); nes_write((0x61CA + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_85AA:;
    /* $85AA: 60 */ nes_instruction_boundary(0x85AA, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_85DC_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_85DC_b21");
#endif
label_85DC:;
    /* $85DC: A7 */ nes_instruction_boundary(0x85DC, 3); g_cpu.A = g_cpu.X = nes_read(0x90); FLAG_NZ(g_cpu.A);
label_85DE:;
    /* $85DE: 01 */ nes_instruction_boundary(0x85DE, 6); g_cpu.A |= nes_read(nes_read16zp((0x60 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_85E0:;
    /* $85E0: 20 */ nes_instruction_boundary(0x85E0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05E2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8EBF, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x85E0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_85E3:;
    /* $85E3: A0 */ nes_instruction_boundary(0x85E3, 2); g_cpu.Y = 0x04; FLAG_NZ(g_cpu.Y);
label_85E5:;
    /* $85E5: 20 */ nes_instruction_boundary(0x85E5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05E7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x979A, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x85E5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_85E8:;
    /* $85E8: A6 */ nes_instruction_boundary(0x85E8, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_85EA:;
    /* $85EA: 4A */ nes_instruction_boundary(0x85EA, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_85EB:;
    /* $85EB: B0 */ nes_instruction_boundary(0x85EB, 2); if (g_cpu.C) goto label_85F2;
label_85ED:;
    /* $85ED: DE */ nes_instruction_boundary(0x85ED, 7); { uint16_t a=(0x6236 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_85F0:;
    /* $85F0: D0 */ nes_instruction_boundary(0x85F0, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x05DF), 21); return; }
label_85F2:;
    /* $85F2: 20 */ nes_instruction_boundary(0x85F2, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05F4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9425, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x85F2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_85F5:;
    /* $85F5: A6 */ nes_instruction_boundary(0x85F5, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_85F7:;
    /* $85F7: A9 */ nes_instruction_boundary(0x85F7, 2); g_cpu.A = 0x2A; FLAG_NZ(g_cpu.A);
label_85F9:;
    /* $85F9: 8D */ nes_instruction_boundary(0x85F9, 4); nes_write(0x6031, g_cpu.A);
label_85FC:;
    /* $85FC: A9 */ nes_instruction_boundary(0x85FC, 2); g_cpu.A = 0xB4; FLAG_NZ(g_cpu.A);
label_85FE:;
    /* $85FE: A0 */ nes_instruction_boundary(0x85FE, 2); g_cpu.Y = 0xA1; FLAG_NZ(g_cpu.Y);
label_8600:;
    /* $8600: 4C */ nes_instruction_boundary(0x8600, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
}

void func_8568_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8568_b21");
#endif
label_8568:;
    /* $8568: A9 */ nes_instruction_boundary(0x8568, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_856A:;
    /* $856A: 20 */ nes_instruction_boundary(0x856A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x056C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA792, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x856A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_856D:;
    /* $856D: 68 */ nes_instruction_boundary(0x856D, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_856E:;
    /* $856E: 9D */ nes_instruction_boundary(0x856E, 5); nes_write((0x61CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8571:;
    /* $8571: 90 */ nes_instruction_boundary(0x8571, 2); if (!g_cpu.C) goto label_8574;
label_8573:;
    /* $8573: 60 */ nes_instruction_boundary(0x8573, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8574:;
    /* $8574: BD */ nes_instruction_boundary(0x8574, 4); g_cpu.A = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8577:;
    /* $8577: 10 */ nes_instruction_boundary(0x8577, 2); if (!g_cpu.N) goto label_8582;
label_8579:;
    /* $8579: C9 */ nes_instruction_boundary(0x8579, 2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_857B:;
    /* $857B: D0 */ nes_instruction_boundary(0x857B, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0x8573, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8573;
    }
label_857D:;
    /* $857D: A0 */ nes_instruction_boundary(0x857D, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_857F:;
    /* $857F: 4C */ nes_instruction_boundary(0x857F, 3); nes_cpu_instruction_boundary(0xA829, 2); call_by_address_tail(0xA829, 21); return;
label_8582:;
    /* $8582: A9 */ nes_instruction_boundary(0x8582, 2); g_cpu.A = 0x35; FLAG_NZ(g_cpu.A);
label_8584:;
    /* $8584: 20 */ nes_instruction_boundary(0x8584, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0586); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x851E, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8584, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8587:;
    /* $8587: A0 */ nes_instruction_boundary(0x8587, 2); g_cpu.Y = 0x04; FLAG_NZ(g_cpu.Y);
label_8589:;
    /* $8589: 20 */ nes_instruction_boundary(0x8589, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x058B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97DA, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8589, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_858C:;
    /* $858C: 90 */ nes_instruction_boundary(0x858C, 2); if (!g_cpu.C) goto label_8596;
label_858E:;
    /* $858E: A6 */ nes_instruction_boundary(0x858E, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8590:;
    /* $8590: FE */ nes_instruction_boundary(0x8590, 7); { uint16_t a=(0x6224 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8593:;
    /* $8593: 4C */ nes_instruction_boundary(0x8593, 3); nes_cpu_instruction_boundary(0x9441, 2); call_by_address_tail(0x9441, 21); return;
label_8596:;
    /* $8596: 60 */ nes_instruction_boundary(0x8596, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8416_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8416_b21");
#endif
label_8416:;
    /* $8416: 6C */ nes_instruction_boundary(0x8416, 5); { uint16_t _jt = nes_read16_jmpbug(0xD062); nes_cpu_instruction_boundary(_jt, 2); call_by_address_tail(_jt, -1); return; }
}

void func_A917_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A917_b21");
#endif
label_A917:;
    /* $A917: A9 */ nes_instruction_boundary(0xA917, 2); g_cpu.A = 0xA8; FLAG_NZ(g_cpu.A);
label_A919:;
    /* $A919: 9D */ nes_instruction_boundary(0xA919, 5); nes_write((0x6290 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A91C:;
    /* $A91C: A9 */ nes_instruction_boundary(0xA91C, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A91E:;
    /* $A91E: 9D */ nes_instruction_boundary(0xA91E, 5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A921:;
    /* $A921: 9D */ nes_instruction_boundary(0xA921, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A924:;
    /* $A924: 60 */ nes_instruction_boundary(0xA924, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_85EE_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_85EE_b21");
#endif
label_85EE:;
    /* $85EE: 36 */ nes_instruction_boundary(0x85EE, 6); { uint16_t a=(0x62 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_85F0:;
    /* $85F0: D0 */ nes_instruction_boundary(0x85F0, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x05DF), 21); return; }
label_85F2:;
    /* $85F2: 20 */ nes_instruction_boundary(0x85F2, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05F4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9425, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x85F2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_85F5:;
    /* $85F5: A6 */ nes_instruction_boundary(0x85F5, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_85F7:;
    /* $85F7: A9 */ nes_instruction_boundary(0x85F7, 2); g_cpu.A = 0x2A; FLAG_NZ(g_cpu.A);
label_85F9:;
    /* $85F9: 8D */ nes_instruction_boundary(0x85F9, 4); nes_write(0x6031, g_cpu.A);
label_85FC:;
    /* $85FC: A9 */ nes_instruction_boundary(0x85FC, 2); g_cpu.A = 0xB4; FLAG_NZ(g_cpu.A);
label_85FE:;
    /* $85FE: A0 */ nes_instruction_boundary(0x85FE, 2); g_cpu.Y = 0xA1; FLAG_NZ(g_cpu.Y);
label_8600:;
    /* $8600: 4C */ nes_instruction_boundary(0x8600, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
}

void func_A918_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A918_b21");
#endif
label_A918:;
    /* $A918: A8 */ nes_instruction_boundary(0xA918, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A919:;
    /* $A919: 9D */ nes_instruction_boundary(0xA919, 5); nes_write((0x6290 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A91C:;
    /* $A91C: A9 */ nes_instruction_boundary(0xA91C, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A91E:;
    /* $A91E: 9D */ nes_instruction_boundary(0xA91E, 5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A921:;
    /* $A921: 9D */ nes_instruction_boundary(0xA921, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A924:;
    /* $A924: 60 */ nes_instruction_boundary(0xA924, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8567_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8567_b21");
#endif
label_8567:;
    /* $8567: 48 */ nes_instruction_boundary(0x8567, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8568:;
    /* $8568: A9 */ nes_instruction_boundary(0x8568, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_856A:;
    /* $856A: 20 */ nes_instruction_boundary(0x856A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x056C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA792, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x856A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_856D:;
    /* $856D: 68 */ nes_instruction_boundary(0x856D, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_856E:;
    /* $856E: 9D */ nes_instruction_boundary(0x856E, 5); nes_write((0x61CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8571:;
    /* $8571: 90 */ nes_instruction_boundary(0x8571, 2); if (!g_cpu.C) goto label_8574;
label_8573:;
    /* $8573: 60 */ nes_instruction_boundary(0x8573, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8574:;
    /* $8574: BD */ nes_instruction_boundary(0x8574, 4); g_cpu.A = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8577:;
    /* $8577: 10 */ nes_instruction_boundary(0x8577, 2); if (!g_cpu.N) goto label_8582;
label_8579:;
    /* $8579: C9 */ nes_instruction_boundary(0x8579, 2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_857B:;
    /* $857B: D0 */ nes_instruction_boundary(0x857B, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0x8573, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8573;
    }
label_857D:;
    /* $857D: A0 */ nes_instruction_boundary(0x857D, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_857F:;
    /* $857F: 4C */ nes_instruction_boundary(0x857F, 3); nes_cpu_instruction_boundary(0xA829, 2); call_by_address_tail(0xA829, 21); return;
label_8582:;
    /* $8582: A9 */ nes_instruction_boundary(0x8582, 2); g_cpu.A = 0x35; FLAG_NZ(g_cpu.A);
label_8584:;
    /* $8584: 20 */ nes_instruction_boundary(0x8584, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0586); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x851E, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8584, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8587:;
    /* $8587: A0 */ nes_instruction_boundary(0x8587, 2); g_cpu.Y = 0x04; FLAG_NZ(g_cpu.Y);
label_8589:;
    /* $8589: 20 */ nes_instruction_boundary(0x8589, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x058B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97DA, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8589, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_858C:;
    /* $858C: 90 */ nes_instruction_boundary(0x858C, 2); if (!g_cpu.C) goto label_8596;
label_858E:;
    /* $858E: A6 */ nes_instruction_boundary(0x858E, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8590:;
    /* $8590: FE */ nes_instruction_boundary(0x8590, 7); { uint16_t a=(0x6224 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8593:;
    /* $8593: 4C */ nes_instruction_boundary(0x8593, 3); nes_cpu_instruction_boundary(0x9441, 2); call_by_address_tail(0x9441, 21); return;
label_8596:;
    /* $8596: 60 */ nes_instruction_boundary(0x8596, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_85F0_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_85F0_b21");
#endif
label_85F0:;
    /* $85F0: D0 */ nes_instruction_boundary(0x85F0, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x05DF), 21); return; }
label_85F2:;
    /* $85F2: 20 */ nes_instruction_boundary(0x85F2, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05F4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9425, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x85F2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_85F5:;
    /* $85F5: A6 */ nes_instruction_boundary(0x85F5, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_85F7:;
    /* $85F7: A9 */ nes_instruction_boundary(0x85F7, 2); g_cpu.A = 0x2A; FLAG_NZ(g_cpu.A);
label_85F9:;
    /* $85F9: 8D */ nes_instruction_boundary(0x85F9, 4); nes_write(0x6031, g_cpu.A);
label_85FC:;
    /* $85FC: A9 */ nes_instruction_boundary(0x85FC, 2); g_cpu.A = 0xB4; FLAG_NZ(g_cpu.A);
label_85FE:;
    /* $85FE: A0 */ nes_instruction_boundary(0x85FE, 2); g_cpu.Y = 0xA1; FLAG_NZ(g_cpu.Y);
label_8600:;
    /* $8600: 4C */ nes_instruction_boundary(0x8600, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
}

void func_A9F2_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A9F2_b21");
#endif
label_A9F2:;
    /* $A9F2: BD */ nes_instruction_boundary(0xA9F2, 4); g_cpu.A = nes_read((0x626C + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A9F5:;
    /* $A9F5: 49 */ nes_instruction_boundary(0xA9F5, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_A9F7:;
    /* $A9F7: 9D */ nes_instruction_boundary(0xA9F7, 5); nes_write((0x626C + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A9FA:;
    /* $A9FA: BD */ nes_instruction_boundary(0xA9FA, 4); g_cpu.A = nes_read((0x625A + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A9FD:;
    /* $A9FD: 49 */ nes_instruction_boundary(0xA9FD, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_A9FF:;
    /* $A9FF: 9D */ nes_instruction_boundary(0xA9FF, 5); nes_write((0x625A + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AA02:;
    /* $AA02: FE */ nes_instruction_boundary(0xAA02, 7); { uint16_t a=(0x625A + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AA05:;
    /* $AA05: D0 */ nes_instruction_boundary(0xAA05, 2); if (!g_cpu.Z) goto label_AA0A;
label_AA07:;
    /* $AA07: FE */ nes_instruction_boundary(0xAA07, 7); { uint16_t a=(0x626C + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AA0A:;
    /* $AA0A: A6 */ nes_instruction_boundary(0xAA0A, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_AA0C:;
    /* $AA0C: A9 */ nes_instruction_boundary(0xAA0C, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_AA0E:;
    /* $AA0E: 9D */ nes_instruction_boundary(0xAA0E, 5); nes_write((0x61EE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AA11:;
    /* $AA11: 9D */ nes_instruction_boundary(0xAA11, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AA14:;
    /* $AA14: A9 */ nes_instruction_boundary(0xAA14, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_AA16:;
    /* $AA16: 8D */ nes_instruction_boundary(0xAA16, 4); nes_write(0x0786, g_cpu.A);
label_AA19:;
    /* $AA19: 4C */ nes_instruction_boundary(0xAA19, 3); nes_cpu_instruction_boundary(0xAA40, 2); call_by_address_tail(0xAA40, 21); return;
}

void func_850C_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_850C_b21");
#endif
label_850C:;
    /* $850C: 0A */ nes_instruction_boundary(0x850C, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_850D:;
    /* $850D: DE */ nes_instruction_boundary(0x850D, 7); { uint16_t a=(0x6236 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8510:;
    /* $8510: 30 */ nes_instruction_boundary(0x8510, 2); if (g_cpu.N) goto label_8518;
label_8512:;
    /* $8512: 20 */ nes_instruction_boundary(0x8512, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0514); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA6B6, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8512, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8515:;
    /* $8515: B0 */ nes_instruction_boundary(0x8515, 2); if (g_cpu.C) goto label_8521;
label_8517:;
    /* $8517: 60 */ nes_instruction_boundary(0x8517, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8518:;
    /* $8518: A0 */ nes_instruction_boundary(0x8518, 2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_851A:;
    /* $851A: AD */ nes_instruction_boundary(0x851A, 4); g_cpu.A = nes_read(0x603D); FLAG_NZ(g_cpu.A);
label_851D:;
    /* $851D: 29 */ nes_instruction_boundary(0x851D, 2); g_cpu.A &= 0x01; FLAG_NZ(g_cpu.A);
label_851F:;
    /* $851F: D0 */ nes_instruction_boundary(0x851F, 2); if (!g_cpu.Z) goto label_8523;
label_8521:;
    /* $8521: A0 */ nes_instruction_boundary(0x8521, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8523:;
    /* $8523: 20 */ nes_instruction_boundary(0x8523, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0525); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9436, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8523, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8526:;
    /* $8526: 4C */ nes_instruction_boundary(0x8526, 3); nes_cpu_instruction_boundary(0xA829, 2); call_by_address_tail(0xA829, 21); return;
}

void func_A50F_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A50F_b21");
#endif
label_A50F:;
    /* $A50F: 4C */ nes_instruction_boundary(0xA50F, 3); nes_cpu_instruction_boundary(0x8864, 2); call_by_address_tail(0x8864, 21); return;
}

void func_A52E_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A52E_b21");
#endif
label_A52E:;
    /* $A52E: 60 */ nes_instruction_boundary(0xA52E, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A512_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A512_b21");
#endif
label_A512:;
    /* $A512: 88 */ nes_instruction_boundary(0xA512, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A513:;
    /* $A513: 88 */ nes_instruction_boundary(0xA513, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A514:;
    /* $A514: 20 */ nes_instruction_boundary(0xA514, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0516); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA320, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA514, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A517:;
    /* $A517: A6 */ nes_instruction_boundary(0xA517, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A519:;
    /* $A519: CE */ nes_instruction_boundary(0xA519, 6); { uint16_t a=0x0785; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A51C:;
    /* $A51C: F0 */ nes_instruction_boundary(0xA51C, 2); if (g_cpu.Z) goto label_A56B;
label_A51E:;
    /* $A51E: 20 */ nes_instruction_boundary(0xA51E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0520); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA56E, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA51E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A521:;
    /* $A521: 20 */ nes_instruction_boundary(0xA521, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0523); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAABA, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA521, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A524:;
    /* $A524: B0 */ nes_instruction_boundary(0xA524, 2); if (g_cpu.C) goto label_A559;
label_A526:;
    /* $A526: F0 */ nes_instruction_boundary(0xA526, 2); if (g_cpu.Z) goto label_A559;
label_A528:;
    /* $A528: A9 */ nes_instruction_boundary(0xA528, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A52A:;
    /* $A52A: A6 */ nes_instruction_boundary(0xA52A, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A52C:;
    /* $A52C: 9D */ nes_instruction_boundary(0xA52C, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A52F:;
    /* $A52F: 9D */ nes_instruction_boundary(0xA52F, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A532:;
    /* $A532: A9 */ nes_instruction_boundary(0xA532, 2); g_cpu.A = 0x07; FLAG_NZ(g_cpu.A);
label_A534:;
    /* $A534: 9D */ nes_instruction_boundary(0xA534, 5); nes_write((0x6236 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A537:;
    /* $A537: A9 */ nes_instruction_boundary(0xA537, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_A539:;
    /* $A539: 9D */ nes_instruction_boundary(0xA539, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A53C:;
    /* $A53C: BD */ nes_instruction_boundary(0xA53C, 4); g_cpu.A = nes_read((0x61EE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A53F:;
    /* $A53F: 09 */ nes_instruction_boundary(0xA53F, 2); g_cpu.A |= 0x01; FLAG_NZ(g_cpu.A);
label_A541:;
    /* $A541: 9D */ nes_instruction_boundary(0xA541, 5); nes_write((0x61EE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A544:;
    /* $A544: A9 */ nes_instruction_boundary(0xA544, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_A546:;
    /* $A546: 2D */ nes_instruction_boundary(0xA546, 4); g_cpu.A &= nes_read(0x0786); FLAG_NZ(g_cpu.A);
label_A549:;
    /* $A549: D0 */ nes_instruction_boundary(0xA549, 2); if (!g_cpu.Z) goto label_A559;
label_A54B:;
    /* $A54B: EE */ nes_instruction_boundary(0xA54B, 6); { uint16_t a=0x0786; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A54E:;
    /* $A54E: A9 */ nes_instruction_boundary(0xA54E, 2); g_cpu.A = 0x1E; FLAG_NZ(g_cpu.A);
label_A550:;
    /* $A550: 20 */ nes_instruction_boundary(0xA550, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0552); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA550, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A553:;
    /* $A553: 18 */ nes_instruction_boundary(0xA553, 2); g_cpu.C = 0;
label_A554:;
    /* $A554: 69 */ nes_instruction_boundary(0xA554, 2); { uint16_t r = g_cpu.A + 0x1E + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x1E); g_cpu.A=r&0xFF; }
label_A556:;
    /* $A556: 8D */ nes_instruction_boundary(0xA556, 4); nes_write(0x0785, g_cpu.A);
label_A559:;
    /* $A559: AD */ nes_instruction_boundary(0xA559, 4); g_cpu.A = nes_read(0x0786); FLAG_NZ(g_cpu.A);
label_A55C:;
    /* $A55C: 29 */ nes_instruction_boundary(0xA55C, 2); g_cpu.A &= 0x02; FLAG_NZ(g_cpu.A);
label_A55E:;
    /* $A55E: D0 */ nes_instruction_boundary(0xA55E, 2); if (!g_cpu.Z) goto label_A567;
label_A560:;
    /* $A560: 20 */ nes_instruction_boundary(0xA560, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0562); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAB30, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA560, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A563:;
    /* $A563: C9 */ nes_instruction_boundary(0xA563, 2); { int r=g_cpu.A-0x20; g_cpu.C=(g_cpu.A>=0x20)?1:0; FLAG_NZ(r&0xFF); }
label_A565:;
    /* $A565: 90 */ nes_instruction_boundary(0xA565, 2); if (!g_cpu.C) goto label_A568;
label_A567:;
    /* $A567: 60 */ nes_instruction_boundary(0xA567, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A568:;
    /* $A568: 4C */ nes_instruction_boundary(0xA568, 3); nes_cpu_instruction_boundary(0xAC43, 2); call_by_address_tail(0xAC43, 21); return;
label_A56B:;
    /* $A56B: 4C */ nes_instruction_boundary(0xA56B, 3); nes_cpu_instruction_boundary(0xAC69, 2); call_by_address_tail(0xAC69, 21); return;
}

void func_85E1_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_85E1_b21");
#endif
label_85E1:;
    /* $85E1: BF */ nes_instruction_boundary(0x85E1, 4); g_cpu.A = g_cpu.X = nes_read((0xA08E + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_85E4:;
    /* $85E4: 04 */ nes_instruction_boundary(0x85E4, 3); (void)nes_read(0x20); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_85E6:;
    /* $85E6: 9A */ nes_instruction_boundary(0x85E6, 2); g_cpu.S = g_cpu.X;
label_85E7:;
    /* $85E7: 97 */ nes_instruction_boundary(0x85E7, 4); nes_write((0xA6 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_85E9:;
    /* $85E9: 6E */ nes_instruction_boundary(0x85E9, 6); { uint16_t a=0xB04A; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_85EC:;
    /* $85EC: 05 */ nes_instruction_boundary(0x85EC, 3); g_cpu.A |= nes_read(0xDE); FLAG_NZ(g_cpu.A);
label_85EE:;
    /* $85EE: 36 */ nes_instruction_boundary(0x85EE, 6); { uint16_t a=(0x62 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_85F0:;
    /* $85F0: D0 */ nes_instruction_boundary(0x85F0, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x05DF), 21); return; }
label_85F2:;
    /* $85F2: 20 */ nes_instruction_boundary(0x85F2, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05F4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9425, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x85F2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_85F5:;
    /* $85F5: A6 */ nes_instruction_boundary(0x85F5, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_85F7:;
    /* $85F7: A9 */ nes_instruction_boundary(0x85F7, 2); g_cpu.A = 0x2A; FLAG_NZ(g_cpu.A);
label_85F9:;
    /* $85F9: 8D */ nes_instruction_boundary(0x85F9, 4); nes_write(0x6031, g_cpu.A);
label_85FC:;
    /* $85FC: A9 */ nes_instruction_boundary(0x85FC, 2); g_cpu.A = 0xB4; FLAG_NZ(g_cpu.A);
label_85FE:;
    /* $85FE: A0 */ nes_instruction_boundary(0x85FE, 2); g_cpu.Y = 0xA1; FLAG_NZ(g_cpu.Y);
label_8600:;
    /* $8600: 4C */ nes_instruction_boundary(0x8600, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
}

void func_A54C_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A54C_b21");
#endif
label_A54C:;
    /* $A54C: 86 */ nes_instruction_boundary(0xA54C, 3); nes_write(0x07, g_cpu.X);
label_A54E:;
    /* $A54E: A9 */ nes_instruction_boundary(0xA54E, 2); g_cpu.A = 0x1E; FLAG_NZ(g_cpu.A);
label_A550:;
    /* $A550: 20 */ nes_instruction_boundary(0xA550, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0552); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA550, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A553:;
    /* $A553: 18 */ nes_instruction_boundary(0xA553, 2); g_cpu.C = 0;
label_A554:;
    /* $A554: 69 */ nes_instruction_boundary(0xA554, 2); { uint16_t r = g_cpu.A + 0x1E + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x1E); g_cpu.A=r&0xFF; }
label_A556:;
    /* $A556: 8D */ nes_instruction_boundary(0xA556, 4); nes_write(0x0785, g_cpu.A);
label_A559:;
    /* $A559: AD */ nes_instruction_boundary(0xA559, 4); g_cpu.A = nes_read(0x0786); FLAG_NZ(g_cpu.A);
label_A55C:;
    /* $A55C: 29 */ nes_instruction_boundary(0xA55C, 2); g_cpu.A &= 0x02; FLAG_NZ(g_cpu.A);
label_A55E:;
    /* $A55E: D0 */ nes_instruction_boundary(0xA55E, 2); if (!g_cpu.Z) goto label_A567;
label_A560:;
    /* $A560: 20 */ nes_instruction_boundary(0xA560, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0562); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAB30, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA560, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A563:;
    /* $A563: C9 */ nes_instruction_boundary(0xA563, 2); { int r=g_cpu.A-0x20; g_cpu.C=(g_cpu.A>=0x20)?1:0; FLAG_NZ(r&0xFF); }
label_A565:;
    /* $A565: 90 */ nes_instruction_boundary(0xA565, 2); if (!g_cpu.C) goto label_A568;
label_A567:;
    /* $A567: 60 */ nes_instruction_boundary(0xA567, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A568:;
    /* $A568: 4C */ nes_instruction_boundary(0xA568, 3); nes_cpu_instruction_boundary(0xAC43, 2); call_by_address_tail(0xAC43, 21); return;
}

void func_85DD_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_85DD_b21");
#endif
label_85DD:;
    /* $85DD: 90 */ nes_instruction_boundary(0x85DD, 2); if (!g_cpu.C) goto label_85E0;
label_85DF:;
    /* $85DF: 60 */ nes_instruction_boundary(0x85DF, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_85E0:;
    /* $85E0: 20 */ nes_instruction_boundary(0x85E0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05E2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8EBF, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x85E0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_85E3:;
    /* $85E3: A0 */ nes_instruction_boundary(0x85E3, 2); g_cpu.Y = 0x04; FLAG_NZ(g_cpu.Y);
label_85E5:;
    /* $85E5: 20 */ nes_instruction_boundary(0x85E5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05E7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x979A, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x85E5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_85E8:;
    /* $85E8: A6 */ nes_instruction_boundary(0x85E8, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_85EA:;
    /* $85EA: 4A */ nes_instruction_boundary(0x85EA, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_85EB:;
    /* $85EB: B0 */ nes_instruction_boundary(0x85EB, 2); if (g_cpu.C) goto label_85F2;
label_85ED:;
    /* $85ED: DE */ nes_instruction_boundary(0x85ED, 7); { uint16_t a=(0x6236 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_85F0:;
    /* $85F0: D0 */ nes_instruction_boundary(0x85F0, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0x85DF, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_85DF;
    }
label_85F2:;
    /* $85F2: 20 */ nes_instruction_boundary(0x85F2, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05F4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9425, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x85F2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_85F5:;
    /* $85F5: A6 */ nes_instruction_boundary(0x85F5, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_85F7:;
    /* $85F7: A9 */ nes_instruction_boundary(0x85F7, 2); g_cpu.A = 0x2A; FLAG_NZ(g_cpu.A);
label_85F9:;
    /* $85F9: 8D */ nes_instruction_boundary(0x85F9, 4); nes_write(0x6031, g_cpu.A);
label_85FC:;
    /* $85FC: A9 */ nes_instruction_boundary(0x85FC, 2); g_cpu.A = 0xB4; FLAG_NZ(g_cpu.A);
label_85FE:;
    /* $85FE: A0 */ nes_instruction_boundary(0x85FE, 2); g_cpu.Y = 0xA1; FLAG_NZ(g_cpu.Y);
label_8600:;
    /* $8600: 4C */ nes_instruction_boundary(0x8600, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
}

void func_A511_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A511_b21");
#endif
label_A511:;
    /* $A511: 88 */ nes_instruction_boundary(0xA511, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A512:;
    /* $A512: 88 */ nes_instruction_boundary(0xA512, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A513:;
    /* $A513: 88 */ nes_instruction_boundary(0xA513, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A514:;
    /* $A514: 20 */ nes_instruction_boundary(0xA514, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0516); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA320, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA514, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A517:;
    /* $A517: A6 */ nes_instruction_boundary(0xA517, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A519:;
    /* $A519: CE */ nes_instruction_boundary(0xA519, 6); { uint16_t a=0x0785; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A51C:;
    /* $A51C: F0 */ nes_instruction_boundary(0xA51C, 2); if (g_cpu.Z) goto label_A56B;
label_A51E:;
    /* $A51E: 20 */ nes_instruction_boundary(0xA51E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0520); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA56E, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA51E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A521:;
    /* $A521: 20 */ nes_instruction_boundary(0xA521, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0523); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAABA, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA521, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A524:;
    /* $A524: B0 */ nes_instruction_boundary(0xA524, 2); if (g_cpu.C) goto label_A559;
label_A526:;
    /* $A526: F0 */ nes_instruction_boundary(0xA526, 2); if (g_cpu.Z) goto label_A559;
label_A528:;
    /* $A528: A9 */ nes_instruction_boundary(0xA528, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A52A:;
    /* $A52A: A6 */ nes_instruction_boundary(0xA52A, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A52C:;
    /* $A52C: 9D */ nes_instruction_boundary(0xA52C, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A52F:;
    /* $A52F: 9D */ nes_instruction_boundary(0xA52F, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A532:;
    /* $A532: A9 */ nes_instruction_boundary(0xA532, 2); g_cpu.A = 0x07; FLAG_NZ(g_cpu.A);
label_A534:;
    /* $A534: 9D */ nes_instruction_boundary(0xA534, 5); nes_write((0x6236 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A537:;
    /* $A537: A9 */ nes_instruction_boundary(0xA537, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_A539:;
    /* $A539: 9D */ nes_instruction_boundary(0xA539, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A53C:;
    /* $A53C: BD */ nes_instruction_boundary(0xA53C, 4); g_cpu.A = nes_read((0x61EE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A53F:;
    /* $A53F: 09 */ nes_instruction_boundary(0xA53F, 2); g_cpu.A |= 0x01; FLAG_NZ(g_cpu.A);
label_A541:;
    /* $A541: 9D */ nes_instruction_boundary(0xA541, 5); nes_write((0x61EE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A544:;
    /* $A544: A9 */ nes_instruction_boundary(0xA544, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_A546:;
    /* $A546: 2D */ nes_instruction_boundary(0xA546, 4); g_cpu.A &= nes_read(0x0786); FLAG_NZ(g_cpu.A);
label_A549:;
    /* $A549: D0 */ nes_instruction_boundary(0xA549, 2); if (!g_cpu.Z) goto label_A559;
label_A54B:;
    /* $A54B: EE */ nes_instruction_boundary(0xA54B, 6); { uint16_t a=0x0786; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A54E:;
    /* $A54E: A9 */ nes_instruction_boundary(0xA54E, 2); g_cpu.A = 0x1E; FLAG_NZ(g_cpu.A);
label_A550:;
    /* $A550: 20 */ nes_instruction_boundary(0xA550, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0552); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA550, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A553:;
    /* $A553: 18 */ nes_instruction_boundary(0xA553, 2); g_cpu.C = 0;
label_A554:;
    /* $A554: 69 */ nes_instruction_boundary(0xA554, 2); { uint16_t r = g_cpu.A + 0x1E + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x1E); g_cpu.A=r&0xFF; }
label_A556:;
    /* $A556: 8D */ nes_instruction_boundary(0xA556, 4); nes_write(0x0785, g_cpu.A);
label_A559:;
    /* $A559: AD */ nes_instruction_boundary(0xA559, 4); g_cpu.A = nes_read(0x0786); FLAG_NZ(g_cpu.A);
label_A55C:;
    /* $A55C: 29 */ nes_instruction_boundary(0xA55C, 2); g_cpu.A &= 0x02; FLAG_NZ(g_cpu.A);
label_A55E:;
    /* $A55E: D0 */ nes_instruction_boundary(0xA55E, 2); if (!g_cpu.Z) goto label_A567;
label_A560:;
    /* $A560: 20 */ nes_instruction_boundary(0xA560, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0562); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAB30, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA560, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A563:;
    /* $A563: C9 */ nes_instruction_boundary(0xA563, 2); { int r=g_cpu.A-0x20; g_cpu.C=(g_cpu.A>=0x20)?1:0; FLAG_NZ(r&0xFF); }
label_A565:;
    /* $A565: 90 */ nes_instruction_boundary(0xA565, 2); if (!g_cpu.C) goto label_A568;
label_A567:;
    /* $A567: 60 */ nes_instruction_boundary(0xA567, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A568:;
    /* $A568: 4C */ nes_instruction_boundary(0xA568, 3); nes_cpu_instruction_boundary(0xAC43, 2); call_by_address_tail(0xAC43, 21); return;
label_A56B:;
    /* $A56B: 4C */ nes_instruction_boundary(0xA56B, 3); nes_cpu_instruction_boundary(0xAC69, 2); call_by_address_tail(0xAC69, 21); return;
}

void func_85DE_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_85DE_b21");
#endif
label_85DE:;
    /* $85DE: 01 */ nes_instruction_boundary(0x85DE, 6); g_cpu.A |= nes_read(nes_read16zp((0x60 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_85E0:;
    /* $85E0: 20 */ nes_instruction_boundary(0x85E0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05E2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8EBF, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x85E0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_85E3:;
    /* $85E3: A0 */ nes_instruction_boundary(0x85E3, 2); g_cpu.Y = 0x04; FLAG_NZ(g_cpu.Y);
label_85E5:;
    /* $85E5: 20 */ nes_instruction_boundary(0x85E5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05E7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x979A, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x85E5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_85E8:;
    /* $85E8: A6 */ nes_instruction_boundary(0x85E8, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_85EA:;
    /* $85EA: 4A */ nes_instruction_boundary(0x85EA, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_85EB:;
    /* $85EB: B0 */ nes_instruction_boundary(0x85EB, 2); if (g_cpu.C) goto label_85F2;
label_85ED:;
    /* $85ED: DE */ nes_instruction_boundary(0x85ED, 7); { uint16_t a=(0x6236 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_85F0:;
    /* $85F0: D0 */ nes_instruction_boundary(0x85F0, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x05DF), 21); return; }
label_85F2:;
    /* $85F2: 20 */ nes_instruction_boundary(0x85F2, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05F4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9425, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x85F2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_85F5:;
    /* $85F5: A6 */ nes_instruction_boundary(0x85F5, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_85F7:;
    /* $85F7: A9 */ nes_instruction_boundary(0x85F7, 2); g_cpu.A = 0x2A; FLAG_NZ(g_cpu.A);
label_85F9:;
    /* $85F9: 8D */ nes_instruction_boundary(0x85F9, 4); nes_write(0x6031, g_cpu.A);
label_85FC:;
    /* $85FC: A9 */ nes_instruction_boundary(0x85FC, 2); g_cpu.A = 0xB4; FLAG_NZ(g_cpu.A);
label_85FE:;
    /* $85FE: A0 */ nes_instruction_boundary(0x85FE, 2); g_cpu.Y = 0xA1; FLAG_NZ(g_cpu.Y);
label_8600:;
    /* $8600: 4C */ nes_instruction_boundary(0x8600, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
}

void func_A54B_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A54B_b21");
#endif
label_A54B:;
    /* $A54B: EE */ nes_instruction_boundary(0xA54B, 6); { uint16_t a=0x0786; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A54E:;
    /* $A54E: A9 */ nes_instruction_boundary(0xA54E, 2); g_cpu.A = 0x1E; FLAG_NZ(g_cpu.A);
label_A550:;
    /* $A550: 20 */ nes_instruction_boundary(0xA550, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0552); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA550, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A553:;
    /* $A553: 18 */ nes_instruction_boundary(0xA553, 2); g_cpu.C = 0;
label_A554:;
    /* $A554: 69 */ nes_instruction_boundary(0xA554, 2); { uint16_t r = g_cpu.A + 0x1E + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x1E); g_cpu.A=r&0xFF; }
label_A556:;
    /* $A556: 8D */ nes_instruction_boundary(0xA556, 4); nes_write(0x0785, g_cpu.A);
label_A559:;
    /* $A559: AD */ nes_instruction_boundary(0xA559, 4); g_cpu.A = nes_read(0x0786); FLAG_NZ(g_cpu.A);
label_A55C:;
    /* $A55C: 29 */ nes_instruction_boundary(0xA55C, 2); g_cpu.A &= 0x02; FLAG_NZ(g_cpu.A);
label_A55E:;
    /* $A55E: D0 */ nes_instruction_boundary(0xA55E, 2); if (!g_cpu.Z) goto label_A567;
label_A560:;
    /* $A560: 20 */ nes_instruction_boundary(0xA560, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0562); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAB30, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA560, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A563:;
    /* $A563: C9 */ nes_instruction_boundary(0xA563, 2); { int r=g_cpu.A-0x20; g_cpu.C=(g_cpu.A>=0x20)?1:0; FLAG_NZ(r&0xFF); }
label_A565:;
    /* $A565: 90 */ nes_instruction_boundary(0xA565, 2); if (!g_cpu.C) goto label_A568;
label_A567:;
    /* $A567: 60 */ nes_instruction_boundary(0xA567, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A568:;
    /* $A568: 4C */ nes_instruction_boundary(0xA568, 3); nes_cpu_instruction_boundary(0xAC43, 2); call_by_address_tail(0xAC43, 21); return;
}

void func_A460_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A460_b21");
#endif
label_A460:;
    /* $A460: BC */ nes_instruction_boundary(0xA460, 4); g_cpu.Y = nes_read((0xA506 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A463:;
    /* $A463: 4C */ nes_instruction_boundary(0xA463, 3); nes_cpu_instruction_boundary(0xADC9, 2); call_by_address_tail(0xADC9, 21); return;
}

void func_B103_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B103_b21");
#endif
label_B103:;
    /* $B103: F0 */ nes_instruction_boundary(0xB103, 2); if (g_cpu.Z) goto label_B11E;
label_B105:;
    /* $B105: 28 */ nes_instruction_boundary(0xB105, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_B106:;
    /* $B106: B0 */ nes_instruction_boundary(0xB106, 2); if (g_cpu.C) goto label_B11D;
label_B108:;
    /* $B108: A6 */ nes_instruction_boundary(0xB108, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B10A:;
    /* $B10A: BD */ nes_instruction_boundary(0xB10A, 4); g_cpu.A = nes_read((0x61EE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B10D:;
    /* $B10D: C9 */ nes_instruction_boundary(0xB10D, 2); { int r=g_cpu.A-0x01; g_cpu.C=(g_cpu.A>=0x01)?1:0; FLAG_NZ(r&0xFF); }
label_B10F:;
    /* $B10F: F0 */ nes_instruction_boundary(0xB10F, 2); if (g_cpu.Z) goto label_B11A;
label_B111:;
    /* $B111: C9 */ nes_instruction_boundary(0xB111, 2); { int r=g_cpu.A-0x04; g_cpu.C=(g_cpu.A>=0x04)?1:0; FLAG_NZ(r&0xFF); }
label_B113:;
    /* $B113: F0 */ nes_instruction_boundary(0xB113, 2); if (g_cpu.Z) goto label_B11A;
label_B115:;
    /* $B115: 98 */ nes_instruction_boundary(0xB115, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_B116:;
    /* $B116: 30 */ nes_instruction_boundary(0xB116, 2); if (g_cpu.N) goto label_B11F;
label_B118:;
    /* $B118: 10 */ nes_instruction_boundary(0xB118, 2); if (!g_cpu.N) goto label_B11D;
label_B11A:;
    /* $B11A: 98 */ nes_instruction_boundary(0xB11A, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_B11B:;
    /* $B11B: 10 */ nes_instruction_boundary(0xB11B, 2); if (!g_cpu.N) goto label_B11F;
label_B11D:;
    /* $B11D: 60 */ nes_instruction_boundary(0xB11D, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B11E:;
    /* $B11E: 28 */ nes_instruction_boundary(0xB11E, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_B11F:;
    /* $B11F: A6 */ nes_instruction_boundary(0xB11F, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B121:;
    /* $B121: DE */ nes_instruction_boundary(0xB121, 7); { uint16_t a=(0x61EE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B124:;
    /* $B124: D0 */ nes_instruction_boundary(0xB124, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x10F9), 21); return; }
label_B126:;
    /* $B126: A9 */ nes_instruction_boundary(0xB126, 2); g_cpu.A = 0x1F; FLAG_NZ(g_cpu.A);
label_B128:;
    /* $B128: 9D */ nes_instruction_boundary(0xB128, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B12B:;
    /* $B12B: A9 */ nes_instruction_boundary(0xB12B, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_B12D:;
    /* $B12D: 9D */ nes_instruction_boundary(0xB12D, 5); nes_write((0x625A + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B130:;
    /* $B130: A2 */ nes_instruction_boundary(0xB130, 2); g_cpu.X = 0x02; FLAG_NZ(g_cpu.X);
label_B132:;
    /* $B132: 4C */ nes_instruction_boundary(0xB132, 3); nes_cpu_instruction_boundary(0xB3A0, 2); call_by_address_tail(0xB3A0, 21); return;
}

void func_85F1_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_85F1_b21");
#endif
label_85F1:;
    /* $85F1: ED */ nes_instruction_boundary(0x85F1, 4); { uint8_t m=nes_read(0x2520); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_85F4:;
    /* $85F4: 94 */ nes_instruction_boundary(0x85F4, 4); nes_write((0xA6 + g_cpu.X) & 0xFF, g_cpu.Y);
label_85F6:;
    /* $85F6: 6E */ nes_instruction_boundary(0x85F6, 6); { uint16_t a=0x2AA9; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_85F9:;
    /* $85F9: 8D */ nes_instruction_boundary(0x85F9, 4); nes_write(0x6031, g_cpu.A);
label_85FC:;
    /* $85FC: A9 */ nes_instruction_boundary(0x85FC, 2); g_cpu.A = 0xB4; FLAG_NZ(g_cpu.A);
label_85FE:;
    /* $85FE: A0 */ nes_instruction_boundary(0x85FE, 2); g_cpu.Y = 0xA1; FLAG_NZ(g_cpu.Y);
label_8600:;
    /* $8600: 4C */ nes_instruction_boundary(0x8600, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
}

void func_9393_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9393_b21");
#endif
label_9393:;
    /* $9393: B3 */ nes_instruction_boundary(0x9393, 5); g_cpu.A = g_cpu.X = nes_read((nes_read16zp(0xA8) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9395:;
    /* $9395: 68 */ nes_instruction_boundary(0x9395, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_9396:;
    /* $9396: A6 */ nes_instruction_boundary(0x9396, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9398:;
    /* $9398: 4C */ nes_instruction_boundary(0x9398, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
}

void func_8686_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8686_b21");
#endif
label_8686:;
    /* $8686: 9D */ nes_instruction_boundary(0x8686, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8689:;
    /* $8689: 28 */ nes_instruction_boundary(0x8689, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_868A:;
    /* $868A: 10 */ nes_instruction_boundary(0x868A, 2); if (!g_cpu.N) goto label_868F;
label_868C:;
    /* $868C: 4C */ nes_instruction_boundary(0x868C, 3); nes_cpu_instruction_boundary(0x84E6, 2); call_by_address_tail(0x84E6, 21); return;
label_868F:;
    /* $868F: 60 */ nes_instruction_boundary(0x868F, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A938_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A938_b21");
#endif
label_A938:;
    /* $A938: A9 */ nes_instruction_boundary(0xA938, 2); g_cpu.A = 0x20; FLAG_NZ(g_cpu.A);
label_A93A:;
    /* $A93A: 20 */ nes_instruction_boundary(0xA93A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x093C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x851E, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA93A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A93D:;
    /* $A93D: 20 */ nes_instruction_boundary(0xA93D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x093F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97D8, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA93D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A940:;
    /* $A940: B0 */ nes_instruction_boundary(0xA940, 2); if (g_cpu.C) goto label_A943;
label_A942:;
    /* $A942: 60 */ nes_instruction_boundary(0xA942, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A943:;
    /* $A943: A0 */ nes_instruction_boundary(0xA943, 2); g_cpu.Y = 0x18; FLAG_NZ(g_cpu.Y);
label_A945:;
    /* $A945: 4C */ nes_instruction_boundary(0xA945, 3); nes_cpu_instruction_boundary(0xADC9, 2); call_by_address_tail(0xADC9, 21); return;
}

void func_851D_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_851D_b21");
#endif
label_851D:;
    /* $851D: 29 */ nes_instruction_boundary(0x851D, 2); g_cpu.A &= 0x01; FLAG_NZ(g_cpu.A);
label_851F:;
    /* $851F: D0 */ nes_instruction_boundary(0x851F, 2); if (!g_cpu.Z) goto label_8523;
label_8521:;
    /* $8521: A0 */ nes_instruction_boundary(0x8521, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8523:;
    /* $8523: 20 */ nes_instruction_boundary(0x8523, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0525); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9436, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8523, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8526:;
    /* $8526: 4C */ nes_instruction_boundary(0x8526, 3); nes_cpu_instruction_boundary(0xA829, 2); call_by_address_tail(0xA829, 21); return;
}

void func_8E48_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8E48_b21");
#endif
label_8E48:;
    /* $8E48: 4A */ nes_instruction_boundary(0x8E48, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8E49:;
    /* $8E49: 90 */ nes_instruction_boundary(0x8E49, 2); if (!g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0E42), 21); return; }
label_8E4B:;
    /* $8E4B: 20 */ nes_instruction_boundary(0x8E4B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0E4D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9436, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8E4B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8E4E:;
    /* $8E4E: A0 */ nes_instruction_boundary(0x8E4E, 2); g_cpu.Y = 0x13; FLAG_NZ(g_cpu.Y);
label_8E50:;
    /* $8E50: 4C */ nes_instruction_boundary(0x8E50, 3); nes_cpu_instruction_boundary(0xA829, 2); call_by_address_tail(0xA829, 21); return;
}

void func_8E6D_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8E6D_b21");
#endif
label_8E6D:;
    /* $8E6D: B0 */ nes_instruction_boundary(0x8E6D, 2); if (g_cpu.C) goto label_8E82;
label_8E6F:;
    /* $8E6F: 60 */ nes_instruction_boundary(0x8E6F, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8E70:;
    /* $8E70: 20 */ nes_instruction_boundary(0x8E70, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0E72); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAF19, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8E70, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8E73:;
    /* $8E73: B0 */ nes_instruction_boundary(0x8E73, 2); if (g_cpu.C) goto label_8E7D;
label_8E75:;
    /* $8E75: 20 */ nes_instruction_boundary(0x8E75, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0E77); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9436, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8E75, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8E78:;
    /* $8E78: A0 */ nes_instruction_boundary(0x8E78, 2); g_cpu.Y = 0x12; FLAG_NZ(g_cpu.Y);
label_8E7A:;
    /* $8E7A: 4C */ nes_instruction_boundary(0x8E7A, 3); nes_cpu_instruction_boundary(0xA829, 2); call_by_address_tail(0xA829, 21); return;
label_8E7D:;
    /* $8E7D: A0 */ nes_instruction_boundary(0x8E7D, 2); g_cpu.Y = 0x15; FLAG_NZ(g_cpu.Y);
label_8E7F:;
    /* $8E7F: 4C */ nes_instruction_boundary(0x8E7F, 3); nes_cpu_instruction_boundary(0xA829, 2); call_by_address_tail(0xA829, 21); return;
label_8E82:;
    /* $8E82: A0 */ nes_instruction_boundary(0x8E82, 2); g_cpu.Y = 0x17; FLAG_NZ(g_cpu.Y);
label_8E84:;
    /* $8E84: 4C */ nes_instruction_boundary(0x8E84, 3); nes_cpu_instruction_boundary(0xA829, 2); call_by_address_tail(0xA829, 21); return;
}

void func_8505_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8505_b21");
#endif
label_8505:;
    /* $8505: 60 */ nes_instruction_boundary(0x8505, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A947_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A947_b21");
#endif
label_A947:;
    /* $A947: AD */ nes_instruction_boundary(0xA947, 4); g_cpu.A = nes_read(0x6EA6); FLAG_NZ(g_cpu.A);
label_A94A:;
    /* $A94A: B5 */ nes_instruction_boundary(0xA94A, 4); g_cpu.A = nes_read((0xB8 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_A94C:;
    /* $A94C: 38 */ nes_instruction_boundary(0xA94C, 2); g_cpu.C = 1;
label_A94D:;
    /* $A94D: ED */ nes_instruction_boundary(0xA94D, 4); { uint8_t m=nes_read(0x00E0); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A950:;
    /* $A950: B5 */ nes_instruction_boundary(0xA950, 4); g_cpu.A = nes_read((0xCA + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_A952:;
    /* $A952: ED */ nes_instruction_boundary(0xA952, 4); { uint8_t m=nes_read(0x00E1); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A955:;
    /* $A955: 30 */ nes_instruction_boundary(0xA955, 2); if (g_cpu.N) goto label_A958;
label_A957:;
    /* $A957: 60 */ nes_instruction_boundary(0xA957, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A958:;
    /* $A958: A0 */ nes_instruction_boundary(0xA958, 2); g_cpu.Y = 0x19; FLAG_NZ(g_cpu.Y);
label_A95A:;
    /* $A95A: 4C */ nes_instruction_boundary(0xA95A, 3); nes_cpu_instruction_boundary(0xADC9, 2); call_by_address_tail(0xADC9, 21); return;
}

void func_8D00_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8D00_b21");
#endif
label_8D00:;
    /* $8D00: B9 */ nes_instruction_boundary(0x8D00, 4); g_cpu.A = nes_read((0xAD07 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D03:;
    /* $8D03: 9D */ nes_instruction_boundary(0x8D03, 5); nes_write((0x6236 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D06:;
    /* $8D06: 60 */ nes_instruction_boundary(0x8D06, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_85FE_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_85FE_b21");
#endif
label_85FE:;
    /* $85FE: A0 */ nes_instruction_boundary(0x85FE, 2); g_cpu.Y = 0xA1; FLAG_NZ(g_cpu.Y);
label_8600:;
    /* $8600: 4C */ nes_instruction_boundary(0x8600, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
}

void func_A95E_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A95E_b21");
#endif
label_A95E:;
    /* $A95E: 6E */ nes_instruction_boundary(0xA95E, 6); { uint16_t a=0xEEBD; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A961:;
    /* $A961: 61 */ nes_instruction_boundary(0xA961, 6); { uint8_t m=nes_read(nes_read16zp((0x4A + g_cpu.X) & 0xFF)); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A963:;
    /* $A963: 48 */ nes_instruction_boundary(0xA963, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A964:;
    /* $A964: B0 */ nes_instruction_boundary(0xA964, 2); if (g_cpu.C) goto label_A970;
label_A966:;
    /* $A966: DE */ nes_instruction_boundary(0xA966, 7); { uint16_t a=(0x6236 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A969:;
    /* $A969: 10 */ nes_instruction_boundary(0xA969, 2); if (!g_cpu.N) goto label_A970;
label_A96B:;
    /* $A96B: A9 */ nes_instruction_boundary(0xA96B, 2); g_cpu.A = 0x07; FLAG_NZ(g_cpu.A);
label_A96D:;
    /* $A96D: 9D */ nes_instruction_boundary(0xA96D, 5); nes_write((0x6236 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A970:;
    /* $A970: BC */ nes_instruction_boundary(0xA970, 4); g_cpu.Y = nes_read((0x6236 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A973:;
    /* $A973: B9 */ nes_instruction_boundary(0xA973, 4); g_cpu.A = nes_read((0xA997 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A976:;
    /* $A976: 9D */ nes_instruction_boundary(0xA976, 5); nes_write((0x62C6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A979:;
    /* $A979: 84 */ nes_instruction_boundary(0xA979, 3); nes_write(0x00, g_cpu.Y);
label_A97B:;
    /* $A97B: BC */ nes_instruction_boundary(0xA97B, 4); g_cpu.Y = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A97E:;
    /* $A97E: 10 */ nes_instruction_boundary(0xA97E, 2); if (!g_cpu.N) goto label_A983;
label_A980:;
    /* $A980: FE */ nes_instruction_boundary(0xA980, 7); { uint16_t a=(0x62C6 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A983:;
    /* $A983: BD */ nes_instruction_boundary(0xA983, 4); g_cpu.A = nes_read((0x614C + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A986:;
    /* $A986: AA */ nes_instruction_boundary(0xA986, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A987:;
    /* $A987: 68 */ nes_instruction_boundary(0xA987, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A988:;
    /* $A988: 4A */ nes_instruction_boundary(0xA988, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_A989:;
    /* $A989: A5 */ nes_instruction_boundary(0xA989, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_A98B:;
    /* $A98B: B0 */ nes_instruction_boundary(0xA98B, 2); if (g_cpu.C) goto label_A98F;
label_A98D:;
    /* $A98D: 69 */ nes_instruction_boundary(0xA98D, 2); { uint16_t r = g_cpu.A + 0x08 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x08); g_cpu.A=r&0xFF; }
label_A98F:;
    /* $A98F: A8 */ nes_instruction_boundary(0xA98F, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A990:;
    /* $A990: B9 */ nes_instruction_boundary(0xA990, 4); g_cpu.A = nes_read((0xA99F + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A993:;
    /* $A993: 9D */ nes_instruction_boundary(0xA993, 5); nes_write((0x6360 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A996:;
    /* $A996: 60 */ nes_instruction_boundary(0xA996, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_85AD_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_85AD_b21");
#endif
label_85AD:;
    /* $85AD: A0 */ nes_instruction_boundary(0x85AD, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_85AF:;
    /* $85AF: BD */ nes_instruction_boundary(0x85AF, 4); g_cpu.A = nes_read((0x6116 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_85B2:;
    /* $85B2: 10 */ nes_instruction_boundary(0x85B2, 2); if (!g_cpu.N) goto label_85B5;
label_85B4:;
    /* $85B4: C8 */ nes_instruction_boundary(0x85B4, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_85B5:;
    /* $85B5: 20 */ nes_instruction_boundary(0x85B5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05B7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA7F5, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x85B5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_85B8:;
    /* $85B8: B0 */ nes_instruction_boundary(0x85B8, 2); if (g_cpu.C) goto label_85CF;
label_85BA:;
    /* $85BA: 20 */ nes_instruction_boundary(0x85BA, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05BC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8EBF, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x85BA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_85BD:;
    /* $85BD: A9 */ nes_instruction_boundary(0x85BD, 2); g_cpu.A = 0x1A; FLAG_NZ(g_cpu.A);
label_85BF:;
    /* $85BF: 20 */ nes_instruction_boundary(0x85BF, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05C1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x851E, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x85BF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_85C2:;
    /* $85C2: A0 */ nes_instruction_boundary(0x85C2, 2); g_cpu.Y = 0x05; FLAG_NZ(g_cpu.Y);
label_85C4:;
    /* $85C4: 20 */ nes_instruction_boundary(0x85C4, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05C6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97DA, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x85C4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_85C7:;
    /* $85C7: B0 */ nes_instruction_boundary(0x85C7, 2); if (g_cpu.C) goto label_85D0;
label_85C9:;
    /* $85C9: 4A */ nes_instruction_boundary(0x85C9, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_85CA:;
    /* $85CA: 90 */ nes_instruction_boundary(0x85CA, 2); if (!g_cpu.C) goto label_85CF;
label_85CC:;
    /* $85CC: 4C */ nes_instruction_boundary(0x85CC, 3); nes_cpu_instruction_boundary(0x9436, 2); call_by_address_tail(0x9436, 21); return;
label_85CF:;
    /* $85CF: 60 */ nes_instruction_boundary(0x85CF, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_85D0:;
    /* $85D0: A6 */ nes_instruction_boundary(0x85D0, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_85D2:;
    /* $85D2: FE */ nes_instruction_boundary(0x85D2, 7); { uint16_t a=(0x6224 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_85D5:;
    /* $85D5: 4C */ nes_instruction_boundary(0x85D5, 3); nes_cpu_instruction_boundary(0x9425, 2); call_by_address_tail(0x9425, 21); return;
}

void func_A25F_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A25F_b21");
#endif
label_A25F:;
    /* $A25F: 06 */ nes_instruction_boundary(0xA25F, 5); { uint16_t a=0xAC; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A261:;
    /* $A261: 0D */ nes_instruction_boundary(0xA261, 4); g_cpu.A |= nes_read(0x1402); FLAG_NZ(g_cpu.A);
label_A264:;
    /* $A264: 38 */ nes_instruction_boundary(0xA264, 2); g_cpu.C = 1;
label_A265:;
    /* $A265: 09 */ nes_instruction_boundary(0xA265, 2); g_cpu.A |= 0x38; FLAG_NZ(g_cpu.A);
label_A267:;
    /* $A267: 0D */ nes_instruction_boundary(0xA267, 4); g_cpu.A |= nes_read(0x3C02); FLAG_NZ(g_cpu.A);
label_A26A:;
    /* $A26A: 08 */ nes_instruction_boundary(0xA26A, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_A26B:;
    /* $A26B: B9 */ nes_instruction_boundary(0xA26B, 4); g_cpu.A = nes_read((0x2BA8 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A26E:;
    /* $A26E: D0 */ nes_instruction_boundary(0xA26E, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x02C1), 21); return; }
label_A270:;
    /* $A270: 88 */ nes_instruction_boundary(0xA270, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A271:;
    /* $A271: D0 */ nes_instruction_boundary(0xA271, 2); if (!g_cpu.Z) goto label_A2C6;
label_A273:;
    /* $A273: 8C */ nes_instruction_boundary(0xA273, 4); nes_write(0x0916, g_cpu.Y);
label_A276:;
    /* $A276: 0D */ nes_instruction_boundary(0xA276, 4); g_cpu.A |= nes_read(0x0000); FLAG_NZ(g_cpu.A);
label_A279:;
    /* $A279: 38 */ nes_instruction_boundary(0xA279, 2); g_cpu.C = 1;
label_A27A:;
    /* $A27A: 26 */ nes_instruction_boundary(0xA27A, 5); { uint16_t a=0x52; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A27C:;
    /* $A27C: 99 */ nes_instruction_boundary(0xA27C, 5); nes_write((0x0021 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A27F:;
    /* $A27F: 00 */ nes_instruction_boundary(0xA27F, 7); nes_brk_executed(0xA27F); return;
label_A280:;
    /* $A280: 0C */ nes_instruction_boundary(0xA280, 4); (void)nes_read(0x1800); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A283:;
    /* $A283: C8 */ nes_instruction_boundary(0xA283, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A284:;
    /* $A284: 83 */ nes_instruction_boundary(0xA284, 6); nes_write(nes_read16zp((0x08 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A286:;
    /* $A286: 28 */ nes_instruction_boundary(0xA286, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_A287:;
    /* $A287: A9 */ nes_instruction_boundary(0xA287, 2); g_cpu.A = 0x2B; FLAG_NZ(g_cpu.A);
label_A289:;
    /* $A289: 11 */ nes_instruction_boundary(0xA289, 5); g_cpu.A |= nes_read((nes_read16zp(0x84) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A28B:;
    /* $A28B: 07 */ nes_instruction_boundary(0xA28B, 5); { uint16_t a=0x00; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A28D:;
    /* $A28D: D0 */ nes_instruction_boundary(0xA28D, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xA284, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A284;
    }
label_A28F:;
    /* $A28F: AB */ nes_instruction_boundary(0xA28F, 2); g_cpu.A = g_cpu.X = 0xD0; FLAG_NZ(g_cpu.A);
label_A291:;
    /* $A291: C6 */ nes_instruction_boundary(0xA291, 5); { uint16_t a=0x8A; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A293:;
    /* $A293: 0A */ nes_instruction_boundary(0xA293, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A294:;
    /* $A294: 97 */ nes_instruction_boundary(0xA294, 4); nes_write((0xA2 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_A296:;
    /* $A296: 09 */ nes_instruction_boundary(0xA296, 2); g_cpu.A |= 0x11; FLAG_NZ(g_cpu.A);
label_A298:;
    /* $A298: 43 */ nes_instruction_boundary(0xA298, 8); { uint16_t a=nes_read16zp((0x00 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A29A:;
    /* $A29A: CE */ nes_instruction_boundary(0xA29A, 6); { uint16_t a=0xD0D0; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A29D:;
    /* $A29D: DE */ nes_instruction_boundary(0xA29D, 7); { uint16_t a=(0x1209 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A2A0:;
    /* $A2A0: 42 */ nes_instruction_boundary(0xA2A0, 2); /* ILLEGAL $42 — skip 1 */
label_A2A1:;
    /* $A2A1: 00 */ nes_instruction_boundary(0xA2A1, 7); nes_brk_executed(0xA2A1); return;
label_A2A2:;
    /* $A2A2: 00 */ nes_instruction_boundary(0xA2A2, 7); nes_brk_executed(0xA2A2); return;
label_A2A3:;
    /* $A2A3: 00 */ nes_instruction_boundary(0xA2A3, 7); nes_brk_executed(0xA2A3); return;
label_A2A4:;
    /* $A2A4: 02 */ nes_instruction_boundary(0xA2A4, 2); /* ILLEGAL $02 — skip 1 */
label_A2A5:;
    /* $A2A5: 00 */ nes_instruction_boundary(0xA2A5, 7); nes_brk_executed(0xA2A5); return;
label_A2A6:;
    /* $A2A6: 1A */ nes_instruction_boundary(0xA2A6, 2); /* NOP */
label_A2A7:;
    /* $A2A7: F8 */ nes_instruction_boundary(0xA2A7, 2); g_cpu.D = 1;
label_A2A8:;
    /* $A2A8: 80 */ nes_instruction_boundary(0xA2A8, 2); /* NOP */
label_A2AA:;
    /* $A2AA: D0 */ nes_instruction_boundary(0xA2AA, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0312), 21); return; }
label_A2AC:;
    /* $A2AC: AB */ nes_instruction_boundary(0xA2AC, 2); g_cpu.A = g_cpu.X = 0x08; FLAG_NZ(g_cpu.A);
label_A2AE:;
    /* $A2AE: 38 */ nes_instruction_boundary(0xA2AE, 2); g_cpu.C = 1;
label_A2AF:;
    /* $A2AF: A9 */ nes_instruction_boundary(0xA2AF, 2); g_cpu.A = 0x2B; FLAG_NZ(g_cpu.A);
label_A2B1:;
    /* $A2B1: D0 */ nes_instruction_boundary(0xA2B1, 2); if (!g_cpu.Z) goto label_A304;
label_A2B3:;
    /* $A2B3: 88 */ nes_instruction_boundary(0xA2B3, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A2B4:;
    /* $A2B4: D0 */ nes_instruction_boundary(0xA2B4, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0309), 21); return; }
label_A2B6:;
    /* $A2B6: 8C */ nes_instruction_boundary(0xA2B6, 4); nes_write(0x0922, g_cpu.Y);
label_A2B9:;
    /* $A2B9: 38 */ nes_instruction_boundary(0xA2B9, 2); g_cpu.C = 1;
label_A2BA:;
    /* $A2BA: D0 */ nes_instruction_boundary(0xA2BA, 2); if (!g_cpu.Z) goto label_A30F;
label_A2BC:;
    /* $A2BC: 8C */ nes_instruction_boundary(0xA2BC, 4); nes_write(0x060C, g_cpu.Y);
label_A2BF:;
    /* $A2BF: 20 */ nes_instruction_boundary(0xA2BF, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x02C1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD0D0, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA2BF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A2C2:;
    /* $A2C2: DE */ nes_instruction_boundary(0xA2C2, 7); { uint16_t a=(0x1209 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A2C5:;
    /* $A2C5: 42 */ nes_instruction_boundary(0xA2C5, 2); /* ILLEGAL $42 — skip 1 */
label_A2C6:;
    /* $A2C6: 00 */ nes_instruction_boundary(0xA2C6, 7); nes_brk_executed(0xA2C6); return;
label_A2C7:;
    /* $A2C7: 00 */ nes_instruction_boundary(0xA2C7, 7); nes_brk_executed(0xA2C7); return;
label_A2C8:;
    /* $A2C8: 00 */ nes_instruction_boundary(0xA2C8, 7); nes_brk_executed(0xA2C8); return;
label_A2C9:;
    /* $A2C9: 03 */ nes_instruction_boundary(0xA2C9, 8); { uint16_t a=nes_read16zp((0x00 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A2CB:;
    /* $A2CB: D0 */ nes_instruction_boundary(0xA2CB, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xA29D, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A29D;
    }
label_A2CD:;
    /* $A2CD: DE */ nes_instruction_boundary(0xA2CD, 7); { uint16_t a=(0x1209 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A2D0:;
    /* $A2D0: 42 */ nes_instruction_boundary(0xA2D0, 2); /* ILLEGAL $42 — skip 1 */
label_A2D1:;
    /* $A2D1: 00 */ nes_instruction_boundary(0xA2D1, 7); nes_brk_executed(0xA2D1); return;
label_A2D2:;
    /* $A2D2: 00 */ nes_instruction_boundary(0xA2D2, 7); nes_brk_executed(0xA2D2); return;
label_A2D3:;
    /* $A2D3: 00 */ nes_instruction_boundary(0xA2D3, 7); nes_brk_executed(0xA2D3); return;
label_A2D4:;
    /* $A2D4: 04 */ nes_instruction_boundary(0xA2D4, 3); (void)nes_read(0x00); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A2D6:;
    /* $A2D6: 06 */ nes_instruction_boundary(0xA2D6, 5); { uint16_t a=0x30; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A2D8:;
    /* $A2D8: D0 */ nes_instruction_boundary(0xA2D8, 2); if (!g_cpu.Z) goto label_A325;
label_A2DA:;
    /* $A2DA: DE */ nes_instruction_boundary(0xA2DA, 7); { uint16_t a=(0xD00B + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A2DD:;
    /* $A2DD: 53 */ nes_instruction_boundary(0xA2DD, 8); { uint16_t a=(nes_read16zp(0x8C) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A2DF:;
    /* $A2DF: 12 */ nes_instruction_boundary(0xA2DF, 2); /* ILLEGAL $12 — skip 1 */
label_A2E0:;
    /* $A2E0: 06 */ nes_instruction_boundary(0xA2E0, 5); { uint16_t a=0x0A; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A2E2:;
    /* $A2E2: C4 */ nes_instruction_boundary(0xA2E2, 3); { uint8_t m=nes_read(0x00); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A2E4:;
    /* $A2E4: FC */ nes_instruction_boundary(0xA2E4, 4); (void)nes_read((0x00C4 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A2E7:;
    /* $A2E7: FF */ nes_instruction_boundary(0xA2E7, 7); { uint16_t a=(0x00C4 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A2EA:;
    /* $A2EA: 01 */ nes_instruction_boundary(0xA2EA, 6); g_cpu.A |= nes_read(nes_read16zp((0xC4 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A2EC:;
    /* $A2EC: 00 */ nes_instruction_boundary(0xA2EC, 7); nes_brk_executed(0xA2EC); return;
label_A2ED:;
    /* $A2ED: 04 */ nes_instruction_boundary(0xA2ED, 3); (void)nes_read(0x38); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A2EF:;
    /* $A2EF: 06 */ nes_instruction_boundary(0xA2EF, 5); { uint16_t a=0x20; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A2F1:;
    /* $A2F1: 90 */ nes_instruction_boundary(0xA2F1, 2); if (!g_cpu.C) goto label_A2F9;
label_A2F3:;
    /* $A2F3: 14 */ nes_instruction_boundary(0xA2F3, 4); (void)nes_read((0x01 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A2F5:;
    /* $A2F5: 05 */ nes_instruction_boundary(0xA2F5, 3); g_cpu.A |= nes_read(0x94); FLAG_NZ(g_cpu.A);
label_A2F7:;
    /* $A2F7: 02 */ nes_instruction_boundary(0xA2F7, 2); /* ILLEGAL $02 — skip 1 */
label_A2F8:;
    /* $A2F8: 58 */ nes_instruction_boundary(0xA2F8, 2); g_cpu.I = 0;
label_A2F9:;
    /* $A2F9: 1E */ nes_instruction_boundary(0xA2F9, 7); { uint16_t a=(0x2158 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A2FC:;
    /* $A2FC: 80 */ nes_instruction_boundary(0xA2FC, 2); /* NOP */
label_A2FE:;
    /* $A2FE: 10 */ nes_instruction_boundary(0xA2FE, 2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x02C0), 21); return; }
label_A300:;
    /* $A300: 00 */ nes_instruction_boundary(0xA300, 7); nes_brk_executed(0xA300); return;
label_A301:;
    /* $A301: F9 */ nes_instruction_boundary(0xA301, 4); { uint8_t m=nes_read((0x4808 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A304:;
    /* $A304: A9 */ nes_instruction_boundary(0xA304, 2); g_cpu.A = 0x2B; FLAG_NZ(g_cpu.A);
label_A306:;
    /* $A306: D0 */ nes_instruction_boundary(0xA306, 2); if (!g_cpu.Z) goto label_A353;
label_A308:;
    /* $A308: DE */ nes_instruction_boundary(0xA308, 7); { uint16_t a=(0x5236 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A30B:;
    /* $A30B: 1E */ nes_instruction_boundary(0xA30B, 7); { uint16_t a=(0x1772 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A30E:;
    /* $A30E: 0A */ nes_instruction_boundary(0xA30E, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A30F:;
    /* $A30F: A3 */ nes_instruction_boundary(0xA30F, 6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0x50 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A311:;
    /* $A311: FF */ nes_instruction_boundary(0xA311, 7); { uint16_t a=(0x3C06 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A314:;
    /* $A314: D0 */ nes_instruction_boundary(0xA314, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x02E6), 21); return; }
label_A316:;
    /* $A316: DE */ nes_instruction_boundary(0xA316, 7); { uint16_t a=(0x1209 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A319:;
    /* $A319: 06 */ nes_instruction_boundary(0xA319, 5); { uint16_t a=0x00; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A31B:;
    /* $A31B: 00 */ nes_instruction_boundary(0xA31B, 7); nes_brk_executed(0xA31B); return;
label_A31C:;
    /* $A31C: 00 */ nes_instruction_boundary(0xA31C, 7); nes_brk_executed(0xA31C); return;
label_A31D:;
    /* $A31D: 02 */ nes_instruction_boundary(0xA31D, 2); /* ILLEGAL $02 — skip 1 */
label_A31E:;
    /* $A31E: 00 */ nes_instruction_boundary(0xA31E, 7); nes_brk_executed(0xA31E); return;
label_A31F:;
    /* $A31F: 00 */ nes_instruction_boundary(0xA31F, 7); nes_brk_executed(0xA31F); return;
label_A320:;
    /* $A320: A6 */ nes_instruction_boundary(0xA320, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A322:;
    /* $A322: BD */ nes_instruction_boundary(0xA322, 4); g_cpu.A = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A325:;
    /* $A325: 48 */ nes_instruction_boundary(0xA325, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A326:;
    /* $A326: BD */ nes_instruction_boundary(0xA326, 4); g_cpu.A = nes_read((0x61CA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A329:;
    /* $A329: 48 */ nes_instruction_boundary(0xA329, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A32A:;
    /* $A32A: AD */ nes_instruction_boundary(0xA32A, 4); g_cpu.A = nes_read(0x05E3); FLAG_NZ(g_cpu.A);
label_A32D:;
    /* $A32D: C9 */ nes_instruction_boundary(0xA32D, 2); { int r=g_cpu.A-0x03; g_cpu.C=(g_cpu.A>=0x03)?1:0; FLAG_NZ(r&0xFF); }
label_A32F:;
    /* $A32F: D0 */ nes_instruction_boundary(0xA32F, 2); if (!g_cpu.Z) goto label_A338;
label_A331:;
    /* $A331: AD */ nes_instruction_boundary(0xA331, 4); g_cpu.A = nes_read(0x05FB); FLAG_NZ(g_cpu.A);
label_A334:;
    /* $A334: 29 */ nes_instruction_boundary(0xA334, 2); g_cpu.A &= 0x10; FLAG_NZ(g_cpu.A);
label_A336:;
    /* $A336: F0 */ nes_instruction_boundary(0xA336, 2); if (g_cpu.Z) goto label_A386;
label_A338:;
    /* $A338: BD */ nes_instruction_boundary(0xA338, 4); g_cpu.A = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A33B:;
    /* $A33B: D0 */ nes_instruction_boundary(0xA33B, 2); if (!g_cpu.Z) goto label_A386;
label_A33D:;
    /* $A33D: AD */ nes_instruction_boundary(0xA33D, 4); g_cpu.A = nes_read(0x078B); FLAG_NZ(g_cpu.A);
label_A340:;
    /* $A340: D0 */ nes_instruction_boundary(0xA340, 2); if (!g_cpu.Z) goto label_A386;
label_A342:;
    /* $A342: BD */ nes_instruction_boundary(0xA342, 4); g_cpu.A = nes_read((0x62FC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A345:;
    /* $A345: 29 */ nes_instruction_boundary(0xA345, 2); g_cpu.A &= 0x7F; FLAG_NZ(g_cpu.A);
label_A347:;
    /* $A347: 9D */ nes_instruction_boundary(0xA347, 5); nes_write((0x62FC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A34A:;
    /* $A34A: A9 */ nes_instruction_boundary(0xA34A, 2); g_cpu.A = 0x7C; FLAG_NZ(g_cpu.A);
label_A34C:;
    /* $A34C: A2 */ nes_instruction_boundary(0xA34C, 2); g_cpu.X = 0x88; FLAG_NZ(g_cpu.X);
label_A34E:;
    /* $A34E: 20 */ nes_instruction_boundary(0xA34E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0350); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA34E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A351:;
    /* $A351: A6 */ nes_instruction_boundary(0xA351, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A353:;
    /* $A353: 90 */ nes_instruction_boundary(0xA353, 2); if (!g_cpu.C) goto label_A378;
label_A355:;
    /* $A355: BC */ nes_instruction_boundary(0xA355, 4); g_cpu.Y = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A358:;
    /* $A358: A9 */ nes_instruction_boundary(0xA358, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A35A:;
    /* $A35A: 9D */ nes_instruction_boundary(0xA35A, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A35D:;
    /* $A35D: 88 */ nes_instruction_boundary(0xA35D, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A35E:;
    /* $A35E: D0 */ nes_instruction_boundary(0xA35E, 2); if (!g_cpu.Z) goto label_A363;
label_A360:;
    /* $A360: 4C */ nes_instruction_boundary(0xA360, 3); nes_cpu_instruction_boundary(0xA413, 2); call_by_address_tail(0xA413, 21); return;
label_A363:;
    /* $A363: 88 */ nes_instruction_boundary(0xA363, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A364:;
    /* $A364: F0 */ nes_instruction_boundary(0xA364, 2); if (g_cpu.Z) goto label_A369;
label_A366:;
    /* $A366: 4C */ nes_instruction_boundary(0xA366, 3); nes_cpu_instruction_boundary(0xA422, 2); call_by_address_tail(0xA422, 21); return;
label_A369:;
    /* $A369: 68 */ nes_instruction_boundary(0xA369, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A36A:;
    /* $A36A: 9D */ nes_instruction_boundary(0xA36A, 5); nes_write((0x61CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A36D:;
    /* $A36D: 68 */ nes_instruction_boundary(0xA36D, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A36E:;
    /* $A36E: 9D */ nes_instruction_boundary(0xA36E, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A371:;
    /* $A371: 68 */ nes_instruction_boundary(0xA371, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A372:;
    /* $A372: 68 */ nes_instruction_boundary(0xA372, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A373:;
    /* $A373: A0 */ nes_instruction_boundary(0xA373, 2); g_cpu.Y = 0x12; FLAG_NZ(g_cpu.Y);
label_A375:;
    /* $A375: 4C */ nes_instruction_boundary(0xA375, 3); nes_cpu_instruction_boundary(0xADC9, 2); call_by_address_tail(0xADC9, 21); return;
label_A378:;
    /* $A378: A9 */ nes_instruction_boundary(0xA378, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A37A:;
    /* $A37A: 9D */ nes_instruction_boundary(0xA37A, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A37D:;
    /* $A37D: 68 */ nes_instruction_boundary(0xA37D, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A37E:;
    /* $A37E: 9D */ nes_instruction_boundary(0xA37E, 5); nes_write((0x61CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A381:;
    /* $A381: 68 */ nes_instruction_boundary(0xA381, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A382:;
    /* $A382: 9D */ nes_instruction_boundary(0xA382, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A385:;
    /* $A385: 60 */ nes_instruction_boundary(0xA385, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A386:;
    /* $A386: AD */ nes_instruction_boundary(0xA386, 4); g_cpu.A = nes_read(0x078B); FLAG_NZ(g_cpu.A);
label_A389:;
    /* $A389: F0 */ nes_instruction_boundary(0xA389, 2); if (g_cpu.Z) goto label_A3CC;
label_A38B:;
    /* $A38B: AD */ nes_instruction_boundary(0xA38B, 4); g_cpu.A = nes_read(0x603D); FLAG_NZ(g_cpu.A);
label_A38E:;
    /* $A38E: 29 */ nes_instruction_boundary(0xA38E, 2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A);
label_A390:;
    /* $A390: D0 */ nes_instruction_boundary(0xA390, 2); if (!g_cpu.Z) goto label_A39A;
label_A392:;
    /* $A392: BD */ nes_instruction_boundary(0xA392, 4); g_cpu.A = nes_read((0x62FC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A395:;
    /* $A395: 49 */ nes_instruction_boundary(0xA395, 2); g_cpu.A ^= 0x80; FLAG_NZ(g_cpu.A);
label_A397:;
    /* $A397: 9D */ nes_instruction_boundary(0xA397, 5); nes_write((0x62FC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A39A:;
    /* $A39A: CE */ nes_instruction_boundary(0xA39A, 6); { uint16_t a=0x078B; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A39D:;
    /* $A39D: A9 */ nes_instruction_boundary(0xA39D, 2); g_cpu.A = 0x34; FLAG_NZ(g_cpu.A);
label_A39F:;
    /* $A39F: A2 */ nes_instruction_boundary(0xA39F, 2); g_cpu.X = 0x88; FLAG_NZ(g_cpu.X);
label_A3A1:;
    /* $A3A1: 20 */ nes_instruction_boundary(0xA3A1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03A3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA3A1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A3A4:;
    /* $A3A4: A6 */ nes_instruction_boundary(0xA3A4, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A3A6:;
    /* $A3A6: 90 */ nes_instruction_boundary(0xA3A6, 2); if (!g_cpu.C) goto label_A3C3;
label_A3A8:;
    /* $A3A8: A9 */ nes_instruction_boundary(0xA3A8, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A3AA:;
    /* $A3AA: 8D */ nes_instruction_boundary(0xA3AA, 4); nes_write(0x078B, g_cpu.A);
label_A3AD:;
    /* $A3AD: BD */ nes_instruction_boundary(0xA3AD, 4); g_cpu.A = nes_read((0x62FC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A3B0:;
    /* $A3B0: 29 */ nes_instruction_boundary(0xA3B0, 2); g_cpu.A &= 0x7F; FLAG_NZ(g_cpu.A);
label_A3B2:;
    /* $A3B2: 9D */ nes_instruction_boundary(0xA3B2, 5); nes_write((0x62FC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A3B5:;
    /* $A3B5: BC */ nes_instruction_boundary(0xA3B5, 4); g_cpu.Y = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A3B8:;
    /* $A3B8: A9 */ nes_instruction_boundary(0xA3B8, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A3BA:;
    /* $A3BA: 9D */ nes_instruction_boundary(0xA3BA, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A3BD:;
    /* $A3BD: 88 */ nes_instruction_boundary(0xA3BD, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A3BE:;
    /* $A3BE: F0 */ nes_instruction_boundary(0xA3BE, 2); if (g_cpu.Z) goto label_A413;
label_A3C0:;
    /* $A3C0: 4C */ nes_instruction_boundary(0xA3C0, 3); nes_cpu_instruction_boundary(0xA422, 2); call_by_address_tail(0xA422, 21); return;
label_A3C3:;
    /* $A3C3: 68 */ nes_instruction_boundary(0xA3C3, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A3C4:;
    /* $A3C4: 9D */ nes_instruction_boundary(0xA3C4, 5); nes_write((0x61CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A3C7:;
    /* $A3C7: 68 */ nes_instruction_boundary(0xA3C7, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A3C8:;
    /* $A3C8: 9D */ nes_instruction_boundary(0xA3C8, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A3CB:;
    /* $A3CB: 60 */ nes_instruction_boundary(0xA3CB, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A3CC:;
    /* $A3CC: BD */ nes_instruction_boundary(0xA3CC, 4); g_cpu.A = nes_read((0x62FC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A3CF:;
    /* $A3CF: 29 */ nes_instruction_boundary(0xA3CF, 2); g_cpu.A &= 0x7F; FLAG_NZ(g_cpu.A);
label_A3D1:;
    /* $A3D1: 9D */ nes_instruction_boundary(0xA3D1, 5); nes_write((0x62FC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A3D4:;
    /* $A3D4: BC */ nes_instruction_boundary(0xA3D4, 4); g_cpu.Y = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A3D7:;
    /* $A3D7: F0 */ nes_instruction_boundary(0xA3D7, 2); if (g_cpu.Z) goto label_A3DE;
label_A3D9:;
    /* $A3D9: 68 */ nes_instruction_boundary(0xA3D9, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A3DA:;
    /* $A3DA: 68 */ nes_instruction_boundary(0xA3DA, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A3DB:;
    /* $A3DB: 4C */ nes_instruction_boundary(0xA3DB, 3); nes_cpu_instruction_boundary(0xA4C4, 2); call_by_address_tail(0xA4C4, 21); return;
label_A3DE:;
    /* $A3DE: AC */ nes_instruction_boundary(0xA3DE, 4); g_cpu.Y = nes_read(0x0788); FLAG_NZ(g_cpu.Y);
label_A3E1:;
    /* $A3E1: B9 */ nes_instruction_boundary(0xA3E1, 4); g_cpu.A = nes_read((0xA50E + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A3E4:;
    /* $A3E4: BE */ nes_instruction_boundary(0xA3E4, 4); g_cpu.X = nes_read((0xA511 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_A3E7:;
    /* $A3E7: 20 */ nes_instruction_boundary(0xA3E7, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03E9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA3E7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A3EA:;
    /* $A3EA: A6 */ nes_instruction_boundary(0xA3EA, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A3EC:;
    /* $A3EC: BC */ nes_instruction_boundary(0xA3EC, 4); g_cpu.Y = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A3EF:;
    /* $A3EF: D0 */ nes_instruction_boundary(0xA3EF, 2); if (!g_cpu.Z) goto label_A3FE;
label_A3F1:;
    /* $A3F1: 68 */ nes_instruction_boundary(0xA3F1, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A3F2:;
    /* $A3F2: 9D */ nes_instruction_boundary(0xA3F2, 5); nes_write((0x61CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A3F5:;
    /* $A3F5: 68 */ nes_instruction_boundary(0xA3F5, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A3F6:;
    /* $A3F6: 9D */ nes_instruction_boundary(0xA3F6, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A3F9:;
    /* $A3F9: 90 */ nes_instruction_boundary(0xA3F9, 2); if (!g_cpu.C) goto label_A3FD;
label_A3FB:;
    /* $A3FB: 68 */ nes_instruction_boundary(0xA3FB, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A3FC:;
    /* $A3FC: 68 */ nes_instruction_boundary(0xA3FC, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A3FD:;
    /* $A3FD: 60 */ nes_instruction_boundary(0xA3FD, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A3FE:;
    /* $A3FE: 88 */ nes_instruction_boundary(0xA3FE, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A3FF:;
    /* $A3FF: B9 */ nes_instruction_boundary(0xA3FF, 4); g_cpu.A = nes_read((0xA508 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A402:;
    /* $A402: 8D */ nes_instruction_boundary(0xA402, 4); nes_write(0x6038, g_cpu.A);
label_A405:;
    /* $A405: B9 */ nes_instruction_boundary(0xA405, 4); g_cpu.A = nes_read((0xA50B + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A408:;
    /* $A408: 8D */ nes_instruction_boundary(0xA408, 4); nes_write(0x6039, g_cpu.A);
label_A40B:;
    /* $A40B: A9 */ nes_instruction_boundary(0xA40B, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A40D:;
    /* $A40D: 9D */ nes_instruction_boundary(0xA40D, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A410:;
    /* $A410: 6C */ nes_instruction_boundary(0xA410, 5); { uint16_t _jt = nes_read16_jmpbug(0x6038); nes_cpu_instruction_boundary(_jt, 2); call_by_address_tail(_jt, -1); return; }
label_A413:;
    /* $A413: 68 */ nes_instruction_boundary(0xA413, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A414:;
    /* $A414: 9D */ nes_instruction_boundary(0xA414, 5); nes_write((0x61CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A417:;
    /* $A417: 68 */ nes_instruction_boundary(0xA417, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A418:;
    /* $A418: 9D */ nes_instruction_boundary(0xA418, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A41B:;
    /* $A41B: 68 */ nes_instruction_boundary(0xA41B, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A41C:;
    /* $A41C: 68 */ nes_instruction_boundary(0xA41C, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A41D:;
    /* $A41D: A0 */ nes_instruction_boundary(0xA41D, 2); g_cpu.Y = 0x11; FLAG_NZ(g_cpu.Y);
label_A41F:;
    /* $A41F: 4C */ nes_instruction_boundary(0xA41F, 3); nes_cpu_instruction_boundary(0xADC9, 2); call_by_address_tail(0xADC9, 21); return;
label_A422:; return;
label_A424:; return;
label_A427:; return;
label_A429:; return;
label_A42B:; return;
label_A42C:; return;
label_A42F:; return;
label_A430:; return;
label_A433:; return;
label_A435:; return;
label_A436:; return;
label_A439:; return;
label_A43B:; return;
label_A43D:; return;
label_A43F:; return;
label_A441:; return;
label_A444:; return;
label_A446:; return;
label_A448:; return;
label_A44B:; return;
label_A44D:; return;
label_A44F:; return;
label_A452:; return;
label_A455:; return;
label_A456:; return;
label_A457:; return;
label_A459:; return;
label_A45C:; return;
label_A45D:; return;
label_A45E:; return;
label_A460:; return;
label_A463:; return;
label_A466:; return;
label_A468:; return;
label_A46B:; return;
label_A46D:; return;
label_A46F:; return;
label_A470:; return;
label_A472:; return;
label_A473:; return;
label_A476:; return;
label_A479:; return;
label_A47B:; return;
label_A47D:; return;
label_A480:; return;
label_A483:; return;
label_A485:; return;
label_A487:; return;
label_A489:; return;
label_A48A:; return;
label_A48D:; return;
label_A48F:; return;
label_A491:; return;
label_A494:; return;
label_A496:; return;
label_A498:; return;
label_A49B:; return;
label_A49C:; return;
label_A49D:; return;
label_A49F:; return;
label_A4A2:; return;
label_A4A4:; return;
label_A4A7:; return;
label_A4A9:; return;
label_A4AC:; return;
label_A4AE:; return;
label_A4B1:; return;
label_A4B4:; return;
label_A4B6:; return;
label_A4B9:; return;
label_A4BB:; return;
label_A4BE:; return;
label_A4C1:; return;
label_A4C4:; return;
label_A4C7:; return;
label_A4CA:; return;
label_A4CC:; return;
label_A4CD:; return;
label_A4D0:; return;
label_A4D3:; return;
label_A4D6:; return;
label_A4D8:; return;
label_A4DB:; return;
label_A4DD:; return;
label_A4E0:; return;
label_A4E2:; return;
label_A4E5:; return;
label_A4E6:; return;
label_A4E7:; return;
label_A4E8:; return;
label_A4E9:; return;
label_A4EC:; return;
label_A4EF:; return;
label_A4F2:; return;
label_A4F5:; return;
label_A4F8:; return;
label_A4FB:; return;
label_A4FD:; return;
label_A4FF:; return;
label_A501:; return;
label_A502:; return;
label_A503:; return;
label_A504:; return;
label_A506:; return;
label_A507:; return;
label_A509:; return;
label_A50B:; return;
label_A50D:; return;
label_A50F:; return;
label_A512:; return;
label_A513:; return;
label_A514:; return;
label_A517:; return;
label_A519:; return;
label_A51C:; return;
label_A51E:; return;
label_A521:; return;
label_A524:; return;
label_A526:; return;
label_A528:; return;
label_A52A:; return;
label_A52C:; return;
label_A52F:; return;
label_A532:; return;
label_A534:; return;
label_A537:; return;
label_A539:; return;
label_A53C:; return;
label_A53F:; return;
label_A541:; return;
label_A544:; return;
label_A546:; return;
label_A549:; return;
label_A54B:; return;
label_A54E:; return;
label_A550:; return;
label_A553:; return;
label_A554:; return;
label_A556:; return;
label_A559:; return;
label_A55C:; return;
label_A55E:; return;
label_A560:; return;
label_A563:; return;
label_A565:; return;
label_A567:; return;
label_A568:; return;
label_A56B:; return;
label_A56E:; return;
label_A571:; return;
label_A574:; return;
label_A577:; return;
label_A57A:; return;
label_A57D:; return;
label_A580:; return;
label_A582:; return;
label_A583:; return;
label_A585:; return;
label_A587:; return;
label_A58A:; return;
label_A58B:; return;
label_A58D:; return;
label_A58E:; return;
label_A58F:; return;
label_A590:; return;
label_A591:; return;
label_A594:; return;
label_A596:; return;
label_A599:; return;
label_A59C:; return;
label_A59D:; return;
label_A59E:; return;
label_A5A1:; return;
label_A5A3:; return;
label_A5A4:; return;
label_A5A7:; return;
label_A5AA:; return;
label_A5AD:; return;
label_A5B0:; return;
label_A5B1:; return;
label_A5B3:; return;
label_A5B6:; return;
label_A5B8:; return;
label_A5BB:; return;
label_A5BE:; return;
label_A5C1:; return;
label_A5C2:; return;
label_A5C3:; return;
label_A5C4:; return;
label_A5C6:; return;
label_A5C7:; return;
label_A5CA:; return;
label_A5CB:; return;
label_A5CD:; return;
label_A5CF:; return;
label_A5D1:; return;
label_A5D4:; return;
label_A5D6:; return;
label_A5D8:; return;
label_A5DB:; return;
label_A5DC:; return;
label_A5DF:; return;
label_A5E1:; return;
label_A5E4:; return;
label_A5E7:; return;
label_A5E9:; return;
label_A5EC:; return;
label_A5EE:; return;
label_A5F0:; return;
label_A5F1:; return;
label_A5F2:; return;
label_A5F5:; return;
label_A5F8:; return;
label_A5FA:; return;
label_A5FD:; return;
label_A600:; return;
label_A603:; return;
label_A604:; return;
label_A605:; return;
label_A606:; return;
label_A608:; return;
label_A609:; return;
label_A60C:; return;
label_A60E:; return;
label_A610:; return;
label_A613:; return;
label_A616:; return;
label_A617:; return;
label_A61A:; return;
label_A61D:; return;
label_A620:; return;
label_A622:; return;
label_A624:; return;
label_A627:; return;
label_A628:; return;
label_A62B:; return;
label_A62E:; return;
label_A630:; return;
label_A633:; return;
label_A635:; return;
label_A637:; return;
label_A639:; return;
label_A63C:; return;
label_A63E:; return;
label_A641:; return;
label_A642:; return;
label_A643:; return;
label_A645:; return;
label_A647:; return;
label_A649:; return;
label_A64C:; return;
label_A64E:; return;
label_A651:; return;
label_A652:; return;
label_A655:; return;
label_A657:; return;
label_A65A:; return;
label_A65D:; return;
label_A65F:; return;
label_A662:; return;
label_A664:; return;
label_A667:; return;
label_A669:; return;
label_A66B:; return;
label_A66E:; return;
label_A670:; return;
label_A672:; return;
label_A675:; return;
label_A677:; return;
label_A67A:; return;
label_A67B:; return;
label_A67E:; return;
label_A681:; return;
label_A683:; return;
label_A685:; return;
label_A688:; return;
label_A68B:; return;
label_A68D:; return;
label_A690:; return;
label_A691:; return;
label_A694:; return;
label_A696:; return;
label_A699:; return;
label_A69A:; return;
label_A69D:; return;
label_A69F:; return;
label_A6A2:; return;
label_A6A5:; return;
label_A6A7:; return;
label_A6AA:; return;
label_A6AC:; return;
label_A6AE:; return;
label_A6B0:; return;
label_A6B2:; return;
label_A6B3:; return;
label_A6B6:; return;
label_A6B9:; return;
label_A6BC:; return;
label_A6BF:; return;
label_A6C1:; return;
label_A6C3:; return;
label_A6C6:; return;
label_A6C7:; return;
label_A6C9:; return;
label_A6CA:; return;
label_A6CC:; return;
label_A6CE:; return;
label_A6D1:; return;
label_A6D4:; return;
label_A6D6:; return;
label_A6D9:; return;
label_A6DB:; return;
label_A6DC:; return;
label_A6DF:; return;
label_A6E1:; return;
label_A6E4:; return;
label_A6E7:; return;
label_A6EA:; return;
label_A6ED:; return;
label_A6F0:; return;
label_A6F2:; return;
label_A6F3:; return;
label_A6F5:; return;
label_A6F8:; return;
label_A6FB:; return;
label_A6FC:; return;
label_A6FF:; return;
label_A700:; return;
label_A703:; return;
label_A705:; return;
label_A707:; return;
label_A70A:; return;
label_A70D:; return;
label_A70F:; return;
label_A711:; return;
label_A714:; return;
label_A716:; return;
label_A719:; return;
label_A71A:; return;
label_A71D:; return;
label_A720:; return;
label_A722:; return;
label_A724:; return;
label_A727:; return;
label_A72A:; return;
label_A72C:; return;
label_A72E:; return;
label_A731:; return;
label_A732:; return;
label_A735:; return;
label_A738:; return;
label_A73B:; return;
label_A73E:; return;
label_A740:; return;
label_A742:; return;
label_A744:; return;
label_A746:; return;
label_A749:; return;
label_A74C:; return;
label_A74F:; return;
label_A752:; return;
label_A753:; return;
label_A756:; return;
label_A757:; return;
label_A759:; return;
label_A75B:; return;
label_A75E:; return;
label_A75F:; return;
label_A760:; return;
label_A762:; return;
label_A765:; return;
label_A768:; return;
label_A76A:; return;
label_A76C:; return;
label_A76D:; return;
label_A76E:; return;
label_A76F:; return;
label_A770:; return;
label_A773:; return;
label_A775:; return;
label_A776:; return;
label_A777:; return;
label_A77A:; return;
label_A77D:; return;
label_A780:; return;
label_A783:; return;
label_A784:; return;
label_A786:; return;
label_A789:; return;
label_A78B:; return;
label_A78E:; return;
label_A791:; return;
label_A792:; return;
label_A793:; return;
label_A794:; return;
label_A795:; return;
label_A796:; return;
label_A797:; return;
label_A799:; return;
label_A79C:; return;
label_A79E:; return;
label_A79F:; return;
label_A7A0:; return;
label_A7A2:; return;
label_A7A5:; return;
label_A7A8:; return;
label_A7AA:; return;
label_A7AB:; return;
label_A7AE:; return;
label_A7B0:; return;
label_A7B3:; return;
label_A7B5:; return;
label_A7B6:; return;
label_A7B7:; return;
label_A7B8:; return;
label_A7B9:; return;
label_A7BC:; return;
label_A7BF:; return;
label_A7C2:; return;
label_A7C5:; return;
label_A7C6:; return;
label_A7C7:; return;
label_A7C8:; return;
label_A7C9:; return;
label_A7CC:; return;
label_A7CD:; return;
label_A7CE:; return;
label_A7D0:; return;
label_A7D1:; return;
label_A7D2:; return;
label_A7D3:; return;
label_A7D5:; return;
label_A7D6:; return;
label_A7D9:; return;
label_A7DA:; return;
label_A7DD:; return;
label_A7DF:; return;
label_A7E0:; return;
label_A7E1:; return;
label_A7E3:; return;
label_A7E6:; return;
label_A7E9:; return;
label_A7EC:; return;
label_A7EF:; return;
label_A7F2:; return;
label_A7F5:; return;
label_A7F8:; return;
label_A7FB:; return;
label_A7FC:; return;
label_A7FF:; return;
label_A801:; return;
label_A804:; return;
label_A807:; return;
label_A809:; return;
label_A80B:; return;
label_A80C:; return;
label_A80F:; return;
label_A811:; return;
label_A814:; return;
label_A816:; return;
label_A817:; return;
label_A81A:; return;
label_A81D:; return;
label_A820:; return;
label_A823:; return;
label_A824:; return;
label_A826:; return;
label_A829:; return;
label_A82B:; return;
label_A82E:; return;
label_A831:; return;
label_A834:; return;
label_A835:; return;
label_A837:; return;
label_A838:; return;
label_A83A:; return;
label_A83B:; return;
label_A83C:; return;
label_A83D:; return;
label_A83E:; return;
label_A83F:; return;
label_A840:; return;
label_A841:; return;
label_A842:; return;
label_A843:; return;
label_A844:; return;
label_A845:; return;
label_A846:; return;
label_A849:; return;
label_A84C:; return;
label_A84D:; return;
label_A850:; return;
label_A853:; return;
label_A856:; return;
label_A857:; return;
label_A859:; return;
label_A85B:; return;
label_A85E:; return;
label_A861:; return;
label_A863:; return;
label_A866:; return;
label_A868:; return;
label_A86B:; return;
label_A86E:; return;
label_A871:; return;
label_A873:; return;
label_A876:; return;
label_A879:; return;
label_A87B:; return;
label_A87D:; return;
label_A87E:; return;
label_A881:; return;
label_A883:; return;
label_A886:; return;
label_A888:; return;
label_A889:; return;
label_A88C:; return;
label_A88F:; return;
label_A892:; return;
label_A895:; return;
label_A896:; return;
label_A898:; return;
label_A89B:; return;
label_A89C:; return;
label_A89E:; return;
label_A89F:; return;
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
label_A8AD:; return;
label_A8B0:; return;
label_A8B3:; return;
label_A8B4:; return;
label_A8B7:; return;
label_A8BA:; return;
label_A8BC:; return;
label_A8BE:; return;
label_A8BF:; return;
label_A8C0:; return;
label_A8C2:; return;
label_A8C5:; return;
label_A8C8:; return;
label_A8CB:; return;
label_A8CE:; return;
label_A8D1:; return;
label_A8D4:; return;
label_A8D7:; return;
label_A8DA:; return;
label_A8DB:; return;
label_A8DE:; return;
label_A8DF:; return;
label_A8E1:; return;
label_A8E2:; return;
label_A8E4:; return;
label_A8E6:; return;
label_A8E9:; return;
label_A8EB:; return;
label_A8EC:; return;
label_A8EE:; return;
label_A8F1:; return;
label_A8F2:; return;
label_A8F4:; return;
label_A8F7:; return;
label_A8FA:; return;
label_A8FD:; return;
label_A8FF:; return;
label_A902:; return;
label_A903:; return;
label_A905:; return;
label_A906:; return;
label_A908:; return;
label_A90B:; return;
label_A90E:; return;
label_A910:; return;
label_A912:; return;
label_A914:; return;
label_A917:; return;
label_A919:; return;
label_A91C:; return;
label_A91E:; return;
label_A921:; return;
label_A924:; return;
label_A925:; return;
label_A928:; return;
label_A92A:; return;
label_A92D:; return;
label_A930:; return;
label_A932:; return;
label_A933:; return;
label_A935:; return;
label_A938:; return;
label_A93A:; return;
label_A93D:; return;
label_A940:; return;
label_A942:; return;
label_A943:; return;
label_A945:; return;
label_A948:; return;
label_A94A:; return;
label_A94C:; return;
label_A94D:; return;
label_A950:; return;
label_A952:; return;
label_A955:; return;
label_A957:; return;
label_A958:; return;
label_A95A:; return;
label_A95D:; return;
label_A95F:; return;
label_A962:; return;
label_A963:; return;
label_A964:; return;
label_A966:; return;
label_A969:; return;
label_A96B:; return;
label_A96D:; return;
label_A970:; return;
label_A973:; return;
label_A976:; return;
label_A979:; return;
label_A97B:; return;
label_A97E:; return;
label_A980:; return;
label_A983:; return;
label_A986:; return;
label_A987:; return;
label_A988:; return;
label_A989:; return;
label_A98B:; return;
label_A98D:; return;
label_A98F:; return;
label_A990:; return;
label_A993:; return;
label_A996:; return;
label_A997:; return;
label_A999:; return;
label_A99B:; return;
label_A99E:; return;
label_A9A1:; return;
label_A9A3:; return;
label_A9A5:; return;
label_A9A7:; return;
label_A9A8:; return;
label_A9AA:; return;
label_A9AC:; return;
label_A9AE:; return;
label_A9B0:; return;
label_A9B3:; return;
label_A9B4:; return;
label_A9B7:; return;
label_A9B9:; return;
label_A9BB:; return;
label_A9BE:; return;
label_A9C0:; return;
label_A9C2:; return;
label_A9C4:; return;
label_A9C6:; return;
label_A9C7:; return;
label_A9C9:; return;
label_A9CB:; return;
label_A9CD:; return;
label_A9CF:; return;
label_A9D1:; return;
label_A9D3:; return;
label_A9D4:; return;
label_A9D7:; return;
label_A9DA:; return;
label_A9DD:; return;
label_A9DE:; return;
label_A9E0:; return;
label_A9E2:; return;
label_A9E4:; return;
label_A9E6:; return;
label_A9E8:; return;
label_A9EA:; return;
label_A9EC:; return;
label_A9ED:; return;
label_A9EE:; return;
label_A9F0:; return;
label_A9F2:; return;
label_A9F5:; return;
label_A9F7:; return;
label_A9FA:; return;
label_A9FD:; return;
label_A9FF:; return;
label_AA02:; return;
label_AA05:; return;
label_AA07:; return;
label_AA0A:; return;
label_AA0C:; return;
label_AA0E:; return;
label_AA11:; return;
label_AA14:; return;
label_AA16:; return;
label_AA19:; return;
label_AA1C:; return;
label_AA1F:; return;
label_AA21:; return;
label_AA23:; return;
label_AA24:; return;
label_AA25:; return;
label_AA27:; return;
label_AA2A:; return;
label_AA2D:; return;
label_AA30:; return;
label_AA33:; return;
label_AA35:; return;
label_AA37:; return;
label_AA3A:; return;
label_AA3D:; return;
label_AA40:; return;
label_AA43:; return;
label_AA45:; return;
label_AA47:; return;
label_AA48:; return;
label_AA49:; return;
label_AA4A:; return;
label_AA4D:; return;
label_AA50:; return;
label_AA52:; return;
label_AA53:; return;
label_AA54:; return;
label_AA57:; return;
label_AA58:; return;
label_AA5A:; return;
label_AA5D:; return;
label_AA5E:; return;
label_AA60:; return;
label_AA61:; return;
label_AA63:; return;
label_AA65:; return;
label_AA68:; return;
label_AA6A:; return;
label_AA6D:; return;
label_AA70:; return;
label_AA73:; return;
label_AA75:; return;
label_AA78:; return;
label_AA79:; return;
label_AA7B:; return;
label_AA7E:; return;
label_AA80:; return;
label_AA82:; return;
label_AA83:; return;
label_AA86:; return;
label_AA89:; return;
label_AA8C:; return;
label_AA8E:; return;
label_AA91:; return;
label_AA94:; return;
label_AA96:; return;
label_AA99:; return;
label_AA9B:; return;
label_AA9E:; return;
label_AAA0:; return;
label_AAA3:; return;
label_AAA5:; return;
label_AAA7:; return;
label_AAA9:; return;
label_AAAB:; return;
label_AAAC:; return;
label_AAAE:; return;
label_AAB1:; return;
label_AAB3:; return;
label_AAB6:; return;
label_AAB9:; return;
label_AABA:; return;
label_AABD:; return;
label_AABE:; return;
label_AAC0:; return;
label_AAC2:; return;
label_AAC5:; return;
label_AAC7:; return;
label_AAC9:; return;
label_AACC:; return;
label_AACD:; return;
label_AACF:; return;
label_AAD1:; return;
label_AAD4:; return;
label_AAD6:; return;
label_AAD8:; return;
label_AADA:; return;
label_AADC:; return;
label_AADF:; return;
label_AAE1:; return;
label_AAE2:; return;
label_AAE4:; return;
label_AAE7:; return;
label_AAE9:; return;
label_AAEB:; return;
label_AAED:; return;
label_AAEF:; return;
label_AAF2:; return;
label_AAF3:; return;
label_AAF5:; return;
label_AAF8:; return;
label_AAFA:; return;
label_AAFC:; return;
label_AAFE:; return;
label_AB00:; return;
label_AB03:; return;
label_AB06:; return;
label_AB08:; return;
label_AB0B:; return;
label_AB0E:; return;
label_AB10:; return;
label_AB12:; return;
label_AB14:; return;
label_AB17:; return;
label_AB1A:; return;
label_AB1D:; return;
label_AB1F:; return;
label_AB22:; return;
label_AB24:; return;
label_AB26:; return;
label_AB27:; return;
label_AB2A:; return;
label_AB2B:; return;
label_AB2C:; return;
label_AB2D:; return;
label_AB2F:; return;
label_AB30:; return;
label_AB32:; return;
label_AB34:; return;
label_AB36:; return;
label_AB39:; return;
label_AB3A:; return;
label_AB3D:; return;
label_AB3F:; return;
label_AB42:; return;
label_AB45:; return;
label_AB47:; return;
label_AB49:; return;
label_AB4B:; return;
label_AB4D:; return;
label_AB4F:; return;
label_AB51:; return;
label_AB53:; return;
label_AB55:; return;
label_AB57:; return;
label_AB59:; return;
label_AB5B:; return;
label_AB5D:; return;
label_AB5F:; return;
label_AB61:; return;
label_AB63:; return;
label_AB65:; return;
label_AB66:; return;
label_AB68:; return;
label_AB6B:; return;
label_AB6C:; return;
label_AB6F:; return;
label_AB71:; return;
label_AB73:; return;
label_AB75:; return;
label_AB77:; return;
label_AB79:; return;
label_AB7B:; return;
label_AB7D:; return;
label_AB7E:; return;
label_AB81:; return;
label_AB83:; return;
label_AB85:; return;
label_AB87:; return;
label_AB89:; return;
label_AB8C:; return;
label_AB8E:; return;
label_AB90:; return;
label_AB91:; return;
label_AB94:; return;
label_AB96:; return;
label_AB98:; return;
label_AB9A:; return;
label_AB9B:; return;
label_AB9E:; return;
label_ABA0:; return;
label_ABA1:; return;
label_ABA4:; return;
label_ABA5:; return;
label_ABA7:; return;
label_ABAA:; return;
label_ABAC:; return;
label_ABAD:; return;
label_ABAE:; return;
label_ABB0:; return;
label_ABB2:; return;
label_ABB4:; return;
label_ABB6:; return;
label_ABB8:; return;
label_ABBA:; return;
label_ABBC:; return;
label_ABBE:; return;
label_ABC0:; return;
label_ABC2:; return;
label_ABC4:; return;
label_ABC6:; return;
label_ABC8:; return;
label_ABCA:; return;
label_ABCC:; return;
label_ABCD:; return;
label_ABCF:; return;
label_ABD0:; return;
label_ABD2:; return;
label_ABD5:; return;
label_ABD7:; return;
label_ABD8:; return;
label_ABD9:; return;
label_ABDA:; return;
label_ABDB:; return;
label_ABDD:; return;
label_ABE0:; return;
label_ABE2:; return;
label_ABE3:; return;
label_ABE4:; return;
label_ABE5:; return;
label_ABE6:; return;
label_ABE7:; return;
label_ABE9:; return;
label_ABEC:; return;
label_ABEF:; return;
label_ABF1:; return;
label_ABF4:; return;
label_ABF5:; return;
label_ABF7:; return;
label_ABFA:; return;
label_ABFC:; return;
label_ABFD:; return;
label_ABFF:; return;
label_AC02:; return;
label_AC05:; return;
label_AC06:; return;
label_AC08:; return;
label_AC0B:; return;
label_AC0E:; return;
label_AC10:; return;
label_AC12:; return;
label_AC14:; return;
label_AC16:; return;
label_AC18:; return;
label_AC1A:; return;
label_AC1C:; return;
label_AC1D:; return;
label_AC1F:; return;
label_AC21:; return;
label_AC23:; return;
label_AC25:; return;
label_AC27:; return;
label_AC2A:; return;
label_AC2C:; return;
label_AC2E:; return;
label_AC30:; return;
label_AC32:; return;
label_AC34:; return;
label_AC36:; return;
label_AC38:; return;
label_AC3B:; return;
label_AC3D:; return;
label_AC3E:; return;
label_AC3F:; return;
label_AC42:; return;
label_AC43:; return;
label_AC45:; return;
label_AC48:; return;
label_AC49:; return;
label_AC4C:; return;
label_AC4D:; return;
label_AC4F:; return;
label_AC51:; return;
label_AC52:; return;
label_AC53:; return;
label_AC56:; return;
label_AC59:; return;
label_AC5A:; return;
label_AC5B:; return;
label_AC5C:; return;
label_AC5D:; return;
label_AC5F:; return;
label_AC61:; return;
label_AC63:; return;
label_AC65:; return;
label_AC67:; return;
label_AC69:; return;
label_AC6B:; return;
label_AC6E:; return;
label_AC71:; return;
label_AC73:; return;
label_AC74:; return;
label_AC76:; return;
label_AC79:; return;
label_AC7A:; return;
label_AC7D:; return;
label_AC7E:; return;
label_AC80:; return;
label_AC82:; return;
label_AC83:; return;
label_AC85:; return;
label_AC88:; return;
label_AC8B:; return;
label_AC8E:; return;
label_AC8F:; return;
label_AC90:; return;
label_AC91:; return;
label_AC93:; return;
label_AC95:; return;
label_AC97:; return;
label_AC99:; return;
label_AC9B:; return;
label_AC9D:; return;
label_AC9F:; return;
label_ACA0:; return;
label_ACA1:; return;
label_ACA2:; return;
label_ACA3:; return;
label_ACA5:; return;
label_ACA7:; return;
label_ACA9:; return;
label_ACAB:; return;
label_ACAD:; return;
label_ACAF:; return;
label_ACB1:; return;
label_ACB3:; return;
label_ACB5:; return;
label_ACB7:; return;
label_ACB9:; return;
label_ACBB:; return;
label_ACBD:; return;
label_ACBF:; return;
label_ACC0:; return;
label_ACC3:; return;
label_ACC5:; return;
label_ACC8:; return;
label_ACC9:; return;
label_ACCB:; return;
label_ACCE:; return;
label_ACD0:; return;
label_ACD3:; return;
label_ACD4:; return;
label_ACD7:; return;
label_ACDA:; return;
label_ACDD:; return;
label_ACDF:; return;
label_ACE0:; return;
label_ACE3:; return;
label_ACE5:; return;
label_ACE7:; return;
label_ACE9:; return;
label_ACEC:; return;
label_ACEE:; return;
label_ACEF:; return;
label_ACF0:; return;
label_ACF1:; return;
label_ACF2:; return;
label_ACF4:; return;
label_ACF5:; return;
label_ACF8:; return;
label_ACF9:; return;
label_ACFA:; return;
label_ACFB:; return;
label_ACFC:; return;
label_ACFE:; return;
label_ACFF:; return;
label_AD00:; return;
label_AD02:; return;
label_AD03:; return;
label_AD06:; return;
label_AD08:; return;
label_AD0A:; return;
label_AD0B:; return;
label_AD0E:; return;
label_AD10:; return;
label_AD11:; return;
label_AD13:; return;
label_AD15:; return;
label_AD16:; return;
label_AD18:; return;
label_AD1A:; return;
label_AD1B:; return;
label_AD1C:; return;
label_AD1F:; return;
label_AD20:; return;
label_AD23:; return;
label_AD25:; return;
label_AD28:; return;
label_AD2A:; return;
label_AD2D:; return;
label_AD2E:; return;
label_AD31:; return;
label_AD33:; return;
label_AD36:; return;
label_AD39:; return;
label_AD3B:; return;
label_AD3D:; return;
label_AD3F:; return;
label_AD42:; return;
label_AD44:; return;
label_AD46:; return;
label_AD48:; return;
label_AD4A:; return;
label_AD4C:; return;
label_AD4E:; return;
label_AD4F:; return;
label_AD50:; return;
label_AD52:; return;
label_AD53:; return;
label_AD56:; return;
label_AD57:; return;
label_AD59:; return;
label_AD5C:; return;
label_AD5E:; return;
label_AD60:; return;
label_AD61:; return;
label_AD64:; return;
label_AD67:; return;
label_AD6A:; return;
label_AD6D:; return;
label_AD6F:; return;
label_AD72:; return;
label_AD73:; return;
label_AD74:; return;
label_AD77:; return;
label_AD79:; return;
label_AD7B:; return;
label_AD7C:; return;
label_AD7F:; return;
label_AD81:; return;
label_AD83:; return;
label_AD86:; return;
label_AD89:; return;
label_AD8B:; return;
label_AD8D:; return;
label_AD8F:; return;
label_AD91:; return;
label_AD92:; return;
label_AD93:; return;
label_AD94:; return;
label_AD95:; return;
label_AD96:; return;
label_AD97:; return;
label_AD98:; return;
label_AD99:; return;
label_AD9A:; return;
label_AD9B:; return;
label_AD9C:; return;
label_AD9D:; return;
label_AD9F:; return;
label_ADA2:; return;
label_ADA4:; return;
label_ADA7:; return;
label_ADA9:; return;
label_ADAC:; return;
label_ADAE:; return;
label_ADB0:; return;
label_ADB2:; return;
label_ADB3:; return;
label_ADB6:; return;
label_ADB9:; return;
label_ADBC:; return;
label_ADBF:; return;
label_ADC1:; return;
label_ADC4:; return;
label_ADC7:; return;
label_ADCA:; return;
label_ADCC:; return;
label_ADCE:; return;
label_ADD0:; return;
label_ADD3:; return;
label_ADD6:; return;
label_ADD7:; return;
label_ADDA:; return;
label_ADDB:; return;
label_ADDC:; return;
label_ADDE:; return;
label_ADE1:; return;
label_ADE4:; return;
label_ADE7:; return;
label_ADEA:; return;
label_ADEC:; return;
label_ADEF:; return;
label_ADF0:; return;
label_ADF2:; return;
label_ADF4:; return;
label_ADF5:; return;
label_ADF8:; return;
label_ADFA:; return;
label_ADFC:; return;
label_ADFE:; return;
label_AE00:; return;
label_AE02:; return;
label_AE04:; return;
label_AE06:; return;
label_AE08:; return;
label_AE0A:; return;
label_AE0C:; return;
label_AE0E:; return;
label_AE10:; return;
label_AE12:; return;
label_AE14:; return;
label_AE16:; return;
label_AE17:; return;
label_AE1A:; return;
label_AE1C:; return;
label_AE1F:; return;
label_AE22:; return;
label_AE24:; return;
label_AE27:; return;
label_AE2A:; return;
label_AE2C:; return;
label_AE2D:; return;
label_AE2F:; return;
label_AE32:; return;
label_AE34:; return;
label_AE36:; return;
label_AE39:; return;
label_AE3A:; return;
label_AE3D:; return;
label_AE3E:; return;
label_AE41:; return;
label_AE44:; return;
label_AE45:; return;
label_AE48:; return;
label_AE4A:; return;
label_AE4D:; return;
label_AE4F:; return;
label_AE51:; return;
label_AE53:; return;
label_AE56:; return;
label_AE58:; return;
label_AE5A:; return;
label_AE5C:; return;
label_AE5E:; return;
label_AE60:; return;
label_AE62:; return;
label_AE64:; return;
label_AE66:; return;
label_AE68:; return;
label_AE6A:; return;
label_AE6C:; return;
label_AE6D:; return;
label_AE6F:; return;
label_AE72:; return;
label_AE73:; return;
label_AE75:; return;
label_AE78:; return;
label_AE7B:; return;
label_AE7C:; return;
label_AE7E:; return;
label_AE80:; return;
label_AE83:; return;
label_AE86:; return;
label_AE88:; return;
label_AE8A:; return;
label_AE8D:; return;
label_AE8F:; return;
label_AE92:; return;
label_AE95:; return;
label_AE98:; return;
label_AE9B:; return;
label_AE9C:; return;
label_AE9F:; return;
label_AEA1:; return;
label_AEA3:; return;
label_AEA5:; return;
label_AEA8:; return;
label_AEA9:; return;
label_AEAB:; return;
label_AEAD:; return;
label_AEB0:; return;
label_AEB2:; return;
label_AEB3:; return;
label_AEB5:; return;
label_AEB6:; return;
label_AEB7:; return;
label_AEB9:; return;
label_AEBB:; return;
label_AEBC:; return;
label_AEBD:; return;
label_AEBE:; return;
label_AEC1:; return;
label_AEC2:; return;
label_AEC3:; return;
label_AEC4:; return;
label_AEC6:; return;
label_AEC8:; return;
label_AEC9:; return;
label_AECA:; return;
label_AECC:; return;
label_AECF:; return;
label_AED0:; return;
label_AED1:; return;
label_AED2:; return;
label_AED3:; return;
label_AED6:; return;
label_AED9:; return;
label_AEDA:; return;
label_AEDB:; return;
label_AEDC:; return;
label_AEDD:; return;
label_AEDE:; return;
label_AEDF:; return;
label_AEE0:; return;
label_AEE1:; return;
label_AEE2:; return;
label_AEE5:; return;
label_AEE7:; return;
label_AEE9:; return;
label_AEEA:; return;
label_AEEB:; return;
label_AEEC:; return;
label_AEED:; return;
label_AEEE:; return;
label_AEEF:; return;
label_AEF2:; return;
label_AEF4:; return;
label_AEF6:; return;
label_AEF8:; return;
label_AEF9:; return;
label_AEFA:; return;
label_AEFC:; return;
label_AEFD:; return;
label_AEFE:; return;
label_AEFF:; return;
label_AF00:; return;
label_AF01:; return;
label_AF04:; return;
label_AF05:; return;
label_AF06:; return;
label_AF07:; return;
label_AF0A:; return;
label_AF0B:; return;
label_AF0E:; return;
label_AF0F:; return;
label_AF12:; return;
label_AF15:; return;
label_AF17:; return;
label_AF19:; return;
label_AF1B:; return;
label_AF1D:; return;
label_AF1E:; return;
label_AF20:; return;
label_AF21:; return;
label_AF22:; return;
label_AF24:; return;
label_AF26:; return;
label_AF28:; return;
label_AF29:; return;
label_AF2A:; return;
label_AF2C:; return;
label_AF2E:; return;
label_AF30:; return;
label_AF31:; return;
label_AF32:; return;
label_AF33:; return;
label_AF34:; return;
label_AF35:; return;
label_AF36:; return;
label_AF37:; return;
label_AF38:; return;
label_AF3A:; return;
label_AF3C:; return;
label_AF3F:; return;
label_AF42:; return;
label_AF43:; return;
label_AF45:; return;
label_AF48:; return;
label_AF4B:; return;
label_AF4D:; return;
label_AF4E:; return;
label_AF4F:; return;
label_AF52:; return;
label_AF53:; return;
label_AF54:; return;
label_AF56:; return;
label_AF59:; return;
label_AF5B:; return;
label_AF5E:; return;
label_AF5F:; return;
label_AF61:; return;
label_AF62:; return;
label_AF64:; return;
label_AF66:; return;
label_AF68:; return;
label_AF6B:; return;
label_AF6C:; return;
label_AF6F:; return;
label_AF71:; return;
label_AF74:; return;
label_AF77:; return;
label_AF79:; return;
label_AF7C:; return;
label_AF7E:; return;
label_AF80:; return;
label_AF82:; return;
label_AF84:; return;
label_AF86:; return;
label_AF89:; return;
label_AF8B:; return;
label_AF8E:; return;
label_AF91:; return;
label_AF92:; return;
label_AF95:; return;
label_AF97:; return;
label_AF9A:; return;
label_AF9D:; return;
label_AF9F:; return;
label_AFA2:; return;
label_AFA4:; return;
label_AFA6:; return;
label_AFA9:; return;
label_AFAA:; return;
label_AFAC:; return;
label_AFAF:; return;
label_AFB2:; return;
label_AFB4:; return;
label_AFB5:; return;
label_AFB7:; return;
label_AFB9:; return;
label_AFBC:; return;
label_AFBE:; return;
label_AFC0:; return;
label_AFC3:; return;
label_AFC5:; return;
label_AFC8:; return;
label_AFCA:; return;
label_AFCC:; return;
label_AFCD:; return;
label_AFCF:; return;
label_AFD2:; return;
label_AFD5:; return;
label_AFD8:; return;
label_AFDB:; return;
label_AFDE:; return;
label_AFE1:; return;
label_AFE4:; return;
label_AFE7:; return;
label_AFE8:; return;
label_AFEA:; return;
label_AFEC:; return;
label_AFED:; return;
label_AFEE:; return;
label_AFF1:; return;
label_AFF3:; return;
label_AFF5:; return;
label_AFF8:; return;
label_AFF9:; return;
label_AFFA:; return;
label_AFFB:; return;
label_AFFD:; return;
label_B000:; return;
label_B002:; return;
label_B004:; return;
label_B006:; return;
label_B008:; return;
label_B00A:; return;
label_B00D:; return;
label_B00F:; return;
label_B011:; return;
label_B013:; return;
label_B01B:; return;
label_B01E:; return;
label_B020:; return;
label_B022:; return;
label_B025:; return;
label_B026:; return;
label_B029:; return;
label_B02B:; return;
label_B02C:; return;
label_B02D:; return;
label_B030:; return;
label_B033:; return;
label_B034:; return;
label_B037:; return;
label_B03A:; return;
label_B03C:; return;
label_B03F:; return;
label_B041:; return;
label_B044:; return;
label_B046:; return;
label_B048:; return;
label_B04B:; return;
label_B04C:; return;
label_B04E:; return;
label_B051:; return;
label_B052:; return;
label_B053:; return;
label_B054:; return;
label_B056:; return;
label_B059:; return;
label_B05B:; return;
label_B05D:; return;
label_B05F:; return;
label_B060:; return;
label_B061:; return;
label_B064:; return;
label_B067:; return;
label_B06A:; return;
label_B06D:; return;
label_B06F:; return;
label_B072:; return;
label_B074:; return;
label_B076:; return;
label_B077:; return;
label_B079:; return;
label_B07C:; return;
label_B07E:; return;
label_B081:; return;
label_B082:; return;
label_B085:; return;
label_B087:; return;
label_B089:; return;
label_B08B:; return;
label_B08C:; return;
label_B08E:; return;
label_B090:; return;
label_B092:; return;
label_B095:; return;
label_B098:; return;
label_B09A:; return;
label_B09B:; return;
label_B09D:; return;
label_B09E:; return;
label_B0A0:; return;
label_B0A1:; return;
label_B0A4:; return;
label_B0A6:; return;
label_B0A8:; return;
label_B0AA:; return;
label_B0AB:; return;
label_B0AC:; return;
label_B0AF:; return;
label_B0B1:; return;
label_B0B3:; return;
label_B0B5:; return;
label_B0B7:; return;
label_B0B9:; return;
label_B0BB:; return;
label_B0BE:; return;
label_B0BF:; return;
label_B0C1:; return;
label_B0C3:; return;
label_B0C4:; return;
label_B0C6:; return;
label_B0C9:; return;
label_B0CC:; return;
label_B0CD:; return;
label_B0CF:; return;
label_B0D0:; return;
label_B0D2:; return;
label_B0D5:; return;
label_B0D7:; return;
label_B0D9:; return;
label_B0DB:; return;
label_B0DC:; return;
label_B0DE:; return;
label_B0E0:; return;
label_B0E3:; return;
label_B0E5:; return;
label_B0E6:; return;
label_B0E8:; return;
label_B0EB:; return;
label_B0EE:; return;
label_B0EF:; return;
label_B0F1:; return;
label_B0F4:; return;
label_B0F6:; return;
label_B0F9:; return;
label_B0FC:; return;
label_B0FD:; return;
label_B100:; return;
label_B101:; return;
label_B103:; return;
label_B105:; return;
label_B106:; return;
label_B108:; return;
label_B10A:; return;
label_B10D:; return;
label_B10F:; return;
label_B111:; return;
label_B113:; return;
label_B115:; return;
label_B116:; return;
label_B118:; return;
label_B11A:; return;
label_B11B:; return;
label_B11D:; return;
label_B11E:; return;
label_B11F:; return;
label_B121:; return;
label_B124:; return;
label_B126:; return;
label_B128:; return;
label_B12B:; return;
label_B12D:; return;
label_B130:; return;
label_B132:; return;
label_B135:; return;
label_B138:; return;
label_B13A:; return;
label_B13B:; return;
label_B13D:; return;
label_B140:; return;
label_B143:; return;
label_B144:; return;
label_B146:; return;
label_B149:; return;
label_B14A:; return;
label_B14D:; return;
label_B14F:; return;
label_B152:; return;
label_B155:; return;
label_B157:; return;
label_B15A:; return;
label_B15C:; return;
label_B15E:; return;
label_B161:; return;
label_B162:; return;
label_B165:; return;
label_B167:; return;
label_B168:; return;
label_B16A:; return;
label_B16D:; return;
label_B16F:; return;
label_B172:; return;
label_B175:; return;
label_B176:; return;
label_B178:; return;
label_B17B:; return;
label_B17E:; return;
label_B180:; return;
label_B183:; return;
label_B185:; return;
label_B187:; return;
label_B18A:; return;
label_B18C:; return;
label_B18E:; return;
label_B190:; return;
label_B192:; return;
label_B194:; return;
label_B196:; return;
label_B199:; return;
label_B19B:; return;
label_B19E:; return;
label_B1A0:; return;
label_B1A3:; return;
label_B1A5:; return;
label_B1A8:; return;
label_B1AA:; return;
label_B1AD:; return;
label_B1AF:; return;
label_B1B2:; return;
label_B1B5:; return;
label_B1B7:; return;
label_B1B9:; return;
label_B1BB:; return;
label_B1BE:; return;
label_B1C0:; return;
label_B1C1:; return;
label_B1C4:; return;
label_B1C7:; return;
label_B1C9:; return;
label_B1CC:; return;
label_B1CF:; return;
label_B1D1:; return;
label_B1D4:; return;
label_B1D6:; return;
label_B1D9:; return;
label_B1DB:; return;
label_B1DE:; return;
label_B1E0:; return;
label_B1E1:; return;
label_B1E2:; return;
label_B1E4:; return;
label_B1E6:; return;
label_B1E8:; return;
label_B1EA:; return;
label_B1EC:; return;
label_B1EF:; return;
label_B1F1:; return;
label_B1F2:; return;
label_B1F3:; return;
label_B1F6:; return;
label_B1F9:; return;
label_B1FC:; return;
label_B1FF:; return;
label_B202:; return;
label_B204:; return;
label_B207:; return;
label_B209:; return;
label_B20A:; return;
label_B20C:; return;
label_B20E:; return;
label_B210:; return;
label_B212:; return;
label_B215:; return;
label_B217:; return;
label_B218:; return;
label_B219:; return;
label_B21A:; return;
label_B21D:; return;
label_B220:; return;
label_B222:; return;
label_B225:; return;
label_B228:; return;
label_B22B:; return;
label_B22E:; return;
label_B230:; return;
label_B233:; return;
label_B236:; return;
label_B239:; return;
label_B23B:; return;
label_B23D:; return;
label_B240:; return;
label_B242:; return;
label_B245:; return;
label_B246:; return;
label_B249:; return;
label_B24B:; return;
label_B24C:; return;
label_B24E:; return;
label_B251:; return;
label_B254:; return;
label_B255:; return;
label_B257:; return;
label_B25A:; return;
label_B25D:; return;
label_B25F:; return;
label_B262:; return;
label_B264:; return;
label_B266:; return;
label_B269:; return;
label_B26B:; return;
label_B26E:; return;
label_B26F:; return;
label_B272:; return;
label_B274:; return;
label_B275:; return;
label_B277:; return;
label_B27A:; return;
label_B27C:; return;
label_B27E:; return;
label_B280:; return;
label_B282:; return;
label_B284:; return;
label_B287:; return;
label_B28A:; return;
label_B28C:; return;
label_B28F:; return;
label_B291:; return;
label_B294:; return;
label_B297:; return;
label_B29A:; return;
label_B29D:; return;
label_B2A0:; return;
label_B2A3:; return;
label_B2A6:; return;
label_B2A9:; return;
label_B2AC:; return;
label_B2AE:; return;
label_B2B0:; return;
label_B2B3:; return;
label_B2B5:; return;
label_B2B8:; return;
label_B2B9:; return;
label_B2BA:; return;
label_B2BD:; return;
label_B2BE:; return;
label_B2C1:; return;
label_B2C2:; return;
label_B2C4:; return;
label_B2C7:; return;
label_B2C8:; return;
label_B2CB:; return;
label_B2CD:; return;
label_B2D0:; return;
label_B2D2:; return;
label_B2D5:; return;
label_B2D6:; return;
label_B2D9:; return;
label_B2DB:; return;
label_B2DE:; return;
label_B2E0:; return;
label_B2E3:; return;
label_B2E4:; return;
label_B2E5:; return;
label_B2E7:; return;
label_B2E9:; return;
label_B2EC:; return;
label_B2EF:; return;
label_B2F2:; return;
label_B2F5:; return;
label_B2F8:; return;
label_B2FB:; return;
label_B2FE:; return;
label_B300:; return;
label_B303:; return;
label_B306:; return;
label_B307:; return;
label_B30A:; return;
label_B30B:; return;
label_B30C:; return;
label_B30E:; return;
label_B311:; return;
label_B313:; return;
label_B315:; return;
label_B318:; return;
label_B31B:; return;
label_B31D:; return;
label_B320:; return;
label_B322:; return;
label_B325:; return;
label_B326:; return;
label_B329:; return;
label_B32C:; return;
label_B32E:; return;
label_B330:; return;
label_B333:; return;
label_B335:; return;
label_B338:; return;
label_B339:; return;
label_B33A:; return;
}

void func_8586_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8586_b21");
#endif
label_8586:;
    /* $8586: 85 */ nes_instruction_boundary(0x8586, 3); nes_write(0xA0, g_cpu.A);
label_8588:;
    /* $8588: 04 */ nes_instruction_boundary(0x8588, 3); (void)nes_read(0x20); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_858A:;
    /* $858A: DA */ nes_instruction_boundary(0x858A, 2); /* NOP */
label_858B:;
    /* $858B: 97 */ nes_instruction_boundary(0x858B, 4); nes_write((0x90 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_858D:;
    /* $858D: 08 */ nes_instruction_boundary(0x858D, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_858E:;
    /* $858E: A6 */ nes_instruction_boundary(0x858E, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8590:;
    /* $8590: FE */ nes_instruction_boundary(0x8590, 7); { uint16_t a=(0x6224 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8593:;
    /* $8593: 4C */ nes_instruction_boundary(0x8593, 3); nes_cpu_instruction_boundary(0x9441, 2); call_by_address_tail(0x9441, 21); return;
}

void func_A933_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A933_b21");
#endif
label_A933:;
    /* $A933: A0 */ nes_instruction_boundary(0xA933, 2); g_cpu.Y = 0x17; FLAG_NZ(g_cpu.Y);
label_A935:;
    /* $A935: 4C */ nes_instruction_boundary(0xA935, 3); nes_cpu_instruction_boundary(0xADC9, 2); call_by_address_tail(0xADC9, 21); return;
}

void func_85FB_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_85FB_b21");
#endif
label_85FB:;
    /* $85FB: 60 */ nes_instruction_boundary(0x85FB, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A92B_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A92B_b21");
#endif
label_A92B:;
    /* $A92B: 1E */ nes_instruction_boundary(0xA92B, 7); { uint16_t a=(0x2085 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A92E:;
    /* $A92E: D8 */ nes_instruction_boundary(0xA92E, 2); g_cpu.D = 0;
label_A92F:;
    /* $A92F: 97 */ nes_instruction_boundary(0xA92F, 4); nes_write((0xB0 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_A931:;
    /* $A931: 01 */ nes_instruction_boundary(0xA931, 6); g_cpu.A |= nes_read(nes_read16zp((0x60 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A933:;
    /* $A933: A0 */ nes_instruction_boundary(0xA933, 2); g_cpu.Y = 0x17; FLAG_NZ(g_cpu.Y);
label_A935:;
    /* $A935: 4C */ nes_instruction_boundary(0xA935, 3); nes_cpu_instruction_boundary(0xADC9, 2); call_by_address_tail(0xADC9, 21); return;
}

void func_85B1_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_85B1_b21");
#endif
label_85B1:;
    /* $85B1: 61 */ nes_instruction_boundary(0x85B1, 6); { uint8_t m=nes_read(nes_read16zp((0x10 + g_cpu.X) & 0xFF)); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_85B3:;
    /* $85B3: 01 */ nes_instruction_boundary(0x85B3, 6); g_cpu.A |= nes_read(nes_read16zp((0xC8 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_85B5:;
    /* $85B5: 20 */ nes_instruction_boundary(0x85B5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05B7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA7F5, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x85B5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_85B8:;
    /* $85B8: B0 */ nes_instruction_boundary(0x85B8, 2); if (g_cpu.C) goto label_85CF;
label_85BA:;
    /* $85BA: 20 */ nes_instruction_boundary(0x85BA, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05BC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8EBF, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x85BA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_85BD:;
    /* $85BD: A9 */ nes_instruction_boundary(0x85BD, 2); g_cpu.A = 0x1A; FLAG_NZ(g_cpu.A);
label_85BF:;
    /* $85BF: 20 */ nes_instruction_boundary(0x85BF, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05C1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x851E, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x85BF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_85C2:;
    /* $85C2: A0 */ nes_instruction_boundary(0x85C2, 2); g_cpu.Y = 0x05; FLAG_NZ(g_cpu.Y);
label_85C4:;
    /* $85C4: 20 */ nes_instruction_boundary(0x85C4, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05C6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97DA, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x85C4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_85C7:;
    /* $85C7: B0 */ nes_instruction_boundary(0x85C7, 2); if (g_cpu.C) goto label_85D0;
label_85C9:;
    /* $85C9: 4A */ nes_instruction_boundary(0x85C9, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_85CA:;
    /* $85CA: 90 */ nes_instruction_boundary(0x85CA, 2); if (!g_cpu.C) goto label_85CF;
label_85CC:;
    /* $85CC: 4C */ nes_instruction_boundary(0x85CC, 3); nes_cpu_instruction_boundary(0x9436, 2); call_by_address_tail(0x9436, 21); return;
label_85CF:;
    /* $85CF: 60 */ nes_instruction_boundary(0x85CF, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_85D0:;
    /* $85D0: A6 */ nes_instruction_boundary(0x85D0, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_85D2:;
    /* $85D2: FE */ nes_instruction_boundary(0x85D2, 7); { uint16_t a=(0x6224 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_85D5:;
    /* $85D5: 4C */ nes_instruction_boundary(0x85D5, 3); nes_cpu_instruction_boundary(0x9425, 2); call_by_address_tail(0x9425, 21); return;
}

void func_A95B_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A95B_b21");
#endif
label_A95B:;
    /* $A95B: C9 */ nes_instruction_boundary(0xA95B, 2); { int r=g_cpu.A-0xAD; g_cpu.C=(g_cpu.A>=0xAD)?1:0; FLAG_NZ(r&0xFF); }
label_A95D:;
    /* $A95D: A6 */ nes_instruction_boundary(0xA95D, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A95F:;
    /* $A95F: BD */ nes_instruction_boundary(0xA95F, 4); g_cpu.A = nes_read((0x61EE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A962:;
    /* $A962: 4A */ nes_instruction_boundary(0xA962, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_A963:;
    /* $A963: 48 */ nes_instruction_boundary(0xA963, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A964:;
    /* $A964: B0 */ nes_instruction_boundary(0xA964, 2); if (g_cpu.C) goto label_A970;
label_A966:;
    /* $A966: DE */ nes_instruction_boundary(0xA966, 7); { uint16_t a=(0x6236 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A969:;
    /* $A969: 10 */ nes_instruction_boundary(0xA969, 2); if (!g_cpu.N) goto label_A970;
label_A96B:;
    /* $A96B: A9 */ nes_instruction_boundary(0xA96B, 2); g_cpu.A = 0x07; FLAG_NZ(g_cpu.A);
label_A96D:;
    /* $A96D: 9D */ nes_instruction_boundary(0xA96D, 5); nes_write((0x6236 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A970:;
    /* $A970: BC */ nes_instruction_boundary(0xA970, 4); g_cpu.Y = nes_read((0x6236 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A973:;
    /* $A973: B9 */ nes_instruction_boundary(0xA973, 4); g_cpu.A = nes_read((0xA997 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A976:;
    /* $A976: 9D */ nes_instruction_boundary(0xA976, 5); nes_write((0x62C6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A979:;
    /* $A979: 84 */ nes_instruction_boundary(0xA979, 3); nes_write(0x00, g_cpu.Y);
label_A97B:;
    /* $A97B: BC */ nes_instruction_boundary(0xA97B, 4); g_cpu.Y = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A97E:;
    /* $A97E: 10 */ nes_instruction_boundary(0xA97E, 2); if (!g_cpu.N) goto label_A983;
label_A980:;
    /* $A980: FE */ nes_instruction_boundary(0xA980, 7); { uint16_t a=(0x62C6 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A983:;
    /* $A983: BD */ nes_instruction_boundary(0xA983, 4); g_cpu.A = nes_read((0x614C + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A986:;
    /* $A986: AA */ nes_instruction_boundary(0xA986, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A987:;
    /* $A987: 68 */ nes_instruction_boundary(0xA987, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A988:;
    /* $A988: 4A */ nes_instruction_boundary(0xA988, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_A989:;
    /* $A989: A5 */ nes_instruction_boundary(0xA989, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_A98B:;
    /* $A98B: B0 */ nes_instruction_boundary(0xA98B, 2); if (g_cpu.C) goto label_A98F;
label_A98D:;
    /* $A98D: 69 */ nes_instruction_boundary(0xA98D, 2); { uint16_t r = g_cpu.A + 0x08 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x08); g_cpu.A=r&0xFF; }
label_A98F:;
    /* $A98F: A8 */ nes_instruction_boundary(0xA98F, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A990:;
    /* $A990: B9 */ nes_instruction_boundary(0xA990, 4); g_cpu.A = nes_read((0xA99F + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A993:;
    /* $A993: 9D */ nes_instruction_boundary(0xA993, 5); nes_write((0x6360 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A996:;
    /* $A996: 60 */ nes_instruction_boundary(0xA996, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8540_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8540_b21");
#endif
label_8540:;
    /* $8540: 90 */ nes_instruction_boundary(0x8540, 2); if (!g_cpu.C) goto label_8543;
label_8542:;
    /* $8542: 60 */ nes_instruction_boundary(0x8542, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8543:;
    /* $8543: BD */ nes_instruction_boundary(0x8543, 4); g_cpu.A = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8546:;
    /* $8546: 10 */ nes_instruction_boundary(0x8546, 2); if (!g_cpu.N) goto label_854D;
label_8548:;
    /* $8548: A0 */ nes_instruction_boundary(0x8548, 2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_854A:;
    /* $854A: 4C */ nes_instruction_boundary(0x854A, 3); nes_cpu_instruction_boundary(0xA829, 2); call_by_address_tail(0xA829, 21); return;
label_854D:;
    /* $854D: D0 */ nes_instruction_boundary(0x854D, 2); if (!g_cpu.Z) goto label_8552;
label_854F:;
    /* $854F: 4C */ nes_instruction_boundary(0x854F, 3); nes_cpu_instruction_boundary(0xA6B6, 2); call_by_address_tail(0xA6B6, 21); return;
label_8552:;
    /* $8552: A0 */ nes_instruction_boundary(0x8552, 2); g_cpu.Y = 0x05; FLAG_NZ(g_cpu.Y);
label_8554:;
    /* $8554: 20 */ nes_instruction_boundary(0x8554, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0556); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x979A, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8554, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8557:;
    /* $8557: 4A */ nes_instruction_boundary(0x8557, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8558:;
    /* $8558: 90 */ nes_instruction_boundary(0x8558, 2); if (!g_cpu.C) goto label_855F;
label_855A:;
    /* $855A: A0 */ nes_instruction_boundary(0x855A, 2); g_cpu.Y = 0x07; FLAG_NZ(g_cpu.Y);
label_855C:;
    /* $855C: 4C */ nes_instruction_boundary(0x855C, 3); nes_cpu_instruction_boundary(0xA829, 2); call_by_address_tail(0xA829, 21); return;
label_855F:;
    /* $855F: 4C */ nes_instruction_boundary(0x855F, 3); nes_cpu_instruction_boundary(0xA6F3, 2); call_by_address_tail(0xA6F3, 21); return;
}

void func_85F9_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_85F9_b21");
#endif
label_85F9:;
    /* $85F9: 8D */ nes_instruction_boundary(0x85F9, 4); nes_write(0x6031, g_cpu.A);
label_85FC:;
    /* $85FC: A9 */ nes_instruction_boundary(0x85FC, 2); g_cpu.A = 0xB4; FLAG_NZ(g_cpu.A);
label_85FE:;
    /* $85FE: A0 */ nes_instruction_boundary(0x85FE, 2); g_cpu.Y = 0xA1; FLAG_NZ(g_cpu.Y);
label_8600:;
    /* $8600: 4C */ nes_instruction_boundary(0x8600, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
}

void func_8634_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8634_b21");
#endif
label_8634:;
    /* $8634: BD */ nes_instruction_boundary(0x8634, 4); g_cpu.A = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8637:;
    /* $8637: D0 */ nes_instruction_boundary(0x8637, 2); if (!g_cpu.Z) goto label_865E;
label_8639:;
    /* $8639: A9 */ nes_instruction_boundary(0x8639, 2); g_cpu.A = 0x30; FLAG_NZ(g_cpu.A);
label_863B:;
    /* $863B: 20 */ nes_instruction_boundary(0x863B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x063D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x851E, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x863B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_863E:;
    /* $863E: 20 */ nes_instruction_boundary(0x863E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0640); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97D8, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x863E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8641:;
    /* $8641: B0 */ nes_instruction_boundary(0x8641, 2); if (g_cpu.C) goto label_8652;
label_8643:;
    /* $8643: 4A */ nes_instruction_boundary(0x8643, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8644:;
    /* $8644: 90 */ nes_instruction_boundary(0x8644, 2); if (!g_cpu.C) goto label_864B;
label_8646:;
    /* $8646: A0 */ nes_instruction_boundary(0x8646, 2); g_cpu.Y = 0x08; FLAG_NZ(g_cpu.Y);
label_8648:;
    /* $8648: 4C */ nes_instruction_boundary(0x8648, 3); nes_cpu_instruction_boundary(0xA824, 2); call_by_address_tail(0xA824, 21); return;
label_864B:;
    /* $864B: 4A */ nes_instruction_boundary(0x864B, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_864C:;
    /* $864C: 90 */ nes_instruction_boundary(0x864C, 2); if (!g_cpu.C) goto label_8651;
label_864E:;
    /* $864E: 4C */ nes_instruction_boundary(0x864E, 3); nes_cpu_instruction_boundary(0x8501, 2); call_by_address_tail(0x8501, 21); return;
label_8651:;
    /* $8651: 60 */ nes_instruction_boundary(0x8651, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8652:;
    /* $8652: 20 */ nes_instruction_boundary(0x8652, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0654); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9441, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8652, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8655:;
    /* $8655: FE */ nes_instruction_boundary(0x8655, 7); { uint16_t a=(0x6224 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8658:;
    /* $8658: A9 */ nes_instruction_boundary(0x8658, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_865A:;
    /* $865A: 9D */ nes_instruction_boundary(0x865A, 5); nes_write((0x625A + g_cpu.X) & 0xFFFF, g_cpu.A);
label_865D:;
    /* $865D: 60 */ nes_instruction_boundary(0x865D, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_865E:;
    /* $865E: 20 */ nes_instruction_boundary(0x865E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0660); g_rts_target = 0; g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9798, 21)) g_cpu.S += 2;
if (g_cpu.S == (uint8_t)(_cbs - 2) && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); }
if (g_cpu.S == _cbs && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); return; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x865E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8661:;
    /* $8661: A6 */ nes_instruction_boundary(0x8661, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8663:;
    /* $8663: B0 */ nes_instruction_boundary(0x8663, 2); if (g_cpu.C) goto label_866B;
label_8665:;
    /* $8665: A9 */ nes_instruction_boundary(0x8665, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8667:;
    /* $8667: 9D */ nes_instruction_boundary(0x8667, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_866A:;
    /* $866A: 60 */ nes_instruction_boundary(0x866A, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_866B:;
    /* $866B: 4A */ nes_instruction_boundary(0x866B, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_866C:;
    /* $866C: 90 */ nes_instruction_boundary(0x866C, 2); if (!g_cpu.C) goto label_8673;
label_866E:;
    /* $866E: A0 */ nes_instruction_boundary(0x866E, 2); g_cpu.Y = 0x08; FLAG_NZ(g_cpu.Y);
label_8670:;
    /* $8670: 4C */ nes_instruction_boundary(0x8670, 3); nes_cpu_instruction_boundary(0xA824, 2); call_by_address_tail(0xA824, 21); return;
label_8673:;
    /* $8673: 20 */ nes_instruction_boundary(0x8673, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0675); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA73A, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8673, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8676:;
    /* $8676: 90 */ nes_instruction_boundary(0x8676, 2); if (!g_cpu.C) {
    nes_instruction_boundary(0x866A, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_866A;
    }
label_8678:;
    /* $8678: A8 */ nes_instruction_boundary(0x8678, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8679:;
    /* $8679: BD */ nes_instruction_boundary(0x8679, 4); g_cpu.A = nes_read((0x60F2 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_867C:;
    /* $867C: 08 */ nes_instruction_boundary(0x867C, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_867D:;
    /* $867D: B9 */ nes_instruction_boundary(0x867D, 4); g_cpu.A = nes_read((0xA690 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8680:;
    /* $8680: 9D */ nes_instruction_boundary(0x8680, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8683:;
    /* $8683: B9 */ nes_instruction_boundary(0x8683, 4); g_cpu.A = nes_read((0xA695 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8686:;
    /* $8686: 9D */ nes_instruction_boundary(0x8686, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8689:;
    /* $8689: 28 */ nes_instruction_boundary(0x8689, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_868A:;
    /* $868A: 10 */ nes_instruction_boundary(0x868A, 2); if (!g_cpu.N) goto label_868F;
label_868C:;
    /* $868C: 4C */ nes_instruction_boundary(0x868C, 3); nes_cpu_instruction_boundary(0x84E6, 2); call_by_address_tail(0x84E6, 21); return;
label_868F:;
    /* $868F: 60 */ nes_instruction_boundary(0x868F, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AAF0_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AAF0_b21");
#endif
label_AAF0:;
    /* $AAF0: 82 */ nes_instruction_boundary(0xAAF0, 2); /* NOP */
label_AAF2:;
    /* $AAF2: 38 */ nes_instruction_boundary(0xAAF2, 2); g_cpu.C = 1;
label_AAF3:;
    /* $AAF3: E5 */ nes_instruction_boundary(0xAAF3, 3); { uint8_t m=nes_read(0x02); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AAF5:;
    /* $AAF5: B9 */ nes_instruction_boundary(0xAAF5, 4); g_cpu.A = nes_read((0x0094 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AAF8:;
    /* $AAF8: E5 */ nes_instruction_boundary(0xAAF8, 3); { uint8_t m=nes_read(0x03); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AAFA:;
    /* $AAFA: 10 */ nes_instruction_boundary(0xAAFA, 2); if (!g_cpu.N) goto label_AAFE;
label_AAFC:;
    /* $AAFC: A2 */ nes_instruction_boundary(0xAAFC, 2); g_cpu.X = 0x04; FLAG_NZ(g_cpu.X);
label_AAFE:;
    /* $AAFE: B5 */ nes_instruction_boundary(0xAAFE, 4); g_cpu.A = nes_read((0x00 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_AB00:;
    /* $AB00: 99 */ nes_instruction_boundary(0xAB00, 5); nes_write((0x0082 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_AB03:;
    /* $AB03: 99 */ nes_instruction_boundary(0xAB03, 5); nes_write((0x6074 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_AB06:;
    /* $AB06: B5 */ nes_instruction_boundary(0xAB06, 4); g_cpu.A = nes_read((0x01 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_AB08:;
    /* $AB08: 99 */ nes_instruction_boundary(0xAB08, 5); nes_write((0x0094 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_AB0B:;
    /* $AB0B: 99 */ nes_instruction_boundary(0xAB0B, 5); nes_write((0x6086 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_AB0E:;
    /* $AB0E: E0 */ nes_instruction_boundary(0xAB0E, 2); { int r=g_cpu.X-0x04; g_cpu.C=(g_cpu.X>=0x04)?1:0; FLAG_NZ(r&0xFF); }
label_AB10:;
    /* $AB10: B0 */ nes_instruction_boundary(0xAB10, 2); if (g_cpu.C) goto label_AB2B;
label_AB12:;
    /* $AB12: A9 */ nes_instruction_boundary(0xAB12, 2); g_cpu.A = 0x80; FLAG_NZ(g_cpu.A);
label_AB14:;
    /* $AB14: 99 */ nes_instruction_boundary(0xAB14, 5); nes_write((0x0070 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_AB17:;
    /* $AB17: B9 */ nes_instruction_boundary(0xAB17, 4); g_cpu.A = nes_read((0x60F2 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AB1A:;
    /* $AB1A: 39 */ nes_instruction_boundary(0xAB1A, 4); g_cpu.A &= nes_read((0x60E0 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AB1D:;
    /* $AB1D: F0 */ nes_instruction_boundary(0xAB1D, 2); if (g_cpu.Z) goto label_AB2A;
label_AB1F:;
    /* $AB1F: B9 */ nes_instruction_boundary(0xAB1F, 4); g_cpu.A = nes_read((0x60F2 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AB22:;
    /* $AB22: C9 */ nes_instruction_boundary(0xAB22, 2); { int r=g_cpu.A-0x80; g_cpu.C=(g_cpu.A>=0x80)?1:0; FLAG_NZ(r&0xFF); }
label_AB24:;
    /* $AB24: 90 */ nes_instruction_boundary(0xAB24, 2); if (!g_cpu.C) goto label_AB27;
label_AB26:;
    /* $AB26: E8 */ nes_instruction_boundary(0xAB26, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_AB27:;
    /* $AB27: BD */ nes_instruction_boundary(0xAB27, 4); g_cpu.A = nes_read((0xAB2C + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AB2A:;
    /* $AB2A: 18 */ nes_instruction_boundary(0xAB2A, 2); g_cpu.C = 0;
label_AB2B:;
    /* $AB2B: 60 */ nes_instruction_boundary(0xAB2B, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AA98_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AA98_b21");
#endif
label_AA98:;
    /* $AA98: 60 */ nes_instruction_boundary(0xAA98, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AADF_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AADF_b21");
#endif
label_AADF:;
    /* $AADF: 85 */ nes_instruction_boundary(0xAADF, 3); nes_write(0x04, g_cpu.A);
label_AAE1:;
    /* $AAE1: 38 */ nes_instruction_boundary(0xAAE1, 2); g_cpu.C = 1;
label_AAE2:;
    /* $AAE2: E5 */ nes_instruction_boundary(0xAAE2, 3); { uint8_t m=nes_read(0x00); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AAE4:;
    /* $AAE4: B9 */ nes_instruction_boundary(0xAAE4, 4); g_cpu.A = nes_read((0x0094 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AAE7:;
    /* $AAE7: 85 */ nes_instruction_boundary(0xAAE7, 3); nes_write(0x05, g_cpu.A);
label_AAE9:;
    /* $AAE9: E5 */ nes_instruction_boundary(0xAAE9, 3); { uint8_t m=nes_read(0x01); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AAEB:;
    /* $AAEB: 30 */ nes_instruction_boundary(0xAAEB, 2); if (g_cpu.N) goto label_AAFE;
label_AAED:;
    /* $AAED: A2 */ nes_instruction_boundary(0xAAED, 2); g_cpu.X = 0x02; FLAG_NZ(g_cpu.X);
label_AAEF:;
    /* $AAEF: B9 */ nes_instruction_boundary(0xAAEF, 4); g_cpu.A = nes_read((0x0082 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AAF2:;
    /* $AAF2: 38 */ nes_instruction_boundary(0xAAF2, 2); g_cpu.C = 1;
label_AAF3:;
    /* $AAF3: E5 */ nes_instruction_boundary(0xAAF3, 3); { uint8_t m=nes_read(0x02); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AAF5:;
    /* $AAF5: B9 */ nes_instruction_boundary(0xAAF5, 4); g_cpu.A = nes_read((0x0094 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AAF8:;
    /* $AAF8: E5 */ nes_instruction_boundary(0xAAF8, 3); { uint8_t m=nes_read(0x03); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AAFA:;
    /* $AAFA: 10 */ nes_instruction_boundary(0xAAFA, 2); if (!g_cpu.N) goto label_AAFE;
label_AAFC:;
    /* $AAFC: A2 */ nes_instruction_boundary(0xAAFC, 2); g_cpu.X = 0x04; FLAG_NZ(g_cpu.X);
label_AAFE:;
    /* $AAFE: B5 */ nes_instruction_boundary(0xAAFE, 4); g_cpu.A = nes_read((0x00 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_AB00:;
    /* $AB00: 99 */ nes_instruction_boundary(0xAB00, 5); nes_write((0x0082 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_AB03:;
    /* $AB03: 99 */ nes_instruction_boundary(0xAB03, 5); nes_write((0x6074 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_AB06:;
    /* $AB06: B5 */ nes_instruction_boundary(0xAB06, 4); g_cpu.A = nes_read((0x01 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_AB08:;
    /* $AB08: 99 */ nes_instruction_boundary(0xAB08, 5); nes_write((0x0094 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_AB0B:;
    /* $AB0B: 99 */ nes_instruction_boundary(0xAB0B, 5); nes_write((0x6086 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_AB0E:;
    /* $AB0E: E0 */ nes_instruction_boundary(0xAB0E, 2); { int r=g_cpu.X-0x04; g_cpu.C=(g_cpu.X>=0x04)?1:0; FLAG_NZ(r&0xFF); }
label_AB10:;
    /* $AB10: B0 */ nes_instruction_boundary(0xAB10, 2); if (g_cpu.C) goto label_AB2B;
label_AB12:;
    /* $AB12: A9 */ nes_instruction_boundary(0xAB12, 2); g_cpu.A = 0x80; FLAG_NZ(g_cpu.A);
label_AB14:;
    /* $AB14: 99 */ nes_instruction_boundary(0xAB14, 5); nes_write((0x0070 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_AB17:;
    /* $AB17: B9 */ nes_instruction_boundary(0xAB17, 4); g_cpu.A = nes_read((0x60F2 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AB1A:;
    /* $AB1A: 39 */ nes_instruction_boundary(0xAB1A, 4); g_cpu.A &= nes_read((0x60E0 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AB1D:;
    /* $AB1D: F0 */ nes_instruction_boundary(0xAB1D, 2); if (g_cpu.Z) goto label_AB2A;
label_AB1F:;
    /* $AB1F: B9 */ nes_instruction_boundary(0xAB1F, 4); g_cpu.A = nes_read((0x60F2 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AB22:;
    /* $AB22: C9 */ nes_instruction_boundary(0xAB22, 2); { int r=g_cpu.A-0x80; g_cpu.C=(g_cpu.A>=0x80)?1:0; FLAG_NZ(r&0xFF); }
label_AB24:;
    /* $AB24: 90 */ nes_instruction_boundary(0xAB24, 2); if (!g_cpu.C) goto label_AB27;
label_AB26:;
    /* $AB26: E8 */ nes_instruction_boundary(0xAB26, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_AB27:;
    /* $AB27: BD */ nes_instruction_boundary(0xAB27, 4); g_cpu.A = nes_read((0xAB2C + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AB2A:;
    /* $AB2A: 18 */ nes_instruction_boundary(0xAB2A, 2); g_cpu.C = 0;
label_AB2B:;
    /* $AB2B: 60 */ nes_instruction_boundary(0xAB2B, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AA95_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AA95_b21");
#endif
label_AA95:;
    /* $AA95: 05 */ nes_instruction_boundary(0xAA95, 3); g_cpu.A |= nes_read(0xBD); FLAG_NZ(g_cpu.A);
label_AA97:;
    /* $AA97: 98 */ nes_instruction_boundary(0xAA97, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_AA98:;
    /* $AA98: 60 */ nes_instruction_boundary(0xAA98, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AA55_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AA55_b21");
#endif
label_AA55:;
    /* $AA55: 60 */ nes_instruction_boundary(0xAA55, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AA56_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AA56_b21");
#endif
label_AA56:;
    /* $AA56: AA */ nes_instruction_boundary(0xAA56, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_AA57:;
    /* $AA57: 18 */ nes_instruction_boundary(0xAA57, 2); g_cpu.C = 0;
label_AA58:;
    /* $AA58: 65 */ nes_instruction_boundary(0xAA58, 3); { uint8_t m=nes_read(0x00); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AA5A:;
    /* $AA5A: 8D */ nes_instruction_boundary(0xAA5A, 4); nes_write(0x0785, g_cpu.A);
label_AA5D:;
    /* $AA5D: 60 */ nes_instruction_boundary(0xAA5D, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A956_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A956_b21");
#endif
label_A956:;
    /* $A956: 01 */ nes_instruction_boundary(0xA956, 6); g_cpu.A |= nes_read(nes_read16zp((0x60 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A958:;
    /* $A958: A0 */ nes_instruction_boundary(0xA958, 2); g_cpu.Y = 0x19; FLAG_NZ(g_cpu.Y);
label_A95A:;
    /* $A95A: 4C */ nes_instruction_boundary(0xA95A, 3); nes_cpu_instruction_boundary(0xADC9, 2); call_by_address_tail(0xADC9, 21); return;
}

void func_AFCB_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AFCB_b21");
#endif
label_AFCB:;
    /* $AFCB: 01 */ nes_instruction_boundary(0xAFCB, 6); g_cpu.A |= nes_read(nes_read16zp((0xC8 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AFCD:;
    /* $AFCD: A6 */ nes_instruction_boundary(0xAFCD, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_AFCF:;
    /* $AFCF: B9 */ nes_instruction_boundary(0xAFCF, 4); g_cpu.A = nes_read((0xAFE8 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AFD2:;
    /* $AFD2: 9D */ nes_instruction_boundary(0xAFD2, 5); nes_write((0x62FC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AFD5:;
    /* $AFD5: B9 */ nes_instruction_boundary(0xAFD5, 4); g_cpu.A = nes_read((0xAFEA + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AFD8:;
    /* $AFD8: 9D */ nes_instruction_boundary(0xAFD8, 5); nes_write((0x62EA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AFDB:;
    /* $AFDB: B9 */ nes_instruction_boundary(0xAFDB, 4); g_cpu.A = nes_read((0xAFEC + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AFDE:;
    /* $AFDE: 9D */ nes_instruction_boundary(0xAFDE, 5); nes_write((0x62D8 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AFE1:;
    /* $AFE1: B9 */ nes_instruction_boundary(0xAFE1, 4); g_cpu.A = nes_read((0xAFEE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AFE4:;
    /* $AFE4: 9D */ nes_instruction_boundary(0xAFE4, 5); nes_write((0x62C6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AFE7:;
    /* $AFE7: 60 */ nes_instruction_boundary(0xAFE7, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_95DE_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_95DE_b21");
#endif
label_95DE:;
    /* $95DE: 85 */ nes_instruction_boundary(0x95DE, 3); nes_write(0x10, g_cpu.A);
label_95E0:;
    /* $95E0: 68 */ nes_instruction_boundary(0x95E0, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_95E1:;
    /* $95E1: 29 */ nes_instruction_boundary(0x95E1, 2); g_cpu.A &= 0x07; FLAG_NZ(g_cpu.A);
label_95E3:;
    /* $95E3: A8 */ nes_instruction_boundary(0x95E3, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_95E4:;
    /* $95E4: B9 */ nes_instruction_boundary(0x95E4, 4); g_cpu.A = nes_read((0xCABE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_95E7:;
    /* $95E7: A0 */ nes_instruction_boundary(0x95E7, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_95E9:;
    /* $95E9: 25 */ nes_instruction_boundary(0x95E9, 3); g_cpu.A &= nes_read(0x10); FLAG_NZ(g_cpu.A);
label_95EB:;
    /* $95EB: D0 */ nes_instruction_boundary(0x95EB, 2); if (!g_cpu.Z) goto label_95EE;
label_95ED:;
    /* $95ED: C8 */ nes_instruction_boundary(0x95ED, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_95EE:;
    /* $95EE: BD */ nes_instruction_boundary(0x95EE, 4); g_cpu.A = nes_read((0x62FC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_95F1:;
    /* $95F1: 09 */ nes_instruction_boundary(0x95F1, 2); g_cpu.A |= 0x80; FLAG_NZ(g_cpu.A);
label_95F3:;
    /* $95F3: 39 */ nes_instruction_boundary(0x95F3, 4); g_cpu.A &= nes_read((0xB608 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_95F6:;
    /* $95F6: 9D */ nes_instruction_boundary(0x95F6, 5); nes_write((0x62FC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_95F9:;
    /* $95F9: 60 */ nes_instruction_boundary(0x95F9, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_956A_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_956A_b21");
#endif
label_956A:;
    /* $956A: B9 */ nes_instruction_boundary(0x956A, 4); g_cpu.A = nes_read((0xB5C4 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_956D:;
    /* $956D: A8 */ nes_instruction_boundary(0x956D, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_956E:;
    /* $956E: 68 */ nes_instruction_boundary(0x956E, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_956F:;
    /* $956F: AA */ nes_instruction_boundary(0x956F, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_9570:;
    /* $9570: 48 */ nes_instruction_boundary(0x9570, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_9571:;
    /* $9571: 98 */ nes_instruction_boundary(0x9571, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_9572:;
    /* $9572: 48 */ nes_instruction_boundary(0x9572, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_9573:;
    /* $9573: 20 */ nes_instruction_boundary(0x9573, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1575); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9E50, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9573, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9576:;
    /* $9576: 20 */ nes_instruction_boundary(0x9576, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1578); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EEDB(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9576, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9579:;
    /* $9579: B0 */ nes_instruction_boundary(0x9579, 2); if (g_cpu.C) goto label_95B9;
label_957B:;
    /* $957B: 68 */ nes_instruction_boundary(0x957B, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_957C:;
    /* $957C: A8 */ nes_instruction_boundary(0x957C, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_957D:;
    /* $957D: 68 */ nes_instruction_boundary(0x957D, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_957E:;
    /* $957E: AA */ nes_instruction_boundary(0x957E, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_957F:;
    /* $957F: 48 */ nes_instruction_boundary(0x957F, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_9580:;
    /* $9580: 98 */ nes_instruction_boundary(0x9580, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_9581:;
    /* $9581: 48 */ nes_instruction_boundary(0x9581, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_9582:;
    /* $9582: 20 */ nes_instruction_boundary(0x9582, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1584); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9E50, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9582, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9585:;
    /* $9585: 20 */ nes_instruction_boundary(0x9585, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1587); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_ED9C(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9585, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9588:;
    /* $9588: A8 */ nes_instruction_boundary(0x9588, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_9589:;
    /* $9589: B9 */ nes_instruction_boundary(0x9589, 4); g_cpu.A = nes_read((0x9F73 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_958C:;
    /* $958C: F0 */ nes_instruction_boundary(0x958C, 2); if (g_cpu.Z) goto label_95B9;
label_958E:;
    /* $958E: A6 */ nes_instruction_boundary(0x958E, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9590:;
    /* $9590: A9 */ nes_instruction_boundary(0x9590, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_9592:;
    /* $9592: 85 */ nes_instruction_boundary(0x9592, 3); nes_write(0x11, g_cpu.A);
label_9594:;
    /* $9594: 85 */ nes_instruction_boundary(0x9594, 3); nes_write(0x12, g_cpu.A);
label_9596:;
    /* $9596: 68 */ nes_instruction_boundary(0x9596, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_9597:;
    /* $9597: 10 */ nes_instruction_boundary(0x9597, 2); if (!g_cpu.N) goto label_959B;
label_9599:;
    /* $9599: C6 */ nes_instruction_boundary(0x9599, 5); { uint16_t a=0x12; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_959B:;
    /* $959B: 18 */ nes_instruction_boundary(0x959B, 2); g_cpu.C = 0;
label_959C:;
    /* $959C: 75 */ nes_instruction_boundary(0x959C, 4); { uint8_t m=nes_read((0xB8 + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_959E:;
    /* $959E: 95 */ nes_instruction_boundary(0x959E, 4); nes_write((0xB8 + g_cpu.X) & 0xFF, g_cpu.A);
label_95A0:;
    /* $95A0: A5 */ nes_instruction_boundary(0x95A0, 3); g_cpu.A = nes_read(0x12); FLAG_NZ(g_cpu.A);
label_95A2:;
    /* $95A2: 75 */ nes_instruction_boundary(0x95A2, 4); { uint8_t m=nes_read((0xCA + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_95A4:;
    /* $95A4: 95 */ nes_instruction_boundary(0x95A4, 4); nes_write((0xCA + g_cpu.X) & 0xFF, g_cpu.A);
label_95A6:;
    /* $95A6: 68 */ nes_instruction_boundary(0x95A6, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_95A7:;
    /* $95A7: 10 */ nes_instruction_boundary(0x95A7, 2); if (!g_cpu.N) goto label_95AB;
label_95A9:;
    /* $95A9: C6 */ nes_instruction_boundary(0x95A9, 5); { uint16_t a=0x11; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_95AB:;
    /* $95AB: 18 */ nes_instruction_boundary(0x95AB, 2); g_cpu.C = 0;
label_95AC:;
    /* $95AC: 75 */ nes_instruction_boundary(0x95AC, 4); { uint8_t m=nes_read((0x82 + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_95AE:;
    /* $95AE: 95 */ nes_instruction_boundary(0x95AE, 4); nes_write((0x82 + g_cpu.X) & 0xFF, g_cpu.A);
label_95B0:;
    /* $95B0: A5 */ nes_instruction_boundary(0x95B0, 3); g_cpu.A = nes_read(0x11); FLAG_NZ(g_cpu.A);
label_95B2:;
    /* $95B2: 75 */ nes_instruction_boundary(0x95B2, 4); { uint8_t m=nes_read((0x94 + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_95B4:;
    /* $95B4: 95 */ nes_instruction_boundary(0x95B4, 4); nes_write((0x94 + g_cpu.X) & 0xFF, g_cpu.A);
label_95B6:;
    /* $95B6: A9 */ nes_instruction_boundary(0x95B6, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_95B8:;
    /* $95B8: 60 */ nes_instruction_boundary(0x95B8, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_95B9:;
    /* $95B9: 68 */ nes_instruction_boundary(0x95B9, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_95BA:;
    /* $95BA: 68 */ nes_instruction_boundary(0x95BA, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_95BB:;
    /* $95BB: A9 */ nes_instruction_boundary(0x95BB, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_95BD:;
    /* $95BD: 60 */ nes_instruction_boundary(0x95BD, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_95AA_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_95AA_b21");
#endif
label_95AA:;
    /* $95AA: 11 */ nes_instruction_boundary(0x95AA, 5); g_cpu.A |= nes_read((nes_read16zp(0x18) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_95AC:;
    /* $95AC: 75 */ nes_instruction_boundary(0x95AC, 4); { uint8_t m=nes_read((0x82 + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_95AE:;
    /* $95AE: 95 */ nes_instruction_boundary(0x95AE, 4); nes_write((0x82 + g_cpu.X) & 0xFF, g_cpu.A);
label_95B0:;
    /* $95B0: A5 */ nes_instruction_boundary(0x95B0, 3); g_cpu.A = nes_read(0x11); FLAG_NZ(g_cpu.A);
label_95B2:;
    /* $95B2: 75 */ nes_instruction_boundary(0x95B2, 4); { uint8_t m=nes_read((0x94 + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_95B4:;
    /* $95B4: 95 */ nes_instruction_boundary(0x95B4, 4); nes_write((0x94 + g_cpu.X) & 0xFF, g_cpu.A);
label_95B6:;
    /* $95B6: A9 */ nes_instruction_boundary(0x95B6, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_95B8:;
    /* $95B8: 60 */ nes_instruction_boundary(0x95B8, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AA5E_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AA5E_b21");
#endif
label_AA5E:;
    /* $AA5E: 54 */ nes_instruction_boundary(0xAA5E, 4); (void)nes_read((0x36 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AA60:;
    /* $AA60: 60 */ nes_instruction_boundary(0xAA60, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AE2D_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AE2D_b21");
#endif
label_AE2D:;
    /* $AE2D: 30 */ nes_instruction_boundary(0xAE2D, 2); if (g_cpu.N) goto label_AE9B;
label_AE2F:;
    /* $AE2F: DD */ nes_instruction_boundary(0xAE2F, 4); { uint8_t m=nes_read((0xAE9C + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AE32:;
    /* $AE32: D0 */ nes_instruction_boundary(0xAE32, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0E2C), 21); return; }
label_AE34:;
    /* $AE34: 86 */ nes_instruction_boundary(0xAE34, 3); nes_write(0x11, g_cpu.X);
label_AE36:;
    /* $AE36: B9 */ nes_instruction_boundary(0xAE36, 4); g_cpu.A = nes_read((0x6098 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AE39:;
    /* $AE39: 18 */ nes_instruction_boundary(0xAE39, 2); g_cpu.C = 0;
label_AE3A:;
    /* $AE3A: 7D */ nes_instruction_boundary(0xAE3A, 4); { uint8_t m=nes_read((0xAEB4 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AE3D:;
    /* $AE3D: 48 */ nes_instruction_boundary(0xAE3D, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_AE3E:;
    /* $AE3E: B9 */ nes_instruction_boundary(0xAE3E, 4); g_cpu.A = nes_read((0x60AA + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AE41:;
    /* $AE41: 7D */ nes_instruction_boundary(0xAE41, 4); { uint8_t m=nes_read((0xAECC + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AE44:;
    /* $AE44: 48 */ nes_instruction_boundary(0xAE44, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_AE45:;
    /* $AE45: BD */ nes_instruction_boundary(0xAE45, 4); g_cpu.A = nes_read((0xAEE4 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AE48:;
    /* $AE48: 85 */ nes_instruction_boundary(0xAE48, 3); nes_write(0x00, g_cpu.A);
label_AE4A:;
    /* $AE4A: BD */ nes_instruction_boundary(0xAE4A, 4); g_cpu.A = nes_read((0xAEFC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AE4D:;
    /* $AE4D: 85 */ nes_instruction_boundary(0xAE4D, 3); nes_write(0x01, g_cpu.A);
label_AE4F:;
    /* $AE4F: E0 */ nes_instruction_boundary(0xAE4F, 2); { int r=g_cpu.X-0x08; g_cpu.C=(g_cpu.X>=0x08)?1:0; FLAG_NZ(r&0xFF); }
label_AE51:;
    /* $AE51: B0 */ nes_instruction_boundary(0xAE51, 2); if (g_cpu.C) goto label_AE6A;
label_AE53:;
    /* $AE53: B9 */ nes_instruction_boundary(0xAE53, 4); g_cpu.A = nes_read((0x61DC + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AE56:;
    /* $AE56: 10 */ nes_instruction_boundary(0xAE56, 2); if (!g_cpu.N) goto label_AE6A;
label_AE58:;
    /* $AE58: A5 */ nes_instruction_boundary(0xAE58, 3); g_cpu.A = nes_read(0x01); FLAG_NZ(g_cpu.A);
label_AE5A:;
    /* $AE5A: 49 */ nes_instruction_boundary(0xAE5A, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_AE5C:;
    /* $AE5C: 85 */ nes_instruction_boundary(0xAE5C, 3); nes_write(0x01, g_cpu.A);
label_AE5E:;
    /* $AE5E: A5 */ nes_instruction_boundary(0xAE5E, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_AE60:;
    /* $AE60: 49 */ nes_instruction_boundary(0xAE60, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_AE62:;
    /* $AE62: 85 */ nes_instruction_boundary(0xAE62, 3); nes_write(0x00, g_cpu.A);
label_AE64:;
    /* $AE64: E6 */ nes_instruction_boundary(0xAE64, 5); { uint16_t a=0x00; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AE66:;
    /* $AE66: D0 */ nes_instruction_boundary(0xAE66, 2); if (!g_cpu.Z) goto label_AE6A;
label_AE68:;
    /* $AE68: E6 */ nes_instruction_boundary(0xAE68, 5); { uint16_t a=0x01; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AE6A:;
    /* $AE6A: A6 */ nes_instruction_boundary(0xAE6A, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_AE6C:;
    /* $AE6C: 68 */ nes_instruction_boundary(0xAE6C, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_AE6D:;
    /* $AE6D: 95 */ nes_instruction_boundary(0xAE6D, 4); nes_write((0xCA + g_cpu.X) & 0xFF, g_cpu.A);
label_AE6F:;
    /* $AE6F: 9D */ nes_instruction_boundary(0xAE6F, 5); nes_write((0x60AA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AE72:;
    /* $AE72: 68 */ nes_instruction_boundary(0xAE72, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_AE73:;
    /* $AE73: 95 */ nes_instruction_boundary(0xAE73, 4); nes_write((0xB8 + g_cpu.X) & 0xFF, g_cpu.A);
label_AE75:;
    /* $AE75: 9D */ nes_instruction_boundary(0xAE75, 5); nes_write((0x6098 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AE78:;
    /* $AE78: B9 */ nes_instruction_boundary(0xAE78, 4); g_cpu.A = nes_read((0x6074 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AE7B:;
    /* $AE7B: 18 */ nes_instruction_boundary(0xAE7B, 2); g_cpu.C = 0;
label_AE7C:;
    /* $AE7C: 65 */ nes_instruction_boundary(0xAE7C, 3); { uint8_t m=nes_read(0x00); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AE7E:;
    /* $AE7E: 95 */ nes_instruction_boundary(0xAE7E, 4); nes_write((0x82 + g_cpu.X) & 0xFF, g_cpu.A);
label_AE80:;
    /* $AE80: 9D */ nes_instruction_boundary(0xAE80, 5); nes_write((0x6074 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AE83:;
    /* $AE83: B9 */ nes_instruction_boundary(0xAE83, 4); g_cpu.A = nes_read((0x6086 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AE86:;
    /* $AE86: 65 */ nes_instruction_boundary(0xAE86, 3); { uint8_t m=nes_read(0x01); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AE88:;
    /* $AE88: 95 */ nes_instruction_boundary(0xAE88, 4); nes_write((0x94 + g_cpu.X) & 0xFF, g_cpu.A);
label_AE8A:;
    /* $AE8A: 9D */ nes_instruction_boundary(0xAE8A, 5); nes_write((0x6086 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AE8D:;
    /* $AE8D: A6 */ nes_instruction_boundary(0xAE8D, 3); g_cpu.X = nes_read(0x11); FLAG_NZ(g_cpu.X);
label_AE8F:;
    /* $AE8F: BC */ nes_instruction_boundary(0xAE8F, 4); g_cpu.Y = nes_read((0xAF14 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_AE92:;
    /* $AE92: B9 */ nes_instruction_boundary(0xAE92, 4); g_cpu.A = nes_read((0xAF2C + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AE95:;
    /* $AE95: BE */ nes_instruction_boundary(0xAE95, 4); g_cpu.X = nes_read((0xAF30 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_AE98:;
    /* $AE98: 20 */ nes_instruction_boundary(0xAE98, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0E9A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAE98, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AE9B:;
    /* $AE9B: 60 */ nes_instruction_boundary(0xAE9B, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9F53_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9F53_b21");
#endif
label_9F53:;
    /* $9F53: 01 */ nes_instruction_boundary(0x9F53, 6); g_cpu.A |= nes_read(nes_read16zp((0x9D + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9F55:;
    /* $9F55: EE */ nes_instruction_boundary(0x9F55, 6); { uint16_t a=0x6061; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F58:;
    /* $9F58: 0D */ nes_instruction_boundary(0x9F58, 4); g_cpu.A |= nes_read(0x0002); FLAG_NZ(g_cpu.A);
label_9F5B:;
    /* $9F5B: 0D */ nes_instruction_boundary(0x9F5B, 4); g_cpu.A |= nes_read(0x0004); FLAG_NZ(g_cpu.A);
label_9F5E:;
    /* $9F5E: 38 */ nes_instruction_boundary(0x9F5E, 2); g_cpu.C = 1;
label_9F5F:;
    /* $9F5F: D1 */ nes_instruction_boundary(0x9F5F, 5); { uint8_t m=nes_read((nes_read16zp(0xF1) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9F61:;
    /* $9F61: E2 */ nes_instruction_boundary(0x9F61, 2); /* NOP */
label_9F63:;
    /* $9F63: A5 */ nes_instruction_boundary(0x9F63, 3); g_cpu.A = nes_read(0x29); FLAG_NZ(g_cpu.A);
label_9F65:;
    /* $9F65: D0 */ nes_instruction_boundary(0x9F65, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x1F2F), 21); return; }
label_9F67:;
    /* $9F67: BF */ nes_instruction_boundary(0x9F67, 4); g_cpu.A = g_cpu.X = nes_read((0x280C + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9F6A:;
    /* $9F6A: D0 */ nes_instruction_boundary(0x9F6A, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x1F50), 21); return; }
label_9F6C:;
    /* $9F6C: 8E */ nes_instruction_boundary(0x9F6C, 4); nes_write(0x060F, g_cpu.X);
label_9F6F:;
    /* $9F6F: 0C */ nes_instruction_boundary(0x9F6F, 4); (void)nes_read(0x4C08); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9F72:;
    /* $9F72: B8 */ nes_instruction_boundary(0x9F72, 2); g_cpu.V = 0;
label_9F73:;
    /* $9F73: 2A */ nes_instruction_boundary(0x9F73, 2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_9F74:;
    /* $9F74: 0D */ nes_instruction_boundary(0x9F74, 4); g_cpu.A |= nes_read(0x0103); FLAG_NZ(g_cpu.A);
label_9F77:;
    /* $9F77: C0 */ nes_instruction_boundary(0x9F77, 2); { int r=g_cpu.Y-0x80; g_cpu.C=(g_cpu.Y>=0x80)?1:0; FLAG_NZ(r&0xFF); }
label_9F79:;
    /* $9F79: 04 */ nes_instruction_boundary(0x9F79, 3); (void)nes_read(0x18); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9F7B:;
    /* $9F7B: E5 */ nes_instruction_boundary(0x9F7B, 3); { uint8_t m=nes_read(0xBB); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9F7D:;
    /* $9F7D: D0 */ nes_instruction_boundary(0x9F7D, 2); if (!g_cpu.Z) goto label_9FCA;
label_9F7F:;
    /* $9F7F: DE */ nes_instruction_boundary(0x9F7F, 7); { uint16_t a=(0x0122 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F82:;
    /* $9F82: 06 */ nes_instruction_boundary(0x9F82, 5); { uint16_t a=0x18; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F84:;
    /* $9F84: A2 */ nes_instruction_boundary(0x9F84, 2); g_cpu.X = 0xBF; FLAG_NZ(g_cpu.X);
label_9F86:;
    /* $9F86: 94 */ nes_instruction_boundary(0x9F86, 4); nes_write((0x94 + g_cpu.X) & 0xFF, g_cpu.Y);
label_9F88:;
    /* $9F88: 18 */ nes_instruction_boundary(0x9F88, 2); g_cpu.C = 0;
label_9F89:;
    /* $9F89: A2 */ nes_instruction_boundary(0x9F89, 2); g_cpu.X = 0xBF; FLAG_NZ(g_cpu.X);
label_9F8B:;
    /* $9F8B: 94 */ nes_instruction_boundary(0x9F8B, 4); nes_write((0x94 + g_cpu.X) & 0xFF, g_cpu.Y);
label_9F8D:;
    /* $9F8D: 60 */ nes_instruction_boundary(0x9F8D, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_9F8E:;
    /* $9F8E: F8 */ nes_instruction_boundary(0x9F8E, 2); g_cpu.D = 1;
label_9F8F:;
    /* $9F8F: 02 */ nes_instruction_boundary(0x9F8F, 2); /* ILLEGAL $02 — skip 1 */
label_9F90:;
    /* $9F90: D1 */ nes_instruction_boundary(0x9F90, 5); { uint8_t m=nes_read((nes_read16zp(0xF1) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9F92:;
    /* $9F92: E2 */ nes_instruction_boundary(0x9F92, 2); /* NOP */
label_9F94:;
    /* $9F94: AE */ nes_instruction_boundary(0x9F94, 4); g_cpu.X = nes_read(0xD029); FLAG_NZ(g_cpu.X);
label_9F97:;
    /* $9F97: F1 */ nes_instruction_boundary(0x9F97, 5); { uint8_t m=nes_read((nes_read16zp(0xE2) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9F99:;
    /* $9F99: 96 */ nes_instruction_boundary(0x9F99, 4); nes_write((0xA5 + g_cpu.Y) & 0xFF, g_cpu.X);
label_9F9B:;
    /* $9F9B: 29 */ nes_instruction_boundary(0x9F9B, 2); g_cpu.A &= 0x18; FLAG_NZ(g_cpu.A);
label_9F9D:;
    /* $9F9D: A0 */ nes_instruction_boundary(0x9F9D, 2); g_cpu.Y = 0xBD; FLAG_NZ(g_cpu.Y);
label_9F9F:;
    /* $9F9F: 17 */ nes_instruction_boundary(0x9F9F, 6); { uint16_t a=(0x71 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9FA1:;
    /* $9FA1: BA */ nes_instruction_boundary(0x9FA1, 2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_9FA2:;
    /* $9FA2: D0 */ nes_instruction_boundary(0x9FA2, 2); if (!g_cpu.Z) goto label_9FEF;
label_9FA4:;
    /* $9FA4: DE */ nes_instruction_boundary(0x9FA4, 7); { uint16_t a=(0x1E19 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9FA7:;
    /* $9FA7: 01 */ nes_instruction_boundary(0x9FA7, 6); g_cpu.A |= nes_read(nes_read16zp((0x25 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9FA9:;
    /* $9FA9: 00 */ nes_instruction_boundary(0x9FA9, 7); nes_brk_executed(0x9FA9); return;
label_9FAA:;
    /* $9FAA: 80 */ nes_instruction_boundary(0x9FAA, 2); /* NOP */
label_9FAC:;
    /* $9FAC: BC */ nes_instruction_boundary(0x9FAC, 4); g_cpu.Y = nes_read((0xD0BF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_9FAF:;
    /* $9FAF: D0 */ nes_instruction_boundary(0x9FAF, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0x9F8F, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_9F8F;
    }
label_9FB1:;
    /* $9FB1: 09 */ nes_instruction_boundary(0x9FB1, 2); g_cpu.A |= 0x12; FLAG_NZ(g_cpu.A);
label_9FB3:;
    /* $9FB3: 08 */ nes_instruction_boundary(0x9FB3, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9FB4:;
    /* $9FB4: 08 */ nes_instruction_boundary(0x9FB4, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9FB5:;
    /* $9FB5: 02 */ nes_instruction_boundary(0x9FB5, 2); /* ILLEGAL $02 — skip 1 */
label_9FB6:;
    /* $9FB6: 00 */ nes_instruction_boundary(0x9FB6, 7); nes_brk_executed(0x9FB6); return;
label_9FB7:;
    /* $9FB7: 01 */ nes_instruction_boundary(0x9FB7, 6); g_cpu.A |= nes_read(nes_read16zp((0x00 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9FB9:;
    /* $9FB9: 17 */ nes_instruction_boundary(0x9FB9, 6); { uint16_t a=(0xC7 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9FBB:;
    /* $9FBB: BF */ nes_instruction_boundary(0x9FBB, 4); g_cpu.A = g_cpu.X = nes_read((0xD0D0 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9FBE:;
    /* $9FBE: DE */ nes_instruction_boundary(0x9FBE, 7); { uint16_t a=(0x1209 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9FC1:;
    /* $9FC1: 08 */ nes_instruction_boundary(0x9FC1, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9FC2:;
    /* $9FC2: F8 */ nes_instruction_boundary(0x9FC2, 2); g_cpu.D = 1;
label_9FC3:;
    /* $9FC3: 02 */ nes_instruction_boundary(0x9FC3, 2); /* ILLEGAL $02 — skip 1 */
label_9FC4:;
    /* $9FC4: 00 */ nes_instruction_boundary(0x9FC4, 7); nes_brk_executed(0x9FC4); return;
label_9FC5:;
    /* $9FC5: 01 */ nes_instruction_boundary(0x9FC5, 6); g_cpu.A |= nes_read(nes_read16zp((0x00 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9FC7:;
    /* $9FC7: 19 */ nes_instruction_boundary(0x9FC7, 4); g_cpu.A |= nes_read((0xE0AD + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9FCA:;
    /* $9FCA: 05 */ nes_instruction_boundary(0x9FCA, 3); g_cpu.A |= nes_read(0xC9); FLAG_NZ(g_cpu.A);
label_9FCC:;
    /* $9FCC: 01 */ nes_instruction_boundary(0x9FCC, 6); g_cpu.A |= nes_read(nes_read16zp((0xF0 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9FCE:;
    /* $9FCE: 06 */ nes_instruction_boundary(0x9FCE, 5); { uint16_t a=0xA9; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9FD0:;
    /* $9FD0: 80 */ nes_instruction_boundary(0x9FD0, 2); /* NOP */
label_9FD2:;
    /* $9FD2: 01 */ nes_instruction_boundary(0x9FD2, 6); g_cpu.A |= nes_read(nes_read16zp((0xD0 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9FD4:;
    /* $9FD4: 04 */ nes_instruction_boundary(0x9FD4, 3); (void)nes_read(0xA9); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9FD6:;
    /* $9FD6: 82 */ nes_instruction_boundary(0x9FD6, 2); /* NOP */
label_9FD8:;
    /* $9FD8: 02 */ nes_instruction_boundary(0x9FD8, 2); /* ILLEGAL $02 — skip 1 */
label_9FD9:;
    /* $9FD9: 85 */ nes_instruction_boundary(0x9FD9, 3); nes_write(0x42, g_cpu.A);
label_9FDB:;
    /* $9FDB: B1 */ nes_instruction_boundary(0x9FDB, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9FDD:;
    /* $9FDD: 20 */ nes_instruction_boundary(0x9FDD, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1FDF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x882B, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9FDD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9FE0:;
    /* $9FE0: A0 */ nes_instruction_boundary(0x9FE0, 2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_9FE2:;
    /* $9FE2: 4C */ nes_instruction_boundary(0x9FE2, 3); nes_cpu_instruction_boundary(0x8C9D, 2); call_by_address_tail(0x8C9D, 21); return;
label_9FEF:;
    /* $9FEF: 00 */ nes_instruction_boundary(0x9FEF, 7); nes_brk_executed(0x9FEF); return;
}

void func_9D4A_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9D4A_b21");
#endif
label_9D4A:;
    /* $9D4A: 38 */ nes_instruction_boundary(0x9D4A, 2); g_cpu.C = 1;
label_9D4B:;
    /* $9D4B: D0 */ nes_instruction_boundary(0x9D4B, 2); if (!g_cpu.Z) goto label_9D98;
label_9D4D:;
    /* $9D4D: DE */ nes_instruction_boundary(0x9D4D, 7); { uint16_t a=(0x0636 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9D50:;
    /* $9D50: 01 */ nes_instruction_boundary(0x9D50, 6); g_cpu.A |= nes_read(nes_read16zp((0x91 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9D52:;
    /* $9D52: 91 */ nes_instruction_boundary(0x9D52, 6); nes_write((nes_read16zp(0x91) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_9D54:;
    /* $9D54: D0 */ nes_instruction_boundary(0x9D54, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x1DC0), 21); return; }
label_9D56:;
    /* $9D56: E2 */ nes_instruction_boundary(0x9D56, 2); /* NOP */
label_9D58:;
    /* $9D58: 03 */ nes_instruction_boundary(0x9D58, 8); { uint16_t a=nes_read16zp((0x01 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9D5A:;
    /* $9D5A: 06 */ nes_instruction_boundary(0x9D5A, 5); { uint16_t a=0x18; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9D5C:;
    /* $9D5C: 82 */ nes_instruction_boundary(0x9D5C, 2); /* NOP */
label_9D5E:;
    /* $9D5E: 02 */ nes_instruction_boundary(0x9D5E, 2); /* ILLEGAL $02 — skip 1 */
label_9D5F:;
    /* $9D5F: D0 */ nes_instruction_boundary(0x9D5F, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x1CEC), 21); return; }
label_9D61:;
    /* $9D61: BD */ nes_instruction_boundary(0x9D61, 4); g_cpu.A = nes_read((0x6B0B + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9D64:;
    /* $9D64: BD */ nes_instruction_boundary(0x9D64, 4); g_cpu.A = nes_read((0x8218 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9D67:;
    /* $9D67: BD */ nes_instruction_boundary(0x9D67, 4); g_cpu.A = nes_read((0x5F17 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9D6A:;
    /* $9D6A: BD */ nes_instruction_boundary(0x9D6A, 4); g_cpu.A = nes_read((0x050D + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9D6D:;
    /* $9D6D: 20 */ nes_instruction_boundary(0x9D6D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1D6F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x030D, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9D6D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9D70:;
    /* $9D70: 20 */ nes_instruction_boundary(0x9D70, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1D72); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x0A64, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9D70, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9D73:;
    /* $9D73: 94 */ nes_instruction_boundary(0x9D73, 4); nes_write((0x94 + g_cpu.X) & 0xFF, g_cpu.Y);
label_9D75:;
    /* $9D75: 64 */ nes_instruction_boundary(0x9D75, 3); (void)nes_read(0xC2); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9D77:;
    /* $9D77: 18 */ nes_instruction_boundary(0x9D77, 2); g_cpu.C = 0;
label_9D78:;
    /* $9D78: E5 */ nes_instruction_boundary(0x9D78, 3); { uint8_t m=nes_read(0xBB); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9D7A:;
    /* $9D7A: 38 */ nes_instruction_boundary(0x9D7A, 2); g_cpu.C = 1;
label_9D7B:;
    /* $9D7B: 61 */ nes_instruction_boundary(0x9D7B, 6); { uint8_t m=nes_read(nes_read16zp((0xF8 + g_cpu.X) & 0xFF)); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9D7D:;
    /* $9D7D: 93 */ nes_instruction_boundary(0x9D7D, 6); /* ILLEGAL $93 — skip 2 */
label_9D7F:;
    /* $9D7F: 17 */ nes_instruction_boundary(0x9D7F, 6); { uint16_t a=(0x71 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9D81:;
    /* $9D81: BA */ nes_instruction_boundary(0x9D81, 2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_9D82:;
    /* $9D82: 91 */ nes_instruction_boundary(0x9D82, 6); nes_write((nes_read16zp(0x61) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_9D84:;
    /* $9D84: 04 */ nes_instruction_boundary(0x9D84, 3); (void)nes_read(0xA1); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9D86:;
    /* $9D86: 61 */ nes_instruction_boundary(0x9D86, 6); { uint8_t m=nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9D88:;
    /* $9D88: 60 */ nes_instruction_boundary(0x9D88, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_9D89:;
    /* $9D89: F8 */ nes_instruction_boundary(0x9D89, 2); g_cpu.D = 1;
label_9D8A:;
    /* $9D8A: 19 */ nes_instruction_boundary(0x9D8A, 4); g_cpu.A |= nes_read((0x9A20 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9D8D:;
    /* $9D8D: 92 */ nes_instruction_boundary(0x9D8D, 2); /* ILLEGAL $92 — skip 1 */
label_9D8E:;
    /* $9D8E: F0 */ nes_instruction_boundary(0x9D8E, 2); if (g_cpu.Z) goto label_9D9D;
label_9D90:;
    /* $9D90: A5 */ nes_instruction_boundary(0x9D90, 3); g_cpu.A = nes_read(0x01); FLAG_NZ(g_cpu.A);
label_9D92:;
    /* $9D92: D0 */ nes_instruction_boundary(0x9D92, 2); if (!g_cpu.Z) goto label_9D9A;
label_9D94:;
    /* $9D94: A5 */ nes_instruction_boundary(0x9D94, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_9D96:;
    /* $9D96: C9 */ nes_instruction_boundary(0x9D96, 2); { int r=g_cpu.A-0x30; g_cpu.C=(g_cpu.A>=0x30)?1:0; FLAG_NZ(r&0xFF); }
label_9D98:;
    /* $9D98: 90 */ nes_instruction_boundary(0x9D98, 2); if (!g_cpu.C) goto label_9D9D;
label_9D9A:;
    /* $9D9A: A9 */ nes_instruction_boundary(0x9D9A, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_9D9C:;
    /* $9D9C: 60 */ nes_instruction_boundary(0x9D9C, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_9D9D:;
    /* $9D9D: A9 */ nes_instruction_boundary(0x9D9D, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_9D9F:;
    /* $9D9F: 60 */ nes_instruction_boundary(0x9D9F, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_9DA0:; return;
label_9DA2:; return;
label_9DA5:; return;
label_9DA7:; return;
label_9DA8:; return;
label_9DAB:; return;
label_9DAD:; return;
label_9DB0:; return;
label_9DB2:; return;
label_9DB5:; return;
label_9DB8:; return;
label_9DBB:; return;
label_9DBD:; return;
label_9DBF:; return;
label_9DC1:; return;
label_9DC2:; return;
label_9DED:; return;
label_9DEF:; return;
label_9DF1:; return;
label_9DF3:; return;
label_9DF4:; return;
label_9DF6:; return;
label_9DF7:; return;
label_9DF8:; return;
label_9DFA:; return;
label_9DFB:; return;
label_9DFE:; return;
label_9E00:; return;
label_9E02:; return;
label_9E05:; return;
label_9E06:; return;
label_9E07:; return;
label_9E08:; return;
label_9E0A:; return;
label_9E0C:; return;
label_9E0F:; return;
label_9E10:; return;
label_9E11:; return;
label_9E13:; return;
label_9E15:; return;
label_9E16:; return;
label_9E17:; return;
label_9E19:; return;
label_9E1C:; return;
label_9E1D:; return;
label_9E20:; return;
label_9E22:; return;
label_9E25:; return;
label_9E28:; return;
label_9E2A:; return;
label_9E2D:; return;
label_9E2F:; return;
label_9E31:; return;
label_9E32:; return;
label_9E4B:; return;
label_9E4C:; return;
label_9E4D:; return;
label_9E4E:; return;
label_9E4F:; return;
label_9E51:; return;
label_9E53:; return;
label_9E56:; return;
label_9E58:; return;
label_9E59:; return;
label_9E5B:; return;
label_9E5E:; return;
label_9E60:; return;
label_9E62:; return;
label_9E63:; return;
label_9E66:; return;
label_9E69:; return;
label_9E6C:; return;
label_9E6D:; return;
label_9E6F:; return;
label_9E71:; return;
label_9E74:; return;
label_9E77:; return;
label_9E7A:; return;
label_9E7B:; return;
label_9E7D:; return;
label_9E7F:; return;
label_9E81:; return;
label_9E83:; return;
label_9E86:; return;
label_9E88:; return;
label_9E89:; return;
label_9E8A:; return;
label_9E8B:; return;
label_9E8C:; return;
label_9E8E:; return;
label_9E90:; return;
label_9E92:; return;
label_9E93:; return;
label_9E94:; return;
label_9E96:; return;
label_9E97:; return;
label_9E9A:; return;
label_9E9C:; return;
label_9E9E:; return;
label_9EA1:; return;
label_9EA2:; return;
label_9EA3:; return;
label_9EA5:; return;
label_9EA7:; return;
label_9EA8:; return;
label_9EAA:; return;
label_9EAC:; return;
label_9EAF:; return;
label_9EB1:; return;
label_9EB4:; return;
label_9EB7:; return;
label_9EB8:; return;
label_9EB9:; return;
label_9EBB:; return;
label_9EBD:; return;
label_9EBE:; return;
label_9EBF:; return;
label_9EC1:; return;
label_9EC4:; return;
label_9EC5:; return;
label_9EC8:; return;
label_9ECA:; return;
label_9ECD:; return;
label_9ED0:; return;
label_9ED3:; return;
label_9ED5:; return;
label_9ED7:; return;
label_9ED9:; return;
label_9EDC:; return;
label_9EDD:; return;
label_9EE7:; return;
label_9EE9:; return;
label_9EEA:; return;
label_9EEC:; return;
label_9EEF:; return;
label_9EF1:; return;
label_9EF3:; return;
label_9EF6:; return;
label_9EF8:; return;
label_9EF9:; return;
label_9EFA:; return;
label_9EFB:; return;
label_9EFD:; return;
label_9F00:; return;
label_9F03:; return;
label_9F05:; return;
label_9F08:; return;
label_9F0A:; return;
label_9F0C:; return;
label_9F0E:; return;
label_9F11:; return;
label_9F14:; return;
label_9F15:; return;
label_9F16:; return;
label_9F18:; return;
label_9F1A:; return;
label_9F1C:; return;
label_9F1D:; return;
label_9F1E:; return;
label_9F1F:; return;
label_9F21:; return;
label_9F24:; return;
label_9F26:; return;
label_9F29:; return;
label_9F2B:; return;
label_9F2E:; return;
label_9F2F:; return;
label_9F30:; return;
label_9F31:; return;
label_9F33:; return;
label_9F34:; return;
label_9F36:; return;
label_9F37:; return;
label_9F39:; return;
label_9F3C:; return;
label_9F3E:; return;
label_9F41:; return;
label_9F43:; return;
label_9F45:; return;
label_9F47:; return;
label_9F49:; return;
label_9F4B:; return;
label_9F4D:; return;
label_9F4F:; return;
label_9F52:; return;
label_9F54:; return;
label_9F57:; return;
label_9F58:; return;
label_9F5B:; return;
label_9F5E:; return;
label_9F5F:; return;
label_9F61:; return;
label_9F63:; return;
label_9F65:; return;
label_9F67:; return;
label_9F6A:; return;
label_9F6C:; return;
label_9F6F:; return;
label_9F72:; return;
label_9F73:; return;
label_9F74:; return;
label_9F77:; return;
label_9F79:; return;
label_9F7B:; return;
label_9F7D:; return;
label_9F7F:; return;
label_9F82:; return;
label_9F84:; return;
label_9F86:; return;
label_9F88:; return;
label_9F89:; return;
label_9F8B:; return;
label_9F8D:; return;
label_9F8E:; return;
label_9F8F:; return;
label_9F90:; return;
label_9F92:; return;
label_9F94:; return;
label_9F97:; return;
label_9F99:; return;
label_9F9B:; return;
label_9F9D:; return;
label_9F9F:; return;
label_9FA1:; return;
label_9FA2:; return;
label_9FA4:; return;
label_9FA7:; return;
label_9FA9:; return;
label_9FAA:; return;
label_9FAC:; return;
label_9FAF:; return;
label_9FB1:; return;
label_9FB3:; return;
label_9FB4:; return;
label_9FB5:; return;
label_9FB6:; return;
label_9FB7:; return;
label_9FB9:; return;
label_9FBB:; return;
label_9FBE:; return;
label_9FC1:; return;
label_9FC2:; return;
label_9FC3:; return;
label_9FC4:; return;
label_9FC5:; return;
label_9FC7:; return;
label_9FCA:; return;
label_9FCC:; return;
label_9FCE:; return;
label_9FD0:; return;
label_9FD2:; return;
label_9FD4:; return;
label_9FD6:; return;
label_9FD8:; return;
label_9FD9:; return;
label_9FDB:; return;
label_9FDD:; return;
label_9FE0:; return;
label_9FE2:; return;
label_9FEF:; return;
label_9FF0:; return;
label_9FF1:; return;
label_9FF2:; return;
label_9FF3:; return;
label_9FF4:; return;
label_9FF5:; return;
label_9FF7:; return;
label_9FF8:; return;
label_9FF9:; return;
label_9FFA:; return;
label_9FFB:; return;
label_9FFC:; return;
label_9FFD:; return;
label_9FFE:; return;
label_9FFF:; return;
label_A000:; return;
label_A001:; return;
label_A002:; return;
label_A004:; return;
label_A007:; return;
label_A00A:; return;
label_A00C:; return;
label_A00F:; return;
label_A011:; return;
label_A013:; return;
label_A015:; return;
label_A016:; return;
label_A018:; return;
label_A019:; return;
label_A01B:; return;
label_A01E:; return;
label_A020:; return;
label_A022:; return;
label_A023:; return;
label_A025:; return;
label_A028:; return;
label_A02A:; return;
label_A02B:; return;
label_A02C:; return;
label_A02E:; return;
label_A031:; return;
label_A033:; return;
label_A035:; return;
label_A037:; return;
label_A03A:; return;
label_A03D:; return;
label_A03F:; return;
label_A041:; return;
label_A042:; return;
label_A044:; return;
label_A047:; return;
label_A049:; return;
label_A04B:; return;
label_A06E:; return;
label_A06F:; return;
label_A071:; return;
label_A073:; return;
label_A074:; return;
label_A076:; return;
label_A078:; return;
label_A07A:; return;
label_A07C:; return;
label_A07D:; return;
label_A07F:; return;
label_A081:; return;
label_A083:; return;
label_A086:; return;
label_A088:; return;
label_A08A:; return;
label_A08C:; return;
label_A08E:; return;
label_A090:; return;
label_A092:; return;
label_A094:; return;
label_A096:; return;
label_A098:; return;
label_A09B:; return;
label_A09C:; return;
label_A09D:; return;
label_A09E:; return;
label_A09F:; return;
label_A0A1:; return;
label_A0A4:; return;
label_A0A6:; return;
label_A0A8:; return;
label_A0A9:; return;
label_A0AB:; return;
label_A0AD:; return;
label_A0AE:; return;
label_A0B1:; return;
label_A0B2:; return;
label_A0B4:; return;
label_A0B6:; return;
label_A0B8:; return;
label_A0B9:; return;
label_A0BB:; return;
label_A0BD:; return;
label_A0BF:; return;
label_A0C1:; return;
label_A0C4:; return;
label_A0C6:; return;
label_A0C8:; return;
label_A0CA:; return;
label_A0CB:; return;
label_A0CC:; return;
label_A0CE:; return;
label_A0D0:; return;
label_A0D2:; return;
label_A0D4:; return;
label_A0D6:; return;
label_A0D8:; return;
label_A0DA:; return;
label_A0DC:; return;
label_A0DE:; return;
label_A0E0:; return;
label_A0E3:; return;
label_A0E4:; return;
label_A0E6:; return;
label_A0E8:; return;
label_A0EB:; return;
label_A0ED:; return;
label_A0EF:; return;
label_A0F1:; return;
label_A0F3:; return;
label_A0F5:; return;
label_A0F7:; return;
label_A0F9:; return;
label_A0FB:; return;
label_A0FC:; return;
label_A0FF:; return;
label_A101:; return;
label_A103:; return;
label_A105:; return;
label_A106:; return;
label_A108:; return;
label_A10A:; return;
label_A10C:; return;
label_A10E:; return;
label_A110:; return;
label_A112:; return;
label_A114:; return;
label_A116:; return;
label_A119:; return;
label_A11A:; return;
label_A11B:; return;
label_A11C:; return;
label_A11E:; return;
label_A120:; return;
label_A121:; return;
label_A124:; return;
label_A127:; return;
label_A12A:; return;
label_A12B:; return;
label_A12C:; return;
label_A12E:; return;
label_A130:; return;
label_A132:; return;
label_A134:; return;
label_A137:; return;
label_A139:; return;
label_A13C:; return;
label_A13D:; return;
label_A13F:; return;
label_A141:; return;
label_A143:; return;
label_A145:; return;
label_A146:; return;
label_A147:; return;
label_A148:; return;
label_A14A:; return;
label_A14B:; return;
label_A14E:; return;
label_A14F:; return;
label_A151:; return;
label_A154:; return;
label_A155:; return;
label_A158:; return;
label_A159:; return;
label_A15B:; return;
label_A15D:; return;
label_A15F:; return;
label_A162:; return;
label_A163:; return;
label_A164:; return;
label_A167:; return;
label_A169:; return;
label_A16A:; return;
label_A16C:; return;
label_A16E:; return;
label_A170:; return;
label_A173:; return;
label_A174:; return;
label_A175:; return;
label_A178:; return;
label_A17B:; return;
label_A17D:; return;
label_A17E:; return;
label_A180:; return;
label_A182:; return;
label_A184:; return;
label_A185:; return;
label_A187:; return;
label_A188:; return;
label_A18B:; return;
label_A18D:; return;
label_A18F:; return;
label_A192:; return;
label_A194:; return;
label_A197:; return;
label_A199:; return;
label_A19C:; return;
label_A19D:; return;
label_A19E:; return;
label_A1A0:; return;
label_A1A2:; return;
label_A1A3:; return;
label_A1A4:; return;
label_A1A7:; return;
label_A1A8:; return;
label_A1A9:; return;
label_A1AB:; return;
label_A1AC:; return;
label_A1AE:; return;
label_A1B0:; return;
label_A1B1:; return;
label_A1B2:; return;
label_A1B4:; return;
label_A1B6:; return;
label_A1B7:; return;
label_A1B9:; return;
label_A1BB:; return;
label_A1BD:; return;
label_A1BE:; return;
label_A1C0:; return;
label_A1C2:; return;
label_A1C4:; return;
label_A1C6:; return;
label_A1C8:; return;
label_A1CA:; return;
label_A1CC:; return;
label_A1CD:; return;
label_A1CF:; return;
label_A1D1:; return;
label_A1D3:; return;
label_A1D5:; return;
label_A1D7:; return;
label_A1D8:; return;
label_A1D9:; return;
label_A1DC:; return;
label_A1DE:; return;
label_A1E0:; return;
label_A1E2:; return;
label_A1E4:; return;
label_A1E6:; return;
label_A1E9:; return;
label_A1EB:; return;
label_A1ED:; return;
label_A1EF:; return;
label_A1F1:; return;
label_A1F3:; return;
label_A1F5:; return;
label_A1F6:; return;
label_A1F7:; return;
label_A1F8:; return;
label_A1FA:; return;
label_A1FB:; return;
label_A1FE:; return;
label_A200:; return;
label_A203:; return;
label_A205:; return;
label_A207:; return;
label_A209:; return;
label_A20B:; return;
label_A20D:; return;
label_A20F:; return;
label_A212:; return;
label_A214:; return;
label_A216:; return;
label_A217:; return;
label_A218:; return;
label_A21A:; return;
label_A21B:; return;
label_A21E:; return;
label_A220:; return;
label_A222:; return;
label_A225:; return;
label_A227:; return;
label_A228:; return;
label_A22A:; return;
label_A22C:; return;
label_A22E:; return;
label_A230:; return;
label_A233:; return;
label_A236:; return;
label_A239:; return;
label_A23B:; return;
label_A23C:; return;
label_A23E:; return;
label_A240:; return;
label_A242:; return;
label_A243:; return;
label_A245:; return;
label_A248:; return;
label_A249:; return;
label_A24A:; return;
label_A24C:; return;
label_A24F:; return;
label_A251:; return;
label_A253:; return;
label_A256:; return;
label_A258:; return;
label_A25A:; return;
label_A25B:; return;
label_A25C:; return;
label_A25E:; return;
label_A260:; return;
label_A263:; return;
label_A265:; return;
label_A267:; return;
label_A26A:; return;
label_A26B:; return;
label_A26E:; return;
label_A270:; return;
label_A271:; return;
label_A273:; return;
label_A276:; return;
label_A279:; return;
label_A27A:; return;
label_A27C:; return;
label_A27F:; return;
label_A280:; return;
label_A283:; return;
label_A284:; return;
label_A286:; return;
label_A287:; return;
label_A289:; return;
label_A28B:; return;
label_A28D:; return;
label_A28F:; return;
label_A291:; return;
label_A293:; return;
label_A294:; return;
label_A296:; return;
label_A298:; return;
label_A29A:; return;
label_A29D:; return;
label_A2A0:; return;
label_A2A1:; return;
label_A2A2:; return;
label_A2A3:; return;
label_A2A4:; return;
label_A2A5:; return;
label_A2A6:; return;
label_A2A7:; return;
label_A2A8:; return;
label_A2AA:; return;
label_A2AC:; return;
label_A2AE:; return;
label_A2AF:; return;
label_A2B1:; return;
label_A2B3:; return;
label_A2B4:; return;
label_A2B6:; return;
label_A2B9:; return;
label_A2BA:; return;
label_A2BC:; return;
label_A2BF:; return;
label_A2C2:; return;
label_A2C5:; return;
label_A2C6:; return;
label_A2C7:; return;
label_A2C8:; return;
label_A2C9:; return;
label_A2CB:; return;
label_A2CD:; return;
label_A2D0:; return;
label_A2D1:; return;
label_A2D2:; return;
label_A2D3:; return;
label_A2D4:; return;
label_A2D6:; return;
label_A2D8:; return;
label_A2DA:; return;
label_A2DD:; return;
label_A2DF:; return;
label_A2E0:; return;
label_A2E2:; return;
label_A2E4:; return;
label_A2E7:; return;
label_A2EA:; return;
label_A2EC:; return;
label_A2ED:; return;
label_A2EF:; return;
label_A2F1:; return;
label_A2F3:; return;
label_A2F5:; return;
label_A2F7:; return;
label_A2F8:; return;
label_A2F9:; return;
label_A2FC:; return;
label_A2FE:; return;
label_A300:; return;
label_A301:; return;
label_A304:; return;
label_A306:; return;
label_A308:; return;
label_A30B:; return;
label_A30E:; return;
label_A30F:; return;
label_A311:; return;
label_A314:; return;
label_A316:; return;
label_A319:; return;
label_A31B:; return;
label_A31C:; return;
label_A31D:; return;
label_A31E:; return;
label_A31F:; return;
label_A320:; return;
label_A322:; return;
label_A325:; return;
label_A326:; return;
label_A329:; return;
label_A32A:; return;
label_A32D:; return;
label_A32F:; return;
label_A331:; return;
label_A334:; return;
label_A336:; return;
label_A338:; return;
label_A33B:; return;
label_A33D:; return;
label_A340:; return;
label_A342:; return;
label_A345:; return;
label_A347:; return;
label_A34A:; return;
label_A34C:; return;
label_A34E:; return;
label_A351:; return;
label_A353:; return;
label_A355:; return;
label_A358:; return;
label_A35A:; return;
label_A35D:; return;
label_A35E:; return;
label_A360:; return;
label_A363:; return;
label_A364:; return;
label_A366:; return;
label_A369:; return;
label_A36A:; return;
label_A36D:; return;
label_A36E:; return;
label_A371:; return;
label_A372:; return;
label_A373:; return;
label_A375:; return;
label_A378:; return;
label_A37A:; return;
label_A37D:; return;
label_A37E:; return;
label_A381:; return;
label_A382:; return;
label_A385:; return;
label_A386:; return;
label_A389:; return;
label_A38B:; return;
label_A38E:; return;
label_A390:; return;
label_A392:; return;
label_A395:; return;
label_A397:; return;
label_A39A:; return;
label_A39D:; return;
label_A39F:; return;
label_A3A1:; return;
label_A3A4:; return;
label_A3A6:; return;
label_A3A8:; return;
label_A3AA:; return;
label_A3AD:; return;
label_A3B0:; return;
label_A3B2:; return;
label_A3B5:; return;
label_A3B8:; return;
label_A3BA:; return;
label_A3BD:; return;
label_A3BE:; return;
label_A3C0:; return;
label_A3C3:; return;
label_A3C4:; return;
label_A3C7:; return;
label_A3C8:; return;
label_A3CB:; return;
label_A3CC:; return;
label_A3CF:; return;
label_A3D1:; return;
label_A3D4:; return;
label_A3D7:; return;
label_A3D9:; return;
label_A3DA:; return;
label_A3DB:; return;
label_A3DE:; return;
label_A3E1:; return;
label_A3E4:; return;
label_A3E7:; return;
label_A3EA:; return;
label_A3EC:; return;
label_A3EF:; return;
label_A3F1:; return;
label_A3F2:; return;
label_A3F5:; return;
label_A3F6:; return;
label_A3F9:; return;
label_A3FB:; return;
label_A3FC:; return;
label_A3FD:; return;
label_A3FE:; return;
label_A3FF:; return;
label_A402:; return;
label_A405:; return;
label_A408:; return;
label_A40B:; return;
label_A40D:; return;
label_A410:; return;
label_A413:; return;
label_A414:; return;
label_A417:; return;
label_A418:; return;
label_A41B:; return;
label_A41C:; return;
label_A41D:; return;
label_A41F:; return;
label_A422:; return;
label_A424:; return;
label_A427:; return;
label_A429:; return;
label_A42B:; return;
label_A42C:; return;
label_A42F:; return;
label_A430:; return;
label_A433:; return;
label_A435:; return;
label_A436:; return;
label_A439:; return;
label_A43B:; return;
label_A43D:; return;
label_A43F:; return;
label_A441:; return;
label_A444:; return;
label_A446:; return;
label_A448:; return;
label_A44B:; return;
label_A44D:; return;
label_A44F:; return;
label_A452:; return;
label_A455:; return;
label_A456:; return;
label_A457:; return;
label_A459:; return;
label_A45C:; return;
label_A45D:; return;
label_A45E:; return;
label_A460:; return;
label_A463:; return;
label_A466:; return;
label_A468:; return;
label_A46B:; return;
label_A46D:; return;
label_A46F:; return;
label_A470:; return;
label_A472:; return;
label_A473:; return;
label_A476:; return;
label_A479:; return;
label_A47B:; return;
label_A47D:; return;
label_A480:; return;
label_A483:; return;
label_A485:; return;
label_A487:; return;
label_A489:; return;
label_A48A:; return;
label_A48D:; return;
label_A48F:; return;
label_A491:; return;
label_A494:; return;
label_A496:; return;
label_A498:; return;
label_A49B:; return;
label_A49C:; return;
label_A49D:; return;
label_A49F:; return;
label_A4A2:; return;
label_A4A4:; return;
label_A4A7:; return;
label_A4A9:; return;
label_A4AC:; return;
label_A4AE:; return;
label_A4B1:; return;
label_A4B4:; return;
label_A4B6:; return;
label_A4B9:; return;
label_A4BB:; return;
label_A4BE:; return;
label_A4C1:; return;
label_A4C4:; return;
label_A4C7:; return;
label_A4CA:; return;
label_A4CC:; return;
label_A4CD:; return;
label_A4D0:; return;
label_A4D3:; return;
label_A4D6:; return;
label_A4D8:; return;
label_A4DB:; return;
label_A4DD:; return;
label_A4E0:; return;
label_A4E2:; return;
label_A4E5:; return;
label_A4E6:; return;
label_A4E7:; return;
label_A4E8:; return;
label_A4E9:; return;
label_A4EC:; return;
label_A4EF:; return;
label_A4F2:; return;
label_A4F5:; return;
label_A4F8:; return;
label_A4FB:; return;
label_A4FD:; return;
label_A4FF:; return;
label_A501:; return;
label_A502:; return;
label_A503:; return;
label_A504:; return;
label_A506:; return;
label_A507:; return;
label_A509:; return;
label_A50B:; return;
label_A50D:; return;
label_A50F:; return;
label_A512:; return;
label_A513:; return;
label_A514:; return;
label_A517:; return;
label_A519:; return;
label_A51C:; return;
label_A51E:; return;
label_A521:; return;
label_A524:; return;
label_A526:; return;
label_A528:; return;
label_A52A:; return;
label_A52C:; return;
label_A52F:; return;
label_A532:; return;
label_A534:; return;
label_A537:; return;
label_A539:; return;
label_A53C:; return;
label_A53F:; return;
label_A541:; return;
label_A544:; return;
label_A546:; return;
label_A549:; return;
label_A54B:; return;
label_A54E:; return;
label_A550:; return;
label_A553:; return;
label_A554:; return;
label_A556:; return;
label_A559:; return;
label_A55C:; return;
label_A55E:; return;
label_A560:; return;
label_A563:; return;
label_A565:; return;
label_A567:; return;
label_A568:; return;
label_A56B:; return;
label_A56E:; return;
label_A571:; return;
label_A574:; return;
label_A577:; return;
label_A57A:; return;
label_A57D:; return;
label_A580:; return;
label_A582:; return;
label_A583:; return;
label_A585:; return;
label_A587:; return;
label_A58A:; return;
label_A58B:; return;
label_A58D:; return;
label_A58E:; return;
label_A58F:; return;
label_A590:; return;
label_A591:; return;
label_A594:; return;
label_A596:; return;
label_A599:; return;
label_A59C:; return;
label_A59D:; return;
label_A59E:; return;
label_A5A1:; return;
label_A5A3:; return;
label_A5A4:; return;
label_A5A7:; return;
label_A5AA:; return;
label_A5AD:; return;
label_A5B0:; return;
label_A5B1:; return;
label_A5B3:; return;
label_A5B6:; return;
label_A5B8:; return;
label_A5BB:; return;
label_A5BE:; return;
label_A5C1:; return;
label_A5C2:; return;
label_A5C3:; return;
label_A5C4:; return;
label_A5C6:; return;
label_A5C7:; return;
label_A5CA:; return;
label_A5CB:; return;
label_A5CD:; return;
label_A5CF:; return;
label_A5D1:; return;
label_A5D4:; return;
label_A5D6:; return;
label_A5D8:; return;
label_A5DB:; return;
label_A5DC:; return;
label_A5DF:; return;
label_A5E1:; return;
label_A5E4:; return;
label_A5E7:; return;
label_A5E9:; return;
label_A5EC:; return;
label_A5EE:; return;
label_A5F0:; return;
label_A5F1:; return;
label_A5F2:; return;
label_A5F5:; return;
label_A5F8:; return;
label_A5FA:; return;
label_A5FD:; return;
label_A600:; return;
label_A603:; return;
label_A604:; return;
label_A605:; return;
label_A606:; return;
label_A608:; return;
label_A609:; return;
label_A60C:; return;
label_A60E:; return;
label_A610:; return;
label_A613:; return;
label_A616:; return;
label_A617:; return;
label_A61A:; return;
label_A61D:; return;
label_A620:; return;
label_A622:; return;
label_A624:; return;
label_A627:; return;
label_A628:; return;
label_A62B:; return;
label_A62E:; return;
label_A630:; return;
label_A633:; return;
label_A635:; return;
label_A637:; return;
label_A639:; return;
label_A63C:; return;
label_A63E:; return;
label_A641:; return;
label_A642:; return;
label_A643:; return;
label_A645:; return;
label_A647:; return;
label_A649:; return;
label_A64C:; return;
label_A64E:; return;
label_A651:; return;
label_A652:; return;
label_A655:; return;
label_A657:; return;
label_A65A:; return;
label_A65D:; return;
label_A65F:; return;
label_A662:; return;
label_A664:; return;
label_A667:; return;
label_A669:; return;
label_A66B:; return;
label_A66E:; return;
label_A670:; return;
label_A672:; return;
label_A675:; return;
label_A677:; return;
label_A67A:; return;
label_A67B:; return;
label_A67E:; return;
label_A681:; return;
label_A683:; return;
label_A685:; return;
label_A688:; return;
label_A68B:; return;
label_A68D:; return;
label_A690:; return;
label_A691:; return;
label_A694:; return;
label_A696:; return;
label_A699:; return;
label_A69A:; return;
label_A69D:; return;
label_A69F:; return;
label_A6A2:; return;
label_A6A5:; return;
label_A6A7:; return;
label_A6AA:; return;
label_A6AC:; return;
label_A6AE:; return;
label_A6B0:; return;
label_A6B2:; return;
label_A6B3:; return;
label_A6B6:; return;
label_A6B9:; return;
label_A6BC:; return;
label_A6BF:; return;
label_A6C1:; return;
label_A6C3:; return;
label_A6C6:; return;
label_A6C7:; return;
label_A6C9:; return;
label_A6CA:; return;
label_A6CC:; return;
label_A6CE:; return;
label_A6D1:; return;
label_A6D4:; return;
label_A6D6:; return;
label_A6D9:; return;
label_A6DB:; return;
label_A6DC:; return;
label_A6DF:; return;
label_A6E1:; return;
label_A6E4:; return;
label_A6E7:; return;
label_A6EA:; return;
label_A6ED:; return;
label_A6F0:; return;
label_A6F2:; return;
label_A6F3:; return;
label_A6F5:; return;
label_A6F8:; return;
label_A6FB:; return;
label_A6FC:; return;
label_A6FF:; return;
label_A700:; return;
label_A703:; return;
label_A705:; return;
label_A707:; return;
label_A70A:; return;
label_A70D:; return;
label_A70F:; return;
label_A711:; return;
label_A714:; return;
label_A716:; return;
label_A719:; return;
label_A71A:; return;
label_A71D:; return;
label_A720:; return;
label_A722:; return;
label_A724:; return;
label_A727:; return;
label_A72A:; return;
label_A72C:; return;
label_A72E:; return;
label_A731:; return;
label_A732:; return;
label_A735:; return;
label_A738:; return;
label_A73B:; return;
label_A73E:; return;
label_A740:; return;
label_A742:; return;
label_A744:; return;
label_A746:; return;
label_A749:; return;
label_A74C:; return;
label_A74F:; return;
label_A752:; return;
label_A753:; return;
label_A756:; return;
label_A757:; return;
label_A759:; return;
label_A75B:; return;
label_A75E:; return;
label_A75F:; return;
label_A760:; return;
label_A762:; return;
label_A765:; return;
label_A768:; return;
label_A76A:; return;
label_A76C:; return;
label_A76D:; return;
label_A76E:; return;
label_A76F:; return;
label_A770:; return;
label_A773:; return;
label_A775:; return;
label_A776:; return;
label_A777:; return;
label_A77A:; return;
label_A77D:; return;
label_A780:; return;
label_A783:; return;
label_A784:; return;
label_A786:; return;
label_A789:; return;
label_A78B:; return;
label_A78E:; return;
label_A791:; return;
label_A792:; return;
label_A793:; return;
label_A794:; return;
label_A795:; return;
label_A796:; return;
label_A797:; return;
label_A799:; return;
label_A79C:; return;
label_A79E:; return;
label_A79F:; return;
label_A7A0:; return;
label_A7A2:; return;
label_A7A5:; return;
label_A7A8:; return;
label_A7AA:; return;
label_A7AB:; return;
label_A7AE:; return;
label_A7B0:; return;
label_A7B3:; return;
label_A7B5:; return;
label_A7B6:; return;
label_A7B7:; return;
label_A7B8:; return;
label_A7B9:; return;
label_A7BC:; return;
label_A7BF:; return;
label_A7C2:; return;
label_A7C5:; return;
label_A7C6:; return;
label_A7C7:; return;
label_A7C8:; return;
label_A7C9:; return;
label_A7CC:; return;
label_A7CD:; return;
label_A7CE:; return;
label_A7D0:; return;
label_A7D1:; return;
label_A7D2:; return;
label_A7D3:; return;
label_A7D5:; return;
label_A7D6:; return;
label_A7D9:; return;
label_A7DA:; return;
label_A7DD:; return;
label_A7DF:; return;
label_A7E0:; return;
label_A7E1:; return;
label_A7E3:; return;
label_A7E6:; return;
label_A7E9:; return;
label_A7EC:; return;
label_A7EF:; return;
label_A7F2:; return;
label_A7F5:; return;
label_A7F8:; return;
label_A7FB:; return;
label_A7FC:; return;
label_A7FF:; return;
label_A801:; return;
label_A804:; return;
label_A807:; return;
label_A809:; return;
label_A80B:; return;
label_A80C:; return;
label_A80F:; return;
label_A811:; return;
label_A814:; return;
label_A816:; return;
label_A817:; return;
label_A81A:; return;
label_A81D:; return;
label_A820:; return;
label_A823:; return;
label_A824:; return;
label_A826:; return;
label_A829:; return;
label_A82B:; return;
label_A82E:; return;
label_A831:; return;
label_A834:; return;
label_A835:; return;
label_A837:; return;
label_A838:; return;
label_A83A:; return;
label_A83B:; return;
label_A83C:; return;
label_A83D:; return;
label_A83E:; return;
label_A83F:; return;
label_A840:; return;
label_A841:; return;
label_A842:; return;
label_A843:; return;
label_A844:; return;
label_A845:; return;
label_A846:; return;
label_A849:; return;
label_A84C:; return;
label_A84D:; return;
label_A850:; return;
label_A853:; return;
label_A856:; return;
label_A857:; return;
label_A859:; return;
label_A85B:; return;
label_A85E:; return;
label_A861:; return;
label_A863:; return;
label_A866:; return;
label_A868:; return;
label_A86B:; return;
label_A86E:; return;
label_A871:; return;
label_A873:; return;
label_A876:; return;
label_A879:; return;
label_A87B:; return;
label_A87D:; return;
label_A87E:; return;
label_A881:; return;
label_A883:; return;
label_A886:; return;
label_A888:; return;
label_A889:; return;
label_A88C:; return;
label_A88F:; return;
label_A892:; return;
label_A895:; return;
label_A896:; return;
label_A898:; return;
label_A89B:; return;
label_A89C:; return;
label_A89E:; return;
label_A89F:; return;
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
label_A8AD:; return;
label_A8B0:; return;
label_A8B3:; return;
label_A8B4:; return;
label_A8B7:; return;
label_A8BA:; return;
label_A8BC:; return;
label_A8BE:; return;
label_A8BF:; return;
label_A8C0:; return;
label_A8C2:; return;
label_A8C5:; return;
label_A8C8:; return;
label_A8CB:; return;
label_A8CE:; return;
label_A8D1:; return;
label_A8D4:; return;
label_A8D7:; return;
label_A8DA:; return;
label_A8DB:; return;
label_A8DE:; return;
label_A8DF:; return;
label_A8E1:; return;
label_A8E2:; return;
label_A8E4:; return;
label_A8E6:; return;
label_A8E9:; return;
label_A8EB:; return;
label_A8EC:; return;
label_A8EE:; return;
label_A8F1:; return;
label_A8F2:; return;
label_A8F4:; return;
label_A8F7:; return;
label_A8FA:; return;
label_A8FD:; return;
label_A8FF:; return;
label_A902:; return;
label_A903:; return;
label_A905:; return;
label_A906:; return;
label_A908:; return;
label_A90B:; return;
label_A90E:; return;
label_A910:; return;
label_A912:; return;
label_A914:; return;
label_A917:; return;
label_A919:; return;
label_A91C:; return;
label_A91E:; return;
label_A921:; return;
label_A924:; return;
label_A925:; return;
label_A928:; return;
label_A92A:; return;
label_A92D:; return;
label_A930:; return;
label_A932:; return;
label_A933:; return;
label_A935:; return;
label_A938:; return;
label_A93A:; return;
label_A93D:; return;
label_A940:; return;
label_A942:; return;
label_A943:; return;
label_A945:; return;
label_A948:; return;
label_A94A:; return;
label_A94C:; return;
label_A94D:; return;
label_A950:; return;
label_A952:; return;
label_A955:; return;
label_A957:; return;
label_A958:; return;
label_A95A:; return;
label_A95D:; return;
label_A95F:; return;
label_A962:; return;
label_A963:; return;
label_A964:; return;
label_A966:; return;
label_A969:; return;
label_A96B:; return;
label_A96D:; return;
label_A970:; return;
label_A973:; return;
label_A976:; return;
label_A979:; return;
label_A97B:; return;
label_A97E:; return;
label_A980:; return;
label_A983:; return;
label_A986:; return;
label_A987:; return;
label_A988:; return;
label_A989:; return;
label_A98B:; return;
label_A98D:; return;
label_A98F:; return;
label_A990:; return;
label_A993:; return;
label_A996:; return;
label_A997:; return;
label_A999:; return;
label_A99B:; return;
label_A99E:; return;
label_A9A1:; return;
label_A9A3:; return;
label_A9A5:; return;
label_A9A7:; return;
label_A9A8:; return;
label_A9AA:; return;
label_A9AC:; return;
label_A9AE:; return;
label_A9B0:; return;
label_A9B3:; return;
label_A9B4:; return;
label_A9B7:; return;
label_A9B9:; return;
label_A9BB:; return;
label_A9BE:; return;
label_A9C0:; return;
label_A9C2:; return;
label_A9C4:; return;
label_A9C6:; return;
label_A9C7:; return;
label_A9C9:; return;
label_A9CB:; return;
label_A9CD:; return;
label_A9CF:; return;
label_A9D1:; return;
label_A9D3:; return;
label_A9D4:; return;
label_A9D7:; return;
label_A9DA:; return;
label_A9DD:; return;
label_A9DE:; return;
label_A9E0:; return;
label_A9E2:; return;
label_A9E4:; return;
label_A9E6:; return;
label_A9E8:; return;
label_A9EA:; return;
label_A9EC:; return;
label_A9ED:; return;
label_A9EE:; return;
label_A9F0:; return;
label_A9F2:; return;
label_A9F5:; return;
label_A9F7:; return;
label_A9FA:; return;
label_A9FD:; return;
label_A9FF:; return;
label_AA02:; return;
label_AA05:; return;
label_AA07:; return;
label_AA0A:; return;
label_AA0C:; return;
label_AA0E:; return;
label_AA11:; return;
label_AA14:; return;
label_AA16:; return;
label_AA19:; return;
label_AA1C:; return;
label_AA1F:; return;
label_AA21:; return;
label_AA23:; return;
label_AA24:; return;
label_AA25:; return;
label_AA27:; return;
label_AA2A:; return;
label_AA2D:; return;
label_AA30:; return;
label_AA33:; return;
label_AA35:; return;
label_AA37:; return;
label_AA3A:; return;
label_AA3D:; return;
label_AA40:; return;
label_AA43:; return;
label_AA45:; return;
label_AA47:; return;
label_AA48:; return;
label_AA49:; return;
label_AA4A:; return;
label_AA4D:; return;
label_AA50:; return;
label_AA52:; return;
label_AA53:; return;
label_AA54:; return;
label_AA57:; return;
label_AA58:; return;
label_AA5A:; return;
label_AA5D:; return;
label_AA5E:; return;
label_AA60:; return;
label_AA61:; return;
label_AA63:; return;
label_AA65:; return;
label_AA68:; return;
label_AA6A:; return;
label_AA6D:; return;
label_AA70:; return;
label_AA73:; return;
label_AA75:; return;
label_AA78:; return;
label_AA79:; return;
label_AA7B:; return;
label_AA7E:; return;
label_AA80:; return;
label_AA82:; return;
label_AA83:; return;
label_AA86:; return;
label_AA89:; return;
label_AA8C:; return;
label_AA8E:; return;
label_AA91:; return;
label_AA94:; return;
label_AA96:; return;
label_AA99:; return;
label_AA9B:; return;
label_AA9E:; return;
label_AAA0:; return;
label_AAA3:; return;
label_AAA5:; return;
label_AAA7:; return;
label_AAA9:; return;
label_AAAB:; return;
label_AAAC:; return;
label_AAAE:; return;
label_AAB1:; return;
label_AAB3:; return;
label_AAB6:; return;
label_AAB9:; return;
label_AABA:; return;
label_AABD:; return;
label_AABE:; return;
label_AAC0:; return;
label_AAC2:; return;
label_AAC5:; return;
label_AAC7:; return;
label_AAC9:; return;
label_AACC:; return;
label_AACD:; return;
label_AACF:; return;
label_AAD1:; return;
label_AAD4:; return;
label_AAD6:; return;
label_AAD8:; return;
label_AADA:; return;
label_AADC:; return;
label_AADF:; return;
label_AAE1:; return;
label_AAE2:; return;
label_AAE4:; return;
label_AAE7:; return;
label_AAE9:; return;
label_AAEB:; return;
label_AAED:; return;
label_AAEF:; return;
label_AAF2:; return;
label_AAF3:; return;
label_AAF5:; return;
label_AAF8:; return;
label_AAFA:; return;
label_AAFC:; return;
label_AAFE:; return;
label_AB00:; return;
label_AB03:; return;
label_AB06:; return;
label_AB08:; return;
label_AB0B:; return;
label_AB0E:; return;
label_AB10:; return;
label_AB12:; return;
label_AB14:; return;
label_AB17:; return;
label_AB1A:; return;
label_AB1D:; return;
label_AB1F:; return;
label_AB22:; return;
label_AB24:; return;
label_AB26:; return;
label_AB27:; return;
label_AB2A:; return;
label_AB2B:; return;
label_AB2C:; return;
label_AB2D:; return;
label_AB2F:; return;
label_AB30:; return;
label_AB32:; return;
label_AB34:; return;
label_AB36:; return;
label_AB39:; return;
label_AB3A:; return;
label_AB3D:; return;
label_AB3F:; return;
label_AB42:; return;
label_AB45:; return;
label_AB47:; return;
label_AB49:; return;
label_AB4B:; return;
label_AB4D:; return;
label_AB4F:; return;
label_AB51:; return;
label_AB53:; return;
label_AB55:; return;
label_AB57:; return;
label_AB59:; return;
label_AB5B:; return;
label_AB5D:; return;
label_AB5F:; return;
label_AB61:; return;
label_AB63:; return;
label_AB65:; return;
label_AB66:; return;
label_AB68:; return;
label_AB6B:; return;
label_AB6C:; return;
label_AB6F:; return;
label_AB71:; return;
label_AB73:; return;
label_AB75:; return;
label_AB77:; return;
label_AB79:; return;
label_AB7B:; return;
label_AB7D:; return;
label_AB7E:; return;
label_AB81:; return;
label_AB83:; return;
label_AB85:; return;
label_AB87:; return;
label_AB89:; return;
label_AB8C:; return;
label_AB8E:; return;
label_AB90:; return;
label_AB91:; return;
label_AB94:; return;
label_AB96:; return;
label_AB98:; return;
label_AB9A:; return;
label_AB9B:; return;
label_AB9E:; return;
label_ABA0:; return;
label_ABA1:; return;
label_ABA4:; return;
label_ABA5:; return;
label_ABA7:; return;
label_ABAA:; return;
label_ABAC:; return;
label_ABAD:; return;
label_ABAE:; return;
label_ABB0:; return;
label_ABB2:; return;
label_ABB4:; return;
label_ABB6:; return;
label_ABB8:; return;
label_ABBA:; return;
label_ABBC:; return;
label_ABBE:; return;
label_ABC0:; return;
label_ABC2:; return;
label_ABC4:; return;
label_ABC6:; return;
label_ABC8:; return;
label_ABCA:; return;
label_ABCC:; return;
label_ABCD:; return;
label_ABCF:; return;
label_ABD0:; return;
label_ABD2:; return;
label_ABD5:; return;
label_ABD7:; return;
label_ABD8:; return;
label_ABD9:; return;
label_ABDA:; return;
label_ABDB:; return;
label_ABDD:; return;
label_ABE0:; return;
label_ABE2:; return;
label_ABE3:; return;
label_ABE4:; return;
label_ABE5:; return;
label_ABE6:; return;
label_ABE7:; return;
label_ABE9:; return;
label_ABEC:; return;
label_ABEF:; return;
label_ABF1:; return;
label_ABF4:; return;
label_ABF5:; return;
label_ABF7:; return;
label_ABFA:; return;
label_ABFC:; return;
label_ABFD:; return;
label_ABFF:; return;
label_AC02:; return;
label_AC05:; return;
label_AC06:; return;
label_AC08:; return;
label_AC0B:; return;
label_AC0E:; return;
label_AC10:; return;
label_AC12:; return;
label_AC14:; return;
label_AC16:; return;
label_AC18:; return;
label_AC1A:; return;
label_AC1C:; return;
label_AC1D:; return;
label_AC1F:; return;
label_AC21:; return;
label_AC23:; return;
label_AC25:; return;
label_AC27:; return;
label_AC2A:; return;
label_AC2C:; return;
label_AC2E:; return;
label_AC30:; return;
label_AC32:; return;
label_AC34:; return;
label_AC36:; return;
label_AC38:; return;
label_AC3B:; return;
label_AC3D:; return;
label_AC3E:; return;
label_AC3F:; return;
label_AC42:; return;
label_AC43:; return;
label_AC45:; return;
label_AC48:; return;
label_AC49:; return;
label_AC4C:; return;
label_AC4D:; return;
label_AC4F:; return;
label_AC51:; return;
label_AC52:; return;
label_AC53:; return;
label_AC56:; return;
label_AC59:; return;
label_AC5A:; return;
label_AC5B:; return;
label_AC5C:; return;
label_AC5D:; return;
label_AC5F:; return;
label_AC61:; return;
label_AC63:; return;
label_AC65:; return;
label_AC67:; return;
label_AC69:; return;
label_AC6B:; return;
label_AC6E:; return;
label_AC71:; return;
label_AC73:; return;
label_AC74:; return;
label_AC76:; return;
label_AC79:; return;
label_AC7A:; return;
label_AC7D:; return;
label_AC7E:; return;
label_AC80:; return;
label_AC82:; return;
label_AC83:; return;
label_AC85:; return;
label_AC88:; return;
label_AC8B:; return;
label_AC8E:; return;
label_AC8F:; return;
label_AC90:; return;
label_AC91:; return;
label_AC93:; return;
label_AC95:; return;
label_AC97:; return;
label_AC99:; return;
label_AC9B:; return;
label_AC9D:; return;
label_AC9F:; return;
label_ACA0:; return;
label_ACA1:; return;
label_ACA2:; return;
label_ACA3:; return;
label_ACA5:; return;
label_ACA7:; return;
label_ACA9:; return;
label_ACAB:; return;
label_ACAD:; return;
label_ACAF:; return;
label_ACB1:; return;
label_ACB3:; return;
label_ACB5:; return;
label_ACB7:; return;
label_ACB9:; return;
label_ACBB:; return;
label_ACBD:; return;
label_ACBF:; return;
label_ACC0:; return;
label_ACC3:; return;
label_ACC5:; return;
label_ACC8:; return;
label_ACC9:; return;
label_ACCB:; return;
label_ACCE:; return;
label_ACD0:; return;
label_ACD3:; return;
label_ACD4:; return;
label_ACD7:; return;
label_ACDA:; return;
label_ACDD:; return;
label_ACDF:; return;
label_ACE0:; return;
label_ACE3:; return;
label_ACE5:; return;
label_ACE7:; return;
label_ACE9:; return;
label_ACEC:; return;
label_ACEE:; return;
label_ACEF:; return;
label_ACF0:; return;
label_ACF1:; return;
label_ACF2:; return;
label_ACF4:; return;
label_ACF5:; return;
label_ACF8:; return;
label_ACF9:; return;
label_ACFA:; return;
label_ACFB:; return;
label_ACFC:; return;
label_ACFE:; return;
label_ACFF:; return;
label_AD00:; return;
label_AD02:; return;
label_AD03:; return;
label_AD06:; return;
label_AD08:; return;
label_AD0A:; return;
label_AD0B:; return;
label_AD0E:; return;
label_AD10:; return;
label_AD11:; return;
label_AD13:; return;
label_AD15:; return;
label_AD16:; return;
label_AD18:; return;
label_AD1A:; return;
label_AD1B:; return;
label_AD1C:; return;
label_AD1F:; return;
label_AD20:; return;
label_AD23:; return;
label_AD25:; return;
label_AD28:; return;
label_AD2A:; return;
label_AD2D:; return;
label_AD2E:; return;
label_AD31:; return;
label_AD33:; return;
label_AD36:; return;
label_AD39:; return;
label_AD3B:; return;
label_AD3D:; return;
label_AD3F:; return;
label_AD42:; return;
label_AD44:; return;
label_AD46:; return;
label_AD48:; return;
label_AD4A:; return;
label_AD4C:; return;
label_AD4E:; return;
label_AD4F:; return;
label_AD50:; return;
label_AD52:; return;
label_AD53:; return;
label_AD56:; return;
label_AD57:; return;
label_AD59:; return;
label_AD5C:; return;
label_AD5E:; return;
label_AD60:; return;
label_AD61:; return;
label_AD64:; return;
label_AD67:; return;
label_AD6A:; return;
label_AD6D:; return;
label_AD6F:; return;
label_AD72:; return;
label_AD73:; return;
label_AD74:; return;
label_AD77:; return;
label_AD79:; return;
label_AD7B:; return;
label_AD7C:; return;
label_AD7F:; return;
label_AD81:; return;
label_AD83:; return;
label_AD86:; return;
label_AD89:; return;
label_AD8B:; return;
label_AD8D:; return;
label_AD8F:; return;
label_AD91:; return;
label_AD92:; return;
label_AD93:; return;
label_AD94:; return;
label_AD95:; return;
label_AD96:; return;
label_AD97:; return;
label_AD98:; return;
label_AD99:; return;
label_AD9A:; return;
label_AD9B:; return;
label_AD9C:; return;
label_AD9D:; return;
label_AD9F:; return;
label_ADA2:; return;
label_ADA4:; return;
label_ADA7:; return;
label_ADA9:; return;
label_ADAC:; return;
label_ADAE:; return;
label_ADB0:; return;
label_ADB2:; return;
label_ADB3:; return;
label_ADB6:; return;
label_ADB9:; return;
label_ADBC:; return;
label_ADBF:; return;
label_ADC1:; return;
label_ADC4:; return;
label_ADC7:; return;
label_ADCA:; return;
label_ADCC:; return;
label_ADCE:; return;
label_ADD0:; return;
label_ADD3:; return;
label_ADD6:; return;
label_ADD7:; return;
label_ADDA:; return;
label_ADDB:; return;
label_ADDC:; return;
label_ADDE:; return;
label_ADE1:; return;
label_ADE4:; return;
label_ADE7:; return;
label_ADEA:; return;
label_ADEC:; return;
label_ADEF:; return;
label_ADF0:; return;
label_ADF2:; return;
label_ADF4:; return;
label_ADF5:; return;
label_ADF8:; return;
label_ADFA:; return;
label_ADFC:; return;
label_ADFE:; return;
label_AE00:; return;
label_AE02:; return;
label_AE04:; return;
label_AE06:; return;
label_AE08:; return;
label_AE0A:; return;
label_AE0C:; return;
label_AE0E:; return;
label_AE10:; return;
label_AE12:; return;
label_AE14:; return;
label_AE16:; return;
label_AE17:; return;
label_AE1A:; return;
label_AE1C:; return;
}

void func_9CB5_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9CB5_b21");
#endif
label_9CB5:;
    /* $9CB5: 20 */ nes_instruction_boundary(0x9CB5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1CB7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x90BF, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9CB5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9CB8:;
    /* $9CB8: A6 */ nes_instruction_boundary(0x9CB8, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9CBA:;
    /* $9CBA: A5 */ nes_instruction_boundary(0x9CBA, 3); g_cpu.A = nes_read(0x04); FLAG_NZ(g_cpu.A);
label_9CBC:;
    /* $9CBC: D0 */ nes_instruction_boundary(0x9CBC, 2); if (!g_cpu.Z) goto label_9CC5;
label_9CBE:;
    /* $9CBE: BD */ nes_instruction_boundary(0x9CBE, 4); g_cpu.A = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9CC1:;
    /* $9CC1: 30 */ nes_instruction_boundary(0x9CC1, 2); if (g_cpu.N) goto label_9CD5;
label_9CC3:;
    /* $9CC3: 10 */ nes_instruction_boundary(0x9CC3, 2); if (!g_cpu.N) goto label_9CCA;
label_9CC5:;
    /* $9CC5: BD */ nes_instruction_boundary(0x9CC5, 4); g_cpu.A = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9CC8:;
    /* $9CC8: 10 */ nes_instruction_boundary(0x9CC8, 2); if (!g_cpu.N) goto label_9CD5;
label_9CCA:;
    /* $9CCA: BD */ nes_instruction_boundary(0x9CCA, 4); g_cpu.A = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9CCD:;
    /* $9CCD: 49 */ nes_instruction_boundary(0x9CCD, 2); g_cpu.A ^= 0x80; FLAG_NZ(g_cpu.A);
label_9CCF:;
    /* $9CCF: 9D */ nes_instruction_boundary(0x9CCF, 5); nes_write((0x6236 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9CD2:;
    /* $9CD2: A9 */ nes_instruction_boundary(0x9CD2, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_9CD4:;
    /* $9CD4: 60 */ nes_instruction_boundary(0x9CD4, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_9CD5:;
    /* $9CD5: A9 */ nes_instruction_boundary(0x9CD5, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_9CD7:;
    /* $9CD7: 60 */ nes_instruction_boundary(0x9CD7, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B1C6_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B1C6_b21");
#endif
label_B1C6:;
    /* $B1C6: B0 */ nes_instruction_boundary(0xB1C6, 2); if (g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x114D), 21); return; }
label_B1C8:;
    /* $B1C8: 04 */ nes_instruction_boundary(0xB1C8, 3); (void)nes_read(0xB9); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B1CA:;
    /* $B1CA: 94 */ nes_instruction_boundary(0xB1CA, 4); nes_write((0x00 + g_cpu.X) & 0xFF, g_cpu.Y);
label_B1CC:;
    /* $B1CC: 7D */ nes_instruction_boundary(0xB1CC, 4); { uint8_t m=nes_read((0xB0C5 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B1CF:;
    /* $B1CF: 85 */ nes_instruction_boundary(0xB1CF, 3); nes_write(0x05, g_cpu.A);
label_B1D1:;
    /* $B1D1: B9 */ nes_instruction_boundary(0xB1D1, 4); g_cpu.A = nes_read((0x00B8 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B1D4:;
    /* $B1D4: 85 */ nes_instruction_boundary(0xB1D4, 3); nes_write(0x06, g_cpu.A);
label_B1D6:;
    /* $B1D6: B9 */ nes_instruction_boundary(0xB1D6, 4); g_cpu.A = nes_read((0x00CA + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B1D9:;
    /* $B1D9: 85 */ nes_instruction_boundary(0xB1D9, 3); nes_write(0x07, g_cpu.A);
label_B1DB:;
    /* $B1DB: 20 */ nes_instruction_boundary(0xB1DB, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x11DD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x86AC, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB1DB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B1DE:;
    /* $B1DE: A6 */ nes_instruction_boundary(0xB1DE, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B1E0:;
    /* $B1E0: 48 */ nes_instruction_boundary(0xB1E0, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_B1E1:;
    /* $B1E1: 18 */ nes_instruction_boundary(0xB1E1, 2); g_cpu.C = 0;
label_B1E2:;
    /* $B1E2: 69 */ nes_instruction_boundary(0xB1E2, 2); { uint16_t r = g_cpu.A + 0x40 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x40); g_cpu.A=r&0xFF; }
label_B1E4:;
    /* $B1E4: 30 */ nes_instruction_boundary(0xB1E4, 2); if (g_cpu.N) goto label_B1EA;
label_B1E6:;
    /* $B1E6: A0 */ nes_instruction_boundary(0xB1E6, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_B1E8:;
    /* $B1E8: F0 */ nes_instruction_boundary(0xB1E8, 2); if (g_cpu.Z) goto label_B1EC;
label_B1EA:;
    /* $B1EA: A0 */ nes_instruction_boundary(0xB1EA, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_B1EC:;
    /* $B1EC: BD */ nes_instruction_boundary(0xB1EC, 4); g_cpu.A = nes_read((0x0784 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B1EF:;
    /* $B1EF: F0 */ nes_instruction_boundary(0xB1EF, 2); if (g_cpu.Z) goto label_B1F3;
label_B1F1:;
    /* $B1F1: C8 */ nes_instruction_boundary(0xB1F1, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_B1F2:;
    /* $B1F2: C8 */ nes_instruction_boundary(0xB1F2, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_B1F3:;
    /* $B1F3: B9 */ nes_instruction_boundary(0xB1F3, 4); g_cpu.A = nes_read((0xB0CB + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B1F6:;
    /* $B1F6: 9D */ nes_instruction_boundary(0xB1F6, 5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B1F9:;
    /* $B1F9: B9 */ nes_instruction_boundary(0xB1F9, 4); g_cpu.A = nes_read((0xB0C7 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B1FC:;
    /* $B1FC: 9D */ nes_instruction_boundary(0xB1FC, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B1FF:;
    /* $B1FF: BD */ nes_instruction_boundary(0xB1FF, 4); g_cpu.A = nes_read((0x60E0 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B202:;
    /* $B202: 85 */ nes_instruction_boundary(0xB202, 3); nes_write(0x00, g_cpu.A);
label_B204:;
    /* $B204: BD */ nes_instruction_boundary(0xB204, 4); g_cpu.A = nes_read((0x60F2 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B207:;
    /* $B207: 85 */ nes_instruction_boundary(0xB207, 3); nes_write(0x01, g_cpu.A);
label_B209:;
    /* $B209: 68 */ nes_instruction_boundary(0xB209, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_B20A:;
    /* $B20A: 30 */ nes_instruction_boundary(0xB20A, 2); if (g_cpu.N) goto label_B210;
label_B20C:;
    /* $B20C: A0 */ nes_instruction_boundary(0xB20C, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_B20E:;
    /* $B20E: D0 */ nes_instruction_boundary(0xB20E, 2); if (!g_cpu.Z) goto label_B212;
label_B210:;
    /* $B210: A0 */ nes_instruction_boundary(0xB210, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_B212:;
    /* $B212: BD */ nes_instruction_boundary(0xB212, 4); g_cpu.A = nes_read((0x0784 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B215:;
    /* $B215: F0 */ nes_instruction_boundary(0xB215, 2); if (g_cpu.Z) goto label_B219;
label_B217:;
    /* $B217: C8 */ nes_instruction_boundary(0xB217, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_B218:;
    /* $B218: C8 */ nes_instruction_boundary(0xB218, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_B219:;
    /* $B219: 18 */ nes_instruction_boundary(0xB219, 2); g_cpu.C = 0;
label_B21A:;
    /* $B21A: BD */ nes_instruction_boundary(0xB21A, 4); g_cpu.A = nes_read((0x60E0 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B21D:;
    /* $B21D: 79 */ nes_instruction_boundary(0xB21D, 4); { uint8_t m=nes_read((0xB0CF + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B220:;
    /* $B220: 85 */ nes_instruction_boundary(0xB220, 3); nes_write(0x10, g_cpu.A);
label_B222:;
    /* $B222: 9D */ nes_instruction_boundary(0xB222, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B225:;
    /* $B225: BD */ nes_instruction_boundary(0xB225, 4); g_cpu.A = nes_read((0x60F2 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B228:;
    /* $B228: 79 */ nes_instruction_boundary(0xB228, 4); { uint8_t m=nes_read((0xB0C7 + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B22B:;
    /* $B22B: 9D */ nes_instruction_boundary(0xB22B, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B22E:;
    /* $B22E: 85 */ nes_instruction_boundary(0xB22E, 3); nes_write(0x11, g_cpu.A);
label_B230:;
    /* $B230: 20 */ nes_instruction_boundary(0xB230, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1232); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x864E, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB230, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B233:;
    /* $B233: BC */ nes_instruction_boundary(0xB233, 4); g_cpu.Y = nes_read((0x0784 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_B236:;
    /* $B236: D9 */ nes_instruction_boundary(0xB236, 4); { uint8_t m=nes_read((0xB0D3 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B239:;
    /* $B239: 90 */ nes_instruction_boundary(0xB239, 2); if (!g_cpu.C) goto label_B245;
label_B23B:;
    /* $B23B: A5 */ nes_instruction_boundary(0xB23B, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_B23D:;
    /* $B23D: 9D */ nes_instruction_boundary(0xB23D, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B240:;
    /* $B240: A5 */ nes_instruction_boundary(0xB240, 3); g_cpu.A = nes_read(0x01); FLAG_NZ(g_cpu.A);
label_B242:;
    /* $B242: 9D */ nes_instruction_boundary(0xB242, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B245:;
    /* $B245: 60 */ nes_instruction_boundary(0xB245, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AAA9_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AAA9_b21");
#endif
label_AAA9:;
    /* $AAA9: A0 */ nes_instruction_boundary(0xAAA9, 2); g_cpu.Y = 0x80; FLAG_NZ(g_cpu.Y);
label_AAAB:;
    /* $AAAB: A8 */ nes_instruction_boundary(0xAAAB, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_AAAC:;
    /* $AAAC: A6 */ nes_instruction_boundary(0xAAAC, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_AAAE:;
    /* $AAAE: 9D */ nes_instruction_boundary(0xAAAE, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AAB1:;
    /* $AAB1: A9 */ nes_instruction_boundary(0xAAB1, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_AAB3:;
    /* $AAB3: 9D */ nes_instruction_boundary(0xAAB3, 5); nes_write((0x61EE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AAB6:;
    /* $AAB6: 9D */ nes_instruction_boundary(0xAAB6, 5); nes_write((0x6236 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AAB9:;
    /* $AAB9: 60 */ nes_instruction_boundary(0xAAB9, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A622_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A622_b21");
#endif
label_A622:;
    /* $A622: A9 */ nes_instruction_boundary(0xA622, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A624:;
    /* $A624: 9D */ nes_instruction_boundary(0xA624, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A627:;
    /* $A627: 60 */ nes_instruction_boundary(0xA627, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BC3B_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BC3B_b21");
#endif
label_BC3B:;
    /* $BC3B: A6 */ nes_instruction_boundary(0xBC3B, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_BC3D:;
    /* $BC3D: A9 */ nes_instruction_boundary(0xBC3D, 2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_BC3F:;
    /* $BC3F: BC */ nes_instruction_boundary(0xBC3F, 4); g_cpu.Y = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_BC42:;
    /* $BC42: 10 */ nes_instruction_boundary(0xBC42, 2); if (!g_cpu.N) goto label_BC46;
label_BC44:;
    /* $BC44: A9 */ nes_instruction_boundary(0xBC44, 2); g_cpu.A = 0x05; FLAG_NZ(g_cpu.A);
label_BC46:;
    /* $BC46: 20 */ nes_instruction_boundary(0xBC46, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1C48); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8373, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBC46, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BC49:;
    /* $BC49: A9 */ nes_instruction_boundary(0xBC49, 2); g_cpu.A = 0xCC; FLAG_NZ(g_cpu.A);
label_BC4B:;
    /* $BC4B: A2 */ nes_instruction_boundary(0xBC4B, 2); g_cpu.X = 0x92; FLAG_NZ(g_cpu.X);
label_BC4D:;
    /* $BC4D: 20 */ nes_instruction_boundary(0xBC4D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1C4F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBC4D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BC50:;
    /* $BC50: 60 */ nes_instruction_boundary(0xBC50, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B798_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B798_b21");
#endif
label_B798:;
    /* $B798: F0 */ nes_instruction_boundary(0xB798, 2); if (g_cpu.Z) goto label_B79B;
label_B79A:;
    /* $B79A: 60 */ nes_instruction_boundary(0xB79A, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B79B:;
    /* $B79B: 20 */ nes_instruction_boundary(0xB79B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x179D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB990, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB79B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B79E:;
    /* $B79E: A6 */ nes_instruction_boundary(0xB79E, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B7A0:;
    /* $B7A0: A9 */ nes_instruction_boundary(0xB7A0, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B7A2:;
    /* $B7A2: 9D */ nes_instruction_boundary(0xB7A2, 5); nes_write((0x625A + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B7A5:;
    /* $B7A5: 4C */ nes_instruction_boundary(0xB7A5, 3); nes_cpu_instruction_boundary(0xBA37, 2); call_by_address_tail(0xBA37, 21); return;
}

void func_BC30_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BC30_b21");
#endif
label_BC30:;
    /* $BC30: 20 */ nes_instruction_boundary(0xBC30, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1C32); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8371, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBC30, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BC33:;
    /* $BC33: A9 */ nes_instruction_boundary(0xBC33, 2); g_cpu.A = 0xB4; FLAG_NZ(g_cpu.A);
label_BC35:;
    /* $BC35: A2 */ nes_instruction_boundary(0xBC35, 2); g_cpu.X = 0x92; FLAG_NZ(g_cpu.X);
label_BC37:;
    /* $BC37: 20 */ nes_instruction_boundary(0xBC37, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1C39); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBC37, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BC3A:;
    /* $BC3A: 60 */ nes_instruction_boundary(0xBC3A, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_85DF_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_85DF_b21");
#endif
label_85DF:;
    /* $85DF: 60 */ nes_instruction_boundary(0x85DF, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8E42_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8E42_b21");
#endif
label_8E42:;
    /* $8E42: 60 */ nes_instruction_boundary(0x8E42, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B13A_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B13A_b21");
#endif
label_B13A:;
    /* $B13A: 60 */ nes_instruction_boundary(0xB13A, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B55C_b21_body(int _entry) {
    switch (_entry) {
        case 1: goto label_B560;
    }
label_B55C:;
    /* $B55C: A9 */ nes_instruction_boundary(0xB55C, 2); g_cpu.A = 0x20; FLAG_NZ(g_cpu.A);
label_B55E:;
    /* $B55E: A6 */ nes_instruction_boundary(0xB55E, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B560:;
    /* $B560: BC */ nes_instruction_boundary(0xB560, 4); g_cpu.Y = nes_read((0x61CA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_B563:;
    /* $B563: F0 */ nes_instruction_boundary(0xB563, 2); if (g_cpu.Z) goto label_B567;
label_B565:;
    /* $B565: A9 */ nes_instruction_boundary(0xB565, 2); g_cpu.A = 0x80; FLAG_NZ(g_cpu.A);
label_B567:;
    /* $B567: 9D */ nes_instruction_boundary(0xB567, 5); nes_write((0x626C + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B56A:;
    /* $B56A: 60 */ nes_instruction_boundary(0xB56A, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B55C_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B55C_b21");
#endif
    func_B55C_b21_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_B560_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B560_b21");
#endif
    func_B55C_b21_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_B56B_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B56B_b21");
#endif
label_B56B:;
    /* $B56B: A6 */ nes_instruction_boundary(0xB56B, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B56D:;
    /* $B56D: A9 */ nes_instruction_boundary(0xB56D, 2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_B56F:;
    /* $B56F: 9D */ nes_instruction_boundary(0xB56F, 5); nes_write((0x61EE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B572:;
    /* $B572: BC */ nes_instruction_boundary(0xB572, 4); g_cpu.Y = nes_read((0x61EE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_B575:;
    /* $B575: 88 */ nes_instruction_boundary(0xB575, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_B576:;
    /* $B576: 20 */ nes_instruction_boundary(0xB576, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1578); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB9DD, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB576, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B579:;
    /* $B579: 08 */ nes_instruction_boundary(0xB579, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_B57A:;
    /* $B57A: C9 */ nes_instruction_boundary(0xB57A, 2); { int r=g_cpu.A-0x00; g_cpu.C=(g_cpu.A>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_B57C:;
    /* $B57C: F0 */ nes_instruction_boundary(0xB57C, 2); if (g_cpu.Z) goto label_B5C6;
label_B57E:;
    /* $B57E: 28 */ nes_instruction_boundary(0xB57E, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_B57F:;
    /* $B57F: B0 */ nes_instruction_boundary(0xB57F, 2); if (g_cpu.C) goto label_B5C7;
label_B581:;
    /* $B581: A6 */ nes_instruction_boundary(0xB581, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B583:;
    /* $B583: BD */ nes_instruction_boundary(0xB583, 4); g_cpu.A = nes_read((0x61EE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B586:;
    /* $B586: C9 */ nes_instruction_boundary(0xB586, 2); { int r=g_cpu.A-0x01; g_cpu.C=(g_cpu.A>=0x01)?1:0; FLAG_NZ(r&0xFF); }
label_B588:;
    /* $B588: F0 */ nes_instruction_boundary(0xB588, 2); if (g_cpu.Z) goto label_B596;
label_B58A:;
    /* $B58A: C9 */ nes_instruction_boundary(0xB58A, 2); { int r=g_cpu.A-0x04; g_cpu.C=(g_cpu.A>=0x04)?1:0; FLAG_NZ(r&0xFF); }
label_B58C:;
    /* $B58C: F0 */ nes_instruction_boundary(0xB58C, 2); if (g_cpu.Z) goto label_B596;
label_B58E:;
    /* $B58E: 98 */ nes_instruction_boundary(0xB58E, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_B58F:;
    /* $B58F: 18 */ nes_instruction_boundary(0xB58F, 2); g_cpu.C = 0;
label_B590:;
    /* $B590: 69 */ nes_instruction_boundary(0xB590, 2); { uint16_t r = g_cpu.A + 0x02 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x02); g_cpu.A=r&0xFF; }
label_B592:;
    /* $B592: 30 */ nes_instruction_boundary(0xB592, 2); if (g_cpu.N) goto label_B5C7;
label_B594:;
    /* $B594: 10 */ nes_instruction_boundary(0xB594, 2); if (!g_cpu.N) goto label_B59C;
label_B596:;
    /* $B596: 98 */ nes_instruction_boundary(0xB596, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_B597:;
    /* $B597: 38 */ nes_instruction_boundary(0xB597, 2); g_cpu.C = 1;
label_B598:;
    /* $B598: E9 */ nes_instruction_boundary(0xB598, 2); { uint8_t m=0x02; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B59A:;
    /* $B59A: 10 */ nes_instruction_boundary(0xB59A, 2); if (!g_cpu.N) goto label_B5C7;
label_B59C:;
    /* $B59C: DE */ nes_instruction_boundary(0xB59C, 7); { uint16_t a=(0x61EE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B59F:;
    /* $B59F: A9 */ nes_instruction_boundary(0xB59F, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_B5A1:;
    /* $B5A1: 9D */ nes_instruction_boundary(0xB5A1, 5); nes_write((0x6236 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B5A4:;
    /* $B5A4: BD */ nes_instruction_boundary(0xB5A4, 4); g_cpu.A = nes_read((0x61EE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B5A7:;
    /* $B5A7: 4A */ nes_instruction_boundary(0xB5A7, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_B5A8:;
    /* $B5A8: B0 */ nes_instruction_boundary(0xB5A8, 2); if (g_cpu.C) goto label_B5AD;
label_B5AA:;
    /* $B5AA: 4C */ nes_instruction_boundary(0xB5AA, 3); nes_cpu_instruction_boundary(0xB714, 2); call_by_address_tail(0xB714, 21); return;
label_B5AD:;
    /* $B5AD: A0 */ nes_instruction_boundary(0xB5AD, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_B5AF:;
    /* $B5AF: 20 */ nes_instruction_boundary(0xB5AF, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x15B1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8698, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB5AF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B5B2:;
    /* $B5B2: 18 */ nes_instruction_boundary(0xB5B2, 2); g_cpu.C = 0;
label_B5B3:;
    /* $B5B3: 69 */ nes_instruction_boundary(0xB5B3, 2); { uint16_t r = g_cpu.A + 0x40 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x40); g_cpu.A=r&0xFF; }
label_B5B5:;
    /* $B5B5: A2 */ nes_instruction_boundary(0xB5B5, 2); g_cpu.X = 0x02; FLAG_NZ(g_cpu.X);
label_B5B7:;
    /* $B5B7: C9 */ nes_instruction_boundary(0xB5B7, 2); { int r=g_cpu.A-0x00; g_cpu.C=(g_cpu.A>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_B5B9:;
    /* $B5B9: 10 */ nes_instruction_boundary(0xB5B9, 2); if (!g_cpu.N) goto label_B5BD;
label_B5BB:;
    /* $B5BB: A2 */ nes_instruction_boundary(0xB5BB, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_B5BD:;
    /* $B5BD: 8A */ nes_instruction_boundary(0xB5BD, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_B5BE:;
    /* $B5BE: A6 */ nes_instruction_boundary(0xB5BE, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B5C0:;
    /* $B5C0: 9D */ nes_instruction_boundary(0xB5C0, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B5C3:;
    /* $B5C3: 4C */ nes_instruction_boundary(0xB5C3, 3); nes_cpu_instruction_boundary(0xB727, 2); call_by_address_tail(0xB727, 21); return;
label_B5C6:;
    /* $B5C6: 28 */ nes_instruction_boundary(0xB5C6, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_B5C7:;
    /* $B5C7: A6 */ nes_instruction_boundary(0xB5C7, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B5C9:;
    /* $B5C9: DE */ nes_instruction_boundary(0xB5C9, 7); { uint16_t a=(0x61EE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B5CC:;
    /* $B5CC: D0 */ nes_instruction_boundary(0xB5CC, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xB572, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_B572;
    }
label_B5CE:;
    /* $B5CE: 60 */ nes_instruction_boundary(0xB5CE, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B745_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B745_b21");
#endif
label_B745:;
    /* $B745: 20 */ nes_instruction_boundary(0xB745, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1747); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBA85, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB745, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B748:;
    /* $B748: B0 */ nes_instruction_boundary(0xB748, 2); if (g_cpu.C) goto label_B778;
label_B74A:;
    /* $B74A: 20 */ nes_instruction_boundary(0xB74A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x174C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB7A8, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB74A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B74D:;
    /* $B74D: A6 */ nes_instruction_boundary(0xB74D, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B74F:;
    /* $B74F: BD */ nes_instruction_boundary(0xB74F, 4); g_cpu.A = nes_read((0x626C + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B752:;
    /* $B752: 0A */ nes_instruction_boundary(0xB752, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_B753:;
    /* $B753: B0 */ nes_instruction_boundary(0xB753, 2); if (g_cpu.C) goto label_B778;
label_B755:;
    /* $B755: DE */ nes_instruction_boundary(0xB755, 7); { uint16_t a=(0x626C + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B758:;
    /* $B758: D0 */ nes_instruction_boundary(0xB758, 2); if (!g_cpu.Z) goto label_B778;
label_B75A:;
    /* $B75A: A9 */ nes_instruction_boundary(0xB75A, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_B75C:;
    /* $B75C: A2 */ nes_instruction_boundary(0xB75C, 2); g_cpu.X = 0x40; FLAG_NZ(g_cpu.X);
label_B75E:;
    /* $B75E: A0 */ nes_instruction_boundary(0xB75E, 2); g_cpu.Y = 0x40; FLAG_NZ(g_cpu.Y);
label_B760:;
    /* $B760: 20 */ nes_instruction_boundary(0xB760, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1762); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9137, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB760, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B763:;
    /* $B763: F0 */ nes_instruction_boundary(0xB763, 2); if (g_cpu.Z) goto label_B771;
label_B765:;
    /* $B765: A9 */ nes_instruction_boundary(0xB765, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_B767:;
    /* $B767: 20 */ nes_instruction_boundary(0xB767, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1769); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB767, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B76A:;
    /* $B76A: D0 */ nes_instruction_boundary(0xB76A, 2); if (!g_cpu.Z) goto label_B771;
label_B76C:;
    /* $B76C: A2 */ nes_instruction_boundary(0xB76C, 2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_B76E:;
    /* $B76E: 4C */ nes_instruction_boundary(0xB76E, 3); nes_cpu_instruction_boundary(0xBA48, 2); call_by_address_tail(0xBA48, 21); return;
label_B771:;
    /* $B771: A6 */ nes_instruction_boundary(0xB771, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B773:;
    /* $B773: A9 */ nes_instruction_boundary(0xB773, 2); g_cpu.A = 0x14; FLAG_NZ(g_cpu.A);
label_B775:;
    /* $B775: 9D */ nes_instruction_boundary(0xB775, 5); nes_write((0x626C + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B778:;
    /* $B778: 60 */ nes_instruction_boundary(0xB778, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

