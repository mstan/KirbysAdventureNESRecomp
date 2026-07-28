/* kirbys-adventure_full_bank14_part00.c — PRG bank 14 function bodies (sub-part 0).
 * STANDALONE translation unit — compiled independently (in
 * parallel with every other bank part/sub-part and the
 * umbrella kirbys-adventure_full.c). Do not compile as part of another TU or
 * edit directly; the source of truth is the recompiler's
 * code_generator.c. Renamed to drop the _partNN suffix if
 * this bank turned out to fit in a single sub-part. */

#include "kirbys-adventure_full_decls.h"

void func_A153_b14(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A153_b14");
#endif
label_A153:;
    /* $A153: A9 */ nes_instruction_boundary(0xA153, 2); g_cpu.A = 0xC0; FLAG_NZ(g_cpu.A);
label_A155:;
    /* $A155: 8D */ nes_instruction_boundary(0xA155, 4); nes_write(0x4017, g_cpu.A);
label_A158:;
    /* $A158: A2 */ nes_instruction_boundary(0xA158, 2); g_cpu.X = 0x09; FLAG_NZ(g_cpu.X);
label_A15A:;
    /* $A15A: BD */ nes_instruction_boundary(0xA15A, 4); g_cpu.A = nes_read((0x0641 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A15D:;
    /* $A15D: F0 */ nes_instruction_boundary(0xA15D, 2); if (g_cpu.Z) goto label_A1A4;
label_A15F:;
    /* $A15F: BD */ nes_instruction_boundary(0xA15F, 4); g_cpu.A = nes_read((0x8710 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A162:;
    /* $A162: 85 */ nes_instruction_boundary(0xA162, 3); nes_write(0x24, g_cpu.A);
label_A164:;
    /* $A164: BD */ nes_instruction_boundary(0xA164, 4); g_cpu.A = nes_read((0x871A + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A167:;
    /* $A167: 85 */ nes_instruction_boundary(0xA167, 3); nes_write(0x25, g_cpu.A);
label_A169:;
    /* $A169: DE */ nes_instruction_boundary(0xA169, 7); { uint16_t a=(0x0641 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A16C:;
    /* $A16C: D0 */ nes_instruction_boundary(0xA16C, 2); if (!g_cpu.Z) goto label_A185;
label_A16E:;
    /* $A16E: BD */ nes_instruction_boundary(0xA16E, 4); g_cpu.A = nes_read((0x064B + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A171:;
    /* $A171: 85 */ nes_instruction_boundary(0xA171, 3); nes_write(0x22, g_cpu.A);
label_A173:;
    /* $A173: BD */ nes_instruction_boundary(0xA173, 4); g_cpu.A = nes_read((0x0655 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A176:;
    /* $A176: 85 */ nes_instruction_boundary(0xA176, 3); nes_write(0x23, g_cpu.A);
label_A178:;
    /* $A178: 20 */ nes_instruction_boundary(0xA178, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x017A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x824E, 14)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA178, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A17B:;
    /* $A17B: A5 */ nes_instruction_boundary(0xA17B, 3); g_cpu.A = nes_read(0x22); FLAG_NZ(g_cpu.A);
label_A17D:;
    /* $A17D: 9D */ nes_instruction_boundary(0xA17D, 5); nes_write((0x064B + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A180:;
    /* $A180: A5 */ nes_instruction_boundary(0xA180, 3); g_cpu.A = nes_read(0x23); FLAG_NZ(g_cpu.A);
label_A182:;
    /* $A182: 9D */ nes_instruction_boundary(0xA182, 5); nes_write((0x0655 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A185:;
    /* $A185: 20 */ nes_instruction_boundary(0xA185, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0187); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8524, 14)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA185, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A188:;
    /* $A188: DE */ nes_instruction_boundary(0xA188, 7); { uint16_t a=(0x065F + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A18B:;
    /* $A18B: D0 */ nes_instruction_boundary(0xA18B, 2); if (!g_cpu.Z) goto label_A1A4;
label_A18D:;
    /* $A18D: BD */ nes_instruction_boundary(0xA18D, 4); g_cpu.A = nes_read((0x0669 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A190:;
    /* $A190: 85 */ nes_instruction_boundary(0xA190, 3); nes_write(0x22, g_cpu.A);
label_A192:;
    /* $A192: BD */ nes_instruction_boundary(0xA192, 4); g_cpu.A = nes_read((0x0673 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A195:;
    /* $A195: 85 */ nes_instruction_boundary(0xA195, 3); nes_write(0x23, g_cpu.A);
label_A197:;
    /* $A197: 20 */ nes_instruction_boundary(0xA197, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0199); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8541, 14)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA197, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A19A:;
    /* $A19A: A5 */ nes_instruction_boundary(0xA19A, 3); g_cpu.A = nes_read(0x22); FLAG_NZ(g_cpu.A);
label_A19C:;
    /* $A19C: 9D */ nes_instruction_boundary(0xA19C, 5); nes_write((0x0669 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A19F:;
    /* $A19F: A5 */ nes_instruction_boundary(0xA19F, 3); g_cpu.A = nes_read(0x23); FLAG_NZ(g_cpu.A);
label_A1A1:;
    /* $A1A1: 9D */ nes_instruction_boundary(0xA1A1, 5); nes_write((0x0673 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A1A4:;
    /* $A1A4: CA */ nes_instruction_boundary(0xA1A4, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_A1A5:;
    /* $A1A5: 10 */ nes_instruction_boundary(0xA1A5, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0xA15A, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A15A;
    }
label_A1A7:;
    /* $A1A7: A2 */ nes_instruction_boundary(0xA1A7, 2); g_cpu.X = 0x04; FLAG_NZ(g_cpu.X);
label_A1A9:;
    /* $A1A9: BD */ nes_instruction_boundary(0xA1A9, 4); g_cpu.A = nes_read((0x0641 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A1AC:;
    /* $A1AC: D0 */ nes_instruction_boundary(0xA1AC, 2); if (!g_cpu.Z) goto label_A1B8;
label_A1AE:;
    /* $A1AE: A9 */ nes_instruction_boundary(0xA1AE, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_A1B0:;
    /* $A1B0: 9D */ nes_instruction_boundary(0xA1B0, 5); nes_write((0x06DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A1B3:;
    /* $A1B3: A9 */ nes_instruction_boundary(0xA1B3, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A1B5:;
    /* $A1B5: 9D */ nes_instruction_boundary(0xA1B5, 5); nes_write((0x06D7 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A1B8:;
    /* $A1B8: CA */ nes_instruction_boundary(0xA1B8, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_A1B9:;
    /* $A1B9: 10 */ nes_instruction_boundary(0xA1B9, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0xA1A9, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A1A9;
    }
label_A1BB:;
    /* $A1BB: 20 */ nes_instruction_boundary(0xA1BB, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01BD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x808F, 14)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1BB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1BE:;
    /* $A1BE: AD */ nes_instruction_boundary(0xA1BE, 4); g_cpu.A = nes_read(0x0604); FLAG_NZ(g_cpu.A);
label_A1C1:;
    /* $A1C1: 4A */ nes_instruction_boundary(0xA1C1, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_A1C2:;
    /* $A1C2: 48 */ nes_instruction_boundary(0xA1C2, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A1C3:;
    /* $A1C3: A2 */ nes_instruction_boundary(0xA1C3, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_A1C5:;
    /* $A1C5: A0 */ nes_instruction_boundary(0xA1C5, 2); g_cpu.Y = 0x03; FLAG_NZ(g_cpu.Y);
label_A1C7:;
    /* $A1C7: 08 */ nes_instruction_boundary(0xA1C7, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_A1C8:;
    /* $A1C8: BD */ nes_instruction_boundary(0xA1C8, 4); g_cpu.A = nes_read((0x0617 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A1CB:;
    /* $A1CB: 90 */ nes_instruction_boundary(0xA1CB, 2); if (!g_cpu.C) goto label_A1D0;
label_A1CD:;
    /* $A1CD: BD */ nes_instruction_boundary(0xA1CD, 4); g_cpu.A = nes_read((0x0607 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A1D0:;
    /* $A1D0: DD */ nes_instruction_boundary(0xA1D0, 4); { uint8_t m=nes_read((0x0627 + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A1D3:;
    /* $A1D3: F0 */ nes_instruction_boundary(0xA1D3, 2); if (g_cpu.Z) goto label_A1DB;
label_A1D5:;
    /* $A1D5: 9D */ nes_instruction_boundary(0xA1D5, 5); nes_write((0x0627 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A1D8:;
    /* $A1D8: 9D */ nes_instruction_boundary(0xA1D8, 5); nes_write((0x4000 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A1DB:;
    /* $A1DB: 28 */ nes_instruction_boundary(0xA1DB, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_A1DC:;
    /* $A1DC: E8 */ nes_instruction_boundary(0xA1DC, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_A1DD:;
    /* $A1DD: 88 */ nes_instruction_boundary(0xA1DD, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A1DE:;
    /* $A1DE: 10 */ nes_instruction_boundary(0xA1DE, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0xA1C7, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A1C7;
    }
label_A1E0:;
    /* $A1E0: 68 */ nes_instruction_boundary(0xA1E0, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A1E1:;
    /* $A1E1: 4A */ nes_instruction_boundary(0xA1E1, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_A1E2:;
    /* $A1E2: 48 */ nes_instruction_boundary(0xA1E2, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A1E3:;
    /* $A1E3: A2 */ nes_instruction_boundary(0xA1E3, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_A1E5:;
    /* $A1E5: A0 */ nes_instruction_boundary(0xA1E5, 2); g_cpu.Y = 0x03; FLAG_NZ(g_cpu.Y);
label_A1E7:;
    /* $A1E7: 08 */ nes_instruction_boundary(0xA1E7, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_A1E8:;
    /* $A1E8: BD */ nes_instruction_boundary(0xA1E8, 4); g_cpu.A = nes_read((0x061B + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A1EB:;
    /* $A1EB: 90 */ nes_instruction_boundary(0xA1EB, 2); if (!g_cpu.C) goto label_A1F0;
label_A1ED:;
    /* $A1ED: BD */ nes_instruction_boundary(0xA1ED, 4); g_cpu.A = nes_read((0x060B + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A1F0:;
    /* $A1F0: DD */ nes_instruction_boundary(0xA1F0, 4); { uint8_t m=nes_read((0x062B + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A1F3:;
    /* $A1F3: F0 */ nes_instruction_boundary(0xA1F3, 2); if (g_cpu.Z) goto label_A1FB;
label_A1F5:;
    /* $A1F5: 9D */ nes_instruction_boundary(0xA1F5, 5); nes_write((0x062B + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A1F8:;
    /* $A1F8: 9D */ nes_instruction_boundary(0xA1F8, 5); nes_write((0x4004 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A1FB:;
    /* $A1FB: 28 */ nes_instruction_boundary(0xA1FB, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_A1FC:;
    /* $A1FC: E8 */ nes_instruction_boundary(0xA1FC, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_A1FD:;
    /* $A1FD: 88 */ nes_instruction_boundary(0xA1FD, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A1FE:;
    /* $A1FE: 10 */ nes_instruction_boundary(0xA1FE, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0xA1E7, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A1E7;
    }
label_A200:;
    /* $A200: 68 */ nes_instruction_boundary(0xA200, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A201:;
    /* $A201: 4A */ nes_instruction_boundary(0xA201, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_A202:;
    /* $A202: 48 */ nes_instruction_boundary(0xA202, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A203:;
    /* $A203: A2 */ nes_instruction_boundary(0xA203, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_A205:;
    /* $A205: A0 */ nes_instruction_boundary(0xA205, 2); g_cpu.Y = 0x03; FLAG_NZ(g_cpu.Y);
label_A207:;
    /* $A207: 08 */ nes_instruction_boundary(0xA207, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_A208:;
    /* $A208: BD */ nes_instruction_boundary(0xA208, 4); g_cpu.A = nes_read((0x061F + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A20B:;
    /* $A20B: 90 */ nes_instruction_boundary(0xA20B, 2); if (!g_cpu.C) goto label_A210;
label_A20D:;
    /* $A20D: BD */ nes_instruction_boundary(0xA20D, 4); g_cpu.A = nes_read((0x060F + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A210:;
    /* $A210: DD */ nes_instruction_boundary(0xA210, 4); { uint8_t m=nes_read((0x062F + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A213:;
    /* $A213: F0 */ nes_instruction_boundary(0xA213, 2); if (g_cpu.Z) goto label_A21B;
label_A215:;
    /* $A215: 9D */ nes_instruction_boundary(0xA215, 5); nes_write((0x062F + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A218:;
    /* $A218: 9D */ nes_instruction_boundary(0xA218, 5); nes_write((0x4008 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A21B:;
    /* $A21B: 28 */ nes_instruction_boundary(0xA21B, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_A21C:;
    /* $A21C: E8 */ nes_instruction_boundary(0xA21C, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_A21D:;
    /* $A21D: 88 */ nes_instruction_boundary(0xA21D, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A21E:;
    /* $A21E: 10 */ nes_instruction_boundary(0xA21E, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0xA207, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A207;
    }
label_A220:;
    /* $A220: 68 */ nes_instruction_boundary(0xA220, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A221:;
    /* $A221: 4A */ nes_instruction_boundary(0xA221, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_A222:;
    /* $A222: A2 */ nes_instruction_boundary(0xA222, 2); g_cpu.X = 0x03; FLAG_NZ(g_cpu.X);
label_A224:;
    /* $A224: 08 */ nes_instruction_boundary(0xA224, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_A225:;
    /* $A225: BD */ nes_instruction_boundary(0xA225, 4); g_cpu.A = nes_read((0x0623 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A228:;
    /* $A228: 90 */ nes_instruction_boundary(0xA228, 2); if (!g_cpu.C) goto label_A22D;
label_A22A:;
    /* $A22A: BD */ nes_instruction_boundary(0xA22A, 4); g_cpu.A = nes_read((0x0613 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A22D:;
    /* $A22D: DD */ nes_instruction_boundary(0xA22D, 4); { uint8_t m=nes_read((0x0633 + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A230:;
    /* $A230: F0 */ nes_instruction_boundary(0xA230, 2); if (g_cpu.Z) goto label_A238;
label_A232:;
    /* $A232: 9D */ nes_instruction_boundary(0xA232, 5); nes_write((0x0633 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A235:;
    /* $A235: 9D */ nes_instruction_boundary(0xA235, 5); nes_write((0x400C + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A238:;
    /* $A238: 28 */ nes_instruction_boundary(0xA238, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_A239:;
    /* $A239: CA */ nes_instruction_boundary(0xA239, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_A23A:;
    /* $A23A: 10 */ nes_instruction_boundary(0xA23A, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0xA224, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A224;
    }
label_A23C:;
    /* $A23C: AD */ nes_instruction_boundary(0xA23C, 4); g_cpu.A = nes_read(0x4015); FLAG_NZ(g_cpu.A);
label_A23F:;
    /* $A23F: 29 */ nes_instruction_boundary(0xA23F, 2); g_cpu.A &= 0x10; FLAG_NZ(g_cpu.A);
label_A241:;
    /* $A241: D0 */ nes_instruction_boundary(0xA241, 2); if (!g_cpu.Z) goto label_A248;
label_A243:;
    /* $A243: A9 */ nes_instruction_boundary(0xA243, 2); g_cpu.A = 0x7F; FLAG_NZ(g_cpu.A);
label_A245:;
    /* $A245: 8D */ nes_instruction_boundary(0xA245, 4); nes_write(0x4011, g_cpu.A);
label_A248:;
    /* $A248: 60 */ nes_instruction_boundary(0xA248, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_824E_b14(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_824E_b14");
#endif
label_824E:;
    /* $824E: C8 */ nes_instruction_boundary(0x824E, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_824F:;
    /* $824F: 84 */ nes_instruction_boundary(0x824F, 3); nes_write(0xD2, g_cpu.Y);
label_8251:;
    /* $8251: 84 */ nes_instruction_boundary(0x8251, 3); nes_write(0xDC, g_cpu.Y);
label_8253:;
    /* $8253: 84 */ nes_instruction_boundary(0x8253, 3); nes_write(0xE6, g_cpu.Y);
label_8255:;
    /* $8255: 84 */ nes_instruction_boundary(0x8255, 3); nes_write(0xF0, g_cpu.Y);
label_8257:;
    /* $8257: 84 */ nes_instruction_boundary(0x8257, 3); nes_write(0xFA, g_cpu.Y);
label_8259:;
    /* $8259: 84 */ nes_instruction_boundary(0x8259, 3); nes_write(0x04, g_cpu.Y);
label_825B:;
    /* $825B: 85 */ nes_instruction_boundary(0x825B, 3); nes_write(0x0E, g_cpu.A);
label_825D:;
    /* $825D: 85 */ nes_instruction_boundary(0x825D, 3); nes_write(0x18, g_cpu.A);
label_825F:;
    /* $825F: 85 */ nes_instruction_boundary(0x825F, 3); nes_write(0x2A, g_cpu.A);
label_8261:;
    /* $8261: 85 */ nes_instruction_boundary(0x8261, 3); nes_write(0x3C, g_cpu.A);
label_8263:;
    /* $8263: 85 */ nes_instruction_boundary(0x8263, 3); nes_write(0x46, g_cpu.A);
label_8265:;
    /* $8265: 85 */ nes_instruction_boundary(0x8265, 3); nes_write(0x50, g_cpu.A);
label_8267:;
    /* $8267: 85 */ nes_instruction_boundary(0x8267, 3); nes_write(0x6A, g_cpu.A);
label_8269:;
    /* $8269: 85 */ nes_instruction_boundary(0x8269, 3); nes_write(0x84, g_cpu.A);
label_826B:;
    /* $826B: 85 */ nes_instruction_boundary(0x826B, 3); nes_write(0x9E, g_cpu.A);
label_826D:;
    /* $826D: 85 */ nes_instruction_boundary(0x826D, 3); nes_write(0xB8, g_cpu.A);
label_826F:;
    /* $826F: 85 */ nes_instruction_boundary(0x826F, 3); nes_write(0xCA, g_cpu.A);
label_8271:;
    /* $8271: 85 */ nes_instruction_boundary(0x8271, 3); nes_write(0xDC, g_cpu.A);
label_8273:;
    /* $8273: 85 */ nes_instruction_boundary(0x8273, 3); nes_write(0xEE, g_cpu.A);
label_8275:;
    /* $8275: 85 */ nes_instruction_boundary(0x8275, 3); nes_write(0x00, g_cpu.A);
label_8277:;
    /* $8277: 86 */ nes_instruction_boundary(0x8277, 3); nes_write(0x12, g_cpu.X);
label_8279:;
    /* $8279: 86 */ nes_instruction_boundary(0x8279, 3); nes_write(0x24, g_cpu.X);
label_827B:;
    /* $827B: 86 */ nes_instruction_boundary(0x827B, 3); nes_write(0x36, g_cpu.X);
label_827D:;
    /* $827D: 86 */ nes_instruction_boundary(0x827D, 3); nes_write(0x48, g_cpu.X);
label_827F:;
    /* $827F: 86 */ nes_instruction_boundary(0x827F, 3); nes_write(0x52, g_cpu.X);
label_8281:;
    /* $8281: 86 */ nes_instruction_boundary(0x8281, 3); nes_write(0x5C, g_cpu.X);
label_8283:;
    /* $8283: 86 */ nes_instruction_boundary(0x8283, 3); nes_write(0x66, g_cpu.X);
label_8285:;
    /* $8285: 86 */ nes_instruction_boundary(0x8285, 3); nes_write(0x70, g_cpu.X);
label_8287:;
    /* $8287: 86 */ nes_instruction_boundary(0x8287, 3); nes_write(0x82, g_cpu.X);
label_8289:;
    /* $8289: 86 */ nes_instruction_boundary(0x8289, 3); nes_write(0x94, g_cpu.X);
label_828B:;
    /* $828B: 86 */ nes_instruction_boundary(0x828B, 3); nes_write(0xA6, g_cpu.X);
label_828D:;
    /* $828D: 86 */ nes_instruction_boundary(0x828D, 3); nes_write(0xB8, g_cpu.X);
label_828F:;
    /* $828F: 86 */ nes_instruction_boundary(0x828F, 3); nes_write(0xDA, g_cpu.X);
label_8291:;
    /* $8291: 86 */ nes_instruction_boundary(0x8291, 3); nes_write(0xFC, g_cpu.X);
label_8293:;
    /* $8293: 86 */ nes_instruction_boundary(0x8293, 3); nes_write(0x1E, g_cpu.X);
label_8295:;
    /* $8295: 87 */ nes_instruction_boundary(0x8295, 3); nes_write(0x40, g_cpu.A & g_cpu.X); /* SAX */
label_8297:;
    /* $8297: 87 */ nes_instruction_boundary(0x8297, 3); nes_write(0x76, g_cpu.A & g_cpu.X); /* SAX */
label_8299:;
    /* $8299: 87 */ nes_instruction_boundary(0x8299, 3); nes_write(0xAC, g_cpu.A & g_cpu.X); /* SAX */
label_829B:;
    /* $829B: 87 */ nes_instruction_boundary(0x829B, 3); nes_write(0xE2, g_cpu.A & g_cpu.X); /* SAX */
label_829D:;
    /* $829D: 87 */ nes_instruction_boundary(0x829D, 3); nes_write(0x18, g_cpu.A & g_cpu.X); /* SAX */
label_829F:;
    /* $829F: 88 */ nes_instruction_boundary(0x829F, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_82A0:;
    /* $82A0: 26 */ nes_instruction_boundary(0x82A0, 5); { uint16_t a=0x88; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_82A2:;
    /* $82A2: 34 */ nes_instruction_boundary(0x82A2, 4); (void)nes_read((0x88 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_82A4:;
    /* $82A4: 46 */ nes_instruction_boundary(0x82A4, 5); { uint16_t a=0x88; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_82A6:;
    /* $82A6: 58 */ nes_instruction_boundary(0x82A6, 2); g_cpu.I = 0;
label_82A7:;
    /* $82A7: 88 */ nes_instruction_boundary(0x82A7, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_82A8:;
    /* $82A8: 6A */ nes_instruction_boundary(0x82A8, 2); { uint8_t c=g_cpu.C; g_cpu.C=g_cpu.A&1; g_cpu.A=((g_cpu.A>>1)|(c<<7))&0xFF; FLAG_NZ(g_cpu.A); }
label_82A9:;
    /* $82A9: 88 */ nes_instruction_boundary(0x82A9, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_82AA:;
    /* $82AA: 7C */ nes_instruction_boundary(0x82AA, 4); (void)nes_read((0x8E88 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_82AD:;
    /* $82AD: 88 */ nes_instruction_boundary(0x82AD, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_82AE:;
    /* $82AE: A0 */ nes_instruction_boundary(0x82AE, 2); g_cpu.Y = 0x88; FLAG_NZ(g_cpu.Y);
label_82B0:;
    /* $82B0: B2 */ nes_instruction_boundary(0x82B0, 2); /* ILLEGAL $B2 — skip 1 */
label_82B1:;
    /* $82B1: 88 */ nes_instruction_boundary(0x82B1, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_82B2:;
    /* $82B2: C4 */ nes_instruction_boundary(0x82B2, 3); { uint8_t m=nes_read(0x88); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_82B4:;
    /* $82B4: D6 */ nes_instruction_boundary(0x82B4, 6); { uint16_t a=(0x88 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_82B6:;
    /* $82B6: 8C */ nes_instruction_boundary(0x82B6, 4); nes_write(0x9683, g_cpu.Y);
label_82B9:;
    /* $82B9: 83 */ nes_instruction_boundary(0x82B9, 6); nes_write(nes_read16zp((0xE8 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_82BB:;
    /* $82BB: 88 */ nes_instruction_boundary(0x82BB, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_82BC:;
    /* $82BC: 02 */ nes_instruction_boundary(0x82BC, 2); /* ILLEGAL $02 — skip 1 */
label_82BD:;
    /* $82BD: 89 */ nes_instruction_boundary(0x82BD, 2); /* NOP */
label_82BF:;
    /* $82BF: 89 */ nes_instruction_boundary(0x82BF, 2); /* NOP */
label_82C1:;
    /* $82C1: 89 */ nes_instruction_boundary(0x82C1, 2); /* NOP */
label_82C3:;
    /* $82C3: 89 */ nes_instruction_boundary(0x82C3, 2); /* NOP */
label_82C5:;
    /* $82C5: 89 */ nes_instruction_boundary(0x82C5, 2); /* NOP */
label_82C7:;
    /* $82C7: 89 */ nes_instruction_boundary(0x82C7, 2); /* NOP */
label_82C9:;
    /* $82C9: 89 */ nes_instruction_boundary(0x82C9, 2); /* NOP */
label_82CB:;
    /* $82CB: 89 */ nes_instruction_boundary(0x82CB, 2); /* NOP */
label_82CD:;
    /* $82CD: 89 */ nes_instruction_boundary(0x82CD, 2); /* NOP */
label_82CF:;
    /* $82CF: 89 */ nes_instruction_boundary(0x82CF, 2); /* NOP */
label_82D1:;
    /* $82D1: 8A */ nes_instruction_boundary(0x82D1, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_82D2:;
    /* $82D2: 20 */ nes_instruction_boundary(0x82D2, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x02D4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x3E8A, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x82D2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_82D5:;
    /* $82D5: 8A */ nes_instruction_boundary(0x82D5, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_82D6:;
    /* $82D6: 5C */ nes_instruction_boundary(0x82D6, 4); (void)nes_read((0x768A + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_82D9:;
    /* $82D9: 8A */ nes_instruction_boundary(0x82D9, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_82DA:;
    /* $82DA: 90 */ nes_instruction_boundary(0x82DA, 2); if (!g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0266), 14); return; }
label_82DC:;
    /* $82DC: AE */ nes_instruction_boundary(0x82DC, 4); g_cpu.X = nes_read(0xCC8A); FLAG_NZ(g_cpu.X);
label_82DF:;
    /* $82DF: 8A */ nes_instruction_boundary(0x82DF, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_82E0:;
    /* $82E0: EA */ nes_instruction_boundary(0x82E0, 2); /* NOP */
label_82E1:;
    /* $82E1: 8A */ nes_instruction_boundary(0x82E1, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_82E2:;
    /* $82E2: 08 */ nes_instruction_boundary(0x82E2, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_82E3:;
    /* $82E3: 8B */ nes_instruction_boundary(0x82E3, 2); /* ILLEGAL $8B — skip 2 */
label_82E5:;
    /* $82E5: 8B */ nes_instruction_boundary(0x82E5, 2); /* ILLEGAL $8B — skip 2 */
label_82E7:;
    /* $82E7: 8B */ nes_instruction_boundary(0x82E7, 2); /* ILLEGAL $8B — skip 2 */
label_82E9:;
    /* $82E9: 8B */ nes_instruction_boundary(0x82E9, 2); /* ILLEGAL $8B — skip 2 */
label_82EB:;
    /* $82EB: 8B */ nes_instruction_boundary(0x82EB, 2); /* ILLEGAL $8B — skip 2 */
label_82ED:;
    /* $82ED: 8B */ nes_instruction_boundary(0x82ED, 2); /* ILLEGAL $8B — skip 2 */
label_82EF:;
    /* $82EF: 8B */ nes_instruction_boundary(0x82EF, 2); /* ILLEGAL $8B — skip 2 */
label_82F1:;
    /* $82F1: 8B */ nes_instruction_boundary(0x82F1, 2); /* ILLEGAL $8B — skip 2 */
label_82F3:;
    /* $82F3: 8B */ nes_instruction_boundary(0x82F3, 2); /* ILLEGAL $8B — skip 2 */
label_82F5:;
    /* $82F5: 8C */ nes_instruction_boundary(0x82F5, 4); nes_write(0x8C1C, g_cpu.Y);
label_82F8:;
    /* $82F8: 32 */ nes_instruction_boundary(0x82F8, 2); /* ILLEGAL $32 — skip 1 */
label_82F9:;
    /* $82F9: 8C */ nes_instruction_boundary(0x82F9, 4); nes_write(0x8C48, g_cpu.Y);
label_82FC:;
    /* $82FC: 56 */ nes_instruction_boundary(0x82FC, 6); { uint16_t a=(0x8C + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_82FE:;
    /* $82FE: 64 */ nes_instruction_boundary(0x82FE, 3); (void)nes_read(0x8C); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8300:;
    /* $8300: 72 */ nes_instruction_boundary(0x8300, 2); /* ILLEGAL $72 — skip 1 */
label_8301:;
    /* $8301: 8C */ nes_instruction_boundary(0x8301, 4); nes_write(0x8C80, g_cpu.Y);
label_8304:;
    /* $8304: 8A */ nes_instruction_boundary(0x8304, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_8305:;
    /* $8305: 8C */ nes_instruction_boundary(0x8305, 4); nes_write(0x8C94, g_cpu.Y);
label_8308:;
    /* $8308: A2 */ nes_instruction_boundary(0x8308, 2); g_cpu.X = 0x8C; FLAG_NZ(g_cpu.X);
label_830A:;
    /* $830A: B0 */ nes_instruction_boundary(0x830A, 2); if (g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0298), 14); return; }
label_830C:;
    /* $830C: BE */ nes_instruction_boundary(0x830C, 4); g_cpu.X = nes_read((0xCC8C + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_830F:;
    /* $830F: 8C */ nes_instruction_boundary(0x830F, 4); nes_write(0x8CDA, g_cpu.Y);
label_8312:;
    /* $8312: E8 */ nes_instruction_boundary(0x8312, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8313:;
    /* $8313: 8C */ nes_instruction_boundary(0x8313, 4); nes_write(0x8CF6, g_cpu.Y);
label_8316:;
    /* $8316: 80 */ nes_instruction_boundary(0x8316, 2); /* NOP */
label_8318:;
    /* $8318: 8A */ nes_instruction_boundary(0x8318, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_8319:;
    /* $8319: 8C */ nes_instruction_boundary(0x8319, 4); nes_write(0x8350, g_cpu.Y);
label_831C:;
    /* $831C: 5A */ nes_instruction_boundary(0x831C, 2); /* NOP */
label_831D:;
    /* $831D: 83 */ nes_instruction_boundary(0x831D, 6); nes_write(nes_read16zp((0x0E + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_831F:;
    /* $831F: 8D */ nes_instruction_boundary(0x831F, 4); nes_write(0x8D18, g_cpu.A);
label_8322:;
    /* $8322: 22 */ nes_instruction_boundary(0x8322, 2); /* ILLEGAL $22 — skip 1 */
label_8323:;
    /* $8323: 8D */ nes_instruction_boundary(0x8323, 4); nes_write(0x8D2C, g_cpu.A);
label_8326:;
    /* $8326: 36 */ nes_instruction_boundary(0x8326, 6); { uint16_t a=(0x8D + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8328:;
    /* $8328: 40 */ nes_instruction_boundary(0x8328, 6); /* RTI */ g_rti_source = 0x8328; g_rti_bank = 14; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A24E_b14(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A24E_b14");
#endif
label_A24E:;
    /* $A24E: A0 */ nes_instruction_boundary(0xA24E, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_A250:;
    /* $A250: B1 */ nes_instruction_boundary(0xA250, 5); g_cpu.A = nes_read((nes_read16zp(0x22) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A252:;
    /* $A252: 29 */ nes_instruction_boundary(0xA252, 2); g_cpu.A &= 0xE0; FLAG_NZ(g_cpu.A);
label_A254:;
    /* $A254: C9 */ nes_instruction_boundary(0xA254, 2); { int r=g_cpu.A-0xE0; g_cpu.C=(g_cpu.A>=0xE0)?1:0; FLAG_NZ(r&0xFF); }
label_A256:;
    /* $A256: D0 */ nes_instruction_boundary(0xA256, 2); if (!g_cpu.Z) goto label_A25B;
label_A258:;
    /* $A258: 4C */ nes_instruction_boundary(0xA258, 3); nes_cpu_instruction_boundary(0x8326, 2); call_by_address_tail(0x8326, 14); return;
label_A25B:;
    /* $A25B: BD */ nes_instruction_boundary(0xA25B, 4); g_cpu.A = nes_read((0x0637 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A25E:;
    /* $A25E: C9 */ nes_instruction_boundary(0xA25E, 2); { int r=g_cpu.A-0x0C; g_cpu.C=(g_cpu.A>=0x0C)?1:0; FLAG_NZ(r&0xFF); }
label_A260:;
    /* $A260: D0 */ nes_instruction_boundary(0xA260, 2); if (!g_cpu.Z) goto label_A288;
label_A262:;
    /* $A262: B1 */ nes_instruction_boundary(0xA262, 5); g_cpu.A = nes_read((nes_read16zp(0x22) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A264:;
    /* $A264: 2C */ nes_instruction_boundary(0xA264, 4); { uint8_t m=nes_read(0x824A); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_A267:;
    /* $A267: D0 */ nes_instruction_boundary(0xA267, 2); if (!g_cpu.Z) goto label_A276;
label_A269:;
    /* $A269: 29 */ nes_instruction_boundary(0xA269, 2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_A26B:;
    /* $A26B: C9 */ nes_instruction_boundary(0xA26B, 2); { int r=g_cpu.A-0x0F; g_cpu.C=(g_cpu.A>=0x0F)?1:0; FLAG_NZ(r&0xFF); }
label_A26D:;
    /* $A26D: F0 */ nes_instruction_boundary(0xA26D, 2); if (g_cpu.Z) goto label_A2A1;
label_A26F:;
    /* $A26F: A0 */ nes_instruction_boundary(0xA26F, 2); g_cpu.Y = 0x0E; FLAG_NZ(g_cpu.Y);
label_A271:;
    /* $A271: 91 */ nes_instruction_boundary(0xA271, 6); nes_write((nes_read16zp(0x24) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A273:;
    /* $A273: 4C */ nes_instruction_boundary(0xA273, 3); nes_cpu_instruction_boundary(0x82B8, 2); call_by_address_tail(0x82B8, 14); return;
label_A276:;
    /* $A276: 29 */ nes_instruction_boundary(0xA276, 2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_A278:;
    /* $A278: 8D */ nes_instruction_boundary(0xA278, 4); nes_write(0x4010, g_cpu.A);
label_A27B:;
    /* $A27B: A9 */ nes_instruction_boundary(0xA27B, 2); g_cpu.A = 0x0F; FLAG_NZ(g_cpu.A);
label_A27D:;
    /* $A27D: 8D */ nes_instruction_boundary(0xA27D, 4); nes_write(0x4015, g_cpu.A);
label_A280:;
    /* $A280: A9 */ nes_instruction_boundary(0xA280, 2); g_cpu.A = 0x1F; FLAG_NZ(g_cpu.A);
label_A282:;
    /* $A282: 8D */ nes_instruction_boundary(0xA282, 4); nes_write(0x4015, g_cpu.A);
label_A285:;
    /* $A285: 4C */ nes_instruction_boundary(0xA285, 3); nes_cpu_instruction_boundary(0x82B8, 2); call_by_address_tail(0x82B8, 14); return;
label_A288:;
    /* $A288: B1 */ nes_instruction_boundary(0xA288, 5); g_cpu.A = nes_read((nes_read16zp(0x22) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A28A:;
    /* $A28A: 29 */ nes_instruction_boundary(0xA28A, 2); g_cpu.A &= 0x1F; FLAG_NZ(g_cpu.A);
label_A28C:;
    /* $A28C: C9 */ nes_instruction_boundary(0xA28C, 2); { int r=g_cpu.A-0x10; g_cpu.C=(g_cpu.A>=0x10)?1:0; FLAG_NZ(r&0xFF); }
label_A28E:;
    /* $A28E: F0 */ nes_instruction_boundary(0xA28E, 2); if (g_cpu.Z) goto label_A2A1;
label_A290:;
    /* $A290: 2C */ nes_instruction_boundary(0xA290, 4); { uint8_t m=nes_read(0x824A); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_A293:;
    /* $A293: F0 */ nes_instruction_boundary(0xA293, 2); if (g_cpu.Z) goto label_A297;
label_A295:;
    /* $A295: 09 */ nes_instruction_boundary(0xA295, 2); g_cpu.A |= 0xE0; FLAG_NZ(g_cpu.A);
label_A297:;
    /* $A297: 18 */ nes_instruction_boundary(0xA297, 2); g_cpu.C = 0;
label_A298:;
    /* $A298: 7D */ nes_instruction_boundary(0xA298, 4); { uint8_t m=nes_read((0x0687 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A29B:;
    /* $A29B: 20 */ nes_instruction_boundary(0xA29B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x029D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84E9, 14)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA29B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A29E:;
    /* $A29E: 4C */ nes_instruction_boundary(0xA29E, 3); nes_cpu_instruction_boundary(0x82B8, 2); call_by_address_tail(0x82B8, 14); return;
label_A2A1:;
    /* $A2A1: 20 */ nes_instruction_boundary(0xA2A1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x02A3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8306, 14)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA2A1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A2A4:;
    /* $A2A4: 48 */ nes_instruction_boundary(0xA2A4, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A2A5:;
    /* $A2A5: BD */ nes_instruction_boundary(0xA2A5, 4); g_cpu.A = nes_read((0x067D + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A2A8:;
    /* $A2A8: F0 */ nes_instruction_boundary(0xA2A8, 2); if (g_cpu.Z) goto label_A2AF;
label_A2AA:;
    /* $A2AA: A9 */ nes_instruction_boundary(0xA2AA, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_A2AC:;
    /* $A2AC: 9D */ nes_instruction_boundary(0xA2AC, 5); nes_write((0x067D + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A2AF:;
    /* $A2AF: 68 */ nes_instruction_boundary(0xA2AF, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A2B0:;
    /* $A2B0: F0 */ nes_instruction_boundary(0xA2B0, 2); if (g_cpu.Z) goto label_A2B5;
label_A2B2:;
    /* $A2B2: 4C */ nes_instruction_boundary(0xA2B2, 3); nes_cpu_instruction_boundary(0x84E0, 2); call_by_address_tail(0x84E0, 14); return;
label_A2B5:;
    /* $A2B5: 4C */ nes_instruction_boundary(0xA2B5, 3); nes_cpu_instruction_boundary(0x824B, 2); call_by_address_tail(0x824B, 14); return;
}

void func_A524_b14(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A524_b14");
#endif
label_A524:;
    /* $A524: BD */ nes_instruction_boundary(0xA524, 4); g_cpu.A = nes_read((0x067D + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A527:;
    /* $A527: F0 */ nes_instruction_boundary(0xA527, 2); if (g_cpu.Z) goto label_A53D;
label_A529:;
    /* $A529: C9 */ nes_instruction_boundary(0xA529, 2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_A52B:;
    /* $A52B: F0 */ nes_instruction_boundary(0xA52B, 2); if (g_cpu.Z) goto label_A53D;
label_A52D:;
    /* $A52D: DE */ nes_instruction_boundary(0xA52D, 7); { uint16_t a=(0x067D + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A530:;
    /* $A530: D0 */ nes_instruction_boundary(0xA530, 2); if (!g_cpu.Z) goto label_A53D;
label_A532:;
    /* $A532: BD */ nes_instruction_boundary(0xA532, 4); g_cpu.A = nes_read((0x06A5 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A535:;
    /* $A535: 0A */ nes_instruction_boundary(0xA535, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A536:;
    /* $A536: 0A */ nes_instruction_boundary(0xA536, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A537:;
    /* $A537: A8 */ nes_instruction_boundary(0xA537, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A538:;
    /* $A538: C8 */ nes_instruction_boundary(0xA538, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A539:;
    /* $A539: C8 */ nes_instruction_boundary(0xA539, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A53A:;
    /* $A53A: 4C */ nes_instruction_boundary(0xA53A, 3); nes_cpu_instruction_boundary(0x82EE, 2); call_by_address_tail(0x82EE, 14); return;
label_A53D:;
    /* $A53D: 60 */ nes_instruction_boundary(0xA53D, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A541_b14(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A541_b14");
#endif
label_A541:;
    /* $A541: A0 */ nes_instruction_boundary(0xA541, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_A543:;
    /* $A543: B1 */ nes_instruction_boundary(0xA543, 5); g_cpu.A = nes_read((nes_read16zp(0x22) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A545:;
    /* $A545: 29 */ nes_instruction_boundary(0xA545, 2); g_cpu.A &= 0xE0; FLAG_NZ(g_cpu.A);
label_A547:;
    /* $A547: D0 */ nes_instruction_boundary(0xA547, 2); if (!g_cpu.Z) goto label_A553;
label_A549:;
    /* $A549: B1 */ nes_instruction_boundary(0xA549, 5); g_cpu.A = nes_read((nes_read16zp(0x22) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A54B:;
    /* $A54B: 29 */ nes_instruction_boundary(0xA54B, 2); g_cpu.A &= 0x1F; FLAG_NZ(g_cpu.A);
label_A54D:;
    /* $A54D: 9D */ nes_instruction_boundary(0xA54D, 5); nes_write((0x065F + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A550:;
    /* $A550: 4C */ nes_instruction_boundary(0xA550, 3); nes_cpu_instruction_boundary(0x84E0, 2); call_by_address_tail(0x84E0, 14); return;
label_A553:;
    /* $A553: C9 */ nes_instruction_boundary(0xA553, 2); { int r=g_cpu.A-0x20; g_cpu.C=(g_cpu.A>=0x20)?1:0; FLAG_NZ(r&0xFF); }
label_A555:;
    /* $A555: D0 */ nes_instruction_boundary(0xA555, 2); if (!g_cpu.Z) goto label_A56D;
label_A557:;
    /* $A557: 20 */ nes_instruction_boundary(0xA557, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0559); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8648, 14)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA557, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A55A:;
    /* $A55A: 20 */ nes_instruction_boundary(0xA55A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x055C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8666, 14)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA55A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A55D:;
    /* $A55D: A0 */ nes_instruction_boundary(0xA55D, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_A55F:;
    /* $A55F: B1 */ nes_instruction_boundary(0xA55F, 5); g_cpu.A = nes_read((nes_read16zp(0x22) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A561:;
    /* $A561: 29 */ nes_instruction_boundary(0xA561, 2); g_cpu.A &= 0x10; FLAG_NZ(g_cpu.A);
label_A563:;
    /* $A563: F0 */ nes_instruction_boundary(0xA563, 2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x053E), 14); return; }
label_A565:;
    /* $A565: A9 */ nes_instruction_boundary(0xA565, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_A567:;
    /* $A567: 9D */ nes_instruction_boundary(0xA567, 5); nes_write((0x065F + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A56A:;
    /* $A56A: 4C */ nes_instruction_boundary(0xA56A, 3); nes_cpu_instruction_boundary(0x84E0, 2); call_by_address_tail(0x84E0, 14); return;
label_A56D:;
    /* $A56D: C9 */ nes_instruction_boundary(0xA56D, 2); { int r=g_cpu.A-0x40; g_cpu.C=(g_cpu.A>=0x40)?1:0; FLAG_NZ(r&0xFF); }
label_A56F:;
    /* $A56F: D0 */ nes_instruction_boundary(0xA56F, 2); if (!g_cpu.Z) goto label_A578;
label_A571:;
    /* $A571: B1 */ nes_instruction_boundary(0xA571, 5); g_cpu.A = nes_read((nes_read16zp(0x22) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A573:;
    /* $A573: 29 */ nes_instruction_boundary(0xA573, 2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_A575:;
    /* $A575: 4C */ nes_instruction_boundary(0xA575, 3); nes_cpu_instruction_boundary(0x8593, 2); call_by_address_tail(0x8593, 14); return;
label_A578:;
    /* $A578: C9 */ nes_instruction_boundary(0xA578, 2); { int r=g_cpu.A-0x60; g_cpu.C=(g_cpu.A>=0x60)?1:0; FLAG_NZ(r&0xFF); }
label_A57A:;
    /* $A57A: D0 */ nes_instruction_boundary(0xA57A, 2); if (!g_cpu.Z) goto label_A599;
label_A57C:;
    /* $A57C: 20 */ nes_instruction_boundary(0xA57C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x057E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8648, 14)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA57C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A57F:;
    /* $A57F: 18 */ nes_instruction_boundary(0xA57F, 2); g_cpu.C = 0;
label_A580:;
    /* $A580: 85 */ nes_instruction_boundary(0xA580, 3); nes_write(0x13, g_cpu.A);
label_A582:;
    /* $A582: BD */ nes_instruction_boundary(0xA582, 4); g_cpu.A = nes_read((0x069B + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A585:;
    /* $A585: 29 */ nes_instruction_boundary(0xA585, 2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_A587:;
    /* $A587: 65 */ nes_instruction_boundary(0xA587, 3); { uint8_t m=nes_read(0x13); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A589:;
    /* $A589: 10 */ nes_instruction_boundary(0xA589, 2); if (!g_cpu.N) goto label_A58D;
label_A58B:;
    /* $A58B: A9 */ nes_instruction_boundary(0xA58B, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A58D:;
    /* $A58D: C9 */ nes_instruction_boundary(0xA58D, 2); { int r=g_cpu.A-0x10; g_cpu.C=(g_cpu.A>=0x10)?1:0; FLAG_NZ(r&0xFF); }
label_A58F:;
    /* $A58F: 90 */ nes_instruction_boundary(0xA58F, 2); if (!g_cpu.C) goto label_A593;
label_A591:;
    /* $A591: A9 */ nes_instruction_boundary(0xA591, 2); g_cpu.A = 0x0F; FLAG_NZ(g_cpu.A);
label_A593:;
    /* $A593: 20 */ nes_instruction_boundary(0xA593, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0595); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x85E7, 14)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA593, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A596:;
    /* $A596: 4C */ nes_instruction_boundary(0xA596, 3); nes_cpu_instruction_boundary(0x855D, 2); call_by_address_tail(0x855D, 14); return;
label_A599:;
    /* $A599: C9 */ nes_instruction_boundary(0xA599, 2); { int r=g_cpu.A-0x80; g_cpu.C=(g_cpu.A>=0x80)?1:0; FLAG_NZ(r&0xFF); }
label_A59B:;
    /* $A59B: D0 */ nes_instruction_boundary(0xA59B, 2); if (!g_cpu.Z) goto label_A5B6;
label_A59D:;
    /* $A59D: B1 */ nes_instruction_boundary(0xA59D, 5); g_cpu.A = nes_read((nes_read16zp(0x22) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A59F:;
    /* $A59F: 29 */ nes_instruction_boundary(0xA59F, 2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_A5A1:;
    /* $A5A1: BC */ nes_instruction_boundary(0xA5A1, 4); g_cpu.Y = nes_read((0x0637 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A5A4:;
    /* $A5A4: 6A */ nes_instruction_boundary(0xA5A4, 2); { uint8_t c=g_cpu.C; g_cpu.C=g_cpu.A&1; g_cpu.A=((g_cpu.A>>1)|(c<<7))&0xFF; FLAG_NZ(g_cpu.A); }
label_A5A5:;
    /* $A5A5: 6A */ nes_instruction_boundary(0xA5A5, 2); { uint8_t c=g_cpu.C; g_cpu.C=g_cpu.A&1; g_cpu.A=((g_cpu.A>>1)|(c<<7))&0xFF; FLAG_NZ(g_cpu.A); }
label_A5A6:;
    /* $A5A6: 6A */ nes_instruction_boundary(0xA5A6, 2); { uint8_t c=g_cpu.C; g_cpu.C=g_cpu.A&1; g_cpu.A=((g_cpu.A>>1)|(c<<7))&0xFF; FLAG_NZ(g_cpu.A); }
label_A5A7:;
    /* $A5A7: 29 */ nes_instruction_boundary(0xA5A7, 2); g_cpu.A &= 0xC0; FLAG_NZ(g_cpu.A);
label_A5A9:;
    /* $A5A9: 85 */ nes_instruction_boundary(0xA5A9, 3); nes_write(0x13, g_cpu.A);
label_A5AB:;
    /* $A5AB: B1 */ nes_instruction_boundary(0xA5AB, 5); g_cpu.A = nes_read((nes_read16zp(0x24) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A5AD:;
    /* $A5AD: 29 */ nes_instruction_boundary(0xA5AD, 2); g_cpu.A &= 0x3F; FLAG_NZ(g_cpu.A);
label_A5AF:;
    /* $A5AF: 05 */ nes_instruction_boundary(0xA5AF, 3); g_cpu.A |= nes_read(0x13); FLAG_NZ(g_cpu.A);
label_A5B1:;
    /* $A5B1: 91 */ nes_instruction_boundary(0xA5B1, 6); nes_write((nes_read16zp(0x24) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A5B3:;
    /* $A5B3: 4C */ nes_instruction_boundary(0xA5B3, 3); nes_cpu_instruction_boundary(0x855D, 2); call_by_address_tail(0x855D, 14); return;
label_A5B6:;
    /* $A5B6: C9 */ nes_instruction_boundary(0xA5B6, 2); { int r=g_cpu.A-0xE0; g_cpu.C=(g_cpu.A>=0xE0)?1:0; FLAG_NZ(r&0xFF); }
label_A5B8:;
    /* $A5B8: D0 */ nes_instruction_boundary(0xA5B8, 2); if (!g_cpu.Z) goto label_A5E6;
label_A5BA:;
    /* $A5BA: B1 */ nes_instruction_boundary(0xA5BA, 5); g_cpu.A = nes_read((nes_read16zp(0x22) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A5BC:;
    /* $A5BC: C9 */ nes_instruction_boundary(0xA5BC, 2); { int r=g_cpu.A-0xF0; g_cpu.C=(g_cpu.A>=0xF0)?1:0; FLAG_NZ(r&0xFF); }
label_A5BE:;
    /* $A5BE: D0 */ nes_instruction_boundary(0xA5BE, 2); if (!g_cpu.Z) goto label_A5CC;
label_A5C0:;
    /* $A5C0: 20 */ nes_instruction_boundary(0xA5C0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05C2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84E0, 14)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA5C0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A5C3:;
    /* $A5C3: BC */ nes_instruction_boundary(0xA5C3, 4); g_cpu.Y = nes_read((0x0637 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A5C6:;
    /* $A5C6: C8 */ nes_instruction_boundary(0xA5C6, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A5C7:;
    /* $A5C7: 91 */ nes_instruction_boundary(0xA5C7, 6); nes_write((nes_read16zp(0x24) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A5C9:;
    /* $A5C9: 4C */ nes_instruction_boundary(0xA5C9, 3); nes_cpu_instruction_boundary(0x853E, 2); call_by_address_tail(0x853E, 14); return;
label_A5CC:;
    /* $A5CC: C9 */ nes_instruction_boundary(0xA5CC, 2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_A5CE:;
    /* $A5CE: D0 */ nes_instruction_boundary(0xA5CE, 2); if (!g_cpu.Z) goto label_A5D6;
label_A5D0:;
    /* $A5D0: A9 */ nes_instruction_boundary(0xA5D0, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A5D2:;
    /* $A5D2: 9D */ nes_instruction_boundary(0xA5D2, 5); nes_write((0x065F + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A5D5:;
    /* $A5D5: 60 */ nes_instruction_boundary(0xA5D5, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A5D6:;
    /* $A5D6: BD */ nes_instruction_boundary(0xA5D6, 4); g_cpu.A = nes_read((0x06CD + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A5D9:;
    /* $A5D9: 85 */ nes_instruction_boundary(0xA5D9, 3); nes_write(0x26, g_cpu.A);
label_A5DB:;
    /* $A5DB: 20 */ nes_instruction_boundary(0xA5DB, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05DD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8441, 14)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA5DB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A5DE:;
    /* $A5DE: A5 */ nes_instruction_boundary(0xA5DE, 3); g_cpu.A = nes_read(0x26); FLAG_NZ(g_cpu.A);
label_A5E0:;
    /* $A5E0: 9D */ nes_instruction_boundary(0xA5E0, 5); nes_write((0x06CD + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A5E3:;
    /* $A5E3: 4C */ nes_instruction_boundary(0xA5E3, 3); nes_cpu_instruction_boundary(0x8541, 2); call_by_address_tail(0x8541, 14); return;
label_A5E6:;
    /* $A5E6: 60 */ nes_instruction_boundary(0xA5E6, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A08F_b14(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A08F_b14");
#endif
label_A08F:;
    /* $A08F: AD */ nes_instruction_boundary(0xA08F, 4); g_cpu.A = nes_read(0x06D7); FLAG_NZ(g_cpu.A);
label_A092:;
    /* $A092: A2 */ nes_instruction_boundary(0xA092, 2); g_cpu.X = 0x04; FLAG_NZ(g_cpu.X);
label_A094:;
    /* $A094: 1D */ nes_instruction_boundary(0xA094, 4); g_cpu.A |= nes_read((0x06D7 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A097:;
    /* $A097: CA */ nes_instruction_boundary(0xA097, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_A098:;
    /* $A098: D0 */ nes_instruction_boundary(0xA098, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xA094, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A094;
    }
label_A09A:;
    /* $A09A: 8D */ nes_instruction_boundary(0xA09A, 4); nes_write(0x0604, g_cpu.A);
label_A09D:;
    /* $A09D: 60 */ nes_instruction_boundary(0xA09D, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A000_b14(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A000_b14");
#endif
label_A000:;
    /* $A000: A2 */ nes_instruction_boundary(0xA000, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_A002:;
    /* $A002: 8E */ nes_instruction_boundary(0xA002, 4); nes_write(0x4011, g_cpu.X);
label_A005:;
    /* $A005: CA */ nes_instruction_boundary(0xA005, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_A006:;
    /* $A006: 8E */ nes_instruction_boundary(0xA006, 4); nes_write(0x0602, g_cpu.X);
label_A009:;
    /* $A009: 8E */ nes_instruction_boundary(0xA009, 4); nes_write(0x0603, g_cpu.X);
label_A00C:;
    /* $A00C: 8E */ nes_instruction_boundary(0xA00C, 4); nes_write(0x0781, g_cpu.X);
label_A00F:;
    /* $A00F: A2 */ nes_instruction_boundary(0xA00F, 2); g_cpu.X = 0x0F; FLAG_NZ(g_cpu.X);
label_A011:;
    /* $A011: 8E */ nes_instruction_boundary(0xA011, 4); nes_write(0x4015, g_cpu.X);
label_A014:;
    /* $A014: A2 */ nes_instruction_boundary(0xA014, 2); g_cpu.X = 0x0F; FLAG_NZ(g_cpu.X);
label_A016:;
    /* $A016: A9 */ nes_instruction_boundary(0xA016, 2); g_cpu.A = 0x0E; FLAG_NZ(g_cpu.A);
label_A018:;
    /* $A018: 9D */ nes_instruction_boundary(0xA018, 5); nes_write((0x0627 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A01B:;
    /* $A01B: CA */ nes_instruction_boundary(0xA01B, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_A01C:;
    /* $A01C: 10 */ nes_instruction_boundary(0xA01C, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0xA018, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A018;
    }
label_A01E:;
    /* $A01E: A9 */ nes_instruction_boundary(0xA01E, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_A020:;
    /* $A020: 8D */ nes_instruction_boundary(0xA020, 4); nes_write(0x0783, g_cpu.A);
label_A023:;
    /* $A023: 20 */ nes_instruction_boundary(0xA023, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0025); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8105, 14)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA023, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A026:;
    /* $A026: A9 */ nes_instruction_boundary(0xA026, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_A028:;
    /* $A028: AA */ nes_instruction_boundary(0xA028, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A029:;
    /* $A029: 10 */ nes_instruction_boundary(0xA029, 2); if (!g_cpu.N) goto label_A02E;
label_A02B:;
    /* $A02B: 4C */ nes_instruction_boundary(0xA02B, 3); nes_cpu_instruction_boundary(0x809E, 2); call_by_address_tail(0x809E, 14); return;
label_A02E:;
    /* $A02E: AD */ nes_instruction_boundary(0xA02E, 4); g_cpu.A = nes_read(0x0604); FLAG_NZ(g_cpu.A);
label_A031:;
    /* $A031: F0 */ nes_instruction_boundary(0xA031, 2); if (g_cpu.Z) goto label_A055;
label_A033:;
    /* $A033: 3D */ nes_instruction_boundary(0xA033, 4); g_cpu.A &= nes_read((0x8AEF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A036:;
    /* $A036: F0 */ nes_instruction_boundary(0xA036, 2); if (g_cpu.Z) goto label_A055;
label_A038:;
    /* $A038: A0 */ nes_instruction_boundary(0xA038, 2); g_cpu.Y = 0x04; FLAG_NZ(g_cpu.Y);
label_A03A:;
    /* $A03A: B9 */ nes_instruction_boundary(0xA03A, 4); g_cpu.A = nes_read((0x06D7 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A03D:;
    /* $A03D: 3D */ nes_instruction_boundary(0xA03D, 4); g_cpu.A &= nes_read((0x8AEF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A040:;
    /* $A040: F0 */ nes_instruction_boundary(0xA040, 2); if (g_cpu.Z) goto label_A04F;
label_A042:;
    /* $A042: B9 */ nes_instruction_boundary(0xA042, 4); g_cpu.A = nes_read((0x06DC + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A045:;
    /* $A045: DD */ nes_instruction_boundary(0xA045, 4); { uint8_t m=nes_read((0x8B47 + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A048:;
    /* $A048: 90 */ nes_instruction_boundary(0xA048, 2); if (!g_cpu.C) goto label_A054;
label_A04A:;
    /* $A04A: A9 */ nes_instruction_boundary(0xA04A, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A04C:;
    /* $A04C: 99 */ nes_instruction_boundary(0xA04C, 5); nes_write((0x0641 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A04F:;
    /* $A04F: 88 */ nes_instruction_boundary(0xA04F, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A050:;
    /* $A050: 10 */ nes_instruction_boundary(0xA050, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0xA03A, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A03A;
    }
label_A052:;
    /* $A052: 30 */ nes_instruction_boundary(0xA052, 2); if (g_cpu.N) goto label_A055;
label_A054:;
    /* $A054: 60 */ nes_instruction_boundary(0xA054, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A055:;
    /* $A055: 8E */ nes_instruction_boundary(0xA055, 4); nes_write(0x0782, g_cpu.X);
label_A058:;
    /* $A058: BD */ nes_instruction_boundary(0xA058, 4); g_cpu.A = nes_read((0x8AEF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A05B:;
    /* $A05B: 8D */ nes_instruction_boundary(0xA05B, 4); nes_write(0x0605, g_cpu.A);
label_A05E:;
    /* $A05E: BD */ nes_instruction_boundary(0xA05E, 4); g_cpu.A = nes_read((0x8B47 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A061:;
    /* $A061: 85 */ nes_instruction_boundary(0xA061, 3); nes_write(0x02, g_cpu.A);
label_A063:;
    /* $A063: BD */ nes_instruction_boundary(0xA063, 4); g_cpu.A = nes_read((0x8A3F + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A066:;
    /* $A066: 85 */ nes_instruction_boundary(0xA066, 3); nes_write(0x18, g_cpu.A);
label_A068:;
    /* $A068: BD */ nes_instruction_boundary(0xA068, 4); g_cpu.A = nes_read((0x8A97 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A06B:;
    /* $A06B: 85 */ nes_instruction_boundary(0xA06B, 3); nes_write(0x19, g_cpu.A);
label_A06D:;
    /* $A06D: A0 */ nes_instruction_boundary(0xA06D, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_A06F:;
    /* $A06F: B1 */ nes_instruction_boundary(0xA06F, 5); g_cpu.A = nes_read((nes_read16zp(0x18) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A071:;
    /* $A071: 85 */ nes_instruction_boundary(0xA071, 3); nes_write(0x01, g_cpu.A);
label_A073:;
    /* $A073: A2 */ nes_instruction_boundary(0xA073, 2); g_cpu.X = 0x04; FLAG_NZ(g_cpu.X);
label_A075:;
    /* $A075: BD */ nes_instruction_boundary(0xA075, 4); g_cpu.A = nes_read((0x0641 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A078:;
    /* $A078: D0 */ nes_instruction_boundary(0xA078, 2); if (!g_cpu.Z) goto label_A08C;
label_A07A:;
    /* $A07A: 20 */ nes_instruction_boundary(0xA07A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x007C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x80CC, 14)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA07A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A07D:;
    /* $A07D: 08 */ nes_instruction_boundary(0xA07D, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_A07E:;
    /* $A07E: A5 */ nes_instruction_boundary(0xA07E, 3); g_cpu.A = nes_read(0x02); FLAG_NZ(g_cpu.A);
label_A080:;
    /* $A080: 9D */ nes_instruction_boundary(0xA080, 5); nes_write((0x06DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A083:;
    /* $A083: AD */ nes_instruction_boundary(0xA083, 4); g_cpu.A = nes_read(0x0605); FLAG_NZ(g_cpu.A);
label_A086:;
    /* $A086: 9D */ nes_instruction_boundary(0xA086, 5); nes_write((0x06D7 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A089:;
    /* $A089: 28 */ nes_instruction_boundary(0xA089, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_A08A:;
    /* $A08A: F0 */ nes_instruction_boundary(0xA08A, 2); if (g_cpu.Z) goto label_A08F;
label_A08C:;
    /* $A08C: CA */ nes_instruction_boundary(0xA08C, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_A08D:;
    /* $A08D: 10 */ nes_instruction_boundary(0xA08D, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0xA075, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A075;
    }
label_A08F:;
    /* $A08F: AD */ nes_instruction_boundary(0xA08F, 4); g_cpu.A = nes_read(0x06D7); FLAG_NZ(g_cpu.A);
label_A092:;
    /* $A092: A2 */ nes_instruction_boundary(0xA092, 2); g_cpu.X = 0x04; FLAG_NZ(g_cpu.X);
label_A094:;
    /* $A094: 1D */ nes_instruction_boundary(0xA094, 4); g_cpu.A |= nes_read((0x06D7 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A097:;
    /* $A097: CA */ nes_instruction_boundary(0xA097, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_A098:;
    /* $A098: D0 */ nes_instruction_boundary(0xA098, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xA094, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A094;
    }
label_A09A:;
    /* $A09A: 8D */ nes_instruction_boundary(0xA09A, 4); nes_write(0x0604, g_cpu.A);
label_A09D:;
    /* $A09D: 60 */ nes_instruction_boundary(0xA09D, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A028_b14(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A028_b14");
#endif
label_A028:;
    /* $A028: AA */ nes_instruction_boundary(0xA028, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A029:;
    /* $A029: 10 */ nes_instruction_boundary(0xA029, 2); if (!g_cpu.N) goto label_A02E;
label_A02B:;
    /* $A02B: 4C */ nes_instruction_boundary(0xA02B, 3); nes_cpu_instruction_boundary(0x809E, 2); call_by_address_tail(0x809E, 14); return;
label_A02E:;
    /* $A02E: AD */ nes_instruction_boundary(0xA02E, 4); g_cpu.A = nes_read(0x0604); FLAG_NZ(g_cpu.A);
label_A031:;
    /* $A031: F0 */ nes_instruction_boundary(0xA031, 2); if (g_cpu.Z) goto label_A055;
label_A033:;
    /* $A033: 3D */ nes_instruction_boundary(0xA033, 4); g_cpu.A &= nes_read((0x8AEF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A036:;
    /* $A036: F0 */ nes_instruction_boundary(0xA036, 2); if (g_cpu.Z) goto label_A055;
label_A038:;
    /* $A038: A0 */ nes_instruction_boundary(0xA038, 2); g_cpu.Y = 0x04; FLAG_NZ(g_cpu.Y);
label_A03A:;
    /* $A03A: B9 */ nes_instruction_boundary(0xA03A, 4); g_cpu.A = nes_read((0x06D7 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A03D:;
    /* $A03D: 3D */ nes_instruction_boundary(0xA03D, 4); g_cpu.A &= nes_read((0x8AEF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A040:;
    /* $A040: F0 */ nes_instruction_boundary(0xA040, 2); if (g_cpu.Z) goto label_A04F;
label_A042:;
    /* $A042: B9 */ nes_instruction_boundary(0xA042, 4); g_cpu.A = nes_read((0x06DC + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A045:;
    /* $A045: DD */ nes_instruction_boundary(0xA045, 4); { uint8_t m=nes_read((0x8B47 + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A048:;
    /* $A048: 90 */ nes_instruction_boundary(0xA048, 2); if (!g_cpu.C) goto label_A054;
label_A04A:;
    /* $A04A: A9 */ nes_instruction_boundary(0xA04A, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A04C:;
    /* $A04C: 99 */ nes_instruction_boundary(0xA04C, 5); nes_write((0x0641 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A04F:;
    /* $A04F: 88 */ nes_instruction_boundary(0xA04F, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A050:;
    /* $A050: 10 */ nes_instruction_boundary(0xA050, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0xA03A, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A03A;
    }
label_A052:;
    /* $A052: 30 */ nes_instruction_boundary(0xA052, 2); if (g_cpu.N) goto label_A055;
label_A054:;
    /* $A054: 60 */ nes_instruction_boundary(0xA054, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A055:;
    /* $A055: 8E */ nes_instruction_boundary(0xA055, 4); nes_write(0x0782, g_cpu.X);
label_A058:;
    /* $A058: BD */ nes_instruction_boundary(0xA058, 4); g_cpu.A = nes_read((0x8AEF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A05B:;
    /* $A05B: 8D */ nes_instruction_boundary(0xA05B, 4); nes_write(0x0605, g_cpu.A);
label_A05E:;
    /* $A05E: BD */ nes_instruction_boundary(0xA05E, 4); g_cpu.A = nes_read((0x8B47 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A061:;
    /* $A061: 85 */ nes_instruction_boundary(0xA061, 3); nes_write(0x02, g_cpu.A);
label_A063:;
    /* $A063: BD */ nes_instruction_boundary(0xA063, 4); g_cpu.A = nes_read((0x8A3F + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A066:;
    /* $A066: 85 */ nes_instruction_boundary(0xA066, 3); nes_write(0x18, g_cpu.A);
label_A068:;
    /* $A068: BD */ nes_instruction_boundary(0xA068, 4); g_cpu.A = nes_read((0x8A97 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A06B:;
    /* $A06B: 85 */ nes_instruction_boundary(0xA06B, 3); nes_write(0x19, g_cpu.A);
label_A06D:;
    /* $A06D: A0 */ nes_instruction_boundary(0xA06D, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_A06F:;
    /* $A06F: B1 */ nes_instruction_boundary(0xA06F, 5); g_cpu.A = nes_read((nes_read16zp(0x18) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A071:;
    /* $A071: 85 */ nes_instruction_boundary(0xA071, 3); nes_write(0x01, g_cpu.A);
label_A073:;
    /* $A073: A2 */ nes_instruction_boundary(0xA073, 2); g_cpu.X = 0x04; FLAG_NZ(g_cpu.X);
label_A075:;
    /* $A075: BD */ nes_instruction_boundary(0xA075, 4); g_cpu.A = nes_read((0x0641 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A078:;
    /* $A078: D0 */ nes_instruction_boundary(0xA078, 2); if (!g_cpu.Z) goto label_A08C;
label_A07A:;
    /* $A07A: 20 */ nes_instruction_boundary(0xA07A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x007C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x80CC, 14)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA07A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A07D:;
    /* $A07D: 08 */ nes_instruction_boundary(0xA07D, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_A07E:;
    /* $A07E: A5 */ nes_instruction_boundary(0xA07E, 3); g_cpu.A = nes_read(0x02); FLAG_NZ(g_cpu.A);
label_A080:;
    /* $A080: 9D */ nes_instruction_boundary(0xA080, 5); nes_write((0x06DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A083:;
    /* $A083: AD */ nes_instruction_boundary(0xA083, 4); g_cpu.A = nes_read(0x0605); FLAG_NZ(g_cpu.A);
label_A086:;
    /* $A086: 9D */ nes_instruction_boundary(0xA086, 5); nes_write((0x06D7 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A089:;
    /* $A089: 28 */ nes_instruction_boundary(0xA089, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_A08A:;
    /* $A08A: F0 */ nes_instruction_boundary(0xA08A, 2); if (g_cpu.Z) goto label_A08F;
label_A08C:;
    /* $A08C: CA */ nes_instruction_boundary(0xA08C, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_A08D:;
    /* $A08D: 10 */ nes_instruction_boundary(0xA08D, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0xA075, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A075;
    }
label_A08F:;
    /* $A08F: AD */ nes_instruction_boundary(0xA08F, 4); g_cpu.A = nes_read(0x06D7); FLAG_NZ(g_cpu.A);
label_A092:;
    /* $A092: A2 */ nes_instruction_boundary(0xA092, 2); g_cpu.X = 0x04; FLAG_NZ(g_cpu.X);
label_A094:;
    /* $A094: 1D */ nes_instruction_boundary(0xA094, 4); g_cpu.A |= nes_read((0x06D7 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A097:;
    /* $A097: CA */ nes_instruction_boundary(0xA097, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_A098:;
    /* $A098: D0 */ nes_instruction_boundary(0xA098, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xA094, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A094;
    }
label_A09A:;
    /* $A09A: 8D */ nes_instruction_boundary(0xA09A, 4); nes_write(0x0604, g_cpu.A);
label_A09D:;
    /* $A09D: 60 */ nes_instruction_boundary(0xA09D, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A105_b14(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A105_b14");
#endif
label_A105:;
    /* $A105: 48 */ nes_instruction_boundary(0xA105, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A106:;
    /* $A106: A2 */ nes_instruction_boundary(0xA106, 2); g_cpu.X = 0x04; FLAG_NZ(g_cpu.X);
label_A108:;
    /* $A108: A9 */ nes_instruction_boundary(0xA108, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A10A:;
    /* $A10A: 9D */ nes_instruction_boundary(0xA10A, 5); nes_write((0x0646 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A10D:;
    /* $A10D: CA */ nes_instruction_boundary(0xA10D, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_A10E:;
    /* $A10E: 10 */ nes_instruction_boundary(0xA10E, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0xA108, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A108;
    }
label_A110:;
    /* $A110: A2 */ nes_instruction_boundary(0xA110, 2); g_cpu.X = 0x0F; FLAG_NZ(g_cpu.X);
label_A112:;
    /* $A112: BD */ nes_instruction_boundary(0xA112, 4); g_cpu.A = nes_read((0x80BC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A115:;
    /* $A115: 9D */ nes_instruction_boundary(0xA115, 5); nes_write((0x0617 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A118:;
    /* $A118: CA */ nes_instruction_boundary(0xA118, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_A119:;
    /* $A119: 10 */ nes_instruction_boundary(0xA119, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0xA112, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A112;
    }
label_A11B:;
    /* $A11B: 68 */ nes_instruction_boundary(0xA11B, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A11C:;
    /* $A11C: 30 */ nes_instruction_boundary(0xA11C, 2); if (g_cpu.N) goto label_A152;
label_A11E:;
    /* $A11E: AA */ nes_instruction_boundary(0xA11E, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A11F:;
    /* $A11F: BD */ nes_instruction_boundary(0xA11F, 4); g_cpu.A = nes_read((0x8991 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A122:;
    /* $A122: 85 */ nes_instruction_boundary(0xA122, 3); nes_write(0x18, g_cpu.A);
label_A124:;
    /* $A124: BD */ nes_instruction_boundary(0xA124, 4); g_cpu.A = nes_read((0x89CB + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A127:;
    /* $A127: 85 */ nes_instruction_boundary(0xA127, 3); nes_write(0x19, g_cpu.A);
label_A129:;
    /* $A129: A0 */ nes_instruction_boundary(0xA129, 2); g_cpu.Y = 0x87; FLAG_NZ(g_cpu.Y);
label_A12B:;
    /* $A12B: 84 */ nes_instruction_boundary(0xA12B, 3); nes_write(0x38, g_cpu.Y);
label_A12D:;
    /* $A12D: BD */ nes_instruction_boundary(0xA12D, 4); g_cpu.A = nes_read((0x8A05 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A130:;
    /* $A130: 8D */ nes_instruction_boundary(0xA130, 4); nes_write(0x0600, g_cpu.A);
label_A133:;
    /* $A133: 85 */ nes_instruction_boundary(0xA133, 3); nes_write(0x49, g_cpu.A);
label_A135:;
    /* $A135: 8C */ nes_instruction_boundary(0xA135, 4); nes_write(0x8000, g_cpu.Y);
label_A138:;
    /* $A138: 8D */ nes_instruction_boundary(0xA138, 4); nes_write(0x8001, g_cpu.A);
label_A13B:;
    /* $A13B: A0 */ nes_instruction_boundary(0xA13B, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_A13D:;
    /* $A13D: B1 */ nes_instruction_boundary(0xA13D, 5); g_cpu.A = nes_read((nes_read16zp(0x18) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A13F:;
    /* $A13F: 85 */ nes_instruction_boundary(0xA13F, 3); nes_write(0x01, g_cpu.A);
label_A141:;
    /* $A141: A2 */ nes_instruction_boundary(0xA141, 2); g_cpu.X = 0x09; FLAG_NZ(g_cpu.X);
label_A143:;
    /* $A143: BD */ nes_instruction_boundary(0xA143, 4); g_cpu.A = nes_read((0x0641 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A146:;
    /* $A146: D0 */ nes_instruction_boundary(0xA146, 2); if (!g_cpu.Z) goto label_A14D;
label_A148:;
    /* $A148: 20 */ nes_instruction_boundary(0xA148, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x014A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x80CC, 14)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA148, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A14B:;
    /* $A14B: F0 */ nes_instruction_boundary(0xA14B, 2); if (g_cpu.Z) goto label_A152;
label_A14D:;
    /* $A14D: CA */ nes_instruction_boundary(0xA14D, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_A14E:;
    /* $A14E: E0 */ nes_instruction_boundary(0xA14E, 2); { int r=g_cpu.X-0x04; g_cpu.C=(g_cpu.X>=0x04)?1:0; FLAG_NZ(r&0xFF); }
label_A150:;
    /* $A150: D0 */ nes_instruction_boundary(0xA150, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xA143, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A143;
    }
label_A152:;
    /* $A152: 60 */ nes_instruction_boundary(0xA152, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A326_b14(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A326_b14");
#endif
label_A326:;
    /* $A326: B1 */ nes_instruction_boundary(0xA326, 5); g_cpu.A = nes_read((nes_read16zp(0x22) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A328:;
    /* $A328: C9 */ nes_instruction_boundary(0xA328, 2); { int r=g_cpu.A-0xF0; g_cpu.C=(g_cpu.A>=0xF0)?1:0; FLAG_NZ(r&0xFF); }
label_A32A:;
    /* $A32A: D0 */ nes_instruction_boundary(0xA32A, 2); if (!g_cpu.Z) goto label_A345;
label_A32C:;
    /* $A32C: 20 */ nes_instruction_boundary(0xA32C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x032E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84E0, 14)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA32C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A32F:;
    /* $A32F: 0A */ nes_instruction_boundary(0xA32F, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A330:;
    /* $A330: 0A */ nes_instruction_boundary(0xA330, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A331:;
    /* $A331: 0A */ nes_instruction_boundary(0xA331, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A332:;
    /* $A332: 0A */ nes_instruction_boundary(0xA332, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A333:;
    /* $A333: 85 */ nes_instruction_boundary(0xA333, 3); nes_write(0x13, g_cpu.A);
label_A335:;
    /* $A335: BD */ nes_instruction_boundary(0xA335, 4); g_cpu.A = nes_read((0x069B + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A338:;
    /* $A338: 29 */ nes_instruction_boundary(0xA338, 2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_A33A:;
    /* $A33A: 05 */ nes_instruction_boundary(0xA33A, 3); g_cpu.A |= nes_read(0x13); FLAG_NZ(g_cpu.A);
label_A33C:;
    /* $A33C: 9D */ nes_instruction_boundary(0xA33C, 5); nes_write((0x069B + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A33F:;
    /* $A33F: 20 */ nes_instruction_boundary(0xA33F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0341); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x85F3, 14)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA33F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A342:;
    /* $A342: 4C */ nes_instruction_boundary(0xA342, 3); nes_cpu_instruction_boundary(0x824B, 2); call_by_address_tail(0x824B, 14); return;
label_A345:;
    /* $A345: C9 */ nes_instruction_boundary(0xA345, 2); { int r=g_cpu.A-0xF1; g_cpu.C=(g_cpu.A>=0xF1)?1:0; FLAG_NZ(r&0xFF); }
label_A347:;
    /* $A347: D0 */ nes_instruction_boundary(0xA347, 2); if (!g_cpu.Z) goto label_A369;
label_A349:;
    /* $A349: 20 */ nes_instruction_boundary(0xA349, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x034B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84E0, 14)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA349, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A34C:;
    /* $A34C: 85 */ nes_instruction_boundary(0xA34C, 3); nes_write(0x13, g_cpu.A);
label_A34E:;
    /* $A34E: BD */ nes_instruction_boundary(0xA34E, 4); g_cpu.A = nes_read((0x069B + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A351:;
    /* $A351: 4A */ nes_instruction_boundary(0xA351, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_A352:;
    /* $A352: 4A */ nes_instruction_boundary(0xA352, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_A353:;
    /* $A353: 4A */ nes_instruction_boundary(0xA353, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_A354:;
    /* $A354: 4A */ nes_instruction_boundary(0xA354, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_A355:;
    /* $A355: 18 */ nes_instruction_boundary(0xA355, 2); g_cpu.C = 0;
label_A356:;
    /* $A356: 65 */ nes_instruction_boundary(0xA356, 3); { uint8_t m=nes_read(0x13); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A358:;
    /* $A358: 24 */ nes_instruction_boundary(0xA358, 3); { uint8_t m=nes_read(0x13); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_A35A:;
    /* $A35A: 30 */ nes_instruction_boundary(0xA35A, 2); if (g_cpu.N) goto label_A362;
label_A35C:;
    /* $A35C: 90 */ nes_instruction_boundary(0xA35C, 2); if (!g_cpu.C) goto label_A366;
label_A35E:;
    /* $A35E: A9 */ nes_instruction_boundary(0xA35E, 2); g_cpu.A = 0x0F; FLAG_NZ(g_cpu.A);
label_A360:;
    /* $A360: D0 */ nes_instruction_boundary(0xA360, 2); if (!g_cpu.Z) goto label_A366;
label_A362:;
    /* $A362: B0 */ nes_instruction_boundary(0xA362, 2); if (g_cpu.C) goto label_A366;
label_A364:;
    /* $A364: A9 */ nes_instruction_boundary(0xA364, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A366:;
    /* $A366: 4C */ nes_instruction_boundary(0xA366, 3); nes_cpu_instruction_boundary(0x832F, 2); call_by_address_tail(0x832F, 14); return;
label_A369:;
    /* $A369: C9 */ nes_instruction_boundary(0xA369, 2); { int r=g_cpu.A-0xF2; g_cpu.C=(g_cpu.A>=0xF2)?1:0; FLAG_NZ(r&0xFF); }
label_A36B:;
    /* $A36B: D0 */ nes_instruction_boundary(0xA36B, 2); if (!g_cpu.Z) goto label_A37C;
label_A36D:;
    /* $A36D: 20 */ nes_instruction_boundary(0xA36D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x036F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84E0, 14)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA36D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A370:;
    /* $A370: 0A */ nes_instruction_boundary(0xA370, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A371:;
    /* $A371: 85 */ nes_instruction_boundary(0xA371, 3); nes_write(0x14, g_cpu.A);
label_A373:;
    /* $A373: 0A */ nes_instruction_boundary(0xA373, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A374:;
    /* $A374: 65 */ nes_instruction_boundary(0xA374, 3); { uint8_t m=nes_read(0x14); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A376:;
    /* $A376: 9D */ nes_instruction_boundary(0xA376, 5); nes_write((0x06AF + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A379:;
    /* $A379: 4C */ nes_instruction_boundary(0xA379, 3); nes_cpu_instruction_boundary(0x824B, 2); call_by_address_tail(0x824B, 14); return;
label_A37C:;
    /* $A37C: C9 */ nes_instruction_boundary(0xA37C, 2); { int r=g_cpu.A-0xF3; g_cpu.C=(g_cpu.A>=0xF3)?1:0; FLAG_NZ(r&0xFF); }
label_A37E:;
    /* $A37E: D0 */ nes_instruction_boundary(0xA37E, 2); if (!g_cpu.Z) goto label_A38E;
label_A380:;
    /* $A380: 20 */ nes_instruction_boundary(0xA380, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0382); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84E0, 14)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA380, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A383:;
    /* $A383: 9D */ nes_instruction_boundary(0xA383, 5); nes_write((0x0641 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A386:;
    /* $A386: A9 */ nes_instruction_boundary(0xA386, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_A388:;
    /* $A388: 9D */ nes_instruction_boundary(0xA388, 5); nes_write((0x067D + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A38B:;
    /* $A38B: 4C */ nes_instruction_boundary(0xA38B, 3); nes_cpu_instruction_boundary(0x84E0, 2); call_by_address_tail(0x84E0, 14); return;
label_A38E:;
    /* $A38E: C9 */ nes_instruction_boundary(0xA38E, 2); { int r=g_cpu.A-0xF4; g_cpu.C=(g_cpu.A>=0xF4)?1:0; FLAG_NZ(r&0xFF); }
label_A390:;
    /* $A390: D0 */ nes_instruction_boundary(0xA390, 2); if (!g_cpu.Z) goto label_A39B;
label_A392:;
    /* $A392: 20 */ nes_instruction_boundary(0xA392, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0394); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84E0, 14)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA392, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A395:;
    /* $A395: 9D */ nes_instruction_boundary(0xA395, 5); nes_write((0x0691 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A398:;
    /* $A398: 4C */ nes_instruction_boundary(0xA398, 3); nes_cpu_instruction_boundary(0x824B, 2); call_by_address_tail(0x824B, 14); return;
label_A39B:;
    /* $A39B: C9 */ nes_instruction_boundary(0xA39B, 2); { int r=g_cpu.A-0xF5; g_cpu.C=(g_cpu.A>=0xF5)?1:0; FLAG_NZ(r&0xFF); }
label_A39D:;
    /* $A39D: D0 */ nes_instruction_boundary(0xA39D, 2); if (!g_cpu.Z) goto label_A3A8;
label_A39F:;
    /* $A39F: 20 */ nes_instruction_boundary(0xA39F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03A1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84E0, 14)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA39F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A3A2:;
    /* $A3A2: 9D */ nes_instruction_boundary(0xA3A2, 5); nes_write((0x0687 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A3A5:;
    /* $A3A5: 4C */ nes_instruction_boundary(0xA3A5, 3); nes_cpu_instruction_boundary(0x824B, 2); call_by_address_tail(0x824B, 14); return;
label_A3A8:;
    /* $A3A8: C9 */ nes_instruction_boundary(0xA3A8, 2); { int r=g_cpu.A-0xF6; g_cpu.C=(g_cpu.A>=0xF6)?1:0; FLAG_NZ(r&0xFF); }
label_A3AA:;
    /* $A3AA: D0 */ nes_instruction_boundary(0xA3AA, 2); if (!g_cpu.Z) goto label_A3BA;
label_A3AC:;
    /* $A3AC: 20 */ nes_instruction_boundary(0xA3AC, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03AE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84E0, 14)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA3AC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A3AF:;
    /* $A3AF: 9D */ nes_instruction_boundary(0xA3AF, 5); nes_write((0x06A5 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A3B2:;
    /* $A3B2: 10 */ nes_instruction_boundary(0xA3B2, 2); if (!g_cpu.N) goto label_A3B7;
label_A3B4:;
    /* $A3B4: 20 */ nes_instruction_boundary(0xA3B4, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03B6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x82EB, 14)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA3B4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A3B7:;
    /* $A3B7: 4C */ nes_instruction_boundary(0xA3B7, 3); nes_cpu_instruction_boundary(0x824B, 2); call_by_address_tail(0x824B, 14); return;
label_A3BA:;
    /* $A3BA: C9 */ nes_instruction_boundary(0xA3BA, 2); { int r=g_cpu.A-0xF7; g_cpu.C=(g_cpu.A>=0xF7)?1:0; FLAG_NZ(r&0xFF); }
label_A3BC:;
    /* $A3BC: D0 */ nes_instruction_boundary(0xA3BC, 2); if (!g_cpu.Z) goto label_A3C7;
label_A3BE:;
    /* $A3BE: 20 */ nes_instruction_boundary(0xA3BE, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03C0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84E0, 14)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA3BE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A3C1:;
    /* $A3C1: 9D */ nes_instruction_boundary(0xA3C1, 5); nes_write((0x06B9 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A3C4:;
    /* $A3C4: 4C */ nes_instruction_boundary(0xA3C4, 3); nes_cpu_instruction_boundary(0x824B, 2); call_by_address_tail(0x824B, 14); return;
label_A3C7:;
    /* $A3C7: C9 */ nes_instruction_boundary(0xA3C7, 2); { int r=g_cpu.A-0xE0; g_cpu.C=(g_cpu.A>=0xE0)?1:0; FLAG_NZ(r&0xFF); }
label_A3C9:;
    /* $A3C9: D0 */ nes_instruction_boundary(0xA3C9, 2); if (!g_cpu.Z) goto label_A3DA;
label_A3CB:;
    /* $A3CB: 20 */ nes_instruction_boundary(0xA3CB, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03CD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84E0, 14)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA3CB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A3CE:;
    /* $A3CE: 8D */ nes_instruction_boundary(0xA3CE, 4); nes_write(0x4012, g_cpu.A);
label_A3D1:;
    /* $A3D1: 20 */ nes_instruction_boundary(0xA3D1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03D3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84E0, 14)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA3D1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A3D4:;
    /* $A3D4: 8D */ nes_instruction_boundary(0xA3D4, 4); nes_write(0x4013, g_cpu.A);
label_A3D7:;
    /* $A3D7: 4C */ nes_instruction_boundary(0xA3D7, 3); nes_cpu_instruction_boundary(0x824B, 2); call_by_address_tail(0x824B, 14); return;
label_A3DA:;
    /* $A3DA: C9 */ nes_instruction_boundary(0xA3DA, 2); { int r=g_cpu.A-0xE2; g_cpu.C=(g_cpu.A>=0xE2)?1:0; FLAG_NZ(r&0xFF); }
label_A3DC:;
    /* $A3DC: D0 */ nes_instruction_boundary(0xA3DC, 2); if (!g_cpu.Z) goto label_A404;
label_A3DE:;
    /* $A3DE: 20 */ nes_instruction_boundary(0xA3DE, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03E0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84E0, 14)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA3DE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A3E1:;
    /* $A3E1: 48 */ nes_instruction_boundary(0xA3E1, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A3E2:;
    /* $A3E2: 20 */ nes_instruction_boundary(0xA3E2, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03E4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84E0, 14)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA3E2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A3E5:;
    /* $A3E5: BC */ nes_instruction_boundary(0xA3E5, 4); g_cpu.Y = nes_read((0x0637 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A3E8:;
    /* $A3E8: C8 */ nes_instruction_boundary(0xA3E8, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A3E9:;
    /* $A3E9: C8 */ nes_instruction_boundary(0xA3E9, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A3EA:;
    /* $A3EA: C8 */ nes_instruction_boundary(0xA3EA, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A3EB:;
    /* $A3EB: 29 */ nes_instruction_boundary(0xA3EB, 2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_A3ED:;
    /* $A3ED: 85 */ nes_instruction_boundary(0xA3ED, 3); nes_write(0x13, g_cpu.A);
label_A3EF:;
    /* $A3EF: B9 */ nes_instruction_boundary(0xA3EF, 4); g_cpu.A = nes_read((0x0627 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A3F2:;
    /* $A3F2: 29 */ nes_instruction_boundary(0xA3F2, 2); g_cpu.A &= 0x10; FLAG_NZ(g_cpu.A);
label_A3F4:;
    /* $A3F4: 49 */ nes_instruction_boundary(0xA3F4, 2); g_cpu.A ^= 0x10; FLAG_NZ(g_cpu.A);
label_A3F6:;
    /* $A3F6: 05 */ nes_instruction_boundary(0xA3F6, 3); g_cpu.A |= nes_read(0x13); FLAG_NZ(g_cpu.A);
label_A3F8:;
    /* $A3F8: 91 */ nes_instruction_boundary(0xA3F8, 6); nes_write((nes_read16zp(0x24) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A3FA:;
    /* $A3FA: 68 */ nes_instruction_boundary(0xA3FA, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A3FB:;
    /* $A3FB: 88 */ nes_instruction_boundary(0xA3FB, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A3FC:;
    /* $A3FC: 91 */ nes_instruction_boundary(0xA3FC, 6); nes_write((nes_read16zp(0x24) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A3FE:;
    /* $A3FE: 20 */ nes_instruction_boundary(0xA3FE, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0400); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x82E6, 14)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA3FE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A401:;
    /* $A401: 4C */ nes_instruction_boundary(0xA401, 3); nes_cpu_instruction_boundary(0x824B, 2); call_by_address_tail(0x824B, 14); return;
label_A404:;
    /* $A404: C9 */ nes_instruction_boundary(0xA404, 2); { int r=g_cpu.A-0xE3; g_cpu.C=(g_cpu.A>=0xE3)?1:0; FLAG_NZ(r&0xFF); }
label_A406:;
    /* $A406: D0 */ nes_instruction_boundary(0xA406, 2); if (!g_cpu.Z) goto label_A414;
label_A408:;
    /* $A408: 20 */ nes_instruction_boundary(0xA408, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x040A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84E0, 14)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA408, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A40B:;
    /* $A40B: 10 */ nes_instruction_boundary(0xA40B, 2); if (!g_cpu.N) goto label_A40E;
label_A40D:;
    /* $A40D: 88 */ nes_instruction_boundary(0xA40D, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A40E:;
    /* $A40E: 20 */ nes_instruction_boundary(0xA40E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0410); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8666, 14)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA40E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A411:;
    /* $A411: 4C */ nes_instruction_boundary(0xA411, 3); nes_cpu_instruction_boundary(0x824B, 2); call_by_address_tail(0x824B, 14); return;
label_A414:;
    /* $A414: C9 */ nes_instruction_boundary(0xA414, 2); { int r=g_cpu.A-0xE1; g_cpu.C=(g_cpu.A>=0xE1)?1:0; FLAG_NZ(r&0xFF); }
label_A416:;
    /* $A416: D0 */ nes_instruction_boundary(0xA416, 2); if (!g_cpu.Z) goto label_A421;
label_A418:;
    /* $A418: 20 */ nes_instruction_boundary(0xA418, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x041A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84E0, 14)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA418, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A41B:;
    /* $A41B: 8D */ nes_instruction_boundary(0xA41B, 4); nes_write(0x0601, g_cpu.A);
label_A41E:;
    /* $A41E: 4C */ nes_instruction_boundary(0xA41E, 3); nes_cpu_instruction_boundary(0x824B, 2); call_by_address_tail(0x824B, 14); return;
label_A421:;
    /* $A421: C9 */ nes_instruction_boundary(0xA421, 2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_A423:;
    /* $A423: D0 */ nes_instruction_boundary(0xA423, 2); if (!g_cpu.Z) goto label_A431;
label_A425:;
    /* $A425: A9 */ nes_instruction_boundary(0xA425, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A427:;
    /* $A427: 9D */ nes_instruction_boundary(0xA427, 5); nes_write((0x0641 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A42A:;
    /* $A42A: 9D */ nes_instruction_boundary(0xA42A, 5); nes_write((0x065F + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A42D:;
    /* $A42D: 20 */ nes_instruction_boundary(0xA42D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x042F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x85E7, 14)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA42D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A430:;
    /* $A430: 60 */ nes_instruction_boundary(0xA430, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A431:;
    /* $A431: BD */ nes_instruction_boundary(0xA431, 4); g_cpu.A = nes_read((0x06C3 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A434:;
    /* $A434: 85 */ nes_instruction_boundary(0xA434, 3); nes_write(0x26, g_cpu.A);
label_A436:;
    /* $A436: 20 */ nes_instruction_boundary(0xA436, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0438); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8441, 14)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA436, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A439:;
    /* $A439: A5 */ nes_instruction_boundary(0xA439, 3); g_cpu.A = nes_read(0x26); FLAG_NZ(g_cpu.A);
label_A43B:;
    /* $A43B: 9D */ nes_instruction_boundary(0xA43B, 5); nes_write((0x06C3 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A43E:;
    /* $A43E: 4C */ nes_instruction_boundary(0xA43E, 3); nes_cpu_instruction_boundary(0x824E, 2); call_by_address_tail(0x824E, 14); return;
}

void func_A2B8_b14(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A2B8_b14");
#endif
label_A2B8:;
    /* $A2B8: 20 */ nes_instruction_boundary(0xA2B8, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x02BA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8306, 14)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA2B8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A2BB:;
    /* $A2BB: 48 */ nes_instruction_boundary(0xA2BB, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A2BC:;
    /* $A2BC: A8 */ nes_instruction_boundary(0xA2BC, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A2BD:;
    /* $A2BD: A9 */ nes_instruction_boundary(0xA2BD, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_A2BF:;
    /* $A2BF: 9D */ nes_instruction_boundary(0xA2BF, 5); nes_write((0x067D + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A2C2:;
    /* $A2C2: BD */ nes_instruction_boundary(0xA2C2, 4); g_cpu.A = nes_read((0x0691 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A2C5:;
    /* $A2C5: F0 */ nes_instruction_boundary(0xA2C5, 2); if (g_cpu.Z) goto label_A2E0;
label_A2C7:;
    /* $A2C7: 85 */ nes_instruction_boundary(0xA2C7, 3); nes_write(0x13, g_cpu.A);
label_A2C9:;
    /* $A2C9: 8A */ nes_instruction_boundary(0xA2C9, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_A2CA:;
    /* $A2CA: 48 */ nes_instruction_boundary(0xA2CA, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A2CB:;
    /* $A2CB: A9 */ nes_instruction_boundary(0xA2CB, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A2CD:;
    /* $A2CD: AA */ nes_instruction_boundary(0xA2CD, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A2CE:;
    /* $A2CE: 18 */ nes_instruction_boundary(0xA2CE, 2); g_cpu.C = 0;
label_A2CF:;
    /* $A2CF: 65 */ nes_instruction_boundary(0xA2CF, 3); { uint8_t m=nes_read(0x13); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A2D1:;
    /* $A2D1: 90 */ nes_instruction_boundary(0xA2D1, 2); if (!g_cpu.C) goto label_A2D4;
label_A2D3:;
    /* $A2D3: E8 */ nes_instruction_boundary(0xA2D3, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_A2D4:;
    /* $A2D4: 88 */ nes_instruction_boundary(0xA2D4, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A2D5:;
    /* $A2D5: D0 */ nes_instruction_boundary(0xA2D5, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xA2CE, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A2CE;
    }
label_A2D7:;
    /* $A2D7: 86 */ nes_instruction_boundary(0xA2D7, 3); nes_write(0x13, g_cpu.X);
label_A2D9:;
    /* $A2D9: 68 */ nes_instruction_boundary(0xA2D9, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A2DA:;
    /* $A2DA: AA */ nes_instruction_boundary(0xA2DA, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A2DB:;
    /* $A2DB: A5 */ nes_instruction_boundary(0xA2DB, 3); g_cpu.A = nes_read(0x13); FLAG_NZ(g_cpu.A);
label_A2DD:;
    /* $A2DD: 9D */ nes_instruction_boundary(0xA2DD, 5); nes_write((0x067D + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A2E0:;
    /* $A2E0: 20 */ nes_instruction_boundary(0xA2E0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x02E2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x82E6, 14)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA2E0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A2E3:;
    /* $A2E3: 4C */ nes_instruction_boundary(0xA2E3, 3); nes_cpu_instruction_boundary(0x82AF, 2); call_by_address_tail(0x82AF, 14); return;
}

void func_A4E9_b14(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A4E9_b14");
#endif
label_A4E9:;
    /* $A4E9: 48 */ nes_instruction_boundary(0xA4E9, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A4EA:;
    /* $A4EA: BD */ nes_instruction_boundary(0xA4EA, 4); g_cpu.A = nes_read((0x06B9 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A4ED:;
    /* $A4ED: 0A */ nes_instruction_boundary(0xA4ED, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A4EE:;
    /* $A4EE: A8 */ nes_instruction_boundary(0xA4EE, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A4EF:;
    /* $A4EF: B9 */ nes_instruction_boundary(0xA4EF, 4); g_cpu.A = nes_read((0x8738 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A4F2:;
    /* $A4F2: 85 */ nes_instruction_boundary(0xA4F2, 3); nes_write(0x1C, g_cpu.A);
label_A4F4:;
    /* $A4F4: B9 */ nes_instruction_boundary(0xA4F4, 4); g_cpu.A = nes_read((0x8739 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A4F7:;
    /* $A4F7: 85 */ nes_instruction_boundary(0xA4F7, 3); nes_write(0x1D, g_cpu.A);
label_A4F9:;
    /* $A4F9: 68 */ nes_instruction_boundary(0xA4F9, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A4FA:;
    /* $A4FA: 0A */ nes_instruction_boundary(0xA4FA, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A4FB:;
    /* $A4FB: A8 */ nes_instruction_boundary(0xA4FB, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A4FC:;
    /* $A4FC: B1 */ nes_instruction_boundary(0xA4FC, 5); g_cpu.A = nes_read((nes_read16zp(0x1C) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A4FE:;
    /* $A4FE: 85 */ nes_instruction_boundary(0xA4FE, 3); nes_write(0x13, g_cpu.A);
label_A500:;
    /* $A500: C8 */ nes_instruction_boundary(0xA500, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A501:;
    /* $A501: B1 */ nes_instruction_boundary(0xA501, 5); g_cpu.A = nes_read((nes_read16zp(0x1C) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A503:;
    /* $A503: BC */ nes_instruction_boundary(0xA503, 4); g_cpu.Y = nes_read((0x0637 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A506:;
    /* $A506: C8 */ nes_instruction_boundary(0xA506, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A507:;
    /* $A507: C8 */ nes_instruction_boundary(0xA507, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A508:;
    /* $A508: 91 */ nes_instruction_boundary(0xA508, 6); nes_write((nes_read16zp(0x24) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A50A:;
    /* $A50A: C8 */ nes_instruction_boundary(0xA50A, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A50B:;
    /* $A50B: B9 */ nes_instruction_boundary(0xA50B, 4); g_cpu.A = nes_read((0x0627 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A50E:;
    /* $A50E: 29 */ nes_instruction_boundary(0xA50E, 2); g_cpu.A &= 0x10; FLAG_NZ(g_cpu.A);
label_A510:;
    /* $A510: 49 */ nes_instruction_boundary(0xA510, 2); g_cpu.A ^= 0x10; FLAG_NZ(g_cpu.A);
label_A512:;
    /* $A512: 1D */ nes_instruction_boundary(0xA512, 4); g_cpu.A |= nes_read((0x851A + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A515:;
    /* $A515: 05 */ nes_instruction_boundary(0xA515, 3); g_cpu.A |= nes_read(0x13); FLAG_NZ(g_cpu.A);
label_A517:;
    /* $A517: 91 */ nes_instruction_boundary(0xA517, 6); nes_write((nes_read16zp(0x24) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A519:;
    /* $A519: 60 */ nes_instruction_boundary(0xA519, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8306_b14(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8306_b14");
#endif
label_8306:;
    /* $8306: 94 */ nes_instruction_boundary(0x8306, 4); nes_write((0x8C + g_cpu.X) & 0xFF, g_cpu.Y);
label_8308:;
    /* $8308: A2 */ nes_instruction_boundary(0x8308, 2); g_cpu.X = 0x8C; FLAG_NZ(g_cpu.X);
label_830A:;
    /* $830A: B0 */ nes_instruction_boundary(0x830A, 2); if (g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0298), 14); return; }
label_830C:;
    /* $830C: BE */ nes_instruction_boundary(0x830C, 4); g_cpu.X = nes_read((0xCC8C + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_830F:;
    /* $830F: 8C */ nes_instruction_boundary(0x830F, 4); nes_write(0x8CDA, g_cpu.Y);
label_8312:;
    /* $8312: E8 */ nes_instruction_boundary(0x8312, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8313:;
    /* $8313: 8C */ nes_instruction_boundary(0x8313, 4); nes_write(0x8CF6, g_cpu.Y);
label_8316:;
    /* $8316: 80 */ nes_instruction_boundary(0x8316, 2); /* NOP */
label_8318:;
    /* $8318: 8A */ nes_instruction_boundary(0x8318, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_8319:;
    /* $8319: 8C */ nes_instruction_boundary(0x8319, 4); nes_write(0x8350, g_cpu.Y);
label_831C:;
    /* $831C: 5A */ nes_instruction_boundary(0x831C, 2); /* NOP */
label_831D:;
    /* $831D: 83 */ nes_instruction_boundary(0x831D, 6); nes_write(nes_read16zp((0x0E + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_831F:;
    /* $831F: 8D */ nes_instruction_boundary(0x831F, 4); nes_write(0x8D18, g_cpu.A);
label_8322:;
    /* $8322: 22 */ nes_instruction_boundary(0x8322, 2); /* ILLEGAL $22 — skip 1 */
label_8323:;
    /* $8323: 8D */ nes_instruction_boundary(0x8323, 4); nes_write(0x8D2C, g_cpu.A);
label_8326:;
    /* $8326: 36 */ nes_instruction_boundary(0x8326, 6); { uint16_t a=(0x8D + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8328:;
    /* $8328: 40 */ nes_instruction_boundary(0x8328, 6); /* RTI */ g_rti_source = 0x8328; g_rti_bank = 14; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A306_b14(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A306_b14");
#endif
label_A306:;
    /* $A306: A0 */ nes_instruction_boundary(0xA306, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_A308:;
    /* $A308: B1 */ nes_instruction_boundary(0xA308, 5); g_cpu.A = nes_read((nes_read16zp(0x22) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A30A:;
    /* $A30A: 29 */ nes_instruction_boundary(0xA30A, 2); g_cpu.A &= 0xE0; FLAG_NZ(g_cpu.A);
label_A30C:;
    /* $A30C: C9 */ nes_instruction_boundary(0xA30C, 2); { int r=g_cpu.A-0xC0; g_cpu.C=(g_cpu.A>=0xC0)?1:0; FLAG_NZ(r&0xFF); }
label_A30E:;
    /* $A30E: D0 */ nes_instruction_boundary(0xA30E, 2); if (!g_cpu.Z) goto label_A316;
label_A310:;
    /* $A310: 20 */ nes_instruction_boundary(0xA310, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0312); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84E0, 14)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA310, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A313:;
    /* $A313: 4C */ nes_instruction_boundary(0xA313, 3); nes_cpu_instruction_boundary(0x8322, 2); call_by_address_tail(0x8322, 14); return;
label_A316:;
    /* $A316: 4A */ nes_instruction_boundary(0xA316, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_A317:;
    /* $A317: 4A */ nes_instruction_boundary(0xA317, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_A318:;
    /* $A318: 4A */ nes_instruction_boundary(0xA318, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_A319:;
    /* $A319: 4A */ nes_instruction_boundary(0xA319, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_A31A:;
    /* $A31A: 4A */ nes_instruction_boundary(0xA31A, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_A31B:;
    /* $A31B: 7D */ nes_instruction_boundary(0xA31B, 4); { uint8_t m=nes_read((0x06AF + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A31E:;
    /* $A31E: A8 */ nes_instruction_boundary(0xA31E, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A31F:;
    /* $A31F: B9 */ nes_instruction_boundary(0xA31F, 4); g_cpu.A = nes_read((0x8955 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A322:;
    /* $A322: 9D */ nes_instruction_boundary(0xA322, 5); nes_write((0x0641 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A325:;
    /* $A325: 60 */ nes_instruction_boundary(0xA325, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A4E0_b14(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A4E0_b14");
#endif
label_A4E0:;
    /* $A4E0: E6 */ nes_instruction_boundary(0xA4E0, 5); { uint16_t a=0x22; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A4E2:;
    /* $A4E2: D0 */ nes_instruction_boundary(0xA4E2, 2); if (!g_cpu.Z) goto label_A4E6;
label_A4E4:;
    /* $A4E4: E6 */ nes_instruction_boundary(0xA4E4, 5); { uint16_t a=0x23; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A4E6:;
    /* $A4E6: B1 */ nes_instruction_boundary(0xA4E6, 5); g_cpu.A = nes_read((nes_read16zp(0x22) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A4E8:;
    /* $A4E8: 60 */ nes_instruction_boundary(0xA4E8, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_824B_b14_body(int _entry) {
    switch (_entry) {
        case 1: goto label_82A9;
    }
label_824B:;
    /* $824B: 84 */ nes_instruction_boundary(0x824B, 3); nes_write(0xBA, g_cpu.Y);
label_824D:;
    /* $824D: 84 */ nes_instruction_boundary(0x824D, 3); nes_write(0xC8, g_cpu.Y);
label_824F:;
    /* $824F: 84 */ nes_instruction_boundary(0x824F, 3); nes_write(0xD2, g_cpu.Y);
label_8251:;
    /* $8251: 84 */ nes_instruction_boundary(0x8251, 3); nes_write(0xDC, g_cpu.Y);
label_8253:;
    /* $8253: 84 */ nes_instruction_boundary(0x8253, 3); nes_write(0xE6, g_cpu.Y);
label_8255:;
    /* $8255: 84 */ nes_instruction_boundary(0x8255, 3); nes_write(0xF0, g_cpu.Y);
label_8257:;
    /* $8257: 84 */ nes_instruction_boundary(0x8257, 3); nes_write(0xFA, g_cpu.Y);
label_8259:;
    /* $8259: 84 */ nes_instruction_boundary(0x8259, 3); nes_write(0x04, g_cpu.Y);
label_825B:;
    /* $825B: 85 */ nes_instruction_boundary(0x825B, 3); nes_write(0x0E, g_cpu.A);
label_825D:;
    /* $825D: 85 */ nes_instruction_boundary(0x825D, 3); nes_write(0x18, g_cpu.A);
label_825F:;
    /* $825F: 85 */ nes_instruction_boundary(0x825F, 3); nes_write(0x2A, g_cpu.A);
label_8261:;
    /* $8261: 85 */ nes_instruction_boundary(0x8261, 3); nes_write(0x3C, g_cpu.A);
label_8263:;
    /* $8263: 85 */ nes_instruction_boundary(0x8263, 3); nes_write(0x46, g_cpu.A);
label_8265:;
    /* $8265: 85 */ nes_instruction_boundary(0x8265, 3); nes_write(0x50, g_cpu.A);
label_8267:;
    /* $8267: 85 */ nes_instruction_boundary(0x8267, 3); nes_write(0x6A, g_cpu.A);
label_8269:;
    /* $8269: 85 */ nes_instruction_boundary(0x8269, 3); nes_write(0x84, g_cpu.A);
label_826B:;
    /* $826B: 85 */ nes_instruction_boundary(0x826B, 3); nes_write(0x9E, g_cpu.A);
label_826D:;
    /* $826D: 85 */ nes_instruction_boundary(0x826D, 3); nes_write(0xB8, g_cpu.A);
label_826F:;
    /* $826F: 85 */ nes_instruction_boundary(0x826F, 3); nes_write(0xCA, g_cpu.A);
label_8271:;
    /* $8271: 85 */ nes_instruction_boundary(0x8271, 3); nes_write(0xDC, g_cpu.A);
label_8273:;
    /* $8273: 85 */ nes_instruction_boundary(0x8273, 3); nes_write(0xEE, g_cpu.A);
label_8275:;
    /* $8275: 85 */ nes_instruction_boundary(0x8275, 3); nes_write(0x00, g_cpu.A);
label_8277:;
    /* $8277: 86 */ nes_instruction_boundary(0x8277, 3); nes_write(0x12, g_cpu.X);
label_8279:;
    /* $8279: 86 */ nes_instruction_boundary(0x8279, 3); nes_write(0x24, g_cpu.X);
label_827B:;
    /* $827B: 86 */ nes_instruction_boundary(0x827B, 3); nes_write(0x36, g_cpu.X);
label_827D:;
    /* $827D: 86 */ nes_instruction_boundary(0x827D, 3); nes_write(0x48, g_cpu.X);
label_827F:;
    /* $827F: 86 */ nes_instruction_boundary(0x827F, 3); nes_write(0x52, g_cpu.X);
label_8281:;
    /* $8281: 86 */ nes_instruction_boundary(0x8281, 3); nes_write(0x5C, g_cpu.X);
label_8283:;
    /* $8283: 86 */ nes_instruction_boundary(0x8283, 3); nes_write(0x66, g_cpu.X);
label_8285:;
    /* $8285: 86 */ nes_instruction_boundary(0x8285, 3); nes_write(0x70, g_cpu.X);
label_8287:;
    /* $8287: 86 */ nes_instruction_boundary(0x8287, 3); nes_write(0x82, g_cpu.X);
label_8289:;
    /* $8289: 86 */ nes_instruction_boundary(0x8289, 3); nes_write(0x94, g_cpu.X);
label_828B:;
    /* $828B: 86 */ nes_instruction_boundary(0x828B, 3); nes_write(0xA6, g_cpu.X);
label_828D:;
    /* $828D: 86 */ nes_instruction_boundary(0x828D, 3); nes_write(0xB8, g_cpu.X);
label_828F:;
    /* $828F: 86 */ nes_instruction_boundary(0x828F, 3); nes_write(0xDA, g_cpu.X);
label_8291:;
    /* $8291: 86 */ nes_instruction_boundary(0x8291, 3); nes_write(0xFC, g_cpu.X);
label_8293:;
    /* $8293: 86 */ nes_instruction_boundary(0x8293, 3); nes_write(0x1E, g_cpu.X);
label_8295:;
    /* $8295: 87 */ nes_instruction_boundary(0x8295, 3); nes_write(0x40, g_cpu.A & g_cpu.X); /* SAX */
label_8297:;
    /* $8297: 87 */ nes_instruction_boundary(0x8297, 3); nes_write(0x76, g_cpu.A & g_cpu.X); /* SAX */
label_8299:;
    /* $8299: 87 */ nes_instruction_boundary(0x8299, 3); nes_write(0xAC, g_cpu.A & g_cpu.X); /* SAX */
label_829B:;
    /* $829B: 87 */ nes_instruction_boundary(0x829B, 3); nes_write(0xE2, g_cpu.A & g_cpu.X); /* SAX */
label_829D:;
    /* $829D: 87 */ nes_instruction_boundary(0x829D, 3); nes_write(0x18, g_cpu.A & g_cpu.X); /* SAX */
label_829F:;
    /* $829F: 88 */ nes_instruction_boundary(0x829F, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_82A0:;
    /* $82A0: 26 */ nes_instruction_boundary(0x82A0, 5); { uint16_t a=0x88; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_82A2:;
    /* $82A2: 34 */ nes_instruction_boundary(0x82A2, 4); (void)nes_read((0x88 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_82A4:;
    /* $82A4: 46 */ nes_instruction_boundary(0x82A4, 5); { uint16_t a=0x88; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_82A6:;
    /* $82A6: 58 */ nes_instruction_boundary(0x82A6, 2); g_cpu.I = 0;
label_82A7:;
    /* $82A7: 88 */ nes_instruction_boundary(0x82A7, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_82A8:;
    /* $82A8: 6A */ nes_instruction_boundary(0x82A8, 2); { uint8_t c=g_cpu.C; g_cpu.C=g_cpu.A&1; g_cpu.A=((g_cpu.A>>1)|(c<<7))&0xFF; FLAG_NZ(g_cpu.A); }
label_82A9:;
    /* $82A9: 88 */ nes_instruction_boundary(0x82A9, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_82AA:;
    /* $82AA: 7C */ nes_instruction_boundary(0x82AA, 4); (void)nes_read((0x8E88 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_82AD:;
    /* $82AD: 88 */ nes_instruction_boundary(0x82AD, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_82AE:;
    /* $82AE: A0 */ nes_instruction_boundary(0x82AE, 2); g_cpu.Y = 0x88; FLAG_NZ(g_cpu.Y);
label_82B0:;
    /* $82B0: B2 */ nes_instruction_boundary(0x82B0, 2); /* ILLEGAL $B2 — skip 1 */
label_82B1:;
    /* $82B1: 88 */ nes_instruction_boundary(0x82B1, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_82B2:;
    /* $82B2: C4 */ nes_instruction_boundary(0x82B2, 3); { uint8_t m=nes_read(0x88); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_82B4:;
    /* $82B4: D6 */ nes_instruction_boundary(0x82B4, 6); { uint16_t a=(0x88 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_82B6:;
    /* $82B6: 8C */ nes_instruction_boundary(0x82B6, 4); nes_write(0x9683, g_cpu.Y);
label_82B9:;
    /* $82B9: 83 */ nes_instruction_boundary(0x82B9, 6); nes_write(nes_read16zp((0xE8 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_82BB:;
    /* $82BB: 88 */ nes_instruction_boundary(0x82BB, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_82BC:;
    /* $82BC: 02 */ nes_instruction_boundary(0x82BC, 2); /* ILLEGAL $02 — skip 1 */
label_82BD:;
    /* $82BD: 89 */ nes_instruction_boundary(0x82BD, 2); /* NOP */
label_82BF:;
    /* $82BF: 89 */ nes_instruction_boundary(0x82BF, 2); /* NOP */
label_82C1:;
    /* $82C1: 89 */ nes_instruction_boundary(0x82C1, 2); /* NOP */
label_82C3:;
    /* $82C3: 89 */ nes_instruction_boundary(0x82C3, 2); /* NOP */
label_82C5:;
    /* $82C5: 89 */ nes_instruction_boundary(0x82C5, 2); /* NOP */
label_82C7:;
    /* $82C7: 89 */ nes_instruction_boundary(0x82C7, 2); /* NOP */
label_82C9:;
    /* $82C9: 89 */ nes_instruction_boundary(0x82C9, 2); /* NOP */
label_82CB:;
    /* $82CB: 89 */ nes_instruction_boundary(0x82CB, 2); /* NOP */
label_82CD:;
    /* $82CD: 89 */ nes_instruction_boundary(0x82CD, 2); /* NOP */
label_82CF:;
    /* $82CF: 89 */ nes_instruction_boundary(0x82CF, 2); /* NOP */
label_82D1:;
    /* $82D1: 8A */ nes_instruction_boundary(0x82D1, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_82D2:;
    /* $82D2: 20 */ nes_instruction_boundary(0x82D2, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x02D4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x3E8A, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x82D2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_82D5:;
    /* $82D5: 8A */ nes_instruction_boundary(0x82D5, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_82D6:;
    /* $82D6: 5C */ nes_instruction_boundary(0x82D6, 4); (void)nes_read((0x768A + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_82D9:;
    /* $82D9: 8A */ nes_instruction_boundary(0x82D9, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_82DA:;
    /* $82DA: 90 */ nes_instruction_boundary(0x82DA, 2); if (!g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0266), 14); return; }
label_82DC:;
    /* $82DC: AE */ nes_instruction_boundary(0x82DC, 4); g_cpu.X = nes_read(0xCC8A); FLAG_NZ(g_cpu.X);
label_82DF:;
    /* $82DF: 8A */ nes_instruction_boundary(0x82DF, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_82E0:;
    /* $82E0: EA */ nes_instruction_boundary(0x82E0, 2); /* NOP */
label_82E1:;
    /* $82E1: 8A */ nes_instruction_boundary(0x82E1, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_82E2:;
    /* $82E2: 08 */ nes_instruction_boundary(0x82E2, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_82E3:;
    /* $82E3: 8B */ nes_instruction_boundary(0x82E3, 2); /* ILLEGAL $8B — skip 2 */
label_82E5:;
    /* $82E5: 8B */ nes_instruction_boundary(0x82E5, 2); /* ILLEGAL $8B — skip 2 */
label_82E7:;
    /* $82E7: 8B */ nes_instruction_boundary(0x82E7, 2); /* ILLEGAL $8B — skip 2 */
label_82E9:;
    /* $82E9: 8B */ nes_instruction_boundary(0x82E9, 2); /* ILLEGAL $8B — skip 2 */
label_82EB:;
    /* $82EB: 8B */ nes_instruction_boundary(0x82EB, 2); /* ILLEGAL $8B — skip 2 */
label_82ED:;
    /* $82ED: 8B */ nes_instruction_boundary(0x82ED, 2); /* ILLEGAL $8B — skip 2 */
label_82EF:;
    /* $82EF: 8B */ nes_instruction_boundary(0x82EF, 2); /* ILLEGAL $8B — skip 2 */
label_82F1:;
    /* $82F1: 8B */ nes_instruction_boundary(0x82F1, 2); /* ILLEGAL $8B — skip 2 */
label_82F3:;
    /* $82F3: 8B */ nes_instruction_boundary(0x82F3, 2); /* ILLEGAL $8B — skip 2 */
label_82F5:;
    /* $82F5: 8C */ nes_instruction_boundary(0x82F5, 4); nes_write(0x8C1C, g_cpu.Y);
label_82F8:;
    /* $82F8: 32 */ nes_instruction_boundary(0x82F8, 2); /* ILLEGAL $32 — skip 1 */
label_82F9:;
    /* $82F9: 8C */ nes_instruction_boundary(0x82F9, 4); nes_write(0x8C48, g_cpu.Y);
label_82FC:;
    /* $82FC: 56 */ nes_instruction_boundary(0x82FC, 6); { uint16_t a=(0x8C + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_82FE:;
    /* $82FE: 64 */ nes_instruction_boundary(0x82FE, 3); (void)nes_read(0x8C); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8300:;
    /* $8300: 72 */ nes_instruction_boundary(0x8300, 2); /* ILLEGAL $72 — skip 1 */
label_8301:;
    /* $8301: 8C */ nes_instruction_boundary(0x8301, 4); nes_write(0x8C80, g_cpu.Y);
label_8304:;
    /* $8304: 8A */ nes_instruction_boundary(0x8304, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_8305:;
    /* $8305: 8C */ nes_instruction_boundary(0x8305, 4); nes_write(0x8C94, g_cpu.Y);
label_8308:;
    /* $8308: A2 */ nes_instruction_boundary(0x8308, 2); g_cpu.X = 0x8C; FLAG_NZ(g_cpu.X);
label_830A:;
    /* $830A: B0 */ nes_instruction_boundary(0x830A, 2); if (g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0298), 14); return; }
label_830C:;
    /* $830C: BE */ nes_instruction_boundary(0x830C, 4); g_cpu.X = nes_read((0xCC8C + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_830F:;
    /* $830F: 8C */ nes_instruction_boundary(0x830F, 4); nes_write(0x8CDA, g_cpu.Y);
label_8312:;
    /* $8312: E8 */ nes_instruction_boundary(0x8312, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8313:;
    /* $8313: 8C */ nes_instruction_boundary(0x8313, 4); nes_write(0x8CF6, g_cpu.Y);
label_8316:;
    /* $8316: 80 */ nes_instruction_boundary(0x8316, 2); /* NOP */
label_8318:;
    /* $8318: 8A */ nes_instruction_boundary(0x8318, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_8319:;
    /* $8319: 8C */ nes_instruction_boundary(0x8319, 4); nes_write(0x8350, g_cpu.Y);
label_831C:;
    /* $831C: 5A */ nes_instruction_boundary(0x831C, 2); /* NOP */
label_831D:;
    /* $831D: 83 */ nes_instruction_boundary(0x831D, 6); nes_write(nes_read16zp((0x0E + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_831F:;
    /* $831F: 8D */ nes_instruction_boundary(0x831F, 4); nes_write(0x8D18, g_cpu.A);
label_8322:;
    /* $8322: 22 */ nes_instruction_boundary(0x8322, 2); /* ILLEGAL $22 — skip 1 */
label_8323:;
    /* $8323: 8D */ nes_instruction_boundary(0x8323, 4); nes_write(0x8D2C, g_cpu.A);
label_8326:;
    /* $8326: 36 */ nes_instruction_boundary(0x8326, 6); { uint16_t a=(0x8D + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8328:;
    /* $8328: 40 */ nes_instruction_boundary(0x8328, 6); /* RTI */ g_rti_source = 0x8328; g_rti_bank = 14; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_824B_b14(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_824B_b14");
#endif
    func_824B_b14_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_82A9_b14(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_82A9_b14");
#endif
    func_824B_b14_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A24B_b14(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A24B_b14");
#endif
label_A24B:;
    /* $A24B: 20 */ nes_instruction_boundary(0xA24B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x024D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84E0, 14)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA24B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A24E:;
    /* $A24E: A0 */ nes_instruction_boundary(0xA24E, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_A250:;
    /* $A250: B1 */ nes_instruction_boundary(0xA250, 5); g_cpu.A = nes_read((nes_read16zp(0x22) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A252:;
    /* $A252: 29 */ nes_instruction_boundary(0xA252, 2); g_cpu.A &= 0xE0; FLAG_NZ(g_cpu.A);
label_A254:;
    /* $A254: C9 */ nes_instruction_boundary(0xA254, 2); { int r=g_cpu.A-0xE0; g_cpu.C=(g_cpu.A>=0xE0)?1:0; FLAG_NZ(r&0xFF); }
label_A256:;
    /* $A256: D0 */ nes_instruction_boundary(0xA256, 2); if (!g_cpu.Z) goto label_A25B;
label_A258:;
    /* $A258: 4C */ nes_instruction_boundary(0xA258, 3); nes_cpu_instruction_boundary(0x8326, 2); call_by_address_tail(0x8326, 14); return;
label_A25B:;
    /* $A25B: BD */ nes_instruction_boundary(0xA25B, 4); g_cpu.A = nes_read((0x0637 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A25E:;
    /* $A25E: C9 */ nes_instruction_boundary(0xA25E, 2); { int r=g_cpu.A-0x0C; g_cpu.C=(g_cpu.A>=0x0C)?1:0; FLAG_NZ(r&0xFF); }
label_A260:;
    /* $A260: D0 */ nes_instruction_boundary(0xA260, 2); if (!g_cpu.Z) goto label_A288;
label_A262:;
    /* $A262: B1 */ nes_instruction_boundary(0xA262, 5); g_cpu.A = nes_read((nes_read16zp(0x22) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A264:;
    /* $A264: 2C */ nes_instruction_boundary(0xA264, 4); { uint8_t m=nes_read(0x824A); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_A267:;
    /* $A267: D0 */ nes_instruction_boundary(0xA267, 2); if (!g_cpu.Z) goto label_A276;
label_A269:;
    /* $A269: 29 */ nes_instruction_boundary(0xA269, 2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_A26B:;
    /* $A26B: C9 */ nes_instruction_boundary(0xA26B, 2); { int r=g_cpu.A-0x0F; g_cpu.C=(g_cpu.A>=0x0F)?1:0; FLAG_NZ(r&0xFF); }
label_A26D:;
    /* $A26D: F0 */ nes_instruction_boundary(0xA26D, 2); if (g_cpu.Z) goto label_A2A1;
label_A26F:;
    /* $A26F: A0 */ nes_instruction_boundary(0xA26F, 2); g_cpu.Y = 0x0E; FLAG_NZ(g_cpu.Y);
label_A271:;
    /* $A271: 91 */ nes_instruction_boundary(0xA271, 6); nes_write((nes_read16zp(0x24) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A273:;
    /* $A273: 4C */ nes_instruction_boundary(0xA273, 3); nes_cpu_instruction_boundary(0x82B8, 2); call_by_address_tail(0x82B8, 14); return;
label_A276:;
    /* $A276: 29 */ nes_instruction_boundary(0xA276, 2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_A278:;
    /* $A278: 8D */ nes_instruction_boundary(0xA278, 4); nes_write(0x4010, g_cpu.A);
label_A27B:;
    /* $A27B: A9 */ nes_instruction_boundary(0xA27B, 2); g_cpu.A = 0x0F; FLAG_NZ(g_cpu.A);
label_A27D:;
    /* $A27D: 8D */ nes_instruction_boundary(0xA27D, 4); nes_write(0x4015, g_cpu.A);
label_A280:;
    /* $A280: A9 */ nes_instruction_boundary(0xA280, 2); g_cpu.A = 0x1F; FLAG_NZ(g_cpu.A);
label_A282:;
    /* $A282: 8D */ nes_instruction_boundary(0xA282, 4); nes_write(0x4015, g_cpu.A);
label_A285:;
    /* $A285: 4C */ nes_instruction_boundary(0xA285, 3); nes_cpu_instruction_boundary(0x82B8, 2); call_by_address_tail(0x82B8, 14); return;
label_A288:;
    /* $A288: B1 */ nes_instruction_boundary(0xA288, 5); g_cpu.A = nes_read((nes_read16zp(0x22) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A28A:;
    /* $A28A: 29 */ nes_instruction_boundary(0xA28A, 2); g_cpu.A &= 0x1F; FLAG_NZ(g_cpu.A);
label_A28C:;
    /* $A28C: C9 */ nes_instruction_boundary(0xA28C, 2); { int r=g_cpu.A-0x10; g_cpu.C=(g_cpu.A>=0x10)?1:0; FLAG_NZ(r&0xFF); }
label_A28E:;
    /* $A28E: F0 */ nes_instruction_boundary(0xA28E, 2); if (g_cpu.Z) goto label_A2A1;
label_A290:;
    /* $A290: 2C */ nes_instruction_boundary(0xA290, 4); { uint8_t m=nes_read(0x824A); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_A293:;
    /* $A293: F0 */ nes_instruction_boundary(0xA293, 2); if (g_cpu.Z) goto label_A297;
label_A295:;
    /* $A295: 09 */ nes_instruction_boundary(0xA295, 2); g_cpu.A |= 0xE0; FLAG_NZ(g_cpu.A);
label_A297:;
    /* $A297: 18 */ nes_instruction_boundary(0xA297, 2); g_cpu.C = 0;
label_A298:;
    /* $A298: 7D */ nes_instruction_boundary(0xA298, 4); { uint8_t m=nes_read((0x0687 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A29B:;
    /* $A29B: 20 */ nes_instruction_boundary(0xA29B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x029D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84E9, 14)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA29B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A29E:;
    /* $A29E: 4C */ nes_instruction_boundary(0xA29E, 3); nes_cpu_instruction_boundary(0x82B8, 2); call_by_address_tail(0x82B8, 14); return;
label_A2A1:;
    /* $A2A1: 20 */ nes_instruction_boundary(0xA2A1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x02A3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8306, 14)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA2A1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A2A4:;
    /* $A2A4: 48 */ nes_instruction_boundary(0xA2A4, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A2A5:;
    /* $A2A5: BD */ nes_instruction_boundary(0xA2A5, 4); g_cpu.A = nes_read((0x067D + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A2A8:;
    /* $A2A8: F0 */ nes_instruction_boundary(0xA2A8, 2); if (g_cpu.Z) goto label_A2AF;
label_A2AA:;
    /* $A2AA: A9 */ nes_instruction_boundary(0xA2AA, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_A2AC:;
    /* $A2AC: 9D */ nes_instruction_boundary(0xA2AC, 5); nes_write((0x067D + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A2AF:;
    /* $A2AF: 68 */ nes_instruction_boundary(0xA2AF, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A2B0:;
    /* $A2B0: F0 */ nes_instruction_boundary(0xA2B0, 2); if (g_cpu.Z) goto label_A2B5;
label_A2B2:;
    /* $A2B2: 4C */ nes_instruction_boundary(0xA2B2, 3); nes_cpu_instruction_boundary(0x84E0, 2); call_by_address_tail(0x84E0, 14); return;
label_A2B5:;
    /* $A2B5: 4C */ nes_instruction_boundary(0xA2B5, 3); nes_cpu_instruction_boundary(0x824B, 2); call_by_address_tail(0x824B, 14); return;
}

void func_A2EE_b14(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A2EE_b14");
#endif
label_A2EE:;
    /* $A2EE: B9 */ nes_instruction_boundary(0xA2EE, 4); g_cpu.A = nes_read((0x88B1 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A2F1:;
    /* $A2F1: 9D */ nes_instruction_boundary(0xA2F1, 5); nes_write((0x0669 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A2F4:;
    /* $A2F4: B9 */ nes_instruction_boundary(0xA2F4, 4); g_cpu.A = nes_read((0x88B2 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A2F7:;
    /* $A2F7: 9D */ nes_instruction_boundary(0xA2F7, 5); nes_write((0x0673 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A2FA:;
    /* $A2FA: BD */ nes_instruction_boundary(0xA2FA, 4); g_cpu.A = nes_read((0x872E + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A2FD:;
    /* $A2FD: 9D */ nes_instruction_boundary(0xA2FD, 5); nes_write((0x06CD + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A300:;
    /* $A300: A9 */ nes_instruction_boundary(0xA300, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_A302:;
    /* $A302: 9D */ nes_instruction_boundary(0xA302, 5); nes_write((0x065F + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A305:;
    /* $A305: 60 */ nes_instruction_boundary(0xA305, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A648_b14(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A648_b14");
#endif
label_A648:;
    /* $A648: A0 */ nes_instruction_boundary(0xA648, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_A64A:;
    /* $A64A: B1 */ nes_instruction_boundary(0xA64A, 5); g_cpu.A = nes_read((nes_read16zp(0x22) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A64C:;
    /* $A64C: 29 */ nes_instruction_boundary(0xA64C, 2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_A64E:;
    /* $A64E: 2C */ nes_instruction_boundary(0xA64E, 4); { uint8_t m=nes_read(0x8249); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_A651:;
    /* $A651: F0 */ nes_instruction_boundary(0xA651, 2); if (g_cpu.Z) goto label_A656;
label_A653:;
    /* $A653: 09 */ nes_instruction_boundary(0xA653, 2); g_cpu.A |= 0xF0; FLAG_NZ(g_cpu.A);
label_A655:;
    /* $A655: 88 */ nes_instruction_boundary(0xA655, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A656:;
    /* $A656: 60 */ nes_instruction_boundary(0xA656, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A666_b14(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A666_b14");
#endif
label_A666:;
    /* $A666: 84 */ nes_instruction_boundary(0xA666, 3); nes_write(0x13, g_cpu.Y);
label_A668:;
    /* $A668: BC */ nes_instruction_boundary(0xA668, 4); g_cpu.Y = nes_read((0x0637 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A66B:;
    /* $A66B: 18 */ nes_instruction_boundary(0xA66B, 2); g_cpu.C = 0;
label_A66C:;
    /* $A66C: C8 */ nes_instruction_boundary(0xA66C, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A66D:;
    /* $A66D: C8 */ nes_instruction_boundary(0xA66D, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A66E:;
    /* $A66E: 71 */ nes_instruction_boundary(0xA66E, 5); { uint8_t m=nes_read((nes_read16zp(0x24) + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A670:;
    /* $A670: 91 */ nes_instruction_boundary(0xA670, 6); nes_write((nes_read16zp(0x24) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A672:;
    /* $A672: C8 */ nes_instruction_boundary(0xA672, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A673:;
    /* $A673: A5 */ nes_instruction_boundary(0xA673, 3); g_cpu.A = nes_read(0x13); FLAG_NZ(g_cpu.A);
label_A675:;
    /* $A675: 71 */ nes_instruction_boundary(0xA675, 5); { uint8_t m=nes_read((nes_read16zp(0x24) + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A677:;
    /* $A677: 91 */ nes_instruction_boundary(0xA677, 6); nes_write((nes_read16zp(0x24) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A679:;
    /* $A679: 60 */ nes_instruction_boundary(0xA679, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A53E_b14(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A53E_b14");
#endif
label_A53E:;
    /* $A53E: 20 */ nes_instruction_boundary(0xA53E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0540); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84E0, 14)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA53E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A541:;
    /* $A541: A0 */ nes_instruction_boundary(0xA541, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_A543:;
    /* $A543: B1 */ nes_instruction_boundary(0xA543, 5); g_cpu.A = nes_read((nes_read16zp(0x22) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A545:;
    /* $A545: 29 */ nes_instruction_boundary(0xA545, 2); g_cpu.A &= 0xE0; FLAG_NZ(g_cpu.A);
label_A547:;
    /* $A547: D0 */ nes_instruction_boundary(0xA547, 2); if (!g_cpu.Z) goto label_A553;
label_A549:;
    /* $A549: B1 */ nes_instruction_boundary(0xA549, 5); g_cpu.A = nes_read((nes_read16zp(0x22) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A54B:;
    /* $A54B: 29 */ nes_instruction_boundary(0xA54B, 2); g_cpu.A &= 0x1F; FLAG_NZ(g_cpu.A);
label_A54D:;
    /* $A54D: 9D */ nes_instruction_boundary(0xA54D, 5); nes_write((0x065F + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A550:;
    /* $A550: 4C */ nes_instruction_boundary(0xA550, 3); nes_cpu_instruction_boundary(0x84E0, 2); call_by_address_tail(0x84E0, 14); return;
label_A553:;
    /* $A553: C9 */ nes_instruction_boundary(0xA553, 2); { int r=g_cpu.A-0x20; g_cpu.C=(g_cpu.A>=0x20)?1:0; FLAG_NZ(r&0xFF); }
label_A555:;
    /* $A555: D0 */ nes_instruction_boundary(0xA555, 2); if (!g_cpu.Z) goto label_A56D;
label_A557:;
    /* $A557: 20 */ nes_instruction_boundary(0xA557, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0559); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8648, 14)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA557, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A55A:;
    /* $A55A: 20 */ nes_instruction_boundary(0xA55A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x055C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8666, 14)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA55A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A55D:;
    /* $A55D: A0 */ nes_instruction_boundary(0xA55D, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_A55F:;
    /* $A55F: B1 */ nes_instruction_boundary(0xA55F, 5); g_cpu.A = nes_read((nes_read16zp(0x22) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A561:;
    /* $A561: 29 */ nes_instruction_boundary(0xA561, 2); g_cpu.A &= 0x10; FLAG_NZ(g_cpu.A);
label_A563:;
    /* $A563: F0 */ nes_instruction_boundary(0xA563, 2); if (g_cpu.Z) {
    nes_instruction_boundary(0xA53E, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A53E;
    }
label_A565:;
    /* $A565: A9 */ nes_instruction_boundary(0xA565, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_A567:;
    /* $A567: 9D */ nes_instruction_boundary(0xA567, 5); nes_write((0x065F + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A56A:;
    /* $A56A: 4C */ nes_instruction_boundary(0xA56A, 3); nes_cpu_instruction_boundary(0x84E0, 2); call_by_address_tail(0x84E0, 14); return;
label_A56D:;
    /* $A56D: C9 */ nes_instruction_boundary(0xA56D, 2); { int r=g_cpu.A-0x40; g_cpu.C=(g_cpu.A>=0x40)?1:0; FLAG_NZ(r&0xFF); }
label_A56F:;
    /* $A56F: D0 */ nes_instruction_boundary(0xA56F, 2); if (!g_cpu.Z) goto label_A578;
label_A571:;
    /* $A571: B1 */ nes_instruction_boundary(0xA571, 5); g_cpu.A = nes_read((nes_read16zp(0x22) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A573:;
    /* $A573: 29 */ nes_instruction_boundary(0xA573, 2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_A575:;
    /* $A575: 4C */ nes_instruction_boundary(0xA575, 3); nes_cpu_instruction_boundary(0x8593, 2); call_by_address_tail(0x8593, 14); return;
label_A578:;
    /* $A578: C9 */ nes_instruction_boundary(0xA578, 2); { int r=g_cpu.A-0x60; g_cpu.C=(g_cpu.A>=0x60)?1:0; FLAG_NZ(r&0xFF); }
label_A57A:;
    /* $A57A: D0 */ nes_instruction_boundary(0xA57A, 2); if (!g_cpu.Z) goto label_A599;
label_A57C:;
    /* $A57C: 20 */ nes_instruction_boundary(0xA57C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x057E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8648, 14)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA57C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A57F:;
    /* $A57F: 18 */ nes_instruction_boundary(0xA57F, 2); g_cpu.C = 0;
label_A580:;
    /* $A580: 85 */ nes_instruction_boundary(0xA580, 3); nes_write(0x13, g_cpu.A);
label_A582:;
    /* $A582: BD */ nes_instruction_boundary(0xA582, 4); g_cpu.A = nes_read((0x069B + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A585:;
    /* $A585: 29 */ nes_instruction_boundary(0xA585, 2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_A587:;
    /* $A587: 65 */ nes_instruction_boundary(0xA587, 3); { uint8_t m=nes_read(0x13); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A589:;
    /* $A589: 10 */ nes_instruction_boundary(0xA589, 2); if (!g_cpu.N) goto label_A58D;
label_A58B:;
    /* $A58B: A9 */ nes_instruction_boundary(0xA58B, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A58D:;
    /* $A58D: C9 */ nes_instruction_boundary(0xA58D, 2); { int r=g_cpu.A-0x10; g_cpu.C=(g_cpu.A>=0x10)?1:0; FLAG_NZ(r&0xFF); }
label_A58F:;
    /* $A58F: 90 */ nes_instruction_boundary(0xA58F, 2); if (!g_cpu.C) goto label_A593;
label_A591:;
    /* $A591: A9 */ nes_instruction_boundary(0xA591, 2); g_cpu.A = 0x0F; FLAG_NZ(g_cpu.A);
label_A593:;
    /* $A593: 20 */ nes_instruction_boundary(0xA593, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0595); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x85E7, 14)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA593, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A596:;
    /* $A596: 4C */ nes_instruction_boundary(0xA596, 3); nes_cpu_instruction_boundary(0x855D, 2); call_by_address_tail(0x855D, 14); return;
label_A599:;
    /* $A599: C9 */ nes_instruction_boundary(0xA599, 2); { int r=g_cpu.A-0x80; g_cpu.C=(g_cpu.A>=0x80)?1:0; FLAG_NZ(r&0xFF); }
label_A59B:;
    /* $A59B: D0 */ nes_instruction_boundary(0xA59B, 2); if (!g_cpu.Z) goto label_A5B6;
label_A59D:;
    /* $A59D: B1 */ nes_instruction_boundary(0xA59D, 5); g_cpu.A = nes_read((nes_read16zp(0x22) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A59F:;
    /* $A59F: 29 */ nes_instruction_boundary(0xA59F, 2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_A5A1:;
    /* $A5A1: BC */ nes_instruction_boundary(0xA5A1, 4); g_cpu.Y = nes_read((0x0637 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A5A4:;
    /* $A5A4: 6A */ nes_instruction_boundary(0xA5A4, 2); { uint8_t c=g_cpu.C; g_cpu.C=g_cpu.A&1; g_cpu.A=((g_cpu.A>>1)|(c<<7))&0xFF; FLAG_NZ(g_cpu.A); }
label_A5A5:;
    /* $A5A5: 6A */ nes_instruction_boundary(0xA5A5, 2); { uint8_t c=g_cpu.C; g_cpu.C=g_cpu.A&1; g_cpu.A=((g_cpu.A>>1)|(c<<7))&0xFF; FLAG_NZ(g_cpu.A); }
label_A5A6:;
    /* $A5A6: 6A */ nes_instruction_boundary(0xA5A6, 2); { uint8_t c=g_cpu.C; g_cpu.C=g_cpu.A&1; g_cpu.A=((g_cpu.A>>1)|(c<<7))&0xFF; FLAG_NZ(g_cpu.A); }
label_A5A7:;
    /* $A5A7: 29 */ nes_instruction_boundary(0xA5A7, 2); g_cpu.A &= 0xC0; FLAG_NZ(g_cpu.A);
label_A5A9:;
    /* $A5A9: 85 */ nes_instruction_boundary(0xA5A9, 3); nes_write(0x13, g_cpu.A);
label_A5AB:;
    /* $A5AB: B1 */ nes_instruction_boundary(0xA5AB, 5); g_cpu.A = nes_read((nes_read16zp(0x24) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A5AD:;
    /* $A5AD: 29 */ nes_instruction_boundary(0xA5AD, 2); g_cpu.A &= 0x3F; FLAG_NZ(g_cpu.A);
label_A5AF:;
    /* $A5AF: 05 */ nes_instruction_boundary(0xA5AF, 3); g_cpu.A |= nes_read(0x13); FLAG_NZ(g_cpu.A);
label_A5B1:;
    /* $A5B1: 91 */ nes_instruction_boundary(0xA5B1, 6); nes_write((nes_read16zp(0x24) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A5B3:;
    /* $A5B3: 4C */ nes_instruction_boundary(0xA5B3, 3); nes_cpu_instruction_boundary(0x855D, 2); call_by_address_tail(0x855D, 14); return;
label_A5B6:;
    /* $A5B6: C9 */ nes_instruction_boundary(0xA5B6, 2); { int r=g_cpu.A-0xE0; g_cpu.C=(g_cpu.A>=0xE0)?1:0; FLAG_NZ(r&0xFF); }
label_A5B8:;
    /* $A5B8: D0 */ nes_instruction_boundary(0xA5B8, 2); if (!g_cpu.Z) goto label_A5E6;
label_A5BA:;
    /* $A5BA: B1 */ nes_instruction_boundary(0xA5BA, 5); g_cpu.A = nes_read((nes_read16zp(0x22) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A5BC:;
    /* $A5BC: C9 */ nes_instruction_boundary(0xA5BC, 2); { int r=g_cpu.A-0xF0; g_cpu.C=(g_cpu.A>=0xF0)?1:0; FLAG_NZ(r&0xFF); }
label_A5BE:;
    /* $A5BE: D0 */ nes_instruction_boundary(0xA5BE, 2); if (!g_cpu.Z) goto label_A5CC;
label_A5C0:;
    /* $A5C0: 20 */ nes_instruction_boundary(0xA5C0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05C2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84E0, 14)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA5C0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A5C3:;
    /* $A5C3: BC */ nes_instruction_boundary(0xA5C3, 4); g_cpu.Y = nes_read((0x0637 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A5C6:;
    /* $A5C6: C8 */ nes_instruction_boundary(0xA5C6, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A5C7:;
    /* $A5C7: 91 */ nes_instruction_boundary(0xA5C7, 6); nes_write((nes_read16zp(0x24) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A5C9:;
    /* $A5C9: 4C */ nes_instruction_boundary(0xA5C9, 3); nes_cpu_instruction_boundary(0x853E, 2); call_by_address_tail(0x853E, 14); return;
label_A5CC:;
    /* $A5CC: C9 */ nes_instruction_boundary(0xA5CC, 2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_A5CE:;
    /* $A5CE: D0 */ nes_instruction_boundary(0xA5CE, 2); if (!g_cpu.Z) goto label_A5D6;
label_A5D0:;
    /* $A5D0: A9 */ nes_instruction_boundary(0xA5D0, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A5D2:;
    /* $A5D2: 9D */ nes_instruction_boundary(0xA5D2, 5); nes_write((0x065F + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A5D5:;
    /* $A5D5: 60 */ nes_instruction_boundary(0xA5D5, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A5D6:;
    /* $A5D6: BD */ nes_instruction_boundary(0xA5D6, 4); g_cpu.A = nes_read((0x06CD + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A5D9:;
    /* $A5D9: 85 */ nes_instruction_boundary(0xA5D9, 3); nes_write(0x26, g_cpu.A);
label_A5DB:;
    /* $A5DB: 20 */ nes_instruction_boundary(0xA5DB, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05DD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8441, 14)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA5DB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A5DE:;
    /* $A5DE: A5 */ nes_instruction_boundary(0xA5DE, 3); g_cpu.A = nes_read(0x26); FLAG_NZ(g_cpu.A);
label_A5E0:;
    /* $A5E0: 9D */ nes_instruction_boundary(0xA5E0, 5); nes_write((0x06CD + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A5E3:;
    /* $A5E3: 4C */ nes_instruction_boundary(0xA5E3, 3); nes_cpu_instruction_boundary(0x8541, 2); call_by_address_tail(0x8541, 14); return;
label_A5E6:;
    /* $A5E6: 60 */ nes_instruction_boundary(0xA5E6, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A593_b14(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A593_b14");
#endif
label_A593:;
    /* $A593: 20 */ nes_instruction_boundary(0xA593, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0595); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x85E7, 14)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA593, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A596:;
    /* $A596: 4C */ nes_instruction_boundary(0xA596, 3); nes_cpu_instruction_boundary(0x855D, 2); call_by_address_tail(0x855D, 14); return;
}

void func_A5E7_b14(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A5E7_b14");
#endif
label_A5E7:;
    /* $A5E7: 85 */ nes_instruction_boundary(0xA5E7, 3); nes_write(0x13, g_cpu.A);
label_A5E9:;
    /* $A5E9: BD */ nes_instruction_boundary(0xA5E9, 4); g_cpu.A = nes_read((0x069B + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A5EC:;
    /* $A5EC: 29 */ nes_instruction_boundary(0xA5EC, 2); g_cpu.A &= 0xF0; FLAG_NZ(g_cpu.A);
label_A5EE:;
    /* $A5EE: 05 */ nes_instruction_boundary(0xA5EE, 3); g_cpu.A |= nes_read(0x13); FLAG_NZ(g_cpu.A);
label_A5F0:;
    /* $A5F0: 9D */ nes_instruction_boundary(0xA5F0, 5); nes_write((0x069B + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A5F3:;
    /* $A5F3: A9 */ nes_instruction_boundary(0xA5F3, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_A5F5:;
    /* $A5F5: 38 */ nes_instruction_boundary(0xA5F5, 2); g_cpu.C = 1;
label_A5F6:;
    /* $A5F6: FD */ nes_instruction_boundary(0xA5F6, 4); { uint8_t m=nes_read((0x069B + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A5F9:;
    /* $A5F9: 4A */ nes_instruction_boundary(0xA5F9, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_A5FA:;
    /* $A5FA: 4A */ nes_instruction_boundary(0xA5FA, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_A5FB:;
    /* $A5FB: 4A */ nes_instruction_boundary(0xA5FB, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_A5FC:;
    /* $A5FC: 4A */ nes_instruction_boundary(0xA5FC, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_A5FD:;
    /* $A5FD: 85 */ nes_instruction_boundary(0xA5FD, 3); nes_write(0x13, g_cpu.A);
label_A5FF:;
    /* $A5FF: BD */ nes_instruction_boundary(0xA5FF, 4); g_cpu.A = nes_read((0x069B + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A602:;
    /* $A602: 29 */ nes_instruction_boundary(0xA602, 2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_A604:;
    /* $A604: 38 */ nes_instruction_boundary(0xA604, 2); g_cpu.C = 1;
label_A605:;
    /* $A605: E5 */ nes_instruction_boundary(0xA605, 3); { uint8_t m=nes_read(0x13); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A607:;
    /* $A607: 10 */ nes_instruction_boundary(0xA607, 2); if (!g_cpu.N) goto label_A60B;
label_A609:;
    /* $A609: A9 */ nes_instruction_boundary(0xA609, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A60B:;
    /* $A60B: 85 */ nes_instruction_boundary(0xA60B, 3); nes_write(0x13, g_cpu.A);
label_A60D:;
    /* $A60D: A0 */ nes_instruction_boundary(0xA60D, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_A60F:;
    /* $A60F: E0 */ nes_instruction_boundary(0xA60F, 2); { int r=g_cpu.X-0x05; g_cpu.C=(g_cpu.X>=0x05)?1:0; FLAG_NZ(r&0xFF); }
label_A611:;
    /* $A611: 90 */ nes_instruction_boundary(0xA611, 2); if (!g_cpu.C) goto label_A614;
label_A613:;
    /* $A613: C8 */ nes_instruction_boundary(0xA613, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A614:;
    /* $A614: A9 */ nes_instruction_boundary(0xA614, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_A616:;
    /* $A616: 38 */ nes_instruction_boundary(0xA616, 2); g_cpu.C = 1;
label_A617:;
    /* $A617: F9 */ nes_instruction_boundary(0xA617, 4); { uint8_t m=nes_read((0x0602 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A61A:;
    /* $A61A: 4A */ nes_instruction_boundary(0xA61A, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_A61B:;
    /* $A61B: 4A */ nes_instruction_boundary(0xA61B, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_A61C:;
    /* $A61C: 4A */ nes_instruction_boundary(0xA61C, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_A61D:;
    /* $A61D: 4A */ nes_instruction_boundary(0xA61D, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_A61E:;
    /* $A61E: 49 */ nes_instruction_boundary(0xA61E, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_A620:;
    /* $A620: 38 */ nes_instruction_boundary(0xA620, 2); g_cpu.C = 1;
label_A621:;
    /* $A621: 65 */ nes_instruction_boundary(0xA621, 3); { uint8_t m=nes_read(0x13); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A623:;
    /* $A623: 10 */ nes_instruction_boundary(0xA623, 2); if (!g_cpu.N) goto label_A627;
label_A625:;
    /* $A625: A9 */ nes_instruction_boundary(0xA625, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A627:;
    /* $A627: 85 */ nes_instruction_boundary(0xA627, 3); nes_write(0x13, g_cpu.A);
label_A629:;
    /* $A629: BC */ nes_instruction_boundary(0xA629, 4); g_cpu.Y = nes_read((0x0637 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A62C:;
    /* $A62C: C0 */ nes_instruction_boundary(0xA62C, 2); { int r=g_cpu.Y-0x08; g_cpu.C=(g_cpu.Y>=0x08)?1:0; FLAG_NZ(r&0xFF); }
label_A62E:;
    /* $A62E: F0 */ nes_instruction_boundary(0xA62E, 2); if (g_cpu.Z) goto label_A63B;
label_A630:;
    /* $A630: B1 */ nes_instruction_boundary(0xA630, 5); g_cpu.A = nes_read((nes_read16zp(0x24) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A632:;
    /* $A632: 29 */ nes_instruction_boundary(0xA632, 2); g_cpu.A &= 0xC0; FLAG_NZ(g_cpu.A);
label_A634:;
    /* $A634: 09 */ nes_instruction_boundary(0xA634, 2); g_cpu.A |= 0x30; FLAG_NZ(g_cpu.A);
label_A636:;
    /* $A636: 05 */ nes_instruction_boundary(0xA636, 3); g_cpu.A |= nes_read(0x13); FLAG_NZ(g_cpu.A);
label_A638:;
    /* $A638: 91 */ nes_instruction_boundary(0xA638, 6); nes_write((nes_read16zp(0x24) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A63A:;
    /* $A63A: 60 */ nes_instruction_boundary(0xA63A, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A63B:;
    /* $A63B: A5 */ nes_instruction_boundary(0xA63B, 3); g_cpu.A = nes_read(0x13); FLAG_NZ(g_cpu.A);
label_A63D:;
    /* $A63D: C9 */ nes_instruction_boundary(0xA63D, 2); { int r=g_cpu.A-0x04; g_cpu.C=(g_cpu.A>=0x04)?1:0; FLAG_NZ(r&0xFF); }
label_A63F:;
    /* $A63F: A9 */ nes_instruction_boundary(0xA63F, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A641:;
    /* $A641: 90 */ nes_instruction_boundary(0xA641, 2); if (!g_cpu.C) goto label_A645;
label_A643:;
    /* $A643: A9 */ nes_instruction_boundary(0xA643, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_A645:;
    /* $A645: 91 */ nes_instruction_boundary(0xA645, 6); nes_write((nes_read16zp(0x24) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A647:;
    /* $A647: 60 */ nes_instruction_boundary(0xA647, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A55D_b14(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A55D_b14");
#endif
label_A55D:;
    /* $A55D: A0 */ nes_instruction_boundary(0xA55D, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_A55F:;
    /* $A55F: B1 */ nes_instruction_boundary(0xA55F, 5); g_cpu.A = nes_read((nes_read16zp(0x22) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A561:;
    /* $A561: 29 */ nes_instruction_boundary(0xA561, 2); g_cpu.A &= 0x10; FLAG_NZ(g_cpu.A);
label_A563:;
    /* $A563: F0 */ nes_instruction_boundary(0xA563, 2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x053E), 14); return; }
label_A565:;
    /* $A565: A9 */ nes_instruction_boundary(0xA565, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_A567:;
    /* $A567: 9D */ nes_instruction_boundary(0xA567, 5); nes_write((0x065F + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A56A:;
    /* $A56A: 4C */ nes_instruction_boundary(0xA56A, 3); nes_cpu_instruction_boundary(0x84E0, 2); call_by_address_tail(0x84E0, 14); return;
}

void func_A441_b14(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A441_b14");
#endif
label_A441:;
    /* $A441: B1 */ nes_instruction_boundary(0xA441, 5); g_cpu.A = nes_read((nes_read16zp(0x22) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A443:;
    /* $A443: C9 */ nes_instruction_boundary(0xA443, 2); { int r=g_cpu.A-0xF8; g_cpu.C=(g_cpu.A>=0xF8)?1:0; FLAG_NZ(r&0xFF); }
label_A445:;
    /* $A445: D0 */ nes_instruction_boundary(0xA445, 2); if (!g_cpu.Z) goto label_A454;
label_A447:;
    /* $A447: C8 */ nes_instruction_boundary(0xA447, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A448:;
    /* $A448: B1 */ nes_instruction_boundary(0xA448, 5); g_cpu.A = nes_read((nes_read16zp(0x22) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A44A:;
    /* $A44A: 48 */ nes_instruction_boundary(0xA44A, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A44B:;
    /* $A44B: C8 */ nes_instruction_boundary(0xA44B, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A44C:;
    /* $A44C: B1 */ nes_instruction_boundary(0xA44C, 5); g_cpu.A = nes_read((nes_read16zp(0x22) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A44E:;
    /* $A44E: 85 */ nes_instruction_boundary(0xA44E, 3); nes_write(0x23, g_cpu.A);
label_A450:;
    /* $A450: 68 */ nes_instruction_boundary(0xA450, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A451:;
    /* $A451: 85 */ nes_instruction_boundary(0xA451, 3); nes_write(0x22, g_cpu.A);
label_A453:;
    /* $A453: 60 */ nes_instruction_boundary(0xA453, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A454:;
    /* $A454: C9 */ nes_instruction_boundary(0xA454, 2); { int r=g_cpu.A-0xFA; g_cpu.C=(g_cpu.A>=0xFA)?1:0; FLAG_NZ(r&0xFF); }
label_A456:;
    /* $A456: D0 */ nes_instruction_boundary(0xA456, 2); if (!g_cpu.Z) goto label_A47A;
label_A458:;
    /* $A458: 20 */ nes_instruction_boundary(0xA458, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x045A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84E0, 14)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA458, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A45B:;
    /* $A45B: 48 */ nes_instruction_boundary(0xA45B, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A45C:;
    /* $A45C: 20 */ nes_instruction_boundary(0xA45C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x045E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84E0, 14)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA45C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A45F:;
    /* $A45F: 48 */ nes_instruction_boundary(0xA45F, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A460:;
    /* $A460: 20 */ nes_instruction_boundary(0xA460, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0462); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84E0, 14)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA460, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A463:;
    /* $A463: A4 */ nes_instruction_boundary(0xA463, 3); g_cpu.Y = nes_read(0x26); FLAG_NZ(g_cpu.Y);
label_A465:;
    /* $A465: A5 */ nes_instruction_boundary(0xA465, 3); g_cpu.A = nes_read(0x23); FLAG_NZ(g_cpu.A);
label_A467:;
    /* $A467: 88 */ nes_instruction_boundary(0xA467, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A468:;
    /* $A468: 99 */ nes_instruction_boundary(0xA468, 5); nes_write((0x06E1 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A46B:;
    /* $A46B: A5 */ nes_instruction_boundary(0xA46B, 3); g_cpu.A = nes_read(0x22); FLAG_NZ(g_cpu.A);
label_A46D:;
    /* $A46D: 88 */ nes_instruction_boundary(0xA46D, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A46E:;
    /* $A46E: 99 */ nes_instruction_boundary(0xA46E, 5); nes_write((0x06E1 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A471:;
    /* $A471: 84 */ nes_instruction_boundary(0xA471, 3); nes_write(0x26, g_cpu.Y);
label_A473:;
    /* $A473: 68 */ nes_instruction_boundary(0xA473, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A474:;
    /* $A474: 85 */ nes_instruction_boundary(0xA474, 3); nes_write(0x23, g_cpu.A);
label_A476:;
    /* $A476: 68 */ nes_instruction_boundary(0xA476, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A477:;
    /* $A477: 85 */ nes_instruction_boundary(0xA477, 3); nes_write(0x22, g_cpu.A);
label_A479:;
    /* $A479: 60 */ nes_instruction_boundary(0xA479, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A47A:;
    /* $A47A: C9 */ nes_instruction_boundary(0xA47A, 2); { int r=g_cpu.A-0xFB; g_cpu.C=(g_cpu.A>=0xFB)?1:0; FLAG_NZ(r&0xFF); }
label_A47C:;
    /* $A47C: D0 */ nes_instruction_boundary(0xA47C, 2); if (!g_cpu.Z) goto label_A48F;
label_A47E:;
    /* $A47E: A4 */ nes_instruction_boundary(0xA47E, 3); g_cpu.Y = nes_read(0x26); FLAG_NZ(g_cpu.Y);
label_A480:;
    /* $A480: B9 */ nes_instruction_boundary(0xA480, 4); g_cpu.A = nes_read((0x06E1 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A483:;
    /* $A483: 85 */ nes_instruction_boundary(0xA483, 3); nes_write(0x22, g_cpu.A);
label_A485:;
    /* $A485: C8 */ nes_instruction_boundary(0xA485, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A486:;
    /* $A486: B9 */ nes_instruction_boundary(0xA486, 4); g_cpu.A = nes_read((0x06E1 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A489:;
    /* $A489: 85 */ nes_instruction_boundary(0xA489, 3); nes_write(0x23, g_cpu.A);
label_A48B:;
    /* $A48B: C8 */ nes_instruction_boundary(0xA48B, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A48C:;
    /* $A48C: 84 */ nes_instruction_boundary(0xA48C, 3); nes_write(0x26, g_cpu.Y);
label_A48E:;
    /* $A48E: 60 */ nes_instruction_boundary(0xA48E, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A48F:;
    /* $A48F: C9 */ nes_instruction_boundary(0xA48F, 2); { int r=g_cpu.A-0xFC; g_cpu.C=(g_cpu.A>=0xFC)?1:0; FLAG_NZ(r&0xFF); }
label_A491:;
    /* $A491: D0 */ nes_instruction_boundary(0xA491, 2); if (!g_cpu.Z) goto label_A4B0;
label_A493:;
    /* $A493: 20 */ nes_instruction_boundary(0xA493, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0495); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84E0, 14)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA493, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A496:;
    /* $A496: 48 */ nes_instruction_boundary(0xA496, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A497:;
    /* $A497: 20 */ nes_instruction_boundary(0xA497, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0499); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84E0, 14)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA497, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A49A:;
    /* $A49A: A4 */ nes_instruction_boundary(0xA49A, 3); g_cpu.Y = nes_read(0x26); FLAG_NZ(g_cpu.Y);
label_A49C:;
    /* $A49C: A5 */ nes_instruction_boundary(0xA49C, 3); g_cpu.A = nes_read(0x23); FLAG_NZ(g_cpu.A);
label_A49E:;
    /* $A49E: 88 */ nes_instruction_boundary(0xA49E, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A49F:;
    /* $A49F: 99 */ nes_instruction_boundary(0xA49F, 5); nes_write((0x06E1 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A4A2:;
    /* $A4A2: A5 */ nes_instruction_boundary(0xA4A2, 3); g_cpu.A = nes_read(0x22); FLAG_NZ(g_cpu.A);
label_A4A4:;
    /* $A4A4: 88 */ nes_instruction_boundary(0xA4A4, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A4A5:;
    /* $A4A5: 99 */ nes_instruction_boundary(0xA4A5, 5); nes_write((0x06E1 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A4A8:;
    /* $A4A8: 68 */ nes_instruction_boundary(0xA4A8, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A4A9:;
    /* $A4A9: 88 */ nes_instruction_boundary(0xA4A9, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A4AA:;
    /* $A4AA: 99 */ nes_instruction_boundary(0xA4AA, 5); nes_write((0x06E1 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A4AD:;
    /* $A4AD: 84 */ nes_instruction_boundary(0xA4AD, 3); nes_write(0x26, g_cpu.Y);
label_A4AF:;
    /* $A4AF: 60 */ nes_instruction_boundary(0xA4AF, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A4B0:;
    /* $A4B0: C9 */ nes_instruction_boundary(0xA4B0, 2); { int r=g_cpu.A-0xFD; g_cpu.C=(g_cpu.A>=0xFD)?1:0; FLAG_NZ(r&0xFF); }
label_A4B2:;
    /* $A4B2: D0 */ nes_instruction_boundary(0xA4B2, 2); if (!g_cpu.Z) goto label_A4D5;
label_A4B4:;
    /* $A4B4: A4 */ nes_instruction_boundary(0xA4B4, 3); g_cpu.Y = nes_read(0x26); FLAG_NZ(g_cpu.Y);
label_A4B6:;
    /* $A4B6: B9 */ nes_instruction_boundary(0xA4B6, 4); g_cpu.A = nes_read((0x06E1 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A4B9:;
    /* $A4B9: 38 */ nes_instruction_boundary(0xA4B9, 2); g_cpu.C = 1;
label_A4BA:;
    /* $A4BA: E9 */ nes_instruction_boundary(0xA4BA, 2); { uint8_t m=0x01; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A4BC:;
    /* $A4BC: 99 */ nes_instruction_boundary(0xA4BC, 5); nes_write((0x06E1 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A4BF:;
    /* $A4BF: F0 */ nes_instruction_boundary(0xA4BF, 2); if (g_cpu.Z) goto label_A4CC;
label_A4C1:;
    /* $A4C1: B9 */ nes_instruction_boundary(0xA4C1, 4); g_cpu.A = nes_read((0x06E2 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A4C4:;
    /* $A4C4: 85 */ nes_instruction_boundary(0xA4C4, 3); nes_write(0x22, g_cpu.A);
label_A4C6:;
    /* $A4C6: B9 */ nes_instruction_boundary(0xA4C6, 4); g_cpu.A = nes_read((0x06E3 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A4C9:;
    /* $A4C9: 85 */ nes_instruction_boundary(0xA4C9, 3); nes_write(0x23, g_cpu.A);
label_A4CB:;
    /* $A4CB: 60 */ nes_instruction_boundary(0xA4CB, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A4CC:;
    /* $A4CC: E6 */ nes_instruction_boundary(0xA4CC, 5); { uint16_t a=0x26; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A4CE:;
    /* $A4CE: E6 */ nes_instruction_boundary(0xA4CE, 5); { uint16_t a=0x26; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A4D0:;
    /* $A4D0: E6 */ nes_instruction_boundary(0xA4D0, 5); { uint16_t a=0x26; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A4D2:;
    /* $A4D2: 4C */ nes_instruction_boundary(0xA4D2, 3); nes_cpu_instruction_boundary(0x84E0, 2); call_by_address_tail(0x84E0, 14); return;
label_A4D5:;
    /* $A4D5: C9 */ nes_instruction_boundary(0xA4D5, 2); { int r=g_cpu.A-0xFE; g_cpu.C=(g_cpu.A>=0xFE)?1:0; FLAG_NZ(r&0xFF); }
label_A4D7:;
    /* $A4D7: D0 */ nes_instruction_boundary(0xA4D7, 2); if (!g_cpu.Z) goto label_A4DF;
label_A4D9:;
    /* $A4D9: 20 */ nes_instruction_boundary(0xA4D9, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x04DB); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84E0, 14)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA4D9, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A4DC:;
    /* $A4DC: 4C */ nes_instruction_boundary(0xA4DC, 3); nes_cpu_instruction_boundary(0x84E0, 2); call_by_address_tail(0x84E0, 14); return;
label_A4DF:;
    /* $A4DF: 60 */ nes_instruction_boundary(0xA4DF, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A09E_b14_body(int _entry) {
    switch (_entry) {
        case 1: goto label_A0A0;
        case 2: goto label_A0AE;
    }
label_A09E:;
    /* $A09E: A2 */ nes_instruction_boundary(0xA09E, 2); g_cpu.X = 0x04; FLAG_NZ(g_cpu.X);
label_A0A0:;
    /* $A0A0: A9 */ nes_instruction_boundary(0xA0A0, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A0A2:;
    /* $A0A2: 9D */ nes_instruction_boundary(0xA0A2, 5); nes_write((0x0641 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A0A5:;
    /* $A0A5: 9D */ nes_instruction_boundary(0xA0A5, 5); nes_write((0x06D7 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A0A8:;
    /* $A0A8: A9 */ nes_instruction_boundary(0xA0A8, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_A0AA:;
    /* $A0AA: 9D */ nes_instruction_boundary(0xA0AA, 5); nes_write((0x06DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A0AD:;
    /* $A0AD: CA */ nes_instruction_boundary(0xA0AD, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_A0AE:;
    /* $A0AE: 10 */ nes_instruction_boundary(0xA0AE, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0xA0A0, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A0A0;
    }
label_A0B0:;
    /* $A0B0: A2 */ nes_instruction_boundary(0xA0B0, 2); g_cpu.X = 0x0F; FLAG_NZ(g_cpu.X);
label_A0B2:;
    /* $A0B2: BD */ nes_instruction_boundary(0xA0B2, 4); g_cpu.A = nes_read((0x80BC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A0B5:;
    /* $A0B5: 9D */ nes_instruction_boundary(0xA0B5, 5); nes_write((0x0607 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A0B8:;
    /* $A0B8: CA */ nes_instruction_boundary(0xA0B8, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_A0B9:;
    /* $A0B9: 10 */ nes_instruction_boundary(0xA0B9, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0xA0B2, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A0B2;
    }
label_A0BB:;
    /* $A0BB: 60 */ nes_instruction_boundary(0xA0BB, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A09E_b14(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A09E_b14");
#endif
    func_A09E_b14_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A0A0_b14(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A0A0_b14");
#endif
    func_A09E_b14_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A0AE_b14(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A0AE_b14");
#endif
    func_A09E_b14_body(2);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A0CC_b14(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A0CC_b14");
#endif
label_A0CC:;
    /* $A0CC: A9 */ nes_instruction_boundary(0xA0CC, 2); g_cpu.A = 0x27; FLAG_NZ(g_cpu.A);
label_A0CE:;
    /* $A0CE: 9D */ nes_instruction_boundary(0xA0CE, 5); nes_write((0x0687 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A0D1:;
    /* $A0D1: A9 */ nes_instruction_boundary(0xA0D1, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A0D3:;
    /* $A0D3: 9D */ nes_instruction_boundary(0xA0D3, 5); nes_write((0x0691 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A0D6:;
    /* $A0D6: 9D */ nes_instruction_boundary(0xA0D6, 5); nes_write((0x069B + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A0D9:;
    /* $A0D9: 9D */ nes_instruction_boundary(0xA0D9, 5); nes_write((0x06A5 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A0DC:;
    /* $A0DC: 9D */ nes_instruction_boundary(0xA0DC, 5); nes_write((0x06AF + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A0DF:;
    /* $A0DF: 9D */ nes_instruction_boundary(0xA0DF, 5); nes_write((0x06B9 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A0E2:;
    /* $A0E2: BD */ nes_instruction_boundary(0xA0E2, 4); g_cpu.A = nes_read((0x8724 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A0E5:;
    /* $A0E5: 9D */ nes_instruction_boundary(0xA0E5, 5); nes_write((0x06C3 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A0E8:;
    /* $A0E8: C8 */ nes_instruction_boundary(0xA0E8, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A0E9:;
    /* $A0E9: B1 */ nes_instruction_boundary(0xA0E9, 5); g_cpu.A = nes_read((nes_read16zp(0x18) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A0EB:;
    /* $A0EB: 9D */ nes_instruction_boundary(0xA0EB, 5); nes_write((0x064B + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A0EE:;
    /* $A0EE: C8 */ nes_instruction_boundary(0xA0EE, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A0EF:;
    /* $A0EF: B1 */ nes_instruction_boundary(0xA0EF, 5); g_cpu.A = nes_read((nes_read16zp(0x18) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A0F1:;
    /* $A0F1: 9D */ nes_instruction_boundary(0xA0F1, 5); nes_write((0x0655 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A0F4:;
    /* $A0F4: C8 */ nes_instruction_boundary(0xA0F4, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A0F5:;
    /* $A0F5: B1 */ nes_instruction_boundary(0xA0F5, 5); g_cpu.A = nes_read((nes_read16zp(0x18) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A0F7:;
    /* $A0F7: 9D */ nes_instruction_boundary(0xA0F7, 5); nes_write((0x0637 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A0FA:;
    /* $A0FA: A9 */ nes_instruction_boundary(0xA0FA, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_A0FC:;
    /* $A0FC: 9D */ nes_instruction_boundary(0xA0FC, 5); nes_write((0x0641 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A0FF:;
    /* $A0FF: 9D */ nes_instruction_boundary(0xA0FF, 5); nes_write((0x067D + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A102:;
    /* $A102: C6 */ nes_instruction_boundary(0xA102, 5); { uint16_t a=0x01; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A104:;
    /* $A104: 60 */ nes_instruction_boundary(0xA104, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A8E6_b14(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A8E6_b14");
#endif
label_A8E6:;
    /* $A8E6: 87 */ nes_instruction_boundary(0xA8E6, 3); nes_write(0xA5, g_cpu.A & g_cpu.X); /* SAX */
label_A8E8:;
    /* $A8E8: 87 */ nes_instruction_boundary(0xA8E8, 3); nes_write(0xB6, g_cpu.A & g_cpu.X); /* SAX */
label_A8EA:;
    /* $A8EA: 87 */ nes_instruction_boundary(0xA8EA, 3); nes_write(0xA5, g_cpu.A & g_cpu.X); /* SAX */
label_A8EC:;
    /* $A8EC: 87 */ nes_instruction_boundary(0xA8EC, 3); nes_write(0xBA, g_cpu.A & g_cpu.X); /* SAX */
label_A8EE:;
    /* $A8EE: 87 */ nes_instruction_boundary(0xA8EE, 3); nes_write(0x46, g_cpu.A & g_cpu.X); /* SAX */
label_A8F0:;
    /* $A8F0: 87 */ nes_instruction_boundary(0xA8F0, 3); nes_write(0xCC, g_cpu.A & g_cpu.X); /* SAX */
label_A8F2:;
    /* $A8F2: 87 */ nes_instruction_boundary(0xA8F2, 3); nes_write(0x46, g_cpu.A & g_cpu.X); /* SAX */
label_A8F4:;
    /* $A8F4: 87 */ nes_instruction_boundary(0xA8F4, 3); nes_write(0xD5, g_cpu.A & g_cpu.X); /* SAX */
label_A8F6:;
    /* $A8F6: 87 */ nes_instruction_boundary(0xA8F6, 3); nes_write(0xF3, g_cpu.A & g_cpu.X); /* SAX */
label_A8F8:;
    /* $A8F8: 87 */ nes_instruction_boundary(0xA8F8, 3); nes_write(0xE3, g_cpu.A & g_cpu.X); /* SAX */
label_A8FA:;
    /* $A8FA: 87 */ nes_instruction_boundary(0xA8FA, 3); nes_write(0xA5, g_cpu.A & g_cpu.X); /* SAX */
label_A8FC:;
    /* $A8FC: 87 */ nes_instruction_boundary(0xA8FC, 3); nes_write(0xE7, g_cpu.A & g_cpu.X); /* SAX */
label_A8FE:;
    /* $A8FE: 87 */ nes_instruction_boundary(0xA8FE, 3); nes_write(0xF3, g_cpu.A & g_cpu.X); /* SAX */
label_A900:;
    /* $A900: 87 */ nes_instruction_boundary(0xA900, 3); nes_write(0xF7, g_cpu.A & g_cpu.X); /* SAX */
label_A902:;
    /* $A902: 87 */ nes_instruction_boundary(0xA902, 3); nes_write(0x46, g_cpu.A & g_cpu.X); /* SAX */
label_A904:;
    /* $A904: 87 */ nes_instruction_boundary(0xA904, 3); nes_write(0x05, g_cpu.A & g_cpu.X); /* SAX */
label_A906:;
    /* $A906: 88 */ nes_instruction_boundary(0xA906, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A907:;
    /* $A907: 46 */ nes_instruction_boundary(0xA907, 5); { uint16_t a=0x87; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_A909:;
    /* $A909: 19 */ nes_instruction_boundary(0xA909, 4); g_cpu.A |= nes_read((0x4688 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A90C:;
    /* $A90C: 87 */ nes_instruction_boundary(0xA90C, 3); nes_write(0x1D, g_cpu.A & g_cpu.X); /* SAX */
label_A90E:;
    /* $A90E: 88 */ nes_instruction_boundary(0xA90E, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A90F:;
    /* $A90F: F3 */ nes_instruction_boundary(0xA90F, 8); { uint16_t a=(nes_read16zp(0x87) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A911:;
    /* $A911: 29 */ nes_instruction_boundary(0xA911, 2); g_cpu.A &= 0x88; FLAG_NZ(g_cpu.A);
label_A913:;
    /* $A913: F3 */ nes_instruction_boundary(0xA913, 8); { uint16_t a=(nes_read16zp(0x87) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A915:;
    /* $A915: 32 */ nes_instruction_boundary(0xA915, 2); /* ILLEGAL $32 — skip 1 */
label_A916:;
    /* $A916: 88 */ nes_instruction_boundary(0xA916, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A917:;
    /* $A917: F3 */ nes_instruction_boundary(0xA917, 8); { uint16_t a=(nes_read16zp(0x87) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A919:;
    /* $A919: 3D */ nes_instruction_boundary(0xA919, 4); g_cpu.A &= nes_read((0xF388 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A91C:;
    /* $A91C: 87 */ nes_instruction_boundary(0xA91C, 3); nes_write(0x47, g_cpu.A & g_cpu.X); /* SAX */
label_A91E:;
    /* $A91E: 88 */ nes_instruction_boundary(0xA91E, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A91F:;
    /* $A91F: 4B */ nes_instruction_boundary(0xA91F, 2); g_cpu.A &= 0x88; g_cpu.C=g_cpu.A&1; g_cpu.A>>=1; FLAG_NZ(g_cpu.A);
label_A921:;
    /* $A921: 51 */ nes_instruction_boundary(0xA921, 5); g_cpu.A ^= nes_read((nes_read16zp(0x88) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A923:;
    /* $A923: 56 */ nes_instruction_boundary(0xA923, 6); { uint16_t a=(0x88 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_A925:;
    /* $A925: 51 */ nes_instruction_boundary(0xA925, 5); g_cpu.A ^= nes_read((nes_read16zp(0x88) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A927:;
    /* $A927: F5 */ nes_instruction_boundary(0xA927, 4); { uint8_t m=nes_read((0x87 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A929:;
    /* $A929: 5B */ nes_instruction_boundary(0xA929, 7); { uint16_t a=(0x6888 + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A92C:;
    /* $A92C: 88 */ nes_instruction_boundary(0xA92C, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A92D:;
    /* $A92D: 6C */ nes_instruction_boundary(0xA92D, 5); { uint16_t _jt = nes_read16_jmpbug(0xF588); nes_cpu_instruction_boundary(_jt, 2); call_by_address_tail(_jt, -1); return; }
}

void func_A5F3_b14(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A5F3_b14");
#endif
label_A5F3:;
    /* $A5F3: A9 */ nes_instruction_boundary(0xA5F3, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_A5F5:;
    /* $A5F5: 38 */ nes_instruction_boundary(0xA5F5, 2); g_cpu.C = 1;
label_A5F6:;
    /* $A5F6: FD */ nes_instruction_boundary(0xA5F6, 4); { uint8_t m=nes_read((0x069B + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A5F9:;
    /* $A5F9: 4A */ nes_instruction_boundary(0xA5F9, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_A5FA:;
    /* $A5FA: 4A */ nes_instruction_boundary(0xA5FA, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_A5FB:;
    /* $A5FB: 4A */ nes_instruction_boundary(0xA5FB, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_A5FC:;
    /* $A5FC: 4A */ nes_instruction_boundary(0xA5FC, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_A5FD:;
    /* $A5FD: 85 */ nes_instruction_boundary(0xA5FD, 3); nes_write(0x13, g_cpu.A);
label_A5FF:;
    /* $A5FF: BD */ nes_instruction_boundary(0xA5FF, 4); g_cpu.A = nes_read((0x069B + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A602:;
    /* $A602: 29 */ nes_instruction_boundary(0xA602, 2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_A604:;
    /* $A604: 38 */ nes_instruction_boundary(0xA604, 2); g_cpu.C = 1;
label_A605:;
    /* $A605: E5 */ nes_instruction_boundary(0xA605, 3); { uint8_t m=nes_read(0x13); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A607:;
    /* $A607: 10 */ nes_instruction_boundary(0xA607, 2); if (!g_cpu.N) goto label_A60B;
label_A609:;
    /* $A609: A9 */ nes_instruction_boundary(0xA609, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A60B:;
    /* $A60B: 85 */ nes_instruction_boundary(0xA60B, 3); nes_write(0x13, g_cpu.A);
label_A60D:;
    /* $A60D: A0 */ nes_instruction_boundary(0xA60D, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_A60F:;
    /* $A60F: E0 */ nes_instruction_boundary(0xA60F, 2); { int r=g_cpu.X-0x05; g_cpu.C=(g_cpu.X>=0x05)?1:0; FLAG_NZ(r&0xFF); }
label_A611:;
    /* $A611: 90 */ nes_instruction_boundary(0xA611, 2); if (!g_cpu.C) goto label_A614;
label_A613:;
    /* $A613: C8 */ nes_instruction_boundary(0xA613, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A614:;
    /* $A614: A9 */ nes_instruction_boundary(0xA614, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_A616:;
    /* $A616: 38 */ nes_instruction_boundary(0xA616, 2); g_cpu.C = 1;
label_A617:;
    /* $A617: F9 */ nes_instruction_boundary(0xA617, 4); { uint8_t m=nes_read((0x0602 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A61A:;
    /* $A61A: 4A */ nes_instruction_boundary(0xA61A, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_A61B:;
    /* $A61B: 4A */ nes_instruction_boundary(0xA61B, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_A61C:;
    /* $A61C: 4A */ nes_instruction_boundary(0xA61C, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_A61D:;
    /* $A61D: 4A */ nes_instruction_boundary(0xA61D, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_A61E:;
    /* $A61E: 49 */ nes_instruction_boundary(0xA61E, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_A620:;
    /* $A620: 38 */ nes_instruction_boundary(0xA620, 2); g_cpu.C = 1;
label_A621:;
    /* $A621: 65 */ nes_instruction_boundary(0xA621, 3); { uint8_t m=nes_read(0x13); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A623:;
    /* $A623: 10 */ nes_instruction_boundary(0xA623, 2); if (!g_cpu.N) goto label_A627;
label_A625:;
    /* $A625: A9 */ nes_instruction_boundary(0xA625, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A627:;
    /* $A627: 85 */ nes_instruction_boundary(0xA627, 3); nes_write(0x13, g_cpu.A);
label_A629:;
    /* $A629: BC */ nes_instruction_boundary(0xA629, 4); g_cpu.Y = nes_read((0x0637 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A62C:;
    /* $A62C: C0 */ nes_instruction_boundary(0xA62C, 2); { int r=g_cpu.Y-0x08; g_cpu.C=(g_cpu.Y>=0x08)?1:0; FLAG_NZ(r&0xFF); }
label_A62E:;
    /* $A62E: F0 */ nes_instruction_boundary(0xA62E, 2); if (g_cpu.Z) goto label_A63B;
label_A630:;
    /* $A630: B1 */ nes_instruction_boundary(0xA630, 5); g_cpu.A = nes_read((nes_read16zp(0x24) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A632:;
    /* $A632: 29 */ nes_instruction_boundary(0xA632, 2); g_cpu.A &= 0xC0; FLAG_NZ(g_cpu.A);
label_A634:;
    /* $A634: 09 */ nes_instruction_boundary(0xA634, 2); g_cpu.A |= 0x30; FLAG_NZ(g_cpu.A);
label_A636:;
    /* $A636: 05 */ nes_instruction_boundary(0xA636, 3); g_cpu.A |= nes_read(0x13); FLAG_NZ(g_cpu.A);
label_A638:;
    /* $A638: 91 */ nes_instruction_boundary(0xA638, 6); nes_write((nes_read16zp(0x24) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A63A:;
    /* $A63A: 60 */ nes_instruction_boundary(0xA63A, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A63B:;
    /* $A63B: A5 */ nes_instruction_boundary(0xA63B, 3); g_cpu.A = nes_read(0x13); FLAG_NZ(g_cpu.A);
label_A63D:;
    /* $A63D: C9 */ nes_instruction_boundary(0xA63D, 2); { int r=g_cpu.A-0x04; g_cpu.C=(g_cpu.A>=0x04)?1:0; FLAG_NZ(r&0xFF); }
label_A63F:;
    /* $A63F: A9 */ nes_instruction_boundary(0xA63F, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A641:;
    /* $A641: 90 */ nes_instruction_boundary(0xA641, 2); if (!g_cpu.C) goto label_A645;
label_A643:;
    /* $A643: A9 */ nes_instruction_boundary(0xA643, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_A645:;
    /* $A645: 91 */ nes_instruction_boundary(0xA645, 6); nes_write((nes_read16zp(0x24) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A647:;
    /* $A647: 60 */ nes_instruction_boundary(0xA647, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A32F_b14(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A32F_b14");
#endif
label_A32F:;
    /* $A32F: 0A */ nes_instruction_boundary(0xA32F, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A330:;
    /* $A330: 0A */ nes_instruction_boundary(0xA330, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A331:;
    /* $A331: 0A */ nes_instruction_boundary(0xA331, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A332:;
    /* $A332: 0A */ nes_instruction_boundary(0xA332, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A333:;
    /* $A333: 85 */ nes_instruction_boundary(0xA333, 3); nes_write(0x13, g_cpu.A);
label_A335:;
    /* $A335: BD */ nes_instruction_boundary(0xA335, 4); g_cpu.A = nes_read((0x069B + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A338:;
    /* $A338: 29 */ nes_instruction_boundary(0xA338, 2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_A33A:;
    /* $A33A: 05 */ nes_instruction_boundary(0xA33A, 3); g_cpu.A |= nes_read(0x13); FLAG_NZ(g_cpu.A);
label_A33C:;
    /* $A33C: 9D */ nes_instruction_boundary(0xA33C, 5); nes_write((0x069B + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A33F:;
    /* $A33F: 20 */ nes_instruction_boundary(0xA33F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0341); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x85F3, 14)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA33F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A342:;
    /* $A342: 4C */ nes_instruction_boundary(0xA342, 3); nes_cpu_instruction_boundary(0x824B, 2); call_by_address_tail(0x824B, 14); return;
}

void func_A2EB_b14(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A2EB_b14");
#endif
label_A2EB:;
    /* $A2EB: 0A */ nes_instruction_boundary(0xA2EB, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A2EC:;
    /* $A2EC: 0A */ nes_instruction_boundary(0xA2EC, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A2ED:;
    /* $A2ED: A8 */ nes_instruction_boundary(0xA2ED, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A2EE:;
    /* $A2EE: B9 */ nes_instruction_boundary(0xA2EE, 4); g_cpu.A = nes_read((0x88B1 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A2F1:;
    /* $A2F1: 9D */ nes_instruction_boundary(0xA2F1, 5); nes_write((0x0669 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A2F4:;
    /* $A2F4: B9 */ nes_instruction_boundary(0xA2F4, 4); g_cpu.A = nes_read((0x88B2 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A2F7:;
    /* $A2F7: 9D */ nes_instruction_boundary(0xA2F7, 5); nes_write((0x0673 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A2FA:;
    /* $A2FA: BD */ nes_instruction_boundary(0xA2FA, 4); g_cpu.A = nes_read((0x872E + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A2FD:;
    /* $A2FD: 9D */ nes_instruction_boundary(0xA2FD, 5); nes_write((0x06CD + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A300:;
    /* $A300: A9 */ nes_instruction_boundary(0xA300, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_A302:;
    /* $A302: 9D */ nes_instruction_boundary(0xA302, 5); nes_write((0x065F + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A305:;
    /* $A305: 60 */ nes_instruction_boundary(0xA305, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A2E6_b14(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A2E6_b14");
#endif
label_A2E6:;
    /* $A2E6: BD */ nes_instruction_boundary(0xA2E6, 4); g_cpu.A = nes_read((0x06A5 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A2E9:;
    /* $A2E9: 30 */ nes_instruction_boundary(0xA2E9, 2); if (g_cpu.N) goto label_A305;
label_A2EB:;
    /* $A2EB: 0A */ nes_instruction_boundary(0xA2EB, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A2EC:;
    /* $A2EC: 0A */ nes_instruction_boundary(0xA2EC, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A2ED:;
    /* $A2ED: A8 */ nes_instruction_boundary(0xA2ED, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A2EE:;
    /* $A2EE: B9 */ nes_instruction_boundary(0xA2EE, 4); g_cpu.A = nes_read((0x88B1 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A2F1:;
    /* $A2F1: 9D */ nes_instruction_boundary(0xA2F1, 5); nes_write((0x0669 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A2F4:;
    /* $A2F4: B9 */ nes_instruction_boundary(0xA2F4, 4); g_cpu.A = nes_read((0x88B2 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A2F7:;
    /* $A2F7: 9D */ nes_instruction_boundary(0xA2F7, 5); nes_write((0x0673 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A2FA:;
    /* $A2FA: BD */ nes_instruction_boundary(0xA2FA, 4); g_cpu.A = nes_read((0x872E + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A2FD:;
    /* $A2FD: 9D */ nes_instruction_boundary(0xA2FD, 5); nes_write((0x06CD + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A300:;
    /* $A300: A9 */ nes_instruction_boundary(0xA300, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_A302:;
    /* $A302: 9D */ nes_instruction_boundary(0xA302, 5); nes_write((0x065F + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A305:;
    /* $A305: 60 */ nes_instruction_boundary(0xA305, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8266_b14(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8266_b14");
#endif
label_8266:;
    /* $8266: 50 */ nes_instruction_boundary(0x8266, 2); if (!g_cpu.V) { call_by_address_tail((uint16_t)(g_code_window_base | 0x01ED), 14); return; }
label_8268:;
    /* $8268: 6A */ nes_instruction_boundary(0x8268, 2); { uint8_t c=g_cpu.C; g_cpu.C=g_cpu.A&1; g_cpu.A=((g_cpu.A>>1)|(c<<7))&0xFF; FLAG_NZ(g_cpu.A); }
label_8269:;
    /* $8269: 85 */ nes_instruction_boundary(0x8269, 3); nes_write(0x84, g_cpu.A);
label_826B:;
    /* $826B: 85 */ nes_instruction_boundary(0x826B, 3); nes_write(0x9E, g_cpu.A);
label_826D:;
    /* $826D: 85 */ nes_instruction_boundary(0x826D, 3); nes_write(0xB8, g_cpu.A);
label_826F:;
    /* $826F: 85 */ nes_instruction_boundary(0x826F, 3); nes_write(0xCA, g_cpu.A);
label_8271:;
    /* $8271: 85 */ nes_instruction_boundary(0x8271, 3); nes_write(0xDC, g_cpu.A);
label_8273:;
    /* $8273: 85 */ nes_instruction_boundary(0x8273, 3); nes_write(0xEE, g_cpu.A);
label_8275:;
    /* $8275: 85 */ nes_instruction_boundary(0x8275, 3); nes_write(0x00, g_cpu.A);
label_8277:;
    /* $8277: 86 */ nes_instruction_boundary(0x8277, 3); nes_write(0x12, g_cpu.X);
label_8279:;
    /* $8279: 86 */ nes_instruction_boundary(0x8279, 3); nes_write(0x24, g_cpu.X);
label_827B:;
    /* $827B: 86 */ nes_instruction_boundary(0x827B, 3); nes_write(0x36, g_cpu.X);
label_827D:;
    /* $827D: 86 */ nes_instruction_boundary(0x827D, 3); nes_write(0x48, g_cpu.X);
label_827F:;
    /* $827F: 86 */ nes_instruction_boundary(0x827F, 3); nes_write(0x52, g_cpu.X);
label_8281:;
    /* $8281: 86 */ nes_instruction_boundary(0x8281, 3); nes_write(0x5C, g_cpu.X);
label_8283:;
    /* $8283: 86 */ nes_instruction_boundary(0x8283, 3); nes_write(0x66, g_cpu.X);
label_8285:;
    /* $8285: 86 */ nes_instruction_boundary(0x8285, 3); nes_write(0x70, g_cpu.X);
label_8287:;
    /* $8287: 86 */ nes_instruction_boundary(0x8287, 3); nes_write(0x82, g_cpu.X);
label_8289:;
    /* $8289: 86 */ nes_instruction_boundary(0x8289, 3); nes_write(0x94, g_cpu.X);
label_828B:;
    /* $828B: 86 */ nes_instruction_boundary(0x828B, 3); nes_write(0xA6, g_cpu.X);
label_828D:;
    /* $828D: 86 */ nes_instruction_boundary(0x828D, 3); nes_write(0xB8, g_cpu.X);
label_828F:;
    /* $828F: 86 */ nes_instruction_boundary(0x828F, 3); nes_write(0xDA, g_cpu.X);
label_8291:;
    /* $8291: 86 */ nes_instruction_boundary(0x8291, 3); nes_write(0xFC, g_cpu.X);
label_8293:;
    /* $8293: 86 */ nes_instruction_boundary(0x8293, 3); nes_write(0x1E, g_cpu.X);
label_8295:;
    /* $8295: 87 */ nes_instruction_boundary(0x8295, 3); nes_write(0x40, g_cpu.A & g_cpu.X); /* SAX */
label_8297:;
    /* $8297: 87 */ nes_instruction_boundary(0x8297, 3); nes_write(0x76, g_cpu.A & g_cpu.X); /* SAX */
label_8299:;
    /* $8299: 87 */ nes_instruction_boundary(0x8299, 3); nes_write(0xAC, g_cpu.A & g_cpu.X); /* SAX */
label_829B:;
    /* $829B: 87 */ nes_instruction_boundary(0x829B, 3); nes_write(0xE2, g_cpu.A & g_cpu.X); /* SAX */
label_829D:;
    /* $829D: 87 */ nes_instruction_boundary(0x829D, 3); nes_write(0x18, g_cpu.A & g_cpu.X); /* SAX */
label_829F:;
    /* $829F: 88 */ nes_instruction_boundary(0x829F, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_82A0:;
    /* $82A0: 26 */ nes_instruction_boundary(0x82A0, 5); { uint16_t a=0x88; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_82A2:;
    /* $82A2: 34 */ nes_instruction_boundary(0x82A2, 4); (void)nes_read((0x88 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_82A4:;
    /* $82A4: 46 */ nes_instruction_boundary(0x82A4, 5); { uint16_t a=0x88; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_82A6:;
    /* $82A6: 58 */ nes_instruction_boundary(0x82A6, 2); g_cpu.I = 0;
label_82A7:;
    /* $82A7: 88 */ nes_instruction_boundary(0x82A7, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_82A8:;
    /* $82A8: 6A */ nes_instruction_boundary(0x82A8, 2); { uint8_t c=g_cpu.C; g_cpu.C=g_cpu.A&1; g_cpu.A=((g_cpu.A>>1)|(c<<7))&0xFF; FLAG_NZ(g_cpu.A); }
label_82A9:;
    /* $82A9: 88 */ nes_instruction_boundary(0x82A9, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_82AA:;
    /* $82AA: 7C */ nes_instruction_boundary(0x82AA, 4); (void)nes_read((0x8E88 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_82AD:;
    /* $82AD: 88 */ nes_instruction_boundary(0x82AD, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_82AE:;
    /* $82AE: A0 */ nes_instruction_boundary(0x82AE, 2); g_cpu.Y = 0x88; FLAG_NZ(g_cpu.Y);
label_82B0:;
    /* $82B0: B2 */ nes_instruction_boundary(0x82B0, 2); /* ILLEGAL $B2 — skip 1 */
label_82B1:;
    /* $82B1: 88 */ nes_instruction_boundary(0x82B1, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_82B2:;
    /* $82B2: C4 */ nes_instruction_boundary(0x82B2, 3); { uint8_t m=nes_read(0x88); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_82B4:;
    /* $82B4: D6 */ nes_instruction_boundary(0x82B4, 6); { uint16_t a=(0x88 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_82B6:;
    /* $82B6: 8C */ nes_instruction_boundary(0x82B6, 4); nes_write(0x9683, g_cpu.Y);
label_82B9:;
    /* $82B9: 83 */ nes_instruction_boundary(0x82B9, 6); nes_write(nes_read16zp((0xE8 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_82BB:;
    /* $82BB: 88 */ nes_instruction_boundary(0x82BB, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_82BC:;
    /* $82BC: 02 */ nes_instruction_boundary(0x82BC, 2); /* ILLEGAL $02 — skip 1 */
label_82BD:;
    /* $82BD: 89 */ nes_instruction_boundary(0x82BD, 2); /* NOP */
label_82BF:;
    /* $82BF: 89 */ nes_instruction_boundary(0x82BF, 2); /* NOP */
label_82C1:;
    /* $82C1: 89 */ nes_instruction_boundary(0x82C1, 2); /* NOP */
label_82C3:;
    /* $82C3: 89 */ nes_instruction_boundary(0x82C3, 2); /* NOP */
label_82C5:;
    /* $82C5: 89 */ nes_instruction_boundary(0x82C5, 2); /* NOP */
label_82C7:;
    /* $82C7: 89 */ nes_instruction_boundary(0x82C7, 2); /* NOP */
label_82C9:;
    /* $82C9: 89 */ nes_instruction_boundary(0x82C9, 2); /* NOP */
label_82CB:;
    /* $82CB: 89 */ nes_instruction_boundary(0x82CB, 2); /* NOP */
label_82CD:;
    /* $82CD: 89 */ nes_instruction_boundary(0x82CD, 2); /* NOP */
label_82CF:;
    /* $82CF: 89 */ nes_instruction_boundary(0x82CF, 2); /* NOP */
label_82D1:;
    /* $82D1: 8A */ nes_instruction_boundary(0x82D1, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_82D2:;
    /* $82D2: 20 */ nes_instruction_boundary(0x82D2, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x02D4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x3E8A, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x82D2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_82D5:;
    /* $82D5: 8A */ nes_instruction_boundary(0x82D5, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_82D6:;
    /* $82D6: 5C */ nes_instruction_boundary(0x82D6, 4); (void)nes_read((0x768A + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_82D9:;
    /* $82D9: 8A */ nes_instruction_boundary(0x82D9, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_82DA:;
    /* $82DA: 90 */ nes_instruction_boundary(0x82DA, 2); if (!g_cpu.C) {
    nes_instruction_boundary(0x8266, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8266;
    }
label_82DC:;
    /* $82DC: AE */ nes_instruction_boundary(0x82DC, 4); g_cpu.X = nes_read(0xCC8A); FLAG_NZ(g_cpu.X);
label_82DF:;
    /* $82DF: 8A */ nes_instruction_boundary(0x82DF, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_82E0:;
    /* $82E0: EA */ nes_instruction_boundary(0x82E0, 2); /* NOP */
label_82E1:;
    /* $82E1: 8A */ nes_instruction_boundary(0x82E1, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_82E2:;
    /* $82E2: 08 */ nes_instruction_boundary(0x82E2, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_82E3:;
    /* $82E3: 8B */ nes_instruction_boundary(0x82E3, 2); /* ILLEGAL $8B — skip 2 */
label_82E5:;
    /* $82E5: 8B */ nes_instruction_boundary(0x82E5, 2); /* ILLEGAL $8B — skip 2 */
label_82E7:;
    /* $82E7: 8B */ nes_instruction_boundary(0x82E7, 2); /* ILLEGAL $8B — skip 2 */
label_82E9:;
    /* $82E9: 8B */ nes_instruction_boundary(0x82E9, 2); /* ILLEGAL $8B — skip 2 */
label_82EB:;
    /* $82EB: 8B */ nes_instruction_boundary(0x82EB, 2); /* ILLEGAL $8B — skip 2 */
label_82ED:;
    /* $82ED: 8B */ nes_instruction_boundary(0x82ED, 2); /* ILLEGAL $8B — skip 2 */
label_82EF:;
    /* $82EF: 8B */ nes_instruction_boundary(0x82EF, 2); /* ILLEGAL $8B — skip 2 */
label_82F1:;
    /* $82F1: 8B */ nes_instruction_boundary(0x82F1, 2); /* ILLEGAL $8B — skip 2 */
label_82F3:;
    /* $82F3: 8B */ nes_instruction_boundary(0x82F3, 2); /* ILLEGAL $8B — skip 2 */
label_82F5:;
    /* $82F5: 8C */ nes_instruction_boundary(0x82F5, 4); nes_write(0x8C1C, g_cpu.Y);
label_82F8:;
    /* $82F8: 32 */ nes_instruction_boundary(0x82F8, 2); /* ILLEGAL $32 — skip 1 */
label_82F9:;
    /* $82F9: 8C */ nes_instruction_boundary(0x82F9, 4); nes_write(0x8C48, g_cpu.Y);
label_82FC:;
    /* $82FC: 56 */ nes_instruction_boundary(0x82FC, 6); { uint16_t a=(0x8C + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_82FE:;
    /* $82FE: 64 */ nes_instruction_boundary(0x82FE, 3); (void)nes_read(0x8C); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8300:;
    /* $8300: 72 */ nes_instruction_boundary(0x8300, 2); /* ILLEGAL $72 — skip 1 */
label_8301:;
    /* $8301: 8C */ nes_instruction_boundary(0x8301, 4); nes_write(0x8C80, g_cpu.Y);
label_8304:;
    /* $8304: 8A */ nes_instruction_boundary(0x8304, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_8305:;
    /* $8305: 8C */ nes_instruction_boundary(0x8305, 4); nes_write(0x8C94, g_cpu.Y);
label_8308:;
    /* $8308: A2 */ nes_instruction_boundary(0x8308, 2); g_cpu.X = 0x8C; FLAG_NZ(g_cpu.X);
label_830A:;
    /* $830A: B0 */ nes_instruction_boundary(0x830A, 2); if (g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0298), 14); return; }
label_830C:;
    /* $830C: BE */ nes_instruction_boundary(0x830C, 4); g_cpu.X = nes_read((0xCC8C + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_830F:;
    /* $830F: 8C */ nes_instruction_boundary(0x830F, 4); nes_write(0x8CDA, g_cpu.Y);
label_8312:;
    /* $8312: E8 */ nes_instruction_boundary(0x8312, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8313:;
    /* $8313: 8C */ nes_instruction_boundary(0x8313, 4); nes_write(0x8CF6, g_cpu.Y);
label_8316:;
    /* $8316: 80 */ nes_instruction_boundary(0x8316, 2); /* NOP */
label_8318:;
    /* $8318: 8A */ nes_instruction_boundary(0x8318, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_8319:;
    /* $8319: 8C */ nes_instruction_boundary(0x8319, 4); nes_write(0x8350, g_cpu.Y);
label_831C:;
    /* $831C: 5A */ nes_instruction_boundary(0x831C, 2); /* NOP */
label_831D:;
    /* $831D: 83 */ nes_instruction_boundary(0x831D, 6); nes_write(nes_read16zp((0x0E + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_831F:;
    /* $831F: 8D */ nes_instruction_boundary(0x831F, 4); nes_write(0x8D18, g_cpu.A);
label_8322:;
    /* $8322: 22 */ nes_instruction_boundary(0x8322, 2); /* ILLEGAL $22 — skip 1 */
label_8323:;
    /* $8323: 8D */ nes_instruction_boundary(0x8323, 4); nes_write(0x8D2C, g_cpu.A);
label_8326:;
    /* $8326: 36 */ nes_instruction_boundary(0x8326, 6); { uint16_t a=(0x8D + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8328:;
    /* $8328: 40 */ nes_instruction_boundary(0x8328, 6); /* RTI */ g_rti_source = 0x8328; g_rti_bank = 14; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8298_b14(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8298_b14");
#endif
label_8298:;
    /* $8298: 76 */ nes_instruction_boundary(0x8298, 6); { uint16_t a=(0x87 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_829A:;
    /* $829A: AC */ nes_instruction_boundary(0x829A, 4); g_cpu.Y = nes_read(0xE287); FLAG_NZ(g_cpu.Y);
label_829D:;
    /* $829D: 87 */ nes_instruction_boundary(0x829D, 3); nes_write(0x18, g_cpu.A & g_cpu.X); /* SAX */
label_829F:;
    /* $829F: 88 */ nes_instruction_boundary(0x829F, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_82A0:;
    /* $82A0: 26 */ nes_instruction_boundary(0x82A0, 5); { uint16_t a=0x88; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_82A2:;
    /* $82A2: 34 */ nes_instruction_boundary(0x82A2, 4); (void)nes_read((0x88 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_82A4:;
    /* $82A4: 46 */ nes_instruction_boundary(0x82A4, 5); { uint16_t a=0x88; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_82A6:;
    /* $82A6: 58 */ nes_instruction_boundary(0x82A6, 2); g_cpu.I = 0;
label_82A7:;
    /* $82A7: 88 */ nes_instruction_boundary(0x82A7, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_82A8:;
    /* $82A8: 6A */ nes_instruction_boundary(0x82A8, 2); { uint8_t c=g_cpu.C; g_cpu.C=g_cpu.A&1; g_cpu.A=((g_cpu.A>>1)|(c<<7))&0xFF; FLAG_NZ(g_cpu.A); }
label_82A9:;
    /* $82A9: 88 */ nes_instruction_boundary(0x82A9, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_82AA:;
    /* $82AA: 7C */ nes_instruction_boundary(0x82AA, 4); (void)nes_read((0x8E88 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_82AD:;
    /* $82AD: 88 */ nes_instruction_boundary(0x82AD, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_82AE:;
    /* $82AE: A0 */ nes_instruction_boundary(0x82AE, 2); g_cpu.Y = 0x88; FLAG_NZ(g_cpu.Y);
label_82B0:;
    /* $82B0: B2 */ nes_instruction_boundary(0x82B0, 2); /* ILLEGAL $B2 — skip 1 */
label_82B1:;
    /* $82B1: 88 */ nes_instruction_boundary(0x82B1, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_82B2:;
    /* $82B2: C4 */ nes_instruction_boundary(0x82B2, 3); { uint8_t m=nes_read(0x88); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_82B4:;
    /* $82B4: D6 */ nes_instruction_boundary(0x82B4, 6); { uint16_t a=(0x88 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_82B6:;
    /* $82B6: 8C */ nes_instruction_boundary(0x82B6, 4); nes_write(0x9683, g_cpu.Y);
label_82B9:;
    /* $82B9: 83 */ nes_instruction_boundary(0x82B9, 6); nes_write(nes_read16zp((0xE8 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_82BB:;
    /* $82BB: 88 */ nes_instruction_boundary(0x82BB, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_82BC:;
    /* $82BC: 02 */ nes_instruction_boundary(0x82BC, 2); /* ILLEGAL $02 — skip 1 */
label_82BD:;
    /* $82BD: 89 */ nes_instruction_boundary(0x82BD, 2); /* NOP */
label_82BF:;
    /* $82BF: 89 */ nes_instruction_boundary(0x82BF, 2); /* NOP */
label_82C1:;
    /* $82C1: 89 */ nes_instruction_boundary(0x82C1, 2); /* NOP */
label_82C3:;
    /* $82C3: 89 */ nes_instruction_boundary(0x82C3, 2); /* NOP */
label_82C5:;
    /* $82C5: 89 */ nes_instruction_boundary(0x82C5, 2); /* NOP */
label_82C7:;
    /* $82C7: 89 */ nes_instruction_boundary(0x82C7, 2); /* NOP */
label_82C9:;
    /* $82C9: 89 */ nes_instruction_boundary(0x82C9, 2); /* NOP */
label_82CB:;
    /* $82CB: 89 */ nes_instruction_boundary(0x82CB, 2); /* NOP */
label_82CD:;
    /* $82CD: 89 */ nes_instruction_boundary(0x82CD, 2); /* NOP */
label_82CF:;
    /* $82CF: 89 */ nes_instruction_boundary(0x82CF, 2); /* NOP */
label_82D1:;
    /* $82D1: 8A */ nes_instruction_boundary(0x82D1, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_82D2:;
    /* $82D2: 20 */ nes_instruction_boundary(0x82D2, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x02D4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x3E8A, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x82D2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_82D5:;
    /* $82D5: 8A */ nes_instruction_boundary(0x82D5, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_82D6:;
    /* $82D6: 5C */ nes_instruction_boundary(0x82D6, 4); (void)nes_read((0x768A + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_82D9:;
    /* $82D9: 8A */ nes_instruction_boundary(0x82D9, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_82DA:;
    /* $82DA: 90 */ nes_instruction_boundary(0x82DA, 2); if (!g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0266), 14); return; }
label_82DC:;
    /* $82DC: AE */ nes_instruction_boundary(0x82DC, 4); g_cpu.X = nes_read(0xCC8A); FLAG_NZ(g_cpu.X);
label_82DF:;
    /* $82DF: 8A */ nes_instruction_boundary(0x82DF, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_82E0:;
    /* $82E0: EA */ nes_instruction_boundary(0x82E0, 2); /* NOP */
label_82E1:;
    /* $82E1: 8A */ nes_instruction_boundary(0x82E1, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_82E2:;
    /* $82E2: 08 */ nes_instruction_boundary(0x82E2, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_82E3:;
    /* $82E3: 8B */ nes_instruction_boundary(0x82E3, 2); /* ILLEGAL $8B — skip 2 */
label_82E5:;
    /* $82E5: 8B */ nes_instruction_boundary(0x82E5, 2); /* ILLEGAL $8B — skip 2 */
label_82E7:;
    /* $82E7: 8B */ nes_instruction_boundary(0x82E7, 2); /* ILLEGAL $8B — skip 2 */
label_82E9:;
    /* $82E9: 8B */ nes_instruction_boundary(0x82E9, 2); /* ILLEGAL $8B — skip 2 */
label_82EB:;
    /* $82EB: 8B */ nes_instruction_boundary(0x82EB, 2); /* ILLEGAL $8B — skip 2 */
label_82ED:;
    /* $82ED: 8B */ nes_instruction_boundary(0x82ED, 2); /* ILLEGAL $8B — skip 2 */
label_82EF:;
    /* $82EF: 8B */ nes_instruction_boundary(0x82EF, 2); /* ILLEGAL $8B — skip 2 */
label_82F1:;
    /* $82F1: 8B */ nes_instruction_boundary(0x82F1, 2); /* ILLEGAL $8B — skip 2 */
label_82F3:;
    /* $82F3: 8B */ nes_instruction_boundary(0x82F3, 2); /* ILLEGAL $8B — skip 2 */
label_82F5:;
    /* $82F5: 8C */ nes_instruction_boundary(0x82F5, 4); nes_write(0x8C1C, g_cpu.Y);
label_82F8:;
    /* $82F8: 32 */ nes_instruction_boundary(0x82F8, 2); /* ILLEGAL $32 — skip 1 */
label_82F9:;
    /* $82F9: 8C */ nes_instruction_boundary(0x82F9, 4); nes_write(0x8C48, g_cpu.Y);
label_82FC:;
    /* $82FC: 56 */ nes_instruction_boundary(0x82FC, 6); { uint16_t a=(0x8C + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_82FE:;
    /* $82FE: 64 */ nes_instruction_boundary(0x82FE, 3); (void)nes_read(0x8C); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8300:;
    /* $8300: 72 */ nes_instruction_boundary(0x8300, 2); /* ILLEGAL $72 — skip 1 */
label_8301:;
    /* $8301: 8C */ nes_instruction_boundary(0x8301, 4); nes_write(0x8C80, g_cpu.Y);
label_8304:;
    /* $8304: 8A */ nes_instruction_boundary(0x8304, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_8305:;
    /* $8305: 8C */ nes_instruction_boundary(0x8305, 4); nes_write(0x8C94, g_cpu.Y);
label_8308:;
    /* $8308: A2 */ nes_instruction_boundary(0x8308, 2); g_cpu.X = 0x8C; FLAG_NZ(g_cpu.X);
label_830A:;
    /* $830A: B0 */ nes_instruction_boundary(0x830A, 2); if (g_cpu.C) {
    nes_instruction_boundary(0x8298, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8298;
    }
label_830C:;
    /* $830C: BE */ nes_instruction_boundary(0x830C, 4); g_cpu.X = nes_read((0xCC8C + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_830F:;
    /* $830F: 8C */ nes_instruction_boundary(0x830F, 4); nes_write(0x8CDA, g_cpu.Y);
label_8312:;
    /* $8312: E8 */ nes_instruction_boundary(0x8312, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8313:;
    /* $8313: 8C */ nes_instruction_boundary(0x8313, 4); nes_write(0x8CF6, g_cpu.Y);
label_8316:;
    /* $8316: 80 */ nes_instruction_boundary(0x8316, 2); /* NOP */
label_8318:;
    /* $8318: 8A */ nes_instruction_boundary(0x8318, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_8319:;
    /* $8319: 8C */ nes_instruction_boundary(0x8319, 4); nes_write(0x8350, g_cpu.Y);
label_831C:;
    /* $831C: 5A */ nes_instruction_boundary(0x831C, 2); /* NOP */
label_831D:;
    /* $831D: 83 */ nes_instruction_boundary(0x831D, 6); nes_write(nes_read16zp((0x0E + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_831F:;
    /* $831F: 8D */ nes_instruction_boundary(0x831F, 4); nes_write(0x8D18, g_cpu.A);
label_8322:;
    /* $8322: 22 */ nes_instruction_boundary(0x8322, 2); /* ILLEGAL $22 — skip 1 */
label_8323:;
    /* $8323: 8D */ nes_instruction_boundary(0x8323, 4); nes_write(0x8D2C, g_cpu.A);
label_8326:;
    /* $8326: 36 */ nes_instruction_boundary(0x8326, 6); { uint16_t a=(0x8D + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8328:;
    /* $8328: 40 */ nes_instruction_boundary(0x8328, 6); /* RTI */ g_rti_source = 0x8328; g_rti_bank = 14; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A2AF_b14(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A2AF_b14");
#endif
label_A2AF:;
    /* $A2AF: 68 */ nes_instruction_boundary(0xA2AF, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A2B0:;
    /* $A2B0: F0 */ nes_instruction_boundary(0xA2B0, 2); if (g_cpu.Z) goto label_A2B5;
label_A2B2:;
    /* $A2B2: 4C */ nes_instruction_boundary(0xA2B2, 3); nes_cpu_instruction_boundary(0x84E0, 2); call_by_address_tail(0x84E0, 14); return;
label_A2B5:;
    /* $A2B5: 4C */ nes_instruction_boundary(0xA2B5, 3); nes_cpu_instruction_boundary(0x824B, 2); call_by_address_tail(0x824B, 14); return;
}

void func_A322_b14(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A322_b14");
#endif
label_A322:;
    /* $A322: 9D */ nes_instruction_boundary(0xA322, 5); nes_write((0x0641 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A325:;
    /* $A325: 60 */ nes_instruction_boundary(0xA325, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_82C7_b14(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_82C7_b14");
#endif
label_82C7:;
    /* $82C7: 89 */ nes_instruction_boundary(0x82C7, 2); /* NOP */
label_82C9:;
    /* $82C9: 89 */ nes_instruction_boundary(0x82C9, 2); /* NOP */
label_82CB:;
    /* $82CB: 89 */ nes_instruction_boundary(0x82CB, 2); /* NOP */
label_82CD:;
    /* $82CD: 89 */ nes_instruction_boundary(0x82CD, 2); /* NOP */
label_82CF:;
    /* $82CF: 89 */ nes_instruction_boundary(0x82CF, 2); /* NOP */
label_82D1:;
    /* $82D1: 8A */ nes_instruction_boundary(0x82D1, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_82D2:;
    /* $82D2: 20 */ nes_instruction_boundary(0x82D2, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x02D4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x3E8A, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x82D2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_82D5:;
    /* $82D5: 8A */ nes_instruction_boundary(0x82D5, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_82D6:;
    /* $82D6: 5C */ nes_instruction_boundary(0x82D6, 4); (void)nes_read((0x768A + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_82D9:;
    /* $82D9: 8A */ nes_instruction_boundary(0x82D9, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_82DA:;
    /* $82DA: 90 */ nes_instruction_boundary(0x82DA, 2); if (!g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0266), 14); return; }
label_82DC:;
    /* $82DC: AE */ nes_instruction_boundary(0x82DC, 4); g_cpu.X = nes_read(0xCC8A); FLAG_NZ(g_cpu.X);
label_82DF:;
    /* $82DF: 8A */ nes_instruction_boundary(0x82DF, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_82E0:;
    /* $82E0: EA */ nes_instruction_boundary(0x82E0, 2); /* NOP */
label_82E1:;
    /* $82E1: 8A */ nes_instruction_boundary(0x82E1, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_82E2:;
    /* $82E2: 08 */ nes_instruction_boundary(0x82E2, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_82E3:;
    /* $82E3: 8B */ nes_instruction_boundary(0x82E3, 2); /* ILLEGAL $8B — skip 2 */
label_82E5:;
    /* $82E5: 8B */ nes_instruction_boundary(0x82E5, 2); /* ILLEGAL $8B — skip 2 */
label_82E7:;
    /* $82E7: 8B */ nes_instruction_boundary(0x82E7, 2); /* ILLEGAL $8B — skip 2 */
label_82E9:;
    /* $82E9: 8B */ nes_instruction_boundary(0x82E9, 2); /* ILLEGAL $8B — skip 2 */
label_82EB:;
    /* $82EB: 8B */ nes_instruction_boundary(0x82EB, 2); /* ILLEGAL $8B — skip 2 */
label_82ED:;
    /* $82ED: 8B */ nes_instruction_boundary(0x82ED, 2); /* ILLEGAL $8B — skip 2 */
label_82EF:;
    /* $82EF: 8B */ nes_instruction_boundary(0x82EF, 2); /* ILLEGAL $8B — skip 2 */
label_82F1:;
    /* $82F1: 8B */ nes_instruction_boundary(0x82F1, 2); /* ILLEGAL $8B — skip 2 */
label_82F3:;
    /* $82F3: 8B */ nes_instruction_boundary(0x82F3, 2); /* ILLEGAL $8B — skip 2 */
label_82F5:;
    /* $82F5: 8C */ nes_instruction_boundary(0x82F5, 4); nes_write(0x8C1C, g_cpu.Y);
label_82F8:;
    /* $82F8: 32 */ nes_instruction_boundary(0x82F8, 2); /* ILLEGAL $32 — skip 1 */
label_82F9:;
    /* $82F9: 8C */ nes_instruction_boundary(0x82F9, 4); nes_write(0x8C48, g_cpu.Y);
label_82FC:;
    /* $82FC: 56 */ nes_instruction_boundary(0x82FC, 6); { uint16_t a=(0x8C + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_82FE:;
    /* $82FE: 64 */ nes_instruction_boundary(0x82FE, 3); (void)nes_read(0x8C); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8300:;
    /* $8300: 72 */ nes_instruction_boundary(0x8300, 2); /* ILLEGAL $72 — skip 1 */
label_8301:;
    /* $8301: 8C */ nes_instruction_boundary(0x8301, 4); nes_write(0x8C80, g_cpu.Y);
label_8304:;
    /* $8304: 8A */ nes_instruction_boundary(0x8304, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_8305:;
    /* $8305: 8C */ nes_instruction_boundary(0x8305, 4); nes_write(0x8C94, g_cpu.Y);
label_8308:;
    /* $8308: A2 */ nes_instruction_boundary(0x8308, 2); g_cpu.X = 0x8C; FLAG_NZ(g_cpu.X);
label_830A:;
    /* $830A: B0 */ nes_instruction_boundary(0x830A, 2); if (g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0298), 14); return; }
label_830C:;
    /* $830C: BE */ nes_instruction_boundary(0x830C, 4); g_cpu.X = nes_read((0xCC8C + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_830F:;
    /* $830F: 8C */ nes_instruction_boundary(0x830F, 4); nes_write(0x8CDA, g_cpu.Y);
label_8312:;
    /* $8312: E8 */ nes_instruction_boundary(0x8312, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8313:;
    /* $8313: 8C */ nes_instruction_boundary(0x8313, 4); nes_write(0x8CF6, g_cpu.Y);
label_8316:;
    /* $8316: 80 */ nes_instruction_boundary(0x8316, 2); /* NOP */
label_8318:;
    /* $8318: 8A */ nes_instruction_boundary(0x8318, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_8319:;
    /* $8319: 8C */ nes_instruction_boundary(0x8319, 4); nes_write(0x8350, g_cpu.Y);
label_831C:;
    /* $831C: 5A */ nes_instruction_boundary(0x831C, 2); /* NOP */
label_831D:;
    /* $831D: 83 */ nes_instruction_boundary(0x831D, 6); nes_write(nes_read16zp((0x0E + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_831F:;
    /* $831F: 8D */ nes_instruction_boundary(0x831F, 4); nes_write(0x8D18, g_cpu.A);
label_8322:;
    /* $8322: 22 */ nes_instruction_boundary(0x8322, 2); /* ILLEGAL $22 — skip 1 */
label_8323:;
    /* $8323: 8D */ nes_instruction_boundary(0x8323, 4); nes_write(0x8D2C, g_cpu.A);
label_8326:;
    /* $8326: 36 */ nes_instruction_boundary(0x8326, 6); { uint16_t a=(0x8D + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8328:;
    /* $8328: 40 */ nes_instruction_boundary(0x8328, 6); /* RTI */ g_rti_source = 0x8328; g_rti_bank = 14; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A38C_b14(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A38C_b14");
#endif
label_A38C:;
    /* $A38C: E0 */ nes_instruction_boundary(0xA38C, 2); { int r=g_cpu.X-0x84; g_cpu.C=(g_cpu.X>=0x84)?1:0; FLAG_NZ(r&0xFF); }
label_A38E:;
    /* $A38E: C9 */ nes_instruction_boundary(0xA38E, 2); { int r=g_cpu.A-0xF4; g_cpu.C=(g_cpu.A>=0xF4)?1:0; FLAG_NZ(r&0xFF); }
label_A390:;
    /* $A390: D0 */ nes_instruction_boundary(0xA390, 2); if (!g_cpu.Z) goto label_A39B;
label_A392:;
    /* $A392: 20 */ nes_instruction_boundary(0xA392, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0394); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84E0, 14)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA392, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A395:;
    /* $A395: 9D */ nes_instruction_boundary(0xA395, 5); nes_write((0x0691 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A398:;
    /* $A398: 4C */ nes_instruction_boundary(0xA398, 3); nes_cpu_instruction_boundary(0x824B, 2); call_by_address_tail(0x824B, 14); return;
label_A39B:;
    /* $A39B: C9 */ nes_instruction_boundary(0xA39B, 2); { int r=g_cpu.A-0xF5; g_cpu.C=(g_cpu.A>=0xF5)?1:0; FLAG_NZ(r&0xFF); }
label_A39D:;
    /* $A39D: D0 */ nes_instruction_boundary(0xA39D, 2); if (!g_cpu.Z) goto label_A3A8;
label_A39F:;
    /* $A39F: 20 */ nes_instruction_boundary(0xA39F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03A1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84E0, 14)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA39F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A3A2:;
    /* $A3A2: 9D */ nes_instruction_boundary(0xA3A2, 5); nes_write((0x0687 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A3A5:;
    /* $A3A5: 4C */ nes_instruction_boundary(0xA3A5, 3); nes_cpu_instruction_boundary(0x824B, 2); call_by_address_tail(0x824B, 14); return;
label_A3A8:;
    /* $A3A8: C9 */ nes_instruction_boundary(0xA3A8, 2); { int r=g_cpu.A-0xF6; g_cpu.C=(g_cpu.A>=0xF6)?1:0; FLAG_NZ(r&0xFF); }
label_A3AA:;
    /* $A3AA: D0 */ nes_instruction_boundary(0xA3AA, 2); if (!g_cpu.Z) goto label_A3BA;
label_A3AC:;
    /* $A3AC: 20 */ nes_instruction_boundary(0xA3AC, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03AE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84E0, 14)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA3AC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A3AF:;
    /* $A3AF: 9D */ nes_instruction_boundary(0xA3AF, 5); nes_write((0x06A5 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A3B2:;
    /* $A3B2: 10 */ nes_instruction_boundary(0xA3B2, 2); if (!g_cpu.N) goto label_A3B7;
label_A3B4:;
    /* $A3B4: 20 */ nes_instruction_boundary(0xA3B4, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03B6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x82EB, 14)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA3B4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A3B7:;
    /* $A3B7: 4C */ nes_instruction_boundary(0xA3B7, 3); nes_cpu_instruction_boundary(0x824B, 2); call_by_address_tail(0x824B, 14); return;
label_A3BA:;
    /* $A3BA: C9 */ nes_instruction_boundary(0xA3BA, 2); { int r=g_cpu.A-0xF7; g_cpu.C=(g_cpu.A>=0xF7)?1:0; FLAG_NZ(r&0xFF); }
label_A3BC:;
    /* $A3BC: D0 */ nes_instruction_boundary(0xA3BC, 2); if (!g_cpu.Z) goto label_A3C7;
label_A3BE:;
    /* $A3BE: 20 */ nes_instruction_boundary(0xA3BE, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03C0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84E0, 14)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA3BE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A3C1:;
    /* $A3C1: 9D */ nes_instruction_boundary(0xA3C1, 5); nes_write((0x06B9 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A3C4:;
    /* $A3C4: 4C */ nes_instruction_boundary(0xA3C4, 3); nes_cpu_instruction_boundary(0x824B, 2); call_by_address_tail(0x824B, 14); return;
label_A3C7:;
    /* $A3C7: C9 */ nes_instruction_boundary(0xA3C7, 2); { int r=g_cpu.A-0xE0; g_cpu.C=(g_cpu.A>=0xE0)?1:0; FLAG_NZ(r&0xFF); }
label_A3C9:;
    /* $A3C9: D0 */ nes_instruction_boundary(0xA3C9, 2); if (!g_cpu.Z) goto label_A3DA;
label_A3CB:;
    /* $A3CB: 20 */ nes_instruction_boundary(0xA3CB, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03CD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84E0, 14)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA3CB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A3CE:;
    /* $A3CE: 8D */ nes_instruction_boundary(0xA3CE, 4); nes_write(0x4012, g_cpu.A);
label_A3D1:;
    /* $A3D1: 20 */ nes_instruction_boundary(0xA3D1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03D3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84E0, 14)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA3D1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A3D4:;
    /* $A3D4: 8D */ nes_instruction_boundary(0xA3D4, 4); nes_write(0x4013, g_cpu.A);
label_A3D7:;
    /* $A3D7: 4C */ nes_instruction_boundary(0xA3D7, 3); nes_cpu_instruction_boundary(0x824B, 2); call_by_address_tail(0x824B, 14); return;
label_A3DA:;
    /* $A3DA: C9 */ nes_instruction_boundary(0xA3DA, 2); { int r=g_cpu.A-0xE2; g_cpu.C=(g_cpu.A>=0xE2)?1:0; FLAG_NZ(r&0xFF); }
label_A3DC:;
    /* $A3DC: D0 */ nes_instruction_boundary(0xA3DC, 2); if (!g_cpu.Z) goto label_A404;
label_A3DE:;
    /* $A3DE: 20 */ nes_instruction_boundary(0xA3DE, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03E0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84E0, 14)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA3DE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A3E1:;
    /* $A3E1: 48 */ nes_instruction_boundary(0xA3E1, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A3E2:;
    /* $A3E2: 20 */ nes_instruction_boundary(0xA3E2, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03E4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84E0, 14)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA3E2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A3E5:;
    /* $A3E5: BC */ nes_instruction_boundary(0xA3E5, 4); g_cpu.Y = nes_read((0x0637 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A3E8:;
    /* $A3E8: C8 */ nes_instruction_boundary(0xA3E8, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A3E9:;
    /* $A3E9: C8 */ nes_instruction_boundary(0xA3E9, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A3EA:;
    /* $A3EA: C8 */ nes_instruction_boundary(0xA3EA, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A3EB:;
    /* $A3EB: 29 */ nes_instruction_boundary(0xA3EB, 2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_A3ED:;
    /* $A3ED: 85 */ nes_instruction_boundary(0xA3ED, 3); nes_write(0x13, g_cpu.A);
label_A3EF:;
    /* $A3EF: B9 */ nes_instruction_boundary(0xA3EF, 4); g_cpu.A = nes_read((0x0627 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A3F2:;
    /* $A3F2: 29 */ nes_instruction_boundary(0xA3F2, 2); g_cpu.A &= 0x10; FLAG_NZ(g_cpu.A);
label_A3F4:;
    /* $A3F4: 49 */ nes_instruction_boundary(0xA3F4, 2); g_cpu.A ^= 0x10; FLAG_NZ(g_cpu.A);
label_A3F6:;
    /* $A3F6: 05 */ nes_instruction_boundary(0xA3F6, 3); g_cpu.A |= nes_read(0x13); FLAG_NZ(g_cpu.A);
label_A3F8:;
    /* $A3F8: 91 */ nes_instruction_boundary(0xA3F8, 6); nes_write((nes_read16zp(0x24) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A3FA:;
    /* $A3FA: 68 */ nes_instruction_boundary(0xA3FA, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A3FB:;
    /* $A3FB: 88 */ nes_instruction_boundary(0xA3FB, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A3FC:;
    /* $A3FC: 91 */ nes_instruction_boundary(0xA3FC, 6); nes_write((nes_read16zp(0x24) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A3FE:;
    /* $A3FE: 20 */ nes_instruction_boundary(0xA3FE, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0400); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x82E6, 14)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA3FE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A401:;
    /* $A401: 4C */ nes_instruction_boundary(0xA401, 3); nes_cpu_instruction_boundary(0x824B, 2); call_by_address_tail(0x824B, 14); return;
label_A404:;
    /* $A404: C9 */ nes_instruction_boundary(0xA404, 2); { int r=g_cpu.A-0xE3; g_cpu.C=(g_cpu.A>=0xE3)?1:0; FLAG_NZ(r&0xFF); }
label_A406:;
    /* $A406: D0 */ nes_instruction_boundary(0xA406, 2); if (!g_cpu.Z) goto label_A414;
label_A408:;
    /* $A408: 20 */ nes_instruction_boundary(0xA408, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x040A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84E0, 14)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA408, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A40B:;
    /* $A40B: 10 */ nes_instruction_boundary(0xA40B, 2); if (!g_cpu.N) goto label_A40E;
label_A40D:;
    /* $A40D: 88 */ nes_instruction_boundary(0xA40D, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A40E:;
    /* $A40E: 20 */ nes_instruction_boundary(0xA40E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0410); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8666, 14)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA40E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A411:;
    /* $A411: 4C */ nes_instruction_boundary(0xA411, 3); nes_cpu_instruction_boundary(0x824B, 2); call_by_address_tail(0x824B, 14); return;
label_A414:;
    /* $A414: C9 */ nes_instruction_boundary(0xA414, 2); { int r=g_cpu.A-0xE1; g_cpu.C=(g_cpu.A>=0xE1)?1:0; FLAG_NZ(r&0xFF); }
label_A416:;
    /* $A416: D0 */ nes_instruction_boundary(0xA416, 2); if (!g_cpu.Z) goto label_A421;
label_A418:;
    /* $A418: 20 */ nes_instruction_boundary(0xA418, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x041A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84E0, 14)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA418, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A41B:;
    /* $A41B: 8D */ nes_instruction_boundary(0xA41B, 4); nes_write(0x0601, g_cpu.A);
label_A41E:;
    /* $A41E: 4C */ nes_instruction_boundary(0xA41E, 3); nes_cpu_instruction_boundary(0x824B, 2); call_by_address_tail(0x824B, 14); return;
label_A421:;
    /* $A421: C9 */ nes_instruction_boundary(0xA421, 2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_A423:;
    /* $A423: D0 */ nes_instruction_boundary(0xA423, 2); if (!g_cpu.Z) goto label_A431;
label_A425:;
    /* $A425: A9 */ nes_instruction_boundary(0xA425, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A427:;
    /* $A427: 9D */ nes_instruction_boundary(0xA427, 5); nes_write((0x0641 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A42A:;
    /* $A42A: 9D */ nes_instruction_boundary(0xA42A, 5); nes_write((0x065F + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A42D:;
    /* $A42D: 20 */ nes_instruction_boundary(0xA42D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x042F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x85E7, 14)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA42D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A430:;
    /* $A430: 60 */ nes_instruction_boundary(0xA430, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A431:;
    /* $A431: BD */ nes_instruction_boundary(0xA431, 4); g_cpu.A = nes_read((0x06C3 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A434:;
    /* $A434: 85 */ nes_instruction_boundary(0xA434, 3); nes_write(0x26, g_cpu.A);
label_A436:;
    /* $A436: 20 */ nes_instruction_boundary(0xA436, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0438); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8441, 14)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA436, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A439:;
    /* $A439: A5 */ nes_instruction_boundary(0xA439, 3); g_cpu.A = nes_read(0x26); FLAG_NZ(g_cpu.A);
label_A43B:;
    /* $A43B: 9D */ nes_instruction_boundary(0xA43B, 5); nes_write((0x06C3 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A43E:;
    /* $A43E: 4C */ nes_instruction_boundary(0xA43E, 3); nes_cpu_instruction_boundary(0x824E, 2); call_by_address_tail(0x824E, 14); return;
}

void func_AC74_b14(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AC74_b14");
#endif
label_AC74:;
    /* $AC74: 04 */ nes_instruction_boundary(0xAC74, 3); (void)nes_read(0xDE); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AC76:;
    /* $AC76: 94 */ nes_instruction_boundary(0xAC76, 4); nes_write((0x00 + g_cpu.X) & 0xFF, g_cpu.Y);
label_AC78:;
    /* $AC78: EB */ nes_instruction_boundary(0xAC78, 2); { uint8_t m=0x94; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AC7A:;
    /* $AC7A: 08 */ nes_instruction_boundary(0xAC7A, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_AC7B:;
    /* $AC7B: 61 */ nes_instruction_boundary(0xAC7B, 6); { uint8_t m=nes_read(nes_read16zp((0x94 + g_cpu.X) & 0xFF)); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AC7D:;
    /* $AC7D: 0C */ nes_instruction_boundary(0xAC7D, 4); (void)nes_read(0xEB03); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AC80:;
    /* $AC80: 94 */ nes_instruction_boundary(0xAC80, 4); nes_write((0x08 + g_cpu.X) & 0xFF, g_cpu.Y);
label_AC82:;
    /* $AC82: DE */ nes_instruction_boundary(0xAC82, 7); { uint16_t a=(0x0094 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AC85:;
    /* $AC85: DE */ nes_instruction_boundary(0xAC85, 7); { uint16_t a=(0x0494 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AC88:;
    /* $AC88: 04 */ nes_instruction_boundary(0xAC88, 3); (void)nes_read(0x0C); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AC8A:;
    /* $AC8A: 95 */ nes_instruction_boundary(0xAC8A, 4); nes_write((0x00 + g_cpu.X) & 0xFF, g_cpu.A);
label_AC8C:;
    /* $AC8C: 6C */ nes_instruction_boundary(0xAC8C, 5); { uint16_t _jt = nes_read16_jmpbug(0x0495); nes_cpu_instruction_boundary(_jt, 2); call_by_address_tail(_jt, -1); return; }
}

void func_A93D_b14(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A93D_b14");
#endif
label_A93D:;
    /* $A93D: 82 */ nes_instruction_boundary(0xA93D, 2); /* NOP */
label_A93F:;
    /* $A93F: 46 */ nes_instruction_boundary(0xA93F, 5); { uint16_t a=0x87; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_A941:;
    /* $A941: 90 */ nes_instruction_boundary(0xA941, 2); if (!g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x08CA), 14); return; }
label_A943:;
    /* $A943: 48 */ nes_instruction_boundary(0xA943, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A944:;
    /* $A944: 87 */ nes_instruction_boundary(0xA944, 3); nes_write(0x89, g_cpu.A & g_cpu.X); /* SAX */
label_A946:;
    /* $A946: 88 */ nes_instruction_boundary(0xA946, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A947:;
    /* $A947: 48 */ nes_instruction_boundary(0xA947, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A948:;
    /* $A948: 87 */ nes_instruction_boundary(0xA948, 3); nes_write(0x93, g_cpu.A & g_cpu.X); /* SAX */
label_A94A:;
    /* $A94A: 88 */ nes_instruction_boundary(0xA94A, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A94B:;
    /* $A94B: 48 */ nes_instruction_boundary(0xA94B, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A94C:;
    /* $A94C: 87 */ nes_instruction_boundary(0xA94C, 3); nes_write(0xA2, g_cpu.A & g_cpu.X); /* SAX */
label_A94E:;
    /* $A94E: 88 */ nes_instruction_boundary(0xA94E, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A94F:;
    /* $A94F: 4B */ nes_instruction_boundary(0xA94F, 2); g_cpu.A &= 0x88; g_cpu.C=g_cpu.A&1; g_cpu.A>>=1; FLAG_NZ(g_cpu.A);
label_A951:;
    /* $A951: 5E */ nes_instruction_boundary(0xA951, 7); { uint16_t a=(0xAD87 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_A954:;
    /* $A954: 88 */ nes_instruction_boundary(0xA954, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A955:;
    /* $A955: 01 */ nes_instruction_boundary(0xA955, 6); g_cpu.A |= nes_read(nes_read16zp((0x02 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A957:;
    /* $A957: 03 */ nes_instruction_boundary(0xA957, 8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A959:;
    /* $A959: 05 */ nes_instruction_boundary(0xA959, 3); g_cpu.A |= nes_read(0x06); FLAG_NZ(g_cpu.A);
label_A95B:;
    /* $A95B: 05 */ nes_instruction_boundary(0xA95B, 3); g_cpu.A |= nes_read(0x0A); FLAG_NZ(g_cpu.A);
label_A95D:;
    /* $A95D: 0F */ nes_instruction_boundary(0xA95D, 6); { uint16_t a=0x1E14; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A960:;
    /* $A960: 50 */ nes_instruction_boundary(0xA960, 2); if (!g_cpu.V) goto label_A96B;
label_A962:;
    /* $A962: 12 */ nes_instruction_boundary(0xA962, 2); /* ILLEGAL $12 — skip 1 */
label_A963:;
    /* $A963: 1B */ nes_instruction_boundary(0xA963, 7); { uint16_t a=(0x2D24 + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A966:;
    /* $A966: 36 */ nes_instruction_boundary(0xA966, 6); { uint16_t a=(0x07 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A968:;
    /* $A968: 0E */ nes_instruction_boundary(0xA968, 6); { uint16_t a=0x1C15; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A96B:;
    /* $A96B: 23 */ nes_instruction_boundary(0xA96B, 8); { uint16_t a=nes_read16zp((0x2A + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_A96D:;
    /* $A96D: 06 */ nes_instruction_boundary(0xA96D, 5); { uint16_t a=0x0C; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A96F:;
    /* $A96F: 12 */ nes_instruction_boundary(0xA96F, 2); /* ILLEGAL $12 — skip 1 */
label_A970:;
    /* $A970: 18 */ nes_instruction_boundary(0xA970, 2); g_cpu.C = 0;
label_A971:;
    /* $A971: 1E */ nes_instruction_boundary(0xA971, 7); { uint16_t a=(0x0824 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A974:;
    /* $A974: 10 */ nes_instruction_boundary(0xA974, 2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x098E), 14); return; }
label_A976:;
    /* $A976: 20 */ nes_instruction_boundary(0xA976, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0978); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x3028, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA976, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A979:;
    /* $A979: 0A */ nes_instruction_boundary(0xA979, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A97A:;
    /* $A97A: 14 */ nes_instruction_boundary(0xA97A, 4); (void)nes_read((0x1E + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A97C:;
    /* $A97C: 28 */ nes_instruction_boundary(0xA97C, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_A97D:;
    /* $A97D: 32 */ nes_instruction_boundary(0xA97D, 2); /* ILLEGAL $32 — skip 1 */
label_A97E:;
    /* $A97E: 3C */ nes_instruction_boundary(0xA97E, 4); (void)nes_read((0x160B + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A981:;
    /* $A981: 21 */ nes_instruction_boundary(0xA981, 6); g_cpu.A &= nes_read(nes_read16zp((0x2C + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A983:;
    /* $A983: 37 */ nes_instruction_boundary(0xA983, 6); { uint16_t a=(0x42 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_A985:;
    /* $A985: 04 */ nes_instruction_boundary(0xA985, 3); (void)nes_read(0x04); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A987:;
    /* $A987: 08 */ nes_instruction_boundary(0xA987, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_A988:;
    /* $A988: 10 */ nes_instruction_boundary(0xA988, 2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x09B2), 14); return; }
label_A98A:;
    /* $A98A: 20 */ nes_instruction_boundary(0xA98A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x098C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x0403, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA98A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A98D:;
    /* $A98D: 09 */ nes_instruction_boundary(0xA98D, 2); g_cpu.A |= 0x0C; FLAG_NZ(g_cpu.A);
label_A98F:;
    /* $A98F: 1B */ nes_instruction_boundary(0xA98F, 7); { uint16_t a=(0x003F + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A992:;
    /* $A992: 10 */ nes_instruction_boundary(0xA992, 2); if (!g_cpu.N) goto label_A9B4;
label_A994:;
    /* $A994: 30 */ nes_instruction_boundary(0xA994, 2); if (g_cpu.N) goto label_A9D3;
label_A996:;
    /* $A996: 4A */ nes_instruction_boundary(0xA996, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_A997:;
    /* $A997: 51 */ nes_instruction_boundary(0xA997, 5); g_cpu.A ^= nes_read((nes_read16zp(0x61) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A999:;
    /* $A999: 71 */ nes_instruction_boundary(0xA999, 5); { uint8_t m=nes_read((nes_read16zp(0x7E) + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A99B:;
    /* $A99B: 85 */ nes_instruction_boundary(0xA99B, 3); nes_write(0x08, g_cpu.A);
label_A99D:;
    /* $A99D: 18 */ nes_instruction_boundary(0xA99D, 2); g_cpu.C = 0;
label_A99E:;
    /* $A99E: 28 */ nes_instruction_boundary(0xA99E, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_A99F:;
    /* $A99F: 38 */ nes_instruction_boundary(0xA99F, 2); g_cpu.C = 1;
label_A9A0:;
    /* $A9A0: 48 */ nes_instruction_boundary(0xA9A0, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A9A1:;
    /* $A9A1: 58 */ nes_instruction_boundary(0xA9A1, 2); g_cpu.I = 0;
label_A9A2:;
    /* $A9A2: 00 */ nes_instruction_boundary(0xA9A2, 7); nes_brk_executed(0xA9A2); return;
label_A9A3:;
    /* $A9A3: 10 */ nes_instruction_boundary(0xA9A3, 2); if (!g_cpu.N) goto label_A9C5;
label_A9A5:;
    /* $A9A5: 30 */ nes_instruction_boundary(0xA9A5, 2); if (g_cpu.N) goto label_A9E7;
label_A9A7:;
    /* $A9A7: 50 */ nes_instruction_boundary(0xA9A7, 2); if (!g_cpu.V) goto label_AA03;
label_A9A9:;
    /* $A9A9: 5E */ nes_instruction_boundary(0xA9A9, 7); { uint16_t a=(0x6F68 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_A9AC:;
    /* $A9AC: 7C */ nes_instruction_boundary(0xA9AC, 4); (void)nes_read((0x9C8C + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A9AF:;
    /* $A9AF: C2 */ nes_instruction_boundary(0xA9AF, 2); /* NOP */
label_A9B1:;
    /* $A9B1: E2 */ nes_instruction_boundary(0xA9B1, 2); /* NOP */
label_A9B3:;
    /* $A9B3: 02 */ nes_instruction_boundary(0xA9B3, 2); /* ILLEGAL $02 — skip 1 */
label_A9B4:;
    /* $A9B4: 12 */ nes_instruction_boundary(0xA9B4, 2); /* ILLEGAL $12 — skip 1 */
label_A9B5:;
    /* $A9B5: 22 */ nes_instruction_boundary(0xA9B5, 2); /* ILLEGAL $22 — skip 1 */
label_A9B6:;
    /* $A9B6: 32 */ nes_instruction_boundary(0xA9B6, 2); /* ILLEGAL $32 — skip 1 */
label_A9B7:;
    /* $A9B7: 36 */ nes_instruction_boundary(0xA9B7, 6); { uint16_t a=(0x3A + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9B9:;
    /* $A9B9: 00 */ nes_instruction_boundary(0xA9B9, 7); nes_brk_executed(0xA9B9); return;
label_A9BA:;
    /* $A9BA: 10 */ nes_instruction_boundary(0xA9BA, 2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x09DC), 14); return; }
label_A9BC:;
    /* $A9BC: 30 */ nes_instruction_boundary(0xA9BC, 2); if (g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x09FE), 14); return; }
label_A9BE:;
    /* $A9BE: 50 */ nes_instruction_boundary(0xA9BE, 2); if (!g_cpu.V) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0A20), 14); return; }
label_A9C0:;
    /* $A9C0: 81 */ nes_instruction_boundary(0xA9C0, 6); nes_write(nes_read16zp((0x8E + g_cpu.X) & 0xFF), g_cpu.A);
label_A9C2:;
    /* $A9C2: 9B */ nes_instruction_boundary(0xA9C2, 5); /* ILLEGAL $9B — skip 3 */
label_A9C5:;
    /* $A9C5: CB */ nes_instruction_boundary(0xA9C5, 2); { uint8_t t=(uint8_t)(g_cpu.A & g_cpu.X); g_cpu.C=(t>=0xD5)?1:0; g_cpu.X=(t-0xD5)&0xFF; FLAG_NZ(g_cpu.X); }
label_A9C7:;
    /* $A9C7: E5 */ nes_instruction_boundary(0xA9C7, 3); { uint8_t m=nes_read(0xF5); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A9C9:;
    /* $A9C9: 05 */ nes_instruction_boundary(0xA9C9, 3); g_cpu.A |= nes_read(0x12); FLAG_NZ(g_cpu.A);
label_A9CB:;
    /* $A9CB: A0 */ nes_instruction_boundary(0xA9CB, 2); g_cpu.Y = 0xA0; FLAG_NZ(g_cpu.Y);
label_A9CD:;
    /* $A9CD: A0 */ nes_instruction_boundary(0xA9CD, 2); g_cpu.Y = 0xA0; FLAG_NZ(g_cpu.Y);
label_A9CF:;
    /* $A9CF: A0 */ nes_instruction_boundary(0xA9CF, 2); g_cpu.Y = 0xA0; FLAG_NZ(g_cpu.Y);
label_A9D1:;
    /* $A9D1: A0 */ nes_instruction_boundary(0xA9D1, 2); g_cpu.Y = 0xA0; FLAG_NZ(g_cpu.Y);
label_A9D3:;
    /* $A9D3: A0 */ nes_instruction_boundary(0xA9D3, 2); g_cpu.Y = 0xA0; FLAG_NZ(g_cpu.Y);
label_A9D5:;
    /* $A9D5: A0 */ nes_instruction_boundary(0xA9D5, 2); g_cpu.Y = 0xAF; FLAG_NZ(g_cpu.Y);
label_A9D7:;
    /* $A9D7: AF */ nes_instruction_boundary(0xA9D7, 4); g_cpu.A = g_cpu.X = nes_read(0xAFAF); FLAG_NZ(g_cpu.A);
label_A9DA:;
    /* $A9DA: AF */ nes_instruction_boundary(0xA9DA, 4); g_cpu.A = g_cpu.X = nes_read(0xA0AF); FLAG_NZ(g_cpu.A);
label_A9DD:;
    /* $A9DD: A0 */ nes_instruction_boundary(0xA9DD, 2); g_cpu.Y = 0xA0; FLAG_NZ(g_cpu.Y);
label_A9DF:;
    /* $A9DF: A0 */ nes_instruction_boundary(0xA9DF, 2); g_cpu.Y = 0xA0; FLAG_NZ(g_cpu.Y);
label_A9E1:;
    /* $A9E1: A0 */ nes_instruction_boundary(0xA9E1, 2); g_cpu.Y = 0xA0; FLAG_NZ(g_cpu.Y);
label_A9E3:;
    /* $A9E3: A0 */ nes_instruction_boundary(0xA9E3, 2); g_cpu.Y = 0xA0; FLAG_NZ(g_cpu.Y);
label_A9E5:;
    /* $A9E5: A0 */ nes_instruction_boundary(0xA9E5, 2); g_cpu.Y = 0xA0; FLAG_NZ(g_cpu.Y);
label_A9E7:;
    /* $A9E7: A0 */ nes_instruction_boundary(0xA9E7, 2); g_cpu.Y = 0xA0; FLAG_NZ(g_cpu.Y);
label_A9E9:;
    /* $A9E9: AD */ nes_instruction_boundary(0xA9E9, 4); g_cpu.A = nes_read(0xADAD); FLAG_NZ(g_cpu.A);
label_A9EC:;
    /* $A9EC: AD */ nes_instruction_boundary(0xA9EC, 4); g_cpu.A = nes_read(0xAEAE); FLAG_NZ(g_cpu.A);
label_A9EF:;
    /* $A9EF: AE */ nes_instruction_boundary(0xA9EF, 4); g_cpu.X = nes_read(0xAEAE); FLAG_NZ(g_cpu.X);
label_A9F2:;
    /* $A9F2: AE */ nes_instruction_boundary(0xA9F2, 4); g_cpu.X = nes_read(0xA0A0); FLAG_NZ(g_cpu.X);
label_A9F5:;
    /* $A9F5: A0 */ nes_instruction_boundary(0xA9F5, 2); g_cpu.Y = 0xA0; FLAG_NZ(g_cpu.Y);
label_A9F7:;
    /* $A9F7: A0 */ nes_instruction_boundary(0xA9F7, 2); g_cpu.Y = 0xA0; FLAG_NZ(g_cpu.Y);
label_A9F9:;
    /* $A9F9: A0 */ nes_instruction_boundary(0xA9F9, 2); g_cpu.Y = 0xAB; FLAG_NZ(g_cpu.Y);
label_A9FB:;
    /* $A9FB: AB */ nes_instruction_boundary(0xA9FB, 2); g_cpu.A = g_cpu.X = 0xAB; FLAG_NZ(g_cpu.A);
label_A9FD:;
    /* $A9FD: AB */ nes_instruction_boundary(0xA9FD, 2); g_cpu.A = g_cpu.X = 0xAB; FLAG_NZ(g_cpu.A);
label_A9FF:;
    /* $A9FF: AB */ nes_instruction_boundary(0xA9FF, 2); g_cpu.A = g_cpu.X = 0xAB; FLAG_NZ(g_cpu.A);
label_AA01:;
    /* $AA01: AB */ nes_instruction_boundary(0xAA01, 2); g_cpu.A = g_cpu.X = 0xAB; FLAG_NZ(g_cpu.A);
label_AA03:;
    /* $AA03: AC */ nes_instruction_boundary(0xAA03, 4); g_cpu.Y = nes_read(0x1EAC); FLAG_NZ(g_cpu.Y);
label_AA06:;
    /* $AA06: 1E */ nes_instruction_boundary(0xAA06, 7); { uint16_t a=(0x1E1E + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AA09:;
    /* $AA09: 1E */ nes_instruction_boundary(0xAA09, 7); { uint16_t a=(0x1E1E + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AA0C:;
    /* $AA0C: 1E */ nes_instruction_boundary(0xAA0C, 7); { uint16_t a=(0x1E1E + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AA0F:;
    /* $AA0F: 1E */ nes_instruction_boundary(0xAA0F, 7); { uint16_t a=(0x1E1E + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AA12:;
    /* $AA12: 1E */ nes_instruction_boundary(0xAA12, 7); { uint16_t a=(0x1E1E + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AA15:;
    /* $AA15: 1E */ nes_instruction_boundary(0xAA15, 7); { uint16_t a=(0x1F1F + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AA18:;
    /* $AA18: 1F */ nes_instruction_boundary(0xAA18, 7); { uint16_t a=(0x1F1F + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AA1B:;
    /* $AA1B: 1F */ nes_instruction_boundary(0xAA1B, 7); { uint16_t a=(0x1F1F + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AA1E:;
    /* $AA1E: 1F */ nes_instruction_boundary(0xAA1E, 7); { uint16_t a=(0x1F1F + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AA21:;
    /* $AA21: 1F */ nes_instruction_boundary(0xAA21, 7); { uint16_t a=(0x1F1F + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AA24:;
    /* $AA24: 1F */ nes_instruction_boundary(0xAA24, 7); { uint16_t a=(0x1F1F + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AA27:;
    /* $AA27: 1F */ nes_instruction_boundary(0xAA27, 7); { uint16_t a=(0x1F1F + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AA2A:;
    /* $AA2A: 1F */ nes_instruction_boundary(0xAA2A, 7); { uint16_t a=(0x1F1F + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AA2D:;
    /* $AA2D: 20 */ nes_instruction_boundary(0xAA2D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A2F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x2020, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAA2D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AA30:;
    /* $AA30: 20 */ nes_instruction_boundary(0xAA30, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A32); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x2020, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAA30, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AA33:;
    /* $AA33: 20 */ nes_instruction_boundary(0xAA33, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A35); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x2020, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAA33, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AA36:;
    /* $AA36: 20 */ nes_instruction_boundary(0xAA36, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A38); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x2020, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAA36, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AA39:;
    /* $AA39: 20 */ nes_instruction_boundary(0xAA39, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A3B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x2020, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAA39, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AA3C:;
    /* $AA3C: 20 */ nes_instruction_boundary(0xAA3C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A3E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x2020, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAA3C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AA3F:;
    /* $AA3F: 9F */ nes_instruction_boundary(0xAA3F, 5); /* ILLEGAL $9F — skip 3 */
label_AA42:;
    /* $AA42: B1 */ nes_instruction_boundary(0xAA42, 5); g_cpu.A = nes_read((nes_read16zp(0xB8) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AA44:;
    /* $AA44: BC */ nes_instruction_boundary(0xAA44, 4); g_cpu.Y = nes_read((0xC7C0 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_AA47:;
    /* $AA47: CE */ nes_instruction_boundary(0xAA47, 6); { uint16_t a=0xD6D2; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AA4A:;
    /* $AA4A: DD */ nes_instruction_boundary(0xAA4A, 4); { uint8_t m=nes_read((0xE8E1 + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AA4D:;
    /* $AA4D: EC */ nes_instruction_boundary(0xAA4D, 4); { uint8_t m=nes_read(0xF4F0); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AA50:;
    /* $AA50: F8 */ nes_instruction_boundary(0xAA50, 2); g_cpu.D = 1;
label_AA51:;
    /* $AA51: FC */ nes_instruction_boundary(0xAA51, 4); (void)nes_read((0x0400 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AA54:;
    /* $AA54: 08 */ nes_instruction_boundary(0xAA54, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_AA55:;
    /* $AA55: 0F */ nes_instruction_boundary(0xAA55, 6); { uint16_t a=0x1D16; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AA58:;
    /* $AA58: 24 */ nes_instruction_boundary(0xAA58, 3); { uint8_t m=nes_read(0x28); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_AA5A:;
    /* $AA5A: 2C */ nes_instruction_boundary(0xAA5A, 4); { uint8_t m=nes_read(0x3430); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_AA5D:;
    /* $AA5D: 38 */ nes_instruction_boundary(0xAA5D, 2); g_cpu.C = 1;
label_AA5E:;
    /* $AA5E: 3C */ nes_instruction_boundary(0xAA5E, 4); (void)nes_read((0x4440 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AA61:;
    /* $AA61: 4B */ nes_instruction_boundary(0xAA61, 2); g_cpu.A &= 0x52; g_cpu.C=g_cpu.A&1; g_cpu.A>>=1; FLAG_NZ(g_cpu.A);
label_AA63:;
    /* $AA63: 56 */ nes_instruction_boundary(0xAA63, 6); { uint16_t a=(0x5A + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_AA65:;
    /* $AA65: 5E */ nes_instruction_boundary(0xAA65, 7); { uint16_t a=(0x7E6E + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_AA68:;
    /* $AA68: 88 */ nes_instruction_boundary(0xAA68, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_AA69:;
    /* $AA69: 95 */ nes_instruction_boundary(0xAA69, 4); nes_write((0x9F + g_cpu.X) & 0xFF, g_cpu.A);
label_AA6B:;
    /* $AA6B: A3 */ nes_instruction_boundary(0xAA6B, 6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0xA7 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AA6D:;
    /* $AA6D: AB */ nes_instruction_boundary(0xAA6D, 2); g_cpu.A = g_cpu.X = 0xB5; FLAG_NZ(g_cpu.A);
label_AA6F:;
    /* $AA6F: C2 */ nes_instruction_boundary(0xAA6F, 2); /* NOP */
label_AA71:;
    /* $AA71: CD */ nes_instruction_boundary(0xAA71, 4); { uint8_t m=nes_read(0xD8D4); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AA74:;
    /* $AA74: DF */ nes_instruction_boundary(0xAA74, 7); { uint16_t a=(0xEAE6 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_AA77:;
    /* $AA77: EE */ nes_instruction_boundary(0xAA77, 6); { uint16_t a=0xFCF2; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AA7A:;
    /* $AA7A: 03 */ nes_instruction_boundary(0xAA7A, 8); { uint16_t a=nes_read16zp((0x07 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AA7C:;
    /* $AA7C: 0B */ nes_instruction_boundary(0xAA7C, 2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_AA7E:;
    /* $AA7E: 13 */ nes_instruction_boundary(0xAA7E, 8); { uint16_t a=(nes_read16zp(0x1A) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AA80:;
    /* $AA80: 21 */ nes_instruction_boundary(0xAA80, 6); g_cpu.A &= nes_read(nes_read16zp((0x2B + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AA82:;
    /* $AA82: 2F */ nes_instruction_boundary(0xAA82, 6); { uint16_t a=0x433C; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_AA85:;
    /* $AA85: 4A */ nes_instruction_boundary(0xAA85, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_AA86:;
    /* $AA86: 51 */ nes_instruction_boundary(0xAA86, 5); g_cpu.A ^= nes_read((nes_read16zp(0x55) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AA88:;
    /* $AA88: 59 */ nes_instruction_boundary(0xAA88, 4); g_cpu.A ^= nes_read((0x6760 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AA8B:;
    /* $AA8B: 6B */ nes_instruction_boundary(0xAA8B, 2); { g_cpu.A &= 0x72; uint8_t c=g_cpu.C; g_cpu.A=((g_cpu.A>>1)|(c<<7))&0xFF; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>6)&1; g_cpu.V=(((g_cpu.A>>6)&1)^((g_cpu.A>>5)&1)); }
label_AA8D:;
    /* $AA8D: 76 */ nes_instruction_boundary(0xAA8D, 6); { uint16_t a=(0x7D + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AA8F:;
    /* $AA8F: 84 */ nes_instruction_boundary(0xAA8F, 3); nes_write(0x8B, g_cpu.Y);
label_AA91:;
    /* $AA91: 92 */ nes_instruction_boundary(0xAA91, 2); /* ILLEGAL $92 — skip 1 */
label_AA92:;
    /* $AA92: 99 */ nes_instruction_boundary(0xAA92, 5); nes_write((0xADA9 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_AA95:;
    /* $AA95: B1 */ nes_instruction_boundary(0xAA95, 5); g_cpu.A = nes_read((nes_read16zp(0xB5) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AA97:;
    /* $AA97: 8B */ nes_instruction_boundary(0xAA97, 2); /* ILLEGAL $8B — skip 2 */
label_AA99:;
    /* $AA99: 8B */ nes_instruction_boundary(0xAA99, 2); /* ILLEGAL $8B — skip 2 */
label_AA9B:;
    /* $AA9B: 8B */ nes_instruction_boundary(0xAA9B, 2); /* ILLEGAL $8B — skip 2 */
label_AA9D:;
    /* $AA9D: 8B */ nes_instruction_boundary(0xAA9D, 2); /* ILLEGAL $8B — skip 2 */
label_AA9F:;
    /* $AA9F: 8B */ nes_instruction_boundary(0xAA9F, 2); /* ILLEGAL $8B — skip 2 */
label_AAA1:;
    /* $AAA1: 8B */ nes_instruction_boundary(0xAAA1, 2); /* ILLEGAL $8B — skip 2 */
label_AAA3:;
    /* $AAA3: 8B */ nes_instruction_boundary(0xAAA3, 2); /* ILLEGAL $8B — skip 2 */
label_AAA5:;
    /* $AAA5: 8B */ nes_instruction_boundary(0xAAA5, 2); /* ILLEGAL $8B — skip 2 */
label_AAA7:;
    /* $AAA7: 8B */ nes_instruction_boundary(0xAAA7, 2); /* ILLEGAL $8B — skip 2 */
label_AAA9:;
    /* $AAA9: 8B */ nes_instruction_boundary(0xAAA9, 2); /* ILLEGAL $8B — skip 2 */
label_AAAB:;
    /* $AAAB: 8C */ nes_instruction_boundary(0xAAAB, 4); nes_write(0x8C8C, g_cpu.Y);
label_AAAE:;
    /* $AAAE: 8C */ nes_instruction_boundary(0xAAAE, 4); nes_write(0x8C8C, g_cpu.Y);
label_AAB1:;
    /* $AAB1: 8C */ nes_instruction_boundary(0xAAB1, 4); nes_write(0x8C8C, g_cpu.Y);
label_AAB4:;
    /* $AAB4: 8C */ nes_instruction_boundary(0xAAB4, 4); nes_write(0x8C8C, g_cpu.Y);
label_AAB7:;
    /* $AAB7: 8C */ nes_instruction_boundary(0xAAB7, 4); nes_write(0x8C8C, g_cpu.Y);
label_AABA:;
    /* $AABA: 8C */ nes_instruction_boundary(0xAABA, 4); nes_write(0x8C8C, g_cpu.Y);
label_AABD:;
    /* $AABD: 8C */ nes_instruction_boundary(0xAABD, 4); nes_write(0x8C8C, g_cpu.Y);
label_AAC0:;
    /* $AAC0: 8C */ nes_instruction_boundary(0xAAC0, 4); nes_write(0x8C8C, g_cpu.Y);
label_AAC3:;
    /* $AAC3: 8C */ nes_instruction_boundary(0xAAC3, 4); nes_write(0x8C8C, g_cpu.Y);
label_AAC6:;
    /* $AAC6: 8C */ nes_instruction_boundary(0xAAC6, 4); nes_write(0x8C8C, g_cpu.Y);
label_AAC9:;
    /* $AAC9: 8C */ nes_instruction_boundary(0xAAC9, 4); nes_write(0x8C8C, g_cpu.Y);
label_AACC:;
    /* $AACC: 8C */ nes_instruction_boundary(0xAACC, 4); nes_write(0x8C8C, g_cpu.Y);
label_AACF:;
    /* $AACF: 8C */ nes_instruction_boundary(0xAACF, 4); nes_write(0x8C8C, g_cpu.Y);
label_AAD2:;
    /* $AAD2: 8D */ nes_instruction_boundary(0xAAD2, 4); nes_write(0x8D8D, g_cpu.A);
label_AAD5:;
    /* $AAD5: 8D */ nes_instruction_boundary(0xAAD5, 4); nes_write(0x8D8D, g_cpu.A);
label_AAD8:;
    /* $AAD8: 8D */ nes_instruction_boundary(0xAAD8, 4); nes_write(0x8D8D, g_cpu.A);
label_AADB:;
    /* $AADB: 8D */ nes_instruction_boundary(0xAADB, 4); nes_write(0x8D8D, g_cpu.A);
label_AADE:;
    /* $AADE: 8D */ nes_instruction_boundary(0xAADE, 4); nes_write(0x8D8D, g_cpu.A);
label_AAE1:;
    /* $AAE1: 8D */ nes_instruction_boundary(0xAAE1, 4); nes_write(0x8D8D, g_cpu.A);
label_AAE4:;
    /* $AAE4: 8D */ nes_instruction_boundary(0xAAE4, 4); nes_write(0x8D8D, g_cpu.A);
label_AAE7:;
    /* $AAE7: 8D */ nes_instruction_boundary(0xAAE7, 4); nes_write(0x8D8D, g_cpu.A);
label_AAEA:;
    /* $AAEA: 8D */ nes_instruction_boundary(0xAAEA, 4); nes_write(0x8D8D, g_cpu.A);
label_AAED:;
    /* $AAED: 8D */ nes_instruction_boundary(0xAAED, 4); nes_write(0x038D, g_cpu.A);
label_AAF0:;
    /* $AAF0: 0A */ nes_instruction_boundary(0xAAF0, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_AAF1:;
    /* $AAF1: 02 */ nes_instruction_boundary(0xAAF1, 2); /* ILLEGAL $02 — skip 1 */
label_AAF2:;
    /* $AAF2: 02 */ nes_instruction_boundary(0xAAF2, 2); /* ILLEGAL $02 — skip 1 */
label_AAF3:;
    /* $AAF3: 02 */ nes_instruction_boundary(0xAAF3, 2); /* ILLEGAL $02 — skip 1 */
label_AAF4:;
    /* $AAF4: 02 */ nes_instruction_boundary(0xAAF4, 2); /* ILLEGAL $02 — skip 1 */
label_AAF5:;
    /* $AAF5: 0A */ nes_instruction_boundary(0xAAF5, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_AAF6:;
    /* $AAF6: 03 */ nes_instruction_boundary(0xAAF6, 8); { uint16_t a=nes_read16zp((0x02 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AAF8:;
    /* $AAF8: 02 */ nes_instruction_boundary(0xAAF8, 2); /* ILLEGAL $02 — skip 1 */
label_AAF9:;
    /* $AAF9: 0A */ nes_instruction_boundary(0xAAF9, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_AAFA:;
    /* $AAFA: 02 */ nes_instruction_boundary(0xAAFA, 2); /* ILLEGAL $02 — skip 1 */
label_AAFB:;
    /* $AAFB: 0A */ nes_instruction_boundary(0xAAFB, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_AAFC:;
    /* $AAFC: 02 */ nes_instruction_boundary(0xAAFC, 2); /* ILLEGAL $02 — skip 1 */
label_AAFD:;
    /* $AAFD: 08 */ nes_instruction_boundary(0xAAFD, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_AAFE:;
    /* $AAFE: 02 */ nes_instruction_boundary(0xAAFE, 2); /* ILLEGAL $02 — skip 1 */
label_AAFF:;
    /* $AAFF: 02 */ nes_instruction_boundary(0xAAFF, 2); /* ILLEGAL $02 — skip 1 */
label_AB00:;
    /* $AB00: 08 */ nes_instruction_boundary(0xAB00, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_AB01:;
    /* $AB01: 02 */ nes_instruction_boundary(0xAB01, 2); /* ILLEGAL $02 — skip 1 */
label_AB02:;
    /* $AB02: 02 */ nes_instruction_boundary(0xAB02, 2); /* ILLEGAL $02 — skip 1 */
label_AB03:;
    /* $AB03: 02 */ nes_instruction_boundary(0xAB03, 2); /* ILLEGAL $02 — skip 1 */
label_AB04:;
    /* $AB04: 0A */ nes_instruction_boundary(0xAB04, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_AB05:;
    /* $AB05: 0A */ nes_instruction_boundary(0xAB05, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_AB06:;
    /* $AB06: 0A */ nes_instruction_boundary(0xAB06, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_AB07:;
    /* $AB07: 0A */ nes_instruction_boundary(0xAB07, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_AB08:;
    /* $AB08: 08 */ nes_instruction_boundary(0xAB08, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_AB09:;
    /* $AB09: 02 */ nes_instruction_boundary(0xAB09, 2); /* ILLEGAL $02 — skip 1 */
label_AB0A:;
    /* $AB0A: 02 */ nes_instruction_boundary(0xAB0A, 2); /* ILLEGAL $02 — skip 1 */
label_AB0B:;
    /* $AB0B: 08 */ nes_instruction_boundary(0xAB0B, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_AB0C:;
    /* $AB0C: 02 */ nes_instruction_boundary(0xAB0C, 2); /* ILLEGAL $02 — skip 1 */
label_AB0D:;
    /* $AB0D: 08 */ nes_instruction_boundary(0xAB0D, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_AB0E:;
    /* $AB0E: 08 */ nes_instruction_boundary(0xAB0E, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_AB0F:;
    /* $AB0F: 08 */ nes_instruction_boundary(0xAB0F, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_AB10:;
    /* $AB10: 03 */ nes_instruction_boundary(0xAB10, 8); { uint16_t a=nes_read16zp((0x0A + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AB12:;
    /* $AB12: 08 */ nes_instruction_boundary(0xAB12, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_AB13:;
    /* $AB13: 02 */ nes_instruction_boundary(0xAB13, 2); /* ILLEGAL $02 — skip 1 */
label_AB14:;
    /* $AB14: 02 */ nes_instruction_boundary(0xAB14, 2); /* ILLEGAL $02 — skip 1 */
label_AB15:;
    /* $AB15: 0F */ nes_instruction_boundary(0xAB15, 6); { uint16_t a=0x070F; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AB18:;
    /* $AB18: 0F */ nes_instruction_boundary(0xAB18, 6); { uint16_t a=0x0807; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AB1B:;
    /* $AB1B: 02 */ nes_instruction_boundary(0xAB1B, 2); /* ILLEGAL $02 — skip 1 */
label_AB1C:;
    /* $AB1C: 02 */ nes_instruction_boundary(0xAB1C, 2); /* ILLEGAL $02 — skip 1 */
label_AB1D:;
    /* $AB1D: 0A */ nes_instruction_boundary(0xAB1D, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_AB1E:;
    /* $AB1E: 0F */ nes_instruction_boundary(0xAB1E, 6); { uint16_t a=0x0A02; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AB21:;
    /* $AB21: 0A */ nes_instruction_boundary(0xAB21, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_AB22:;
    /* $AB22: 08 */ nes_instruction_boundary(0xAB22, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_AB23:;
    /* $AB23: 08 */ nes_instruction_boundary(0xAB23, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_AB24:;
    /* $AB24: 0A */ nes_instruction_boundary(0xAB24, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_AB25:;
    /* $AB25: 08 */ nes_instruction_boundary(0xAB25, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_AB26:;
    /* $AB26: 08 */ nes_instruction_boundary(0xAB26, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_AB27:;
    /* $AB27: 08 */ nes_instruction_boundary(0xAB27, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_AB28:;
    /* $AB28: 0E */ nes_instruction_boundary(0xAB28, 6); { uint16_t a=0x080A; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AB2B:;
    /* $AB2B: 02 */ nes_instruction_boundary(0xAB2B, 2); /* ILLEGAL $02 — skip 1 */
label_AB2C:;
    /* $AB2C: 08 */ nes_instruction_boundary(0xAB2C, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_AB2D:;
    /* $AB2D: 08 */ nes_instruction_boundary(0xAB2D, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_AB2E:;
    /* $AB2E: 0A */ nes_instruction_boundary(0xAB2E, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_AB2F:;
    /* $AB2F: 08 */ nes_instruction_boundary(0xAB2F, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_AB30:;
    /* $AB30: 0B */ nes_instruction_boundary(0xAB30, 2); g_cpu.A &= 0x02; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_AB32:;
    /* $AB32: 0B */ nes_instruction_boundary(0xAB32, 2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_AB34:;
    /* $AB34: 0A */ nes_instruction_boundary(0xAB34, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_AB35:;
    /* $AB35: 0A */ nes_instruction_boundary(0xAB35, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_AB36:;
    /* $AB36: 02 */ nes_instruction_boundary(0xAB36, 2); /* ILLEGAL $02 — skip 1 */
label_AB37:;
    /* $AB37: 02 */ nes_instruction_boundary(0xAB37, 2); /* ILLEGAL $02 — skip 1 */
label_AB38:;
    /* $AB38: 03 */ nes_instruction_boundary(0xAB38, 8); { uint16_t a=nes_read16zp((0x0A + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AB3A:;
    /* $AB3A: 02 */ nes_instruction_boundary(0xAB3A, 2); /* ILLEGAL $02 — skip 1 */
label_AB3B:;
    /* $AB3B: 0A */ nes_instruction_boundary(0xAB3B, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_AB3C:;
    /* $AB3C: 08 */ nes_instruction_boundary(0xAB3C, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_AB3D:;
    /* $AB3D: 0A */ nes_instruction_boundary(0xAB3D, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_AB3E:;
    /* $AB3E: 0A */ nes_instruction_boundary(0xAB3E, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_AB3F:;
    /* $AB3F: 0A */ nes_instruction_boundary(0xAB3F, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_AB40:;
    /* $AB40: 0A */ nes_instruction_boundary(0xAB40, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_AB41:;
    /* $AB41: 0A */ nes_instruction_boundary(0xAB41, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_AB42:;
    /* $AB42: 0F */ nes_instruction_boundary(0xAB42, 6); { uint16_t a=0x0208; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AB45:;
    /* $AB45: 08 */ nes_instruction_boundary(0xAB45, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_AB46:;
    /* $AB46: 08 */ nes_instruction_boundary(0xAB46, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_AB47:;
    /* $AB47: 0F */ nes_instruction_boundary(0xAB47, 6); { uint16_t a=0x1E1E; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AB4A:;
    /* $AB4A: 1E */ nes_instruction_boundary(0xAB4A, 7); { uint16_t a=(0x1E1E + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AB4D:;
    /* $AB4D: 14 */ nes_instruction_boundary(0xAB4D, 4); (void)nes_read((0x0F + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AB4F:;
    /* $AB4F: 21 */ nes_instruction_boundary(0xAB4F, 6); g_cpu.A &= nes_read(nes_read16zp((0x23 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AB51:;
    /* $AB51: 1E */ nes_instruction_boundary(0xAB51, 7); { uint16_t a=(0x141E + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AB54:;
    /* $AB54: 20 */ nes_instruction_boundary(0xAB54, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B56); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x0F1F, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAB54, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AB57:;
    /* $AB57: 0F */ nes_instruction_boundary(0xAB57, 6); { uint16_t a=0x0A14; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AB5A:;
    /* $AB5A: 1E */ nes_instruction_boundary(0xAB5A, 7); { uint16_t a=(0x1E1E + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AB5D:;
    /* $AB5D: 1E */ nes_instruction_boundary(0xAB5D, 7); { uint16_t a=(0x1E1E + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AB60:;
    /* $AB60: 1E */ nes_instruction_boundary(0xAB60, 7); { uint16_t a=(0x1E1E + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AB63:;
    /* $AB63: 1E */ nes_instruction_boundary(0xAB63, 7); { uint16_t a=(0x1E1E + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AB66:;
    /* $AB66: 1E */ nes_instruction_boundary(0xAB66, 7); { uint16_t a=(0x0505 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AB69:;
    /* $AB69: 1E */ nes_instruction_boundary(0xAB69, 7); { uint16_t a=(0x1E1E + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AB6C:;
    /* $AB6C: 1E */ nes_instruction_boundary(0xAB6C, 7); { uint16_t a=(0x0A19 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AB6F:;
    /* $AB6F: 0F */ nes_instruction_boundary(0xAB6F, 6); { uint16_t a=0x0514; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AB72:;
    /* $AB72: 0F */ nes_instruction_boundary(0xAB72, 6); { uint16_t a=0x1E1E; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AB75:;
    /* $AB75: 19 */ nes_instruction_boundary(0xAB75, 4); g_cpu.A |= nes_read((0x1E05 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AB78:;
    /* $AB78: 1E */ nes_instruction_boundary(0xAB78, 7); { uint16_t a=(0x1E19 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AB7B:;
    /* $AB7B: 14 */ nes_instruction_boundary(0xAB7B, 4); (void)nes_read((0x1E + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AB7D:;
    /* $AB7D: 14 */ nes_instruction_boundary(0xAB7D, 4); (void)nes_read((0x1E + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AB7F:;
    /* $AB7F: 1E */ nes_instruction_boundary(0xAB7F, 7); { uint16_t a=(0x1E1E + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AB82:;
    /* $AB82: 1E */ nes_instruction_boundary(0xAB82, 7); { uint16_t a=(0x190F + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AB85:;
    /* $AB85: 1E */ nes_instruction_boundary(0xAB85, 7); { uint16_t a=(0x141E + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AB88:;
    /* $AB88: 1E */ nes_instruction_boundary(0xAB88, 7); { uint16_t a=(0x0A1E + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AB8B:;
    /* $AB8B: 1E */ nes_instruction_boundary(0xAB8B, 7); { uint16_t a=(0x1E1E + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AB8E:;
    /* $AB8E: 1C */ nes_instruction_boundary(0xAB8E, 4); (void)nes_read((0x1E1E + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AB91:;
    /* $AB91: 0F */ nes_instruction_boundary(0xAB91, 6); { uint16_t a=0x1E0F; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AB94:;
    /* $AB94: 1E */ nes_instruction_boundary(0xAB94, 7); { uint16_t a=(0x1E1E + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AB97:;
    /* $AB97: 1E */ nes_instruction_boundary(0xAB97, 7); { uint16_t a=(0x1E1C + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AB9A:;
    /* $AB9A: 0F */ nes_instruction_boundary(0xAB9A, 6); { uint16_t a=0x1E19; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AB9D:;
    /* $AB9D: 14 */ nes_instruction_boundary(0xAB9D, 4); (void)nes_read((0x19 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AB9F:;
    /* $AB9F: 02 */ nes_instruction_boundary(0xAB9F, 2); /* ILLEGAL $02 — skip 1 */
label_ABA0:;
    /* $ABA0: BC */ nes_instruction_boundary(0xABA0, 4); g_cpu.Y = nes_read((0x008D + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_ABA3:;
    /* $ABA3: 50 */ nes_instruction_boundary(0xABA3, 2); if (!g_cpu.V) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0B33), 14); return; }
label_ABA5:;
    /* $ABA5: 04 */ nes_instruction_boundary(0xABA5, 3); (void)nes_read(0x02); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ABA7:;
    /* $ABA7: 56 */ nes_instruction_boundary(0xABA7, 6); { uint16_t a=(0x8E + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_ABA9:;
    /* $ABA9: 04 */ nes_instruction_boundary(0xABA9, 3); (void)nes_read(0x9A); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ABAB:;
    /* $ABAB: 8E */ nes_instruction_boundary(0xABAB, 4); nes_write(0x010C, g_cpu.X);
label_ABAE:;
    /* $ABAE: B8 */ nes_instruction_boundary(0xABAE, 2); g_cpu.V = 0;
label_ABAF:;
    /* $ABAF: 8E */ nes_instruction_boundary(0xABAF, 4); nes_write(0x0204, g_cpu.X);
label_ABB2:;
    /* $ABB2: CD */ nes_instruction_boundary(0xABB2, 4); { uint8_t m=nes_read(0x048E); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_ABB5:;
    /* $ABB5: A8 */ nes_instruction_boundary(0xABB5, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_ABB6:;
    /* $ABB6: 94 */ nes_instruction_boundary(0xABB6, 4); nes_write((0x0C + g_cpu.X) & 0xFF, g_cpu.Y);
label_ABB8:;
    /* $ABB8: 01 */ nes_instruction_boundary(0xABB8, 6); g_cpu.A |= nes_read(nes_read16zp((0xF8 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_ABBA:;
    /* $ABBA: 8E */ nes_instruction_boundary(0xABBA, 4); nes_write(0x0104, g_cpu.X);
label_ABBD:;
    /* $ABBD: 19 */ nes_instruction_boundary(0xABBD, 4); g_cpu.A |= nes_read((0x048F + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_ABC0:;
    /* $ABC0: 02 */ nes_instruction_boundary(0xABC0, 2); /* ILLEGAL $02 — skip 1 */
label_ABC1:;
    /* $ABC1: 34 */ nes_instruction_boundary(0xABC1, 4); (void)nes_read((0x8F + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ABC3:;
    /* $ABC3: 0C */ nes_instruction_boundary(0xABC3, 4); (void)nes_read(0x8F51); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ABC6:;
    /* $ABC6: 04 */ nes_instruction_boundary(0xABC6, 3); (void)nes_read(0x02); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ABC8:;
    /* $ABC8: 70 */ nes_instruction_boundary(0xABC8, 2); if (g_cpu.V) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0B59), 14); return; }
label_ABCA:;
    /* $ABCA: 04 */ nes_instruction_boundary(0xABCA, 3); (void)nes_read(0xAD); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ABCC:;
    /* $ABCC: 8F */ nes_instruction_boundary(0xABCC, 4); nes_write(0x0100, g_cpu.A & g_cpu.X); /* SAX */
label_ABCF:;
    /* $ABCF: B6 */ nes_instruction_boundary(0xABCF, 4); g_cpu.X = nes_read((0x8F + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.X);
label_ABD1:;
    /* $ABD1: 04 */ nes_instruction_boundary(0xABD1, 3); (void)nes_read(0x01); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ABD3:;
    /* $ABD3: E4 */ nes_instruction_boundary(0xABD3, 3); { uint8_t m=nes_read(0x8F); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_ABD5:;
    /* $ABD5: 04 */ nes_instruction_boundary(0xABD5, 3); (void)nes_read(0x02); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ABD7:;
    /* $ABD7: 21 */ nes_instruction_boundary(0xABD7, 6); g_cpu.A &= nes_read(nes_read16zp((0x90 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_ABD9:;
    /* $ABD9: 0C */ nes_instruction_boundary(0xABD9, 4); (void)nes_read(0x900D); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ABDC:;
    /* $ABDC: 04 */ nes_instruction_boundary(0xABDC, 3); (void)nes_read(0x01); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ABDE:;
    /* $ABDE: 35 */ nes_instruction_boundary(0xABDE, 4); g_cpu.A &= nes_read((0x90 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_ABE0:;
    /* $ABE0: 04 */ nes_instruction_boundary(0xABE0, 3); (void)nes_read(0x02); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ABE2:;
    /* $ABE2: 5A */ nes_instruction_boundary(0xABE2, 2); /* NOP */
label_ABE3:;
    /* $ABE3: 90 */ nes_instruction_boundary(0xABE3, 2); if (!g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0BF1), 14); return; }
label_ABE5:;
    /* $ABE5: 48 */ nes_instruction_boundary(0xABE5, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_ABE6:;
    /* $ABE6: 90 */ nes_instruction_boundary(0xABE6, 2); if (!g_cpu.C) goto label_ABEC;
label_ABE8:;
    /* $ABE8: 01 */ nes_instruction_boundary(0xABE8, 6); g_cpu.A |= nes_read(nes_read16zp((0x77 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_ABEA:;
    /* $ABEA: 90 */ nes_instruction_boundary(0xABEA, 2); if (!g_cpu.C) goto label_ABF0;
label_ABEC:;
    /* $ABEC: 01 */ nes_instruction_boundary(0xABEC, 6); g_cpu.A |= nes_read(nes_read16zp((0x8B + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_ABEE:;
    /* $ABEE: 90 */ nes_instruction_boundary(0xABEE, 2); if (!g_cpu.C) goto label_ABFC;
label_ABF0:;
    /* $ABF0: 01 */ nes_instruction_boundary(0xABF0, 6); g_cpu.A |= nes_read(nes_read16zp((0x95 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_ABF2:;
    /* $ABF2: 90 */ nes_instruction_boundary(0xABF2, 2); if (!g_cpu.C) goto label_ABF8;
label_ABF4:;
    /* $ABF4: 01 */ nes_instruction_boundary(0xABF4, 6); g_cpu.A |= nes_read(nes_read16zp((0xAC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_ABF6:;
    /* $ABF6: 90 */ nes_instruction_boundary(0xABF6, 2); if (!g_cpu.C) goto label_ABFC;
label_ABF8:;
    /* $ABF8: 01 */ nes_instruction_boundary(0xABF8, 6); g_cpu.A |= nes_read(nes_read16zp((0xC6 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_ABFA:;
    /* $ABFA: 90 */ nes_instruction_boundary(0xABFA, 2); if (!g_cpu.C) goto label_AC08;
label_ABFC:;
    /* $ABFC: 01 */ nes_instruction_boundary(0xABFC, 6); g_cpu.A |= nes_read(nes_read16zp((0xEA + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_ABFE:;
    /* $ABFE: 90 */ nes_instruction_boundary(0xABFE, 2); if (!g_cpu.C) goto label_AC04;
label_AC00:;
    /* $AC00: 01 */ nes_instruction_boundary(0xAC00, 6); g_cpu.A |= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AC02:;
    /* $AC02: 90 */ nes_instruction_boundary(0xAC02, 2); if (!g_cpu.C) goto label_AC08;
label_AC04:;
    /* $AC04: 01 */ nes_instruction_boundary(0xAC04, 6); g_cpu.A |= nes_read(nes_read16zp((0x68 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AC06:;
    /* $AC06: 91 */ nes_instruction_boundary(0xAC06, 6); nes_write((nes_read16zp(0x04) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_AC08:;
    /* $AC08: 02 */ nes_instruction_boundary(0xAC08, 2); /* ILLEGAL $02 — skip 1 */
label_AC09:;
    /* $AC09: 00 */ nes_instruction_boundary(0xAC09, 7); nes_brk_executed(0xAC09); return;
label_AC0A:; return;
label_AC0B:; return;
label_AC0E:; return;
label_AC10:; return;
label_AC12:; return;
label_AC15:; return;
label_AC17:; return;
label_AC1A:; return;
label_AC1D:; return;
label_AC1E:; return;
label_AC21:; return;
label_AC24:; return;
label_AC26:; return;
label_AC27:; return;
label_AC2A:; return;
label_AC2B:; return;
label_AC2D:; return;
label_AC2F:; return;
label_AC31:; return;
label_AC33:; return;
label_AC36:; return;
label_AC37:; return;
label_AC39:; return;
label_AC3B:; return;
label_AC3E:; return;
label_AC40:; return;
label_AC42:; return;
label_AC44:; return;
label_AC45:; return;
label_AC47:; return;
label_AC48:; return;
label_AC4A:; return;
label_AC4C:; return;
label_AC4E:; return;
label_AC50:; return;
label_AC52:; return;
label_AC54:; return;
label_AC56:; return;
label_AC58:; return;
label_AC5A:; return;
label_AC5C:; return;
label_AC5E:; return;
label_AC60:; return;
label_AC62:; return;
label_AC64:; return;
label_AC66:; return;
label_AC68:; return;
label_AC6A:; return;
label_AC6D:; return;
label_AC70:; return;
label_AC72:; return;
label_AC75:; return;
label_AC78:; return;
label_AC7A:; return;
label_AC7B:; return;
label_AC7D:; return;
label_AC80:; return;
label_AC82:; return;
label_AC85:; return;
label_AC88:; return;
label_AC8A:; return;
label_AC8C:; return;
label_AC8F:; return;
label_AC91:; return;
label_AC92:; return;
label_AC95:; return;
label_AC97:; return;
label_AC99:; return;
label_AC9C:; return;
label_AC9D:; return;
label_AC9F:; return;
label_ACA1:; return;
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
label_ACC2:; return;
label_ACC4:; return;
label_ACC6:; return;
label_ACC7:; return;
label_ACC9:; return;
label_ACCB:; return;
label_ACCD:; return;
label_ACCE:; return;
label_ACD1:; return;
label_ACD2:; return;
label_ACD4:; return;
label_ACD6:; return;
label_ACD8:; return;
label_ACD9:; return;
label_ACDB:; return;
label_ACDE:; return;
label_ACE1:; return;
label_ACE3:; return;
label_ACE4:; return;
label_ACE6:; return;
label_ACE8:; return;
label_ACE9:; return;
label_ACEC:; return;
label_ACEE:; return;
label_ACF0:; return;
label_ACF2:; return;
label_ACF4:; return;
label_ACF5:; return;
label_ACF8:; return;
label_ACFA:; return;
label_ACFC:; return;
label_ACFD:; return;
label_ACFE:; return;
label_ACFF:; return;
label_AD02:; return;
label_AD04:; return;
label_AD07:; return;
label_AD09:; return;
label_AD0A:; return;
label_AD0C:; return;
label_AD0F:; return;
label_AD11:; return;
label_AD12:; return;
label_AD15:; return;
label_AD16:; return;
label_AD19:; return;
label_AD1B:; return;
label_AD1E:; return;
label_AD20:; return;
label_AD23:; return;
label_AD24:; return;
label_AD27:; return;
label_AD28:; return;
label_AD29:; return;
label_AD2A:; return;
label_AD2C:; return;
label_AD2F:; return;
label_AD31:; return;
label_AD34:; return;
label_AD37:; return;
label_AD3A:; return;
label_AD3D:; return;
label_AD3F:; return;
label_AD40:; return;
label_AD42:; return;
label_AD44:; return;
label_AD45:; return;
label_AD46:; return;
label_AD48:; return;
label_AD49:; return;
label_AD4C:; return;
label_AD4D:; return;
label_AD50:; return;
label_AD52:; return;
label_AD55:; return;
label_AD57:; return;
label_AD5A:; return;
label_AD5B:; return;
label_AD5E:; return;
label_AD61:; return;
label_AD62:; return;
label_AD65:; return;
label_AD68:; return;
label_AD6A:; return;
label_AD6C:; return;
label_AD6D:; return;
label_AD70:; return;
label_AD73:; return;
label_AD75:; return;
label_AD78:; return;
label_AD7B:; return;
label_AD7E:; return;
label_AD81:; return;
label_AD83:; return;
label_AD86:; return;
label_AD89:; return;
label_AD8C:; return;
label_AD8D:; return;
label_AD90:; return;
label_AD93:; return;
label_AD95:; return;
label_AD98:; return;
label_AD9A:; return;
label_AD9D:; return;
label_ADA0:; return;
label_ADA1:; return;
label_ADA4:; return;
label_ADA7:; return;
label_ADAA:; return;
label_ADAC:; return;
label_ADAF:; return;
label_ADB2:; return;
label_ADB4:; return;
label_ADB7:; return;
label_ADBA:; return;
label_ADBD:; return;
label_ADBE:; return;
label_ADC0:; return;
label_ADC2:; return;
label_ADC4:; return;
label_ADC6:; return;
label_ADC8:; return;
label_ADCA:; return;
label_ADCC:; return;
label_ADCE:; return;
label_ADD0:; return;
label_ADD2:; return;
label_ADD4:; return;
label_ADD7:; return;
label_ADDA:; return;
label_ADDB:; return;
label_ADDE:; return;
label_ADDF:; return;
label_ADE1:; return;
label_ADE3:; return;
label_ADE5:; return;
label_ADE7:; return;
label_ADE9:; return;
label_ADEB:; return;
label_ADED:; return;
label_ADF0:; return;
label_ADF3:; return;
label_ADF5:; return;
label_ADF8:; return;
label_ADFA:; return;
label_ADFC:; return;
label_ADFE:; return;
label_AE00:; return;
label_AE02:; return;
label_AE04:; return;
label_AE07:; return;
label_AE0A:; return;
label_AE0C:; return;
label_AE0D:; return;
label_AE0F:; return;
label_AE11:; return;
label_AE13:; return;
label_AE15:; return;
label_AE17:; return;
label_AE19:; return;
label_AE1B:; return;
label_AE1E:; return;
label_AE20:; return;
label_AE22:; return;
label_AE24:; return;
label_AE26:; return;
label_AE28:; return;
label_AE2A:; return;
label_AE2C:; return;
label_AE2E:; return;
label_AE30:; return;
label_AE32:; return;
label_AE34:; return;
label_AE36:; return;
label_AE38:; return;
label_AE3A:; return;
label_AE3C:; return;
label_AE3E:; return;
label_AE40:; return;
label_AE42:; return;
label_AE44:; return;
label_AE46:; return;
label_AE48:; return;
label_AE4A:; return;
label_AE4C:; return;
label_AE4E:; return;
label_AE51:; return;
label_AE52:; return;
label_AE54:; return;
label_AE57:; return;
label_AE58:; return;
label_AE5A:; return;
label_AE5C:; return;
label_AE5E:; return;
label_AE60:; return;
label_AE62:; return;
label_AE64:; return;
label_AE67:; return;
label_AE69:; return;
label_AE6B:; return;
label_AE6D:; return;
label_AE6F:; return;
label_AE71:; return;
label_AE73:; return;
label_AE75:; return;
label_AE77:; return;
label_AE79:; return;
label_AE7B:; return;
label_AE7D:; return;
label_AE80:; return;
label_AE82:; return;
label_AE84:; return;
label_AE86:; return;
label_AE88:; return;
label_AE8A:; return;
label_AE8C:; return;
label_AE8D:; return;
label_AE8F:; return;
label_AE90:; return;
label_AE92:; return;
label_AE93:; return;
label_AE95:; return;
label_AE97:; return;
label_AE98:; return;
label_AE9A:; return;
label_AE9B:; return;
label_AE9D:; return;
label_AE9E:; return;
label_AEA0:; return;
label_AEA2:; return;
label_AEA4:; return;
label_AEA5:; return;
label_AEA7:; return;
label_AEA8:; return;
label_AEAA:; return;
label_AEAB:; return;
label_AEAD:; return;
label_AEAE:; return;
label_AEAF:; return;
label_AEB1:; return;
label_AEB3:; return;
label_AEB5:; return;
label_AEB6:; return;
label_AEB8:; return;
label_AEB9:; return;
label_AEBA:; return;
label_AEBC:; return;
label_AEBE:; return;
label_AEC0:; return;
label_AEC2:; return;
label_AEC4:; return;
label_AEC7:; return;
label_AEC9:; return;
label_AECC:; return;
label_AECF:; return;
label_AED1:; return;
label_AED3:; return;
label_AED5:; return;
label_AED7:; return;
label_AED8:; return;
label_AED9:; return;
label_AEDB:; return;
label_AEDD:; return;
label_AEE0:; return;
label_AEE1:; return;
label_AEE4:; return;
label_AEE6:; return;
label_AEE9:; return;
label_AEEC:; return;
label_AEEE:; return;
label_AEEF:; return;
label_AEF0:; return;
label_AEF3:; return;
label_AEF6:; return;
label_AEF9:; return;
label_AEFA:; return;
label_AEFC:; return;
label_AEFE:; return;
label_AF00:; return;
label_AF02:; return;
label_AF04:; return;
label_AF07:; return;
label_AF08:; return;
label_AF0A:; return;
label_AF0C:; return;
label_AF0F:; return;
label_AF12:; return;
label_AF14:; return;
label_AF16:; return;
label_AF19:; return;
label_AF1A:; return;
label_AF1B:; return;
label_AF1D:; return;
label_AF1F:; return;
label_AF21:; return;
label_AF23:; return;
label_AF25:; return;
label_AF28:; return;
label_AF2B:; return;
label_AF2E:; return;
label_AF31:; return;
label_AF34:; return;
label_AF35:; return;
label_AF36:; return;
label_AF38:; return;
label_AF3A:; return;
label_AF3C:; return;
label_AF3E:; return;
label_AF41:; return;
label_AF43:; return;
label_AF45:; return;
label_AF48:; return;
label_AF4A:; return;
label_AF4B:; return;
label_AF4D:; return;
label_AF50:; return;
label_AF53:; return;
label_AF55:; return;
label_AF57:; return;
label_AF59:; return;
label_AF5B:; return;
label_AF5D:; return;
label_AF60:; return;
label_AF62:; return;
label_AF63:; return;
label_AF65:; return;
label_AF68:; return;
label_AF6B:; return;
label_AF6C:; return;
label_AF6E:; return;
label_AF71:; return;
label_AF72:; return;
label_AF74:; return;
label_AF76:; return;
label_AF78:; return;
label_AF7A:; return;
label_AF7D:; return;
label_AF7F:; return;
label_AF82:; return;
label_AF85:; return;
label_AF88:; return;
label_AF8B:; return;
label_AF8E:; return;
label_AF91:; return;
label_AF94:; return;
label_AF95:; return;
label_AF97:; return;
label_AF99:; return;
label_AF9C:; return;
label_AF9E:; return;
label_AFA0:; return;
label_AFA2:; return;
label_AFA4:; return;
label_AFA6:; return;
label_AFA8:; return;
label_AFAA:; return;
label_AFAC:; return;
label_AFAF:; return;
label_AFB1:; return;
label_AFB3:; return;
label_AFB4:; return;
label_AFB6:; return;
label_AFB7:; return;
label_AFB8:; return;
label_AFBA:; return;
label_AFBC:; return;
label_AFBE:; return;
label_AFC0:; return;
label_AFC1:; return;
label_AFC4:; return;
label_AFC6:; return;
label_AFC8:; return;
label_AFCA:; return;
label_AFCC:; return;
label_AFCF:; return;
label_AFD1:; return;
label_AFD4:; return;
label_AFD7:; return;
label_AFD9:; return;
label_AFDC:; return;
label_AFDF:; return;
label_AFE1:; return;
label_AFE2:; return;
label_AFE3:; return;
label_AFE6:; return;
label_AFE8:; return;
label_AFEA:; return;
label_AFEC:; return;
label_AFEE:; return;
label_AFF0:; return;
label_AFF2:; return;
label_AFF4:; return;
label_AFF6:; return;
label_AFF8:; return;
label_AFFA:; return;
label_AFFC:; return;
label_AFFE:; return;
label_B000:; return;
label_B002:; return;
label_B004:; return;
label_B006:; return;
label_B008:; return;
label_B00A:; return;
label_B00C:; return;
label_B00F:; return;
label_B011:; return;
label_B013:; return;
label_B015:; return;
label_B017:; return;
label_B01A:; return;
label_B01B:; return;
label_B01D:; return;
label_B01F:; return;
label_B022:; return;
label_B023:; return;
label_B025:; return;
label_B027:; return;
label_B029:; return;
label_B02B:; return;
label_B02C:; return;
label_B02E:; return;
label_B031:; return;
label_B033:; return;
label_B036:; return;
label_B037:; return;
label_B039:; return;
label_B03B:; return;
label_B03D:; return;
label_B03E:; return;
label_B040:; return;
label_B043:; return;
label_B046:; return;
label_B049:; return;
label_B04A:; return;
label_B04C:; return;
label_B04E:; return;
label_B050:; return;
label_B052:; return;
label_B055:; return;
label_B056:; return;
label_B058:; return;
label_B05B:; return;
label_B05C:; return;
label_B05E:; return;
label_B060:; return;
label_B062:; return;
label_B064:; return;
label_B066:; return;
label_B067:; return;
label_B06A:; return;
label_B06D:; return;
label_B06F:; return;
label_B071:; return;
label_B073:; return;
label_B075:; return;
label_B078:; return;
label_B079:; return;
label_B07B:; return;
label_B07D:; return;
label_B07F:; return;
label_B081:; return;
label_B084:; return;
label_B086:; return;
label_B088:; return;
label_B08A:; return;
label_B08D:; return;
label_B08F:; return;
label_B091:; return;
label_B093:; return;
label_B095:; return;
label_B096:; return;
label_B097:; return;
label_B099:; return;
label_B09B:; return;
label_B09D:; return;
label_B09F:; return;
label_B0A2:; return;
label_B0A4:; return;
label_B0A6:; return;
label_B0A9:; return;
label_B0AB:; return;
label_B0AE:; return;
label_B0B0:; return;
label_B0B2:; return;
label_B0B4:; return;
label_B0B6:; return;
label_B0B8:; return;
label_B0BB:; return;
label_B0BE:; return;
label_B0C0:; return;
label_B0C2:; return;
label_B0C4:; return;
label_B0C7:; return;
label_B0C8:; return;
label_B0CA:; return;
label_B0CC:; return;
label_B0CE:; return;
label_B0D1:; return;
label_B0D4:; return;
label_B0D5:; return;
label_B0D7:; return;
label_B0DA:; return;
label_B0DD:; return;
label_B0DF:; return;
label_B0E2:; return;
label_B0E5:; return;
label_B0E8:; return;
label_B0EB:; return;
label_B0EC:; return;
label_B0EE:; return;
label_B0F0:; return;
label_B0F2:; return;
label_B0F4:; return;
label_B0F6:; return;
label_B0F7:; return;
label_B0FA:; return;
label_B0FB:; return;
label_B0FE:; return;
label_B0FF:; return;
label_B101:; return;
label_B102:; return;
label_B104:; return;
label_B107:; return;
label_B109:; return;
label_B10B:; return;
label_B10D:; return;
label_B10E:; return;
label_B110:; return;
label_B112:; return;
label_B115:; return;
label_B117:; return;
label_B119:; return;
label_B11B:; return;
label_B11E:; return;
label_B121:; return;
label_B123:; return;
label_B124:; return;
label_B125:; return;
label_B128:; return;
label_B12A:; return;
label_B12C:; return;
label_B12F:; return;
label_B130:; return;
label_B132:; return;
label_B133:; return;
label_B136:; return;
label_B138:; return;
label_B13B:; return;
label_B13E:; return;
label_B13F:; return;
label_B141:; return;
label_B143:; return;
label_B145:; return;
label_B147:; return;
label_B149:; return;
label_B14A:; return;
label_B14B:; return;
label_B14D:; return;
label_B14F:; return;
label_B152:; return;
label_B155:; return;
label_B158:; return;
label_B15B:; return;
label_B15E:; return;
label_B161:; return;
label_B162:; return;
label_B163:; return;
label_B164:; return;
label_B165:; return;
label_B167:; return;
label_B16A:; return;
label_B16C:; return;
label_B16E:; return;
label_B170:; return;
label_B172:; return;
label_B175:; return;
label_B178:; return;
label_B17A:; return;
label_B17B:; return;
label_B17C:; return;
label_B17E:; return;
label_B180:; return;
label_B182:; return;
label_B184:; return;
label_B187:; return;
label_B18A:; return;
label_B18C:; return;
label_B18D:; return;
label_B18F:; return;
label_B190:; return;
label_B192:; return;
label_B194:; return;
label_B197:; return;
label_B198:; return;
label_B19A:; return;
label_B19D:; return;
label_B19F:; return;
label_B1A1:; return;
label_B1A3:; return;
label_B1A5:; return;
label_B1A7:; return;
label_B1A8:; return;
label_B1A9:; return;
label_B1AB:; return;
label_B1AD:; return;
label_B1B0:; return;
label_B1B3:; return;
label_B1B6:; return;
label_B1B9:; return;
label_B1BC:; return;
label_B1BE:; return;
label_B1C0:; return;
label_B1C2:; return;
label_B1C4:; return;
label_B1C6:; return;
label_B1C7:; return;
label_B1C8:; return;
label_B1CA:; return;
label_B1CC:; return;
label_B1CF:; return;
label_B1D2:; return;
label_B1D5:; return;
label_B1D8:; return;
label_B1DA:; return;
label_B1DC:; return;
label_B1DE:; return;
label_B1E0:; return;
label_B1E2:; return;
label_B1E4:; return;
label_B1E5:; return;
label_B1E6:; return;
label_B1E8:; return;
label_B1EA:; return;
label_B1ED:; return;
label_B1F0:; return;
label_B1F3:; return;
label_B1F6:; return;
label_B1F9:; return;
label_B1FB:; return;
label_B1FC:; return;
label_B1FF:; return;
label_B202:; return;
label_B204:; return;
label_B206:; return;
label_B208:; return;
label_B209:; return;
label_B20B:; return;
label_B20E:; return;
label_B210:; return;
label_B212:; return;
label_B215:; return;
label_B216:; return;
label_B218:; return;
label_B21B:; return;
label_B21C:; return;
label_B21E:; return;
label_B220:; return;
label_B222:; return;
label_B224:; return;
label_B226:; return;
label_B227:; return;
label_B228:; return;
label_B22A:; return;
label_B22C:; return;
label_B22E:; return;
label_B22F:; return;
label_B232:; return;
label_B234:; return;
label_B236:; return;
label_B238:; return;
label_B23A:; return;
label_B23C:; return;
label_B23D:; return;
label_B23E:; return;
label_B240:; return;
label_B242:; return;
label_B244:; return;
label_B246:; return;
label_B249:; return;
label_B24B:; return;
label_B24D:; return;
label_B24F:; return;
label_B250:; return;
label_B251:; return;
label_B253:; return;
label_B255:; return;
label_B257:; return;
label_B259:; return;
label_B25B:; return;
label_B25D:; return;
label_B25F:; return;
label_B261:; return;
label_B263:; return;
label_B265:; return;
label_B267:; return;
label_B269:; return;
label_B26A:; return;
label_B26C:; return;
label_B26E:; return;
label_B270:; return;
label_B272:; return;
label_B274:; return;
label_B276:; return;
label_B278:; return;
label_B27A:; return;
label_B27D:; return;
label_B27F:; return;
label_B281:; return;
label_B283:; return;
label_B285:; return;
label_B287:; return;
label_B289:; return;
label_B28A:; return;
label_B28C:; return;
label_B28D:; return;
label_B28E:; return;
label_B290:; return;
label_B292:; return;
label_B294:; return;
label_B296:; return;
label_B298:; return;
label_B29B:; return;
label_B29E:; return;
label_B2A1:; return;
label_B2A2:; return;
label_B2A4:; return;
label_B2A6:; return;
label_B2A8:; return;
label_B2AA:; return;
label_B2AB:; return;
label_B2AD:; return;
label_B2AF:; return;
label_B2B1:; return;
label_B2B4:; return;
label_B2B5:; return;
label_B2B6:; return;
label_B2B8:; return;
label_B2BA:; return;
label_B2BC:; return;
label_B2BE:; return;
label_B2C1:; return;
label_B2C3:; return;
label_B2C5:; return;
label_B2C6:; return;
label_B2C8:; return;
label_B2CA:; return;
label_B2CD:; return;
label_B2D0:; return;
label_B2D3:; return;
label_B2D6:; return;
label_B2D9:; return;
label_B2DB:; return;
label_B2DD:; return;
label_B2DF:; return;
label_B2E0:; return;
label_B2E3:; return;
label_B2E5:; return;
label_B2E7:; return;
label_B2E9:; return;
label_B2EC:; return;
label_B2EF:; return;
label_B2F2:; return;
label_B2F5:; return;
label_B2F6:; return;
label_B2F8:; return;
label_B2FA:; return;
label_B2FC:; return;
label_B2FE:; return;
label_B301:; return;
label_B303:; return;
label_B306:; return;
label_B308:; return;
label_B30B:; return;
label_B30D:; return;
label_B310:; return;
label_B313:; return;
label_B315:; return;
label_B318:; return;
label_B319:; return;
label_B31B:; return;
label_B31D:; return;
label_B31F:; return;
label_B322:; return;
label_B323:; return;
label_B325:; return;
label_B328:; return;
label_B32A:; return;
label_B32C:; return;
label_B32F:; return;
label_B330:; return;
label_B332:; return;
label_B334:; return;
label_B336:; return;
label_B338:; return;
label_B33A:; return;
label_B33C:; return;
label_B33E:; return;
label_B340:; return;
label_B341:; return;
label_B342:; return;
label_B344:; return;
label_B346:; return;
label_B348:; return;
label_B34A:; return;
label_B34C:; return;
label_B34D:; return;
label_B34F:; return;
label_B352:; return;
label_B355:; return;
label_B357:; return;
label_B359:; return;
label_B35B:; return;
label_B35D:; return;
label_B360:; return;
label_B362:; return;
label_B365:; return;
label_B367:; return;
label_B369:; return;
label_B36A:; return;
label_B36B:; return;
label_B36D:; return;
label_B36F:; return;
label_B372:; return;
label_B375:; return;
label_B376:; return;
label_B379:; return;
label_B37C:; return;
label_B37F:; return;
label_B382:; return;
label_B385:; return;
label_B388:; return;
label_B389:; return;
label_B38B:; return;
label_B38D:; return;
label_B38F:; return;
label_B391:; return;
label_B394:; return;
label_B397:; return;
label_B399:; return;
label_B39A:; return;
label_B39C:; return;
label_B39D:; return;
label_B39E:; return;
label_B3A0:; return;
label_B3A2:; return;
label_B3A4:; return;
label_B3A6:; return;
label_B3A9:; return;
label_B3AB:; return;
label_B3AD:; return;
label_B3B0:; return;
label_B3B1:; return;
label_B3B2:; return;
label_B3B4:; return;
label_B3B6:; return;
label_B3B8:; return;
label_B3BA:; return;
label_B3BC:; return;
label_B3BE:; return;
label_B3C1:; return;
label_B3C3:; return;
label_B3C5:; return;
label_B3C7:; return;
label_B3C9:; return;
label_B3CB:; return;
label_B3CD:; return;
label_B3CF:; return;
label_B3D1:; return;
label_B3D4:; return;
label_B3D6:; return;
label_B3D8:; return;
label_B3DA:; return;
label_B3DC:; return;
label_B3DE:; return;
label_B3E1:; return;
label_B3E3:; return;
label_B3E5:; return;
label_B3E7:; return;
label_B3E9:; return;
label_B3EB:; return;
label_B3ED:; return;
label_B3EF:; return;
label_B3F1:; return;
label_B3F3:; return;
label_B3F5:; return;
label_B3F7:; return;
label_B3F9:; return;
label_B3FB:; return;
label_B3FD:; return;
label_B3FF:; return;
label_B400:; return;
label_B403:; return;
label_B404:; return;
label_B406:; return;
label_B408:; return;
label_B40A:; return;
label_B40C:; return;
label_B40F:; return;
label_B412:; return;
label_B414:; return;
label_B416:; return;
label_B418:; return;
label_B41A:; return;
label_B41C:; return;
label_B41E:; return;
label_B421:; return;
label_B424:; return;
label_B426:; return;
label_B428:; return;
label_B42A:; return;
label_B42C:; return;
label_B42E:; return;
label_B430:; return;
label_B432:; return;
label_B434:; return;
label_B437:; return;
label_B438:; return;
label_B439:; return;
label_B43B:; return;
label_B43D:; return;
label_B43F:; return;
label_B441:; return;
label_B442:; return;
label_B443:; return;
label_B445:; return;
label_B446:; return;
label_B448:; return;
label_B449:; return;
label_B44C:; return;
label_B44D:; return;
label_B44E:; return;
label_B450:; return;
label_B452:; return;
label_B454:; return;
label_B456:; return;
label_B458:; return;
label_B45A:; return;
label_B45B:; return;
label_B45C:; return;
label_B45E:; return;
label_B460:; return;
label_B463:; return;
label_B465:; return;
label_B467:; return;
label_B469:; return;
label_B46B:; return;
label_B46D:; return;
label_B46F:; return;
label_B470:; return;
label_B472:; return;
label_B473:; return;
label_B476:; return;
label_B478:; return;
label_B47B:; return;
label_B47C:; return;
label_B47D:; return;
label_B47F:; return;
label_B481:; return;
label_B483:; return;
label_B485:; return;
label_B487:; return;
label_B48A:; return;
label_B48C:; return;
label_B48D:; return;
label_B490:; return;
label_B492:; return;
label_B494:; return;
label_B496:; return;
label_B498:; return;
label_B49A:; return;
label_B49D:; return;
label_B49E:; return;
label_B4A0:; return;
label_B4A2:; return;
label_B4A4:; return;
label_B4A6:; return;
label_B4A9:; return;
label_B4AB:; return;
label_B4AE:; return;
label_B4B1:; return;
label_B4B3:; return;
label_B4B5:; return;
label_B4B7:; return;
label_B4BA:; return;
label_B4BD:; return;
label_B4C0:; return;
label_B4C2:; return;
label_B4C5:; return;
label_B4C6:; return;
label_B4C8:; return;
label_B4CB:; return;
label_B4CE:; return;
label_B4D0:; return;
label_B4D3:; return;
label_B4D5:; return;
label_B4D6:; return;
label_B4D8:; return;
label_B4DA:; return;
label_B4DD:; return;
label_B4E0:; return;
label_B4E2:; return;
label_B4E4:; return;
label_B4E6:; return;
label_B4E8:; return;
label_B4E9:; return;
label_B4EB:; return;
label_B4EC:; return;
label_B4ED:; return;
label_B4EF:; return;
label_B4F1:; return;
label_B4F3:; return;
label_B4F5:; return;
label_B4F7:; return;
label_B4FA:; return;
label_B4FD:; return;
label_B500:; return;
label_B503:; return;
label_B506:; return;
label_B509:; return;
label_B50C:; return;
label_B50D:; return;
label_B50E:; return;
label_B510:; return;
label_B512:; return;
label_B514:; return;
label_B516:; return;
label_B519:; return;
label_B51B:; return;
label_B51D:; return;
label_B51F:; return;
label_B521:; return;
label_B523:; return;
label_B526:; return;
label_B529:; return;
label_B52C:; return;
label_B52E:; return;
label_B531:; return;
label_B533:; return;
label_B536:; return;
label_B538:; return;
label_B53A:; return;
label_B53C:; return;
label_B53F:; return;
label_B540:; return;
label_B542:; return;
label_B545:; return;
label_B546:; return;
label_B548:; return;
label_B54A:; return;
label_B54D:; return;
label_B54F:; return;
label_B551:; return;
label_B553:; return;
label_B555:; return;
label_B558:; return;
label_B559:; return;
label_B55B:; return;
label_B55D:; return;
label_B55F:; return;
label_B561:; return;
label_B563:; return;
label_B565:; return;
label_B568:; return;
label_B56A:; return;
label_B56D:; return;
label_B56E:; return;
label_B570:; return;
label_B572:; return;
label_B574:; return;
label_B576:; return;
label_B578:; return;
label_B57B:; return;
label_B57D:; return;
label_B580:; return;
label_B583:; return;
label_B585:; return;
label_B588:; return;
label_B58A:; return;
label_B58B:; return;
label_B58D:; return;
label_B590:; return;
label_B593:; return;
label_B595:; return;
label_B597:; return;
label_B59A:; return;
label_B59C:; return;
label_B59E:; return;
label_B5A0:; return;
label_B5A1:; return;
label_B5A2:; return;
label_B5A4:; return;
label_B5A6:; return;
label_B5A9:; return;
label_B5AA:; return;
label_B5AD:; return;
label_B5AE:; return;
label_B5B0:; return;
label_B5B2:; return;
label_B5B5:; return;
label_B5B7:; return;
label_B5B9:; return;
label_B5BB:; return;
label_B5BE:; return;
label_B5C0:; return;
label_B5C3:; return;
label_B5C5:; return;
label_B5C7:; return;
label_B5C9:; return;
label_B5CB:; return;
label_B5CD:; return;
label_B5CF:; return;
label_B5D0:; return;
label_B5D2:; return;
label_B5D3:; return;
label_B5D5:; return;
label_B5D6:; return;
label_B5D8:; return;
label_B5DA:; return;
label_B5DC:; return;
label_B5DD:; return;
label_B5DF:; return;
label_B5E0:; return;
label_B5E2:; return;
label_B5E4:; return;
label_B5E6:; return;
label_B5E8:; return;
label_B5EA:; return;
label_B5EB:; return;
label_B5ED:; return;
label_B5EE:; return;
label_B5EF:; return;
label_B5F1:; return;
label_B5F3:; return;
label_B5F5:; return;
label_B5F6:; return;
label_B5F8:; return;
label_B5FA:; return;
label_B5FB:; return;
label_B5FD:; return;
label_B5FF:; return;
label_B602:; return;
label_B603:; return;
label_B605:; return;
label_B608:; return;
label_B60A:; return;
label_B60D:; return;
label_B610:; return;
label_B613:; return;
label_B614:; return;
label_B615:; return;
label_B617:; return;
label_B619:; return;
label_B61B:; return;
label_B61D:; return;
label_B61E:; return;
label_B620:; return;
label_B621:; return;
label_B624:; return;
label_B626:; return;
label_B628:; return;
label_B62A:; return;
label_B62C:; return;
label_B62F:; return;
label_B631:; return;
label_B632:; return;
label_B633:; return;
label_B635:; return;
label_B637:; return;
label_B639:; return;
label_B63B:; return;
label_B63E:; return;
label_B63F:; return;
label_B641:; return;
label_B643:; return;
label_B644:; return;
label_B645:; return;
label_B647:; return;
label_B649:; return;
label_B64C:; return;
label_B64E:; return;
label_B650:; return;
label_B652:; return;
label_B653:; return;
label_B654:; return;
label_B655:; return;
label_B657:; return;
label_B659:; return;
label_B65C:; return;
label_B65F:; return;
label_B660:; return;
label_B661:; return;
label_B663:; return;
label_B665:; return;
label_B667:; return;
label_B66A:; return;
label_B66C:; return;
label_B66D:; return;
label_B66F:; return;
label_B671:; return;
label_B674:; return;
label_B677:; return;
label_B678:; return;
label_B679:; return;
label_B67B:; return;
label_B67D:; return;
label_B67F:; return;
label_B681:; return;
label_B684:; return;
label_B685:; return;
label_B688:; return;
label_B689:; return;
label_B68B:; return;
label_B68E:; return;
label_B690:; return;
label_B693:; return;
label_B695:; return;
label_B698:; return;
label_B69A:; return;
label_B69C:; return;
label_B69E:; return;
label_B6A0:; return;
label_B6A3:; return;
label_B6A4:; return;
label_B6A7:; return;
label_B6A8:; return;
label_B6AA:; return;
label_B6AD:; return;
label_B6AF:; return;
label_B6B2:; return;
label_B6B3:; return;
label_B6B5:; return;
label_B6B7:; return;
label_B6B9:; return;
label_B6BB:; return;
label_B6BD:; return;
label_B6BF:; return;
label_B6C1:; return;
label_B6C4:; return;
label_B6C6:; return;
label_B6C8:; return;
label_B6CB:; return;
label_B6CE:; return;
label_B6D0:; return;
label_B6D3:; return;
label_B6D6:; return;
label_B6D8:; return;
label_B6DA:; return;
label_B6DC:; return;
label_B6DE:; return;
label_B6E0:; return;
label_B6E3:; return;
label_B6E4:; return;
label_B6E6:; return;
label_B6E8:; return;
label_B6EA:; return;
label_B6EC:; return;
label_B6ED:; return;
label_B6EF:; return;
label_B6F1:; return;
label_B6F2:; return;
label_B6F3:; return;
label_B6F5:; return;
label_B6F7:; return;
label_B6FA:; return;
label_B6FD:; return;
label_B6FF:; return;
label_B701:; return;
label_B703:; return;
label_B705:; return;
label_B707:; return;
label_B70A:; return;
label_B70B:; return;
label_B70D:; return;
label_B70F:; return;
label_B711:; return;
label_B712:; return;
label_B714:; return;
label_B716:; return;
label_B718:; return;
label_B71A:; return;
label_B71C:; return;
label_B71D:; return;
label_B71F:; return;
label_B722:; return;
label_B725:; return;
label_B728:; return;
label_B72B:; return;
label_B72D:; return;
label_B730:; return;
label_B733:; return;
label_B736:; return;
label_B737:; return;
label_B739:; return;
label_B73B:; return;
label_B73D:; return;
label_B73F:; return;
label_B740:; return;
label_B743:; return;
label_B744:; return;
label_B746:; return;
label_B748:; return;
label_B74A:; return;
label_B74C:; return;
label_B74D:; return;
label_B74E:; return;
label_B74F:; return;
label_B752:; return;
label_B755:; return;
label_B757:; return;
label_B75A:; return;
label_B75C:; return;
label_B75F:; return;
label_B761:; return;
label_B763:; return;
label_B765:; return;
label_B767:; return;
label_B76A:; return;
label_B76D:; return;
label_B76F:; return;
label_B771:; return;
label_B773:; return;
label_B775:; return;
label_B777:; return;
label_B779:; return;
label_B77C:; return;
label_B77F:; return;
label_B781:; return;
label_B783:; return;
label_B785:; return;
label_B788:; return;
label_B78B:; return;
label_B78E:; return;
label_B791:; return;
label_B793:; return;
label_B794:; return;
label_B796:; return;
label_B798:; return;
label_B79B:; return;
label_B79E:; return;
label_B7A0:; return;
label_B7A3:; return;
label_B7A5:; return;
label_B7A8:; return;
label_B7A9:; return;
label_B7AA:; return;
label_B7AC:; return;
label_B7AE:; return;
label_B7B0:; return;
label_B7B1:; return;
label_B7B4:; return;
label_B7B6:; return;
label_B7B8:; return;
label_B7BA:; return;
label_B7BC:; return;
label_B7BE:; return;
label_B7BF:; return;
label_B7C0:; return;
label_B7C3:; return;
label_B7C4:; return;
label_B7C5:; return;
label_B7C7:; return;
label_B7C9:; return;
label_B7CB:; return;
label_B7CE:; return;
label_B7D1:; return;
label_B7D4:; return;
label_B7D7:; return;
label_B7DA:; return;
label_B7DD:; return;
label_B7DF:; return;
label_B7E1:; return;
label_B7E3:; return;
label_B7E6:; return;
label_B7E7:; return;
label_B7E9:; return;
label_B7EB:; return;
label_B7EE:; return;
label_B7F0:; return;
label_B7F2:; return;
label_B7F3:; return;
label_B7F6:; return;
label_B7F8:; return;
label_B7FA:; return;
label_B7FC:; return;
label_B7FE:; return;
label_B800:; return;
label_B802:; return;
label_B805:; return;
label_B807:; return;
label_B809:; return;
label_B80B:; return;
label_B80D:; return;
label_B80F:; return;
label_B811:; return;
label_B813:; return;
label_B815:; return;
label_B818:; return;
label_B81A:; return;
label_B81C:; return;
label_B81E:; return;
label_B821:; return;
label_B822:; return;
label_B824:; return;
label_B826:; return;
label_B827:; return;
label_B828:; return;
label_B82B:; return;
label_B82D:; return;
label_B82E:; return;
label_B830:; return;
label_B832:; return;
label_B834:; return;
label_B836:; return;
label_B838:; return;
label_B83A:; return;
label_B83D:; return;
label_B840:; return;
label_B843:; return;
label_B844:; return;
label_B846:; return;
label_B848:; return;
label_B84A:; return;
label_B84D:; return;
label_B850:; return;
label_B851:; return;
label_B853:; return;
label_B855:; return;
label_B857:; return;
label_B859:; return;
label_B85A:; return;
label_B85B:; return;
label_B85D:; return;
label_B85F:; return;
label_B861:; return;
label_B863:; return;
label_B865:; return;
label_B867:; return;
label_B869:; return;
label_B86C:; return;
label_B86E:; return;
label_B870:; return;
label_B871:; return;
label_B873:; return;
label_B875:; return;
label_B877:; return;
label_B878:; return;
label_B87B:; return;
label_B87E:; return;
label_B87F:; return;
label_B881:; return;
label_B883:; return;
label_B885:; return;
label_B887:; return;
label_B889:; return;
label_B88C:; return;
label_B88E:; return;
label_B890:; return;
label_B892:; return;
label_B895:; return;
label_B896:; return;
label_B898:; return;
label_B89A:; return;
label_B89C:; return;
label_B89E:; return;
label_B8A1:; return;
label_B8A4:; return;
label_B8A5:; return;
label_B8A7:; return;
label_B8AA:; return;
label_B8AC:; return;
label_B8AE:; return;
label_B8B0:; return;
label_B8B1:; return;
label_B8B3:; return;
label_B8B6:; return;
label_B8B8:; return;
label_B8BA:; return;
label_B8BB:; return;
label_B8BE:; return;
label_B8C1:; return;
label_B8C4:; return;
label_B8C7:; return;
label_B8CA:; return;
label_B8CD:; return;
label_B8D0:; return;
label_B8D2:; return;
label_B8D4:; return;
label_B8D7:; return;
label_B8DA:; return;
label_B8DC:; return;
label_B8DF:; return;
label_B8E0:; return;
label_B8E2:; return;
label_B8E4:; return;
label_B8E6:; return;
label_B8E8:; return;
label_B8EA:; return;
label_B8ED:; return;
label_B8EE:; return;
label_B8F0:; return;
label_B8F3:; return;
label_B8F6:; return;
label_B8F8:; return;
label_B8FA:; return;
label_B8FC:; return;
label_B8FF:; return;
label_B902:; return;
label_B904:; return;
label_B907:; return;
label_B909:; return;
label_B90A:; return;
label_B90D:; return;
label_B90F:; return;
label_B912:; return;
label_B914:; return;
label_B916:; return;
label_B918:; return;
label_B91A:; return;
label_B91C:; return;
label_B91D:; return;
label_B91F:; return;
label_B921:; return;
label_B923:; return;
label_B924:; return;
label_B926:; return;
label_B928:; return;
label_B92B:; return;
label_B92E:; return;
label_B931:; return;
label_B934:; return;
label_B937:; return;
label_B939:; return;
label_B93B:; return;
label_B93C:; return;
label_B93D:; return;
label_B93F:; return;
label_B941:; return;
label_B943:; return;
label_B945:; return;
label_B948:; return;
label_B94A:; return;
label_B94B:; return;
label_B94D:; return;
label_B94F:; return;
label_B951:; return;
label_B953:; return;
label_B955:; return;
label_B957:; return;
label_B959:; return;
label_B95B:; return;
label_B95D:; return;
label_B95F:; return;
label_B961:; return;
label_B963:; return;
label_B966:; return;
label_B968:; return;
label_B96A:; return;
label_B96C:; return;
label_B96E:; return;
label_B970:; return;
label_B973:; return;
label_B976:; return;
label_B979:; return;
label_B97C:; return;
label_B97D:; return;
label_B980:; return;
label_B981:; return;
label_B983:; return;
label_B985:; return;
label_B987:; return;
label_B989:; return;
label_B98B:; return;
label_B98C:; return;
label_B98F:; return;
label_B991:; return;
label_B992:; return;
label_B994:; return;
label_B997:; return;
label_B999:; return;
label_B99B:; return;
label_B99E:; return;
label_B9A0:; return;
label_B9A3:; return;
label_B9A5:; return;
label_B9A7:; return;
label_B9A9:; return;
label_B9AB:; return;
label_B9AE:; return;
label_B9AF:; return;
label_B9B2:; return;
label_B9B4:; return;
label_B9B6:; return;
label_B9B9:; return;
label_B9BA:; return;
label_B9BD:; return;
label_B9BF:; return;
label_B9C2:; return;
label_B9C5:; return;
label_B9C8:; return;
label_B9CB:; return;
label_B9CD:; return;
label_B9CF:; return;
label_B9D1:; return;
label_B9D4:; return;
label_B9D6:; return;
label_B9D8:; return;
label_B9DA:; return;
label_B9DC:; return;
label_B9DE:; return;
}

void func_A8CA_b14(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A8CA_b14");
#endif
label_A8CA:;
    /* $A8CA: 87 */ nes_instruction_boundary(0xA8CA, 3); nes_write(0x46, g_cpu.A & g_cpu.X); /* SAX */
label_A8CC:;
    /* $A8CC: 87 */ nes_instruction_boundary(0xA8CC, 3); nes_write(0x5E, g_cpu.A & g_cpu.X); /* SAX */
label_A8CE:;
    /* $A8CE: 87 */ nes_instruction_boundary(0xA8CE, 3); nes_write(0x46, g_cpu.A & g_cpu.X); /* SAX */
label_A8D0:;
    /* $A8D0: 87 */ nes_instruction_boundary(0xA8D0, 3); nes_write(0x66, g_cpu.A & g_cpu.X); /* SAX */
label_A8D2:;
    /* $A8D2: 87 */ nes_instruction_boundary(0xA8D2, 3); nes_write(0x46, g_cpu.A & g_cpu.X); /* SAX */
label_A8D4:;
    /* $A8D4: 87 */ nes_instruction_boundary(0xA8D4, 3); nes_write(0x6A, g_cpu.A & g_cpu.X); /* SAX */
label_A8D6:;
    /* $A8D6: 87 */ nes_instruction_boundary(0xA8D6, 3); nes_write(0x46, g_cpu.A & g_cpu.X); /* SAX */
label_A8D8:;
    /* $A8D8: 87 */ nes_instruction_boundary(0xA8D8, 3); nes_write(0x74, g_cpu.A & g_cpu.X); /* SAX */
label_A8DA:;
    /* $A8DA: 87 */ nes_instruction_boundary(0xA8DA, 3); nes_write(0x46, g_cpu.A & g_cpu.X); /* SAX */
label_A8DC:;
    /* $A8DC: 87 */ nes_instruction_boundary(0xA8DC, 3); nes_write(0x78, g_cpu.A & g_cpu.X); /* SAX */
label_A8DE:;
    /* $A8DE: 87 */ nes_instruction_boundary(0xA8DE, 3); nes_write(0x46, g_cpu.A & g_cpu.X); /* SAX */
label_A8E0:;
    /* $A8E0: 87 */ nes_instruction_boundary(0xA8E0, 3); nes_write(0x82, g_cpu.A & g_cpu.X); /* SAX */
label_A8E2:;
    /* $A8E2: 87 */ nes_instruction_boundary(0xA8E2, 3); nes_write(0x46, g_cpu.A & g_cpu.X); /* SAX */
label_A8E4:;
    /* $A8E4: 87 */ nes_instruction_boundary(0xA8E4, 3); nes_write(0x90, g_cpu.A & g_cpu.X); /* SAX */
label_A8E6:;
    /* $A8E6: 87 */ nes_instruction_boundary(0xA8E6, 3); nes_write(0xA5, g_cpu.A & g_cpu.X); /* SAX */
label_A8E8:;
    /* $A8E8: 87 */ nes_instruction_boundary(0xA8E8, 3); nes_write(0xB6, g_cpu.A & g_cpu.X); /* SAX */
label_A8EA:;
    /* $A8EA: 87 */ nes_instruction_boundary(0xA8EA, 3); nes_write(0xA5, g_cpu.A & g_cpu.X); /* SAX */
label_A8EC:;
    /* $A8EC: 87 */ nes_instruction_boundary(0xA8EC, 3); nes_write(0xBA, g_cpu.A & g_cpu.X); /* SAX */
label_A8EE:;
    /* $A8EE: 87 */ nes_instruction_boundary(0xA8EE, 3); nes_write(0x46, g_cpu.A & g_cpu.X); /* SAX */
label_A8F0:;
    /* $A8F0: 87 */ nes_instruction_boundary(0xA8F0, 3); nes_write(0xCC, g_cpu.A & g_cpu.X); /* SAX */
label_A8F2:;
    /* $A8F2: 87 */ nes_instruction_boundary(0xA8F2, 3); nes_write(0x46, g_cpu.A & g_cpu.X); /* SAX */
label_A8F4:;
    /* $A8F4: 87 */ nes_instruction_boundary(0xA8F4, 3); nes_write(0xD5, g_cpu.A & g_cpu.X); /* SAX */
label_A8F6:;
    /* $A8F6: 87 */ nes_instruction_boundary(0xA8F6, 3); nes_write(0xF3, g_cpu.A & g_cpu.X); /* SAX */
label_A8F8:;
    /* $A8F8: 87 */ nes_instruction_boundary(0xA8F8, 3); nes_write(0xE3, g_cpu.A & g_cpu.X); /* SAX */
label_A8FA:;
    /* $A8FA: 87 */ nes_instruction_boundary(0xA8FA, 3); nes_write(0xA5, g_cpu.A & g_cpu.X); /* SAX */
label_A8FC:;
    /* $A8FC: 87 */ nes_instruction_boundary(0xA8FC, 3); nes_write(0xE7, g_cpu.A & g_cpu.X); /* SAX */
label_A8FE:;
    /* $A8FE: 87 */ nes_instruction_boundary(0xA8FE, 3); nes_write(0xF3, g_cpu.A & g_cpu.X); /* SAX */
label_A900:;
    /* $A900: 87 */ nes_instruction_boundary(0xA900, 3); nes_write(0xF7, g_cpu.A & g_cpu.X); /* SAX */
label_A902:;
    /* $A902: 87 */ nes_instruction_boundary(0xA902, 3); nes_write(0x46, g_cpu.A & g_cpu.X); /* SAX */
label_A904:;
    /* $A904: 87 */ nes_instruction_boundary(0xA904, 3); nes_write(0x05, g_cpu.A & g_cpu.X); /* SAX */
label_A906:;
    /* $A906: 88 */ nes_instruction_boundary(0xA906, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A907:;
    /* $A907: 46 */ nes_instruction_boundary(0xA907, 5); { uint16_t a=0x87; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_A909:;
    /* $A909: 19 */ nes_instruction_boundary(0xA909, 4); g_cpu.A |= nes_read((0x4688 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A90C:;
    /* $A90C: 87 */ nes_instruction_boundary(0xA90C, 3); nes_write(0x1D, g_cpu.A & g_cpu.X); /* SAX */
label_A90E:;
    /* $A90E: 88 */ nes_instruction_boundary(0xA90E, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A90F:;
    /* $A90F: F3 */ nes_instruction_boundary(0xA90F, 8); { uint16_t a=(nes_read16zp(0x87) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A911:;
    /* $A911: 29 */ nes_instruction_boundary(0xA911, 2); g_cpu.A &= 0x88; FLAG_NZ(g_cpu.A);
label_A913:;
    /* $A913: F3 */ nes_instruction_boundary(0xA913, 8); { uint16_t a=(nes_read16zp(0x87) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A915:;
    /* $A915: 32 */ nes_instruction_boundary(0xA915, 2); /* ILLEGAL $32 — skip 1 */
label_A916:;
    /* $A916: 88 */ nes_instruction_boundary(0xA916, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A917:;
    /* $A917: F3 */ nes_instruction_boundary(0xA917, 8); { uint16_t a=(nes_read16zp(0x87) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A919:;
    /* $A919: 3D */ nes_instruction_boundary(0xA919, 4); g_cpu.A &= nes_read((0xF388 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A91C:;
    /* $A91C: 87 */ nes_instruction_boundary(0xA91C, 3); nes_write(0x47, g_cpu.A & g_cpu.X); /* SAX */
label_A91E:;
    /* $A91E: 88 */ nes_instruction_boundary(0xA91E, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A91F:;
    /* $A91F: 4B */ nes_instruction_boundary(0xA91F, 2); g_cpu.A &= 0x88; g_cpu.C=g_cpu.A&1; g_cpu.A>>=1; FLAG_NZ(g_cpu.A);
label_A921:;
    /* $A921: 51 */ nes_instruction_boundary(0xA921, 5); g_cpu.A ^= nes_read((nes_read16zp(0x88) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A923:;
    /* $A923: 56 */ nes_instruction_boundary(0xA923, 6); { uint16_t a=(0x88 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_A925:;
    /* $A925: 51 */ nes_instruction_boundary(0xA925, 5); g_cpu.A ^= nes_read((nes_read16zp(0x88) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A927:;
    /* $A927: F5 */ nes_instruction_boundary(0xA927, 4); { uint8_t m=nes_read((0x87 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A929:;
    /* $A929: 5B */ nes_instruction_boundary(0xA929, 7); { uint16_t a=(0x6888 + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A92C:;
    /* $A92C: 88 */ nes_instruction_boundary(0xA92C, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A92D:;
    /* $A92D: 6C */ nes_instruction_boundary(0xA92D, 5); { uint16_t _jt = nes_read16_jmpbug(0xF588); nes_cpu_instruction_boundary(_jt, 2); call_by_address_tail(_jt, -1); return; }
}

void func_8D98_b14(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8D98_b14");
#endif
label_8D98:;
    /* $8D98: 54 */ nes_instruction_boundary(0x8D98, 4); (void)nes_read((0x00 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8D9A:;
    /* $8D9A: 4A */ nes_instruction_boundary(0x8D9A, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D9B:;
    /* $8D9B: 8E */ nes_instruction_boundary(0x8D9B, 4); nes_write(0x8E54, g_cpu.X);
label_8D9E:;
    /* $8D9E: 5E */ nes_instruction_boundary(0x8D9E, 7); { uint16_t a=(0x688E + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_8DA1:;
    /* $8DA1: 8E */ nes_instruction_boundary(0x8DA1, 4); nes_write(0x8E72, g_cpu.X);
label_8DA4:;
    /* $8DA4: 7C */ nes_instruction_boundary(0x8DA4, 4); (void)nes_read((0x7C8E + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8DA7:;
    /* $8DA7: 8E */ nes_instruction_boundary(0x8DA7, 4); nes_write(0x8E72, g_cpu.X);
label_8DAA:;
    /* $8DAA: 86 */ nes_instruction_boundary(0x8DAA, 3); nes_write(0x8E, g_cpu.X);
label_8DAC:;
    /* $8DAC: A0 */ nes_instruction_boundary(0x8DAC, 2); g_cpu.Y = 0x8E; FLAG_NZ(g_cpu.Y);
label_8DAE:;
    /* $8DAE: BA */ nes_instruction_boundary(0x8DAE, 2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_8DAF:;
    /* $8DAF: 8E */ nes_instruction_boundary(0x8DAF, 4); nes_write(0x8ED8, g_cpu.X);
label_8DB2:;
    /* $8DB2: F6 */ nes_instruction_boundary(0x8DB2, 6); { uint16_t a=(0x8E + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8DB4:;
    /* $8DB4: 18 */ nes_instruction_boundary(0x8DB4, 2); g_cpu.C = 0;
label_8DB5:;
    /* $8DB5: 8F */ nes_instruction_boundary(0x8DB5, 4); nes_write(0x8F3A, g_cpu.A & g_cpu.X); /* SAX */
label_8DB8:;
    /* $8DB8: 5C */ nes_instruction_boundary(0x8DB8, 4); (void)nes_read((0x7E8F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8DBB:;
    /* $8DBB: 8F */ nes_instruction_boundary(0x8DBB, 4); nes_write(0x8F9C, g_cpu.A & g_cpu.X); /* SAX */
label_8DBE:;
    /* $8DBE: BA */ nes_instruction_boundary(0x8DBE, 2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_8DBF:;
    /* $8DBF: 8F */ nes_instruction_boundary(0x8DBF, 4); nes_write(0x8FD4, g_cpu.A & g_cpu.X); /* SAX */
label_8DC2:;
    /* $8DC2: EE */ nes_instruction_boundary(0x8DC2, 6); { uint16_t a=0x088F; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8DC5:;
    /* $8DC5: 90 */ nes_instruction_boundary(0x8DC5, 2); if (!g_cpu.C) goto label_8DE9;
label_8DC7:;
    /* $8DC7: 90 */ nes_instruction_boundary(0x8DC7, 2); if (!g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0E05), 14); return; }
label_8DC9:;
    /* $8DC9: 90 */ nes_instruction_boundary(0x8DC9, 2); if (!g_cpu.C) goto label_8E21;
label_8DCB:;
    /* $8DCB: 90 */ nes_instruction_boundary(0x8DCB, 2); if (!g_cpu.C) goto label_8E2D;
label_8DCD:;
    /* $8DCD: 90 */ nes_instruction_boundary(0x8DCD, 2); if (!g_cpu.C) goto label_8E39;
label_8DCF:;
    /* $8DCF: 90 */ nes_instruction_boundary(0x8DCF, 2); if (!g_cpu.C) goto label_8E45;
label_8DD1:;
    /* $8DD1: 90 */ nes_instruction_boundary(0x8DD1, 2); if (!g_cpu.C) goto label_8E51;
label_8DD3:;
    /* $8DD3: 90 */ nes_instruction_boundary(0x8DD3, 2); if (!g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0D5D), 14); return; }
label_8DD5:;
    /* $8DD5: 90 */ nes_instruction_boundary(0x8DD5, 2); if (!g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0D69), 14); return; }
label_8DD7:;
    /* $8DD7: 90 */ nes_instruction_boundary(0x8DD7, 2); if (!g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0D8D), 14); return; }
label_8DD9:;
    /* $8DD9: 90 */ nes_instruction_boundary(0x8DD9, 2); if (!g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0DB1), 14); return; }
label_8DDB:;
    /* $8DDB: 90 */ nes_instruction_boundary(0x8DDB, 2); if (!g_cpu.C) {
    nes_instruction_boundary(0x8DD5, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8DD5;
    }
label_8DDD:;
    /* $8DDD: 90 */ nes_instruction_boundary(0x8DDD, 2); if (!g_cpu.C) goto label_8DF9;
label_8DDF:;
    /* $8DDF: 91 */ nes_instruction_boundary(0x8DDF, 6); nes_write((nes_read16zp(0x3C) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8DE1:;
    /* $8DE1: 91 */ nes_instruction_boundary(0x8DE1, 6); nes_write((nes_read16zp(0x5E) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8DE3:;
    /* $8DE3: 91 */ nes_instruction_boundary(0x8DE3, 6); nes_write((nes_read16zp(0x78) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8DE5:;
    /* $8DE5: 91 */ nes_instruction_boundary(0x8DE5, 6); nes_write((nes_read16zp(0x92) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8DE7:;
    /* $8DE7: 91 */ nes_instruction_boundary(0x8DE7, 6); nes_write((nes_read16zp(0xAC) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8DE9:;
    /* $8DE9: 91 */ nes_instruction_boundary(0x8DE9, 6); nes_write((nes_read16zp(0xC6) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8DEB:;
    /* $8DEB: 91 */ nes_instruction_boundary(0x8DEB, 6); nes_write((nes_read16zp(0xE8) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8DED:;
    /* $8DED: 91 */ nes_instruction_boundary(0x8DED, 6); nes_write((nes_read16zp(0x0A) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8DEF:;
    /* $8DEF: 92 */ nes_instruction_boundary(0x8DEF, 2); /* ILLEGAL $92 — skip 1 */
label_8DF0:;
    /* $8DF0: 2C */ nes_instruction_boundary(0x8DF0, 4); { uint8_t m=nes_read(0x4E92); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_8DF3:;
    /* $8DF3: 92 */ nes_instruction_boundary(0x8DF3, 2); /* ILLEGAL $92 — skip 1 */
label_8DF4:;
    /* $8DF4: 5C */ nes_instruction_boundary(0x8DF4, 4); (void)nes_read((0x6A92 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8DF7:;
    /* $8DF7: 92 */ nes_instruction_boundary(0x8DF7, 2); /* ILLEGAL $92 — skip 1 */
label_8DF8:;
    /* $8DF8: 78 */ nes_instruction_boundary(0x8DF8, 2); g_cpu.I = 1;
label_8DF9:;
    /* $8DF9: 92 */ nes_instruction_boundary(0x8DF9, 2); /* ILLEGAL $92 — skip 1 */
label_8DFA:;
    /* $8DFA: 86 */ nes_instruction_boundary(0x8DFA, 3); nes_write(0x92, g_cpu.X);
label_8DFC:;
    /* $8DFC: 94 */ nes_instruction_boundary(0x8DFC, 4); nes_write((0x92 + g_cpu.X) & 0xFF, g_cpu.Y);
label_8DFE:;
    /* $8DFE: A2 */ nes_instruction_boundary(0x8DFE, 2); g_cpu.X = 0x92; FLAG_NZ(g_cpu.X);
label_8E00:;
    /* $8E00: BC */ nes_instruction_boundary(0x8E00, 4); g_cpu.Y = nes_read((0xD692 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8E03:;
    /* $8E03: 92 */ nes_instruction_boundary(0x8E03, 2); /* ILLEGAL $92 — skip 1 */
label_8E04:;
    /* $8E04: F0 */ nes_instruction_boundary(0x8E04, 2); if (g_cpu.Z) {
    nes_instruction_boundary(0x8D98, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8D98;
    }
label_8E06:;
    /* $8E06: 0A */ nes_instruction_boundary(0x8E06, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8E07:;
    /* $8E07: 93 */ nes_instruction_boundary(0x8E07, 6); /* ILLEGAL $93 — skip 2 */
label_8E09:;
    /* $8E09: 93 */ nes_instruction_boundary(0x8E09, 6); /* ILLEGAL $93 — skip 2 */
label_8E0B:;
    /* $8E0B: 93 */ nes_instruction_boundary(0x8E0B, 6); /* ILLEGAL $93 — skip 2 */
label_8E0D:;
    /* $8E0D: 93 */ nes_instruction_boundary(0x8E0D, 6); /* ILLEGAL $93 — skip 2 */
label_8E0F:;
    /* $8E0F: 93 */ nes_instruction_boundary(0x8E0F, 6); /* ILLEGAL $93 — skip 2 */
label_8E11:;
    /* $8E11: 93 */ nes_instruction_boundary(0x8E11, 6); /* ILLEGAL $93 — skip 2 */
label_8E13:;
    /* $8E13: 93 */ nes_instruction_boundary(0x8E13, 6); /* ILLEGAL $93 — skip 2 */
label_8E15:;
    /* $8E15: 93 */ nes_instruction_boundary(0x8E15, 6); /* ILLEGAL $93 — skip 2 */
label_8E17:;
    /* $8E17: 93 */ nes_instruction_boundary(0x8E17, 6); /* ILLEGAL $93 — skip 2 */
label_8E19:;
    /* $8E19: 93 */ nes_instruction_boundary(0x8E19, 6); /* ILLEGAL $93 — skip 2 */
label_8E1B:;
    /* $8E1B: 93 */ nes_instruction_boundary(0x8E1B, 6); /* ILLEGAL $93 — skip 2 */
label_8E1D:;
    /* $8E1D: 93 */ nes_instruction_boundary(0x8E1D, 6); /* ILLEGAL $93 — skip 2 */
label_8E1F:;
    /* $8E1F: 94 */ nes_instruction_boundary(0x8E1F, 4); nes_write((0x28 + g_cpu.X) & 0xFF, g_cpu.Y);
label_8E21:;
    /* $8E21: 94 */ nes_instruction_boundary(0x8E21, 4); nes_write((0x42 + g_cpu.X) & 0xFF, g_cpu.Y);
label_8E23:;
    /* $8E23: 94 */ nes_instruction_boundary(0x8E23, 4); nes_write((0x5C + g_cpu.X) & 0xFF, g_cpu.Y);
label_8E25:;
    /* $8E25: 94 */ nes_instruction_boundary(0x8E25, 4); nes_write((0x76 + g_cpu.X) & 0xFF, g_cpu.Y);
label_8E27:;
    /* $8E27: 94 */ nes_instruction_boundary(0x8E27, 4); nes_write((0x90 + g_cpu.X) & 0xFF, g_cpu.Y);
label_8E29:;
    /* $8E29: 94 */ nes_instruction_boundary(0x8E29, 4); nes_write((0xAA + g_cpu.X) & 0xFF, g_cpu.Y);
label_8E2B:;
    /* $8E2B: 94 */ nes_instruction_boundary(0x8E2B, 4); nes_write((0xB8 + g_cpu.X) & 0xFF, g_cpu.Y);
label_8E2D:;
    /* $8E2D: 94 */ nes_instruction_boundary(0x8E2D, 4); nes_write((0x4A + g_cpu.X) & 0xFF, g_cpu.Y);
label_8E2F:;
    /* $8E2F: 8E */ nes_instruction_boundary(0x8E2F, 4); nes_write(0x8E54, g_cpu.X);
label_8E32:;
    /* $8E32: 36 */ nes_instruction_boundary(0x8E32, 6); { uint16_t a=(0x8E + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8E34:;
    /* $8E34: 40 */ nes_instruction_boundary(0x8E34, 6); /* RTI */ g_rti_source = 0x8E34; g_rti_bank = 14; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8E35:;
    /* $8E35: 8E */ nes_instruction_boundary(0x8E35, 4); nes_write(0x0280, g_cpu.X);
label_8E38:;
    /* $8E38: F8 */ nes_instruction_boundary(0x8E38, 2); g_cpu.D = 1;
label_8E39:;
    /* $8E39: F7 */ nes_instruction_boundary(0x8E39, 6); { uint16_t a=(0x3E + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8E3B:;
    /* $8E3B: C0 */ nes_instruction_boundary(0x8E3B, 2); { int r=g_cpu.Y-0x00; g_cpu.C=(g_cpu.Y>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_8E3D:;
    /* $8E3D: F7 */ nes_instruction_boundary(0x8E3D, 6); { uint16_t a=(0x3C + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8E3F:;
    /* $8E3F: C0 */ nes_instruction_boundary(0x8E3F, 2); { int r=g_cpu.Y-0x80; g_cpu.C=(g_cpu.Y>=0x80)?1:0; FLAG_NZ(r&0xFF); }
label_8E41:;
    /* $8E41: 02 */ nes_instruction_boundary(0x8E41, 2); /* ILLEGAL $02 — skip 1 */
label_8E42:;
    /* $8E42: 00 */ nes_instruction_boundary(0x8E42, 7); nes_brk_executed(0x8E42); return;
label_8E43:;
    /* $8E43: F7 */ nes_instruction_boundary(0x8E43, 6); { uint16_t a=(0x3E + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8E45:;
    /* $8E45: 80 */ nes_instruction_boundary(0x8E45, 2); /* NOP */
label_8E47:;
    /* $8E47: F7 */ nes_instruction_boundary(0x8E47, 6); { uint16_t a=(0x3C + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8E49:;
    /* $8E49: 80 */ nes_instruction_boundary(0x8E49, 2); /* NOP */
label_8E4B:;
    /* $8E4B: 02 */ nes_instruction_boundary(0x8E4B, 2); /* ILLEGAL $02 — skip 1 */
label_8E4C:;
    /* $8E4C: 00 */ nes_instruction_boundary(0x8E4C, 7); nes_brk_executed(0x8E4C); return;
label_8E4D:;
    /* $8E4D: F7 */ nes_instruction_boundary(0x8E4D, 6); { uint16_t a=(0x3E + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8E4F:;
    /* $8E4F: 00 */ nes_instruction_boundary(0x8E4F, 7); nes_brk_executed(0x8E4F); return;
label_8E50:;
    /* $8E50: F8 */ nes_instruction_boundary(0x8E50, 2); g_cpu.D = 1;
label_8E51:;
    /* $8E51: F7 */ nes_instruction_boundary(0x8E51, 6); { uint16_t a=(0x3C + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8E53:;
    /* $8E53: 00 */ nes_instruction_boundary(0x8E53, 7); nes_brk_executed(0x8E53); return;
label_8E54:; return;
label_8E56:; return;
label_8E57:; return;
label_8E59:; return;
label_8E5A:; return;
label_8E5B:; return;
label_8E5D:; return;
label_8E5E:; return;
label_8E60:; return;
label_8E61:; return;
label_8E63:; return;
label_8E64:; return;
label_8E65:; return;
label_8E67:; return;
label_8E68:; return;
label_8E6A:; return;
label_8E6B:; return;
label_8E6D:; return;
label_8E6E:; return;
label_8E6F:; return;
label_8E71:; return;
label_8E72:; return;
label_8E74:; return;
label_8E75:; return;
label_8E77:; return;
label_8E79:; return;
label_8E7B:; return;
label_8E7D:; return;
label_8E7E:; return;
label_8E7F:; return;
label_8E81:; return;
label_8E82:; return;
label_8E83:; return;
label_8E85:; return;
label_8E86:; return;
label_8E88:; return;
label_8E8B:; return;
label_8E8C:; return;
label_8E8E:; return;
label_8E91:; return;
label_8E94:; return;
label_8E96:; return;
label_8E99:; return;
label_8E9C:; return;
label_8E9E:; return;
label_8EA1:; return;
label_8EA3:; return;
label_8EA6:; return;
label_8EA8:; return;
label_8EA9:; return;
label_8EAA:; return;
label_8EAC:; return;
label_8EAF:; return;
label_8EB2:; return;
label_8EB5:; return;
label_8EB6:; return;
label_8EB8:; return;
label_8EBB:; return;
label_8EBD:; return;
label_8EBF:; return;
label_8EC0:; return;
label_8EC3:; return;
label_8EC4:; return;
label_8EC6:; return;
label_8EC7:; return;
label_8EC8:; return;
label_8ECA:; return;
label_8ECC:; return;
label_8ECF:; return;
label_8ED0:; return;
label_8ED2:; return;
label_8ED3:; return;
label_8ED4:; return;
label_8ED5:; return;
label_8ED7:; return;
label_8ED9:; return;
label_8EDB:; return;
label_8EDD:; return;
label_8EDE:; return;
label_8EE1:; return;
label_8EE2:; return;
label_8EE4:; return;
label_8EE5:; return;
label_8EE6:; return;
label_8EE8:; return;
label_8EEA:; return;
label_8EED:; return;
label_8EEE:; return;
label_8EF0:; return;
label_8EF1:; return;
label_8EF2:; return;
label_8EF4:; return;
label_8EF6:; return;
label_8EF8:; return;
label_8EFB:; return;
label_8EFD:; return;
label_8F00:; return;
label_8F02:; return;
label_8F03:; return;
label_8F04:; return;
label_8F07:; return;
label_8F08:; return;
label_8F0A:; return;
label_8F0B:; return;
label_8F0C:; return;
label_8F0E:; return;
label_8F10:; return;
label_8F13:; return;
label_8F14:; return;
label_8F16:; return;
label_8F17:; return;
label_8F18:; return;
label_8F1A:; return;
label_8F1B:; return;
label_8F1E:; return;
label_8F1F:; return;
label_8F22:; return;
label_8F24:; return;
label_8F25:; return;
label_8F26:; return;
label_8F29:; return;
label_8F2A:; return;
label_8F2C:; return;
label_8F2D:; return;
label_8F2E:; return;
label_8F30:; return;
label_8F32:; return;
label_8F35:; return;
label_8F36:; return;
label_8F38:; return;
label_8F39:; return;
label_8F3A:; return;
label_8F3C:; return;
label_8F3F:; return;
label_8F41:; return;
label_8F43:; return;
label_8F45:; return;
label_8F47:; return;
label_8F48:; return;
label_8F4B:; return;
label_8F4C:; return;
label_8F4E:; return;
label_8F4F:; return;
label_8F50:; return;
label_8F52:; return;
label_8F54:; return;
label_8F57:; return;
label_8F58:; return;
label_8F5A:; return;
label_8F5B:; return;
label_8F5C:; return;
label_8F5E:; return;
label_8F5F:; return;
label_8F61:; return;
label_8F63:; return;
label_8F65:; return;
label_8F67:; return;
label_8F69:; return;
label_8F6A:; return;
label_8F6D:; return;
label_8F6E:; return;
label_8F70:; return;
label_8F71:; return;
label_8F72:; return;
label_8F74:; return;
label_8F76:; return;
label_8F79:; return;
label_8F7A:; return;
label_8F7C:; return;
label_8F7D:; return;
label_8F7E:; return;
label_8F80:; return;
label_8F81:; return;
label_8F83:; return;
label_8F85:; return;
label_8F87:; return;
label_8F88:; return;
label_8F8B:; return;
label_8F8C:; return;
label_8F8E:; return;
label_8F8F:; return;
label_8F90:; return;
label_8F92:; return;
label_8F94:; return;
label_8F97:; return;
label_8F98:; return;
label_8F9A:; return;
label_8F9B:; return;
label_8F9C:; return;
label_8F9E:; return;
label_8FA0:; return;
label_8FA2:; return;
label_8FA4:; return;
label_8FA5:; return;
label_8FA6:; return;
label_8FA9:; return;
label_8FAA:; return;
label_8FAC:; return;
label_8FAD:; return;
label_8FAE:; return;
label_8FB0:; return;
label_8FB2:; return;
label_8FB5:; return;
label_8FB6:; return;
label_8FB8:; return;
label_8FB9:; return;
label_8FBA:; return;
label_8FBC:; return;
label_8FBD:; return;
label_8FBF:; return;
label_8FC1:; return;
label_8FC3:; return;
label_8FC5:; return;
label_8FC7:; return;
label_8FC9:; return;
label_8FCB:; return;
label_8FCD:; return;
label_8FCF:; return;
label_8FD1:; return;
label_8FD3:; return;
label_8FD5:; return;
label_8FD7:; return;
label_8FD9:; return;
label_8FDB:; return;
label_8FDD:; return;
label_8FDF:; return;
label_8FE1:; return;
label_8FE3:; return;
label_8FE5:; return;
label_8FE7:; return;
label_8FE9:; return;
label_8FEB:; return;
label_8FED:; return;
label_8FEF:; return;
label_8FF1:; return;
label_8FF3:; return;
label_8FF5:; return;
label_8FF7:; return;
label_8FF9:; return;
label_8FFB:; return;
label_8FFD:; return;
label_8FFF:; return;
label_9001:; return;
label_9003:; return;
label_9005:; return;
label_9007:; return;
label_9009:; return;
label_900B:; return;
label_900D:; return;
label_900F:; return;
label_9011:; return;
label_9013:; return;
label_9015:; return;
label_9017:; return;
label_9019:; return;
label_901B:; return;
label_901D:; return;
label_901F:; return;
label_9021:; return;
label_9023:; return;
label_9025:; return;
label_9027:; return;
label_9029:; return;
label_902B:; return;
label_902D:; return;
label_902F:; return;
label_9031:; return;
label_9033:; return;
label_9035:; return;
label_9037:; return;
label_9039:; return;
label_903B:; return;
label_903D:; return;
label_903F:; return;
label_9041:; return;
label_9043:; return;
label_9045:; return;
label_9047:; return;
label_9049:; return;
label_904B:; return;
label_904D:; return;
label_904F:; return;
label_9051:; return;
label_9053:; return;
label_9055:; return;
label_9057:; return;
label_9058:; return;
label_9059:; return;
label_905B:; return;
label_905C:; return;
label_905D:; return;
label_905F:; return;
label_9060:; return;
label_9062:; return;
label_9063:; return;
label_9065:; return;
label_9066:; return;
label_9067:; return;
label_9069:; return;
label_906A:; return;
label_906C:; return;
label_906D:; return;
label_906F:; return;
label_9071:; return;
label_9073:; return;
label_9075:; return;
label_9076:; return;
label_9077:; return;
label_9079:; return;
label_907B:; return;
label_907D:; return;
label_907F:; return;
label_9080:; return;
label_9081:; return;
label_9083:; return;
label_9084:; return;
label_9085:; return;
label_9087:; return;
label_9088:; return;
label_908A:; return;
label_908B:; return;
label_908D:; return;
label_908E:; return;
label_908F:; return;
label_9091:; return;
label_9092:; return;
label_9094:; return;
label_9097:; return;
label_9099:; return;
label_909B:; return;
label_909D:; return;
label_909F:; return;
label_90A1:; return;
label_90A3:; return;
label_90A5:; return;
label_90A8:; return;
label_90AA:; return;
label_90AB:; return;
label_90AD:; return;
label_90B0:; return;
label_90B2:; return;
label_90B5:; return;
label_90B6:; return;
label_90B9:; return;
label_90BB:; return;
label_90BD:; return;
label_90BF:; return;
label_90C1:; return;
label_90C3:; return;
label_90C5:; return;
label_90C7:; return;
label_90CA:; return;
label_90CC:; return;
label_90CD:; return;
label_90CF:; return;
label_90D2:; return;
label_90D4:; return;
label_90D7:; return;
label_90D8:; return;
label_90DB:; return;
label_90DD:; return;
label_90DF:; return;
label_90E1:; return;
label_90E3:; return;
label_90E5:; return;
label_90E7:; return;
label_90E9:; return;
label_90EC:; return;
label_90EE:; return;
label_90EF:; return;
label_90F1:; return;
label_90F4:; return;
label_90F6:; return;
label_90F8:; return;
label_90FA:; return;
label_90FD:; return;
label_90FF:; return;
label_9101:; return;
label_9103:; return;
label_9105:; return;
label_9107:; return;
label_9109:; return;
label_910B:; return;
label_910E:; return;
label_9110:; return;
label_9111:; return;
label_9113:; return;
label_9116:; return;
label_9118:; return;
label_911A:; return;
label_911C:; return;
label_911F:; return;
label_9121:; return;
label_9123:; return;
label_9125:; return;
label_9127:; return;
label_9129:; return;
label_912B:; return;
label_912D:; return;
label_9130:; return;
label_9132:; return;
label_9133:; return;
label_9135:; return;
label_9138:; return;
label_913A:; return;
label_913D:; return;
label_913E:; return;
label_9141:; return;
label_9143:; return;
label_9145:; return;
label_9147:; return;
label_9149:; return;
label_914B:; return;
label_914D:; return;
label_914F:; return;
label_9152:; return;
label_9154:; return;
label_9155:; return;
label_9157:; return;
label_915A:; return;
label_915C:; return;
label_915F:; return;
label_9161:; return;
label_9164:; return;
label_9167:; return;
label_9169:; return;
label_916C:; return;
label_916E:; return;
label_9171:; return;
label_9174:; return;
label_9176:; return;
label_9177:; return;
label_9179:; return;
label_917B:; return;
label_917E:; return;
label_9180:; return;
label_9181:; return;
label_9183:; return;
label_9186:; return;
label_9189:; return;
label_918B:; return;
label_918E:; return;
label_9190:; return;
label_9193:; return;
label_9195:; return;
label_9198:; return;
label_919A:; return;
label_919C:; return;
label_919F:; return;
label_91A1:; return;
label_91A4:; return;
label_91A6:; return;
label_91A8:; return;
label_91AA:; return;
label_91AC:; return;
label_91AE:; return;
label_91B0:; return;
label_91B2:; return;
label_91B4:; return;
label_91B6:; return;
label_91B9:; return;
label_91BB:; return;
label_91BE:; return;
label_91C0:; return;
label_91C2:; return;
label_91C4:; return;
label_91C6:; return;
label_91C9:; return;
label_91CC:; return;
label_91CD:; return;
label_91D0:; return;
label_91D1:; return;
label_91D4:; return;
label_91D5:; return;
label_91D8:; return;
label_91D9:; return;
label_91DC:; return;
label_91DE:; return;
label_91DF:; return;
label_91E1:; return;
label_91E4:; return;
label_91E6:; return;
label_91E7:; return;
label_91E9:; return;
label_91EA:; return;
label_91EC:; return;
label_91EE:; return;
label_91EF:; return;
label_91F2:; return;
label_91F3:; return;
label_91F6:; return;
label_91F7:; return;
label_91FA:; return;
label_91FC:; return;
label_91FE:; return;
label_91FF:; return;
label_9202:; return;
label_9203:; return;
label_9206:; return;
label_9207:; return;
label_920A:; return;
label_920D:; return;
label_9210:; return;
label_9211:; return;
label_9214:; return;
label_9215:; return;
label_9218:; return;
label_9219:; return;
label_921C:; return;
label_921D:; return;
label_9220:; return;
label_9222:; return;
label_9223:; return;
label_9225:; return;
label_9228:; return;
label_922A:; return;
label_922B:; return;
label_922D:; return;
label_922E:; return;
label_922F:; return;
label_9232:; return;
label_9234:; return;
label_9237:; return;
label_923A:; return;
label_923B:; return;
label_923E:; return;
label_923F:; return;
label_9242:; return;
label_9244:; return;
label_9247:; return;
label_924A:; return;
label_924B:; return;
label_924E:; return;
label_9250:; return;
label_9252:; return;
label_9254:; return;
label_9257:; return;
label_9258:; return;
label_925A:; return;
label_925C:; return;
label_925E:; return;
label_9260:; return;
label_9262:; return;
label_9265:; return;
label_9266:; return;
label_9268:; return;
label_926A:; return;
label_926C:; return;
label_926E:; return;
label_9270:; return;
label_9273:; return;
label_9274:; return;
label_9276:; return;
label_9278:; return;
label_927A:; return;
label_927C:; return;
label_927E:; return;
label_9281:; return;
label_9282:; return;
label_9284:; return;
label_9286:; return;
label_9288:; return;
label_928A:; return;
label_928B:; return;
label_928C:; return;
label_928F:; return;
label_9290:; return;
label_9292:; return;
label_9293:; return;
label_9294:; return;
label_9296:; return;
label_9298:; return;
label_9299:; return;
label_929A:; return;
label_929D:; return;
label_929E:; return;
label_92A0:; return;
label_92A1:; return;
label_92A2:; return;
label_92A4:; return;
label_92A6:; return;
label_92A7:; return;
label_92A8:; return;
label_92AA:; return;
label_92AD:; return;
label_92AF:; return;
label_92B0:; return;
label_92B3:; return;
label_92B4:; return;
label_92B6:; return;
label_92B9:; return;
label_92BB:; return;
label_92BC:; return;
label_92BE:; return;
label_92C0:; return;
label_92C1:; return;
label_92C2:; return;
label_92C5:; return;
label_92C6:; return;
label_92C8:; return;
label_92C9:; return;
label_92CA:; return;
label_92CC:; return;
label_92CF:; return;
label_92D1:; return;
label_92D2:; return;
label_92D4:; return;
label_92D7:; return;
label_92D9:; return;
label_92DB:; return;
label_92DC:; return;
label_92DE:; return;
label_92E1:; return;
label_92E3:; return;
label_92E4:; return;
label_92E6:; return;
label_92E9:; return;
label_92EB:; return;
label_92EC:; return;
label_92EF:; return;
label_92F0:; return;
label_92F2:; return;
label_92F4:; return;
label_92F7:; return;
label_92F9:; return;
label_92FA:; return;
label_92FD:; return;
label_92FE:; return;
label_9300:; return;
label_9301:; return;
label_9302:; return;
label_9305:; return;
label_9306:; return;
label_9308:; return;
label_930B:; return;
label_930D:; return;
label_930F:; return;
label_9310:; return;
label_9312:; return;
label_9315:; return;
label_9317:; return;
label_9318:; return;
label_931B:; return;
label_931C:; return;
label_931E:; return;
label_9321:; return;
label_9323:; return;
label_9324:; return;
label_9326:; return;
label_9328:; return;
label_9329:; return;
label_932A:; return;
label_932D:; return;
label_932E:; return;
label_9330:; return;
label_9331:; return;
label_9332:; return;
label_9334:; return;
label_9337:; return;
label_9339:; return;
label_933A:; return;
label_933C:; return;
label_933F:; return;
label_9341:; return;
label_9343:; return;
label_9344:; return;
label_9345:; return;
label_9347:; return;
label_9348:; return;
label_934B:; return;
label_934C:; return;
label_934F:; return;
label_9350:; return;
label_9352:; return;
label_9355:; return;
label_9357:; return;
label_9358:; return;
label_935A:; return;
label_935B:; return;
label_935D:; return;
label_935E:; return;
label_935F:; return;
label_9361:; return;
label_9362:; return;
label_9364:; return;
label_9365:; return;
label_9366:; return;
label_9369:; return;
label_936A:; return;
label_936C:; return;
label_936F:; return;
label_9371:; return;
label_9372:; return;
label_9375:; return;
label_9378:; return;
label_937A:; return;
label_937B:; return;
label_937C:; return;
label_937F:; return;
label_9380:; return;
label_9383:; return;
label_9384:; return;
label_9386:; return;
label_9388:; return;
label_938A:; return;
label_938C:; return;
label_938F:; return;
label_9392:; return;
label_9394:; return;
label_9395:; return;
label_9396:; return;
label_9399:; return;
label_939A:; return;
label_939D:; return;
label_939E:; return;
label_93A0:; return;
label_93A2:; return;
label_93A4:; return;
label_93A6:; return;
label_93A9:; return;
label_93AC:; return;
label_93AE:; return;
label_93AF:; return;
label_93B0:; return;
label_93B3:; return;
label_93B4:; return;
label_93B7:; return;
label_93B8:; return;
label_93BA:; return;
label_93BD:; return;
label_93C0:; return;
label_93C3:; return;
label_93C6:; return;
label_93C8:; return;
label_93C9:; return;
label_93CA:; return;
label_93CD:; return;
label_93CE:; return;
label_93D1:; return;
label_93D2:; return;
label_93D4:; return;
label_93D7:; return;
label_93DA:; return;
label_93DD:; return;
label_93E0:; return;
label_93E2:; return;
label_93E4:; return;
label_93E7:; return;
label_93E8:; return;
label_93EB:; return;
label_93EC:; return;
label_93EE:; return;
label_93EF:; return;
label_93F0:; return;
label_93F2:; return;
label_93F5:; return;
label_93F7:; return;
label_93FA:; return;
label_93FC:; return;
label_93FE:; return;
label_9401:; return;
label_9402:; return;
label_9405:; return;
label_9406:; return;
label_9408:; return;
label_9409:; return;
label_940A:; return;
label_940C:; return;
label_940F:; return;
label_9411:; return;
label_9414:; return;
label_9416:; return;
label_9418:; return;
label_941B:; return;
label_941C:; return;
label_941F:; return;
label_9420:; return;
label_9422:; return;
label_9424:; return;
label_9426:; return;
label_9428:; return;
label_942B:; return;
label_942E:; return;
label_9430:; return;
label_9432:; return;
label_9435:; return;
label_9436:; return;
label_9439:; return;
label_943A:; return;
label_943C:; return;
label_943D:; return;
label_943E:; return;
label_9440:; return;
label_9443:; return;
label_9445:; return;
label_9448:; return;
label_944A:; return;
label_944C:; return;
label_944F:; return;
label_9451:; return;
label_9454:; return;
label_9456:; return;
label_9457:; return;
label_9458:; return;
label_945A:; return;
label_945D:; return;
label_945F:; return;
label_9462:; return;
label_9464:; return;
label_9466:; return;
label_9469:; return;
label_946B:; return;
label_946E:; return;
label_9470:; return;
label_9471:; return;
label_9472:; return;
label_9474:; return;
label_9477:; return;
label_9479:; return;
label_947C:; return;
label_947E:; return;
label_9480:; return;
label_9483:; return;
label_9484:; return;
label_9487:; return;
label_9488:; return;
label_948A:; return;
label_948B:; return;
label_948C:; return;
label_948E:; return;
label_9491:; return;
label_9493:; return;
label_9496:; return;
label_9498:; return;
label_949A:; return;
label_949D:; return;
label_949E:; return;
label_94A1:; return;
label_94A2:; return;
label_94A4:; return;
label_94A6:; return;
label_94A8:; return;
label_94AA:; return;
label_94AD:; return;
label_94AE:; return;
label_94B0:; return;
label_94B1:; return;
label_94B3:; return;
label_94B4:; return;
label_94B5:; return;
label_94B7:; return;
label_94B8:; return;
label_94BB:; return;
label_94BD:; return;
label_94BF:; return;
label_94C1:; return;
label_94C3:; return;
label_94C5:; return;
label_94C7:; return;
label_94C9:; return;
label_94CB:; return;
label_94CD:; return;
label_94CF:; return;
label_94D1:; return;
label_94D3:; return;
label_94D5:; return;
label_94D7:; return;
label_94D9:; return;
label_94DB:; return;
label_94DD:; return;
label_94DF:; return;
label_94E1:; return;
label_94E3:; return;
label_94E5:; return;
label_94E7:; return;
label_94E9:; return;
label_94EB:; return;
label_94ED:; return;
label_94EF:; return;
label_94F1:; return;
label_94F3:; return;
label_94F5:; return;
label_94F7:; return;
label_94F9:; return;
label_94FB:; return;
label_94FD:; return;
label_94FF:; return;
label_9501:; return;
label_9503:; return;
label_9505:; return;
label_9507:; return;
label_9509:; return;
label_950B:; return;
label_950D:; return;
label_950F:; return;
label_9511:; return;
label_9513:; return;
label_9515:; return;
label_9517:; return;
label_9519:; return;
label_951B:; return;
label_951D:; return;
label_951F:; return;
label_9521:; return;
label_9522:; return;
label_9524:; return;
label_9527:; return;
label_952A:; return;
label_952C:; return;
label_952E:; return;
label_9531:; return;
label_9532:; return;
label_9534:; return;
label_9535:; return;
label_9538:; return;
label_9539:; return;
label_953C:; return;
label_953F:; return;
label_9542:; return;
label_9545:; return;
label_9546:; return;
label_9547:; return;
label_9548:; return;
label_954A:; return;
label_954D:; return;
label_954E:; return;
label_9550:; return;
label_9553:; return;
label_9554:; return;
label_9556:; return;
label_9558:; return;
label_955A:; return;
label_955B:; return;
label_955E:; return;
label_955F:; return;
label_9562:; return;
label_9565:; return;
label_9568:; return;
label_956B:; return;
label_956E:; return;
label_956F:; return;
label_9572:; return;
label_9575:; return;
label_9578:; return;
label_957A:; return;
label_957C:; return;
label_957F:; return;
label_9582:; return;
label_9585:; return;
label_9587:; return;
label_958A:; return;
label_958C:; return;
label_958F:; return;
label_9590:; return;
label_9591:; return;
label_9593:; return;
label_9595:; return;
label_9597:; return;
label_9599:; return;
label_959A:; return;
label_959C:; return;
label_959E:; return;
label_95A0:; return;
label_95A2:; return;
label_95A3:; return;
label_95A5:; return;
label_95A7:; return;
label_95A9:; return;
label_95AB:; return;
label_95AE:; return;
label_95B0:; return;
label_95B3:; return;
label_95B5:; return;
label_95B6:; return;
label_95B8:; return;
label_95BA:; return;
label_95BC:; return;
label_95BE:; return;
label_95C0:; return;
label_95C2:; return;
label_95C4:; return;
label_95C6:; return;
label_95C7:; return;
label_95CA:; return;
label_95CB:; return;
label_95CE:; return;
label_95D0:; return;
label_95D1:; return;
label_95D3:; return;
label_95D4:; return;
label_95D5:; return;
label_95D7:; return;
label_95DA:; return;
label_95DC:; return;
label_95DF:; return;
label_95E0:; return;
label_95E3:; return;
label_95E4:; return;
label_95E7:; return;
label_95E9:; return;
label_95EA:; return;
label_95EC:; return;
label_95EE:; return;
label_95F0:; return;
label_95F2:; return;
label_95F4:; return;
label_95F6:; return;
label_95F8:; return;
label_95F9:; return;
label_95FC:; return;
label_95FD:; return;
label_9600:; return;
label_9602:; return;
label_9603:; return;
label_9605:; return;
label_9608:; return;
label_960B:; return;
label_960D:; return;
label_9610:; return;
label_9612:; return;
label_9615:; return;
label_9616:; return;
label_9619:; return;
label_961A:; return;
label_961D:; return;
label_961E:; return;
label_9621:; return;
label_9624:; return;
label_9626:; return;
label_9627:; return;
label_962A:; return;
label_962C:; return;
label_962E:; return;
label_9630:; return;
label_9632:; return;
label_9635:; return;
label_9637:; return;
label_963A:; return;
label_963D:; return;
label_963F:; return;
label_9640:; return;
label_9643:; return;
label_9645:; return;
label_9647:; return;
label_9649:; return;
label_964B:; return;
label_964E:; return;
label_9650:; return;
label_9652:; return;
label_9654:; return;
label_9656:; return;
label_9658:; return;
label_965A:; return;
label_965C:; return;
label_965D:; return;
label_9660:; return;
label_9661:; return;
label_9664:; return;
label_9667:; return;
label_9669:; return;
label_966A:; return;
label_966B:; return;
label_966D:; return;
label_966E:; return;
label_9671:; return;
label_9672:; return;
label_9675:; return;
label_9677:; return;
label_9679:; return;
label_967B:; return;
label_967D:; return;
label_9680:; return;
label_9682:; return;
label_9685:; return;
label_9687:; return;
label_968A:; return;
label_968C:; return;
label_968F:; return;
label_9691:; return;
label_9694:; return;
label_9696:; return;
label_9699:; return;
label_969B:; return;
label_969E:; return;
label_96A0:; return;
label_96A3:; return;
label_96A5:; return;
label_96A8:; return;
label_96AA:; return;
label_96AC:; return;
label_96AE:; return;
label_96B0:; return;
label_96B2:; return;
label_96B3:; return;
label_96B5:; return;
label_96B7:; return;
label_96B9:; return;
label_96BB:; return;
label_96BD:; return;
label_96BF:; return;
label_96C2:; return;
label_96C4:; return;
label_96C6:; return;
label_96C8:; return;
label_96CA:; return;
label_96CC:; return;
label_96CF:; return;
label_96D1:; return;
label_96D3:; return;
label_96D5:; return;
label_96D7:; return;
label_96D9:; return;
label_96DB:; return;
label_96DD:; return;
label_96E0:; return;
label_96E2:; return;
label_96E4:; return;
label_96E6:; return;
label_96E8:; return;
label_96EA:; return;
label_96EC:; return;
label_96EE:; return;
label_96EF:; return;
label_96F0:; return;
label_96F2:; return;
label_96F4:; return;
label_96F6:; return;
label_96F7:; return;
label_96F9:; return;
label_96FB:; return;
label_96FD:; return;
label_96FF:; return;
label_9702:; return;
label_9704:; return;
label_9706:; return;
label_9708:; return;
label_970A:; return;
label_970C:; return;
label_970E:; return;
label_9710:; return;
label_9712:; return;
label_9714:; return;
label_9717:; return;
label_9719:; return;
label_971B:; return;
label_971D:; return;
label_971F:; return;
label_9721:; return;
label_9723:; return;
label_9725:; return;
label_9727:; return;
label_9729:; return;
label_972C:; return;
label_972E:; return;
label_9730:; return;
label_9732:; return;
label_9734:; return;
label_9736:; return;
label_9738:; return;
label_973A:; return;
label_973C:; return;
label_973E:; return;
label_973F:; return;
label_9741:; return;
label_9743:; return;
label_9745:; return;
label_9747:; return;
label_9749:; return;
label_974B:; return;
label_974D:; return;
label_974F:; return;
label_9750:; return;
label_9752:; return;
label_9754:; return;
label_9756:; return;
label_9758:; return;
label_975A:; return;
label_975C:; return;
label_975E:; return;
label_9760:; return;
label_9762:; return;
label_9764:; return;
label_9766:; return;
label_9768:; return;
label_9769:; return;
label_976B:; return;
label_976D:; return;
label_976F:; return;
label_9771:; return;
label_9773:; return;
label_9775:; return;
label_9777:; return;
label_9779:; return;
label_977B:; return;
label_977D:; return;
label_977E:; return;
label_9780:; return;
label_9782:; return;
label_9784:; return;
label_9786:; return;
label_9788:; return;
label_978A:; return;
label_978B:; return;
label_978D:; return;
label_978F:; return;
label_9791:; return;
label_9793:; return;
label_9795:; return;
label_9797:; return;
label_9799:; return;
label_979B:; return;
label_979D:; return;
label_979F:; return;
label_97A1:; return;
label_97A3:; return;
label_97A5:; return;
label_97A7:; return;
label_97AA:; return;
label_97AC:; return;
label_97AE:; return;
label_97B0:; return;
label_97B2:; return;
label_97B4:; return;
label_97B7:; return;
label_97B9:; return;
label_97BC:; return;
label_97BF:; return;
label_97C1:; return;
label_97C4:; return;
label_97C6:; return;
label_97C8:; return;
label_97CA:; return;
label_97CC:; return;
label_97CE:; return;
label_97D0:; return;
label_97D2:; return;
label_97D5:; return;
label_97D7:; return;
label_97D9:; return;
label_97DB:; return;
label_97DE:; return;
label_97E0:; return;
label_97E2:; return;
label_97E4:; return;
label_97E7:; return;
label_97E9:; return;
label_97EB:; return;
label_97ED:; return;
label_97F0:; return;
label_97F2:; return;
label_97F4:; return;
label_97F6:; return;
label_97F7:; return;
label_97F9:; return;
label_97FB:; return;
label_97FD:; return;
label_97FF:; return;
label_9800:; return;
label_9802:; return;
label_9804:; return;
label_9806:; return;
label_9808:; return;
label_9809:; return;
label_980B:; return;
label_980D:; return;
label_980F:; return;
label_9811:; return;
label_9813:; return;
label_9815:; return;
label_9817:; return;
label_9819:; return;
label_981A:; return;
label_981C:; return;
label_981E:; return;
label_9820:; return;
label_9822:; return;
label_9825:; return;
label_9826:; return;
label_9827:; return;
label_982A:; return;
label_982B:; return;
label_982C:; return;
label_982E:; return;
label_982F:; return;
label_9830:; return;
label_9832:; return;
label_9833:; return;
label_9834:; return;
label_9836:; return;
label_9837:; return;
label_9839:; return;
label_983A:; return;
label_983B:; return;
label_983C:; return;
label_983E:; return;
label_983F:; return;
label_9841:; return;
label_9842:; return;
label_9843:; return;
label_9844:; return;
label_9846:; return;
label_9847:; return;
label_9849:; return;
label_984A:; return;
label_984B:; return;
label_984C:; return;
label_984E:; return;
label_984F:; return;
label_9850:; return;
label_9852:; return;
label_9853:; return;
label_9856:; return;
label_9857:; return;
label_9859:; return;
label_985C:; return;
label_985D:; return;
label_9860:; return;
label_9861:; return;
label_9864:; return;
label_9865:; return;
label_9868:; return;
label_986A:; return;
label_986B:; return;
label_986D:; return;
label_986F:; return;
label_9871:; return;
label_9873:; return;
label_9875:; return;
label_9877:; return;
label_9879:; return;
label_987B:; return;
label_987D:; return;
label_987F:; return;
label_9881:; return;
label_9883:; return;
label_9885:; return;
label_9888:; return;
label_988A:; return;
label_988B:; return;
label_988E:; return;
label_988F:; return;
label_9892:; return;
label_9893:; return;
label_9896:; return;
label_9897:; return;
label_989A:; return;
label_989D:; return;
label_989E:; return;
label_98A0:; return;
label_98A2:; return;
label_98A4:; return;
label_98A6:; return;
label_98A8:; return;
label_98AA:; return;
label_98AC:; return;
label_98AE:; return;
label_98B1:; return;
label_98B3:; return;
label_98B4:; return;
label_98B7:; return;
label_98B8:; return;
label_98BB:; return;
label_98BC:; return;
label_98BF:; return;
label_98C0:; return;
label_98C3:; return;
label_98C6:; return;
label_98C7:; return;
label_98C9:; return;
label_98CB:; return;
label_98CD:; return;
label_98CF:; return;
label_98D1:; return;
label_98D3:; return;
label_98D5:; return;
label_98D7:; return;
label_98D9:; return;
label_98DA:; return;
label_98DC:; return;
label_98DF:; return;
label_98E2:; return;
label_98E4:; return;
label_98E7:; return;
label_98EA:; return;
label_98EC:; return;
label_98EF:; return;
label_98F0:; return;
label_98F2:; return;
label_98F4:; return;
label_98F6:; return;
label_98F8:; return;
label_98FA:; return;
label_98FC:; return;
label_98FE:; return;
label_9900:; return;
label_9902:; return;
label_9904:; return;
label_9906:; return;
label_9908:; return;
label_990A:; return;
label_990B:; return;
label_990C:; return;
label_990F:; return;
label_9910:; return;
label_9913:; return;
label_9914:; return;
label_9916:; return;
label_9917:; return;
label_9918:; return;
label_991B:; return;
label_991C:; return;
label_991E:; return;
label_991F:; return;
label_9920:; return;
label_9921:; return;
label_9923:; return;
label_9924:; return;
label_9925:; return;
label_9927:; return;
label_9928:; return;
label_992A:; return;
label_992B:; return;
label_992C:; return;
label_992D:; return;
label_992F:; return;
label_9930:; return;
label_9931:; return;
label_9933:; return;
label_9934:; return;
label_9935:; return;
label_9937:; return;
label_9938:; return;
label_9939:; return;
label_993C:; return;
label_993D:; return;
label_993F:; return;
label_9942:; return;
label_9944:; return;
label_9945:; return;
label_9947:; return;
label_994A:; return;
label_994C:; return;
label_994D:; return;
label_994E:; return;
label_9951:; return;
label_9952:; return;
label_9954:; return;
label_9955:; return;
label_9956:; return;
label_9958:; return;
label_9959:; return;
label_995A:; return;
label_995C:; return;
label_995D:; return;
label_995E:; return;
label_9960:; return;
label_9961:; return;
label_9962:; return;
label_9965:; return;
label_9966:; return;
label_9968:; return;
label_996B:; return;
label_996D:; return;
label_996E:; return;
label_9970:; return;
label_9973:; return;
label_9975:; return;
label_9976:; return;
label_9978:; return;
label_997B:; return;
label_997D:; return;
label_997E:; return;
label_997F:; return;
label_9981:; return;
label_9982:; return;
label_9983:; return;
label_9985:; return;
label_9986:; return;
label_9987:; return;
label_9989:; return;
label_998A:; return;
label_998C:; return;
label_998E:; return;
label_998F:; return;
label_9992:; return;
label_9993:; return;
label_9994:; return;
label_9996:; return;
label_9997:; return;
label_9998:; return;
label_999A:; return;
label_999B:; return;
label_999C:; return;
label_999E:; return;
label_999F:; return;
label_99A1:; return;
label_99A2:; return;
label_99A3:; return;
label_99A5:; return;
label_99A6:; return;
label_99A7:; return;
label_99A9:; return;
label_99AA:; return;
label_99AB:; return;
label_99AD:; return;
label_99AF:; return;
label_99B1:; return;
label_99B2:; return;
label_99B3:; return;
label_99B5:; return;
label_99B6:; return;
label_99B7:; return;
label_99B9:; return;
label_99BA:; return;
label_99BB:; return;
label_99BD:; return;
label_99BF:; return;
label_99C2:; return;
label_99C3:; return;
label_99C6:; return;
label_99C7:; return;
label_99CA:; return;
label_99CB:; return;
label_99CE:; return;
label_99CF:; return;
label_99D2:; return;
label_99D4:; return;
label_99D7:; return;
label_99D8:; return;
label_99DB:; return;
label_99DC:; return;
label_99DF:; return;
label_99E0:; return;
label_99E3:; return;
label_99E4:; return;
label_99E7:; return;
label_99E9:; return;
label_99EA:; return;
label_99EC:; return;
label_99ED:; return;
label_99EE:; return;
label_99F0:; return;
label_99F2:; return;
label_99F4:; return;
label_99F5:; return;
label_99F6:; return;
label_99F8:; return;
label_99F9:; return;
label_99FA:; return;
label_99FC:; return;
label_99FD:; return;
label_99FE:; return;
label_9A00:; return;
label_9A02:; return;
label_9A03:; return;
label_9A04:; return;
label_9A07:; return;
label_9A08:; return;
label_9A0B:; return;
label_9A0C:; return;
label_9A0E:; return;
label_9A0F:; return;
label_9A10:; return;
label_9A13:; return;
label_9A14:; return;
label_9A16:; return;
label_9A17:; return;
label_9A18:; return;
label_9A1A:; return;
label_9A1D:; return;
label_9A20:; return;
label_9A21:; return;
label_9A23:; return;
label_9A26:; return;
label_9A28:; return;
label_9A29:; return;
label_9A2B:; return;
label_9A2E:; return;
label_9A30:; return;
label_9A33:; return;
label_9A35:; return;
label_9A36:; return;
label_9A38:; return;
label_9A3B:; return;
label_9A3D:; return;
label_9A3E:; return;
label_9A40:; return;
label_9A43:; return;
label_9A46:; return;
label_9A48:; return;
label_9A4B:; return;
label_9A4D:; return;
label_9A50:; return;
label_9A52:; return;
label_9A55:; return;
label_9A57:; return;
label_9A5A:; return;
label_9A5C:; return;
label_9A5F:; return;
label_9A61:; return;
label_9A64:; return;
label_9A66:; return;
label_9A67:; return;
label_9A69:; return;
label_9A6B:; return;
label_9A6D:; return;
label_9A6F:; return;
label_9A71:; return;
label_9A73:; return;
label_9A75:; return;
label_9A77:; return;
label_9A79:; return;
label_9A7B:; return;
label_9A7D:; return;
label_9A7F:; return;
label_9A81:; return;
label_9A83:; return;
label_9A85:; return;
label_9A87:; return;
label_9A88:; return;
label_9A8A:; return;
label_9A8C:; return;
label_9A8E:; return;
label_9A90:; return;
label_9A92:; return;
label_9A94:; return;
label_9A96:; return;
label_9A98:; return;
label_9A9A:; return;
label_9A9C:; return;
label_9A9E:; return;
label_9AA0:; return;
label_9AA2:; return;
label_9AA4:; return;
label_9AA6:; return;
label_9AA8:; return;
label_9AAB:; return;
label_9AAE:; return;
label_9AB0:; return;
label_9AB3:; return;
label_9AB5:; return;
label_9AB8:; return;
label_9ABB:; return;
label_9ABD:; return;
label_9ABE:; return;
label_9AC0:; return;
label_9AC3:; return;
label_9AC6:; return;
label_9AC8:; return;
label_9AC9:; return;
label_9ACB:; return;
label_9ACD:; return;
label_9ACF:; return;
label_9AD1:; return;
label_9AD3:; return;
label_9AD5:; return;
label_9AD7:; return;
label_9AD9:; return;
label_9ADB:; return;
label_9ADD:; return;
label_9ADF:; return;
label_9AE1:; return;
label_9AE3:; return;
label_9AE5:; return;
label_9AE7:; return;
label_9AE9:; return;
label_9AEC:; return;
label_9AEF:; return;
label_9AF1:; return;
label_9AF4:; return;
label_9AF6:; return;
label_9AF9:; return;
label_9AFC:; return;
label_9AFE:; return;
label_9AFF:; return;
label_9B01:; return;
label_9B04:; return;
label_9B07:; return;
label_9B09:; return;
label_9B0C:; return;
label_9B0E:; return;
label_9B10:; return;
label_9B12:; return;
label_9B14:; return;
label_9B16:; return;
label_9B18:; return;
label_9B1A:; return;
label_9B1B:; return;
label_9B1D:; return;
label_9B20:; return;
label_9B22:; return;
label_9B24:; return;
label_9B26:; return;
label_9B28:; return;
label_9B2A:; return;
label_9B2C:; return;
label_9B2E:; return;
label_9B30:; return;
label_9B32:; return;
label_9B34:; return;
label_9B36:; return;
label_9B38:; return;
label_9B3A:; return;
label_9B3C:; return;
label_9B3E:; return;
label_9B40:; return;
label_9B42:; return;
label_9B44:; return;
label_9B46:; return;
label_9B48:; return;
label_9B4A:; return;
label_9B4C:; return;
label_9B4E:; return;
label_9B4F:; return;
label_9B52:; return;
label_9B54:; return;
label_9B56:; return;
label_9B57:; return;
label_9B5A:; return;
label_9B5B:; return;
label_9B5E:; return;
label_9B60:; return;
label_9B62:; return;
label_9B63:; return;
label_9B66:; return;
label_9B68:; return;
label_9B6A:; return;
label_9B6D:; return;
label_9B6F:; return;
label_9B72:; return;
label_9B74:; return;
label_9B75:; return;
label_9B77:; return;
label_9B7A:; return;
label_9B7D:; return;
label_9B7F:; return;
label_9B82:; return;
label_9B84:; return;
label_9B87:; return;
label_9B8A:; return;
label_9B8C:; return;
label_9B8E:; return;
label_9B90:; return;
label_9B92:; return;
label_9B94:; return;
label_9B97:; return;
label_9B99:; return;
label_9B9B:; return;
label_9B9E:; return;
label_9BA0:; return;
label_9BA3:; return;
label_9BA6:; return;
label_9BA8:; return;
label_9BAA:; return;
label_9BAC:; return;
label_9BAF:; return;
label_9BB2:; return;
label_9BB4:; return;
label_9BB7:; return;
label_9BB9:; return;
label_9BBC:; return;
label_9BBF:; return;
label_9BC1:; return;
label_9BC2:; return;
label_9BC4:; return;
label_9BC7:; return;
label_9BCA:; return;
label_9BCC:; return;
label_9BCD:; return;
label_9BCF:; return;
label_9BD1:; return;
label_9BD3:; return;
label_9BD5:; return;
label_9BD7:; return;
label_9BD9:; return;
label_9BDB:; return;
label_9BDD:; return;
label_9BDF:; return;
label_9BE1:; return;
label_9BE3:; return;
label_9BE5:; return;
label_9BE7:; return;
label_9BE9:; return;
label_9BEB:; return;
label_9BED:; return;
label_9BF0:; return;
label_9BF2:; return;
label_9BF5:; return;
label_9BF7:; return;
label_9BF8:; return;
label_9BFA:; return;
label_9BFD:; return;
label_9C00:; return;
label_9C02:; return;
label_9C05:; return;
label_9C07:; return;
label_9C08:; return;
label_9C0A:; return;
label_9C0D:; return;
label_9C0E:; return;
label_9C11:; return;
label_9C13:; return;
label_9C16:; return;
label_9C18:; return;
label_9C19:; return;
label_9C1B:; return;
label_9C1E:; return;
label_9C21:; return;
label_9C23:; return;
label_9C26:; return;
label_9C28:; return;
label_9C29:; return;
label_9C2B:; return;
label_9C2E:; return;
label_9C2F:; return;
label_9C32:; return;
label_9C34:; return;
label_9C37:; return;
label_9C39:; return;
label_9C3A:; return;
label_9C3C:; return;
label_9C3F:; return;
label_9C42:; return;
label_9C44:; return;
label_9C47:; return;
label_9C49:; return;
label_9C4C:; return;
label_9C4F:; return;
label_9C50:; return;
label_9C53:; return;
label_9C55:; return;
label_9C58:; return;
label_9C5A:; return;
label_9C5B:; return;
label_9C5D:; return;
label_9C60:; return;
label_9C63:; return;
label_9C65:; return;
label_9C68:; return;
label_9C6A:; return;
label_9C6D:; return;
label_9C70:; return;
label_9C72:; return;
label_9C75:; return;
label_9C77:; return;
label_9C7A:; return;
label_9C7B:; return;
label_9C7C:; return;
label_9C7E:; return;
label_9C80:; return;
label_9C82:; return;
label_9C84:; return;
label_9C85:; return;
label_9C87:; return;
label_9C89:; return;
label_9C8B:; return;
label_9C8D:; return;
label_9C8E:; return;
label_9C90:; return;
label_9C92:; return;
label_9C94:; return;
label_9C96:; return;
label_9C97:; return;
label_9C99:; return;
label_9C9B:; return;
label_9C9D:; return;
label_9C9F:; return;
label_9CA0:; return;
label_9CA2:; return;
label_9CA4:; return;
label_9CA6:; return;
label_9CA8:; return;
label_9CA9:; return;
label_9CAB:; return;
label_9CAD:; return;
label_9CAF:; return;
label_9CB1:; return;
label_9CB2:; return;
label_9CB4:; return;
label_9CB6:; return;
label_9CB8:; return;
label_9CBA:; return;
label_9CBB:; return;
label_9CBD:; return;
label_9CBF:; return;
label_9CC1:; return;
label_9CC3:; return;
label_9CC4:; return;
label_9CC6:; return;
label_9CC8:; return;
label_9CCA:; return;
label_9CCC:; return;
label_9CCF:; return;
label_9CD2:; return;
label_9CD5:; return;
label_9CD6:; return;
label_9CD9:; return;
label_9CDA:; return;
label_9CDD:; return;
label_9CE0:; return;
label_9CE3:; return;
label_9CE5:; return;
label_9CE7:; return;
label_9CE9:; return;
label_9CEA:; return;
label_9CED:; return;
label_9CEF:; return;
label_9CF2:; return;
label_9CF5:; return;
label_9CF8:; return;
label_9CFB:; return;
label_9CFD:; return;
label_9D00:; return;
label_9D03:; return;
label_9D05:; return;
label_9D07:; return;
label_9D0A:; return;
label_9D0D:; return;
label_9D0F:; return;
label_9D12:; return;
label_9D15:; return;
label_9D18:; return;
label_9D1B:; return;
label_9D1D:; return;
label_9D1F:; return;
label_9D22:; return;
label_9D25:; return;
label_9D28:; return;
label_9D2B:; return;
label_9D2C:; return;
label_9D2D:; return;
label_9D2F:; return;
label_9D31:; return;
label_9D33:; return;
label_9D35:; return;
label_9D36:; return;
label_9D38:; return;
label_9D3A:; return;
label_9D3C:; return;
label_9D3E:; return;
label_9D3F:; return;
label_9D41:; return;
label_9D43:; return;
label_9D45:; return;
label_9D47:; return;
label_9D48:; return;
label_9D4A:; return;
label_9D4C:; return;
label_9D4E:; return;
label_9D50:; return;
label_9D51:; return;
label_9D53:; return;
}

void func_A9FB_b14(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A9FB_b14");
#endif
label_A9FB:;
    /* $A9FB: AB */ nes_instruction_boundary(0xA9FB, 2); g_cpu.A = g_cpu.X = 0xAB; FLAG_NZ(g_cpu.A);
label_A9FD:;
    /* $A9FD: AB */ nes_instruction_boundary(0xA9FD, 2); g_cpu.A = g_cpu.X = 0xAB; FLAG_NZ(g_cpu.A);
label_A9FF:;
    /* $A9FF: AB */ nes_instruction_boundary(0xA9FF, 2); g_cpu.A = g_cpu.X = 0xAB; FLAG_NZ(g_cpu.A);
label_AA01:;
    /* $AA01: AB */ nes_instruction_boundary(0xAA01, 2); g_cpu.A = g_cpu.X = 0xAB; FLAG_NZ(g_cpu.A);
label_AA03:;
    /* $AA03: AC */ nes_instruction_boundary(0xAA03, 4); g_cpu.Y = nes_read(0x1EAC); FLAG_NZ(g_cpu.Y);
label_AA06:;
    /* $AA06: 1E */ nes_instruction_boundary(0xAA06, 7); { uint16_t a=(0x1E1E + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AA09:;
    /* $AA09: 1E */ nes_instruction_boundary(0xAA09, 7); { uint16_t a=(0x1E1E + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AA0C:;
    /* $AA0C: 1E */ nes_instruction_boundary(0xAA0C, 7); { uint16_t a=(0x1E1E + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AA0F:;
    /* $AA0F: 1E */ nes_instruction_boundary(0xAA0F, 7); { uint16_t a=(0x1E1E + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AA12:;
    /* $AA12: 1E */ nes_instruction_boundary(0xAA12, 7); { uint16_t a=(0x1E1E + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AA15:;
    /* $AA15: 1E */ nes_instruction_boundary(0xAA15, 7); { uint16_t a=(0x1F1F + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AA18:;
    /* $AA18: 1F */ nes_instruction_boundary(0xAA18, 7); { uint16_t a=(0x1F1F + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AA1B:;
    /* $AA1B: 1F */ nes_instruction_boundary(0xAA1B, 7); { uint16_t a=(0x1F1F + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AA1E:;
    /* $AA1E: 1F */ nes_instruction_boundary(0xAA1E, 7); { uint16_t a=(0x1F1F + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AA21:;
    /* $AA21: 1F */ nes_instruction_boundary(0xAA21, 7); { uint16_t a=(0x1F1F + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AA24:;
    /* $AA24: 1F */ nes_instruction_boundary(0xAA24, 7); { uint16_t a=(0x1F1F + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AA27:;
    /* $AA27: 1F */ nes_instruction_boundary(0xAA27, 7); { uint16_t a=(0x1F1F + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AA2A:;
    /* $AA2A: 1F */ nes_instruction_boundary(0xAA2A, 7); { uint16_t a=(0x1F1F + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AA2D:;
    /* $AA2D: 20 */ nes_instruction_boundary(0xAA2D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A2F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x2020, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAA2D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AA30:;
    /* $AA30: 20 */ nes_instruction_boundary(0xAA30, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A32); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x2020, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAA30, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AA33:;
    /* $AA33: 20 */ nes_instruction_boundary(0xAA33, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A35); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x2020, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAA33, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AA36:;
    /* $AA36: 20 */ nes_instruction_boundary(0xAA36, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A38); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x2020, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAA36, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AA39:;
    /* $AA39: 20 */ nes_instruction_boundary(0xAA39, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A3B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x2020, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAA39, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AA3C:;
    /* $AA3C: 20 */ nes_instruction_boundary(0xAA3C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A3E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x2020, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAA3C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AA3F:;
    /* $AA3F: 9F */ nes_instruction_boundary(0xAA3F, 5); /* ILLEGAL $9F — skip 3 */
label_AA42:;
    /* $AA42: B1 */ nes_instruction_boundary(0xAA42, 5); g_cpu.A = nes_read((nes_read16zp(0xB8) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AA44:;
    /* $AA44: BC */ nes_instruction_boundary(0xAA44, 4); g_cpu.Y = nes_read((0xC7C0 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_AA47:;
    /* $AA47: CE */ nes_instruction_boundary(0xAA47, 6); { uint16_t a=0xD6D2; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AA4A:;
    /* $AA4A: DD */ nes_instruction_boundary(0xAA4A, 4); { uint8_t m=nes_read((0xE8E1 + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AA4D:;
    /* $AA4D: EC */ nes_instruction_boundary(0xAA4D, 4); { uint8_t m=nes_read(0xF4F0); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AA50:;
    /* $AA50: F8 */ nes_instruction_boundary(0xAA50, 2); g_cpu.D = 1;
label_AA51:;
    /* $AA51: FC */ nes_instruction_boundary(0xAA51, 4); (void)nes_read((0x0400 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AA54:;
    /* $AA54: 08 */ nes_instruction_boundary(0xAA54, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_AA55:;
    /* $AA55: 0F */ nes_instruction_boundary(0xAA55, 6); { uint16_t a=0x1D16; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AA58:;
    /* $AA58: 24 */ nes_instruction_boundary(0xAA58, 3); { uint8_t m=nes_read(0x28); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_AA5A:;
    /* $AA5A: 2C */ nes_instruction_boundary(0xAA5A, 4); { uint8_t m=nes_read(0x3430); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_AA5D:;
    /* $AA5D: 38 */ nes_instruction_boundary(0xAA5D, 2); g_cpu.C = 1;
label_AA5E:;
    /* $AA5E: 3C */ nes_instruction_boundary(0xAA5E, 4); (void)nes_read((0x4440 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AA61:;
    /* $AA61: 4B */ nes_instruction_boundary(0xAA61, 2); g_cpu.A &= 0x52; g_cpu.C=g_cpu.A&1; g_cpu.A>>=1; FLAG_NZ(g_cpu.A);
label_AA63:;
    /* $AA63: 56 */ nes_instruction_boundary(0xAA63, 6); { uint16_t a=(0x5A + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_AA65:;
    /* $AA65: 5E */ nes_instruction_boundary(0xAA65, 7); { uint16_t a=(0x7E6E + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_AA68:;
    /* $AA68: 88 */ nes_instruction_boundary(0xAA68, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_AA69:;
    /* $AA69: 95 */ nes_instruction_boundary(0xAA69, 4); nes_write((0x9F + g_cpu.X) & 0xFF, g_cpu.A);
label_AA6B:;
    /* $AA6B: A3 */ nes_instruction_boundary(0xAA6B, 6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0xA7 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AA6D:;
    /* $AA6D: AB */ nes_instruction_boundary(0xAA6D, 2); g_cpu.A = g_cpu.X = 0xB5; FLAG_NZ(g_cpu.A);
label_AA6F:;
    /* $AA6F: C2 */ nes_instruction_boundary(0xAA6F, 2); /* NOP */
label_AA71:;
    /* $AA71: CD */ nes_instruction_boundary(0xAA71, 4); { uint8_t m=nes_read(0xD8D4); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AA74:;
    /* $AA74: DF */ nes_instruction_boundary(0xAA74, 7); { uint16_t a=(0xEAE6 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_AA77:;
    /* $AA77: EE */ nes_instruction_boundary(0xAA77, 6); { uint16_t a=0xFCF2; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AA7A:;
    /* $AA7A: 03 */ nes_instruction_boundary(0xAA7A, 8); { uint16_t a=nes_read16zp((0x07 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AA7C:;
    /* $AA7C: 0B */ nes_instruction_boundary(0xAA7C, 2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_AA7E:;
    /* $AA7E: 13 */ nes_instruction_boundary(0xAA7E, 8); { uint16_t a=(nes_read16zp(0x1A) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AA80:;
    /* $AA80: 21 */ nes_instruction_boundary(0xAA80, 6); g_cpu.A &= nes_read(nes_read16zp((0x2B + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AA82:;
    /* $AA82: 2F */ nes_instruction_boundary(0xAA82, 6); { uint16_t a=0x433C; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_AA85:;
    /* $AA85: 4A */ nes_instruction_boundary(0xAA85, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_AA86:;
    /* $AA86: 51 */ nes_instruction_boundary(0xAA86, 5); g_cpu.A ^= nes_read((nes_read16zp(0x55) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AA88:;
    /* $AA88: 59 */ nes_instruction_boundary(0xAA88, 4); g_cpu.A ^= nes_read((0x6760 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AA8B:;
    /* $AA8B: 6B */ nes_instruction_boundary(0xAA8B, 2); { g_cpu.A &= 0x72; uint8_t c=g_cpu.C; g_cpu.A=((g_cpu.A>>1)|(c<<7))&0xFF; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>6)&1; g_cpu.V=(((g_cpu.A>>6)&1)^((g_cpu.A>>5)&1)); }
label_AA8D:;
    /* $AA8D: 76 */ nes_instruction_boundary(0xAA8D, 6); { uint16_t a=(0x7D + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AA8F:;
    /* $AA8F: 84 */ nes_instruction_boundary(0xAA8F, 3); nes_write(0x8B, g_cpu.Y);
label_AA91:;
    /* $AA91: 92 */ nes_instruction_boundary(0xAA91, 2); /* ILLEGAL $92 — skip 1 */
label_AA92:;
    /* $AA92: 99 */ nes_instruction_boundary(0xAA92, 5); nes_write((0xADA9 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_AA95:;
    /* $AA95: B1 */ nes_instruction_boundary(0xAA95, 5); g_cpu.A = nes_read((nes_read16zp(0xB5) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AA97:;
    /* $AA97: 8B */ nes_instruction_boundary(0xAA97, 2); /* ILLEGAL $8B — skip 2 */
label_AA99:;
    /* $AA99: 8B */ nes_instruction_boundary(0xAA99, 2); /* ILLEGAL $8B — skip 2 */
label_AA9B:;
    /* $AA9B: 8B */ nes_instruction_boundary(0xAA9B, 2); /* ILLEGAL $8B — skip 2 */
label_AA9D:;
    /* $AA9D: 8B */ nes_instruction_boundary(0xAA9D, 2); /* ILLEGAL $8B — skip 2 */
label_AA9F:;
    /* $AA9F: 8B */ nes_instruction_boundary(0xAA9F, 2); /* ILLEGAL $8B — skip 2 */
label_AAA1:;
    /* $AAA1: 8B */ nes_instruction_boundary(0xAAA1, 2); /* ILLEGAL $8B — skip 2 */
label_AAA3:;
    /* $AAA3: 8B */ nes_instruction_boundary(0xAAA3, 2); /* ILLEGAL $8B — skip 2 */
label_AAA5:;
    /* $AAA5: 8B */ nes_instruction_boundary(0xAAA5, 2); /* ILLEGAL $8B — skip 2 */
label_AAA7:;
    /* $AAA7: 8B */ nes_instruction_boundary(0xAAA7, 2); /* ILLEGAL $8B — skip 2 */
label_AAA9:;
    /* $AAA9: 8B */ nes_instruction_boundary(0xAAA9, 2); /* ILLEGAL $8B — skip 2 */
label_AAAB:;
    /* $AAAB: 8C */ nes_instruction_boundary(0xAAAB, 4); nes_write(0x8C8C, g_cpu.Y);
label_AAAE:;
    /* $AAAE: 8C */ nes_instruction_boundary(0xAAAE, 4); nes_write(0x8C8C, g_cpu.Y);
label_AAB1:;
    /* $AAB1: 8C */ nes_instruction_boundary(0xAAB1, 4); nes_write(0x8C8C, g_cpu.Y);
label_AAB4:;
    /* $AAB4: 8C */ nes_instruction_boundary(0xAAB4, 4); nes_write(0x8C8C, g_cpu.Y);
label_AAB7:;
    /* $AAB7: 8C */ nes_instruction_boundary(0xAAB7, 4); nes_write(0x8C8C, g_cpu.Y);
label_AABA:;
    /* $AABA: 8C */ nes_instruction_boundary(0xAABA, 4); nes_write(0x8C8C, g_cpu.Y);
label_AABD:;
    /* $AABD: 8C */ nes_instruction_boundary(0xAABD, 4); nes_write(0x8C8C, g_cpu.Y);
label_AAC0:;
    /* $AAC0: 8C */ nes_instruction_boundary(0xAAC0, 4); nes_write(0x8C8C, g_cpu.Y);
label_AAC3:;
    /* $AAC3: 8C */ nes_instruction_boundary(0xAAC3, 4); nes_write(0x8C8C, g_cpu.Y);
label_AAC6:;
    /* $AAC6: 8C */ nes_instruction_boundary(0xAAC6, 4); nes_write(0x8C8C, g_cpu.Y);
label_AAC9:;
    /* $AAC9: 8C */ nes_instruction_boundary(0xAAC9, 4); nes_write(0x8C8C, g_cpu.Y);
label_AACC:;
    /* $AACC: 8C */ nes_instruction_boundary(0xAACC, 4); nes_write(0x8C8C, g_cpu.Y);
label_AACF:;
    /* $AACF: 8C */ nes_instruction_boundary(0xAACF, 4); nes_write(0x8C8C, g_cpu.Y);
label_AAD2:;
    /* $AAD2: 8D */ nes_instruction_boundary(0xAAD2, 4); nes_write(0x8D8D, g_cpu.A);
label_AAD5:;
    /* $AAD5: 8D */ nes_instruction_boundary(0xAAD5, 4); nes_write(0x8D8D, g_cpu.A);
label_AAD8:;
    /* $AAD8: 8D */ nes_instruction_boundary(0xAAD8, 4); nes_write(0x8D8D, g_cpu.A);
label_AADB:;
    /* $AADB: 8D */ nes_instruction_boundary(0xAADB, 4); nes_write(0x8D8D, g_cpu.A);
label_AADE:;
    /* $AADE: 8D */ nes_instruction_boundary(0xAADE, 4); nes_write(0x8D8D, g_cpu.A);
label_AAE1:;
    /* $AAE1: 8D */ nes_instruction_boundary(0xAAE1, 4); nes_write(0x8D8D, g_cpu.A);
label_AAE4:;
    /* $AAE4: 8D */ nes_instruction_boundary(0xAAE4, 4); nes_write(0x8D8D, g_cpu.A);
label_AAE7:;
    /* $AAE7: 8D */ nes_instruction_boundary(0xAAE7, 4); nes_write(0x8D8D, g_cpu.A);
label_AAEA:;
    /* $AAEA: 8D */ nes_instruction_boundary(0xAAEA, 4); nes_write(0x8D8D, g_cpu.A);
label_AAED:;
    /* $AAED: 8D */ nes_instruction_boundary(0xAAED, 4); nes_write(0x038D, g_cpu.A);
label_AAF0:;
    /* $AAF0: 0A */ nes_instruction_boundary(0xAAF0, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_AAF1:;
    /* $AAF1: 02 */ nes_instruction_boundary(0xAAF1, 2); /* ILLEGAL $02 — skip 1 */
label_AAF2:;
    /* $AAF2: 02 */ nes_instruction_boundary(0xAAF2, 2); /* ILLEGAL $02 — skip 1 */
label_AAF3:;
    /* $AAF3: 02 */ nes_instruction_boundary(0xAAF3, 2); /* ILLEGAL $02 — skip 1 */
label_AAF4:;
    /* $AAF4: 02 */ nes_instruction_boundary(0xAAF4, 2); /* ILLEGAL $02 — skip 1 */
label_AAF5:;
    /* $AAF5: 0A */ nes_instruction_boundary(0xAAF5, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_AAF6:;
    /* $AAF6: 03 */ nes_instruction_boundary(0xAAF6, 8); { uint16_t a=nes_read16zp((0x02 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AAF8:;
    /* $AAF8: 02 */ nes_instruction_boundary(0xAAF8, 2); /* ILLEGAL $02 — skip 1 */
label_AAF9:;
    /* $AAF9: 0A */ nes_instruction_boundary(0xAAF9, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_AAFA:;
    /* $AAFA: 02 */ nes_instruction_boundary(0xAAFA, 2); /* ILLEGAL $02 — skip 1 */
label_AAFB:;
    /* $AAFB: 0A */ nes_instruction_boundary(0xAAFB, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_AAFC:;
    /* $AAFC: 02 */ nes_instruction_boundary(0xAAFC, 2); /* ILLEGAL $02 — skip 1 */
label_AAFD:;
    /* $AAFD: 08 */ nes_instruction_boundary(0xAAFD, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_AAFE:;
    /* $AAFE: 02 */ nes_instruction_boundary(0xAAFE, 2); /* ILLEGAL $02 — skip 1 */
label_AAFF:;
    /* $AAFF: 02 */ nes_instruction_boundary(0xAAFF, 2); /* ILLEGAL $02 — skip 1 */
label_AB00:;
    /* $AB00: 08 */ nes_instruction_boundary(0xAB00, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_AB01:;
    /* $AB01: 02 */ nes_instruction_boundary(0xAB01, 2); /* ILLEGAL $02 — skip 1 */
label_AB02:;
    /* $AB02: 02 */ nes_instruction_boundary(0xAB02, 2); /* ILLEGAL $02 — skip 1 */
label_AB03:;
    /* $AB03: 02 */ nes_instruction_boundary(0xAB03, 2); /* ILLEGAL $02 — skip 1 */
label_AB04:;
    /* $AB04: 0A */ nes_instruction_boundary(0xAB04, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_AB05:;
    /* $AB05: 0A */ nes_instruction_boundary(0xAB05, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_AB06:;
    /* $AB06: 0A */ nes_instruction_boundary(0xAB06, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_AB07:;
    /* $AB07: 0A */ nes_instruction_boundary(0xAB07, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_AB08:;
    /* $AB08: 08 */ nes_instruction_boundary(0xAB08, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_AB09:;
    /* $AB09: 02 */ nes_instruction_boundary(0xAB09, 2); /* ILLEGAL $02 — skip 1 */
label_AB0A:;
    /* $AB0A: 02 */ nes_instruction_boundary(0xAB0A, 2); /* ILLEGAL $02 — skip 1 */
label_AB0B:;
    /* $AB0B: 08 */ nes_instruction_boundary(0xAB0B, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_AB0C:;
    /* $AB0C: 02 */ nes_instruction_boundary(0xAB0C, 2); /* ILLEGAL $02 — skip 1 */
label_AB0D:;
    /* $AB0D: 08 */ nes_instruction_boundary(0xAB0D, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_AB0E:;
    /* $AB0E: 08 */ nes_instruction_boundary(0xAB0E, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_AB0F:;
    /* $AB0F: 08 */ nes_instruction_boundary(0xAB0F, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_AB10:;
    /* $AB10: 03 */ nes_instruction_boundary(0xAB10, 8); { uint16_t a=nes_read16zp((0x0A + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AB12:;
    /* $AB12: 08 */ nes_instruction_boundary(0xAB12, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_AB13:;
    /* $AB13: 02 */ nes_instruction_boundary(0xAB13, 2); /* ILLEGAL $02 — skip 1 */
label_AB14:;
    /* $AB14: 02 */ nes_instruction_boundary(0xAB14, 2); /* ILLEGAL $02 — skip 1 */
label_AB15:;
    /* $AB15: 0F */ nes_instruction_boundary(0xAB15, 6); { uint16_t a=0x070F; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AB18:;
    /* $AB18: 0F */ nes_instruction_boundary(0xAB18, 6); { uint16_t a=0x0807; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AB1B:;
    /* $AB1B: 02 */ nes_instruction_boundary(0xAB1B, 2); /* ILLEGAL $02 — skip 1 */
label_AB1C:;
    /* $AB1C: 02 */ nes_instruction_boundary(0xAB1C, 2); /* ILLEGAL $02 — skip 1 */
label_AB1D:;
    /* $AB1D: 0A */ nes_instruction_boundary(0xAB1D, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_AB1E:;
    /* $AB1E: 0F */ nes_instruction_boundary(0xAB1E, 6); { uint16_t a=0x0A02; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AB21:;
    /* $AB21: 0A */ nes_instruction_boundary(0xAB21, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_AB22:;
    /* $AB22: 08 */ nes_instruction_boundary(0xAB22, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_AB23:;
    /* $AB23: 08 */ nes_instruction_boundary(0xAB23, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_AB24:;
    /* $AB24: 0A */ nes_instruction_boundary(0xAB24, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_AB25:;
    /* $AB25: 08 */ nes_instruction_boundary(0xAB25, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_AB26:;
    /* $AB26: 08 */ nes_instruction_boundary(0xAB26, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_AB27:;
    /* $AB27: 08 */ nes_instruction_boundary(0xAB27, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_AB28:;
    /* $AB28: 0E */ nes_instruction_boundary(0xAB28, 6); { uint16_t a=0x080A; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AB2B:;
    /* $AB2B: 02 */ nes_instruction_boundary(0xAB2B, 2); /* ILLEGAL $02 — skip 1 */
label_AB2C:;
    /* $AB2C: 08 */ nes_instruction_boundary(0xAB2C, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_AB2D:;
    /* $AB2D: 08 */ nes_instruction_boundary(0xAB2D, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_AB2E:;
    /* $AB2E: 0A */ nes_instruction_boundary(0xAB2E, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_AB2F:;
    /* $AB2F: 08 */ nes_instruction_boundary(0xAB2F, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_AB30:;
    /* $AB30: 0B */ nes_instruction_boundary(0xAB30, 2); g_cpu.A &= 0x02; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_AB32:;
    /* $AB32: 0B */ nes_instruction_boundary(0xAB32, 2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_AB34:;
    /* $AB34: 0A */ nes_instruction_boundary(0xAB34, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_AB35:;
    /* $AB35: 0A */ nes_instruction_boundary(0xAB35, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_AB36:;
    /* $AB36: 02 */ nes_instruction_boundary(0xAB36, 2); /* ILLEGAL $02 — skip 1 */
label_AB37:;
    /* $AB37: 02 */ nes_instruction_boundary(0xAB37, 2); /* ILLEGAL $02 — skip 1 */
label_AB38:;
    /* $AB38: 03 */ nes_instruction_boundary(0xAB38, 8); { uint16_t a=nes_read16zp((0x0A + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AB3A:;
    /* $AB3A: 02 */ nes_instruction_boundary(0xAB3A, 2); /* ILLEGAL $02 — skip 1 */
label_AB3B:;
    /* $AB3B: 0A */ nes_instruction_boundary(0xAB3B, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_AB3C:;
    /* $AB3C: 08 */ nes_instruction_boundary(0xAB3C, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_AB3D:;
    /* $AB3D: 0A */ nes_instruction_boundary(0xAB3D, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_AB3E:;
    /* $AB3E: 0A */ nes_instruction_boundary(0xAB3E, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_AB3F:;
    /* $AB3F: 0A */ nes_instruction_boundary(0xAB3F, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_AB40:;
    /* $AB40: 0A */ nes_instruction_boundary(0xAB40, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_AB41:;
    /* $AB41: 0A */ nes_instruction_boundary(0xAB41, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_AB42:;
    /* $AB42: 0F */ nes_instruction_boundary(0xAB42, 6); { uint16_t a=0x0208; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AB45:;
    /* $AB45: 08 */ nes_instruction_boundary(0xAB45, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_AB46:;
    /* $AB46: 08 */ nes_instruction_boundary(0xAB46, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_AB47:;
    /* $AB47: 0F */ nes_instruction_boundary(0xAB47, 6); { uint16_t a=0x1E1E; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AB4A:;
    /* $AB4A: 1E */ nes_instruction_boundary(0xAB4A, 7); { uint16_t a=(0x1E1E + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AB4D:;
    /* $AB4D: 14 */ nes_instruction_boundary(0xAB4D, 4); (void)nes_read((0x0F + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AB4F:;
    /* $AB4F: 21 */ nes_instruction_boundary(0xAB4F, 6); g_cpu.A &= nes_read(nes_read16zp((0x23 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AB51:;
    /* $AB51: 1E */ nes_instruction_boundary(0xAB51, 7); { uint16_t a=(0x141E + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AB54:;
    /* $AB54: 20 */ nes_instruction_boundary(0xAB54, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B56); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x0F1F, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAB54, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AB57:;
    /* $AB57: 0F */ nes_instruction_boundary(0xAB57, 6); { uint16_t a=0x0A14; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AB5A:;
    /* $AB5A: 1E */ nes_instruction_boundary(0xAB5A, 7); { uint16_t a=(0x1E1E + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AB5D:;
    /* $AB5D: 1E */ nes_instruction_boundary(0xAB5D, 7); { uint16_t a=(0x1E1E + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AB60:;
    /* $AB60: 1E */ nes_instruction_boundary(0xAB60, 7); { uint16_t a=(0x1E1E + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AB63:;
    /* $AB63: 1E */ nes_instruction_boundary(0xAB63, 7); { uint16_t a=(0x1E1E + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AB66:;
    /* $AB66: 1E */ nes_instruction_boundary(0xAB66, 7); { uint16_t a=(0x0505 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AB69:;
    /* $AB69: 1E */ nes_instruction_boundary(0xAB69, 7); { uint16_t a=(0x1E1E + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AB6C:;
    /* $AB6C: 1E */ nes_instruction_boundary(0xAB6C, 7); { uint16_t a=(0x0A19 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AB6F:;
    /* $AB6F: 0F */ nes_instruction_boundary(0xAB6F, 6); { uint16_t a=0x0514; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AB72:;
    /* $AB72: 0F */ nes_instruction_boundary(0xAB72, 6); { uint16_t a=0x1E1E; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AB75:;
    /* $AB75: 19 */ nes_instruction_boundary(0xAB75, 4); g_cpu.A |= nes_read((0x1E05 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AB78:;
    /* $AB78: 1E */ nes_instruction_boundary(0xAB78, 7); { uint16_t a=(0x1E19 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AB7B:;
    /* $AB7B: 14 */ nes_instruction_boundary(0xAB7B, 4); (void)nes_read((0x1E + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AB7D:;
    /* $AB7D: 14 */ nes_instruction_boundary(0xAB7D, 4); (void)nes_read((0x1E + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AB7F:;
    /* $AB7F: 1E */ nes_instruction_boundary(0xAB7F, 7); { uint16_t a=(0x1E1E + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AB82:;
    /* $AB82: 1E */ nes_instruction_boundary(0xAB82, 7); { uint16_t a=(0x190F + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AB85:;
    /* $AB85: 1E */ nes_instruction_boundary(0xAB85, 7); { uint16_t a=(0x141E + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AB88:;
    /* $AB88: 1E */ nes_instruction_boundary(0xAB88, 7); { uint16_t a=(0x0A1E + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AB8B:;
    /* $AB8B: 1E */ nes_instruction_boundary(0xAB8B, 7); { uint16_t a=(0x1E1E + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AB8E:;
    /* $AB8E: 1C */ nes_instruction_boundary(0xAB8E, 4); (void)nes_read((0x1E1E + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AB91:;
    /* $AB91: 0F */ nes_instruction_boundary(0xAB91, 6); { uint16_t a=0x1E0F; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AB94:;
    /* $AB94: 1E */ nes_instruction_boundary(0xAB94, 7); { uint16_t a=(0x1E1E + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AB97:;
    /* $AB97: 1E */ nes_instruction_boundary(0xAB97, 7); { uint16_t a=(0x1E1C + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AB9A:;
    /* $AB9A: 0F */ nes_instruction_boundary(0xAB9A, 6); { uint16_t a=0x1E19; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AB9D:;
    /* $AB9D: 14 */ nes_instruction_boundary(0xAB9D, 4); (void)nes_read((0x19 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AB9F:;
    /* $AB9F: 02 */ nes_instruction_boundary(0xAB9F, 2); /* ILLEGAL $02 — skip 1 */
label_ABA0:;
    /* $ABA0: BC */ nes_instruction_boundary(0xABA0, 4); g_cpu.Y = nes_read((0x008D + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_ABA3:;
    /* $ABA3: 50 */ nes_instruction_boundary(0xABA3, 2); if (!g_cpu.V) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0B33), 14); return; }
label_ABA5:;
    /* $ABA5: 04 */ nes_instruction_boundary(0xABA5, 3); (void)nes_read(0x02); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ABA7:;
    /* $ABA7: 56 */ nes_instruction_boundary(0xABA7, 6); { uint16_t a=(0x8E + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_ABA9:;
    /* $ABA9: 04 */ nes_instruction_boundary(0xABA9, 3); (void)nes_read(0x9A); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ABAB:;
    /* $ABAB: 8E */ nes_instruction_boundary(0xABAB, 4); nes_write(0x010C, g_cpu.X);
label_ABAE:;
    /* $ABAE: B8 */ nes_instruction_boundary(0xABAE, 2); g_cpu.V = 0;
label_ABAF:;
    /* $ABAF: 8E */ nes_instruction_boundary(0xABAF, 4); nes_write(0x0204, g_cpu.X);
label_ABB2:;
    /* $ABB2: CD */ nes_instruction_boundary(0xABB2, 4); { uint8_t m=nes_read(0x048E); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_ABB5:;
    /* $ABB5: A8 */ nes_instruction_boundary(0xABB5, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_ABB6:;
    /* $ABB6: 94 */ nes_instruction_boundary(0xABB6, 4); nes_write((0x0C + g_cpu.X) & 0xFF, g_cpu.Y);
label_ABB8:;
    /* $ABB8: 01 */ nes_instruction_boundary(0xABB8, 6); g_cpu.A |= nes_read(nes_read16zp((0xF8 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_ABBA:;
    /* $ABBA: 8E */ nes_instruction_boundary(0xABBA, 4); nes_write(0x0104, g_cpu.X);
label_ABBD:;
    /* $ABBD: 19 */ nes_instruction_boundary(0xABBD, 4); g_cpu.A |= nes_read((0x048F + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_ABC0:;
    /* $ABC0: 02 */ nes_instruction_boundary(0xABC0, 2); /* ILLEGAL $02 — skip 1 */
label_ABC1:;
    /* $ABC1: 34 */ nes_instruction_boundary(0xABC1, 4); (void)nes_read((0x8F + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ABC3:;
    /* $ABC3: 0C */ nes_instruction_boundary(0xABC3, 4); (void)nes_read(0x8F51); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ABC6:;
    /* $ABC6: 04 */ nes_instruction_boundary(0xABC6, 3); (void)nes_read(0x02); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ABC8:;
    /* $ABC8: 70 */ nes_instruction_boundary(0xABC8, 2); if (g_cpu.V) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0B59), 14); return; }
label_ABCA:;
    /* $ABCA: 04 */ nes_instruction_boundary(0xABCA, 3); (void)nes_read(0xAD); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ABCC:;
    /* $ABCC: 8F */ nes_instruction_boundary(0xABCC, 4); nes_write(0x0100, g_cpu.A & g_cpu.X); /* SAX */
label_ABCF:;
    /* $ABCF: B6 */ nes_instruction_boundary(0xABCF, 4); g_cpu.X = nes_read((0x8F + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.X);
label_ABD1:;
    /* $ABD1: 04 */ nes_instruction_boundary(0xABD1, 3); (void)nes_read(0x01); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ABD3:;
    /* $ABD3: E4 */ nes_instruction_boundary(0xABD3, 3); { uint8_t m=nes_read(0x8F); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_ABD5:;
    /* $ABD5: 04 */ nes_instruction_boundary(0xABD5, 3); (void)nes_read(0x02); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ABD7:;
    /* $ABD7: 21 */ nes_instruction_boundary(0xABD7, 6); g_cpu.A &= nes_read(nes_read16zp((0x90 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_ABD9:;
    /* $ABD9: 0C */ nes_instruction_boundary(0xABD9, 4); (void)nes_read(0x900D); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ABDC:;
    /* $ABDC: 04 */ nes_instruction_boundary(0xABDC, 3); (void)nes_read(0x01); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ABDE:;
    /* $ABDE: 35 */ nes_instruction_boundary(0xABDE, 4); g_cpu.A &= nes_read((0x90 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_ABE0:;
    /* $ABE0: 04 */ nes_instruction_boundary(0xABE0, 3); (void)nes_read(0x02); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ABE2:;
    /* $ABE2: 5A */ nes_instruction_boundary(0xABE2, 2); /* NOP */
label_ABE3:;
    /* $ABE3: 90 */ nes_instruction_boundary(0xABE3, 2); if (!g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0BF1), 14); return; }
label_ABE5:;
    /* $ABE5: 48 */ nes_instruction_boundary(0xABE5, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_ABE6:;
    /* $ABE6: 90 */ nes_instruction_boundary(0xABE6, 2); if (!g_cpu.C) goto label_ABEC;
label_ABE8:;
    /* $ABE8: 01 */ nes_instruction_boundary(0xABE8, 6); g_cpu.A |= nes_read(nes_read16zp((0x77 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_ABEA:;
    /* $ABEA: 90 */ nes_instruction_boundary(0xABEA, 2); if (!g_cpu.C) goto label_ABF0;
label_ABEC:;
    /* $ABEC: 01 */ nes_instruction_boundary(0xABEC, 6); g_cpu.A |= nes_read(nes_read16zp((0x8B + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_ABEE:;
    /* $ABEE: 90 */ nes_instruction_boundary(0xABEE, 2); if (!g_cpu.C) goto label_ABFC;
label_ABF0:;
    /* $ABF0: 01 */ nes_instruction_boundary(0xABF0, 6); g_cpu.A |= nes_read(nes_read16zp((0x95 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_ABF2:;
    /* $ABF2: 90 */ nes_instruction_boundary(0xABF2, 2); if (!g_cpu.C) goto label_ABF8;
label_ABF4:;
    /* $ABF4: 01 */ nes_instruction_boundary(0xABF4, 6); g_cpu.A |= nes_read(nes_read16zp((0xAC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_ABF6:;
    /* $ABF6: 90 */ nes_instruction_boundary(0xABF6, 2); if (!g_cpu.C) goto label_ABFC;
label_ABF8:;
    /* $ABF8: 01 */ nes_instruction_boundary(0xABF8, 6); g_cpu.A |= nes_read(nes_read16zp((0xC6 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_ABFA:;
    /* $ABFA: 90 */ nes_instruction_boundary(0xABFA, 2); if (!g_cpu.C) goto label_AC08;
label_ABFC:;
    /* $ABFC: 01 */ nes_instruction_boundary(0xABFC, 6); g_cpu.A |= nes_read(nes_read16zp((0xEA + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_ABFE:;
    /* $ABFE: 90 */ nes_instruction_boundary(0xABFE, 2); if (!g_cpu.C) goto label_AC04;
label_AC00:;
    /* $AC00: 01 */ nes_instruction_boundary(0xAC00, 6); g_cpu.A |= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AC02:;
    /* $AC02: 90 */ nes_instruction_boundary(0xAC02, 2); if (!g_cpu.C) goto label_AC08;
label_AC04:;
    /* $AC04: 01 */ nes_instruction_boundary(0xAC04, 6); g_cpu.A |= nes_read(nes_read16zp((0x68 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AC06:;
    /* $AC06: 91 */ nes_instruction_boundary(0xAC06, 6); nes_write((nes_read16zp(0x04) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_AC08:;
    /* $AC08: 02 */ nes_instruction_boundary(0xAC08, 2); /* ILLEGAL $02 — skip 1 */
label_AC09:;
    /* $AC09: 00 */ nes_instruction_boundary(0xAC09, 7); nes_brk_executed(0xAC09); return;
label_AC0A:; return;
label_AC0B:; return;
label_AC0E:; return;
label_AC10:; return;
label_AC12:; return;
label_AC15:; return;
label_AC17:; return;
label_AC1A:; return;
label_AC1D:; return;
label_AC1E:; return;
label_AC21:; return;
label_AC24:; return;
label_AC26:; return;
label_AC27:; return;
label_AC2A:; return;
label_AC2B:; return;
label_AC2D:; return;
label_AC2F:; return;
label_AC31:; return;
label_AC33:; return;
label_AC36:; return;
label_AC37:; return;
label_AC39:; return;
label_AC3B:; return;
label_AC3E:; return;
label_AC40:; return;
label_AC42:; return;
label_AC44:; return;
label_AC45:; return;
label_AC47:; return;
label_AC48:; return;
label_AC4A:; return;
label_AC4C:; return;
label_AC4E:; return;
label_AC50:; return;
label_AC52:; return;
label_AC54:; return;
label_AC56:; return;
label_AC58:; return;
label_AC5A:; return;
label_AC5C:; return;
label_AC5E:; return;
label_AC60:; return;
label_AC62:; return;
label_AC64:; return;
label_AC66:; return;
label_AC68:; return;
label_AC6A:; return;
label_AC6D:; return;
label_AC70:; return;
label_AC72:; return;
label_AC75:; return;
label_AC78:; return;
label_AC7A:; return;
label_AC7B:; return;
label_AC7D:; return;
label_AC80:; return;
label_AC82:; return;
label_AC85:; return;
label_AC88:; return;
label_AC8A:; return;
label_AC8C:; return;
label_AC8F:; return;
label_AC91:; return;
label_AC92:; return;
label_AC95:; return;
label_AC97:; return;
label_AC99:; return;
label_AC9C:; return;
label_AC9D:; return;
label_AC9F:; return;
label_ACA1:; return;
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
label_ACC2:; return;
label_ACC4:; return;
label_ACC6:; return;
label_ACC7:; return;
label_ACC9:; return;
label_ACCB:; return;
label_ACCD:; return;
label_ACCE:; return;
label_ACD1:; return;
label_ACD2:; return;
label_ACD4:; return;
label_ACD6:; return;
label_ACD8:; return;
label_ACD9:; return;
label_ACDB:; return;
label_ACDE:; return;
label_ACE1:; return;
label_ACE3:; return;
label_ACE4:; return;
label_ACE6:; return;
label_ACE8:; return;
label_ACE9:; return;
label_ACEC:; return;
label_ACEE:; return;
label_ACF0:; return;
label_ACF2:; return;
label_ACF4:; return;
label_ACF5:; return;
label_ACF8:; return;
label_ACFA:; return;
label_ACFC:; return;
label_ACFD:; return;
label_ACFE:; return;
label_ACFF:; return;
label_AD02:; return;
label_AD04:; return;
label_AD07:; return;
label_AD09:; return;
label_AD0A:; return;
label_AD0C:; return;
label_AD0F:; return;
label_AD11:; return;
label_AD12:; return;
label_AD15:; return;
label_AD16:; return;
label_AD19:; return;
label_AD1B:; return;
label_AD1E:; return;
label_AD20:; return;
label_AD23:; return;
label_AD24:; return;
label_AD27:; return;
label_AD28:; return;
label_AD29:; return;
label_AD2A:; return;
label_AD2C:; return;
label_AD2F:; return;
label_AD31:; return;
label_AD34:; return;
label_AD37:; return;
label_AD3A:; return;
label_AD3D:; return;
label_AD3F:; return;
label_AD40:; return;
label_AD42:; return;
label_AD44:; return;
label_AD45:; return;
label_AD46:; return;
label_AD48:; return;
label_AD49:; return;
label_AD4C:; return;
label_AD4D:; return;
label_AD50:; return;
label_AD52:; return;
label_AD55:; return;
label_AD57:; return;
label_AD5A:; return;
label_AD5B:; return;
label_AD5E:; return;
label_AD61:; return;
label_AD62:; return;
label_AD65:; return;
label_AD68:; return;
label_AD6A:; return;
label_AD6C:; return;
label_AD6D:; return;
label_AD70:; return;
label_AD73:; return;
label_AD75:; return;
label_AD78:; return;
label_AD7B:; return;
label_AD7E:; return;
label_AD81:; return;
label_AD83:; return;
label_AD86:; return;
label_AD89:; return;
label_AD8C:; return;
label_AD8D:; return;
label_AD90:; return;
label_AD93:; return;
label_AD95:; return;
label_AD98:; return;
label_AD9A:; return;
label_AD9D:; return;
label_ADA0:; return;
label_ADA1:; return;
label_ADA4:; return;
label_ADA7:; return;
label_ADAA:; return;
label_ADAC:; return;
label_ADAF:; return;
label_ADB2:; return;
label_ADB4:; return;
label_ADB7:; return;
label_ADBA:; return;
label_ADBD:; return;
label_ADBE:; return;
label_ADC0:; return;
label_ADC2:; return;
label_ADC4:; return;
label_ADC6:; return;
label_ADC8:; return;
label_ADCA:; return;
label_ADCC:; return;
label_ADCE:; return;
label_ADD0:; return;
label_ADD2:; return;
label_ADD4:; return;
label_ADD7:; return;
label_ADDA:; return;
label_ADDB:; return;
label_ADDE:; return;
label_ADDF:; return;
label_ADE1:; return;
label_ADE3:; return;
label_ADE5:; return;
label_ADE7:; return;
label_ADE9:; return;
label_ADEB:; return;
label_ADED:; return;
label_ADF0:; return;
label_ADF3:; return;
label_ADF5:; return;
label_ADF8:; return;
label_ADFA:; return;
label_ADFC:; return;
label_ADFE:; return;
label_AE00:; return;
label_AE02:; return;
label_AE04:; return;
label_AE07:; return;
label_AE0A:; return;
label_AE0C:; return;
label_AE0D:; return;
label_AE0F:; return;
label_AE11:; return;
label_AE13:; return;
label_AE15:; return;
label_AE17:; return;
label_AE19:; return;
label_AE1B:; return;
label_AE1E:; return;
label_AE20:; return;
label_AE22:; return;
label_AE24:; return;
label_AE26:; return;
label_AE28:; return;
label_AE2A:; return;
label_AE2C:; return;
label_AE2E:; return;
label_AE30:; return;
label_AE32:; return;
label_AE34:; return;
label_AE36:; return;
label_AE38:; return;
label_AE3A:; return;
label_AE3C:; return;
label_AE3E:; return;
label_AE40:; return;
label_AE42:; return;
label_AE44:; return;
label_AE46:; return;
label_AE48:; return;
label_AE4A:; return;
label_AE4C:; return;
label_AE4E:; return;
label_AE51:; return;
label_AE52:; return;
label_AE54:; return;
label_AE57:; return;
label_AE58:; return;
label_AE5A:; return;
label_AE5C:; return;
label_AE5E:; return;
label_AE60:; return;
label_AE62:; return;
label_AE64:; return;
label_AE67:; return;
label_AE69:; return;
label_AE6B:; return;
label_AE6D:; return;
label_AE6F:; return;
label_AE71:; return;
label_AE73:; return;
label_AE75:; return;
label_AE77:; return;
label_AE79:; return;
label_AE7B:; return;
label_AE7D:; return;
label_AE80:; return;
label_AE82:; return;
label_AE84:; return;
label_AE86:; return;
label_AE88:; return;
label_AE8A:; return;
label_AE8C:; return;
label_AE8D:; return;
label_AE8F:; return;
label_AE90:; return;
label_AE92:; return;
label_AE93:; return;
label_AE95:; return;
label_AE97:; return;
label_AE98:; return;
label_AE9A:; return;
label_AE9B:; return;
label_AE9D:; return;
label_AE9E:; return;
label_AEA0:; return;
label_AEA2:; return;
label_AEA4:; return;
label_AEA5:; return;
label_AEA7:; return;
label_AEA8:; return;
label_AEAA:; return;
label_AEAB:; return;
label_AEAD:; return;
label_AEAE:; return;
label_AEAF:; return;
label_AEB1:; return;
label_AEB3:; return;
label_AEB5:; return;
label_AEB6:; return;
label_AEB8:; return;
label_AEB9:; return;
label_AEBA:; return;
label_AEBC:; return;
label_AEBE:; return;
label_AEC0:; return;
label_AEC2:; return;
label_AEC4:; return;
label_AEC7:; return;
label_AEC9:; return;
label_AECC:; return;
label_AECF:; return;
label_AED1:; return;
label_AED3:; return;
label_AED5:; return;
label_AED7:; return;
label_AED8:; return;
label_AED9:; return;
label_AEDB:; return;
label_AEDD:; return;
label_AEE0:; return;
label_AEE1:; return;
label_AEE4:; return;
label_AEE6:; return;
label_AEE9:; return;
label_AEEC:; return;
label_AEEE:; return;
label_AEEF:; return;
label_AEF0:; return;
label_AEF3:; return;
label_AEF6:; return;
label_AEF9:; return;
label_AEFA:; return;
label_AEFC:; return;
label_AEFE:; return;
label_AF00:; return;
label_AF02:; return;
label_AF04:; return;
label_AF07:; return;
label_AF08:; return;
label_AF0A:; return;
label_AF0C:; return;
label_AF0F:; return;
label_AF12:; return;
label_AF14:; return;
label_AF16:; return;
label_AF19:; return;
label_AF1A:; return;
label_AF1B:; return;
label_AF1D:; return;
label_AF1F:; return;
label_AF21:; return;
label_AF23:; return;
label_AF25:; return;
label_AF28:; return;
label_AF2B:; return;
label_AF2E:; return;
label_AF31:; return;
label_AF34:; return;
label_AF35:; return;
label_AF36:; return;
label_AF38:; return;
label_AF3A:; return;
label_AF3C:; return;
label_AF3E:; return;
label_AF41:; return;
label_AF43:; return;
label_AF45:; return;
label_AF48:; return;
label_AF4A:; return;
label_AF4B:; return;
label_AF4D:; return;
label_AF50:; return;
label_AF53:; return;
label_AF55:; return;
label_AF57:; return;
label_AF59:; return;
label_AF5B:; return;
label_AF5D:; return;
label_AF60:; return;
label_AF62:; return;
label_AF63:; return;
label_AF65:; return;
label_AF68:; return;
label_AF6B:; return;
label_AF6C:; return;
label_AF6E:; return;
label_AF71:; return;
label_AF72:; return;
label_AF74:; return;
label_AF76:; return;
label_AF78:; return;
label_AF7A:; return;
label_AF7D:; return;
label_AF7F:; return;
label_AF82:; return;
label_AF85:; return;
label_AF88:; return;
label_AF8B:; return;
label_AF8E:; return;
label_AF91:; return;
label_AF94:; return;
label_AF95:; return;
label_AF97:; return;
label_AF99:; return;
label_AF9C:; return;
label_AF9E:; return;
label_AFA0:; return;
label_AFA2:; return;
label_AFA4:; return;
label_AFA6:; return;
label_AFA8:; return;
label_AFAA:; return;
label_AFAC:; return;
label_AFAF:; return;
label_AFB1:; return;
label_AFB3:; return;
label_AFB4:; return;
label_AFB6:; return;
label_AFB7:; return;
label_AFB8:; return;
label_AFBA:; return;
label_AFBC:; return;
label_AFBE:; return;
label_AFC0:; return;
label_AFC1:; return;
label_AFC4:; return;
label_AFC6:; return;
label_AFC8:; return;
label_AFCA:; return;
label_AFCC:; return;
label_AFCF:; return;
label_AFD1:; return;
label_AFD4:; return;
label_AFD7:; return;
label_AFD9:; return;
label_AFDC:; return;
label_AFDF:; return;
label_AFE1:; return;
label_AFE2:; return;
label_AFE3:; return;
label_AFE6:; return;
label_AFE8:; return;
label_AFEA:; return;
label_AFEC:; return;
label_AFEE:; return;
label_AFF0:; return;
label_AFF2:; return;
label_AFF4:; return;
label_AFF6:; return;
label_AFF8:; return;
label_AFFA:; return;
label_AFFC:; return;
label_AFFE:; return;
label_B000:; return;
label_B002:; return;
label_B004:; return;
label_B006:; return;
label_B008:; return;
label_B00A:; return;
label_B00C:; return;
label_B00F:; return;
label_B011:; return;
label_B013:; return;
label_B015:; return;
label_B017:; return;
label_B01A:; return;
label_B01B:; return;
label_B01D:; return;
label_B01F:; return;
label_B022:; return;
label_B023:; return;
label_B025:; return;
label_B027:; return;
label_B029:; return;
label_B02B:; return;
label_B02C:; return;
label_B02E:; return;
label_B031:; return;
label_B033:; return;
label_B036:; return;
label_B037:; return;
label_B039:; return;
label_B03B:; return;
label_B03D:; return;
label_B03E:; return;
label_B040:; return;
label_B043:; return;
label_B046:; return;
label_B049:; return;
label_B04A:; return;
label_B04C:; return;
label_B04E:; return;
label_B050:; return;
label_B052:; return;
label_B055:; return;
label_B056:; return;
label_B058:; return;
label_B05B:; return;
label_B05C:; return;
label_B05E:; return;
label_B060:; return;
label_B062:; return;
label_B064:; return;
label_B066:; return;
label_B067:; return;
label_B06A:; return;
label_B06D:; return;
label_B06F:; return;
label_B071:; return;
label_B073:; return;
label_B075:; return;
label_B078:; return;
label_B079:; return;
label_B07B:; return;
label_B07D:; return;
label_B07F:; return;
label_B081:; return;
label_B084:; return;
label_B086:; return;
label_B088:; return;
label_B08A:; return;
label_B08D:; return;
label_B08F:; return;
label_B091:; return;
label_B093:; return;
label_B095:; return;
label_B096:; return;
label_B097:; return;
label_B099:; return;
label_B09B:; return;
label_B09D:; return;
label_B09F:; return;
label_B0A2:; return;
label_B0A4:; return;
label_B0A6:; return;
label_B0A9:; return;
label_B0AB:; return;
label_B0AE:; return;
label_B0B0:; return;
label_B0B2:; return;
label_B0B4:; return;
label_B0B6:; return;
label_B0B8:; return;
label_B0BB:; return;
label_B0BE:; return;
label_B0C0:; return;
label_B0C2:; return;
label_B0C4:; return;
label_B0C7:; return;
label_B0C8:; return;
label_B0CA:; return;
label_B0CC:; return;
label_B0CE:; return;
label_B0D1:; return;
label_B0D4:; return;
label_B0D5:; return;
label_B0D7:; return;
label_B0DA:; return;
label_B0DD:; return;
label_B0DF:; return;
label_B0E2:; return;
label_B0E5:; return;
label_B0E8:; return;
label_B0EB:; return;
label_B0EC:; return;
label_B0EE:; return;
label_B0F0:; return;
label_B0F2:; return;
label_B0F4:; return;
label_B0F6:; return;
label_B0F7:; return;
label_B0FA:; return;
label_B0FB:; return;
label_B0FE:; return;
label_B0FF:; return;
label_B101:; return;
label_B102:; return;
label_B104:; return;
label_B107:; return;
label_B109:; return;
label_B10B:; return;
label_B10D:; return;
label_B10E:; return;
label_B110:; return;
label_B112:; return;
label_B115:; return;
label_B117:; return;
label_B119:; return;
label_B11B:; return;
label_B11E:; return;
label_B121:; return;
label_B123:; return;
label_B124:; return;
label_B125:; return;
label_B128:; return;
label_B12A:; return;
label_B12C:; return;
label_B12F:; return;
label_B130:; return;
label_B132:; return;
label_B133:; return;
label_B136:; return;
label_B138:; return;
label_B13B:; return;
label_B13E:; return;
label_B13F:; return;
label_B141:; return;
label_B143:; return;
label_B145:; return;
label_B147:; return;
label_B149:; return;
label_B14A:; return;
label_B14B:; return;
label_B14D:; return;
label_B14F:; return;
label_B152:; return;
label_B155:; return;
label_B158:; return;
label_B15B:; return;
label_B15E:; return;
label_B161:; return;
label_B162:; return;
label_B163:; return;
label_B164:; return;
label_B165:; return;
label_B167:; return;
label_B16A:; return;
label_B16C:; return;
label_B16E:; return;
label_B170:; return;
label_B172:; return;
label_B175:; return;
label_B178:; return;
label_B17A:; return;
label_B17B:; return;
label_B17C:; return;
label_B17E:; return;
label_B180:; return;
label_B182:; return;
label_B184:; return;
label_B187:; return;
label_B18A:; return;
label_B18C:; return;
label_B18D:; return;
label_B18F:; return;
label_B190:; return;
label_B192:; return;
label_B194:; return;
label_B197:; return;
label_B198:; return;
label_B19A:; return;
label_B19D:; return;
label_B19F:; return;
label_B1A1:; return;
label_B1A3:; return;
label_B1A5:; return;
label_B1A7:; return;
label_B1A8:; return;
label_B1A9:; return;
label_B1AB:; return;
label_B1AD:; return;
label_B1B0:; return;
label_B1B3:; return;
label_B1B6:; return;
label_B1B9:; return;
label_B1BC:; return;
label_B1BE:; return;
label_B1C0:; return;
label_B1C2:; return;
label_B1C4:; return;
label_B1C6:; return;
label_B1C7:; return;
label_B1C8:; return;
label_B1CA:; return;
label_B1CC:; return;
label_B1CF:; return;
label_B1D2:; return;
label_B1D5:; return;
label_B1D8:; return;
label_B1DA:; return;
label_B1DC:; return;
label_B1DE:; return;
label_B1E0:; return;
label_B1E2:; return;
label_B1E4:; return;
label_B1E5:; return;
label_B1E6:; return;
label_B1E8:; return;
label_B1EA:; return;
label_B1ED:; return;
label_B1F0:; return;
label_B1F3:; return;
label_B1F6:; return;
label_B1F9:; return;
label_B1FB:; return;
label_B1FC:; return;
label_B1FF:; return;
label_B202:; return;
label_B204:; return;
label_B206:; return;
label_B208:; return;
label_B209:; return;
label_B20B:; return;
label_B20E:; return;
label_B210:; return;
label_B212:; return;
label_B215:; return;
label_B216:; return;
label_B218:; return;
label_B21B:; return;
label_B21C:; return;
label_B21E:; return;
label_B220:; return;
label_B222:; return;
label_B224:; return;
label_B226:; return;
label_B227:; return;
label_B228:; return;
label_B22A:; return;
label_B22C:; return;
label_B22E:; return;
label_B22F:; return;
label_B232:; return;
label_B234:; return;
label_B236:; return;
label_B238:; return;
label_B23A:; return;
label_B23C:; return;
label_B23D:; return;
label_B23E:; return;
label_B240:; return;
label_B242:; return;
label_B244:; return;
label_B246:; return;
label_B249:; return;
label_B24B:; return;
label_B24D:; return;
label_B24F:; return;
label_B250:; return;
label_B251:; return;
label_B253:; return;
label_B255:; return;
label_B257:; return;
label_B259:; return;
label_B25B:; return;
label_B25D:; return;
label_B25F:; return;
label_B261:; return;
label_B263:; return;
label_B265:; return;
label_B267:; return;
label_B269:; return;
label_B26A:; return;
label_B26C:; return;
label_B26E:; return;
label_B270:; return;
label_B272:; return;
label_B274:; return;
label_B276:; return;
label_B278:; return;
label_B27A:; return;
label_B27D:; return;
label_B27F:; return;
label_B281:; return;
label_B283:; return;
label_B285:; return;
label_B287:; return;
label_B289:; return;
label_B28A:; return;
label_B28C:; return;
label_B28D:; return;
label_B28E:; return;
label_B290:; return;
label_B292:; return;
label_B294:; return;
label_B296:; return;
label_B298:; return;
label_B29B:; return;
label_B29E:; return;
label_B2A1:; return;
label_B2A2:; return;
label_B2A4:; return;
label_B2A6:; return;
label_B2A8:; return;
label_B2AA:; return;
label_B2AB:; return;
label_B2AD:; return;
label_B2AF:; return;
label_B2B1:; return;
label_B2B4:; return;
label_B2B5:; return;
label_B2B6:; return;
label_B2B8:; return;
label_B2BA:; return;
label_B2BC:; return;
label_B2BE:; return;
label_B2C1:; return;
label_B2C3:; return;
label_B2C5:; return;
label_B2C6:; return;
label_B2C8:; return;
label_B2CA:; return;
label_B2CD:; return;
label_B2D0:; return;
label_B2D3:; return;
label_B2D6:; return;
label_B2D9:; return;
label_B2DB:; return;
label_B2DD:; return;
label_B2DF:; return;
label_B2E0:; return;
label_B2E3:; return;
label_B2E5:; return;
label_B2E7:; return;
label_B2E9:; return;
label_B2EC:; return;
label_B2EF:; return;
label_B2F2:; return;
label_B2F5:; return;
label_B2F6:; return;
label_B2F8:; return;
label_B2FA:; return;
label_B2FC:; return;
label_B2FE:; return;
label_B301:; return;
label_B303:; return;
label_B306:; return;
label_B308:; return;
label_B30B:; return;
label_B30D:; return;
label_B310:; return;
label_B313:; return;
label_B315:; return;
label_B318:; return;
label_B319:; return;
label_B31B:; return;
label_B31D:; return;
label_B31F:; return;
label_B322:; return;
label_B323:; return;
label_B325:; return;
label_B328:; return;
label_B32A:; return;
label_B32C:; return;
label_B32F:; return;
label_B330:; return;
label_B332:; return;
label_B334:; return;
label_B336:; return;
label_B338:; return;
label_B33A:; return;
label_B33C:; return;
label_B33E:; return;
label_B340:; return;
label_B341:; return;
label_B342:; return;
label_B344:; return;
label_B346:; return;
label_B348:; return;
label_B34A:; return;
label_B34C:; return;
label_B34D:; return;
label_B34F:; return;
label_B352:; return;
label_B355:; return;
label_B357:; return;
label_B359:; return;
label_B35B:; return;
label_B35D:; return;
label_B360:; return;
label_B362:; return;
label_B365:; return;
label_B367:; return;
label_B369:; return;
label_B36A:; return;
label_B36B:; return;
label_B36D:; return;
label_B36F:; return;
label_B372:; return;
label_B375:; return;
label_B376:; return;
label_B379:; return;
label_B37C:; return;
label_B37F:; return;
label_B382:; return;
label_B385:; return;
label_B388:; return;
label_B389:; return;
label_B38B:; return;
label_B38D:; return;
label_B38F:; return;
label_B391:; return;
label_B394:; return;
label_B397:; return;
label_B399:; return;
label_B39A:; return;
label_B39C:; return;
label_B39D:; return;
label_B39E:; return;
label_B3A0:; return;
label_B3A2:; return;
label_B3A4:; return;
label_B3A6:; return;
label_B3A9:; return;
label_B3AB:; return;
label_B3AD:; return;
label_B3B0:; return;
label_B3B1:; return;
label_B3B2:; return;
label_B3B4:; return;
label_B3B6:; return;
label_B3B8:; return;
label_B3BA:; return;
label_B3BC:; return;
label_B3BE:; return;
label_B3C1:; return;
label_B3C3:; return;
label_B3C5:; return;
label_B3C7:; return;
label_B3C9:; return;
label_B3CB:; return;
label_B3CD:; return;
label_B3CF:; return;
label_B3D1:; return;
label_B3D4:; return;
label_B3D6:; return;
label_B3D8:; return;
label_B3DA:; return;
label_B3DC:; return;
label_B3DE:; return;
label_B3E1:; return;
label_B3E3:; return;
label_B3E5:; return;
label_B3E7:; return;
label_B3E9:; return;
label_B3EB:; return;
label_B3ED:; return;
label_B3EF:; return;
label_B3F1:; return;
label_B3F3:; return;
label_B3F5:; return;
label_B3F7:; return;
label_B3F9:; return;
label_B3FB:; return;
label_B3FD:; return;
label_B3FF:; return;
label_B400:; return;
label_B403:; return;
label_B404:; return;
label_B406:; return;
label_B408:; return;
label_B40A:; return;
label_B40C:; return;
label_B40F:; return;
label_B412:; return;
label_B414:; return;
label_B416:; return;
label_B418:; return;
label_B41A:; return;
label_B41C:; return;
label_B41E:; return;
label_B421:; return;
label_B424:; return;
label_B426:; return;
label_B428:; return;
label_B42A:; return;
label_B42C:; return;
label_B42E:; return;
label_B430:; return;
label_B432:; return;
label_B434:; return;
label_B437:; return;
label_B438:; return;
label_B439:; return;
label_B43B:; return;
label_B43D:; return;
label_B43F:; return;
label_B441:; return;
label_B442:; return;
label_B443:; return;
label_B445:; return;
label_B446:; return;
label_B448:; return;
label_B449:; return;
label_B44C:; return;
label_B44D:; return;
label_B44E:; return;
label_B450:; return;
label_B452:; return;
label_B454:; return;
label_B456:; return;
label_B458:; return;
label_B45A:; return;
label_B45B:; return;
label_B45C:; return;
label_B45E:; return;
label_B460:; return;
label_B463:; return;
label_B465:; return;
label_B467:; return;
label_B469:; return;
label_B46B:; return;
label_B46D:; return;
label_B46F:; return;
label_B470:; return;
label_B472:; return;
label_B473:; return;
label_B476:; return;
label_B478:; return;
label_B47B:; return;
label_B47C:; return;
label_B47D:; return;
label_B47F:; return;
label_B481:; return;
label_B483:; return;
label_B485:; return;
label_B487:; return;
label_B48A:; return;
label_B48C:; return;
label_B48D:; return;
label_B490:; return;
label_B492:; return;
label_B494:; return;
label_B496:; return;
label_B498:; return;
label_B49A:; return;
label_B49D:; return;
label_B49E:; return;
label_B4A0:; return;
label_B4A2:; return;
label_B4A4:; return;
label_B4A6:; return;
label_B4A9:; return;
label_B4AB:; return;
label_B4AE:; return;
label_B4B1:; return;
label_B4B3:; return;
label_B4B5:; return;
label_B4B7:; return;
label_B4BA:; return;
label_B4BD:; return;
label_B4C0:; return;
label_B4C2:; return;
label_B4C5:; return;
label_B4C6:; return;
label_B4C8:; return;
label_B4CB:; return;
label_B4CE:; return;
label_B4D0:; return;
label_B4D3:; return;
label_B4D5:; return;
label_B4D6:; return;
label_B4D8:; return;
label_B4DA:; return;
label_B4DD:; return;
label_B4E0:; return;
label_B4E2:; return;
label_B4E4:; return;
label_B4E6:; return;
label_B4E8:; return;
label_B4E9:; return;
label_B4EB:; return;
label_B4EC:; return;
label_B4ED:; return;
label_B4EF:; return;
label_B4F1:; return;
label_B4F3:; return;
label_B4F5:; return;
label_B4F7:; return;
label_B4FA:; return;
label_B4FD:; return;
label_B500:; return;
label_B503:; return;
label_B506:; return;
label_B509:; return;
label_B50C:; return;
label_B50D:; return;
label_B50E:; return;
label_B510:; return;
label_B512:; return;
label_B514:; return;
label_B516:; return;
label_B519:; return;
label_B51B:; return;
label_B51D:; return;
label_B51F:; return;
label_B521:; return;
label_B523:; return;
label_B526:; return;
label_B529:; return;
label_B52C:; return;
label_B52E:; return;
label_B531:; return;
label_B533:; return;
label_B536:; return;
label_B538:; return;
label_B53A:; return;
label_B53C:; return;
label_B53F:; return;
label_B540:; return;
label_B542:; return;
label_B545:; return;
label_B546:; return;
label_B548:; return;
label_B54A:; return;
label_B54D:; return;
label_B54F:; return;
label_B551:; return;
label_B553:; return;
label_B555:; return;
label_B558:; return;
label_B559:; return;
label_B55B:; return;
label_B55D:; return;
label_B55F:; return;
label_B561:; return;
label_B563:; return;
label_B565:; return;
label_B568:; return;
label_B56A:; return;
label_B56D:; return;
label_B56E:; return;
label_B570:; return;
label_B572:; return;
label_B574:; return;
label_B576:; return;
label_B578:; return;
label_B57B:; return;
label_B57D:; return;
label_B580:; return;
label_B583:; return;
label_B585:; return;
label_B588:; return;
label_B58A:; return;
label_B58B:; return;
label_B58D:; return;
label_B590:; return;
label_B593:; return;
label_B595:; return;
label_B597:; return;
label_B59A:; return;
label_B59C:; return;
label_B59E:; return;
label_B5A0:; return;
label_B5A1:; return;
label_B5A2:; return;
label_B5A4:; return;
label_B5A6:; return;
label_B5A9:; return;
label_B5AA:; return;
label_B5AD:; return;
label_B5AE:; return;
label_B5B0:; return;
label_B5B2:; return;
label_B5B5:; return;
label_B5B7:; return;
label_B5B9:; return;
label_B5BB:; return;
label_B5BE:; return;
label_B5C0:; return;
label_B5C3:; return;
label_B5C5:; return;
label_B5C7:; return;
label_B5C9:; return;
label_B5CB:; return;
label_B5CD:; return;
label_B5CF:; return;
label_B5D0:; return;
label_B5D2:; return;
label_B5D3:; return;
label_B5D5:; return;
label_B5D6:; return;
label_B5D8:; return;
label_B5DA:; return;
label_B5DC:; return;
label_B5DD:; return;
label_B5DF:; return;
label_B5E0:; return;
label_B5E2:; return;
label_B5E4:; return;
label_B5E6:; return;
label_B5E8:; return;
label_B5EA:; return;
label_B5EB:; return;
label_B5ED:; return;
label_B5EE:; return;
label_B5EF:; return;
label_B5F1:; return;
label_B5F3:; return;
label_B5F5:; return;
label_B5F6:; return;
label_B5F8:; return;
label_B5FA:; return;
label_B5FB:; return;
label_B5FD:; return;
label_B5FF:; return;
label_B602:; return;
label_B603:; return;
label_B605:; return;
label_B608:; return;
label_B60A:; return;
label_B60D:; return;
label_B610:; return;
label_B613:; return;
label_B614:; return;
label_B615:; return;
label_B617:; return;
label_B619:; return;
label_B61B:; return;
label_B61D:; return;
label_B61E:; return;
label_B620:; return;
label_B621:; return;
label_B624:; return;
label_B626:; return;
label_B628:; return;
label_B62A:; return;
label_B62C:; return;
label_B62F:; return;
label_B631:; return;
label_B632:; return;
label_B633:; return;
label_B635:; return;
label_B637:; return;
label_B639:; return;
label_B63B:; return;
label_B63E:; return;
label_B63F:; return;
label_B641:; return;
label_B643:; return;
label_B644:; return;
label_B645:; return;
label_B647:; return;
label_B649:; return;
label_B64C:; return;
label_B64E:; return;
label_B650:; return;
label_B652:; return;
label_B653:; return;
label_B654:; return;
label_B655:; return;
label_B657:; return;
label_B659:; return;
label_B65C:; return;
label_B65F:; return;
label_B660:; return;
label_B661:; return;
label_B663:; return;
label_B665:; return;
label_B667:; return;
label_B66A:; return;
label_B66C:; return;
label_B66D:; return;
label_B66F:; return;
label_B671:; return;
label_B674:; return;
label_B677:; return;
label_B678:; return;
label_B679:; return;
label_B67B:; return;
label_B67D:; return;
label_B67F:; return;
label_B681:; return;
label_B684:; return;
label_B685:; return;
label_B688:; return;
label_B689:; return;
label_B68B:; return;
label_B68E:; return;
label_B690:; return;
label_B693:; return;
label_B695:; return;
label_B698:; return;
label_B69A:; return;
label_B69C:; return;
label_B69E:; return;
label_B6A0:; return;
label_B6A3:; return;
label_B6A4:; return;
label_B6A7:; return;
label_B6A8:; return;
label_B6AA:; return;
label_B6AD:; return;
label_B6AF:; return;
label_B6B2:; return;
label_B6B3:; return;
label_B6B5:; return;
label_B6B7:; return;
label_B6B9:; return;
label_B6BB:; return;
label_B6BD:; return;
label_B6BF:; return;
label_B6C1:; return;
label_B6C4:; return;
label_B6C6:; return;
label_B6C8:; return;
label_B6CB:; return;
label_B6CE:; return;
label_B6D0:; return;
label_B6D3:; return;
label_B6D6:; return;
label_B6D8:; return;
label_B6DA:; return;
label_B6DC:; return;
label_B6DE:; return;
label_B6E0:; return;
label_B6E3:; return;
label_B6E4:; return;
label_B6E6:; return;
label_B6E8:; return;
label_B6EA:; return;
label_B6EC:; return;
label_B6ED:; return;
label_B6EF:; return;
label_B6F1:; return;
label_B6F2:; return;
label_B6F3:; return;
label_B6F5:; return;
label_B6F7:; return;
label_B6FA:; return;
label_B6FD:; return;
label_B6FF:; return;
label_B701:; return;
label_B703:; return;
label_B705:; return;
label_B707:; return;
label_B70A:; return;
label_B70B:; return;
label_B70D:; return;
label_B70F:; return;
label_B711:; return;
label_B712:; return;
label_B714:; return;
label_B716:; return;
label_B718:; return;
label_B71A:; return;
label_B71C:; return;
label_B71D:; return;
label_B71F:; return;
label_B722:; return;
label_B725:; return;
label_B728:; return;
label_B72B:; return;
label_B72D:; return;
label_B730:; return;
label_B733:; return;
label_B736:; return;
label_B737:; return;
label_B739:; return;
label_B73B:; return;
label_B73D:; return;
label_B73F:; return;
label_B740:; return;
label_B743:; return;
label_B744:; return;
label_B746:; return;
label_B748:; return;
label_B74A:; return;
label_B74C:; return;
label_B74D:; return;
label_B74E:; return;
label_B74F:; return;
label_B752:; return;
label_B755:; return;
label_B757:; return;
label_B75A:; return;
label_B75C:; return;
label_B75F:; return;
label_B761:; return;
label_B763:; return;
label_B765:; return;
label_B767:; return;
label_B76A:; return;
label_B76D:; return;
label_B76F:; return;
label_B771:; return;
label_B773:; return;
label_B775:; return;
label_B777:; return;
label_B779:; return;
label_B77C:; return;
label_B77F:; return;
label_B781:; return;
label_B783:; return;
label_B785:; return;
label_B788:; return;
label_B78B:; return;
label_B78E:; return;
label_B791:; return;
label_B793:; return;
label_B794:; return;
label_B796:; return;
label_B798:; return;
label_B79B:; return;
label_B79E:; return;
label_B7A0:; return;
label_B7A3:; return;
label_B7A5:; return;
label_B7A8:; return;
label_B7A9:; return;
label_B7AA:; return;
label_B7AC:; return;
label_B7AE:; return;
label_B7B0:; return;
label_B7B1:; return;
label_B7B4:; return;
label_B7B6:; return;
label_B7B8:; return;
label_B7BA:; return;
label_B7BC:; return;
label_B7BE:; return;
label_B7BF:; return;
label_B7C0:; return;
label_B7C3:; return;
label_B7C4:; return;
label_B7C5:; return;
label_B7C7:; return;
label_B7C9:; return;
label_B7CB:; return;
label_B7CE:; return;
label_B7D1:; return;
label_B7D4:; return;
label_B7D7:; return;
label_B7DA:; return;
label_B7DD:; return;
label_B7DF:; return;
label_B7E1:; return;
label_B7E3:; return;
label_B7E6:; return;
label_B7E7:; return;
label_B7E9:; return;
label_B7EB:; return;
label_B7EE:; return;
label_B7F0:; return;
label_B7F2:; return;
label_B7F3:; return;
label_B7F6:; return;
label_B7F8:; return;
label_B7FA:; return;
label_B7FC:; return;
label_B7FE:; return;
label_B800:; return;
label_B802:; return;
label_B805:; return;
label_B807:; return;
label_B809:; return;
label_B80B:; return;
label_B80D:; return;
label_B80F:; return;
label_B811:; return;
label_B813:; return;
label_B815:; return;
label_B818:; return;
label_B81A:; return;
label_B81C:; return;
label_B81E:; return;
label_B821:; return;
label_B822:; return;
label_B824:; return;
label_B826:; return;
label_B827:; return;
label_B828:; return;
label_B82B:; return;
label_B82D:; return;
label_B82E:; return;
label_B830:; return;
label_B832:; return;
label_B834:; return;
label_B836:; return;
label_B838:; return;
label_B83A:; return;
label_B83D:; return;
label_B840:; return;
label_B843:; return;
label_B844:; return;
label_B846:; return;
label_B848:; return;
label_B84A:; return;
label_B84D:; return;
label_B850:; return;
label_B851:; return;
label_B853:; return;
label_B855:; return;
label_B857:; return;
label_B859:; return;
label_B85A:; return;
label_B85B:; return;
label_B85D:; return;
label_B85F:; return;
label_B861:; return;
label_B863:; return;
label_B865:; return;
label_B867:; return;
label_B869:; return;
label_B86C:; return;
label_B86E:; return;
label_B870:; return;
label_B871:; return;
label_B873:; return;
label_B875:; return;
label_B877:; return;
label_B878:; return;
label_B87B:; return;
label_B87E:; return;
label_B87F:; return;
label_B881:; return;
label_B883:; return;
label_B885:; return;
label_B887:; return;
label_B889:; return;
label_B88C:; return;
label_B88E:; return;
label_B890:; return;
label_B892:; return;
label_B895:; return;
label_B896:; return;
label_B898:; return;
label_B89A:; return;
label_B89C:; return;
label_B89E:; return;
label_B8A1:; return;
label_B8A4:; return;
label_B8A5:; return;
label_B8A7:; return;
label_B8AA:; return;
label_B8AC:; return;
label_B8AE:; return;
label_B8B0:; return;
label_B8B1:; return;
label_B8B3:; return;
label_B8B6:; return;
label_B8B8:; return;
label_B8BA:; return;
label_B8BB:; return;
label_B8BE:; return;
label_B8C1:; return;
label_B8C4:; return;
label_B8C7:; return;
label_B8CA:; return;
label_B8CD:; return;
label_B8D0:; return;
label_B8D2:; return;
label_B8D4:; return;
label_B8D7:; return;
label_B8DA:; return;
label_B8DC:; return;
label_B8DF:; return;
label_B8E0:; return;
label_B8E2:; return;
label_B8E4:; return;
label_B8E6:; return;
label_B8E8:; return;
label_B8EA:; return;
label_B8ED:; return;
label_B8EE:; return;
label_B8F0:; return;
label_B8F3:; return;
label_B8F6:; return;
label_B8F8:; return;
label_B8FA:; return;
label_B8FC:; return;
label_B8FF:; return;
label_B902:; return;
label_B904:; return;
label_B907:; return;
label_B909:; return;
label_B90A:; return;
label_B90D:; return;
label_B90F:; return;
label_B912:; return;
label_B914:; return;
label_B916:; return;
label_B918:; return;
label_B91A:; return;
label_B91C:; return;
label_B91D:; return;
label_B91F:; return;
label_B921:; return;
label_B923:; return;
label_B924:; return;
label_B926:; return;
label_B928:; return;
label_B92B:; return;
label_B92E:; return;
label_B931:; return;
label_B934:; return;
label_B937:; return;
label_B939:; return;
label_B93B:; return;
label_B93C:; return;
label_B93D:; return;
label_B93F:; return;
label_B941:; return;
label_B943:; return;
label_B945:; return;
label_B948:; return;
label_B94A:; return;
label_B94B:; return;
label_B94D:; return;
label_B94F:; return;
label_B951:; return;
label_B953:; return;
label_B955:; return;
label_B957:; return;
label_B959:; return;
label_B95B:; return;
label_B95D:; return;
label_B95F:; return;
label_B961:; return;
label_B963:; return;
label_B966:; return;
label_B968:; return;
label_B96A:; return;
label_B96C:; return;
label_B96E:; return;
label_B970:; return;
label_B973:; return;
label_B976:; return;
label_B979:; return;
label_B97C:; return;
label_B97D:; return;
label_B980:; return;
label_B981:; return;
label_B983:; return;
label_B985:; return;
label_B987:; return;
label_B989:; return;
label_B98B:; return;
label_B98C:; return;
label_B98F:; return;
label_B991:; return;
label_B992:; return;
label_B994:; return;
label_B997:; return;
label_B999:; return;
label_B99B:; return;
label_B99E:; return;
label_B9A0:; return;
label_B9A3:; return;
label_B9A5:; return;
label_B9A7:; return;
label_B9A9:; return;
label_B9AB:; return;
label_B9AE:; return;
label_B9AF:; return;
label_B9B2:; return;
label_B9B4:; return;
label_B9B6:; return;
label_B9B9:; return;
label_B9BA:; return;
label_B9BD:; return;
label_B9BF:; return;
label_B9C2:; return;
label_B9C5:; return;
label_B9C8:; return;
label_B9CB:; return;
label_B9CD:; return;
label_B9CF:; return;
label_B9D1:; return;
label_B9D4:; return;
label_B9D6:; return;
label_B9D8:; return;
label_B9DA:; return;
label_B9DC:; return;
label_B9DE:; return;
label_B9E0:; return;
label_B9E3:; return;
label_B9E5:; return;
label_B9E8:; return;
label_B9EA:; return;
label_B9ED:; return;
label_B9F0:; return;
label_B9F1:; return;
label_B9F2:; return;
label_B9F4:; return;
label_B9F6:; return;
label_B9F9:; return;
label_B9FA:; return;
label_B9FB:; return;
label_B9FE:; return;
label_BA00:; return;
label_BA03:; return;
label_BA06:; return;
label_BA07:; return;
label_BA09:; return;
label_BA0B:; return;
label_BA0D:; return;
label_BA10:; return;
label_BA13:; return;
label_BA16:; return;
label_BA17:; return;
label_BA18:; return;
label_BA1A:; return;
label_BA1C:; return;
label_BA1E:; return;
label_BA20:; return;
label_BA22:; return;
label_BA23:; return;
label_BA24:; return;
label_BA26:; return;
label_BA28:; return;
label_BA2A:; return;
label_BA2C:; return;
label_BA2E:; return;
label_BA2F:; return;
label_BA30:; return;
label_BA32:; return;
label_BA34:; return;
label_BA36:; return;
label_BA38:; return;
label_BA3B:; return;
label_BA3D:; return;
label_BA3F:; return;
label_BA41:; return;
label_BA43:; return;
label_BA45:; return;
label_BA47:; return;
label_BA4A:; return;
label_BA4C:; return;
label_BA4F:; return;
label_BA51:; return;
label_BA54:; return;
label_BA55:; return;
label_BA57:; return;
label_BA59:; return;
label_BA5B:; return;
label_BA5D:; return;
label_BA5E:; return;
label_BA60:; return;
label_BA63:; return;
label_BA66:; return;
label_BA68:; return;
label_BA6A:; return;
label_BA6C:; return;
label_BA6F:; return;
label_BA71:; return;
label_BA73:; return;
label_BA76:; return;
label_BA77:; return;
label_BA78:; return;
label_BA7A:; return;
label_BA7C:; return;
label_BA7E:; return;
label_BA80:; return;
label_BA82:; return;
label_BA84:; return;
label_BA85:; return;
label_BA86:; return;
label_BA89:; return;
label_BA8A:; return;
label_BA8C:; return;
label_BA8E:; return;
label_BA90:; return;
label_BA93:; return;
label_BA95:; return;
label_BA96:; return;
label_BA98:; return;
label_BA9B:; return;
label_BA9C:; return;
label_BA9E:; return;
label_BAA0:; return;
label_BAA2:; return;
label_BAA4:; return;
label_BAA6:; return;
}

void func_8DAD_b14(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8DAD_b14");
#endif
label_8DAD:;
    /* $8DAD: 8E */ nes_instruction_boundary(0x8DAD, 4); nes_write(0x8EBA, g_cpu.X);
label_8DB0:;
    /* $8DB0: D8 */ nes_instruction_boundary(0x8DB0, 2); g_cpu.D = 0;
label_8DB1:;
    /* $8DB1: 8E */ nes_instruction_boundary(0x8DB1, 4); nes_write(0x8EF6, g_cpu.X);
label_8DB4:;
    /* $8DB4: 18 */ nes_instruction_boundary(0x8DB4, 2); g_cpu.C = 0;
label_8DB5:;
    /* $8DB5: 8F */ nes_instruction_boundary(0x8DB5, 4); nes_write(0x8F3A, g_cpu.A & g_cpu.X); /* SAX */
label_8DB8:;
    /* $8DB8: 5C */ nes_instruction_boundary(0x8DB8, 4); (void)nes_read((0x7E8F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8DBB:;
    /* $8DBB: 8F */ nes_instruction_boundary(0x8DBB, 4); nes_write(0x8F9C, g_cpu.A & g_cpu.X); /* SAX */
label_8DBE:;
    /* $8DBE: BA */ nes_instruction_boundary(0x8DBE, 2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_8DBF:;
    /* $8DBF: 8F */ nes_instruction_boundary(0x8DBF, 4); nes_write(0x8FD4, g_cpu.A & g_cpu.X); /* SAX */
label_8DC2:;
    /* $8DC2: EE */ nes_instruction_boundary(0x8DC2, 6); { uint16_t a=0x088F; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8DC5:;
    /* $8DC5: 90 */ nes_instruction_boundary(0x8DC5, 2); if (!g_cpu.C) goto label_8DE9;
label_8DC7:;
    /* $8DC7: 90 */ nes_instruction_boundary(0x8DC7, 2); if (!g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0E05), 14); return; }
label_8DC9:;
    /* $8DC9: 90 */ nes_instruction_boundary(0x8DC9, 2); if (!g_cpu.C) goto label_8E21;
label_8DCB:;
    /* $8DCB: 90 */ nes_instruction_boundary(0x8DCB, 2); if (!g_cpu.C) goto label_8E2D;
label_8DCD:;
    /* $8DCD: 90 */ nes_instruction_boundary(0x8DCD, 2); if (!g_cpu.C) goto label_8E39;
label_8DCF:;
    /* $8DCF: 90 */ nes_instruction_boundary(0x8DCF, 2); if (!g_cpu.C) goto label_8E45;
label_8DD1:;
    /* $8DD1: 90 */ nes_instruction_boundary(0x8DD1, 2); if (!g_cpu.C) goto label_8E51;
label_8DD3:;
    /* $8DD3: 90 */ nes_instruction_boundary(0x8DD3, 2); if (!g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0D5D), 14); return; }
label_8DD5:;
    /* $8DD5: 90 */ nes_instruction_boundary(0x8DD5, 2); if (!g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0D69), 14); return; }
label_8DD7:;
    /* $8DD7: 90 */ nes_instruction_boundary(0x8DD7, 2); if (!g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0D8D), 14); return; }
label_8DD9:;
    /* $8DD9: 90 */ nes_instruction_boundary(0x8DD9, 2); if (!g_cpu.C) {
    nes_instruction_boundary(0x8DB1, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8DB1;
    }
label_8DDB:;
    /* $8DDB: 90 */ nes_instruction_boundary(0x8DDB, 2); if (!g_cpu.C) {
    nes_instruction_boundary(0x8DD5, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8DD5;
    }
label_8DDD:;
    /* $8DDD: 90 */ nes_instruction_boundary(0x8DDD, 2); if (!g_cpu.C) goto label_8DF9;
label_8DDF:;
    /* $8DDF: 91 */ nes_instruction_boundary(0x8DDF, 6); nes_write((nes_read16zp(0x3C) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8DE1:;
    /* $8DE1: 91 */ nes_instruction_boundary(0x8DE1, 6); nes_write((nes_read16zp(0x5E) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8DE3:;
    /* $8DE3: 91 */ nes_instruction_boundary(0x8DE3, 6); nes_write((nes_read16zp(0x78) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8DE5:;
    /* $8DE5: 91 */ nes_instruction_boundary(0x8DE5, 6); nes_write((nes_read16zp(0x92) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8DE7:;
    /* $8DE7: 91 */ nes_instruction_boundary(0x8DE7, 6); nes_write((nes_read16zp(0xAC) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8DE9:;
    /* $8DE9: 91 */ nes_instruction_boundary(0x8DE9, 6); nes_write((nes_read16zp(0xC6) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8DEB:;
    /* $8DEB: 91 */ nes_instruction_boundary(0x8DEB, 6); nes_write((nes_read16zp(0xE8) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8DED:;
    /* $8DED: 91 */ nes_instruction_boundary(0x8DED, 6); nes_write((nes_read16zp(0x0A) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8DEF:;
    /* $8DEF: 92 */ nes_instruction_boundary(0x8DEF, 2); /* ILLEGAL $92 — skip 1 */
label_8DF0:;
    /* $8DF0: 2C */ nes_instruction_boundary(0x8DF0, 4); { uint8_t m=nes_read(0x4E92); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_8DF3:;
    /* $8DF3: 92 */ nes_instruction_boundary(0x8DF3, 2); /* ILLEGAL $92 — skip 1 */
label_8DF4:;
    /* $8DF4: 5C */ nes_instruction_boundary(0x8DF4, 4); (void)nes_read((0x6A92 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8DF7:;
    /* $8DF7: 92 */ nes_instruction_boundary(0x8DF7, 2); /* ILLEGAL $92 — skip 1 */
label_8DF8:;
    /* $8DF8: 78 */ nes_instruction_boundary(0x8DF8, 2); g_cpu.I = 1;
label_8DF9:;
    /* $8DF9: 92 */ nes_instruction_boundary(0x8DF9, 2); /* ILLEGAL $92 — skip 1 */
label_8DFA:;
    /* $8DFA: 86 */ nes_instruction_boundary(0x8DFA, 3); nes_write(0x92, g_cpu.X);
label_8DFC:;
    /* $8DFC: 94 */ nes_instruction_boundary(0x8DFC, 4); nes_write((0x92 + g_cpu.X) & 0xFF, g_cpu.Y);
label_8DFE:;
    /* $8DFE: A2 */ nes_instruction_boundary(0x8DFE, 2); g_cpu.X = 0x92; FLAG_NZ(g_cpu.X);
label_8E00:;
    /* $8E00: BC */ nes_instruction_boundary(0x8E00, 4); g_cpu.Y = nes_read((0xD692 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8E03:;
    /* $8E03: 92 */ nes_instruction_boundary(0x8E03, 2); /* ILLEGAL $92 — skip 1 */
label_8E04:;
    /* $8E04: F0 */ nes_instruction_boundary(0x8E04, 2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0D98), 14); return; }
label_8E06:;
    /* $8E06: 0A */ nes_instruction_boundary(0x8E06, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8E07:;
    /* $8E07: 93 */ nes_instruction_boundary(0x8E07, 6); /* ILLEGAL $93 — skip 2 */
label_8E09:;
    /* $8E09: 93 */ nes_instruction_boundary(0x8E09, 6); /* ILLEGAL $93 — skip 2 */
label_8E0B:;
    /* $8E0B: 93 */ nes_instruction_boundary(0x8E0B, 6); /* ILLEGAL $93 — skip 2 */
label_8E0D:;
    /* $8E0D: 93 */ nes_instruction_boundary(0x8E0D, 6); /* ILLEGAL $93 — skip 2 */
label_8E0F:;
    /* $8E0F: 93 */ nes_instruction_boundary(0x8E0F, 6); /* ILLEGAL $93 — skip 2 */
label_8E11:;
    /* $8E11: 93 */ nes_instruction_boundary(0x8E11, 6); /* ILLEGAL $93 — skip 2 */
label_8E13:;
    /* $8E13: 93 */ nes_instruction_boundary(0x8E13, 6); /* ILLEGAL $93 — skip 2 */
label_8E15:;
    /* $8E15: 93 */ nes_instruction_boundary(0x8E15, 6); /* ILLEGAL $93 — skip 2 */
label_8E17:;
    /* $8E17: 93 */ nes_instruction_boundary(0x8E17, 6); /* ILLEGAL $93 — skip 2 */
label_8E19:;
    /* $8E19: 93 */ nes_instruction_boundary(0x8E19, 6); /* ILLEGAL $93 — skip 2 */
label_8E1B:;
    /* $8E1B: 93 */ nes_instruction_boundary(0x8E1B, 6); /* ILLEGAL $93 — skip 2 */
label_8E1D:;
    /* $8E1D: 93 */ nes_instruction_boundary(0x8E1D, 6); /* ILLEGAL $93 — skip 2 */
label_8E1F:;
    /* $8E1F: 94 */ nes_instruction_boundary(0x8E1F, 4); nes_write((0x28 + g_cpu.X) & 0xFF, g_cpu.Y);
label_8E21:;
    /* $8E21: 94 */ nes_instruction_boundary(0x8E21, 4); nes_write((0x42 + g_cpu.X) & 0xFF, g_cpu.Y);
label_8E23:;
    /* $8E23: 94 */ nes_instruction_boundary(0x8E23, 4); nes_write((0x5C + g_cpu.X) & 0xFF, g_cpu.Y);
label_8E25:;
    /* $8E25: 94 */ nes_instruction_boundary(0x8E25, 4); nes_write((0x76 + g_cpu.X) & 0xFF, g_cpu.Y);
label_8E27:;
    /* $8E27: 94 */ nes_instruction_boundary(0x8E27, 4); nes_write((0x90 + g_cpu.X) & 0xFF, g_cpu.Y);
label_8E29:;
    /* $8E29: 94 */ nes_instruction_boundary(0x8E29, 4); nes_write((0xAA + g_cpu.X) & 0xFF, g_cpu.Y);
label_8E2B:;
    /* $8E2B: 94 */ nes_instruction_boundary(0x8E2B, 4); nes_write((0xB8 + g_cpu.X) & 0xFF, g_cpu.Y);
label_8E2D:;
    /* $8E2D: 94 */ nes_instruction_boundary(0x8E2D, 4); nes_write((0x4A + g_cpu.X) & 0xFF, g_cpu.Y);
label_8E2F:;
    /* $8E2F: 8E */ nes_instruction_boundary(0x8E2F, 4); nes_write(0x8E54, g_cpu.X);
label_8E32:;
    /* $8E32: 36 */ nes_instruction_boundary(0x8E32, 6); { uint16_t a=(0x8E + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8E34:;
    /* $8E34: 40 */ nes_instruction_boundary(0x8E34, 6); /* RTI */ g_rti_source = 0x8E34; g_rti_bank = 14; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8E35:;
    /* $8E35: 8E */ nes_instruction_boundary(0x8E35, 4); nes_write(0x0280, g_cpu.X);
label_8E38:;
    /* $8E38: F8 */ nes_instruction_boundary(0x8E38, 2); g_cpu.D = 1;
label_8E39:;
    /* $8E39: F7 */ nes_instruction_boundary(0x8E39, 6); { uint16_t a=(0x3E + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8E3B:;
    /* $8E3B: C0 */ nes_instruction_boundary(0x8E3B, 2); { int r=g_cpu.Y-0x00; g_cpu.C=(g_cpu.Y>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_8E3D:;
    /* $8E3D: F7 */ nes_instruction_boundary(0x8E3D, 6); { uint16_t a=(0x3C + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8E3F:;
    /* $8E3F: C0 */ nes_instruction_boundary(0x8E3F, 2); { int r=g_cpu.Y-0x80; g_cpu.C=(g_cpu.Y>=0x80)?1:0; FLAG_NZ(r&0xFF); }
label_8E41:;
    /* $8E41: 02 */ nes_instruction_boundary(0x8E41, 2); /* ILLEGAL $02 — skip 1 */
label_8E42:;
    /* $8E42: 00 */ nes_instruction_boundary(0x8E42, 7); nes_brk_executed(0x8E42); return;
label_8E43:;
    /* $8E43: F7 */ nes_instruction_boundary(0x8E43, 6); { uint16_t a=(0x3E + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8E45:;
    /* $8E45: 80 */ nes_instruction_boundary(0x8E45, 2); /* NOP */
label_8E47:;
    /* $8E47: F7 */ nes_instruction_boundary(0x8E47, 6); { uint16_t a=(0x3C + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8E49:;
    /* $8E49: 80 */ nes_instruction_boundary(0x8E49, 2); /* NOP */
label_8E4B:;
    /* $8E4B: 02 */ nes_instruction_boundary(0x8E4B, 2); /* ILLEGAL $02 — skip 1 */
label_8E4C:;
    /* $8E4C: 00 */ nes_instruction_boundary(0x8E4C, 7); nes_brk_executed(0x8E4C); return;
label_8E4D:;
    /* $8E4D: F7 */ nes_instruction_boundary(0x8E4D, 6); { uint16_t a=(0x3E + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8E4F:;
    /* $8E4F: 00 */ nes_instruction_boundary(0x8E4F, 7); nes_brk_executed(0x8E4F); return;
label_8E50:;
    /* $8E50: F8 */ nes_instruction_boundary(0x8E50, 2); g_cpu.D = 1;
label_8E51:;
    /* $8E51: F7 */ nes_instruction_boundary(0x8E51, 6); { uint16_t a=(0x3C + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8E53:;
    /* $8E53: 00 */ nes_instruction_boundary(0x8E53, 7); nes_brk_executed(0x8E53); return;
label_8E54:; return;
label_8E56:; return;
label_8E57:; return;
label_8E59:; return;
label_8E5A:; return;
label_8E5B:; return;
label_8E5D:; return;
label_8E5E:; return;
label_8E60:; return;
label_8E61:; return;
label_8E63:; return;
label_8E64:; return;
label_8E65:; return;
label_8E67:; return;
label_8E68:; return;
label_8E6A:; return;
label_8E6B:; return;
label_8E6D:; return;
label_8E6E:; return;
label_8E6F:; return;
label_8E71:; return;
label_8E72:; return;
label_8E74:; return;
label_8E75:; return;
label_8E77:; return;
label_8E79:; return;
label_8E7B:; return;
label_8E7D:; return;
label_8E7E:; return;
label_8E7F:; return;
label_8E81:; return;
label_8E82:; return;
label_8E83:; return;
label_8E85:; return;
label_8E86:; return;
label_8E88:; return;
label_8E8B:; return;
label_8E8C:; return;
label_8E8E:; return;
label_8E91:; return;
label_8E94:; return;
label_8E96:; return;
label_8E99:; return;
label_8E9C:; return;
label_8E9E:; return;
label_8EA1:; return;
label_8EA3:; return;
label_8EA6:; return;
label_8EA8:; return;
label_8EA9:; return;
label_8EAA:; return;
label_8EAC:; return;
label_8EAF:; return;
label_8EB2:; return;
label_8EB5:; return;
label_8EB6:; return;
label_8EB8:; return;
label_8EBB:; return;
label_8EBD:; return;
label_8EBF:; return;
label_8EC0:; return;
label_8EC3:; return;
label_8EC4:; return;
label_8EC6:; return;
label_8EC7:; return;
label_8EC8:; return;
label_8ECA:; return;
label_8ECC:; return;
label_8ECF:; return;
label_8ED0:; return;
label_8ED2:; return;
label_8ED3:; return;
label_8ED4:; return;
label_8ED5:; return;
label_8ED7:; return;
label_8ED9:; return;
label_8EDB:; return;
label_8EDD:; return;
label_8EDE:; return;
label_8EE1:; return;
label_8EE2:; return;
label_8EE4:; return;
label_8EE5:; return;
label_8EE6:; return;
label_8EE8:; return;
label_8EEA:; return;
label_8EED:; return;
label_8EEE:; return;
label_8EF0:; return;
label_8EF1:; return;
label_8EF2:; return;
label_8EF4:; return;
label_8EF6:; return;
label_8EF8:; return;
label_8EFB:; return;
label_8EFD:; return;
label_8F00:; return;
label_8F02:; return;
label_8F03:; return;
label_8F04:; return;
label_8F07:; return;
label_8F08:; return;
label_8F0A:; return;
label_8F0B:; return;
label_8F0C:; return;
label_8F0E:; return;
label_8F10:; return;
label_8F13:; return;
label_8F14:; return;
label_8F16:; return;
label_8F17:; return;
label_8F18:; return;
label_8F1A:; return;
label_8F1B:; return;
label_8F1E:; return;
label_8F1F:; return;
label_8F22:; return;
label_8F24:; return;
label_8F25:; return;
label_8F26:; return;
label_8F29:; return;
label_8F2A:; return;
label_8F2C:; return;
label_8F2D:; return;
label_8F2E:; return;
label_8F30:; return;
label_8F32:; return;
label_8F35:; return;
label_8F36:; return;
label_8F38:; return;
label_8F39:; return;
label_8F3A:; return;
label_8F3C:; return;
label_8F3F:; return;
label_8F41:; return;
label_8F43:; return;
label_8F45:; return;
label_8F47:; return;
label_8F48:; return;
label_8F4B:; return;
label_8F4C:; return;
label_8F4E:; return;
label_8F4F:; return;
label_8F50:; return;
label_8F52:; return;
label_8F54:; return;
label_8F57:; return;
label_8F58:; return;
label_8F5A:; return;
label_8F5B:; return;
label_8F5C:; return;
label_8F5E:; return;
label_8F5F:; return;
label_8F61:; return;
label_8F63:; return;
label_8F65:; return;
label_8F67:; return;
label_8F69:; return;
label_8F6A:; return;
label_8F6D:; return;
label_8F6E:; return;
label_8F70:; return;
label_8F71:; return;
label_8F72:; return;
label_8F74:; return;
label_8F76:; return;
label_8F79:; return;
label_8F7A:; return;
label_8F7C:; return;
label_8F7D:; return;
label_8F7E:; return;
label_8F80:; return;
label_8F81:; return;
label_8F83:; return;
label_8F85:; return;
label_8F87:; return;
label_8F88:; return;
label_8F8B:; return;
label_8F8C:; return;
label_8F8E:; return;
label_8F8F:; return;
label_8F90:; return;
label_8F92:; return;
label_8F94:; return;
label_8F97:; return;
label_8F98:; return;
label_8F9A:; return;
label_8F9B:; return;
label_8F9C:; return;
label_8F9E:; return;
label_8FA0:; return;
label_8FA2:; return;
label_8FA4:; return;
label_8FA5:; return;
label_8FA6:; return;
label_8FA9:; return;
label_8FAA:; return;
label_8FAC:; return;
label_8FAD:; return;
label_8FAE:; return;
label_8FB0:; return;
label_8FB2:; return;
label_8FB5:; return;
label_8FB6:; return;
label_8FB8:; return;
label_8FB9:; return;
label_8FBA:; return;
label_8FBC:; return;
label_8FBD:; return;
label_8FBF:; return;
label_8FC1:; return;
label_8FC3:; return;
label_8FC5:; return;
label_8FC7:; return;
label_8FC9:; return;
label_8FCB:; return;
label_8FCD:; return;
label_8FCF:; return;
label_8FD1:; return;
label_8FD3:; return;
label_8FD5:; return;
label_8FD7:; return;
label_8FD9:; return;
label_8FDB:; return;
label_8FDD:; return;
label_8FDF:; return;
label_8FE1:; return;
label_8FE3:; return;
label_8FE5:; return;
label_8FE7:; return;
label_8FE9:; return;
label_8FEB:; return;
label_8FED:; return;
label_8FEF:; return;
label_8FF1:; return;
label_8FF3:; return;
label_8FF5:; return;
label_8FF7:; return;
label_8FF9:; return;
label_8FFB:; return;
label_8FFD:; return;
label_8FFF:; return;
label_9001:; return;
label_9003:; return;
label_9005:; return;
label_9007:; return;
label_9009:; return;
label_900B:; return;
label_900D:; return;
label_900F:; return;
label_9011:; return;
label_9013:; return;
label_9015:; return;
label_9017:; return;
label_9019:; return;
label_901B:; return;
label_901D:; return;
label_901F:; return;
label_9021:; return;
label_9023:; return;
label_9025:; return;
label_9027:; return;
label_9029:; return;
label_902B:; return;
label_902D:; return;
label_902F:; return;
label_9031:; return;
label_9033:; return;
label_9035:; return;
label_9037:; return;
label_9039:; return;
label_903B:; return;
label_903D:; return;
label_903F:; return;
label_9041:; return;
label_9043:; return;
label_9045:; return;
label_9047:; return;
label_9049:; return;
label_904B:; return;
label_904D:; return;
label_904F:; return;
label_9051:; return;
label_9053:; return;
label_9055:; return;
label_9057:; return;
label_9058:; return;
label_9059:; return;
label_905B:; return;
label_905C:; return;
label_905D:; return;
label_905F:; return;
label_9060:; return;
label_9062:; return;
label_9063:; return;
label_9065:; return;
label_9066:; return;
label_9067:; return;
label_9069:; return;
label_906A:; return;
label_906C:; return;
label_906D:; return;
label_906F:; return;
label_9071:; return;
label_9073:; return;
label_9075:; return;
label_9076:; return;
label_9077:; return;
label_9079:; return;
label_907B:; return;
label_907D:; return;
label_907F:; return;
label_9080:; return;
label_9081:; return;
label_9083:; return;
label_9084:; return;
label_9085:; return;
label_9087:; return;
label_9088:; return;
label_908A:; return;
label_908B:; return;
label_908D:; return;
label_908E:; return;
label_908F:; return;
label_9091:; return;
label_9092:; return;
label_9094:; return;
label_9097:; return;
label_9099:; return;
label_909B:; return;
label_909D:; return;
label_909F:; return;
label_90A1:; return;
label_90A3:; return;
label_90A5:; return;
label_90A8:; return;
label_90AA:; return;
label_90AB:; return;
label_90AD:; return;
label_90B0:; return;
label_90B2:; return;
label_90B5:; return;
label_90B6:; return;
label_90B9:; return;
label_90BB:; return;
label_90BD:; return;
label_90BF:; return;
label_90C1:; return;
label_90C3:; return;
label_90C5:; return;
label_90C7:; return;
label_90CA:; return;
label_90CC:; return;
label_90CD:; return;
label_90CF:; return;
label_90D2:; return;
label_90D4:; return;
label_90D7:; return;
label_90D8:; return;
label_90DB:; return;
label_90DD:; return;
label_90DF:; return;
label_90E1:; return;
label_90E3:; return;
label_90E5:; return;
label_90E7:; return;
label_90E9:; return;
label_90EC:; return;
label_90EE:; return;
label_90EF:; return;
label_90F1:; return;
label_90F4:; return;
label_90F6:; return;
label_90F8:; return;
label_90FA:; return;
label_90FD:; return;
label_90FF:; return;
label_9101:; return;
label_9103:; return;
label_9105:; return;
label_9107:; return;
label_9109:; return;
label_910B:; return;
label_910E:; return;
label_9110:; return;
label_9111:; return;
label_9113:; return;
label_9116:; return;
label_9118:; return;
label_911A:; return;
label_911C:; return;
label_911F:; return;
label_9121:; return;
label_9123:; return;
label_9125:; return;
label_9127:; return;
label_9129:; return;
label_912B:; return;
label_912D:; return;
label_9130:; return;
label_9132:; return;
label_9133:; return;
label_9135:; return;
label_9138:; return;
label_913A:; return;
label_913D:; return;
label_913E:; return;
label_9141:; return;
label_9143:; return;
label_9145:; return;
label_9147:; return;
label_9149:; return;
label_914B:; return;
label_914D:; return;
label_914F:; return;
label_9152:; return;
label_9154:; return;
label_9155:; return;
label_9157:; return;
label_915A:; return;
label_915C:; return;
label_915F:; return;
label_9161:; return;
label_9164:; return;
label_9167:; return;
label_9169:; return;
label_916C:; return;
label_916E:; return;
label_9171:; return;
label_9174:; return;
label_9176:; return;
label_9177:; return;
label_9179:; return;
label_917B:; return;
label_917E:; return;
label_9180:; return;
label_9181:; return;
label_9183:; return;
label_9186:; return;
label_9189:; return;
label_918B:; return;
label_918E:; return;
label_9190:; return;
label_9193:; return;
label_9195:; return;
label_9198:; return;
label_919A:; return;
label_919C:; return;
label_919F:; return;
label_91A1:; return;
label_91A4:; return;
label_91A6:; return;
label_91A8:; return;
label_91AA:; return;
label_91AC:; return;
label_91AE:; return;
label_91B0:; return;
label_91B2:; return;
label_91B4:; return;
label_91B6:; return;
label_91B9:; return;
label_91BB:; return;
label_91BE:; return;
label_91C0:; return;
label_91C2:; return;
label_91C4:; return;
label_91C6:; return;
label_91C9:; return;
label_91CC:; return;
label_91CD:; return;
label_91D0:; return;
label_91D1:; return;
label_91D4:; return;
label_91D5:; return;
label_91D8:; return;
label_91D9:; return;
label_91DC:; return;
label_91DE:; return;
label_91DF:; return;
label_91E1:; return;
label_91E4:; return;
label_91E6:; return;
label_91E7:; return;
label_91E9:; return;
label_91EA:; return;
label_91EC:; return;
label_91EE:; return;
label_91EF:; return;
label_91F2:; return;
label_91F3:; return;
label_91F6:; return;
label_91F7:; return;
label_91FA:; return;
label_91FC:; return;
label_91FE:; return;
label_91FF:; return;
label_9202:; return;
label_9203:; return;
label_9206:; return;
label_9207:; return;
label_920A:; return;
label_920D:; return;
label_9210:; return;
label_9211:; return;
label_9214:; return;
label_9215:; return;
label_9218:; return;
label_9219:; return;
label_921C:; return;
label_921D:; return;
label_9220:; return;
label_9222:; return;
label_9223:; return;
label_9225:; return;
label_9228:; return;
label_922A:; return;
label_922B:; return;
label_922D:; return;
label_922E:; return;
label_922F:; return;
label_9232:; return;
label_9234:; return;
label_9237:; return;
label_923A:; return;
label_923B:; return;
label_923E:; return;
label_923F:; return;
label_9242:; return;
label_9244:; return;
label_9247:; return;
label_924A:; return;
label_924B:; return;
label_924E:; return;
label_9250:; return;
label_9252:; return;
label_9254:; return;
label_9257:; return;
label_9258:; return;
label_925A:; return;
label_925C:; return;
label_925E:; return;
label_9260:; return;
label_9262:; return;
label_9265:; return;
label_9266:; return;
label_9268:; return;
label_926A:; return;
label_926C:; return;
label_926E:; return;
label_9270:; return;
label_9273:; return;
label_9274:; return;
label_9276:; return;
label_9278:; return;
label_927A:; return;
label_927C:; return;
label_927E:; return;
label_9281:; return;
label_9282:; return;
label_9284:; return;
label_9286:; return;
label_9288:; return;
label_928A:; return;
label_928B:; return;
label_928C:; return;
label_928F:; return;
label_9290:; return;
label_9292:; return;
label_9293:; return;
label_9294:; return;
label_9296:; return;
label_9298:; return;
label_9299:; return;
label_929A:; return;
label_929D:; return;
label_929E:; return;
label_92A0:; return;
label_92A1:; return;
label_92A2:; return;
label_92A4:; return;
label_92A6:; return;
label_92A7:; return;
label_92A8:; return;
label_92AA:; return;
label_92AD:; return;
label_92AF:; return;
label_92B0:; return;
label_92B3:; return;
label_92B4:; return;
label_92B6:; return;
label_92B9:; return;
label_92BB:; return;
label_92BC:; return;
label_92BE:; return;
label_92C0:; return;
label_92C1:; return;
label_92C2:; return;
label_92C5:; return;
label_92C6:; return;
label_92C8:; return;
label_92C9:; return;
label_92CA:; return;
label_92CC:; return;
label_92CF:; return;
label_92D1:; return;
label_92D2:; return;
label_92D4:; return;
label_92D7:; return;
label_92D9:; return;
label_92DB:; return;
label_92DC:; return;
label_92DE:; return;
label_92E1:; return;
label_92E3:; return;
label_92E4:; return;
label_92E6:; return;
label_92E9:; return;
label_92EB:; return;
label_92EC:; return;
label_92EF:; return;
label_92F0:; return;
label_92F2:; return;
label_92F4:; return;
label_92F7:; return;
label_92F9:; return;
label_92FA:; return;
label_92FD:; return;
label_92FE:; return;
label_9300:; return;
label_9301:; return;
label_9302:; return;
label_9305:; return;
label_9306:; return;
label_9308:; return;
label_930B:; return;
label_930D:; return;
label_930F:; return;
label_9310:; return;
label_9312:; return;
label_9315:; return;
label_9317:; return;
label_9318:; return;
label_931B:; return;
label_931C:; return;
label_931E:; return;
label_9321:; return;
label_9323:; return;
label_9324:; return;
label_9326:; return;
label_9328:; return;
label_9329:; return;
label_932A:; return;
label_932D:; return;
label_932E:; return;
label_9330:; return;
label_9331:; return;
label_9332:; return;
label_9334:; return;
label_9337:; return;
label_9339:; return;
label_933A:; return;
label_933C:; return;
label_933F:; return;
label_9341:; return;
label_9343:; return;
label_9344:; return;
label_9345:; return;
label_9347:; return;
label_9348:; return;
label_934B:; return;
label_934C:; return;
label_934F:; return;
label_9350:; return;
label_9352:; return;
label_9355:; return;
label_9357:; return;
label_9358:; return;
label_935A:; return;
label_935B:; return;
label_935D:; return;
label_935E:; return;
label_935F:; return;
label_9361:; return;
label_9362:; return;
label_9364:; return;
label_9365:; return;
label_9366:; return;
label_9369:; return;
label_936A:; return;
label_936C:; return;
label_936F:; return;
label_9371:; return;
label_9372:; return;
label_9375:; return;
label_9378:; return;
label_937A:; return;
label_937B:; return;
label_937C:; return;
label_937F:; return;
label_9380:; return;
label_9383:; return;
label_9384:; return;
label_9386:; return;
label_9388:; return;
label_938A:; return;
label_938C:; return;
label_938F:; return;
label_9392:; return;
label_9394:; return;
label_9395:; return;
label_9396:; return;
label_9399:; return;
label_939A:; return;
label_939D:; return;
label_939E:; return;
label_93A0:; return;
label_93A2:; return;
label_93A4:; return;
label_93A6:; return;
label_93A9:; return;
label_93AC:; return;
label_93AE:; return;
label_93AF:; return;
label_93B0:; return;
label_93B3:; return;
label_93B4:; return;
label_93B7:; return;
label_93B8:; return;
label_93BA:; return;
label_93BD:; return;
label_93C0:; return;
label_93C3:; return;
label_93C6:; return;
label_93C8:; return;
label_93C9:; return;
label_93CA:; return;
label_93CD:; return;
label_93CE:; return;
label_93D1:; return;
label_93D2:; return;
label_93D4:; return;
label_93D7:; return;
label_93DA:; return;
label_93DD:; return;
label_93E0:; return;
label_93E2:; return;
label_93E4:; return;
label_93E7:; return;
label_93E8:; return;
label_93EB:; return;
label_93EC:; return;
label_93EE:; return;
label_93EF:; return;
label_93F0:; return;
label_93F2:; return;
label_93F5:; return;
label_93F7:; return;
label_93FA:; return;
label_93FC:; return;
label_93FE:; return;
label_9401:; return;
label_9402:; return;
label_9405:; return;
label_9406:; return;
label_9408:; return;
label_9409:; return;
label_940A:; return;
label_940C:; return;
label_940F:; return;
label_9411:; return;
label_9414:; return;
label_9416:; return;
label_9418:; return;
label_941B:; return;
label_941C:; return;
label_941F:; return;
label_9420:; return;
label_9422:; return;
label_9424:; return;
label_9426:; return;
label_9428:; return;
label_942B:; return;
label_942E:; return;
label_9430:; return;
label_9432:; return;
label_9435:; return;
label_9436:; return;
label_9439:; return;
label_943A:; return;
label_943C:; return;
label_943D:; return;
label_943E:; return;
label_9440:; return;
label_9443:; return;
label_9445:; return;
label_9448:; return;
label_944A:; return;
label_944C:; return;
label_944F:; return;
label_9451:; return;
label_9454:; return;
label_9456:; return;
label_9457:; return;
label_9458:; return;
label_945A:; return;
label_945D:; return;
label_945F:; return;
label_9462:; return;
label_9464:; return;
label_9466:; return;
label_9469:; return;
label_946B:; return;
label_946E:; return;
label_9470:; return;
label_9471:; return;
label_9472:; return;
label_9474:; return;
label_9477:; return;
label_9479:; return;
label_947C:; return;
label_947E:; return;
label_9480:; return;
label_9483:; return;
label_9484:; return;
label_9487:; return;
label_9488:; return;
label_948A:; return;
label_948B:; return;
label_948C:; return;
label_948E:; return;
label_9491:; return;
label_9493:; return;
label_9496:; return;
label_9498:; return;
label_949A:; return;
label_949D:; return;
label_949E:; return;
label_94A1:; return;
label_94A2:; return;
label_94A4:; return;
label_94A6:; return;
label_94A8:; return;
label_94AA:; return;
label_94AD:; return;
label_94AE:; return;
label_94B0:; return;
label_94B1:; return;
label_94B3:; return;
label_94B4:; return;
label_94B5:; return;
label_94B7:; return;
label_94B8:; return;
label_94BB:; return;
label_94BD:; return;
label_94BF:; return;
label_94C1:; return;
label_94C3:; return;
label_94C5:; return;
label_94C7:; return;
label_94C9:; return;
label_94CB:; return;
label_94CD:; return;
label_94CF:; return;
label_94D1:; return;
label_94D3:; return;
label_94D5:; return;
label_94D7:; return;
label_94D9:; return;
label_94DB:; return;
label_94DD:; return;
label_94DF:; return;
label_94E1:; return;
label_94E3:; return;
label_94E5:; return;
label_94E7:; return;
label_94E9:; return;
label_94EB:; return;
label_94ED:; return;
label_94EF:; return;
label_94F1:; return;
label_94F3:; return;
label_94F5:; return;
label_94F7:; return;
label_94F9:; return;
label_94FB:; return;
label_94FD:; return;
label_94FF:; return;
label_9501:; return;
label_9503:; return;
label_9505:; return;
label_9507:; return;
label_9509:; return;
label_950B:; return;
label_950D:; return;
label_950F:; return;
label_9511:; return;
label_9513:; return;
label_9515:; return;
label_9517:; return;
label_9519:; return;
label_951B:; return;
label_951D:; return;
label_951F:; return;
label_9521:; return;
label_9522:; return;
label_9524:; return;
label_9527:; return;
label_952A:; return;
label_952C:; return;
label_952E:; return;
label_9531:; return;
label_9532:; return;
label_9534:; return;
label_9535:; return;
label_9538:; return;
label_9539:; return;
label_953C:; return;
label_953F:; return;
label_9542:; return;
label_9545:; return;
label_9546:; return;
label_9547:; return;
label_9548:; return;
label_954A:; return;
label_954D:; return;
label_954E:; return;
label_9550:; return;
label_9553:; return;
label_9554:; return;
label_9556:; return;
label_9558:; return;
label_955A:; return;
label_955B:; return;
label_955E:; return;
label_955F:; return;
label_9562:; return;
label_9565:; return;
label_9568:; return;
label_956B:; return;
label_956E:; return;
label_956F:; return;
label_9572:; return;
label_9575:; return;
label_9578:; return;
label_957A:; return;
label_957C:; return;
label_957F:; return;
label_9582:; return;
label_9585:; return;
label_9587:; return;
label_958A:; return;
label_958C:; return;
label_958F:; return;
label_9590:; return;
label_9591:; return;
label_9593:; return;
label_9595:; return;
label_9597:; return;
label_9599:; return;
label_959A:; return;
label_959C:; return;
label_959E:; return;
label_95A0:; return;
label_95A2:; return;
label_95A3:; return;
label_95A5:; return;
label_95A7:; return;
label_95A9:; return;
label_95AB:; return;
label_95AE:; return;
label_95B0:; return;
label_95B3:; return;
label_95B5:; return;
label_95B6:; return;
label_95B8:; return;
label_95BA:; return;
label_95BC:; return;
label_95BE:; return;
label_95C0:; return;
label_95C2:; return;
label_95C4:; return;
label_95C6:; return;
label_95C7:; return;
label_95CA:; return;
label_95CB:; return;
label_95CE:; return;
label_95D0:; return;
label_95D1:; return;
label_95D3:; return;
label_95D4:; return;
label_95D5:; return;
label_95D7:; return;
label_95DA:; return;
label_95DC:; return;
label_95DF:; return;
label_95E0:; return;
label_95E3:; return;
label_95E4:; return;
label_95E7:; return;
label_95E9:; return;
label_95EA:; return;
label_95EC:; return;
label_95EE:; return;
label_95F0:; return;
label_95F2:; return;
label_95F4:; return;
label_95F6:; return;
label_95F8:; return;
label_95F9:; return;
label_95FC:; return;
label_95FD:; return;
label_9600:; return;
label_9602:; return;
label_9603:; return;
label_9605:; return;
label_9608:; return;
label_960B:; return;
label_960D:; return;
label_9610:; return;
label_9612:; return;
label_9615:; return;
label_9616:; return;
label_9619:; return;
label_961A:; return;
label_961D:; return;
label_961E:; return;
label_9621:; return;
label_9624:; return;
label_9626:; return;
label_9627:; return;
label_962A:; return;
label_962C:; return;
label_962E:; return;
label_9630:; return;
label_9632:; return;
label_9635:; return;
label_9637:; return;
label_963A:; return;
label_963D:; return;
label_963F:; return;
label_9640:; return;
label_9643:; return;
label_9645:; return;
label_9647:; return;
label_9649:; return;
label_964B:; return;
label_964E:; return;
label_9650:; return;
label_9652:; return;
label_9654:; return;
label_9656:; return;
label_9658:; return;
label_965A:; return;
label_965C:; return;
label_965D:; return;
label_9660:; return;
label_9661:; return;
label_9664:; return;
label_9667:; return;
label_9669:; return;
label_966A:; return;
label_966B:; return;
label_966D:; return;
label_966E:; return;
label_9671:; return;
label_9672:; return;
label_9675:; return;
label_9677:; return;
label_9679:; return;
label_967B:; return;
label_967D:; return;
label_9680:; return;
label_9682:; return;
label_9685:; return;
label_9687:; return;
label_968A:; return;
label_968C:; return;
label_968F:; return;
label_9691:; return;
label_9694:; return;
label_9696:; return;
label_9699:; return;
label_969B:; return;
label_969E:; return;
label_96A0:; return;
label_96A3:; return;
label_96A5:; return;
label_96A8:; return;
label_96AA:; return;
label_96AC:; return;
label_96AE:; return;
label_96B0:; return;
label_96B2:; return;
label_96B3:; return;
label_96B5:; return;
label_96B7:; return;
label_96B9:; return;
label_96BB:; return;
label_96BD:; return;
label_96BF:; return;
label_96C2:; return;
label_96C4:; return;
label_96C6:; return;
label_96C8:; return;
label_96CA:; return;
label_96CC:; return;
label_96CF:; return;
label_96D1:; return;
label_96D3:; return;
label_96D5:; return;
label_96D7:; return;
label_96D9:; return;
label_96DB:; return;
label_96DD:; return;
label_96E0:; return;
label_96E2:; return;
label_96E4:; return;
label_96E6:; return;
label_96E8:; return;
label_96EA:; return;
label_96EC:; return;
label_96EE:; return;
label_96EF:; return;
label_96F0:; return;
label_96F2:; return;
label_96F4:; return;
label_96F6:; return;
label_96F7:; return;
label_96F9:; return;
label_96FB:; return;
label_96FD:; return;
label_96FF:; return;
label_9702:; return;
label_9704:; return;
label_9706:; return;
label_9708:; return;
label_970A:; return;
label_970C:; return;
label_970E:; return;
label_9710:; return;
label_9712:; return;
label_9714:; return;
label_9717:; return;
label_9719:; return;
label_971B:; return;
label_971D:; return;
label_971F:; return;
label_9721:; return;
label_9723:; return;
label_9725:; return;
label_9727:; return;
label_9729:; return;
label_972C:; return;
label_972E:; return;
label_9730:; return;
label_9732:; return;
label_9734:; return;
label_9736:; return;
label_9738:; return;
label_973A:; return;
label_973C:; return;
label_973E:; return;
label_973F:; return;
label_9741:; return;
label_9743:; return;
label_9745:; return;
label_9747:; return;
label_9749:; return;
label_974B:; return;
label_974D:; return;
label_974F:; return;
label_9750:; return;
label_9752:; return;
label_9754:; return;
label_9756:; return;
label_9758:; return;
label_975A:; return;
label_975C:; return;
label_975E:; return;
label_9760:; return;
label_9762:; return;
label_9764:; return;
label_9766:; return;
label_9768:; return;
label_9769:; return;
label_976B:; return;
label_976D:; return;
label_976F:; return;
label_9771:; return;
label_9773:; return;
label_9775:; return;
label_9777:; return;
label_9779:; return;
label_977B:; return;
label_977D:; return;
label_977E:; return;
label_9780:; return;
label_9782:; return;
label_9784:; return;
label_9786:; return;
label_9788:; return;
label_978A:; return;
label_978B:; return;
label_978D:; return;
label_978F:; return;
label_9791:; return;
label_9793:; return;
label_9795:; return;
label_9797:; return;
label_9799:; return;
label_979B:; return;
label_979D:; return;
label_979F:; return;
label_97A1:; return;
label_97A3:; return;
label_97A5:; return;
label_97A7:; return;
label_97AA:; return;
label_97AC:; return;
label_97AE:; return;
label_97B0:; return;
label_97B2:; return;
label_97B4:; return;
label_97B7:; return;
label_97B9:; return;
label_97BC:; return;
label_97BF:; return;
label_97C1:; return;
label_97C4:; return;
label_97C6:; return;
label_97C8:; return;
label_97CA:; return;
label_97CC:; return;
label_97CE:; return;
label_97D0:; return;
label_97D2:; return;
label_97D5:; return;
label_97D7:; return;
label_97D9:; return;
label_97DB:; return;
label_97DE:; return;
label_97E0:; return;
label_97E2:; return;
label_97E4:; return;
label_97E7:; return;
label_97E9:; return;
label_97EB:; return;
label_97ED:; return;
label_97F0:; return;
label_97F2:; return;
label_97F4:; return;
label_97F6:; return;
label_97F7:; return;
label_97F9:; return;
label_97FB:; return;
label_97FD:; return;
label_97FF:; return;
label_9800:; return;
label_9802:; return;
label_9804:; return;
label_9806:; return;
label_9808:; return;
label_9809:; return;
label_980B:; return;
label_980D:; return;
label_980F:; return;
label_9811:; return;
label_9813:; return;
label_9815:; return;
label_9817:; return;
label_9819:; return;
label_981A:; return;
label_981C:; return;
label_981E:; return;
label_9820:; return;
label_9822:; return;
label_9825:; return;
label_9826:; return;
label_9827:; return;
label_982A:; return;
label_982B:; return;
label_982C:; return;
label_982E:; return;
label_982F:; return;
label_9830:; return;
label_9832:; return;
label_9833:; return;
label_9834:; return;
label_9836:; return;
label_9837:; return;
label_9839:; return;
label_983A:; return;
label_983B:; return;
label_983C:; return;
label_983E:; return;
label_983F:; return;
label_9841:; return;
label_9842:; return;
label_9843:; return;
label_9844:; return;
label_9846:; return;
label_9847:; return;
label_9849:; return;
label_984A:; return;
label_984B:; return;
label_984C:; return;
label_984E:; return;
label_984F:; return;
label_9850:; return;
label_9852:; return;
label_9853:; return;
label_9856:; return;
label_9857:; return;
label_9859:; return;
label_985C:; return;
label_985D:; return;
label_9860:; return;
label_9861:; return;
label_9864:; return;
label_9865:; return;
label_9868:; return;
label_986A:; return;
label_986B:; return;
label_986D:; return;
label_986F:; return;
label_9871:; return;
label_9873:; return;
label_9875:; return;
label_9877:; return;
label_9879:; return;
label_987B:; return;
label_987D:; return;
label_987F:; return;
label_9881:; return;
label_9883:; return;
label_9885:; return;
label_9888:; return;
label_988A:; return;
label_988B:; return;
label_988E:; return;
label_988F:; return;
label_9892:; return;
label_9893:; return;
label_9896:; return;
label_9897:; return;
label_989A:; return;
label_989D:; return;
label_989E:; return;
label_98A0:; return;
label_98A2:; return;
label_98A4:; return;
label_98A6:; return;
label_98A8:; return;
label_98AA:; return;
label_98AC:; return;
label_98AE:; return;
label_98B1:; return;
label_98B3:; return;
label_98B4:; return;
label_98B7:; return;
label_98B8:; return;
label_98BB:; return;
label_98BC:; return;
label_98BF:; return;
label_98C0:; return;
label_98C3:; return;
label_98C6:; return;
label_98C7:; return;
label_98C9:; return;
label_98CB:; return;
label_98CD:; return;
label_98CF:; return;
label_98D1:; return;
label_98D3:; return;
label_98D5:; return;
label_98D7:; return;
label_98D9:; return;
label_98DA:; return;
label_98DC:; return;
label_98DF:; return;
label_98E2:; return;
label_98E4:; return;
label_98E7:; return;
label_98EA:; return;
label_98EC:; return;
label_98EF:; return;
label_98F0:; return;
label_98F2:; return;
label_98F4:; return;
label_98F6:; return;
label_98F8:; return;
label_98FA:; return;
label_98FC:; return;
label_98FE:; return;
label_9900:; return;
label_9902:; return;
label_9904:; return;
label_9906:; return;
label_9908:; return;
label_990A:; return;
label_990B:; return;
label_990C:; return;
label_990F:; return;
label_9910:; return;
label_9913:; return;
label_9914:; return;
label_9916:; return;
label_9917:; return;
label_9918:; return;
label_991B:; return;
label_991C:; return;
label_991E:; return;
label_991F:; return;
label_9920:; return;
label_9921:; return;
label_9923:; return;
label_9924:; return;
label_9925:; return;
label_9927:; return;
label_9928:; return;
label_992A:; return;
label_992B:; return;
label_992C:; return;
label_992D:; return;
label_992F:; return;
label_9930:; return;
label_9931:; return;
label_9933:; return;
label_9934:; return;
label_9935:; return;
label_9937:; return;
label_9938:; return;
label_9939:; return;
label_993C:; return;
label_993D:; return;
label_993F:; return;
label_9942:; return;
label_9944:; return;
label_9945:; return;
label_9947:; return;
label_994A:; return;
label_994C:; return;
label_994D:; return;
label_994E:; return;
label_9951:; return;
label_9952:; return;
label_9954:; return;
label_9955:; return;
label_9956:; return;
label_9958:; return;
label_9959:; return;
label_995A:; return;
label_995C:; return;
label_995D:; return;
label_995E:; return;
label_9960:; return;
label_9961:; return;
label_9962:; return;
label_9965:; return;
label_9966:; return;
label_9968:; return;
label_996B:; return;
label_996D:; return;
label_996E:; return;
label_9970:; return;
label_9973:; return;
label_9975:; return;
label_9976:; return;
label_9978:; return;
label_997B:; return;
label_997D:; return;
label_997E:; return;
label_997F:; return;
label_9981:; return;
label_9982:; return;
label_9983:; return;
label_9985:; return;
label_9986:; return;
label_9987:; return;
label_9989:; return;
label_998A:; return;
label_998C:; return;
label_998E:; return;
label_998F:; return;
label_9992:; return;
label_9993:; return;
label_9994:; return;
label_9996:; return;
label_9997:; return;
label_9998:; return;
label_999A:; return;
label_999B:; return;
label_999C:; return;
label_999E:; return;
label_999F:; return;
label_99A1:; return;
label_99A2:; return;
label_99A3:; return;
label_99A5:; return;
label_99A6:; return;
label_99A7:; return;
label_99A9:; return;
label_99AA:; return;
label_99AB:; return;
label_99AD:; return;
label_99AF:; return;
label_99B1:; return;
label_99B2:; return;
label_99B3:; return;
label_99B5:; return;
label_99B6:; return;
label_99B7:; return;
label_99B9:; return;
label_99BA:; return;
label_99BB:; return;
label_99BD:; return;
label_99BF:; return;
label_99C2:; return;
label_99C3:; return;
label_99C6:; return;
label_99C7:; return;
label_99CA:; return;
label_99CB:; return;
label_99CE:; return;
label_99CF:; return;
label_99D2:; return;
label_99D4:; return;
label_99D7:; return;
label_99D8:; return;
label_99DB:; return;
label_99DC:; return;
label_99DF:; return;
label_99E0:; return;
label_99E3:; return;
label_99E4:; return;
label_99E7:; return;
label_99E9:; return;
label_99EA:; return;
label_99EC:; return;
label_99ED:; return;
label_99EE:; return;
label_99F0:; return;
label_99F2:; return;
label_99F4:; return;
label_99F5:; return;
label_99F6:; return;
label_99F8:; return;
label_99F9:; return;
label_99FA:; return;
label_99FC:; return;
label_99FD:; return;
label_99FE:; return;
label_9A00:; return;
label_9A02:; return;
label_9A03:; return;
label_9A04:; return;
label_9A07:; return;
label_9A08:; return;
label_9A0B:; return;
label_9A0C:; return;
label_9A0E:; return;
label_9A0F:; return;
label_9A10:; return;
label_9A13:; return;
label_9A14:; return;
label_9A16:; return;
label_9A17:; return;
label_9A18:; return;
label_9A1A:; return;
label_9A1D:; return;
label_9A20:; return;
label_9A21:; return;
label_9A23:; return;
label_9A26:; return;
label_9A28:; return;
label_9A29:; return;
label_9A2B:; return;
label_9A2E:; return;
label_9A30:; return;
label_9A33:; return;
label_9A35:; return;
label_9A36:; return;
label_9A38:; return;
label_9A3B:; return;
label_9A3D:; return;
label_9A3E:; return;
label_9A40:; return;
label_9A43:; return;
label_9A46:; return;
label_9A48:; return;
label_9A4B:; return;
label_9A4D:; return;
label_9A50:; return;
label_9A52:; return;
label_9A55:; return;
label_9A57:; return;
label_9A5A:; return;
label_9A5C:; return;
label_9A5F:; return;
label_9A61:; return;
label_9A64:; return;
label_9A66:; return;
label_9A67:; return;
label_9A69:; return;
label_9A6B:; return;
label_9A6D:; return;
label_9A6F:; return;
label_9A71:; return;
label_9A73:; return;
label_9A75:; return;
label_9A77:; return;
label_9A79:; return;
label_9A7B:; return;
label_9A7D:; return;
label_9A7F:; return;
label_9A81:; return;
label_9A83:; return;
label_9A85:; return;
label_9A87:; return;
label_9A88:; return;
label_9A8A:; return;
label_9A8C:; return;
label_9A8E:; return;
label_9A90:; return;
label_9A92:; return;
label_9A94:; return;
label_9A96:; return;
label_9A98:; return;
label_9A9A:; return;
label_9A9C:; return;
label_9A9E:; return;
label_9AA0:; return;
label_9AA2:; return;
label_9AA4:; return;
label_9AA6:; return;
label_9AA8:; return;
label_9AAB:; return;
label_9AAE:; return;
label_9AB0:; return;
label_9AB3:; return;
label_9AB5:; return;
label_9AB8:; return;
label_9ABB:; return;
label_9ABD:; return;
label_9ABE:; return;
label_9AC0:; return;
label_9AC3:; return;
label_9AC6:; return;
label_9AC8:; return;
label_9AC9:; return;
label_9ACB:; return;
label_9ACD:; return;
label_9ACF:; return;
label_9AD1:; return;
label_9AD3:; return;
label_9AD5:; return;
label_9AD7:; return;
label_9AD9:; return;
label_9ADB:; return;
label_9ADD:; return;
label_9ADF:; return;
label_9AE1:; return;
label_9AE3:; return;
label_9AE5:; return;
label_9AE7:; return;
label_9AE9:; return;
label_9AEC:; return;
label_9AEF:; return;
label_9AF1:; return;
label_9AF4:; return;
label_9AF6:; return;
label_9AF9:; return;
label_9AFC:; return;
label_9AFE:; return;
label_9AFF:; return;
label_9B01:; return;
label_9B04:; return;
label_9B07:; return;
label_9B09:; return;
label_9B0C:; return;
label_9B0E:; return;
label_9B10:; return;
label_9B12:; return;
label_9B14:; return;
label_9B16:; return;
label_9B18:; return;
label_9B1A:; return;
label_9B1B:; return;
label_9B1D:; return;
label_9B20:; return;
label_9B22:; return;
label_9B24:; return;
label_9B26:; return;
label_9B28:; return;
label_9B2A:; return;
label_9B2C:; return;
label_9B2E:; return;
label_9B30:; return;
label_9B32:; return;
label_9B34:; return;
label_9B36:; return;
label_9B38:; return;
label_9B3A:; return;
label_9B3C:; return;
label_9B3E:; return;
label_9B40:; return;
label_9B42:; return;
label_9B44:; return;
label_9B46:; return;
label_9B48:; return;
label_9B4A:; return;
label_9B4C:; return;
label_9B4E:; return;
label_9B4F:; return;
label_9B52:; return;
label_9B54:; return;
label_9B56:; return;
label_9B57:; return;
label_9B5A:; return;
label_9B5B:; return;
label_9B5E:; return;
label_9B60:; return;
label_9B62:; return;
label_9B63:; return;
label_9B66:; return;
label_9B68:; return;
label_9B6A:; return;
label_9B6D:; return;
label_9B6F:; return;
label_9B72:; return;
label_9B74:; return;
label_9B75:; return;
label_9B77:; return;
label_9B7A:; return;
label_9B7D:; return;
label_9B7F:; return;
label_9B82:; return;
label_9B84:; return;
label_9B87:; return;
label_9B8A:; return;
label_9B8C:; return;
label_9B8E:; return;
label_9B90:; return;
label_9B92:; return;
label_9B94:; return;
label_9B97:; return;
label_9B99:; return;
label_9B9B:; return;
label_9B9E:; return;
label_9BA0:; return;
label_9BA3:; return;
label_9BA6:; return;
label_9BA8:; return;
label_9BAA:; return;
label_9BAC:; return;
label_9BAF:; return;
label_9BB2:; return;
label_9BB4:; return;
label_9BB7:; return;
label_9BB9:; return;
label_9BBC:; return;
label_9BBF:; return;
label_9BC1:; return;
label_9BC2:; return;
label_9BC4:; return;
label_9BC7:; return;
label_9BCA:; return;
label_9BCC:; return;
label_9BCD:; return;
label_9BCF:; return;
label_9BD1:; return;
label_9BD3:; return;
label_9BD5:; return;
label_9BD7:; return;
label_9BD9:; return;
label_9BDB:; return;
label_9BDD:; return;
label_9BDF:; return;
label_9BE1:; return;
label_9BE3:; return;
label_9BE5:; return;
label_9BE7:; return;
label_9BE9:; return;
label_9BEB:; return;
label_9BED:; return;
label_9BF0:; return;
label_9BF2:; return;
label_9BF5:; return;
label_9BF7:; return;
label_9BF8:; return;
label_9BFA:; return;
label_9BFD:; return;
label_9C00:; return;
label_9C02:; return;
label_9C05:; return;
label_9C07:; return;
label_9C08:; return;
label_9C0A:; return;
label_9C0D:; return;
label_9C0E:; return;
label_9C11:; return;
label_9C13:; return;
label_9C16:; return;
label_9C18:; return;
label_9C19:; return;
label_9C1B:; return;
label_9C1E:; return;
label_9C21:; return;
label_9C23:; return;
label_9C26:; return;
label_9C28:; return;
label_9C29:; return;
label_9C2B:; return;
label_9C2E:; return;
label_9C2F:; return;
label_9C32:; return;
label_9C34:; return;
label_9C37:; return;
label_9C39:; return;
label_9C3A:; return;
label_9C3C:; return;
label_9C3F:; return;
label_9C42:; return;
label_9C44:; return;
label_9C47:; return;
label_9C49:; return;
label_9C4C:; return;
label_9C4F:; return;
label_9C50:; return;
label_9C53:; return;
label_9C55:; return;
label_9C58:; return;
label_9C5A:; return;
label_9C5B:; return;
label_9C5D:; return;
label_9C60:; return;
label_9C63:; return;
label_9C65:; return;
label_9C68:; return;
label_9C6A:; return;
label_9C6D:; return;
label_9C70:; return;
label_9C72:; return;
label_9C75:; return;
label_9C77:; return;
label_9C7A:; return;
label_9C7B:; return;
label_9C7C:; return;
label_9C7E:; return;
label_9C80:; return;
label_9C82:; return;
label_9C84:; return;
label_9C85:; return;
label_9C87:; return;
label_9C89:; return;
label_9C8B:; return;
label_9C8D:; return;
label_9C8E:; return;
label_9C90:; return;
label_9C92:; return;
label_9C94:; return;
label_9C96:; return;
label_9C97:; return;
label_9C99:; return;
label_9C9B:; return;
label_9C9D:; return;
label_9C9F:; return;
label_9CA0:; return;
label_9CA2:; return;
label_9CA4:; return;
label_9CA6:; return;
label_9CA8:; return;
label_9CA9:; return;
label_9CAB:; return;
label_9CAD:; return;
label_9CAF:; return;
label_9CB1:; return;
label_9CB2:; return;
label_9CB4:; return;
label_9CB6:; return;
label_9CB8:; return;
label_9CBA:; return;
label_9CBB:; return;
label_9CBD:; return;
label_9CBF:; return;
label_9CC1:; return;
label_9CC3:; return;
label_9CC4:; return;
label_9CC6:; return;
label_9CC8:; return;
label_9CCA:; return;
label_9CCC:; return;
label_9CCF:; return;
label_9CD2:; return;
label_9CD5:; return;
label_9CD6:; return;
label_9CD9:; return;
label_9CDA:; return;
label_9CDD:; return;
label_9CE0:; return;
label_9CE3:; return;
label_9CE5:; return;
label_9CE7:; return;
label_9CE9:; return;
label_9CEA:; return;
label_9CED:; return;
label_9CEF:; return;
label_9CF2:; return;
label_9CF5:; return;
label_9CF8:; return;
label_9CFB:; return;
label_9CFD:; return;
label_9D00:; return;
label_9D03:; return;
label_9D05:; return;
label_9D07:; return;
label_9D0A:; return;
label_9D0D:; return;
label_9D0F:; return;
label_9D12:; return;
label_9D15:; return;
label_9D18:; return;
label_9D1B:; return;
label_9D1D:; return;
label_9D1F:; return;
label_9D22:; return;
label_9D25:; return;
label_9D28:; return;
label_9D2B:; return;
label_9D2C:; return;
label_9D2D:; return;
label_9D2F:; return;
label_9D31:; return;
label_9D33:; return;
label_9D35:; return;
label_9D36:; return;
label_9D38:; return;
label_9D3A:; return;
label_9D3C:; return;
label_9D3E:; return;
label_9D3F:; return;
label_9D41:; return;
label_9D43:; return;
label_9D45:; return;
label_9D47:; return;
label_9D48:; return;
label_9D4A:; return;
label_9D4C:; return;
label_9D4E:; return;
label_9D50:; return;
label_9D51:; return;
label_9D53:; return;
label_9D55:; return;
label_9D57:; return;
label_9D59:; return;
label_9D5A:; return;
label_9D5C:; return;
label_9D5E:; return;
label_9D60:; return;
label_9D62:; return;
label_9D63:; return;
}

void func_9092_b14(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9092_b14");
#endif
label_9092:;
    /* $9092: 84 */ nes_instruction_boundary(0x9092, 3); nes_write(0x08, g_cpu.Y);
label_9094:;
    /* $9094: FD */ nes_instruction_boundary(0x9094, 4); { uint8_t m=nes_read((0x2CEB + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9097:;
    /* $9097: 01 */ nes_instruction_boundary(0x9097, 6); g_cpu.A |= nes_read(nes_read16zp((0x05 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9099:;
    /* $9099: EB */ nes_instruction_boundary(0x9099, 2); { uint8_t m=0x3C; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_909B:;
    /* $909B: 01 */ nes_instruction_boundary(0x909B, 6); g_cpu.A |= nes_read(nes_read16zp((0xF5 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_909D:;
    /* $909D: EB */ nes_instruction_boundary(0x909D, 2); { uint8_t m=0x38; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_909F:;
    /* $909F: 01 */ nes_instruction_boundary(0x909F, 6); g_cpu.A |= nes_read(nes_read16zp((0xED + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_90A1:;
    /* $90A1: EB */ nes_instruction_boundary(0x90A1, 2); { uint8_t m=0x28; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_90A3:;
    /* $90A3: 01 */ nes_instruction_boundary(0x90A3, 6); g_cpu.A |= nes_read(nes_read16zp((0xED + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_90A5:;
    /* $90A5: FB */ nes_instruction_boundary(0x90A5, 7); { uint16_t a=(0x012A + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_90A8:;
    /* $90A8: F5 */ nes_instruction_boundary(0x90A8, 4); { uint8_t m=nes_read((0xFB + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_90AA:;
    /* $90AA: 3A */ nes_instruction_boundary(0x90AA, 2); /* NOP */
label_90AB:;
    /* $90AB: 01 */ nes_instruction_boundary(0x90AB, 6); g_cpu.A |= nes_read(nes_read16zp((0xFD + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_90AD:;
    /* $90AD: FB */ nes_instruction_boundary(0x90AD, 7); { uint16_t a=(0x012E + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_90B0:;
    /* $90B0: 05 */ nes_instruction_boundary(0x90B0, 3); g_cpu.A |= nes_read(0xFB); FLAG_NZ(g_cpu.A);
label_90B2:;
    /* $90B2: 3E */ nes_instruction_boundary(0x90B2, 7); { uint16_t a=(0x8401 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_90B5:;
    /* $90B5: 08 */ nes_instruction_boundary(0x90B5, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_90B6:;
    /* $90B6: FC */ nes_instruction_boundary(0x90B6, 4); (void)nes_read((0x2CEB + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_90B9:;
    /* $90B9: 41 */ nes_instruction_boundary(0x90B9, 6); g_cpu.A ^= nes_read(nes_read16zp((0xF4 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_90BB:;
    /* $90BB: EB */ nes_instruction_boundary(0x90BB, 2); { uint8_t m=0x3C; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_90BD:;
    /* $90BD: 41 */ nes_instruction_boundary(0x90BD, 6); g_cpu.A ^= nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_90BF:;
    /* $90BF: EB */ nes_instruction_boundary(0x90BF, 2); { uint8_t m=0x38; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_90C1:;
    /* $90C1: 41 */ nes_instruction_boundary(0x90C1, 6); g_cpu.A ^= nes_read(nes_read16zp((0x0C + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_90C3:;
    /* $90C3: EB */ nes_instruction_boundary(0x90C3, 2); { uint8_t m=0x28; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_90C5:;
    /* $90C5: 41 */ nes_instruction_boundary(0x90C5, 6); g_cpu.A ^= nes_read(nes_read16zp((0x0C + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_90C7:;
    /* $90C7: FB */ nes_instruction_boundary(0x90C7, 7); { uint16_t a=(0x412A + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_90CA:;
    /* $90CA: 04 */ nes_instruction_boundary(0x90CA, 3); (void)nes_read(0xFB); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_90CC:;
    /* $90CC: 3A */ nes_instruction_boundary(0x90CC, 2); /* NOP */
label_90CD:;
    /* $90CD: 41 */ nes_instruction_boundary(0x90CD, 6); g_cpu.A ^= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_90CF:;
    /* $90CF: FB */ nes_instruction_boundary(0x90CF, 7); { uint16_t a=(0x412E + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_90D2:;
    /* $90D2: F4 */ nes_instruction_boundary(0x90D2, 4); (void)nes_read((0xFB + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_90D4:;
    /* $90D4: 3E */ nes_instruction_boundary(0x90D4, 7); { uint16_t a=(0x8441 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_90D7:;
    /* $90D7: 08 */ nes_instruction_boundary(0x90D7, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_90D8:;
    /* $90D8: EC */ nes_instruction_boundary(0x90D8, 4); { uint8_t m=nes_read(0x40EB); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_90DB:;
    /* $90DB: 01 */ nes_instruction_boundary(0x90DB, 6); g_cpu.A |= nes_read(nes_read16zp((0xF4 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_90DD:;
    /* $90DD: EB */ nes_instruction_boundary(0x90DD, 2); { uint8_t m=0x50; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_90DF:;
    /* $90DF: 01 */ nes_instruction_boundary(0x90DF, 6); g_cpu.A |= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_90E1:;
    /* $90E1: EB */ nes_instruction_boundary(0x90E1, 2); { uint8_t m=0x44; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_90E3:;
    /* $90E3: 01 */ nes_instruction_boundary(0x90E3, 6); g_cpu.A |= nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_90E5:;
    /* $90E5: EB */ nes_instruction_boundary(0x90E5, 2); { uint8_t m=0x54; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_90E7:;
    /* $90E7: 01 */ nes_instruction_boundary(0x90E7, 6); g_cpu.A |= nes_read(nes_read16zp((0xEC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_90E9:;
    /* $90E9: FB */ nes_instruction_boundary(0x90E9, 7); { uint16_t a=(0x0142 + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_90EC:;
    /* $90EC: F4 */ nes_instruction_boundary(0x90EC, 4); (void)nes_read((0xFB + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_90EE:;
    /* $90EE: 52 */ nes_instruction_boundary(0x90EE, 2); /* ILLEGAL $52 — skip 1 */
label_90EF:;
    /* $90EF: 01 */ nes_instruction_boundary(0x90EF, 6); g_cpu.A |= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_90F1:;
    /* $90F1: FB */ nes_instruction_boundary(0x90F1, 7); { uint16_t a=(0x0146 + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_90F4:;
    /* $90F4: 04 */ nes_instruction_boundary(0x90F4, 3); (void)nes_read(0xFB); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_90F6:;
    /* $90F6: 56 */ nes_instruction_boundary(0x90F6, 6); { uint16_t a=(0x01 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_90F8:;
    /* $90F8: 84 */ nes_instruction_boundary(0x90F8, 3); nes_write(0x08, g_cpu.Y);
label_90FA:;
    /* $90FA: 0C */ nes_instruction_boundary(0x90FA, 4); (void)nes_read(0x40EB); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_90FD:;
    /* $90FD: 41 */ nes_instruction_boundary(0x90FD, 6); g_cpu.A ^= nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_90FF:;
    /* $90FF: EB */ nes_instruction_boundary(0x90FF, 2); { uint8_t m=0x50; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9101:;
    /* $9101: 41 */ nes_instruction_boundary(0x9101, 6); g_cpu.A ^= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9103:;
    /* $9103: EB */ nes_instruction_boundary(0x9103, 2); { uint8_t m=0x44; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9105:;
    /* $9105: 41 */ nes_instruction_boundary(0x9105, 6); g_cpu.A ^= nes_read(nes_read16zp((0xF4 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9107:;
    /* $9107: EB */ nes_instruction_boundary(0x9107, 2); { uint8_t m=0x54; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9109:;
    /* $9109: 41 */ nes_instruction_boundary(0x9109, 6); g_cpu.A ^= nes_read(nes_read16zp((0x0C + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_910B:;
    /* $910B: FB */ nes_instruction_boundary(0x910B, 7); { uint16_t a=(0x4142 + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_910E:;
    /* $910E: 04 */ nes_instruction_boundary(0x910E, 3); (void)nes_read(0xFB); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9110:;
    /* $9110: 52 */ nes_instruction_boundary(0x9110, 2); /* ILLEGAL $52 — skip 1 */
label_9111:;
    /* $9111: 41 */ nes_instruction_boundary(0x9111, 6); g_cpu.A ^= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9113:;
    /* $9113: FB */ nes_instruction_boundary(0x9113, 7); { uint16_t a=(0x4146 + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9116:;
    /* $9116: F4 */ nes_instruction_boundary(0x9116, 4); (void)nes_read((0xFB + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9118:;
    /* $9118: 56 */ nes_instruction_boundary(0x9118, 6); { uint16_t a=(0x41 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_911A:;
    /* $911A: 84 */ nes_instruction_boundary(0x911A, 3); nes_write(0x08, g_cpu.Y);
label_911C:;
    /* $911C: EC */ nes_instruction_boundary(0x911C, 4); { uint8_t m=nes_read(0x48EB); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_911F:;
    /* $911F: 01 */ nes_instruction_boundary(0x911F, 6); g_cpu.A |= nes_read(nes_read16zp((0xF4 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9121:;
    /* $9121: EB */ nes_instruction_boundary(0x9121, 2); { uint8_t m=0x58; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9123:;
    /* $9123: 01 */ nes_instruction_boundary(0x9123, 6); g_cpu.A |= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9125:;
    /* $9125: EB */ nes_instruction_boundary(0x9125, 2); { uint8_t m=0x4C; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9127:;
    /* $9127: 01 */ nes_instruction_boundary(0x9127, 6); g_cpu.A |= nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9129:;
    /* $9129: EB */ nes_instruction_boundary(0x9129, 2); { uint8_t m=0x5C; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_912B:;
    /* $912B: 01 */ nes_instruction_boundary(0x912B, 6); g_cpu.A |= nes_read(nes_read16zp((0xEC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_912D:;
    /* $912D: FB */ nes_instruction_boundary(0x912D, 7); { uint16_t a=(0x014A + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9130:;
    /* $9130: F4 */ nes_instruction_boundary(0x9130, 4); (void)nes_read((0xFB + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9132:;
    /* $9132: 5A */ nes_instruction_boundary(0x9132, 2); /* NOP */
label_9133:;
    /* $9133: 01 */ nes_instruction_boundary(0x9133, 6); g_cpu.A |= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9135:;
    /* $9135: FB */ nes_instruction_boundary(0x9135, 7); { uint16_t a=(0x014E + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9138:;
    /* $9138: 04 */ nes_instruction_boundary(0x9138, 3); (void)nes_read(0xFB); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_913A:;
    /* $913A: 5E */ nes_instruction_boundary(0x913A, 7); { uint16_t a=(0x8401 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_913D:;
    /* $913D: 08 */ nes_instruction_boundary(0x913D, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_913E:;
    /* $913E: 0C */ nes_instruction_boundary(0x913E, 4); (void)nes_read(0x48EB); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9141:;
    /* $9141: 41 */ nes_instruction_boundary(0x9141, 6); g_cpu.A ^= nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9143:;
    /* $9143: EB */ nes_instruction_boundary(0x9143, 2); { uint8_t m=0x58; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9145:;
    /* $9145: 41 */ nes_instruction_boundary(0x9145, 6); g_cpu.A ^= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9147:;
    /* $9147: EB */ nes_instruction_boundary(0x9147, 2); { uint8_t m=0x4C; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9149:;
    /* $9149: 41 */ nes_instruction_boundary(0x9149, 6); g_cpu.A ^= nes_read(nes_read16zp((0xF4 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_914B:;
    /* $914B: EB */ nes_instruction_boundary(0x914B, 2); { uint8_t m=0x5C; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_914D:;
    /* $914D: 41 */ nes_instruction_boundary(0x914D, 6); g_cpu.A ^= nes_read(nes_read16zp((0x0C + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_914F:;
    /* $914F: FB */ nes_instruction_boundary(0x914F, 7); { uint16_t a=(0x414A + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9152:;
    /* $9152: 04 */ nes_instruction_boundary(0x9152, 3); (void)nes_read(0xFB); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9154:;
    /* $9154: 5A */ nes_instruction_boundary(0x9154, 2); /* NOP */
label_9155:;
    /* $9155: 41 */ nes_instruction_boundary(0x9155, 6); g_cpu.A ^= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9157:;
    /* $9157: FB */ nes_instruction_boundary(0x9157, 7); { uint16_t a=(0x414E + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_915A:;
    /* $915A: F4 */ nes_instruction_boundary(0x915A, 4); (void)nes_read((0xFB + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_915C:;
    /* $915C: 5E */ nes_instruction_boundary(0x915C, 7); { uint16_t a=(0x9041 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_915F:;
    /* $915F: 06 */ nes_instruction_boundary(0x915F, 5); { uint16_t a=0x03; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9161:;
    /* $9161: FF */ nes_instruction_boundary(0x9161, 7); { uint16_t a=(0x0122 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9164:;
    /* $9164: FB */ nes_instruction_boundary(0x9164, 7); { uint16_t a=(0x12FF + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9167:;
    /* $9167: 01 */ nes_instruction_boundary(0x9167, 6); g_cpu.A |= nes_read(nes_read16zp((0xF3 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9169:;
    /* $9169: FF */ nes_instruction_boundary(0x9169, 7); { uint16_t a=(0x0102 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_916C:;
    /* $916C: 03 */ nes_instruction_boundary(0x916C, 8); { uint16_t a=nes_read16zp((0xEF + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_916E:;
    /* $916E: 20 */ nes_instruction_boundary(0x916E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1170); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_FB01(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x916E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9171:;
    /* $9171: EF */ nes_instruction_boundary(0x9171, 6); { uint16_t a=0x0110; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9174:;
    /* $9174: F3 */ nes_instruction_boundary(0x9174, 8); { uint16_t a=(nes_read16zp(0xEF) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9176:;
    /* $9176: 00 */ nes_instruction_boundary(0x9176, 7); nes_brk_executed(0x9176); return;
}

void func_90B4_b14(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_90B4_b14");
#endif
label_90B4:;
    /* $90B4: 84 */ nes_instruction_boundary(0x90B4, 3); nes_write(0x08, g_cpu.Y);
label_90B6:;
    /* $90B6: FC */ nes_instruction_boundary(0x90B6, 4); (void)nes_read((0x2CEB + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_90B9:;
    /* $90B9: 41 */ nes_instruction_boundary(0x90B9, 6); g_cpu.A ^= nes_read(nes_read16zp((0xF4 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_90BB:;
    /* $90BB: EB */ nes_instruction_boundary(0x90BB, 2); { uint8_t m=0x3C; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_90BD:;
    /* $90BD: 41 */ nes_instruction_boundary(0x90BD, 6); g_cpu.A ^= nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_90BF:;
    /* $90BF: EB */ nes_instruction_boundary(0x90BF, 2); { uint8_t m=0x38; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_90C1:;
    /* $90C1: 41 */ nes_instruction_boundary(0x90C1, 6); g_cpu.A ^= nes_read(nes_read16zp((0x0C + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_90C3:;
    /* $90C3: EB */ nes_instruction_boundary(0x90C3, 2); { uint8_t m=0x28; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_90C5:;
    /* $90C5: 41 */ nes_instruction_boundary(0x90C5, 6); g_cpu.A ^= nes_read(nes_read16zp((0x0C + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_90C7:;
    /* $90C7: FB */ nes_instruction_boundary(0x90C7, 7); { uint16_t a=(0x412A + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_90CA:;
    /* $90CA: 04 */ nes_instruction_boundary(0x90CA, 3); (void)nes_read(0xFB); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_90CC:;
    /* $90CC: 3A */ nes_instruction_boundary(0x90CC, 2); /* NOP */
label_90CD:;
    /* $90CD: 41 */ nes_instruction_boundary(0x90CD, 6); g_cpu.A ^= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_90CF:;
    /* $90CF: FB */ nes_instruction_boundary(0x90CF, 7); { uint16_t a=(0x412E + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_90D2:;
    /* $90D2: F4 */ nes_instruction_boundary(0x90D2, 4); (void)nes_read((0xFB + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_90D4:;
    /* $90D4: 3E */ nes_instruction_boundary(0x90D4, 7); { uint16_t a=(0x8441 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_90D7:;
    /* $90D7: 08 */ nes_instruction_boundary(0x90D7, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_90D8:;
    /* $90D8: EC */ nes_instruction_boundary(0x90D8, 4); { uint8_t m=nes_read(0x40EB); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_90DB:;
    /* $90DB: 01 */ nes_instruction_boundary(0x90DB, 6); g_cpu.A |= nes_read(nes_read16zp((0xF4 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_90DD:;
    /* $90DD: EB */ nes_instruction_boundary(0x90DD, 2); { uint8_t m=0x50; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_90DF:;
    /* $90DF: 01 */ nes_instruction_boundary(0x90DF, 6); g_cpu.A |= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_90E1:;
    /* $90E1: EB */ nes_instruction_boundary(0x90E1, 2); { uint8_t m=0x44; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_90E3:;
    /* $90E3: 01 */ nes_instruction_boundary(0x90E3, 6); g_cpu.A |= nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_90E5:;
    /* $90E5: EB */ nes_instruction_boundary(0x90E5, 2); { uint8_t m=0x54; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_90E7:;
    /* $90E7: 01 */ nes_instruction_boundary(0x90E7, 6); g_cpu.A |= nes_read(nes_read16zp((0xEC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_90E9:;
    /* $90E9: FB */ nes_instruction_boundary(0x90E9, 7); { uint16_t a=(0x0142 + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_90EC:;
    /* $90EC: F4 */ nes_instruction_boundary(0x90EC, 4); (void)nes_read((0xFB + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_90EE:;
    /* $90EE: 52 */ nes_instruction_boundary(0x90EE, 2); /* ILLEGAL $52 — skip 1 */
label_90EF:;
    /* $90EF: 01 */ nes_instruction_boundary(0x90EF, 6); g_cpu.A |= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_90F1:;
    /* $90F1: FB */ nes_instruction_boundary(0x90F1, 7); { uint16_t a=(0x0146 + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_90F4:;
    /* $90F4: 04 */ nes_instruction_boundary(0x90F4, 3); (void)nes_read(0xFB); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_90F6:;
    /* $90F6: 56 */ nes_instruction_boundary(0x90F6, 6); { uint16_t a=(0x01 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_90F8:;
    /* $90F8: 84 */ nes_instruction_boundary(0x90F8, 3); nes_write(0x08, g_cpu.Y);
label_90FA:;
    /* $90FA: 0C */ nes_instruction_boundary(0x90FA, 4); (void)nes_read(0x40EB); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_90FD:;
    /* $90FD: 41 */ nes_instruction_boundary(0x90FD, 6); g_cpu.A ^= nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_90FF:;
    /* $90FF: EB */ nes_instruction_boundary(0x90FF, 2); { uint8_t m=0x50; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9101:;
    /* $9101: 41 */ nes_instruction_boundary(0x9101, 6); g_cpu.A ^= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9103:;
    /* $9103: EB */ nes_instruction_boundary(0x9103, 2); { uint8_t m=0x44; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9105:;
    /* $9105: 41 */ nes_instruction_boundary(0x9105, 6); g_cpu.A ^= nes_read(nes_read16zp((0xF4 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9107:;
    /* $9107: EB */ nes_instruction_boundary(0x9107, 2); { uint8_t m=0x54; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9109:;
    /* $9109: 41 */ nes_instruction_boundary(0x9109, 6); g_cpu.A ^= nes_read(nes_read16zp((0x0C + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_910B:;
    /* $910B: FB */ nes_instruction_boundary(0x910B, 7); { uint16_t a=(0x4142 + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_910E:;
    /* $910E: 04 */ nes_instruction_boundary(0x910E, 3); (void)nes_read(0xFB); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9110:;
    /* $9110: 52 */ nes_instruction_boundary(0x9110, 2); /* ILLEGAL $52 — skip 1 */
label_9111:;
    /* $9111: 41 */ nes_instruction_boundary(0x9111, 6); g_cpu.A ^= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9113:;
    /* $9113: FB */ nes_instruction_boundary(0x9113, 7); { uint16_t a=(0x4146 + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9116:;
    /* $9116: F4 */ nes_instruction_boundary(0x9116, 4); (void)nes_read((0xFB + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9118:;
    /* $9118: 56 */ nes_instruction_boundary(0x9118, 6); { uint16_t a=(0x41 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_911A:;
    /* $911A: 84 */ nes_instruction_boundary(0x911A, 3); nes_write(0x08, g_cpu.Y);
label_911C:;
    /* $911C: EC */ nes_instruction_boundary(0x911C, 4); { uint8_t m=nes_read(0x48EB); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_911F:;
    /* $911F: 01 */ nes_instruction_boundary(0x911F, 6); g_cpu.A |= nes_read(nes_read16zp((0xF4 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9121:;
    /* $9121: EB */ nes_instruction_boundary(0x9121, 2); { uint8_t m=0x58; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9123:;
    /* $9123: 01 */ nes_instruction_boundary(0x9123, 6); g_cpu.A |= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9125:;
    /* $9125: EB */ nes_instruction_boundary(0x9125, 2); { uint8_t m=0x4C; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9127:;
    /* $9127: 01 */ nes_instruction_boundary(0x9127, 6); g_cpu.A |= nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9129:;
    /* $9129: EB */ nes_instruction_boundary(0x9129, 2); { uint8_t m=0x5C; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_912B:;
    /* $912B: 01 */ nes_instruction_boundary(0x912B, 6); g_cpu.A |= nes_read(nes_read16zp((0xEC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_912D:;
    /* $912D: FB */ nes_instruction_boundary(0x912D, 7); { uint16_t a=(0x014A + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9130:;
    /* $9130: F4 */ nes_instruction_boundary(0x9130, 4); (void)nes_read((0xFB + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9132:;
    /* $9132: 5A */ nes_instruction_boundary(0x9132, 2); /* NOP */
label_9133:;
    /* $9133: 01 */ nes_instruction_boundary(0x9133, 6); g_cpu.A |= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9135:;
    /* $9135: FB */ nes_instruction_boundary(0x9135, 7); { uint16_t a=(0x014E + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9138:;
    /* $9138: 04 */ nes_instruction_boundary(0x9138, 3); (void)nes_read(0xFB); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_913A:;
    /* $913A: 5E */ nes_instruction_boundary(0x913A, 7); { uint16_t a=(0x8401 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_913D:;
    /* $913D: 08 */ nes_instruction_boundary(0x913D, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_913E:;
    /* $913E: 0C */ nes_instruction_boundary(0x913E, 4); (void)nes_read(0x48EB); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9141:;
    /* $9141: 41 */ nes_instruction_boundary(0x9141, 6); g_cpu.A ^= nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9143:;
    /* $9143: EB */ nes_instruction_boundary(0x9143, 2); { uint8_t m=0x58; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9145:;
    /* $9145: 41 */ nes_instruction_boundary(0x9145, 6); g_cpu.A ^= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9147:;
    /* $9147: EB */ nes_instruction_boundary(0x9147, 2); { uint8_t m=0x4C; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9149:;
    /* $9149: 41 */ nes_instruction_boundary(0x9149, 6); g_cpu.A ^= nes_read(nes_read16zp((0xF4 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_914B:;
    /* $914B: EB */ nes_instruction_boundary(0x914B, 2); { uint8_t m=0x5C; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_914D:;
    /* $914D: 41 */ nes_instruction_boundary(0x914D, 6); g_cpu.A ^= nes_read(nes_read16zp((0x0C + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_914F:;
    /* $914F: FB */ nes_instruction_boundary(0x914F, 7); { uint16_t a=(0x414A + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9152:;
    /* $9152: 04 */ nes_instruction_boundary(0x9152, 3); (void)nes_read(0xFB); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9154:;
    /* $9154: 5A */ nes_instruction_boundary(0x9154, 2); /* NOP */
label_9155:;
    /* $9155: 41 */ nes_instruction_boundary(0x9155, 6); g_cpu.A ^= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9157:;
    /* $9157: FB */ nes_instruction_boundary(0x9157, 7); { uint16_t a=(0x414E + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_915A:;
    /* $915A: F4 */ nes_instruction_boundary(0x915A, 4); (void)nes_read((0xFB + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_915C:;
    /* $915C: 5E */ nes_instruction_boundary(0x915C, 7); { uint16_t a=(0x9041 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_915F:;
    /* $915F: 06 */ nes_instruction_boundary(0x915F, 5); { uint16_t a=0x03; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9161:;
    /* $9161: FF */ nes_instruction_boundary(0x9161, 7); { uint16_t a=(0x0122 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9164:;
    /* $9164: FB */ nes_instruction_boundary(0x9164, 7); { uint16_t a=(0x12FF + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9167:;
    /* $9167: 01 */ nes_instruction_boundary(0x9167, 6); g_cpu.A |= nes_read(nes_read16zp((0xF3 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9169:;
    /* $9169: FF */ nes_instruction_boundary(0x9169, 7); { uint16_t a=(0x0102 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_916C:;
    /* $916C: 03 */ nes_instruction_boundary(0x916C, 8); { uint16_t a=nes_read16zp((0xEF + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_916E:;
    /* $916E: 20 */ nes_instruction_boundary(0x916E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1170); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_FB01(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x916E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9171:;
    /* $9171: EF */ nes_instruction_boundary(0x9171, 6); { uint16_t a=0x0110; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9174:;
    /* $9174: F3 */ nes_instruction_boundary(0x9174, 8); { uint16_t a=(nes_read16zp(0xEF) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9176:;
    /* $9176: 00 */ nes_instruction_boundary(0x9176, 7); nes_brk_executed(0x9176); return;
}

void func_90D6_b14(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_90D6_b14");
#endif
label_90D6:;
    /* $90D6: 84 */ nes_instruction_boundary(0x90D6, 3); nes_write(0x08, g_cpu.Y);
label_90D8:;
    /* $90D8: EC */ nes_instruction_boundary(0x90D8, 4); { uint8_t m=nes_read(0x40EB); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_90DB:;
    /* $90DB: 01 */ nes_instruction_boundary(0x90DB, 6); g_cpu.A |= nes_read(nes_read16zp((0xF4 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_90DD:;
    /* $90DD: EB */ nes_instruction_boundary(0x90DD, 2); { uint8_t m=0x50; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_90DF:;
    /* $90DF: 01 */ nes_instruction_boundary(0x90DF, 6); g_cpu.A |= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_90E1:;
    /* $90E1: EB */ nes_instruction_boundary(0x90E1, 2); { uint8_t m=0x44; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_90E3:;
    /* $90E3: 01 */ nes_instruction_boundary(0x90E3, 6); g_cpu.A |= nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_90E5:;
    /* $90E5: EB */ nes_instruction_boundary(0x90E5, 2); { uint8_t m=0x54; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_90E7:;
    /* $90E7: 01 */ nes_instruction_boundary(0x90E7, 6); g_cpu.A |= nes_read(nes_read16zp((0xEC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_90E9:;
    /* $90E9: FB */ nes_instruction_boundary(0x90E9, 7); { uint16_t a=(0x0142 + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_90EC:;
    /* $90EC: F4 */ nes_instruction_boundary(0x90EC, 4); (void)nes_read((0xFB + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_90EE:;
    /* $90EE: 52 */ nes_instruction_boundary(0x90EE, 2); /* ILLEGAL $52 — skip 1 */
label_90EF:;
    /* $90EF: 01 */ nes_instruction_boundary(0x90EF, 6); g_cpu.A |= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_90F1:;
    /* $90F1: FB */ nes_instruction_boundary(0x90F1, 7); { uint16_t a=(0x0146 + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_90F4:;
    /* $90F4: 04 */ nes_instruction_boundary(0x90F4, 3); (void)nes_read(0xFB); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_90F6:;
    /* $90F6: 56 */ nes_instruction_boundary(0x90F6, 6); { uint16_t a=(0x01 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_90F8:;
    /* $90F8: 84 */ nes_instruction_boundary(0x90F8, 3); nes_write(0x08, g_cpu.Y);
label_90FA:;
    /* $90FA: 0C */ nes_instruction_boundary(0x90FA, 4); (void)nes_read(0x40EB); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_90FD:;
    /* $90FD: 41 */ nes_instruction_boundary(0x90FD, 6); g_cpu.A ^= nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_90FF:;
    /* $90FF: EB */ nes_instruction_boundary(0x90FF, 2); { uint8_t m=0x50; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9101:;
    /* $9101: 41 */ nes_instruction_boundary(0x9101, 6); g_cpu.A ^= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9103:;
    /* $9103: EB */ nes_instruction_boundary(0x9103, 2); { uint8_t m=0x44; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9105:;
    /* $9105: 41 */ nes_instruction_boundary(0x9105, 6); g_cpu.A ^= nes_read(nes_read16zp((0xF4 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9107:;
    /* $9107: EB */ nes_instruction_boundary(0x9107, 2); { uint8_t m=0x54; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9109:;
    /* $9109: 41 */ nes_instruction_boundary(0x9109, 6); g_cpu.A ^= nes_read(nes_read16zp((0x0C + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_910B:;
    /* $910B: FB */ nes_instruction_boundary(0x910B, 7); { uint16_t a=(0x4142 + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_910E:;
    /* $910E: 04 */ nes_instruction_boundary(0x910E, 3); (void)nes_read(0xFB); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9110:;
    /* $9110: 52 */ nes_instruction_boundary(0x9110, 2); /* ILLEGAL $52 — skip 1 */
label_9111:;
    /* $9111: 41 */ nes_instruction_boundary(0x9111, 6); g_cpu.A ^= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9113:;
    /* $9113: FB */ nes_instruction_boundary(0x9113, 7); { uint16_t a=(0x4146 + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9116:;
    /* $9116: F4 */ nes_instruction_boundary(0x9116, 4); (void)nes_read((0xFB + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9118:;
    /* $9118: 56 */ nes_instruction_boundary(0x9118, 6); { uint16_t a=(0x41 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_911A:;
    /* $911A: 84 */ nes_instruction_boundary(0x911A, 3); nes_write(0x08, g_cpu.Y);
label_911C:;
    /* $911C: EC */ nes_instruction_boundary(0x911C, 4); { uint8_t m=nes_read(0x48EB); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_911F:;
    /* $911F: 01 */ nes_instruction_boundary(0x911F, 6); g_cpu.A |= nes_read(nes_read16zp((0xF4 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9121:;
    /* $9121: EB */ nes_instruction_boundary(0x9121, 2); { uint8_t m=0x58; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9123:;
    /* $9123: 01 */ nes_instruction_boundary(0x9123, 6); g_cpu.A |= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9125:;
    /* $9125: EB */ nes_instruction_boundary(0x9125, 2); { uint8_t m=0x4C; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9127:;
    /* $9127: 01 */ nes_instruction_boundary(0x9127, 6); g_cpu.A |= nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9129:;
    /* $9129: EB */ nes_instruction_boundary(0x9129, 2); { uint8_t m=0x5C; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_912B:;
    /* $912B: 01 */ nes_instruction_boundary(0x912B, 6); g_cpu.A |= nes_read(nes_read16zp((0xEC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_912D:;
    /* $912D: FB */ nes_instruction_boundary(0x912D, 7); { uint16_t a=(0x014A + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9130:;
    /* $9130: F4 */ nes_instruction_boundary(0x9130, 4); (void)nes_read((0xFB + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9132:;
    /* $9132: 5A */ nes_instruction_boundary(0x9132, 2); /* NOP */
label_9133:;
    /* $9133: 01 */ nes_instruction_boundary(0x9133, 6); g_cpu.A |= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9135:;
    /* $9135: FB */ nes_instruction_boundary(0x9135, 7); { uint16_t a=(0x014E + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9138:;
    /* $9138: 04 */ nes_instruction_boundary(0x9138, 3); (void)nes_read(0xFB); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_913A:;
    /* $913A: 5E */ nes_instruction_boundary(0x913A, 7); { uint16_t a=(0x8401 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_913D:;
    /* $913D: 08 */ nes_instruction_boundary(0x913D, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_913E:;
    /* $913E: 0C */ nes_instruction_boundary(0x913E, 4); (void)nes_read(0x48EB); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9141:;
    /* $9141: 41 */ nes_instruction_boundary(0x9141, 6); g_cpu.A ^= nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9143:;
    /* $9143: EB */ nes_instruction_boundary(0x9143, 2); { uint8_t m=0x58; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9145:;
    /* $9145: 41 */ nes_instruction_boundary(0x9145, 6); g_cpu.A ^= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9147:;
    /* $9147: EB */ nes_instruction_boundary(0x9147, 2); { uint8_t m=0x4C; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9149:;
    /* $9149: 41 */ nes_instruction_boundary(0x9149, 6); g_cpu.A ^= nes_read(nes_read16zp((0xF4 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_914B:;
    /* $914B: EB */ nes_instruction_boundary(0x914B, 2); { uint8_t m=0x5C; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_914D:;
    /* $914D: 41 */ nes_instruction_boundary(0x914D, 6); g_cpu.A ^= nes_read(nes_read16zp((0x0C + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_914F:;
    /* $914F: FB */ nes_instruction_boundary(0x914F, 7); { uint16_t a=(0x414A + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9152:;
    /* $9152: 04 */ nes_instruction_boundary(0x9152, 3); (void)nes_read(0xFB); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9154:;
    /* $9154: 5A */ nes_instruction_boundary(0x9154, 2); /* NOP */
label_9155:;
    /* $9155: 41 */ nes_instruction_boundary(0x9155, 6); g_cpu.A ^= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9157:;
    /* $9157: FB */ nes_instruction_boundary(0x9157, 7); { uint16_t a=(0x414E + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_915A:;
    /* $915A: F4 */ nes_instruction_boundary(0x915A, 4); (void)nes_read((0xFB + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_915C:;
    /* $915C: 5E */ nes_instruction_boundary(0x915C, 7); { uint16_t a=(0x9041 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_915F:;
    /* $915F: 06 */ nes_instruction_boundary(0x915F, 5); { uint16_t a=0x03; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9161:;
    /* $9161: FF */ nes_instruction_boundary(0x9161, 7); { uint16_t a=(0x0122 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9164:;
    /* $9164: FB */ nes_instruction_boundary(0x9164, 7); { uint16_t a=(0x12FF + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9167:;
    /* $9167: 01 */ nes_instruction_boundary(0x9167, 6); g_cpu.A |= nes_read(nes_read16zp((0xF3 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9169:;
    /* $9169: FF */ nes_instruction_boundary(0x9169, 7); { uint16_t a=(0x0102 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_916C:;
    /* $916C: 03 */ nes_instruction_boundary(0x916C, 8); { uint16_t a=nes_read16zp((0xEF + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_916E:;
    /* $916E: 20 */ nes_instruction_boundary(0x916E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1170); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_FB01(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x916E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9171:;
    /* $9171: EF */ nes_instruction_boundary(0x9171, 6); { uint16_t a=0x0110; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9174:;
    /* $9174: F3 */ nes_instruction_boundary(0x9174, 8); { uint16_t a=(nes_read16zp(0xEF) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9176:;
    /* $9176: 00 */ nes_instruction_boundary(0x9176, 7); nes_brk_executed(0x9176); return;
}

void func_90F8_b14(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_90F8_b14");
#endif
label_90F8:;
    /* $90F8: 84 */ nes_instruction_boundary(0x90F8, 3); nes_write(0x08, g_cpu.Y);
label_90FA:;
    /* $90FA: 0C */ nes_instruction_boundary(0x90FA, 4); (void)nes_read(0x40EB); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_90FD:;
    /* $90FD: 41 */ nes_instruction_boundary(0x90FD, 6); g_cpu.A ^= nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_90FF:;
    /* $90FF: EB */ nes_instruction_boundary(0x90FF, 2); { uint8_t m=0x50; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9101:;
    /* $9101: 41 */ nes_instruction_boundary(0x9101, 6); g_cpu.A ^= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9103:;
    /* $9103: EB */ nes_instruction_boundary(0x9103, 2); { uint8_t m=0x44; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9105:;
    /* $9105: 41 */ nes_instruction_boundary(0x9105, 6); g_cpu.A ^= nes_read(nes_read16zp((0xF4 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9107:;
    /* $9107: EB */ nes_instruction_boundary(0x9107, 2); { uint8_t m=0x54; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9109:;
    /* $9109: 41 */ nes_instruction_boundary(0x9109, 6); g_cpu.A ^= nes_read(nes_read16zp((0x0C + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_910B:;
    /* $910B: FB */ nes_instruction_boundary(0x910B, 7); { uint16_t a=(0x4142 + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_910E:;
    /* $910E: 04 */ nes_instruction_boundary(0x910E, 3); (void)nes_read(0xFB); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9110:;
    /* $9110: 52 */ nes_instruction_boundary(0x9110, 2); /* ILLEGAL $52 — skip 1 */
label_9111:;
    /* $9111: 41 */ nes_instruction_boundary(0x9111, 6); g_cpu.A ^= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9113:;
    /* $9113: FB */ nes_instruction_boundary(0x9113, 7); { uint16_t a=(0x4146 + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9116:;
    /* $9116: F4 */ nes_instruction_boundary(0x9116, 4); (void)nes_read((0xFB + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9118:;
    /* $9118: 56 */ nes_instruction_boundary(0x9118, 6); { uint16_t a=(0x41 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_911A:;
    /* $911A: 84 */ nes_instruction_boundary(0x911A, 3); nes_write(0x08, g_cpu.Y);
label_911C:;
    /* $911C: EC */ nes_instruction_boundary(0x911C, 4); { uint8_t m=nes_read(0x48EB); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_911F:;
    /* $911F: 01 */ nes_instruction_boundary(0x911F, 6); g_cpu.A |= nes_read(nes_read16zp((0xF4 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9121:;
    /* $9121: EB */ nes_instruction_boundary(0x9121, 2); { uint8_t m=0x58; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9123:;
    /* $9123: 01 */ nes_instruction_boundary(0x9123, 6); g_cpu.A |= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9125:;
    /* $9125: EB */ nes_instruction_boundary(0x9125, 2); { uint8_t m=0x4C; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9127:;
    /* $9127: 01 */ nes_instruction_boundary(0x9127, 6); g_cpu.A |= nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9129:;
    /* $9129: EB */ nes_instruction_boundary(0x9129, 2); { uint8_t m=0x5C; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_912B:;
    /* $912B: 01 */ nes_instruction_boundary(0x912B, 6); g_cpu.A |= nes_read(nes_read16zp((0xEC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_912D:;
    /* $912D: FB */ nes_instruction_boundary(0x912D, 7); { uint16_t a=(0x014A + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9130:;
    /* $9130: F4 */ nes_instruction_boundary(0x9130, 4); (void)nes_read((0xFB + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9132:;
    /* $9132: 5A */ nes_instruction_boundary(0x9132, 2); /* NOP */
label_9133:;
    /* $9133: 01 */ nes_instruction_boundary(0x9133, 6); g_cpu.A |= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9135:;
    /* $9135: FB */ nes_instruction_boundary(0x9135, 7); { uint16_t a=(0x014E + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9138:;
    /* $9138: 04 */ nes_instruction_boundary(0x9138, 3); (void)nes_read(0xFB); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_913A:;
    /* $913A: 5E */ nes_instruction_boundary(0x913A, 7); { uint16_t a=(0x8401 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_913D:;
    /* $913D: 08 */ nes_instruction_boundary(0x913D, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_913E:;
    /* $913E: 0C */ nes_instruction_boundary(0x913E, 4); (void)nes_read(0x48EB); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9141:;
    /* $9141: 41 */ nes_instruction_boundary(0x9141, 6); g_cpu.A ^= nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9143:;
    /* $9143: EB */ nes_instruction_boundary(0x9143, 2); { uint8_t m=0x58; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9145:;
    /* $9145: 41 */ nes_instruction_boundary(0x9145, 6); g_cpu.A ^= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9147:;
    /* $9147: EB */ nes_instruction_boundary(0x9147, 2); { uint8_t m=0x4C; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9149:;
    /* $9149: 41 */ nes_instruction_boundary(0x9149, 6); g_cpu.A ^= nes_read(nes_read16zp((0xF4 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_914B:;
    /* $914B: EB */ nes_instruction_boundary(0x914B, 2); { uint8_t m=0x5C; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_914D:;
    /* $914D: 41 */ nes_instruction_boundary(0x914D, 6); g_cpu.A ^= nes_read(nes_read16zp((0x0C + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_914F:;
    /* $914F: FB */ nes_instruction_boundary(0x914F, 7); { uint16_t a=(0x414A + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9152:;
    /* $9152: 04 */ nes_instruction_boundary(0x9152, 3); (void)nes_read(0xFB); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9154:;
    /* $9154: 5A */ nes_instruction_boundary(0x9154, 2); /* NOP */
label_9155:;
    /* $9155: 41 */ nes_instruction_boundary(0x9155, 6); g_cpu.A ^= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9157:;
    /* $9157: FB */ nes_instruction_boundary(0x9157, 7); { uint16_t a=(0x414E + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_915A:;
    /* $915A: F4 */ nes_instruction_boundary(0x915A, 4); (void)nes_read((0xFB + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_915C:;
    /* $915C: 5E */ nes_instruction_boundary(0x915C, 7); { uint16_t a=(0x9041 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_915F:;
    /* $915F: 06 */ nes_instruction_boundary(0x915F, 5); { uint16_t a=0x03; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9161:;
    /* $9161: FF */ nes_instruction_boundary(0x9161, 7); { uint16_t a=(0x0122 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9164:;
    /* $9164: FB */ nes_instruction_boundary(0x9164, 7); { uint16_t a=(0x12FF + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9167:;
    /* $9167: 01 */ nes_instruction_boundary(0x9167, 6); g_cpu.A |= nes_read(nes_read16zp((0xF3 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9169:;
    /* $9169: FF */ nes_instruction_boundary(0x9169, 7); { uint16_t a=(0x0102 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_916C:;
    /* $916C: 03 */ nes_instruction_boundary(0x916C, 8); { uint16_t a=nes_read16zp((0xEF + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_916E:;
    /* $916E: 20 */ nes_instruction_boundary(0x916E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1170); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_FB01(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x916E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9171:;
    /* $9171: EF */ nes_instruction_boundary(0x9171, 6); { uint16_t a=0x0110; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9174:;
    /* $9174: F3 */ nes_instruction_boundary(0x9174, 8); { uint16_t a=(nes_read16zp(0xEF) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9176:;
    /* $9176: 00 */ nes_instruction_boundary(0x9176, 7); nes_brk_executed(0x9176); return;
}

void func_911A_b14(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_911A_b14");
#endif
label_911A:;
    /* $911A: 84 */ nes_instruction_boundary(0x911A, 3); nes_write(0x08, g_cpu.Y);
label_911C:;
    /* $911C: EC */ nes_instruction_boundary(0x911C, 4); { uint8_t m=nes_read(0x48EB); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_911F:;
    /* $911F: 01 */ nes_instruction_boundary(0x911F, 6); g_cpu.A |= nes_read(nes_read16zp((0xF4 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9121:;
    /* $9121: EB */ nes_instruction_boundary(0x9121, 2); { uint8_t m=0x58; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9123:;
    /* $9123: 01 */ nes_instruction_boundary(0x9123, 6); g_cpu.A |= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9125:;
    /* $9125: EB */ nes_instruction_boundary(0x9125, 2); { uint8_t m=0x4C; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9127:;
    /* $9127: 01 */ nes_instruction_boundary(0x9127, 6); g_cpu.A |= nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9129:;
    /* $9129: EB */ nes_instruction_boundary(0x9129, 2); { uint8_t m=0x5C; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_912B:;
    /* $912B: 01 */ nes_instruction_boundary(0x912B, 6); g_cpu.A |= nes_read(nes_read16zp((0xEC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_912D:;
    /* $912D: FB */ nes_instruction_boundary(0x912D, 7); { uint16_t a=(0x014A + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9130:;
    /* $9130: F4 */ nes_instruction_boundary(0x9130, 4); (void)nes_read((0xFB + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9132:;
    /* $9132: 5A */ nes_instruction_boundary(0x9132, 2); /* NOP */
label_9133:;
    /* $9133: 01 */ nes_instruction_boundary(0x9133, 6); g_cpu.A |= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9135:;
    /* $9135: FB */ nes_instruction_boundary(0x9135, 7); { uint16_t a=(0x014E + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9138:;
    /* $9138: 04 */ nes_instruction_boundary(0x9138, 3); (void)nes_read(0xFB); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_913A:;
    /* $913A: 5E */ nes_instruction_boundary(0x913A, 7); { uint16_t a=(0x8401 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_913D:;
    /* $913D: 08 */ nes_instruction_boundary(0x913D, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_913E:;
    /* $913E: 0C */ nes_instruction_boundary(0x913E, 4); (void)nes_read(0x48EB); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9141:;
    /* $9141: 41 */ nes_instruction_boundary(0x9141, 6); g_cpu.A ^= nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9143:;
    /* $9143: EB */ nes_instruction_boundary(0x9143, 2); { uint8_t m=0x58; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9145:;
    /* $9145: 41 */ nes_instruction_boundary(0x9145, 6); g_cpu.A ^= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9147:;
    /* $9147: EB */ nes_instruction_boundary(0x9147, 2); { uint8_t m=0x4C; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9149:;
    /* $9149: 41 */ nes_instruction_boundary(0x9149, 6); g_cpu.A ^= nes_read(nes_read16zp((0xF4 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_914B:;
    /* $914B: EB */ nes_instruction_boundary(0x914B, 2); { uint8_t m=0x5C; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_914D:;
    /* $914D: 41 */ nes_instruction_boundary(0x914D, 6); g_cpu.A ^= nes_read(nes_read16zp((0x0C + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_914F:;
    /* $914F: FB */ nes_instruction_boundary(0x914F, 7); { uint16_t a=(0x414A + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9152:;
    /* $9152: 04 */ nes_instruction_boundary(0x9152, 3); (void)nes_read(0xFB); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9154:;
    /* $9154: 5A */ nes_instruction_boundary(0x9154, 2); /* NOP */
label_9155:;
    /* $9155: 41 */ nes_instruction_boundary(0x9155, 6); g_cpu.A ^= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9157:;
    /* $9157: FB */ nes_instruction_boundary(0x9157, 7); { uint16_t a=(0x414E + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_915A:;
    /* $915A: F4 */ nes_instruction_boundary(0x915A, 4); (void)nes_read((0xFB + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_915C:;
    /* $915C: 5E */ nes_instruction_boundary(0x915C, 7); { uint16_t a=(0x9041 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_915F:;
    /* $915F: 06 */ nes_instruction_boundary(0x915F, 5); { uint16_t a=0x03; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9161:;
    /* $9161: FF */ nes_instruction_boundary(0x9161, 7); { uint16_t a=(0x0122 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9164:;
    /* $9164: FB */ nes_instruction_boundary(0x9164, 7); { uint16_t a=(0x12FF + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9167:;
    /* $9167: 01 */ nes_instruction_boundary(0x9167, 6); g_cpu.A |= nes_read(nes_read16zp((0xF3 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9169:;
    /* $9169: FF */ nes_instruction_boundary(0x9169, 7); { uint16_t a=(0x0102 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_916C:;
    /* $916C: 03 */ nes_instruction_boundary(0x916C, 8); { uint16_t a=nes_read16zp((0xEF + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_916E:;
    /* $916E: 20 */ nes_instruction_boundary(0x916E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1170); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_FB01(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x916E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9171:;
    /* $9171: EF */ nes_instruction_boundary(0x9171, 6); { uint16_t a=0x0110; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9174:;
    /* $9174: F3 */ nes_instruction_boundary(0x9174, 8); { uint16_t a=(nes_read16zp(0xEF) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9176:;
    /* $9176: 00 */ nes_instruction_boundary(0x9176, 7); nes_brk_executed(0x9176); return;
}

void func_913C_b14(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_913C_b14");
#endif
label_913C:;
    /* $913C: 84 */ nes_instruction_boundary(0x913C, 3); nes_write(0x08, g_cpu.Y);
label_913E:;
    /* $913E: 0C */ nes_instruction_boundary(0x913E, 4); (void)nes_read(0x48EB); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9141:;
    /* $9141: 41 */ nes_instruction_boundary(0x9141, 6); g_cpu.A ^= nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9143:;
    /* $9143: EB */ nes_instruction_boundary(0x9143, 2); { uint8_t m=0x58; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9145:;
    /* $9145: 41 */ nes_instruction_boundary(0x9145, 6); g_cpu.A ^= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9147:;
    /* $9147: EB */ nes_instruction_boundary(0x9147, 2); { uint8_t m=0x4C; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9149:;
    /* $9149: 41 */ nes_instruction_boundary(0x9149, 6); g_cpu.A ^= nes_read(nes_read16zp((0xF4 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_914B:;
    /* $914B: EB */ nes_instruction_boundary(0x914B, 2); { uint8_t m=0x5C; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_914D:;
    /* $914D: 41 */ nes_instruction_boundary(0x914D, 6); g_cpu.A ^= nes_read(nes_read16zp((0x0C + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_914F:;
    /* $914F: FB */ nes_instruction_boundary(0x914F, 7); { uint16_t a=(0x414A + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9152:;
    /* $9152: 04 */ nes_instruction_boundary(0x9152, 3); (void)nes_read(0xFB); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9154:;
    /* $9154: 5A */ nes_instruction_boundary(0x9154, 2); /* NOP */
label_9155:;
    /* $9155: 41 */ nes_instruction_boundary(0x9155, 6); g_cpu.A ^= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9157:;
    /* $9157: FB */ nes_instruction_boundary(0x9157, 7); { uint16_t a=(0x414E + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_915A:;
    /* $915A: F4 */ nes_instruction_boundary(0x915A, 4); (void)nes_read((0xFB + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_915C:;
    /* $915C: 5E */ nes_instruction_boundary(0x915C, 7); { uint16_t a=(0x9041 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_915F:;
    /* $915F: 06 */ nes_instruction_boundary(0x915F, 5); { uint16_t a=0x03; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9161:;
    /* $9161: FF */ nes_instruction_boundary(0x9161, 7); { uint16_t a=(0x0122 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9164:;
    /* $9164: FB */ nes_instruction_boundary(0x9164, 7); { uint16_t a=(0x12FF + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9167:;
    /* $9167: 01 */ nes_instruction_boundary(0x9167, 6); g_cpu.A |= nes_read(nes_read16zp((0xF3 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9169:;
    /* $9169: FF */ nes_instruction_boundary(0x9169, 7); { uint16_t a=(0x0102 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_916C:;
    /* $916C: 03 */ nes_instruction_boundary(0x916C, 8); { uint16_t a=nes_read16zp((0xEF + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_916E:;
    /* $916E: 20 */ nes_instruction_boundary(0x916E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1170); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_FB01(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x916E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9171:;
    /* $9171: EF */ nes_instruction_boundary(0x9171, 6); { uint16_t a=0x0110; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9174:;
    /* $9174: F3 */ nes_instruction_boundary(0x9174, 8); { uint16_t a=(nes_read16zp(0xEF) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9176:;
    /* $9176: 00 */ nes_instruction_boundary(0x9176, 7); nes_brk_executed(0x9176); return;
}

void func_99A3_b14(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_99A3_b14");
#endif
label_99A3:;
    /* $99A3: 06 */ nes_instruction_boundary(0x99A3, 5); { uint16_t a=0xD3; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_99A5:;
    /* $99A5: DA */ nes_instruction_boundary(0x99A5, 2); /* NOP */
label_99A6:;
    /* $99A6: 48 */ nes_instruction_boundary(0x99A6, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_99A7:;
    /* $99A7: 80 */ nes_instruction_boundary(0x99A7, 2); /* NOP */
label_99A9:;
    /* $99A9: DA */ nes_instruction_boundary(0x99A9, 2); /* NOP */
label_99AA:;
    /* $99AA: 58 */ nes_instruction_boundary(0x99AA, 2); g_cpu.I = 0;
label_99AB:;
    /* $99AB: 80 */ nes_instruction_boundary(0x99AB, 2); /* NOP */
label_99AD:;
    /* $99AD: EB */ nes_instruction_boundary(0x99AD, 2); { uint8_t m=0x2A; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_99AF:;
    /* $99AF: 80 */ nes_instruction_boundary(0x99AF, 2); /* NOP */
label_99B1:;
    /* $99B1: EA */ nes_instruction_boundary(0x99B1, 2); /* NOP */
label_99B2:;
    /* $99B2: 3A */ nes_instruction_boundary(0x99B2, 2); /* NOP */
label_99B3:;
    /* $99B3: 80 */ nes_instruction_boundary(0x99B3, 2); /* NOP */
label_99B5:;
    /* $99B5: EA */ nes_instruction_boundary(0x99B5, 2); /* NOP */
label_99B6:;
    /* $99B6: 4A */ nes_instruction_boundary(0x99B6, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_99B7:;
    /* $99B7: 80 */ nes_instruction_boundary(0x99B7, 2); /* NOP */
label_99B9:;
    /* $99B9: EA */ nes_instruction_boundary(0x99B9, 2); /* NOP */
label_99BA:;
    /* $99BA: 5A */ nes_instruction_boundary(0x99BA, 2); /* NOP */
label_99BB:;
    /* $99BB: 80 */ nes_instruction_boundary(0x99BB, 2); /* NOP */
label_99BD:;
    /* $99BD: E4 */ nes_instruction_boundary(0x99BD, 3); { uint8_t m=nes_read(0xD0); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_99BF:;
    /* $99BF: 1E */ nes_instruction_boundary(0x99BF, 7); { uint16_t a=(0xECC0 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_99C2:;
    /* $99C2: C8 */ nes_instruction_boundary(0x99C2, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_99C3:;
    /* $99C3: 3E */ nes_instruction_boundary(0x99C3, 7); { uint16_t a=(0xF4C0 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_99C6:;
    /* $99C6: C8 */ nes_instruction_boundary(0x99C6, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_99C7:;
    /* $99C7: 2E */ nes_instruction_boundary(0x99C7, 6); { uint16_t a=0xECC0; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_99CA:;
    /* $99CA: D8 */ nes_instruction_boundary(0x99CA, 2); g_cpu.D = 0;
label_99CB:;
    /* $99CB: 3C */ nes_instruction_boundary(0x99CB, 4); (void)nes_read((0xF4C0 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_99CE:;
    /* $99CE: D8 */ nes_instruction_boundary(0x99CE, 2); g_cpu.D = 0;
label_99CF:;
    /* $99CF: 2C */ nes_instruction_boundary(0x99CF, 4); { uint8_t m=nes_read(0x05C0); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_99D2:;
    /* $99D2: 14 */ nes_instruction_boundary(0x99D2, 4); (void)nes_read((0xD0 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_99D4:;
    /* $99D4: 1E */ nes_instruction_boundary(0x99D4, 7); { uint16_t a=(0x0C80 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_99D7:;
    /* $99D7: C8 */ nes_instruction_boundary(0x99D7, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_99D8:;
    /* $99D8: 3E */ nes_instruction_boundary(0x99D8, 7); { uint16_t a=(0x0480 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_99DB:;
    /* $99DB: C8 */ nes_instruction_boundary(0x99DB, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_99DC:;
    /* $99DC: 2E */ nes_instruction_boundary(0x99DC, 6); { uint16_t a=0x0C80; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_99DF:;
    /* $99DF: D8 */ nes_instruction_boundary(0x99DF, 2); g_cpu.D = 0;
label_99E0:;
    /* $99E0: 3C */ nes_instruction_boundary(0x99E0, 4); (void)nes_read((0x0480 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_99E3:;
    /* $99E3: D8 */ nes_instruction_boundary(0x99E3, 2); g_cpu.D = 0;
label_99E4:;
    /* $99E4: 2C */ nes_instruction_boundary(0x99E4, 4); { uint8_t m=nes_read(0x0680); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_99E7:;
    /* $99E7: 25 */ nes_instruction_boundary(0x99E7, 3); g_cpu.A &= nes_read(0xDA); FLAG_NZ(g_cpu.A);
label_99E9:;
    /* $99E9: 48 */ nes_instruction_boundary(0x99E9, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_99EA:;
    /* $99EA: C0 */ nes_instruction_boundary(0x99EA, 2); { int r=g_cpu.Y-0x1D; g_cpu.C=(g_cpu.Y>=0x1D)?1:0; FLAG_NZ(r&0xFF); }
label_99EC:;
    /* $99EC: DA */ nes_instruction_boundary(0x99EC, 2); /* NOP */
label_99ED:;
    /* $99ED: 58 */ nes_instruction_boundary(0x99ED, 2); g_cpu.I = 0;
label_99EE:;
    /* $99EE: C0 */ nes_instruction_boundary(0x99EE, 2); { int r=g_cpu.Y-0x2E; g_cpu.C=(g_cpu.Y>=0x2E)?1:0; FLAG_NZ(r&0xFF); }
label_99F0:;
    /* $99F0: EB */ nes_instruction_boundary(0x99F0, 2); { uint8_t m=0x2A; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_99F2:;
    /* $99F2: C0 */ nes_instruction_boundary(0x99F2, 2); { int r=g_cpu.Y-0x26; g_cpu.C=(g_cpu.Y>=0x26)?1:0; FLAG_NZ(r&0xFF); }
label_99F4:;
    /* $99F4: EA */ nes_instruction_boundary(0x99F4, 2); /* NOP */
label_99F5:;
    /* $99F5: 3A */ nes_instruction_boundary(0x99F5, 2); /* NOP */
label_99F6:;
    /* $99F6: C0 */ nes_instruction_boundary(0x99F6, 2); { int r=g_cpu.Y-0x1E; g_cpu.C=(g_cpu.Y>=0x1E)?1:0; FLAG_NZ(r&0xFF); }
label_99F8:;
    /* $99F8: EA */ nes_instruction_boundary(0x99F8, 2); /* NOP */
label_99F9:;
    /* $99F9: 4A */ nes_instruction_boundary(0x99F9, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_99FA:;
    /* $99FA: C0 */ nes_instruction_boundary(0x99FA, 2); { int r=g_cpu.Y-0x16; g_cpu.C=(g_cpu.Y>=0x16)?1:0; FLAG_NZ(r&0xFF); }
label_99FC:;
    /* $99FC: EA */ nes_instruction_boundary(0x99FC, 2); /* NOP */
label_99FD:;
    /* $99FD: 5A */ nes_instruction_boundary(0x99FD, 2); /* NOP */
label_99FE:;
    /* $99FE: C0 */ nes_instruction_boundary(0x99FE, 2); { int r=g_cpu.Y-0x06; g_cpu.C=(g_cpu.Y>=0x06)?1:0; FLAG_NZ(r&0xFF); }
label_9A00:;
    /* $9A00: 25 */ nes_instruction_boundary(0x9A00, 3); g_cpu.A &= nes_read(0x14); FLAG_NZ(g_cpu.A);
label_9A02:;
    /* $9A02: 48 */ nes_instruction_boundary(0x9A02, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_9A03:;
    /* $9A03: 40 */ nes_instruction_boundary(0x9A03, 6); /* RTI */ g_rti_source = 0x9A03; g_rti_bank = 14; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_99BC_b14(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_99BC_b14");
#endif
label_99BC:;
    /* $99BC: 05 */ nes_instruction_boundary(0x99BC, 3); g_cpu.A |= nes_read(0xE4); FLAG_NZ(g_cpu.A);
label_99BE:;
    /* $99BE: D0 */ nes_instruction_boundary(0x99BE, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x19DE), 14); return; }
label_99C0:;
    /* $99C0: C0 */ nes_instruction_boundary(0x99C0, 2); { int r=g_cpu.Y-0xEC; g_cpu.C=(g_cpu.Y>=0xEC)?1:0; FLAG_NZ(r&0xFF); }
label_99C2:;
    /* $99C2: C8 */ nes_instruction_boundary(0x99C2, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_99C3:;
    /* $99C3: 3E */ nes_instruction_boundary(0x99C3, 7); { uint16_t a=(0xF4C0 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_99C6:;
    /* $99C6: C8 */ nes_instruction_boundary(0x99C6, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_99C7:;
    /* $99C7: 2E */ nes_instruction_boundary(0x99C7, 6); { uint16_t a=0xECC0; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_99CA:;
    /* $99CA: D8 */ nes_instruction_boundary(0x99CA, 2); g_cpu.D = 0;
label_99CB:;
    /* $99CB: 3C */ nes_instruction_boundary(0x99CB, 4); (void)nes_read((0xF4C0 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_99CE:;
    /* $99CE: D8 */ nes_instruction_boundary(0x99CE, 2); g_cpu.D = 0;
label_99CF:;
    /* $99CF: 2C */ nes_instruction_boundary(0x99CF, 4); { uint8_t m=nes_read(0x05C0); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_99D2:;
    /* $99D2: 14 */ nes_instruction_boundary(0x99D2, 4); (void)nes_read((0xD0 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_99D4:;
    /* $99D4: 1E */ nes_instruction_boundary(0x99D4, 7); { uint16_t a=(0x0C80 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_99D7:;
    /* $99D7: C8 */ nes_instruction_boundary(0x99D7, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_99D8:;
    /* $99D8: 3E */ nes_instruction_boundary(0x99D8, 7); { uint16_t a=(0x0480 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_99DB:;
    /* $99DB: C8 */ nes_instruction_boundary(0x99DB, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_99DC:;
    /* $99DC: 2E */ nes_instruction_boundary(0x99DC, 6); { uint16_t a=0x0C80; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_99DF:;
    /* $99DF: D8 */ nes_instruction_boundary(0x99DF, 2); g_cpu.D = 0;
label_99E0:;
    /* $99E0: 3C */ nes_instruction_boundary(0x99E0, 4); (void)nes_read((0x0480 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_99E3:;
    /* $99E3: D8 */ nes_instruction_boundary(0x99E3, 2); g_cpu.D = 0;
label_99E4:;
    /* $99E4: 2C */ nes_instruction_boundary(0x99E4, 4); { uint8_t m=nes_read(0x0680); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_99E7:;
    /* $99E7: 25 */ nes_instruction_boundary(0x99E7, 3); g_cpu.A &= nes_read(0xDA); FLAG_NZ(g_cpu.A);
label_99E9:;
    /* $99E9: 48 */ nes_instruction_boundary(0x99E9, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_99EA:;
    /* $99EA: C0 */ nes_instruction_boundary(0x99EA, 2); { int r=g_cpu.Y-0x1D; g_cpu.C=(g_cpu.Y>=0x1D)?1:0; FLAG_NZ(r&0xFF); }
label_99EC:;
    /* $99EC: DA */ nes_instruction_boundary(0x99EC, 2); /* NOP */
label_99ED:;
    /* $99ED: 58 */ nes_instruction_boundary(0x99ED, 2); g_cpu.I = 0;
label_99EE:;
    /* $99EE: C0 */ nes_instruction_boundary(0x99EE, 2); { int r=g_cpu.Y-0x2E; g_cpu.C=(g_cpu.Y>=0x2E)?1:0; FLAG_NZ(r&0xFF); }
label_99F0:;
    /* $99F0: EB */ nes_instruction_boundary(0x99F0, 2); { uint8_t m=0x2A; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_99F2:;
    /* $99F2: C0 */ nes_instruction_boundary(0x99F2, 2); { int r=g_cpu.Y-0x26; g_cpu.C=(g_cpu.Y>=0x26)?1:0; FLAG_NZ(r&0xFF); }
label_99F4:;
    /* $99F4: EA */ nes_instruction_boundary(0x99F4, 2); /* NOP */
label_99F5:;
    /* $99F5: 3A */ nes_instruction_boundary(0x99F5, 2); /* NOP */
label_99F6:;
    /* $99F6: C0 */ nes_instruction_boundary(0x99F6, 2); { int r=g_cpu.Y-0x1E; g_cpu.C=(g_cpu.Y>=0x1E)?1:0; FLAG_NZ(r&0xFF); }
label_99F8:;
    /* $99F8: EA */ nes_instruction_boundary(0x99F8, 2); /* NOP */
label_99F9:;
    /* $99F9: 4A */ nes_instruction_boundary(0x99F9, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_99FA:;
    /* $99FA: C0 */ nes_instruction_boundary(0x99FA, 2); { int r=g_cpu.Y-0x16; g_cpu.C=(g_cpu.Y>=0x16)?1:0; FLAG_NZ(r&0xFF); }
label_99FC:;
    /* $99FC: EA */ nes_instruction_boundary(0x99FC, 2); /* NOP */
label_99FD:;
    /* $99FD: 5A */ nes_instruction_boundary(0x99FD, 2); /* NOP */
label_99FE:;
    /* $99FE: C0 */ nes_instruction_boundary(0x99FE, 2); { int r=g_cpu.Y-0x06; g_cpu.C=(g_cpu.Y>=0x06)?1:0; FLAG_NZ(r&0xFF); }
label_9A00:;
    /* $9A00: 25 */ nes_instruction_boundary(0x9A00, 3); g_cpu.A &= nes_read(0x14); FLAG_NZ(g_cpu.A);
label_9A02:;
    /* $9A02: 48 */ nes_instruction_boundary(0x9A02, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_9A03:;
    /* $9A03: 40 */ nes_instruction_boundary(0x9A03, 6); /* RTI */ g_rti_source = 0x9A03; g_rti_bank = 14; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_9A04:; return;
label_9A07:; return;
label_9A08:; return;
label_9A0B:; return;
label_9A0C:; return;
label_9A0E:; return;
label_9A0F:; return;
label_9A10:; return;
label_9A13:; return;
label_9A14:; return;
label_9A16:; return;
label_9A17:; return;
label_9A18:; return;
label_9A1A:; return;
label_9A1D:; return;
label_9A20:; return;
label_9A21:; return;
label_9A23:; return;
label_9A26:; return;
label_9A28:; return;
label_9A29:; return;
label_9A2B:; return;
label_9A2E:; return;
label_9A30:; return;
label_9A33:; return;
label_9A35:; return;
label_9A36:; return;
label_9A38:; return;
label_9A3B:; return;
label_9A3D:; return;
label_9A3E:; return;
label_9A40:; return;
label_9A43:; return;
label_9A46:; return;
label_9A48:; return;
label_9A4B:; return;
label_9A4D:; return;
label_9A50:; return;
label_9A52:; return;
label_9A55:; return;
label_9A57:; return;
label_9A5A:; return;
label_9A5C:; return;
label_9A5F:; return;
label_9A61:; return;
label_9A64:; return;
label_9A66:; return;
label_9A67:; return;
label_9A69:; return;
label_9A6B:; return;
label_9A6D:; return;
label_9A6F:; return;
label_9A71:; return;
label_9A73:; return;
label_9A75:; return;
label_9A77:; return;
label_9A79:; return;
label_9A7B:; return;
label_9A7D:; return;
label_9A7F:; return;
label_9A81:; return;
label_9A83:; return;
label_9A85:; return;
label_9A87:; return;
label_9A88:; return;
label_9A8A:; return;
label_9A8C:; return;
label_9A8E:; return;
label_9A90:; return;
label_9A92:; return;
label_9A94:; return;
label_9A96:; return;
label_9A98:; return;
label_9A9A:; return;
label_9A9C:; return;
label_9A9E:; return;
label_9AA0:; return;
label_9AA2:; return;
label_9AA4:; return;
label_9AA6:; return;
label_9AA8:; return;
label_9AAB:; return;
label_9AAE:; return;
label_9AB0:; return;
label_9AB3:; return;
label_9AB5:; return;
label_9AB8:; return;
label_9ABB:; return;
label_9ABD:; return;
label_9ABE:; return;
label_9AC0:; return;
label_9AC3:; return;
label_9AC6:; return;
label_9AC8:; return;
label_9AC9:; return;
label_9ACB:; return;
label_9ACD:; return;
label_9ACF:; return;
label_9AD1:; return;
label_9AD3:; return;
label_9AD5:; return;
label_9AD7:; return;
label_9AD9:; return;
label_9ADB:; return;
label_9ADD:; return;
label_9ADF:; return;
label_9AE1:; return;
label_9AE3:; return;
label_9AE5:; return;
label_9AE7:; return;
label_9AE9:; return;
label_9AEC:; return;
label_9AEF:; return;
label_9AF1:; return;
label_9AF4:; return;
label_9AF6:; return;
label_9AF9:; return;
label_9AFC:; return;
label_9AFE:; return;
label_9AFF:; return;
label_9B01:; return;
label_9B04:; return;
label_9B07:; return;
label_9B09:; return;
label_9B0C:; return;
label_9B0E:; return;
label_9B10:; return;
label_9B12:; return;
label_9B14:; return;
label_9B16:; return;
label_9B18:; return;
label_9B1A:; return;
label_9B1B:; return;
label_9B1D:; return;
label_9B20:; return;
label_9B22:; return;
label_9B24:; return;
label_9B26:; return;
label_9B28:; return;
label_9B2A:; return;
label_9B2C:; return;
label_9B2E:; return;
label_9B30:; return;
label_9B32:; return;
label_9B34:; return;
label_9B36:; return;
label_9B38:; return;
label_9B3A:; return;
label_9B3C:; return;
label_9B3E:; return;
label_9B40:; return;
label_9B42:; return;
label_9B44:; return;
label_9B46:; return;
label_9B48:; return;
label_9B4A:; return;
label_9B4C:; return;
label_9B4E:; return;
label_9B4F:; return;
label_9B52:; return;
label_9B54:; return;
label_9B56:; return;
label_9B57:; return;
label_9B5A:; return;
label_9B5B:; return;
label_9B5E:; return;
label_9B60:; return;
label_9B62:; return;
label_9B63:; return;
label_9B66:; return;
label_9B68:; return;
label_9B6A:; return;
label_9B6D:; return;
label_9B6F:; return;
label_9B72:; return;
label_9B74:; return;
label_9B75:; return;
label_9B77:; return;
label_9B7A:; return;
label_9B7D:; return;
label_9B7F:; return;
label_9B82:; return;
label_9B84:; return;
label_9B87:; return;
label_9B8A:; return;
label_9B8C:; return;
label_9B8E:; return;
label_9B90:; return;
label_9B92:; return;
label_9B94:; return;
label_9B97:; return;
label_9B99:; return;
label_9B9B:; return;
label_9B9E:; return;
label_9BA0:; return;
label_9BA3:; return;
label_9BA6:; return;
label_9BA8:; return;
label_9BAA:; return;
label_9BAC:; return;
label_9BAF:; return;
label_9BB2:; return;
label_9BB4:; return;
label_9BB7:; return;
label_9BB9:; return;
label_9BBC:; return;
label_9BBF:; return;
label_9BC1:; return;
label_9BC2:; return;
label_9BC4:; return;
label_9BC7:; return;
label_9BCA:; return;
label_9BCC:; return;
label_9BCD:; return;
label_9BCF:; return;
label_9BD1:; return;
label_9BD3:; return;
label_9BD5:; return;
label_9BD7:; return;
label_9BD9:; return;
label_9BDB:; return;
label_9BDD:; return;
label_9BDF:; return;
label_9BE1:; return;
label_9BE3:; return;
label_9BE5:; return;
label_9BE7:; return;
label_9BE9:; return;
label_9BEB:; return;
label_9BED:; return;
label_9BF0:; return;
label_9BF2:; return;
label_9BF5:; return;
label_9BF7:; return;
label_9BF8:; return;
label_9BFA:; return;
label_9BFD:; return;
label_9C00:; return;
label_9C02:; return;
label_9C05:; return;
label_9C07:; return;
label_9C08:; return;
label_9C0A:; return;
label_9C0D:; return;
label_9C0E:; return;
label_9C11:; return;
label_9C13:; return;
label_9C16:; return;
label_9C18:; return;
label_9C19:; return;
label_9C1B:; return;
label_9C1E:; return;
label_9C21:; return;
label_9C23:; return;
label_9C26:; return;
label_9C28:; return;
label_9C29:; return;
label_9C2B:; return;
label_9C2E:; return;
label_9C2F:; return;
label_9C32:; return;
label_9C34:; return;
label_9C37:; return;
label_9C39:; return;
label_9C3A:; return;
label_9C3C:; return;
label_9C3F:; return;
label_9C42:; return;
label_9C44:; return;
label_9C47:; return;
label_9C49:; return;
label_9C4C:; return;
label_9C4F:; return;
label_9C50:; return;
label_9C53:; return;
label_9C55:; return;
label_9C58:; return;
label_9C5A:; return;
label_9C5B:; return;
label_9C5D:; return;
label_9C60:; return;
label_9C63:; return;
label_9C65:; return;
label_9C68:; return;
label_9C6A:; return;
label_9C6D:; return;
label_9C70:; return;
label_9C72:; return;
label_9C75:; return;
label_9C77:; return;
label_9C7A:; return;
label_9C7B:; return;
label_9C7C:; return;
label_9C7E:; return;
label_9C80:; return;
label_9C82:; return;
label_9C84:; return;
label_9C85:; return;
label_9C87:; return;
label_9C89:; return;
label_9C8B:; return;
label_9C8D:; return;
label_9C8E:; return;
label_9C90:; return;
label_9C92:; return;
label_9C94:; return;
label_9C96:; return;
label_9C97:; return;
label_9C99:; return;
label_9C9B:; return;
label_9C9D:; return;
label_9C9F:; return;
label_9CA0:; return;
label_9CA2:; return;
label_9CA4:; return;
label_9CA6:; return;
label_9CA8:; return;
label_9CA9:; return;
label_9CAB:; return;
label_9CAD:; return;
label_9CAF:; return;
label_9CB1:; return;
label_9CB2:; return;
label_9CB4:; return;
label_9CB6:; return;
label_9CB8:; return;
label_9CBA:; return;
label_9CBB:; return;
label_9CBD:; return;
label_9CBF:; return;
label_9CC1:; return;
label_9CC3:; return;
label_9CC4:; return;
label_9CC6:; return;
label_9CC8:; return;
label_9CCA:; return;
label_9CCC:; return;
label_9CCF:; return;
label_9CD2:; return;
label_9CD5:; return;
label_9CD6:; return;
label_9CD9:; return;
label_9CDA:; return;
label_9CDD:; return;
label_9CE0:; return;
label_9CE3:; return;
label_9CE5:; return;
label_9CE7:; return;
label_9CE9:; return;
label_9CEA:; return;
label_9CED:; return;
label_9CEF:; return;
label_9CF2:; return;
label_9CF5:; return;
label_9CF8:; return;
label_9CFB:; return;
label_9CFD:; return;
label_9D00:; return;
label_9D03:; return;
label_9D05:; return;
label_9D07:; return;
label_9D0A:; return;
label_9D0D:; return;
label_9D0F:; return;
label_9D12:; return;
label_9D15:; return;
label_9D18:; return;
label_9D1B:; return;
label_9D1D:; return;
label_9D1F:; return;
label_9D22:; return;
label_9D25:; return;
label_9D28:; return;
label_9D2B:; return;
label_9D2C:; return;
label_9D2D:; return;
label_9D2F:; return;
label_9D31:; return;
label_9D33:; return;
label_9D35:; return;
label_9D36:; return;
label_9D38:; return;
label_9D3A:; return;
label_9D3C:; return;
label_9D3E:; return;
label_9D3F:; return;
label_9D41:; return;
label_9D43:; return;
label_9D45:; return;
label_9D47:; return;
label_9D48:; return;
label_9D4A:; return;
label_9D4C:; return;
label_9D4E:; return;
label_9D50:; return;
label_9D51:; return;
label_9D53:; return;
label_9D55:; return;
label_9D57:; return;
label_9D59:; return;
label_9D5A:; return;
label_9D5C:; return;
label_9D5E:; return;
label_9D60:; return;
label_9D62:; return;
label_9D63:; return;
label_9D65:; return;
label_9D67:; return;
label_9D69:; return;
label_9D6B:; return;
label_9D6C:; return;
label_9D6E:; return;
label_9D70:; return;
label_9D72:; return;
label_9D74:; return;
label_9D75:; return;
label_9D77:; return;
label_9D79:; return;
label_9D7B:; return;
label_9D7D:; return;
label_9D7E:; return;
label_9D80:; return;
label_9D82:; return;
label_9D84:; return;
label_9D86:; return;
label_9D87:; return;
label_9D89:; return;
label_9D8B:; return;
label_9D8D:; return;
label_9D8F:; return;
label_9D90:; return;
label_9D92:; return;
label_9D94:; return;
label_9D96:; return;
label_9D98:; return;
label_9D99:; return;
label_9D9B:; return;
label_9D9D:; return;
label_9D9F:; return;
label_9DA1:; return;
label_9DA2:; return;
label_9DA4:; return;
label_9DA6:; return;
label_9DA8:; return;
label_9DAA:; return;
label_9DAB:; return;
label_9DAD:; return;
label_9DAF:; return;
label_9DB1:; return;
label_9DB3:; return;
label_9DB4:; return;
label_9DB6:; return;
label_9DB8:; return;
label_9DBA:; return;
label_9DBC:; return;
label_9DBD:; return;
label_9DBF:; return;
label_9DC1:; return;
label_9DC3:; return;
label_9DC5:; return;
label_9DC6:; return;
label_9DC8:; return;
label_9DCA:; return;
label_9DCC:; return;
label_9DCE:; return;
label_9DCF:; return;
label_9DD1:; return;
label_9DD3:; return;
label_9DD5:; return;
label_9DD7:; return;
label_9DD8:; return;
label_9DDA:; return;
label_9DDC:; return;
label_9DDE:; return;
label_9DE0:; return;
label_9DE1:; return;
label_9DE4:; return;
label_9DE5:; return;
label_9DE8:; return;
label_9DEB:; return;
label_9DED:; return;
label_9DF0:; return;
label_9DF2:; return;
label_9DF5:; return;
label_9DF7:; return;
label_9DF8:; return;
label_9DFA:; return;
label_9DFC:; return;
label_9DFD:; return;
label_9DFF:; return;
label_9E01:; return;
label_9E03:; return;
label_9E06:; return;
label_9E08:; return;
label_9E0A:; return;
label_9E0C:; return;
label_9E0E:; return;
label_9E10:; return;
label_9E13:; return;
label_9E15:; return;
label_9E17:; return;
label_9E19:; return;
label_9E1B:; return;
label_9E1D:; return;
label_9E20:; return;
label_9E22:; return;
label_9E24:; return;
label_9E26:; return;
label_9E28:; return;
label_9E2A:; return;
label_9E2C:; return;
label_9E2E:; return;
label_9E30:; return;
label_9E31:; return;
label_9E33:; return;
label_9E35:; return;
label_9E37:; return;
label_9E3A:; return;
label_9E3C:; return;
label_9E3D:; return;
label_9E3E:; return;
label_9E40:; return;
label_9E41:; return;
label_9E43:; return;
label_9E45:; return;
label_9E46:; return;
label_9E48:; return;
label_9E4A:; return;
label_9E4D:; return;
label_9E4F:; return;
label_9E51:; return;
label_9E54:; return;
label_9E56:; return;
label_9E58:; return;
label_9E5A:; return;
label_9E5C:; return;
label_9E5F:; return;
label_9E62:; return;
label_9E63:; return;
label_9E65:; return;
label_9E68:; return;
label_9E6B:; return;
label_9E6C:; return;
label_9E6D:; return;
label_9E6F:; return;
label_9E71:; return;
label_9E73:; return;
label_9E75:; return;
label_9E76:; return;
label_9E78:; return;
label_9E7A:; return;
label_9E7C:; return;
label_9E7E:; return;
label_9E7F:; return;
label_9E81:; return;
label_9E83:; return;
label_9E85:; return;
label_9E87:; return;
label_9E8A:; return;
label_9E8C:; return;
label_9E8E:; return;
label_9E90:; return;
label_9E92:; return;
label_9E94:; return;
label_9E97:; return;
label_9E99:; return;
label_9E9B:; return;
label_9E9D:; return;
label_9E9F:; return;
label_9EA1:; return;
label_9EA4:; return;
label_9EA6:; return;
label_9EA8:; return;
label_9EAA:; return;
label_9EAC:; return;
label_9EAE:; return;
label_9EB0:; return;
label_9EB2:; return;
label_9EB5:; return;
label_9EB6:; return;
label_9EB9:; return;
label_9EBB:; return;
label_9EBE:; return;
label_9EC0:; return;
label_9EC3:; return;
label_9EC4:; return;
label_9EC7:; return;
label_9EC9:; return;
label_9ECC:; return;
label_9ECD:; return;
label_9ED0:; return;
label_9ED2:; return;
label_9ED4:; return;
label_9ED6:; return;
label_9ED9:; return;
label_9EDB:; return;
label_9EDE:; return;
label_9EDF:; return;
label_9EE2:; return;
label_9EE4:; return;
label_9EE7:; return;
label_9EE9:; return;
label_9EEC:; return;
label_9EEE:; return;
label_9EF0:; return;
label_9EF2:; return;
label_9EF5:; return;
label_9EF7:; return;
label_9EF8:; return;
label_9EFA:; return;
label_9EFC:; return;
label_9EFE:; return;
label_9EFF:; return;
label_9F01:; return;
label_9F02:; return;
label_9F03:; return;
label_9F05:; return;
label_9F07:; return;
label_9F09:; return;
label_9F0B:; return;
label_9F0E:; return;
label_9F11:; return;
label_9F14:; return;
label_9F15:; return;
label_9F18:; return;
label_9F19:; return;
label_9F1C:; return;
label_9F1F:; return;
label_9F22:; return;
label_9F25:; return;
label_9F28:; return;
label_9F2A:; return;
label_9F2B:; return;
label_9F2D:; return;
label_9F2E:; return;
label_9F2F:; return;
label_9F31:; return;
label_9F32:; return;
label_9F34:; return;
label_9F35:; return;
label_9F37:; return;
label_9F38:; return;
label_9F39:; return;
label_9F3B:; return;
label_9F3C:; return;
label_9F3E:; return;
label_9F3F:; return;
label_9F41:; return;
label_9F42:; return;
label_9F43:; return;
label_9F45:; return;
label_9F46:; return;
label_9F48:; return;
label_9F49:; return;
label_9F4B:; return;
label_9F4C:; return;
label_9F4D:; return;
label_9F4F:; return;
label_9F50:; return;
label_9F52:; return;
label_9F53:; return;
label_9F55:; return;
label_9F56:; return;
label_9F57:; return;
label_9F59:; return;
label_9F5A:; return;
label_9F5C:; return;
label_9F5D:; return;
label_9F5F:; return;
label_9F60:; return;
label_9F61:; return;
label_9F63:; return;
label_9F64:; return;
label_9F67:; return;
label_9F69:; return;
label_9F6A:; return;
label_9F6D:; return;
label_9F6F:; return;
label_9F70:; return;
label_9F73:; return;
label_9F74:; return;
label_9F76:; return;
label_9F77:; return;
label_9F79:; return;
label_9F7A:; return;
label_9F7B:; return;
label_9F7D:; return;
label_9F7E:; return;
label_9F80:; return;
label_9F81:; return;
label_9F83:; return;
label_9F84:; return;
label_9F85:; return;
label_9F87:; return;
label_9F88:; return;
label_9F8A:; return;
label_9F8B:; return;
label_9F8D:; return;
label_9F8E:; return;
label_9F8F:; return;
label_9F91:; return;
label_9F92:; return;
label_9F94:; return;
label_9F95:; return;
label_9F97:; return;
label_9F98:; return;
label_9F99:; return;
label_9F9B:; return;
label_9F9C:; return;
label_9F9E:; return;
label_9F9F:; return;
label_9FA1:; return;
label_9FA2:; return;
label_9FA3:; return;
label_9FA5:; return;
label_9FA6:; return;
label_9FA7:; return;
label_9FA8:; return;
label_9FAA:; return;
label_9FAC:; return;
label_9FAE:; return;
label_9FB0:; return;
label_9FB1:; return;
label_9FB3:; return;
label_9FB5:; return;
label_9FB7:; return;
label_9FB9:; return;
label_9FBC:; return;
label_9FBE:; return;
label_9FC1:; return;
label_9FC4:; return;
label_9FC6:; return;
label_9FC7:; return;
label_9FC8:; return;
label_9FCA:; return;
label_9FCB:; return;
label_9FCC:; return;
label_9FCD:; return;
label_9FCF:; return;
label_9FD1:; return;
label_9FD3:; return;
label_9FD5:; return;
label_9FD6:; return;
label_9FD8:; return;
label_9FD9:; return;
label_9FDA:; return;
label_9FDC:; return;
label_9FDD:; return;
label_9FDE:; return;
label_9FDF:; return;
label_9FE1:; return;
label_9FE3:; return;
label_9FE5:; return;
label_9FE7:; return;
label_9FEA:; return;
label_9FEB:; return;
label_9FED:; return;
label_9FEF:; return;
label_9FF1:; return;
label_9FF3:; return;
label_9FF5:; return;
label_9FF7:; return;
label_9FF9:; return;
label_9FFA:; return;
label_9FFD:; return;
label_9FFF:; return;
label_A000:; return;
label_A002:; return;
label_A005:; return;
label_A006:; return;
label_A009:; return;
label_A00C:; return;
label_A00F:; return;
label_A011:; return;
label_A014:; return;
label_A016:; return;
label_A018:; return;
label_A01B:; return;
label_A01C:; return;
label_A01E:; return;
label_A020:; return;
label_A023:; return;
label_A026:; return;
label_A028:; return;
label_A029:; return;
label_A02B:; return;
label_A02E:; return;
label_A031:; return;
label_A033:; return;
label_A036:; return;
label_A038:; return;
label_A03A:; return;
label_A03D:; return;
label_A040:; return;
label_A042:; return;
label_A045:; return;
label_A048:; return;
label_A04A:; return;
label_A04C:; return;
label_A04F:; return;
label_A050:; return;
label_A052:; return;
label_A054:; return;
label_A055:; return;
label_A058:; return;
label_A05B:; return;
label_A05E:; return;
label_A061:; return;
label_A063:; return;
label_A066:; return;
label_A068:; return;
label_A06B:; return;
label_A06D:; return;
label_A06F:; return;
label_A071:; return;
label_A073:; return;
label_A075:; return;
label_A078:; return;
label_A07A:; return;
label_A07D:; return;
label_A07E:; return;
label_A080:; return;
label_A083:; return;
label_A086:; return;
label_A089:; return;
label_A08A:; return;
label_A08C:; return;
label_A08D:; return;
label_A08F:; return;
label_A092:; return;
label_A094:; return;
label_A097:; return;
label_A098:; return;
label_A09A:; return;
label_A09D:; return;
label_A09E:; return;
label_A0A0:; return;
label_A0A2:; return;
label_A0A5:; return;
label_A0A8:; return;
label_A0AA:; return;
label_A0AD:; return;
label_A0AE:; return;
label_A0B0:; return;
label_A0B2:; return;
label_A0B5:; return;
label_A0B8:; return;
label_A0B9:; return;
label_A0BB:; return;
label_A0BC:; return;
label_A0BE:; return;
label_A0BF:; return;
label_A0C2:; return;
label_A0C3:; return;
label_A0C6:; return;
label_A0C7:; return;
label_A0C8:; return;
label_A0CA:; return;
label_A0CB:; return;
label_A0CE:; return;
label_A0D1:; return;
label_A0D3:; return;
label_A0D6:; return;
label_A0D9:; return;
label_A0DC:; return;
label_A0DF:; return;
label_A0E2:; return;
label_A0E5:; return;
label_A0E8:; return;
label_A0E9:; return;
label_A0EB:; return;
label_A0EE:; return;
label_A0EF:; return;
label_A0F1:; return;
label_A0F4:; return;
label_A0F5:; return;
label_A0F7:; return;
label_A0FA:; return;
label_A0FC:; return;
label_A0FF:; return;
label_A102:; return;
label_A104:; return;
label_A105:; return;
label_A106:; return;
label_A108:; return;
label_A10A:; return;
label_A10D:; return;
label_A10E:; return;
label_A110:; return;
label_A112:; return;
label_A115:; return;
label_A118:; return;
label_A119:; return;
label_A11B:; return;
label_A11C:; return;
label_A11E:; return;
label_A11F:; return;
label_A122:; return;
label_A124:; return;
label_A127:; return;
label_A129:; return;
label_A12B:; return;
label_A12D:; return;
label_A130:; return;
label_A133:; return;
label_A135:; return;
label_A138:; return;
label_A13B:; return;
label_A13D:; return;
label_A13F:; return;
label_A141:; return;
label_A143:; return;
label_A146:; return;
label_A148:; return;
label_A14B:; return;
label_A14D:; return;
label_A14E:; return;
label_A150:; return;
label_A152:; return;
label_A153:; return;
label_A155:; return;
label_A158:; return;
label_A15A:; return;
label_A15D:; return;
label_A15F:; return;
label_A162:; return;
label_A164:; return;
label_A167:; return;
label_A169:; return;
label_A16C:; return;
label_A16E:; return;
label_A171:; return;
label_A173:; return;
label_A176:; return;
label_A178:; return;
label_A17B:; return;
label_A17D:; return;
label_A180:; return;
label_A182:; return;
label_A185:; return;
label_A188:; return;
label_A18B:; return;
label_A18D:; return;
label_A190:; return;
label_A192:; return;
label_A195:; return;
label_A197:; return;
label_A19A:; return;
label_A19C:; return;
label_A19F:; return;
label_A1A1:; return;
label_A1A4:; return;
label_A1A5:; return;
label_A1A7:; return;
label_A1A9:; return;
label_A1AC:; return;
label_A1AE:; return;
label_A1B0:; return;
label_A1B3:; return;
label_A1B5:; return;
label_A1B8:; return;
label_A1B9:; return;
label_A1BB:; return;
label_A1BE:; return;
label_A1C1:; return;
label_A1C2:; return;
label_A1C3:; return;
label_A1C5:; return;
label_A1C7:; return;
label_A1C8:; return;
label_A1CB:; return;
label_A1CD:; return;
label_A1D0:; return;
label_A1D3:; return;
label_A1D5:; return;
label_A1D8:; return;
label_A1DB:; return;
label_A1DC:; return;
label_A1DD:; return;
label_A1DE:; return;
label_A1E0:; return;
label_A1E1:; return;
label_A1E2:; return;
label_A1E3:; return;
label_A1E5:; return;
label_A1E7:; return;
label_A1E8:; return;
label_A1EB:; return;
label_A1ED:; return;
label_A1F0:; return;
label_A1F3:; return;
label_A1F5:; return;
label_A1F8:; return;
label_A1FB:; return;
label_A1FC:; return;
label_A1FD:; return;
label_A1FE:; return;
label_A200:; return;
label_A201:; return;
label_A202:; return;
label_A203:; return;
label_A205:; return;
label_A207:; return;
label_A208:; return;
label_A20B:; return;
label_A20D:; return;
label_A210:; return;
label_A213:; return;
label_A215:; return;
label_A218:; return;
label_A21B:; return;
label_A21C:; return;
label_A21D:; return;
label_A21E:; return;
label_A220:; return;
label_A221:; return;
label_A222:; return;
label_A224:; return;
label_A225:; return;
label_A228:; return;
label_A22A:; return;
label_A22D:; return;
label_A230:; return;
label_A232:; return;
label_A235:; return;
label_A238:; return;
label_A239:; return;
label_A23A:; return;
label_A23C:; return;
label_A23F:; return;
label_A241:; return;
label_A243:; return;
label_A245:; return;
label_A248:; return;
label_A249:; return;
label_A24A:; return;
label_A24C:; return;
label_A24E:; return;
label_A250:; return;
label_A252:; return;
label_A254:; return;
label_A256:; return;
label_A258:; return;
label_A25B:; return;
label_A25E:; return;
label_A260:; return;
label_A262:; return;
label_A264:; return;
label_A267:; return;
label_A269:; return;
label_A26B:; return;
label_A26D:; return;
label_A26F:; return;
label_A271:; return;
label_A273:; return;
label_A276:; return;
label_A278:; return;
label_A27B:; return;
label_A27D:; return;
label_A280:; return;
label_A282:; return;
label_A285:; return;
label_A288:; return;
label_A28A:; return;
label_A28C:; return;
label_A28E:; return;
label_A290:; return;
label_A293:; return;
label_A295:; return;
label_A297:; return;
label_A298:; return;
label_A29B:; return;
label_A29E:; return;
label_A2A1:; return;
label_A2A4:; return;
label_A2A5:; return;
label_A2A8:; return;
label_A2AA:; return;
label_A2AC:; return;
label_A2AF:; return;
label_A2B0:; return;
label_A2B2:; return;
label_A2B5:; return;
label_A2B8:; return;
label_A2BB:; return;
label_A2BC:; return;
label_A2BD:; return;
label_A2BF:; return;
label_A2C2:; return;
label_A2C5:; return;
label_A2C7:; return;
label_A2C9:; return;
label_A2CA:; return;
label_A2CB:; return;
label_A2CD:; return;
label_A2CE:; return;
label_A2CF:; return;
label_A2D1:; return;
label_A2D3:; return;
label_A2D4:; return;
label_A2D5:; return;
label_A2D7:; return;
label_A2D9:; return;
label_A2DA:; return;
label_A2DB:; return;
label_A2DD:; return;
label_A2E0:; return;
label_A2E3:; return;
label_A2E6:; return;
label_A2E9:; return;
label_A2EB:; return;
label_A2EC:; return;
label_A2ED:; return;
label_A2EE:; return;
label_A2F1:; return;
label_A2F4:; return;
label_A2F7:; return;
label_A2FA:; return;
label_A2FD:; return;
label_A300:; return;
label_A302:; return;
label_A305:; return;
label_A306:; return;
label_A308:; return;
label_A30A:; return;
label_A30C:; return;
label_A30E:; return;
label_A310:; return;
label_A313:; return;
label_A316:; return;
label_A317:; return;
label_A318:; return;
label_A319:; return;
label_A31A:; return;
label_A31B:; return;
label_A31E:; return;
label_A31F:; return;
label_A322:; return;
label_A325:; return;
label_A326:; return;
label_A328:; return;
label_A32A:; return;
label_A32C:; return;
label_A32F:; return;
label_A330:; return;
label_A331:; return;
label_A332:; return;
label_A333:; return;
label_A335:; return;
label_A338:; return;
label_A33A:; return;
label_A33C:; return;
label_A33F:; return;
label_A342:; return;
label_A345:; return;
label_A347:; return;
label_A349:; return;
label_A34C:; return;
label_A34E:; return;
label_A351:; return;
label_A352:; return;
label_A353:; return;
label_A354:; return;
label_A355:; return;
label_A356:; return;
label_A358:; return;
label_A35A:; return;
label_A35C:; return;
label_A35E:; return;
label_A360:; return;
label_A362:; return;
label_A364:; return;
label_A366:; return;
label_A369:; return;
label_A36B:; return;
label_A36D:; return;
label_A370:; return;
label_A371:; return;
label_A373:; return;
label_A374:; return;
label_A376:; return;
label_A379:; return;
label_A37C:; return;
label_A37E:; return;
label_A380:; return;
label_A383:; return;
label_A386:; return;
label_A388:; return;
label_A38B:; return;
label_A38E:; return;
label_A390:; return;
label_A392:; return;
label_A395:; return;
label_A398:; return;
label_A39B:; return;
label_A39D:; return;
label_A39F:; return;
label_A3A2:; return;
label_A3A5:; return;
label_A3A8:; return;
label_A3AA:; return;
label_A3AC:; return;
label_A3AF:; return;
label_A3B2:; return;
label_A3B4:; return;
label_A3B7:; return;
label_A3BA:; return;
label_A3BC:; return;
label_A3BE:; return;
label_A3C1:; return;
label_A3C4:; return;
label_A3C7:; return;
label_A3C9:; return;
label_A3CB:; return;
label_A3CE:; return;
label_A3D1:; return;
label_A3D4:; return;
label_A3D7:; return;
label_A3DA:; return;
label_A3DC:; return;
label_A3DE:; return;
label_A3E1:; return;
label_A3E2:; return;
label_A3E5:; return;
label_A3E8:; return;
label_A3E9:; return;
label_A3EA:; return;
label_A3EB:; return;
label_A3ED:; return;
label_A3EF:; return;
label_A3F2:; return;
label_A3F4:; return;
label_A3F6:; return;
label_A3F8:; return;
label_A3FA:; return;
label_A3FB:; return;
label_A3FC:; return;
label_A3FE:; return;
label_A401:; return;
label_A404:; return;
label_A406:; return;
label_A408:; return;
label_A40B:; return;
label_A40D:; return;
label_A40E:; return;
label_A411:; return;
label_A414:; return;
label_A416:; return;
label_A418:; return;
label_A41B:; return;
label_A41E:; return;
label_A421:; return;
label_A423:; return;
label_A425:; return;
label_A427:; return;
label_A42A:; return;
label_A42D:; return;
label_A430:; return;
label_A431:; return;
label_A434:; return;
label_A436:; return;
label_A439:; return;
label_A43B:; return;
label_A43E:; return;
label_A441:; return;
label_A443:; return;
label_A445:; return;
label_A447:; return;
label_A448:; return;
label_A44A:; return;
label_A44B:; return;
label_A44C:; return;
label_A44E:; return;
label_A450:; return;
label_A451:; return;
label_A453:; return;
label_A454:; return;
label_A456:; return;
label_A458:; return;
label_A45B:; return;
label_A45C:; return;
label_A45F:; return;
label_A460:; return;
label_A463:; return;
label_A465:; return;
label_A467:; return;
label_A468:; return;
label_A46B:; return;
label_A46D:; return;
label_A46E:; return;
label_A471:; return;
label_A473:; return;
label_A474:; return;
label_A476:; return;
label_A477:; return;
label_A479:; return;
label_A47A:; return;
label_A47C:; return;
label_A47E:; return;
label_A480:; return;
label_A483:; return;
label_A485:; return;
label_A486:; return;
label_A489:; return;
label_A48B:; return;
label_A48C:; return;
label_A48E:; return;
label_A48F:; return;
label_A491:; return;
label_A493:; return;
label_A496:; return;
label_A497:; return;
label_A49A:; return;
label_A49C:; return;
label_A49E:; return;
label_A49F:; return;
label_A4A2:; return;
label_A4A4:; return;
label_A4A5:; return;
label_A4A8:; return;
label_A4A9:; return;
label_A4AA:; return;
label_A4AD:; return;
label_A4AF:; return;
label_A4B0:; return;
label_A4B2:; return;
label_A4B4:; return;
label_A4B6:; return;
label_A4B9:; return;
label_A4BA:; return;
label_A4BC:; return;
label_A4BF:; return;
label_A4C1:; return;
label_A4C4:; return;
label_A4C6:; return;
label_A4C9:; return;
label_A4CB:; return;
label_A4CC:; return;
label_A4CE:; return;
label_A4D0:; return;
label_A4D2:; return;
label_A4D5:; return;
label_A4D7:; return;
label_A4D9:; return;
label_A4DC:; return;
label_A4DF:; return;
label_A4E0:; return;
label_A4E2:; return;
label_A4E4:; return;
label_A4E6:; return;
label_A4E8:; return;
label_A4E9:; return;
label_A4EA:; return;
label_A4ED:; return;
label_A4EE:; return;
label_A4EF:; return;
label_A4F2:; return;
label_A4F4:; return;
label_A4F7:; return;
label_A4F9:; return;
label_A4FA:; return;
label_A4FB:; return;
label_A4FC:; return;
label_A4FE:; return;
label_A500:; return;
label_A501:; return;
label_A503:; return;
label_A506:; return;
label_A507:; return;
label_A508:; return;
label_A50A:; return;
label_A50B:; return;
label_A50E:; return;
label_A510:; return;
label_A512:; return;
label_A515:; return;
label_A517:; return;
label_A519:; return;
label_A51A:; return;
label_A51B:; return;
label_A51C:; return;
label_A51D:; return;
label_A51E:; return;
label_A51F:; return;
label_A522:; return;
label_A525:; return;
label_A528:; return;
label_A52A:; return;
label_A52D:; return;
label_A530:; return;
label_A532:; return;
label_A535:; return;
label_A536:; return;
label_A537:; return;
label_A538:; return;
label_A539:; return;
label_A53A:; return;
label_A53D:; return;
label_A53E:; return;
label_A541:; return;
label_A543:; return;
label_A545:; return;
label_A547:; return;
label_A549:; return;
label_A54B:; return;
label_A54D:; return;
label_A550:; return;
label_A553:; return;
label_A555:; return;
label_A557:; return;
label_A55A:; return;
label_A55D:; return;
label_A55F:; return;
label_A561:; return;
label_A563:; return;
label_A565:; return;
label_A567:; return;
label_A56A:; return;
label_A56D:; return;
label_A56F:; return;
label_A571:; return;
label_A573:; return;
label_A575:; return;
label_A578:; return;
label_A57A:; return;
label_A57C:; return;
label_A57F:; return;
label_A580:; return;
label_A582:; return;
label_A585:; return;
label_A587:; return;
label_A589:; return;
label_A58B:; return;
label_A58D:; return;
label_A58F:; return;
label_A591:; return;
label_A593:; return;
label_A596:; return;
label_A599:; return;
label_A59B:; return;
label_A59D:; return;
label_A59F:; return;
label_A5A1:; return;
label_A5A4:; return;
label_A5A5:; return;
label_A5A6:; return;
label_A5A7:; return;
label_A5A9:; return;
label_A5AB:; return;
label_A5AD:; return;
label_A5AF:; return;
label_A5B1:; return;
label_A5B3:; return;
label_A5B6:; return;
label_A5B8:; return;
label_A5BA:; return;
label_A5BC:; return;
label_A5BE:; return;
label_A5C0:; return;
label_A5C3:; return;
label_A5C6:; return;
label_A5C7:; return;
label_A5C9:; return;
label_A5CC:; return;
label_A5CE:; return;
label_A5D0:; return;
label_A5D2:; return;
label_A5D5:; return;
label_A5D6:; return;
label_A5D9:; return;
label_A5DB:; return;
label_A5DE:; return;
label_A5E0:; return;
label_A5E3:; return;
label_A5E6:; return;
label_A5E7:; return;
label_A5E9:; return;
label_A5EC:; return;
label_A5EE:; return;
label_A5F0:; return;
label_A5F3:; return;
label_A5F5:; return;
label_A5F6:; return;
label_A5F9:; return;
label_A5FA:; return;
label_A5FB:; return;
label_A5FC:; return;
label_A5FD:; return;
label_A5FF:; return;
label_A602:; return;
label_A604:; return;
label_A605:; return;
label_A607:; return;
label_A609:; return;
label_A60B:; return;
label_A60D:; return;
label_A60F:; return;
label_A611:; return;
label_A613:; return;
label_A614:; return;
label_A616:; return;
label_A617:; return;
label_A61A:; return;
label_A61B:; return;
label_A61C:; return;
label_A61D:; return;
label_A61E:; return;
label_A620:; return;
label_A621:; return;
label_A623:; return;
label_A625:; return;
label_A627:; return;
label_A629:; return;
label_A62C:; return;
label_A62E:; return;
label_A630:; return;
label_A632:; return;
label_A634:; return;
label_A636:; return;
label_A638:; return;
label_A63A:; return;
label_A63B:; return;
label_A63D:; return;
label_A63F:; return;
label_A641:; return;
label_A643:; return;
label_A645:; return;
label_A647:; return;
label_A648:; return;
label_A64A:; return;
label_A64C:; return;
label_A64E:; return;
label_A651:; return;
label_A653:; return;
label_A655:; return;
label_A656:; return;
label_A657:; return;
label_A659:; return;
label_A65B:; return;
label_A65D:; return;
label_A660:; return;
label_A662:; return;
label_A664:; return;
label_A665:; return;
label_A666:; return;
label_A668:; return;
label_A66B:; return;
label_A66C:; return;
label_A66D:; return;
label_A66E:; return;
label_A670:; return;
label_A672:; return;
label_A673:; return;
label_A675:; return;
label_A677:; return;
label_A679:; return;
label_A67A:; return;
label_A67C:; return;
label_A67E:; return;
label_A680:; return;
label_A682:; return;
label_A684:; return;
label_A686:; return;
label_A688:; return;
label_A68A:; return;
label_A68C:; return;
label_A68E:; return;
label_A690:; return;
label_A692:; return;
label_A694:; return;
label_A696:; return;
label_A698:; return;
label_A69A:; return;
label_A69C:; return;
label_A69D:; return;
label_A69E:; return;
label_A69F:; return;
label_A6A1:; return;
label_A6A3:; return;
label_A6A5:; return;
label_A6A8:; return;
label_A6A9:; return;
label_A6AC:; return;
label_A6AE:; return;
label_A6B0:; return;
label_A6B2:; return;
label_A6B4:; return;
label_A6B6:; return;
label_A6B8:; return;
label_A6BA:; return;
label_A6BC:; return;
label_A6BE:; return;
label_A6C0:; return;
label_A6C2:; return;
label_A6C3:; return;
label_A6C6:; return;
label_A6C7:; return;
label_A6C9:; return;
label_A6CB:; return;
label_A6CD:; return;
label_A6D0:; return;
label_A6D1:; return;
label_A6D3:; return;
label_A6D5:; return;
label_A6D7:; return;
label_A6DA:; return;
label_A6DB:; return;
label_A6DE:; return;
label_A6DF:; return;
label_A6E1:; return;
label_A6E2:; return;
label_A6E3:; return;
label_A6E5:; return;
label_A6E8:; return;
label_A6E9:; return;
label_A6EB:; return;
label_A6ED:; return;
label_A6EF:; return;
label_A6F1:; return;
label_A6F3:; return;
label_A6F6:; return;
label_A6F7:; return;
label_A6F8:; return;
label_A6F9:; return;
label_A6FB:; return;
label_A6FC:; return;
label_A6FD:; return;
label_A700:; return;
label_A701:; return;
label_A702:; return;
label_A703:; return;
label_A704:; return;
label_A705:; return;
label_A707:; return;
label_A709:; return;
label_A70B:; return;
label_A70E:; return;
label_A70F:; return;
label_A712:; return;
label_A714:; return;
label_A716:; return;
label_A718:; return;
label_A71A:; return;
label_A71C:; return;
label_A71E:; return;
label_A720:; return;
label_A722:; return;
label_A724:; return;
label_A726:; return;
label_A728:; return;
label_A72A:; return;
label_A72C:; return;
label_A72E:; return;
label_A730:; return;
label_A732:; return;
label_A734:; return;
label_A736:; return;
label_A738:; return;
label_A739:; return;
label_A73B:; return;
label_A73E:; return;
label_A741:; return;
label_A744:; return;
label_A747:; return;
label_A748:; return;
label_A749:; return;
label_A74C:; return;
label_A74F:; return;
label_A750:; return;
label_A753:; return;
label_A756:; return;
label_A758:; return;
label_A75B:; return;
label_A75C:; return;
label_A75E:; return;
label_A760:; return;
label_A761:; return;
label_A764:; return;
label_A766:; return;
label_A768:; return;
label_A76A:; return;
label_A76C:; return;
label_A76D:; return;
label_A770:; return;
label_A773:; return;
label_A776:; return;
label_A778:; return;
label_A77A:; return;
label_A77D:; return;
label_A780:; return;
label_A783:; return;
label_A786:; return;
label_A789:; return;
label_A78C:; return;
label_A78F:; return;
label_A791:; return;
label_A794:; return;
label_A797:; return;
label_A79A:; return;
label_A79C:; return;
label_A79E:; return;
label_A7A0:; return;
label_A7A3:; return;
label_A7A6:; return;
label_A7A8:; return;
label_A7A9:; return;
label_A7AB:; return;
label_A7AE:; return;
label_A7B0:; return;
label_A7B2:; return;
label_A7B3:; return;
label_A7B5:; return;
label_A7B8:; return;
label_A7BA:; return;
label_A7BC:; return;
label_A7BD:; return;
label_A7BF:; return;
label_A7C1:; return;
label_A7C3:; return;
label_A7C5:; return;
label_A7C7:; return;
label_A7C8:; return;
label_A7CA:; return;
label_A7CC:; return;
label_A7CE:; return;
label_A7D1:; return;
label_A7D4:; return;
label_A7D7:; return;
label_A7D8:; return;
label_A7DB:; return;
label_A7DD:; return;
label_A7DF:; return;
label_A7E1:; return;
label_A7E4:; return;
label_A7E5:; return;
label_A7E6:; return;
label_A7E8:; return;
label_A7EB:; return;
label_A7EC:; return;
label_A7EF:; return;
label_A7F1:; return;
label_A7F4:; return;
label_A7F5:; return;
label_A7F6:; return;
label_A7F9:; return;
label_A7FC:; return;
label_A7FE:; return;
label_A800:; return;
label_A803:; return;
label_A806:; return;
label_A809:; return;
label_A80A:; return;
label_A80C:; return;
label_A80F:; return;
label_A812:; return;
label_A815:; return;
label_A817:; return;
label_A818:; return;
label_A819:; return;
label_A81C:; return;
label_A81E:; return;
label_A821:; return;
label_A822:; return;
label_A824:; return;
label_A827:; return;
label_A828:; return;
label_A829:; return;
label_A82B:; return;
label_A82D:; return;
label_A830:; return;
label_A833:; return;
label_A836:; return;
label_A838:; return;
label_A83B:; return;
label_A83E:; return;
label_A841:; return;
label_A844:; return;
label_A846:; return;
label_A849:; return;
label_A84B:; return;
label_A84E:; return;
label_A851:; return;
label_A853:; return;
label_A856:; return;
label_A859:; return;
label_A85A:; return;
label_A85D:; return;
label_A85F:; return;
label_A861:; return;
label_A864:; return;
label_A867:; return;
label_A86A:; return;
label_A86B:; return;
label_A86E:; return;
label_A871:; return;
label_A874:; return;
label_A876:; return;
label_A879:; return;
label_A87C:; return;
label_A87E:; return;
label_A880:; return;
label_A882:; return;
label_A884:; return;
label_A886:; return;
label_A887:; return;
label_A889:; return;
label_A88B:; return;
label_A88D:; return;
label_A890:; return;
label_A891:; return;
label_A894:; return;
label_A897:; return;
label_A898:; return;
label_A89A:; return;
label_A89C:; return;
label_A89D:; return;
label_A89F:; return;
label_A8A2:; return;
label_A8A4:; return;
label_A8A6:; return;
label_A8A8:; return;
label_A8A9:; return;
label_A8AC:; return;
label_A8AF:; return;
label_A8B1:; return;
label_A8B2:; return;
label_A8B4:; return;
label_A8B6:; return;
label_A8B8:; return;
label_A8BA:; return;
label_A8BC:; return;
label_A8BE:; return;
label_A8C0:; return;
label_A8C2:; return;
label_A8C4:; return;
label_A8C6:; return;
label_A8C8:; return;
label_A8CA:; return;
label_A8CC:; return;
label_A8CE:; return;
label_A8D0:; return;
label_A8D2:; return;
label_A8D4:; return;
label_A8D6:; return;
label_A8D8:; return;
label_A8DA:; return;
label_A8DC:; return;
label_A8DE:; return;
label_A8E0:; return;
label_A8E2:; return;
label_A8E4:; return;
label_A8E6:; return;
label_A8E8:; return;
label_A8EA:; return;
label_A8EC:; return;
label_A8EE:; return;
label_A8F0:; return;
label_A8F2:; return;
label_A8F4:; return;
label_A8F6:; return;
label_A8F8:; return;
label_A8FA:; return;
label_A8FC:; return;
label_A8FE:; return;
label_A900:; return;
label_A902:; return;
label_A904:; return;
label_A906:; return;
label_A907:; return;
label_A909:; return;
label_A90C:; return;
label_A90E:; return;
label_A90F:; return;
label_A911:; return;
label_A913:; return;
label_A915:; return;
label_A916:; return;
label_A917:; return;
label_A919:; return;
label_A91C:; return;
label_A91E:; return;
label_A91F:; return;
label_A921:; return;
label_A923:; return;
label_A925:; return;
label_A927:; return;
label_A929:; return;
label_A92C:; return;
label_A92D:; return;
label_A930:; return;
label_A932:; return;
label_A933:; return;
label_A935:; return;
label_A936:; return;
label_A937:; return;
label_A938:; return;
label_A93A:; return;
label_A93B:; return;
label_A93D:; return;
label_A93F:; return;
label_A941:; return;
label_A943:; return;
label_A944:; return;
label_A946:; return;
label_A947:; return;
label_A948:; return;
label_A94A:; return;
label_A94B:; return;
label_A94C:; return;
label_A94E:; return;
label_A94F:; return;
label_A951:; return;
label_A954:; return;
label_A955:; return;
label_A957:; return;
label_A959:; return;
label_A95B:; return;
label_A95D:; return;
label_A960:; return;
label_A962:; return;
label_A963:; return;
label_A966:; return;
label_A968:; return;
label_A96B:; return;
label_A96D:; return;
label_A96F:; return;
label_A970:; return;
label_A971:; return;
label_A974:; return;
label_A976:; return;
label_A979:; return;
label_A97A:; return;
label_A97C:; return;
label_A97D:; return;
label_A97E:; return;
label_A981:; return;
label_A983:; return;
label_A985:; return;
label_A987:; return;
label_A988:; return;
label_A98A:; return;
label_A98D:; return;
label_A98F:; return;
label_A992:; return;
label_A994:; return;
label_A996:; return;
label_A997:; return;
label_A999:; return;
label_A99B:; return;
label_A99D:; return;
label_A99E:; return;
label_A99F:; return;
label_A9A0:; return;
label_A9A1:; return;
label_A9A2:; return;
label_A9A3:; return;
label_A9A5:; return;
label_A9A7:; return;
label_A9A9:; return;
label_A9AC:; return;
label_A9AF:; return;
label_A9B1:; return;
label_A9B3:; return;
label_A9B4:; return;
label_A9B5:; return;
label_A9B6:; return;
label_A9B7:; return;
label_A9B9:; return;
label_A9BA:; return;
label_A9BC:; return;
label_A9BE:; return;
label_A9C0:; return;
label_A9C2:; return;
label_A9C5:; return;
label_A9C7:; return;
label_A9C9:; return;
label_A9CB:; return;
label_A9CD:; return;
label_A9CF:; return;
label_A9D1:; return;
label_A9D3:; return;
label_A9D5:; return;
label_A9D7:; return;
label_A9DA:; return;
label_A9DD:; return;
label_A9DF:; return;
label_A9E1:; return;
label_A9E3:; return;
label_A9E5:; return;
label_A9E7:; return;
label_A9E9:; return;
label_A9EC:; return;
label_A9EF:; return;
label_A9F2:; return;
label_A9F5:; return;
label_A9F7:; return;
label_A9F9:; return;
label_A9FB:; return;
label_A9FD:; return;
label_A9FF:; return;
label_AA01:; return;
label_AA03:; return;
label_AA06:; return;
label_AA09:; return;
label_AA0C:; return;
label_AA0F:; return;
label_AA12:; return;
}

void func_99D1_b14(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_99D1_b14");
#endif
label_99D1:;
    /* $99D1: 05 */ nes_instruction_boundary(0x99D1, 3); g_cpu.A |= nes_read(0x14); FLAG_NZ(g_cpu.A);
label_99D3:;
    /* $99D3: D0 */ nes_instruction_boundary(0x99D3, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x19F3), 14); return; }
label_99D5:;
    /* $99D5: 80 */ nes_instruction_boundary(0x99D5, 2); /* NOP */
label_99D7:;
    /* $99D7: C8 */ nes_instruction_boundary(0x99D7, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_99D8:;
    /* $99D8: 3E */ nes_instruction_boundary(0x99D8, 7); { uint16_t a=(0x0480 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_99DB:;
    /* $99DB: C8 */ nes_instruction_boundary(0x99DB, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_99DC:;
    /* $99DC: 2E */ nes_instruction_boundary(0x99DC, 6); { uint16_t a=0x0C80; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_99DF:;
    /* $99DF: D8 */ nes_instruction_boundary(0x99DF, 2); g_cpu.D = 0;
label_99E0:;
    /* $99E0: 3C */ nes_instruction_boundary(0x99E0, 4); (void)nes_read((0x0480 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_99E3:;
    /* $99E3: D8 */ nes_instruction_boundary(0x99E3, 2); g_cpu.D = 0;
label_99E4:;
    /* $99E4: 2C */ nes_instruction_boundary(0x99E4, 4); { uint8_t m=nes_read(0x0680); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_99E7:;
    /* $99E7: 25 */ nes_instruction_boundary(0x99E7, 3); g_cpu.A &= nes_read(0xDA); FLAG_NZ(g_cpu.A);
label_99E9:;
    /* $99E9: 48 */ nes_instruction_boundary(0x99E9, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_99EA:;
    /* $99EA: C0 */ nes_instruction_boundary(0x99EA, 2); { int r=g_cpu.Y-0x1D; g_cpu.C=(g_cpu.Y>=0x1D)?1:0; FLAG_NZ(r&0xFF); }
label_99EC:;
    /* $99EC: DA */ nes_instruction_boundary(0x99EC, 2); /* NOP */
label_99ED:;
    /* $99ED: 58 */ nes_instruction_boundary(0x99ED, 2); g_cpu.I = 0;
label_99EE:;
    /* $99EE: C0 */ nes_instruction_boundary(0x99EE, 2); { int r=g_cpu.Y-0x2E; g_cpu.C=(g_cpu.Y>=0x2E)?1:0; FLAG_NZ(r&0xFF); }
label_99F0:;
    /* $99F0: EB */ nes_instruction_boundary(0x99F0, 2); { uint8_t m=0x2A; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_99F2:;
    /* $99F2: C0 */ nes_instruction_boundary(0x99F2, 2); { int r=g_cpu.Y-0x26; g_cpu.C=(g_cpu.Y>=0x26)?1:0; FLAG_NZ(r&0xFF); }
label_99F4:;
    /* $99F4: EA */ nes_instruction_boundary(0x99F4, 2); /* NOP */
label_99F5:;
    /* $99F5: 3A */ nes_instruction_boundary(0x99F5, 2); /* NOP */
label_99F6:;
    /* $99F6: C0 */ nes_instruction_boundary(0x99F6, 2); { int r=g_cpu.Y-0x1E; g_cpu.C=(g_cpu.Y>=0x1E)?1:0; FLAG_NZ(r&0xFF); }
label_99F8:;
    /* $99F8: EA */ nes_instruction_boundary(0x99F8, 2); /* NOP */
label_99F9:;
    /* $99F9: 4A */ nes_instruction_boundary(0x99F9, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_99FA:;
    /* $99FA: C0 */ nes_instruction_boundary(0x99FA, 2); { int r=g_cpu.Y-0x16; g_cpu.C=(g_cpu.Y>=0x16)?1:0; FLAG_NZ(r&0xFF); }
label_99FC:;
    /* $99FC: EA */ nes_instruction_boundary(0x99FC, 2); /* NOP */
label_99FD:;
    /* $99FD: 5A */ nes_instruction_boundary(0x99FD, 2); /* NOP */
label_99FE:;
    /* $99FE: C0 */ nes_instruction_boundary(0x99FE, 2); { int r=g_cpu.Y-0x06; g_cpu.C=(g_cpu.Y>=0x06)?1:0; FLAG_NZ(r&0xFF); }
label_9A00:;
    /* $9A00: 25 */ nes_instruction_boundary(0x9A00, 3); g_cpu.A &= nes_read(0x14); FLAG_NZ(g_cpu.A);
label_9A02:;
    /* $9A02: 48 */ nes_instruction_boundary(0x9A02, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_9A03:;
    /* $9A03: 40 */ nes_instruction_boundary(0x9A03, 6); /* RTI */ g_rti_source = 0x9A03; g_rti_bank = 14; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_9A04:; return;
label_9A07:; return;
label_9A08:; return;
label_9A0B:; return;
label_9A0C:; return;
label_9A0E:; return;
label_9A0F:; return;
label_9A10:; return;
label_9A13:; return;
label_9A14:; return;
label_9A16:; return;
label_9A17:; return;
label_9A18:; return;
label_9A1A:; return;
label_9A1D:; return;
label_9A20:; return;
label_9A21:; return;
label_9A23:; return;
label_9A26:; return;
label_9A28:; return;
label_9A29:; return;
label_9A2B:; return;
label_9A2E:; return;
label_9A30:; return;
label_9A33:; return;
label_9A35:; return;
label_9A36:; return;
label_9A38:; return;
label_9A3B:; return;
label_9A3D:; return;
label_9A3E:; return;
label_9A40:; return;
label_9A43:; return;
label_9A46:; return;
label_9A48:; return;
label_9A4B:; return;
label_9A4D:; return;
label_9A50:; return;
label_9A52:; return;
label_9A55:; return;
label_9A57:; return;
label_9A5A:; return;
label_9A5C:; return;
label_9A5F:; return;
label_9A61:; return;
label_9A64:; return;
label_9A66:; return;
label_9A67:; return;
label_9A69:; return;
label_9A6B:; return;
label_9A6D:; return;
label_9A6F:; return;
label_9A71:; return;
label_9A73:; return;
label_9A75:; return;
label_9A77:; return;
label_9A79:; return;
label_9A7B:; return;
label_9A7D:; return;
label_9A7F:; return;
label_9A81:; return;
label_9A83:; return;
label_9A85:; return;
label_9A87:; return;
label_9A88:; return;
label_9A8A:; return;
label_9A8C:; return;
label_9A8E:; return;
label_9A90:; return;
label_9A92:; return;
label_9A94:; return;
label_9A96:; return;
label_9A98:; return;
label_9A9A:; return;
label_9A9C:; return;
label_9A9E:; return;
label_9AA0:; return;
label_9AA2:; return;
label_9AA4:; return;
label_9AA6:; return;
label_9AA8:; return;
label_9AAB:; return;
label_9AAE:; return;
label_9AB0:; return;
label_9AB3:; return;
label_9AB5:; return;
label_9AB8:; return;
label_9ABB:; return;
label_9ABD:; return;
label_9ABE:; return;
label_9AC0:; return;
label_9AC3:; return;
label_9AC6:; return;
label_9AC8:; return;
label_9AC9:; return;
label_9ACB:; return;
label_9ACD:; return;
label_9ACF:; return;
label_9AD1:; return;
label_9AD3:; return;
label_9AD5:; return;
label_9AD7:; return;
label_9AD9:; return;
label_9ADB:; return;
label_9ADD:; return;
label_9ADF:; return;
label_9AE1:; return;
label_9AE3:; return;
label_9AE5:; return;
label_9AE7:; return;
label_9AE9:; return;
label_9AEC:; return;
label_9AEF:; return;
label_9AF1:; return;
label_9AF4:; return;
label_9AF6:; return;
label_9AF9:; return;
label_9AFC:; return;
label_9AFE:; return;
label_9AFF:; return;
label_9B01:; return;
label_9B04:; return;
label_9B07:; return;
label_9B09:; return;
label_9B0C:; return;
label_9B0E:; return;
label_9B10:; return;
label_9B12:; return;
label_9B14:; return;
label_9B16:; return;
label_9B18:; return;
label_9B1A:; return;
label_9B1B:; return;
label_9B1D:; return;
label_9B20:; return;
label_9B22:; return;
label_9B24:; return;
label_9B26:; return;
label_9B28:; return;
label_9B2A:; return;
label_9B2C:; return;
label_9B2E:; return;
label_9B30:; return;
label_9B32:; return;
label_9B34:; return;
label_9B36:; return;
label_9B38:; return;
label_9B3A:; return;
label_9B3C:; return;
label_9B3E:; return;
label_9B40:; return;
label_9B42:; return;
label_9B44:; return;
label_9B46:; return;
label_9B48:; return;
label_9B4A:; return;
label_9B4C:; return;
label_9B4E:; return;
label_9B4F:; return;
label_9B52:; return;
label_9B54:; return;
label_9B56:; return;
label_9B57:; return;
label_9B5A:; return;
label_9B5B:; return;
label_9B5E:; return;
label_9B60:; return;
label_9B62:; return;
label_9B63:; return;
label_9B66:; return;
label_9B68:; return;
label_9B6A:; return;
label_9B6D:; return;
label_9B6F:; return;
label_9B72:; return;
label_9B74:; return;
label_9B75:; return;
label_9B77:; return;
label_9B7A:; return;
label_9B7D:; return;
label_9B7F:; return;
label_9B82:; return;
label_9B84:; return;
label_9B87:; return;
label_9B8A:; return;
label_9B8C:; return;
label_9B8E:; return;
label_9B90:; return;
label_9B92:; return;
label_9B94:; return;
label_9B97:; return;
label_9B99:; return;
label_9B9B:; return;
label_9B9E:; return;
label_9BA0:; return;
label_9BA3:; return;
label_9BA6:; return;
label_9BA8:; return;
label_9BAA:; return;
label_9BAC:; return;
label_9BAF:; return;
label_9BB2:; return;
label_9BB4:; return;
label_9BB7:; return;
label_9BB9:; return;
label_9BBC:; return;
label_9BBF:; return;
label_9BC1:; return;
label_9BC2:; return;
label_9BC4:; return;
label_9BC7:; return;
label_9BCA:; return;
label_9BCC:; return;
label_9BCD:; return;
label_9BCF:; return;
label_9BD1:; return;
label_9BD3:; return;
label_9BD5:; return;
label_9BD7:; return;
label_9BD9:; return;
label_9BDB:; return;
label_9BDD:; return;
label_9BDF:; return;
label_9BE1:; return;
label_9BE3:; return;
label_9BE5:; return;
label_9BE7:; return;
label_9BE9:; return;
label_9BEB:; return;
label_9BED:; return;
label_9BF0:; return;
label_9BF2:; return;
label_9BF5:; return;
label_9BF7:; return;
label_9BF8:; return;
label_9BFA:; return;
label_9BFD:; return;
label_9C00:; return;
label_9C02:; return;
label_9C05:; return;
label_9C07:; return;
label_9C08:; return;
label_9C0A:; return;
label_9C0D:; return;
label_9C0E:; return;
label_9C11:; return;
label_9C13:; return;
label_9C16:; return;
label_9C18:; return;
label_9C19:; return;
label_9C1B:; return;
label_9C1E:; return;
label_9C21:; return;
label_9C23:; return;
label_9C26:; return;
label_9C28:; return;
label_9C29:; return;
label_9C2B:; return;
label_9C2E:; return;
label_9C2F:; return;
label_9C32:; return;
label_9C34:; return;
label_9C37:; return;
label_9C39:; return;
label_9C3A:; return;
label_9C3C:; return;
label_9C3F:; return;
label_9C42:; return;
label_9C44:; return;
label_9C47:; return;
label_9C49:; return;
label_9C4C:; return;
label_9C4F:; return;
label_9C50:; return;
label_9C53:; return;
label_9C55:; return;
label_9C58:; return;
label_9C5A:; return;
label_9C5B:; return;
label_9C5D:; return;
label_9C60:; return;
label_9C63:; return;
label_9C65:; return;
label_9C68:; return;
label_9C6A:; return;
label_9C6D:; return;
label_9C70:; return;
label_9C72:; return;
label_9C75:; return;
label_9C77:; return;
label_9C7A:; return;
label_9C7B:; return;
label_9C7C:; return;
label_9C7E:; return;
label_9C80:; return;
label_9C82:; return;
label_9C84:; return;
label_9C85:; return;
label_9C87:; return;
label_9C89:; return;
label_9C8B:; return;
label_9C8D:; return;
label_9C8E:; return;
label_9C90:; return;
label_9C92:; return;
label_9C94:; return;
label_9C96:; return;
label_9C97:; return;
label_9C99:; return;
label_9C9B:; return;
label_9C9D:; return;
label_9C9F:; return;
label_9CA0:; return;
label_9CA2:; return;
label_9CA4:; return;
label_9CA6:; return;
label_9CA8:; return;
label_9CA9:; return;
label_9CAB:; return;
label_9CAD:; return;
label_9CAF:; return;
label_9CB1:; return;
label_9CB2:; return;
label_9CB4:; return;
label_9CB6:; return;
label_9CB8:; return;
label_9CBA:; return;
label_9CBB:; return;
label_9CBD:; return;
label_9CBF:; return;
label_9CC1:; return;
label_9CC3:; return;
label_9CC4:; return;
label_9CC6:; return;
label_9CC8:; return;
label_9CCA:; return;
label_9CCC:; return;
label_9CCF:; return;
label_9CD2:; return;
label_9CD5:; return;
label_9CD6:; return;
label_9CD9:; return;
label_9CDA:; return;
label_9CDD:; return;
label_9CE0:; return;
label_9CE3:; return;
label_9CE5:; return;
label_9CE7:; return;
label_9CE9:; return;
label_9CEA:; return;
label_9CED:; return;
label_9CEF:; return;
label_9CF2:; return;
label_9CF5:; return;
label_9CF8:; return;
label_9CFB:; return;
label_9CFD:; return;
label_9D00:; return;
label_9D03:; return;
label_9D05:; return;
label_9D07:; return;
label_9D0A:; return;
label_9D0D:; return;
label_9D0F:; return;
label_9D12:; return;
label_9D15:; return;
label_9D18:; return;
label_9D1B:; return;
label_9D1D:; return;
label_9D1F:; return;
label_9D22:; return;
label_9D25:; return;
label_9D28:; return;
label_9D2B:; return;
label_9D2C:; return;
label_9D2D:; return;
label_9D2F:; return;
label_9D31:; return;
label_9D33:; return;
label_9D35:; return;
label_9D36:; return;
label_9D38:; return;
label_9D3A:; return;
label_9D3C:; return;
label_9D3E:; return;
label_9D3F:; return;
label_9D41:; return;
label_9D43:; return;
label_9D45:; return;
label_9D47:; return;
label_9D48:; return;
label_9D4A:; return;
label_9D4C:; return;
label_9D4E:; return;
label_9D50:; return;
label_9D51:; return;
label_9D53:; return;
label_9D55:; return;
label_9D57:; return;
label_9D59:; return;
label_9D5A:; return;
label_9D5C:; return;
label_9D5E:; return;
label_9D60:; return;
label_9D62:; return;
label_9D63:; return;
label_9D65:; return;
label_9D67:; return;
label_9D69:; return;
label_9D6B:; return;
label_9D6C:; return;
label_9D6E:; return;
label_9D70:; return;
label_9D72:; return;
label_9D74:; return;
label_9D75:; return;
label_9D77:; return;
label_9D79:; return;
label_9D7B:; return;
label_9D7D:; return;
label_9D7E:; return;
label_9D80:; return;
label_9D82:; return;
label_9D84:; return;
label_9D86:; return;
label_9D87:; return;
label_9D89:; return;
label_9D8B:; return;
label_9D8D:; return;
label_9D8F:; return;
label_9D90:; return;
label_9D92:; return;
label_9D94:; return;
label_9D96:; return;
label_9D98:; return;
label_9D99:; return;
label_9D9B:; return;
label_9D9D:; return;
label_9D9F:; return;
label_9DA1:; return;
label_9DA2:; return;
label_9DA4:; return;
label_9DA6:; return;
label_9DA8:; return;
label_9DAA:; return;
label_9DAB:; return;
label_9DAD:; return;
label_9DAF:; return;
label_9DB1:; return;
label_9DB3:; return;
label_9DB4:; return;
label_9DB6:; return;
label_9DB8:; return;
label_9DBA:; return;
label_9DBC:; return;
label_9DBD:; return;
label_9DBF:; return;
label_9DC1:; return;
label_9DC3:; return;
label_9DC5:; return;
label_9DC6:; return;
label_9DC8:; return;
label_9DCA:; return;
label_9DCC:; return;
label_9DCE:; return;
label_9DCF:; return;
label_9DD1:; return;
label_9DD3:; return;
label_9DD5:; return;
label_9DD7:; return;
label_9DD8:; return;
label_9DDA:; return;
label_9DDC:; return;
label_9DDE:; return;
label_9DE0:; return;
label_9DE1:; return;
label_9DE4:; return;
label_9DE5:; return;
label_9DE8:; return;
label_9DEB:; return;
label_9DED:; return;
label_9DF0:; return;
label_9DF2:; return;
label_9DF5:; return;
label_9DF7:; return;
label_9DF8:; return;
label_9DFA:; return;
label_9DFC:; return;
label_9DFD:; return;
label_9DFF:; return;
label_9E01:; return;
label_9E03:; return;
label_9E06:; return;
label_9E08:; return;
label_9E0A:; return;
label_9E0C:; return;
label_9E0E:; return;
label_9E10:; return;
label_9E13:; return;
label_9E15:; return;
label_9E17:; return;
label_9E19:; return;
label_9E1B:; return;
label_9E1D:; return;
label_9E20:; return;
label_9E22:; return;
label_9E24:; return;
label_9E26:; return;
label_9E28:; return;
label_9E2A:; return;
label_9E2C:; return;
label_9E2E:; return;
label_9E30:; return;
label_9E31:; return;
label_9E33:; return;
label_9E35:; return;
label_9E37:; return;
label_9E3A:; return;
label_9E3C:; return;
label_9E3D:; return;
label_9E3E:; return;
label_9E40:; return;
label_9E41:; return;
label_9E43:; return;
label_9E45:; return;
label_9E46:; return;
label_9E48:; return;
label_9E4A:; return;
label_9E4D:; return;
label_9E4F:; return;
label_9E51:; return;
label_9E54:; return;
label_9E56:; return;
label_9E58:; return;
label_9E5A:; return;
label_9E5C:; return;
label_9E5F:; return;
label_9E62:; return;
label_9E63:; return;
label_9E65:; return;
label_9E68:; return;
label_9E6B:; return;
label_9E6C:; return;
label_9E6D:; return;
label_9E6F:; return;
label_9E71:; return;
label_9E73:; return;
label_9E75:; return;
label_9E76:; return;
label_9E78:; return;
label_9E7A:; return;
label_9E7C:; return;
label_9E7E:; return;
label_9E7F:; return;
label_9E81:; return;
label_9E83:; return;
label_9E85:; return;
label_9E87:; return;
label_9E8A:; return;
label_9E8C:; return;
label_9E8E:; return;
label_9E90:; return;
label_9E92:; return;
label_9E94:; return;
label_9E97:; return;
label_9E99:; return;
label_9E9B:; return;
label_9E9D:; return;
label_9E9F:; return;
label_9EA1:; return;
label_9EA4:; return;
label_9EA6:; return;
label_9EA8:; return;
label_9EAA:; return;
label_9EAC:; return;
label_9EAE:; return;
label_9EB0:; return;
label_9EB2:; return;
label_9EB5:; return;
label_9EB6:; return;
label_9EB9:; return;
label_9EBB:; return;
label_9EBE:; return;
label_9EC0:; return;
label_9EC3:; return;
label_9EC4:; return;
label_9EC7:; return;
label_9EC9:; return;
label_9ECC:; return;
label_9ECD:; return;
label_9ED0:; return;
label_9ED2:; return;
label_9ED4:; return;
label_9ED6:; return;
label_9ED9:; return;
label_9EDB:; return;
label_9EDE:; return;
label_9EDF:; return;
label_9EE2:; return;
label_9EE4:; return;
label_9EE7:; return;
label_9EE9:; return;
label_9EEC:; return;
label_9EEE:; return;
label_9EF0:; return;
label_9EF2:; return;
label_9EF5:; return;
label_9EF7:; return;
label_9EF8:; return;
label_9EFA:; return;
label_9EFC:; return;
label_9EFE:; return;
label_9EFF:; return;
label_9F01:; return;
label_9F02:; return;
label_9F03:; return;
label_9F05:; return;
label_9F07:; return;
label_9F09:; return;
label_9F0B:; return;
label_9F0E:; return;
label_9F11:; return;
label_9F14:; return;
label_9F15:; return;
label_9F18:; return;
label_9F19:; return;
label_9F1C:; return;
label_9F1F:; return;
label_9F22:; return;
label_9F25:; return;
label_9F28:; return;
label_9F2A:; return;
label_9F2B:; return;
label_9F2D:; return;
label_9F2E:; return;
label_9F2F:; return;
label_9F31:; return;
label_9F32:; return;
label_9F34:; return;
label_9F35:; return;
label_9F37:; return;
label_9F38:; return;
label_9F39:; return;
label_9F3B:; return;
label_9F3C:; return;
label_9F3E:; return;
label_9F3F:; return;
label_9F41:; return;
label_9F42:; return;
label_9F43:; return;
label_9F45:; return;
label_9F46:; return;
label_9F48:; return;
label_9F49:; return;
label_9F4B:; return;
label_9F4C:; return;
label_9F4D:; return;
label_9F4F:; return;
label_9F50:; return;
label_9F52:; return;
label_9F53:; return;
label_9F55:; return;
label_9F56:; return;
label_9F57:; return;
label_9F59:; return;
label_9F5A:; return;
label_9F5C:; return;
label_9F5D:; return;
label_9F5F:; return;
label_9F60:; return;
label_9F61:; return;
label_9F63:; return;
label_9F64:; return;
label_9F67:; return;
label_9F69:; return;
label_9F6A:; return;
label_9F6D:; return;
label_9F6F:; return;
label_9F70:; return;
label_9F73:; return;
label_9F74:; return;
label_9F76:; return;
label_9F77:; return;
label_9F79:; return;
label_9F7A:; return;
label_9F7B:; return;
label_9F7D:; return;
label_9F7E:; return;
label_9F80:; return;
label_9F81:; return;
label_9F83:; return;
label_9F84:; return;
label_9F85:; return;
label_9F87:; return;
label_9F88:; return;
label_9F8A:; return;
label_9F8B:; return;
label_9F8D:; return;
label_9F8E:; return;
label_9F8F:; return;
label_9F91:; return;
label_9F92:; return;
label_9F94:; return;
label_9F95:; return;
label_9F97:; return;
label_9F98:; return;
label_9F99:; return;
label_9F9B:; return;
label_9F9C:; return;
label_9F9E:; return;
label_9F9F:; return;
label_9FA1:; return;
label_9FA2:; return;
label_9FA3:; return;
label_9FA5:; return;
label_9FA6:; return;
label_9FA7:; return;
label_9FA8:; return;
label_9FAA:; return;
label_9FAC:; return;
label_9FAE:; return;
label_9FB0:; return;
label_9FB1:; return;
label_9FB3:; return;
label_9FB5:; return;
label_9FB7:; return;
label_9FB9:; return;
label_9FBC:; return;
label_9FBE:; return;
label_9FC1:; return;
label_9FC4:; return;
label_9FC6:; return;
label_9FC7:; return;
label_9FC8:; return;
label_9FCA:; return;
label_9FCB:; return;
label_9FCC:; return;
label_9FCD:; return;
label_9FCF:; return;
label_9FD1:; return;
label_9FD3:; return;
label_9FD5:; return;
label_9FD6:; return;
label_9FD8:; return;
label_9FD9:; return;
label_9FDA:; return;
label_9FDC:; return;
label_9FDD:; return;
label_9FDE:; return;
label_9FDF:; return;
label_9FE1:; return;
label_9FE3:; return;
label_9FE5:; return;
label_9FE7:; return;
label_9FEA:; return;
label_9FEB:; return;
label_9FED:; return;
label_9FEF:; return;
label_9FF1:; return;
label_9FF3:; return;
label_9FF5:; return;
label_9FF7:; return;
label_9FF9:; return;
label_9FFA:; return;
label_9FFD:; return;
label_9FFF:; return;
label_A000:; return;
label_A002:; return;
label_A005:; return;
label_A006:; return;
label_A009:; return;
label_A00C:; return;
label_A00F:; return;
label_A011:; return;
label_A014:; return;
label_A016:; return;
label_A018:; return;
label_A01B:; return;
label_A01C:; return;
label_A01E:; return;
label_A020:; return;
label_A023:; return;
label_A026:; return;
label_A028:; return;
label_A029:; return;
label_A02B:; return;
label_A02E:; return;
label_A031:; return;
label_A033:; return;
label_A036:; return;
label_A038:; return;
label_A03A:; return;
label_A03D:; return;
label_A040:; return;
label_A042:; return;
label_A045:; return;
label_A048:; return;
label_A04A:; return;
label_A04C:; return;
label_A04F:; return;
label_A050:; return;
label_A052:; return;
label_A054:; return;
label_A055:; return;
label_A058:; return;
label_A05B:; return;
label_A05E:; return;
label_A061:; return;
label_A063:; return;
label_A066:; return;
label_A068:; return;
label_A06B:; return;
label_A06D:; return;
label_A06F:; return;
label_A071:; return;
label_A073:; return;
label_A075:; return;
label_A078:; return;
label_A07A:; return;
label_A07D:; return;
label_A07E:; return;
label_A080:; return;
label_A083:; return;
label_A086:; return;
label_A089:; return;
label_A08A:; return;
label_A08C:; return;
label_A08D:; return;
label_A08F:; return;
label_A092:; return;
label_A094:; return;
label_A097:; return;
label_A098:; return;
label_A09A:; return;
label_A09D:; return;
label_A09E:; return;
label_A0A0:; return;
label_A0A2:; return;
label_A0A5:; return;
label_A0A8:; return;
label_A0AA:; return;
label_A0AD:; return;
label_A0AE:; return;
label_A0B0:; return;
label_A0B2:; return;
label_A0B5:; return;
label_A0B8:; return;
label_A0B9:; return;
label_A0BB:; return;
label_A0BC:; return;
label_A0BE:; return;
label_A0BF:; return;
label_A0C2:; return;
label_A0C3:; return;
label_A0C6:; return;
label_A0C7:; return;
label_A0C8:; return;
label_A0CA:; return;
label_A0CB:; return;
label_A0CE:; return;
label_A0D1:; return;
label_A0D3:; return;
label_A0D6:; return;
label_A0D9:; return;
label_A0DC:; return;
label_A0DF:; return;
label_A0E2:; return;
label_A0E5:; return;
label_A0E8:; return;
label_A0E9:; return;
label_A0EB:; return;
label_A0EE:; return;
label_A0EF:; return;
label_A0F1:; return;
label_A0F4:; return;
label_A0F5:; return;
label_A0F7:; return;
label_A0FA:; return;
label_A0FC:; return;
label_A0FF:; return;
label_A102:; return;
label_A104:; return;
label_A105:; return;
label_A106:; return;
label_A108:; return;
label_A10A:; return;
label_A10D:; return;
label_A10E:; return;
label_A110:; return;
label_A112:; return;
label_A115:; return;
label_A118:; return;
label_A119:; return;
label_A11B:; return;
label_A11C:; return;
label_A11E:; return;
label_A11F:; return;
label_A122:; return;
label_A124:; return;
label_A127:; return;
label_A129:; return;
label_A12B:; return;
label_A12D:; return;
label_A130:; return;
label_A133:; return;
label_A135:; return;
label_A138:; return;
label_A13B:; return;
label_A13D:; return;
label_A13F:; return;
label_A141:; return;
label_A143:; return;
label_A146:; return;
label_A148:; return;
label_A14B:; return;
label_A14D:; return;
label_A14E:; return;
label_A150:; return;
label_A152:; return;
label_A153:; return;
label_A155:; return;
label_A158:; return;
label_A15A:; return;
label_A15D:; return;
label_A15F:; return;
label_A162:; return;
label_A164:; return;
label_A167:; return;
label_A169:; return;
label_A16C:; return;
label_A16E:; return;
label_A171:; return;
label_A173:; return;
label_A176:; return;
label_A178:; return;
label_A17B:; return;
label_A17D:; return;
label_A180:; return;
label_A182:; return;
label_A185:; return;
label_A188:; return;
label_A18B:; return;
label_A18D:; return;
label_A190:; return;
label_A192:; return;
label_A195:; return;
label_A197:; return;
label_A19A:; return;
label_A19C:; return;
label_A19F:; return;
label_A1A1:; return;
label_A1A4:; return;
label_A1A5:; return;
label_A1A7:; return;
label_A1A9:; return;
label_A1AC:; return;
label_A1AE:; return;
label_A1B0:; return;
label_A1B3:; return;
label_A1B5:; return;
label_A1B8:; return;
label_A1B9:; return;
label_A1BB:; return;
label_A1BE:; return;
label_A1C1:; return;
label_A1C2:; return;
label_A1C3:; return;
label_A1C5:; return;
label_A1C7:; return;
label_A1C8:; return;
label_A1CB:; return;
label_A1CD:; return;
label_A1D0:; return;
label_A1D3:; return;
label_A1D5:; return;
label_A1D8:; return;
label_A1DB:; return;
label_A1DC:; return;
label_A1DD:; return;
label_A1DE:; return;
label_A1E0:; return;
label_A1E1:; return;
label_A1E2:; return;
label_A1E3:; return;
label_A1E5:; return;
label_A1E7:; return;
label_A1E8:; return;
label_A1EB:; return;
label_A1ED:; return;
label_A1F0:; return;
label_A1F3:; return;
label_A1F5:; return;
label_A1F8:; return;
label_A1FB:; return;
label_A1FC:; return;
label_A1FD:; return;
label_A1FE:; return;
label_A200:; return;
label_A201:; return;
label_A202:; return;
label_A203:; return;
label_A205:; return;
label_A207:; return;
label_A208:; return;
label_A20B:; return;
label_A20D:; return;
label_A210:; return;
label_A213:; return;
label_A215:; return;
label_A218:; return;
label_A21B:; return;
label_A21C:; return;
label_A21D:; return;
label_A21E:; return;
label_A220:; return;
label_A221:; return;
label_A222:; return;
label_A224:; return;
label_A225:; return;
label_A228:; return;
label_A22A:; return;
label_A22D:; return;
label_A230:; return;
label_A232:; return;
label_A235:; return;
label_A238:; return;
label_A239:; return;
label_A23A:; return;
label_A23C:; return;
label_A23F:; return;
label_A241:; return;
label_A243:; return;
label_A245:; return;
label_A248:; return;
label_A249:; return;
label_A24A:; return;
label_A24C:; return;
label_A24E:; return;
label_A250:; return;
label_A252:; return;
label_A254:; return;
label_A256:; return;
label_A258:; return;
label_A25B:; return;
label_A25E:; return;
label_A260:; return;
label_A262:; return;
label_A264:; return;
label_A267:; return;
label_A269:; return;
label_A26B:; return;
label_A26D:; return;
label_A26F:; return;
label_A271:; return;
label_A273:; return;
label_A276:; return;
label_A278:; return;
label_A27B:; return;
label_A27D:; return;
label_A280:; return;
label_A282:; return;
label_A285:; return;
label_A288:; return;
label_A28A:; return;
label_A28C:; return;
label_A28E:; return;
label_A290:; return;
label_A293:; return;
label_A295:; return;
label_A297:; return;
label_A298:; return;
label_A29B:; return;
label_A29E:; return;
label_A2A1:; return;
label_A2A4:; return;
label_A2A5:; return;
label_A2A8:; return;
label_A2AA:; return;
label_A2AC:; return;
label_A2AF:; return;
label_A2B0:; return;
label_A2B2:; return;
label_A2B5:; return;
label_A2B8:; return;
label_A2BB:; return;
label_A2BC:; return;
label_A2BD:; return;
label_A2BF:; return;
label_A2C2:; return;
label_A2C5:; return;
label_A2C7:; return;
label_A2C9:; return;
label_A2CA:; return;
label_A2CB:; return;
label_A2CD:; return;
label_A2CE:; return;
label_A2CF:; return;
label_A2D1:; return;
label_A2D3:; return;
label_A2D4:; return;
label_A2D5:; return;
label_A2D7:; return;
label_A2D9:; return;
label_A2DA:; return;
label_A2DB:; return;
label_A2DD:; return;
label_A2E0:; return;
label_A2E3:; return;
label_A2E6:; return;
label_A2E9:; return;
label_A2EB:; return;
label_A2EC:; return;
label_A2ED:; return;
label_A2EE:; return;
label_A2F1:; return;
label_A2F4:; return;
label_A2F7:; return;
label_A2FA:; return;
label_A2FD:; return;
label_A300:; return;
label_A302:; return;
label_A305:; return;
label_A306:; return;
label_A308:; return;
label_A30A:; return;
label_A30C:; return;
label_A30E:; return;
label_A310:; return;
label_A313:; return;
label_A316:; return;
label_A317:; return;
label_A318:; return;
label_A319:; return;
label_A31A:; return;
label_A31B:; return;
label_A31E:; return;
label_A31F:; return;
label_A322:; return;
label_A325:; return;
label_A326:; return;
label_A328:; return;
label_A32A:; return;
label_A32C:; return;
label_A32F:; return;
label_A330:; return;
label_A331:; return;
label_A332:; return;
label_A333:; return;
label_A335:; return;
label_A338:; return;
label_A33A:; return;
label_A33C:; return;
label_A33F:; return;
label_A342:; return;
label_A345:; return;
label_A347:; return;
label_A349:; return;
label_A34C:; return;
label_A34E:; return;
label_A351:; return;
label_A352:; return;
label_A353:; return;
label_A354:; return;
label_A355:; return;
label_A356:; return;
label_A358:; return;
label_A35A:; return;
label_A35C:; return;
label_A35E:; return;
label_A360:; return;
label_A362:; return;
label_A364:; return;
label_A366:; return;
label_A369:; return;
label_A36B:; return;
label_A36D:; return;
label_A370:; return;
label_A371:; return;
label_A373:; return;
label_A374:; return;
label_A376:; return;
label_A379:; return;
label_A37C:; return;
label_A37E:; return;
label_A380:; return;
label_A383:; return;
label_A386:; return;
label_A388:; return;
label_A38B:; return;
label_A38E:; return;
label_A390:; return;
label_A392:; return;
label_A395:; return;
label_A398:; return;
label_A39B:; return;
label_A39D:; return;
label_A39F:; return;
label_A3A2:; return;
label_A3A5:; return;
label_A3A8:; return;
label_A3AA:; return;
label_A3AC:; return;
label_A3AF:; return;
label_A3B2:; return;
label_A3B4:; return;
label_A3B7:; return;
label_A3BA:; return;
label_A3BC:; return;
label_A3BE:; return;
label_A3C1:; return;
label_A3C4:; return;
label_A3C7:; return;
label_A3C9:; return;
label_A3CB:; return;
label_A3CE:; return;
label_A3D1:; return;
label_A3D4:; return;
label_A3D7:; return;
label_A3DA:; return;
label_A3DC:; return;
label_A3DE:; return;
label_A3E1:; return;
label_A3E2:; return;
label_A3E5:; return;
label_A3E8:; return;
label_A3E9:; return;
label_A3EA:; return;
label_A3EB:; return;
label_A3ED:; return;
label_A3EF:; return;
label_A3F2:; return;
label_A3F4:; return;
label_A3F6:; return;
label_A3F8:; return;
label_A3FA:; return;
label_A3FB:; return;
label_A3FC:; return;
label_A3FE:; return;
label_A401:; return;
label_A404:; return;
label_A406:; return;
label_A408:; return;
label_A40B:; return;
label_A40D:; return;
label_A40E:; return;
label_A411:; return;
label_A414:; return;
label_A416:; return;
label_A418:; return;
label_A41B:; return;
label_A41E:; return;
label_A421:; return;
label_A423:; return;
label_A425:; return;
label_A427:; return;
label_A42A:; return;
label_A42D:; return;
label_A430:; return;
label_A431:; return;
label_A434:; return;
label_A436:; return;
label_A439:; return;
label_A43B:; return;
label_A43E:; return;
label_A441:; return;
label_A443:; return;
label_A445:; return;
label_A447:; return;
label_A448:; return;
label_A44A:; return;
label_A44B:; return;
label_A44C:; return;
label_A44E:; return;
label_A450:; return;
label_A451:; return;
label_A453:; return;
label_A454:; return;
label_A456:; return;
label_A458:; return;
label_A45B:; return;
label_A45C:; return;
label_A45F:; return;
label_A460:; return;
label_A463:; return;
label_A465:; return;
label_A467:; return;
label_A468:; return;
label_A46B:; return;
label_A46D:; return;
label_A46E:; return;
label_A471:; return;
label_A473:; return;
label_A474:; return;
label_A476:; return;
label_A477:; return;
label_A479:; return;
label_A47A:; return;
label_A47C:; return;
label_A47E:; return;
label_A480:; return;
label_A483:; return;
label_A485:; return;
label_A486:; return;
label_A489:; return;
label_A48B:; return;
label_A48C:; return;
label_A48E:; return;
label_A48F:; return;
label_A491:; return;
label_A493:; return;
label_A496:; return;
label_A497:; return;
label_A49A:; return;
label_A49C:; return;
label_A49E:; return;
label_A49F:; return;
label_A4A2:; return;
label_A4A4:; return;
label_A4A5:; return;
label_A4A8:; return;
label_A4A9:; return;
label_A4AA:; return;
label_A4AD:; return;
label_A4AF:; return;
label_A4B0:; return;
label_A4B2:; return;
label_A4B4:; return;
label_A4B6:; return;
label_A4B9:; return;
label_A4BA:; return;
label_A4BC:; return;
label_A4BF:; return;
label_A4C1:; return;
label_A4C4:; return;
label_A4C6:; return;
label_A4C9:; return;
label_A4CB:; return;
label_A4CC:; return;
label_A4CE:; return;
label_A4D0:; return;
label_A4D2:; return;
label_A4D5:; return;
label_A4D7:; return;
label_A4D9:; return;
label_A4DC:; return;
label_A4DF:; return;
label_A4E0:; return;
label_A4E2:; return;
label_A4E4:; return;
label_A4E6:; return;
label_A4E8:; return;
label_A4E9:; return;
label_A4EA:; return;
label_A4ED:; return;
label_A4EE:; return;
label_A4EF:; return;
label_A4F2:; return;
label_A4F4:; return;
label_A4F7:; return;
label_A4F9:; return;
label_A4FA:; return;
label_A4FB:; return;
label_A4FC:; return;
label_A4FE:; return;
label_A500:; return;
label_A501:; return;
label_A503:; return;
label_A506:; return;
label_A507:; return;
label_A508:; return;
label_A50A:; return;
label_A50B:; return;
label_A50E:; return;
label_A510:; return;
label_A512:; return;
label_A515:; return;
label_A517:; return;
label_A519:; return;
label_A51A:; return;
label_A51B:; return;
label_A51C:; return;
label_A51D:; return;
label_A51E:; return;
label_A51F:; return;
label_A522:; return;
label_A525:; return;
label_A528:; return;
label_A52A:; return;
label_A52D:; return;
label_A530:; return;
label_A532:; return;
label_A535:; return;
label_A536:; return;
label_A537:; return;
label_A538:; return;
label_A539:; return;
label_A53A:; return;
label_A53D:; return;
label_A53E:; return;
label_A541:; return;
label_A543:; return;
label_A545:; return;
label_A547:; return;
label_A549:; return;
label_A54B:; return;
label_A54D:; return;
label_A550:; return;
label_A553:; return;
label_A555:; return;
label_A557:; return;
label_A55A:; return;
label_A55D:; return;
label_A55F:; return;
label_A561:; return;
label_A563:; return;
label_A565:; return;
label_A567:; return;
label_A56A:; return;
label_A56D:; return;
label_A56F:; return;
label_A571:; return;
label_A573:; return;
label_A575:; return;
label_A578:; return;
label_A57A:; return;
label_A57C:; return;
label_A57F:; return;
label_A580:; return;
label_A582:; return;
label_A585:; return;
label_A587:; return;
label_A589:; return;
label_A58B:; return;
label_A58D:; return;
label_A58F:; return;
label_A591:; return;
label_A593:; return;
label_A596:; return;
label_A599:; return;
label_A59B:; return;
label_A59D:; return;
label_A59F:; return;
label_A5A1:; return;
label_A5A4:; return;
label_A5A5:; return;
label_A5A6:; return;
label_A5A7:; return;
label_A5A9:; return;
label_A5AB:; return;
label_A5AD:; return;
label_A5AF:; return;
label_A5B1:; return;
label_A5B3:; return;
label_A5B6:; return;
label_A5B8:; return;
label_A5BA:; return;
label_A5BC:; return;
label_A5BE:; return;
label_A5C0:; return;
label_A5C3:; return;
label_A5C6:; return;
label_A5C7:; return;
label_A5C9:; return;
label_A5CC:; return;
label_A5CE:; return;
label_A5D0:; return;
label_A5D2:; return;
label_A5D5:; return;
label_A5D6:; return;
label_A5D9:; return;
label_A5DB:; return;
label_A5DE:; return;
label_A5E0:; return;
label_A5E3:; return;
label_A5E6:; return;
label_A5E7:; return;
label_A5E9:; return;
label_A5EC:; return;
label_A5EE:; return;
label_A5F0:; return;
label_A5F3:; return;
label_A5F5:; return;
label_A5F6:; return;
label_A5F9:; return;
label_A5FA:; return;
label_A5FB:; return;
label_A5FC:; return;
label_A5FD:; return;
label_A5FF:; return;
label_A602:; return;
label_A604:; return;
label_A605:; return;
label_A607:; return;
label_A609:; return;
label_A60B:; return;
label_A60D:; return;
label_A60F:; return;
label_A611:; return;
label_A613:; return;
label_A614:; return;
label_A616:; return;
label_A617:; return;
label_A61A:; return;
label_A61B:; return;
label_A61C:; return;
label_A61D:; return;
label_A61E:; return;
label_A620:; return;
label_A621:; return;
label_A623:; return;
label_A625:; return;
label_A627:; return;
label_A629:; return;
label_A62C:; return;
label_A62E:; return;
label_A630:; return;
label_A632:; return;
label_A634:; return;
label_A636:; return;
label_A638:; return;
label_A63A:; return;
label_A63B:; return;
label_A63D:; return;
label_A63F:; return;
label_A641:; return;
label_A643:; return;
label_A645:; return;
label_A647:; return;
label_A648:; return;
label_A64A:; return;
label_A64C:; return;
label_A64E:; return;
label_A651:; return;
label_A653:; return;
label_A655:; return;
label_A656:; return;
label_A657:; return;
label_A659:; return;
label_A65B:; return;
label_A65D:; return;
label_A660:; return;
label_A662:; return;
label_A664:; return;
label_A665:; return;
label_A666:; return;
label_A668:; return;
label_A66B:; return;
label_A66C:; return;
label_A66D:; return;
label_A66E:; return;
label_A670:; return;
label_A672:; return;
label_A673:; return;
label_A675:; return;
label_A677:; return;
label_A679:; return;
label_A67A:; return;
label_A67C:; return;
label_A67E:; return;
label_A680:; return;
label_A682:; return;
label_A684:; return;
label_A686:; return;
label_A688:; return;
label_A68A:; return;
label_A68C:; return;
label_A68E:; return;
label_A690:; return;
label_A692:; return;
label_A694:; return;
label_A696:; return;
label_A698:; return;
label_A69A:; return;
label_A69C:; return;
label_A69D:; return;
label_A69E:; return;
label_A69F:; return;
label_A6A1:; return;
label_A6A3:; return;
label_A6A5:; return;
label_A6A8:; return;
label_A6A9:; return;
label_A6AC:; return;
label_A6AE:; return;
label_A6B0:; return;
label_A6B2:; return;
label_A6B4:; return;
label_A6B6:; return;
label_A6B8:; return;
label_A6BA:; return;
label_A6BC:; return;
label_A6BE:; return;
label_A6C0:; return;
label_A6C2:; return;
label_A6C3:; return;
label_A6C6:; return;
label_A6C7:; return;
label_A6C9:; return;
label_A6CB:; return;
label_A6CD:; return;
label_A6D0:; return;
label_A6D1:; return;
label_A6D3:; return;
label_A6D5:; return;
label_A6D7:; return;
label_A6DA:; return;
label_A6DB:; return;
label_A6DE:; return;
label_A6DF:; return;
label_A6E1:; return;
label_A6E2:; return;
label_A6E3:; return;
label_A6E5:; return;
label_A6E8:; return;
label_A6E9:; return;
label_A6EB:; return;
label_A6ED:; return;
label_A6EF:; return;
label_A6F1:; return;
label_A6F3:; return;
label_A6F6:; return;
label_A6F7:; return;
label_A6F8:; return;
label_A6F9:; return;
label_A6FB:; return;
label_A6FC:; return;
label_A6FD:; return;
label_A700:; return;
label_A701:; return;
label_A702:; return;
label_A703:; return;
label_A704:; return;
label_A705:; return;
label_A707:; return;
label_A709:; return;
label_A70B:; return;
label_A70E:; return;
label_A70F:; return;
label_A712:; return;
label_A714:; return;
label_A716:; return;
label_A718:; return;
label_A71A:; return;
label_A71C:; return;
label_A71E:; return;
label_A720:; return;
label_A722:; return;
label_A724:; return;
label_A726:; return;
label_A728:; return;
label_A72A:; return;
label_A72C:; return;
label_A72E:; return;
label_A730:; return;
label_A732:; return;
label_A734:; return;
label_A736:; return;
label_A738:; return;
label_A739:; return;
label_A73B:; return;
label_A73E:; return;
label_A741:; return;
label_A744:; return;
label_A747:; return;
label_A748:; return;
label_A749:; return;
label_A74C:; return;
label_A74F:; return;
label_A750:; return;
label_A753:; return;
label_A756:; return;
label_A758:; return;
label_A75B:; return;
label_A75C:; return;
label_A75E:; return;
label_A760:; return;
label_A761:; return;
label_A764:; return;
label_A766:; return;
label_A768:; return;
label_A76A:; return;
label_A76C:; return;
label_A76D:; return;
label_A770:; return;
label_A773:; return;
label_A776:; return;
label_A778:; return;
label_A77A:; return;
label_A77D:; return;
label_A780:; return;
label_A783:; return;
label_A786:; return;
label_A789:; return;
label_A78C:; return;
label_A78F:; return;
label_A791:; return;
label_A794:; return;
label_A797:; return;
label_A79A:; return;
label_A79C:; return;
label_A79E:; return;
label_A7A0:; return;
label_A7A3:; return;
label_A7A6:; return;
label_A7A8:; return;
label_A7A9:; return;
label_A7AB:; return;
label_A7AE:; return;
label_A7B0:; return;
label_A7B2:; return;
label_A7B3:; return;
label_A7B5:; return;
label_A7B8:; return;
label_A7BA:; return;
label_A7BC:; return;
label_A7BD:; return;
label_A7BF:; return;
label_A7C1:; return;
label_A7C3:; return;
label_A7C5:; return;
label_A7C7:; return;
label_A7C8:; return;
label_A7CA:; return;
label_A7CC:; return;
label_A7CE:; return;
label_A7D1:; return;
label_A7D4:; return;
label_A7D7:; return;
label_A7D8:; return;
label_A7DB:; return;
label_A7DD:; return;
label_A7DF:; return;
label_A7E1:; return;
label_A7E4:; return;
label_A7E5:; return;
label_A7E6:; return;
label_A7E8:; return;
label_A7EB:; return;
label_A7EC:; return;
label_A7EF:; return;
label_A7F1:; return;
label_A7F4:; return;
label_A7F5:; return;
label_A7F6:; return;
label_A7F9:; return;
label_A7FC:; return;
label_A7FE:; return;
label_A800:; return;
label_A803:; return;
label_A806:; return;
label_A809:; return;
label_A80A:; return;
label_A80C:; return;
label_A80F:; return;
label_A812:; return;
label_A815:; return;
label_A817:; return;
label_A818:; return;
label_A819:; return;
label_A81C:; return;
label_A81E:; return;
label_A821:; return;
label_A822:; return;
label_A824:; return;
label_A827:; return;
label_A828:; return;
label_A829:; return;
label_A82B:; return;
label_A82D:; return;
label_A830:; return;
label_A833:; return;
label_A836:; return;
label_A838:; return;
label_A83B:; return;
label_A83E:; return;
label_A841:; return;
label_A844:; return;
label_A846:; return;
label_A849:; return;
label_A84B:; return;
label_A84E:; return;
label_A851:; return;
label_A853:; return;
label_A856:; return;
label_A859:; return;
label_A85A:; return;
label_A85D:; return;
label_A85F:; return;
label_A861:; return;
label_A864:; return;
label_A867:; return;
label_A86A:; return;
label_A86B:; return;
label_A86E:; return;
label_A871:; return;
label_A874:; return;
label_A876:; return;
label_A879:; return;
label_A87C:; return;
label_A87E:; return;
label_A880:; return;
label_A882:; return;
label_A884:; return;
label_A886:; return;
label_A887:; return;
label_A889:; return;
label_A88B:; return;
label_A88D:; return;
label_A890:; return;
label_A891:; return;
label_A894:; return;
label_A897:; return;
label_A898:; return;
label_A89A:; return;
label_A89C:; return;
label_A89D:; return;
label_A89F:; return;
label_A8A2:; return;
label_A8A4:; return;
label_A8A6:; return;
label_A8A8:; return;
label_A8A9:; return;
label_A8AC:; return;
label_A8AF:; return;
label_A8B1:; return;
label_A8B2:; return;
label_A8B4:; return;
label_A8B6:; return;
label_A8B8:; return;
label_A8BA:; return;
label_A8BC:; return;
label_A8BE:; return;
label_A8C0:; return;
label_A8C2:; return;
label_A8C4:; return;
label_A8C6:; return;
label_A8C8:; return;
label_A8CA:; return;
label_A8CC:; return;
label_A8CE:; return;
label_A8D0:; return;
label_A8D2:; return;
label_A8D4:; return;
label_A8D6:; return;
label_A8D8:; return;
label_A8DA:; return;
label_A8DC:; return;
label_A8DE:; return;
label_A8E0:; return;
label_A8E2:; return;
label_A8E4:; return;
label_A8E6:; return;
label_A8E8:; return;
label_A8EA:; return;
label_A8EC:; return;
label_A8EE:; return;
label_A8F0:; return;
label_A8F2:; return;
label_A8F4:; return;
label_A8F6:; return;
label_A8F8:; return;
label_A8FA:; return;
label_A8FC:; return;
label_A8FE:; return;
label_A900:; return;
label_A902:; return;
label_A904:; return;
label_A906:; return;
label_A907:; return;
label_A909:; return;
label_A90C:; return;
label_A90E:; return;
label_A90F:; return;
label_A911:; return;
label_A913:; return;
label_A915:; return;
label_A916:; return;
label_A917:; return;
label_A919:; return;
label_A91C:; return;
label_A91E:; return;
label_A91F:; return;
label_A921:; return;
label_A923:; return;
label_A925:; return;
label_A927:; return;
label_A929:; return;
label_A92C:; return;
label_A92D:; return;
label_A930:; return;
label_A932:; return;
label_A933:; return;
label_A935:; return;
label_A936:; return;
label_A937:; return;
label_A938:; return;
label_A93A:; return;
label_A93B:; return;
label_A93D:; return;
label_A93F:; return;
label_A941:; return;
label_A943:; return;
label_A944:; return;
label_A946:; return;
label_A947:; return;
label_A948:; return;
label_A94A:; return;
label_A94B:; return;
label_A94C:; return;
label_A94E:; return;
label_A94F:; return;
label_A951:; return;
label_A954:; return;
label_A955:; return;
label_A957:; return;
label_A959:; return;
label_A95B:; return;
label_A95D:; return;
label_A960:; return;
label_A962:; return;
label_A963:; return;
label_A966:; return;
label_A968:; return;
label_A96B:; return;
label_A96D:; return;
label_A96F:; return;
label_A970:; return;
label_A971:; return;
label_A974:; return;
label_A976:; return;
label_A979:; return;
label_A97A:; return;
label_A97C:; return;
label_A97D:; return;
label_A97E:; return;
label_A981:; return;
label_A983:; return;
label_A985:; return;
label_A987:; return;
label_A988:; return;
label_A98A:; return;
label_A98D:; return;
label_A98F:; return;
label_A992:; return;
label_A994:; return;
label_A996:; return;
label_A997:; return;
label_A999:; return;
label_A99B:; return;
label_A99D:; return;
label_A99E:; return;
label_A99F:; return;
label_A9A0:; return;
label_A9A1:; return;
label_A9A2:; return;
label_A9A3:; return;
label_A9A5:; return;
label_A9A7:; return;
label_A9A9:; return;
label_A9AC:; return;
label_A9AF:; return;
label_A9B1:; return;
label_A9B3:; return;
label_A9B4:; return;
label_A9B5:; return;
label_A9B6:; return;
label_A9B7:; return;
label_A9B9:; return;
label_A9BA:; return;
label_A9BC:; return;
label_A9BE:; return;
label_A9C0:; return;
label_A9C2:; return;
label_A9C5:; return;
label_A9C7:; return;
label_A9C9:; return;
label_A9CB:; return;
label_A9CD:; return;
label_A9CF:; return;
label_A9D1:; return;
label_A9D3:; return;
label_A9D5:; return;
label_A9D7:; return;
label_A9DA:; return;
label_A9DD:; return;
label_A9DF:; return;
label_A9E1:; return;
label_A9E3:; return;
label_A9E5:; return;
label_A9E7:; return;
label_A9E9:; return;
label_A9EC:; return;
label_A9EF:; return;
label_A9F2:; return;
label_A9F5:; return;
label_A9F7:; return;
label_A9F9:; return;
label_A9FB:; return;
label_A9FD:; return;
label_A9FF:; return;
label_AA01:; return;
label_AA03:; return;
label_AA06:; return;
label_AA09:; return;
label_AA0C:; return;
label_AA0F:; return;
label_AA12:; return;
label_AA15:; return;
label_AA18:; return;
label_AA1B:; return;
label_AA1E:; return;
label_AA21:; return;
label_AA24:; return;
label_AA27:; return;
label_AA2A:; return;
label_AA2D:; return;
label_AA30:; return;
}

void func_99E6_b14(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_99E6_b14");
#endif
label_99E6:;
    /* $99E6: 06 */ nes_instruction_boundary(0x99E6, 5); { uint16_t a=0x25; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_99E8:;
    /* $99E8: DA */ nes_instruction_boundary(0x99E8, 2); /* NOP */
label_99E9:;
    /* $99E9: 48 */ nes_instruction_boundary(0x99E9, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_99EA:;
    /* $99EA: C0 */ nes_instruction_boundary(0x99EA, 2); { int r=g_cpu.Y-0x1D; g_cpu.C=(g_cpu.Y>=0x1D)?1:0; FLAG_NZ(r&0xFF); }
label_99EC:;
    /* $99EC: DA */ nes_instruction_boundary(0x99EC, 2); /* NOP */
label_99ED:;
    /* $99ED: 58 */ nes_instruction_boundary(0x99ED, 2); g_cpu.I = 0;
label_99EE:;
    /* $99EE: C0 */ nes_instruction_boundary(0x99EE, 2); { int r=g_cpu.Y-0x2E; g_cpu.C=(g_cpu.Y>=0x2E)?1:0; FLAG_NZ(r&0xFF); }
label_99F0:;
    /* $99F0: EB */ nes_instruction_boundary(0x99F0, 2); { uint8_t m=0x2A; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_99F2:;
    /* $99F2: C0 */ nes_instruction_boundary(0x99F2, 2); { int r=g_cpu.Y-0x26; g_cpu.C=(g_cpu.Y>=0x26)?1:0; FLAG_NZ(r&0xFF); }
label_99F4:;
    /* $99F4: EA */ nes_instruction_boundary(0x99F4, 2); /* NOP */
label_99F5:;
    /* $99F5: 3A */ nes_instruction_boundary(0x99F5, 2); /* NOP */
label_99F6:;
    /* $99F6: C0 */ nes_instruction_boundary(0x99F6, 2); { int r=g_cpu.Y-0x1E; g_cpu.C=(g_cpu.Y>=0x1E)?1:0; FLAG_NZ(r&0xFF); }
label_99F8:;
    /* $99F8: EA */ nes_instruction_boundary(0x99F8, 2); /* NOP */
label_99F9:;
    /* $99F9: 4A */ nes_instruction_boundary(0x99F9, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_99FA:;
    /* $99FA: C0 */ nes_instruction_boundary(0x99FA, 2); { int r=g_cpu.Y-0x16; g_cpu.C=(g_cpu.Y>=0x16)?1:0; FLAG_NZ(r&0xFF); }
label_99FC:;
    /* $99FC: EA */ nes_instruction_boundary(0x99FC, 2); /* NOP */
label_99FD:;
    /* $99FD: 5A */ nes_instruction_boundary(0x99FD, 2); /* NOP */
label_99FE:;
    /* $99FE: C0 */ nes_instruction_boundary(0x99FE, 2); { int r=g_cpu.Y-0x06; g_cpu.C=(g_cpu.Y>=0x06)?1:0; FLAG_NZ(r&0xFF); }
label_9A00:;
    /* $9A00: 25 */ nes_instruction_boundary(0x9A00, 3); g_cpu.A &= nes_read(0x14); FLAG_NZ(g_cpu.A);
label_9A02:;
    /* $9A02: 48 */ nes_instruction_boundary(0x9A02, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_9A03:;
    /* $9A03: 40 */ nes_instruction_boundary(0x9A03, 6); /* RTI */ g_rti_source = 0x9A03; g_rti_bank = 14; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_87BA_b14(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_87BA_b14");
#endif
label_87BA:;
    /* $87BA: 04 */ nes_instruction_boundary(0x87BA, 3); (void)nes_read(0xE9); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_87BC:;
    /* $87BC: 46 */ nes_instruction_boundary(0x87BC, 5); { uint16_t a=0x01; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_87BE:;
    /* $87BE: FC */ nes_instruction_boundary(0x87BE, 4); (void)nes_read((0x36E9 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_87C1:;
    /* $87C1: 01 */ nes_instruction_boundary(0x87C1, 6); g_cpu.A |= nes_read(nes_read16zp((0xF4 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_87C3:;
    /* $87C3: E9 */ nes_instruction_boundary(0x87C3, 2); { uint8_t m=0x26; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_87C5:;
    /* $87C5: 01 */ nes_instruction_boundary(0x87C5, 6); g_cpu.A |= nes_read(nes_read16zp((0xEC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_87C7:;
    /* $87C7: E9 */ nes_instruction_boundary(0x87C7, 2); { uint8_t m=0x54; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_87C9:;
    /* $87C9: 01 */ nes_instruction_boundary(0x87C9, 6); g_cpu.A |= nes_read(nes_read16zp((0xEC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_87CB:;
    /* $87CB: F9 */ nes_instruction_boundary(0x87CB, 4); { uint8_t m=nes_read((0x012A + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_87CE:;
    /* $87CE: 0C */ nes_instruction_boundary(0x87CE, 4); (void)nes_read(0x56E9); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_87D1:;
    /* $87D1: 01 */ nes_instruction_boundary(0x87D1, 6); g_cpu.A |= nes_read(nes_read16zp((0x0C + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_87D3:;
    /* $87D3: F9 */ nes_instruction_boundary(0x87D3, 4); { uint8_t m=nes_read((0x0158 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_87D6:;
    /* $87D6: 04 */ nes_instruction_boundary(0x87D6, 3); (void)nes_read(0xF9); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_87D8:;
    /* $87D8: 48 */ nes_instruction_boundary(0x87D8, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_87D9:;
    /* $87D9: 01 */ nes_instruction_boundary(0x87D9, 6); g_cpu.A |= nes_read(nes_read16zp((0xF4 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_87DB:;
    /* $87DB: F9 */ nes_instruction_boundary(0x87DB, 4); { uint8_t m=nes_read((0x0128 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_87DE:;
    /* $87DE: FC */ nes_instruction_boundary(0x87DE, 4); (void)nes_read((0x38F9 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_87E1:;
    /* $87E1: 01 */ nes_instruction_boundary(0x87E1, 6); g_cpu.A |= nes_read(nes_read16zp((0x94 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_87E3:;
    /* $87E3: 0D */ nes_instruction_boundary(0x87E3, 4); g_cpu.A |= nes_read(0xD9F4); FLAG_NZ(g_cpu.A);
label_87E6:;
    /* $87E6: 44 */ nes_instruction_boundary(0x87E6, 3); (void)nes_read(0x41); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_87E8:;
    /* $87E8: 04 */ nes_instruction_boundary(0x87E8, 3); (void)nes_read(0xD9); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_87EA:;
    /* $87EA: 24 */ nes_instruction_boundary(0x87EA, 3); { uint8_t m=nes_read(0x41); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_87EC:;
    /* $87EC: FC */ nes_instruction_boundary(0x87EC, 4); (void)nes_read((0x34D9 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_87EF:;
    /* $87EF: 41 */ nes_instruction_boundary(0x87EF, 6); g_cpu.A ^= nes_read(nes_read16zp((0x0C + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_87F1:;
    /* $87F1: F9 */ nes_instruction_boundary(0x87F1, 4); { uint8_t m=nes_read((0x412A + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_87F4:;
    /* $87F4: 0C */ nes_instruction_boundary(0x87F4, 4); (void)nes_read(0x54E9); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_87F7:;
    /* $87F7: 41 */ nes_instruction_boundary(0x87F7, 6); g_cpu.A ^= nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_87F9:;
    /* $87F9: E9 */ nes_instruction_boundary(0x87F9, 2); { uint8_t m=0x26; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_87FB:;
    /* $87FB: 41 */ nes_instruction_boundary(0x87FB, 6); g_cpu.A ^= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_87FD:;
    /* $87FD: E9 */ nes_instruction_boundary(0x87FD, 2); { uint8_t m=0x36; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_87FF:;
    /* $87FF: 41 */ nes_instruction_boundary(0x87FF, 6); g_cpu.A ^= nes_read(nes_read16zp((0xF4 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8801:;
    /* $8801: E9 */ nes_instruction_boundary(0x8801, 2); { uint8_t m=0x46; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8803:;
    /* $8803: 41 */ nes_instruction_boundary(0x8803, 6); g_cpu.A ^= nes_read(nes_read16zp((0xEC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8805:;
    /* $8805: E9 */ nes_instruction_boundary(0x8805, 2); { uint8_t m=0x56; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8807:;
    /* $8807: 41 */ nes_instruction_boundary(0x8807, 6); g_cpu.A ^= nes_read(nes_read16zp((0xEC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8809:;
    /* $8809: F9 */ nes_instruction_boundary(0x8809, 4); { uint8_t m=nes_read((0x4158 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_880C:;
    /* $880C: 04 */ nes_instruction_boundary(0x880C, 3); (void)nes_read(0xF9); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_880E:;
    /* $880E: 28 */ nes_instruction_boundary(0x880E, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_880F:;
    /* $880F: 41 */ nes_instruction_boundary(0x880F, 6); g_cpu.A ^= nes_read(nes_read16zp((0xF4 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8811:;
    /* $8811: F9 */ nes_instruction_boundary(0x8811, 4); { uint8_t m=nes_read((0x4148 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8814:;
    /* $8814: FC */ nes_instruction_boundary(0x8814, 4); (void)nes_read((0x38F9 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8817:;
    /* $8817: 41 */ nes_instruction_boundary(0x8817, 6); g_cpu.A ^= nes_read(nes_read16zp((0x92 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8819:;
    /* $8819: 03 */ nes_instruction_boundary(0x8819, 8); { uint16_t a=nes_read16zp((0x0A + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_881B:;
    /* $881B: F6 */ nes_instruction_boundary(0x881B, 6); { uint16_t a=(0x2C + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_881D:;
    /* $881D: 00 */ nes_instruction_boundary(0x881D, 7); nes_brk_executed(0x881D); return;
}

void func_87CC_b14(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_87CC_b14");
#endif
label_87CC:;
    /* $87CC: 2A */ nes_instruction_boundary(0x87CC, 2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_87CD:;
    /* $87CD: 01 */ nes_instruction_boundary(0x87CD, 6); g_cpu.A |= nes_read(nes_read16zp((0x0C + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_87CF:;
    /* $87CF: E9 */ nes_instruction_boundary(0x87CF, 2); { uint8_t m=0x56; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_87D1:;
    /* $87D1: 01 */ nes_instruction_boundary(0x87D1, 6); g_cpu.A |= nes_read(nes_read16zp((0x0C + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_87D3:;
    /* $87D3: F9 */ nes_instruction_boundary(0x87D3, 4); { uint8_t m=nes_read((0x0158 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_87D6:;
    /* $87D6: 04 */ nes_instruction_boundary(0x87D6, 3); (void)nes_read(0xF9); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_87D8:;
    /* $87D8: 48 */ nes_instruction_boundary(0x87D8, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_87D9:;
    /* $87D9: 01 */ nes_instruction_boundary(0x87D9, 6); g_cpu.A |= nes_read(nes_read16zp((0xF4 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_87DB:;
    /* $87DB: F9 */ nes_instruction_boundary(0x87DB, 4); { uint8_t m=nes_read((0x0128 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_87DE:;
    /* $87DE: FC */ nes_instruction_boundary(0x87DE, 4); (void)nes_read((0x38F9 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_87E1:;
    /* $87E1: 01 */ nes_instruction_boundary(0x87E1, 6); g_cpu.A |= nes_read(nes_read16zp((0x94 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_87E3:;
    /* $87E3: 0D */ nes_instruction_boundary(0x87E3, 4); g_cpu.A |= nes_read(0xD9F4); FLAG_NZ(g_cpu.A);
label_87E6:;
    /* $87E6: 44 */ nes_instruction_boundary(0x87E6, 3); (void)nes_read(0x41); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_87E8:;
    /* $87E8: 04 */ nes_instruction_boundary(0x87E8, 3); (void)nes_read(0xD9); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_87EA:;
    /* $87EA: 24 */ nes_instruction_boundary(0x87EA, 3); { uint8_t m=nes_read(0x41); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_87EC:;
    /* $87EC: FC */ nes_instruction_boundary(0x87EC, 4); (void)nes_read((0x34D9 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_87EF:;
    /* $87EF: 41 */ nes_instruction_boundary(0x87EF, 6); g_cpu.A ^= nes_read(nes_read16zp((0x0C + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_87F1:;
    /* $87F1: F9 */ nes_instruction_boundary(0x87F1, 4); { uint8_t m=nes_read((0x412A + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_87F4:;
    /* $87F4: 0C */ nes_instruction_boundary(0x87F4, 4); (void)nes_read(0x54E9); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_87F7:;
    /* $87F7: 41 */ nes_instruction_boundary(0x87F7, 6); g_cpu.A ^= nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_87F9:;
    /* $87F9: E9 */ nes_instruction_boundary(0x87F9, 2); { uint8_t m=0x26; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_87FB:;
    /* $87FB: 41 */ nes_instruction_boundary(0x87FB, 6); g_cpu.A ^= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_87FD:;
    /* $87FD: E9 */ nes_instruction_boundary(0x87FD, 2); { uint8_t m=0x36; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_87FF:;
    /* $87FF: 41 */ nes_instruction_boundary(0x87FF, 6); g_cpu.A ^= nes_read(nes_read16zp((0xF4 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8801:;
    /* $8801: E9 */ nes_instruction_boundary(0x8801, 2); { uint8_t m=0x46; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8803:;
    /* $8803: 41 */ nes_instruction_boundary(0x8803, 6); g_cpu.A ^= nes_read(nes_read16zp((0xEC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8805:;
    /* $8805: E9 */ nes_instruction_boundary(0x8805, 2); { uint8_t m=0x56; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8807:;
    /* $8807: 41 */ nes_instruction_boundary(0x8807, 6); g_cpu.A ^= nes_read(nes_read16zp((0xEC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8809:;
    /* $8809: F9 */ nes_instruction_boundary(0x8809, 4); { uint8_t m=nes_read((0x4158 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_880C:;
    /* $880C: 04 */ nes_instruction_boundary(0x880C, 3); (void)nes_read(0xF9); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_880E:;
    /* $880E: 28 */ nes_instruction_boundary(0x880E, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_880F:;
    /* $880F: 41 */ nes_instruction_boundary(0x880F, 6); g_cpu.A ^= nes_read(nes_read16zp((0xF4 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8811:;
    /* $8811: F9 */ nes_instruction_boundary(0x8811, 4); { uint8_t m=nes_read((0x4148 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8814:;
    /* $8814: FC */ nes_instruction_boundary(0x8814, 4); (void)nes_read((0x38F9 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8817:;
    /* $8817: 41 */ nes_instruction_boundary(0x8817, 6); g_cpu.A ^= nes_read(nes_read16zp((0x92 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8819:;
    /* $8819: 03 */ nes_instruction_boundary(0x8819, 8); { uint16_t a=nes_read16zp((0x0A + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_881B:;
    /* $881B: F6 */ nes_instruction_boundary(0x881B, 6); { uint16_t a=(0x2C + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_881D:;
    /* $881D: 00 */ nes_instruction_boundary(0x881D, 7); nes_brk_executed(0x881D); return;
}

void func_87D5_b14(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_87D5_b14");
#endif
label_87D5:;
    /* $87D5: 01 */ nes_instruction_boundary(0x87D5, 6); g_cpu.A |= nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_87D7:;
    /* $87D7: F9 */ nes_instruction_boundary(0x87D7, 4); { uint8_t m=nes_read((0x0148 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_87DA:;
    /* $87DA: F4 */ nes_instruction_boundary(0x87DA, 4); (void)nes_read((0xF9 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_87DC:;
    /* $87DC: 28 */ nes_instruction_boundary(0x87DC, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_87DD:;
    /* $87DD: 01 */ nes_instruction_boundary(0x87DD, 6); g_cpu.A |= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_87DF:;
    /* $87DF: F9 */ nes_instruction_boundary(0x87DF, 4); { uint8_t m=nes_read((0x0138 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_87E2:;
    /* $87E2: 94 */ nes_instruction_boundary(0x87E2, 4); nes_write((0x0D + g_cpu.X) & 0xFF, g_cpu.Y);
label_87E4:;
    /* $87E4: F4 */ nes_instruction_boundary(0x87E4, 4); (void)nes_read((0xD9 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_87E6:;
    /* $87E6: 44 */ nes_instruction_boundary(0x87E6, 3); (void)nes_read(0x41); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_87E8:;
    /* $87E8: 04 */ nes_instruction_boundary(0x87E8, 3); (void)nes_read(0xD9); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_87EA:;
    /* $87EA: 24 */ nes_instruction_boundary(0x87EA, 3); { uint8_t m=nes_read(0x41); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_87EC:;
    /* $87EC: FC */ nes_instruction_boundary(0x87EC, 4); (void)nes_read((0x34D9 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_87EF:;
    /* $87EF: 41 */ nes_instruction_boundary(0x87EF, 6); g_cpu.A ^= nes_read(nes_read16zp((0x0C + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_87F1:;
    /* $87F1: F9 */ nes_instruction_boundary(0x87F1, 4); { uint8_t m=nes_read((0x412A + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_87F4:;
    /* $87F4: 0C */ nes_instruction_boundary(0x87F4, 4); (void)nes_read(0x54E9); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_87F7:;
    /* $87F7: 41 */ nes_instruction_boundary(0x87F7, 6); g_cpu.A ^= nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_87F9:;
    /* $87F9: E9 */ nes_instruction_boundary(0x87F9, 2); { uint8_t m=0x26; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_87FB:;
    /* $87FB: 41 */ nes_instruction_boundary(0x87FB, 6); g_cpu.A ^= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_87FD:;
    /* $87FD: E9 */ nes_instruction_boundary(0x87FD, 2); { uint8_t m=0x36; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_87FF:;
    /* $87FF: 41 */ nes_instruction_boundary(0x87FF, 6); g_cpu.A ^= nes_read(nes_read16zp((0xF4 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8801:;
    /* $8801: E9 */ nes_instruction_boundary(0x8801, 2); { uint8_t m=0x46; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8803:;
    /* $8803: 41 */ nes_instruction_boundary(0x8803, 6); g_cpu.A ^= nes_read(nes_read16zp((0xEC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8805:;
    /* $8805: E9 */ nes_instruction_boundary(0x8805, 2); { uint8_t m=0x56; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8807:;
    /* $8807: 41 */ nes_instruction_boundary(0x8807, 6); g_cpu.A ^= nes_read(nes_read16zp((0xEC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8809:;
    /* $8809: F9 */ nes_instruction_boundary(0x8809, 4); { uint8_t m=nes_read((0x4158 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_880C:;
    /* $880C: 04 */ nes_instruction_boundary(0x880C, 3); (void)nes_read(0xF9); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_880E:;
    /* $880E: 28 */ nes_instruction_boundary(0x880E, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_880F:;
    /* $880F: 41 */ nes_instruction_boundary(0x880F, 6); g_cpu.A ^= nes_read(nes_read16zp((0xF4 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8811:;
    /* $8811: F9 */ nes_instruction_boundary(0x8811, 4); { uint8_t m=nes_read((0x4148 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8814:;
    /* $8814: FC */ nes_instruction_boundary(0x8814, 4); (void)nes_read((0x38F9 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8817:;
    /* $8817: 41 */ nes_instruction_boundary(0x8817, 6); g_cpu.A ^= nes_read(nes_read16zp((0x92 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8819:;
    /* $8819: 03 */ nes_instruction_boundary(0x8819, 8); { uint16_t a=nes_read16zp((0x0A + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_881B:;
    /* $881B: F6 */ nes_instruction_boundary(0x881B, 6); { uint16_t a=(0x2C + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_881D:;
    /* $881D: 00 */ nes_instruction_boundary(0x881D, 7); nes_brk_executed(0x881D); return;
}

void func_87F3_b14(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_87F3_b14");
#endif
label_87F3:;
    /* $87F3: 41 */ nes_instruction_boundary(0x87F3, 6); g_cpu.A ^= nes_read(nes_read16zp((0x0C + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_87F5:;
    /* $87F5: E9 */ nes_instruction_boundary(0x87F5, 2); { uint8_t m=0x54; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_87F7:;
    /* $87F7: 41 */ nes_instruction_boundary(0x87F7, 6); g_cpu.A ^= nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_87F9:;
    /* $87F9: E9 */ nes_instruction_boundary(0x87F9, 2); { uint8_t m=0x26; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_87FB:;
    /* $87FB: 41 */ nes_instruction_boundary(0x87FB, 6); g_cpu.A ^= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_87FD:;
    /* $87FD: E9 */ nes_instruction_boundary(0x87FD, 2); { uint8_t m=0x36; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_87FF:;
    /* $87FF: 41 */ nes_instruction_boundary(0x87FF, 6); g_cpu.A ^= nes_read(nes_read16zp((0xF4 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8801:;
    /* $8801: E9 */ nes_instruction_boundary(0x8801, 2); { uint8_t m=0x46; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8803:;
    /* $8803: 41 */ nes_instruction_boundary(0x8803, 6); g_cpu.A ^= nes_read(nes_read16zp((0xEC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8805:;
    /* $8805: E9 */ nes_instruction_boundary(0x8805, 2); { uint8_t m=0x56; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8807:;
    /* $8807: 41 */ nes_instruction_boundary(0x8807, 6); g_cpu.A ^= nes_read(nes_read16zp((0xEC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8809:;
    /* $8809: F9 */ nes_instruction_boundary(0x8809, 4); { uint8_t m=nes_read((0x4158 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_880C:;
    /* $880C: 04 */ nes_instruction_boundary(0x880C, 3); (void)nes_read(0xF9); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_880E:;
    /* $880E: 28 */ nes_instruction_boundary(0x880E, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_880F:;
    /* $880F: 41 */ nes_instruction_boundary(0x880F, 6); g_cpu.A ^= nes_read(nes_read16zp((0xF4 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8811:;
    /* $8811: F9 */ nes_instruction_boundary(0x8811, 4); { uint8_t m=nes_read((0x4148 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8814:;
    /* $8814: FC */ nes_instruction_boundary(0x8814, 4); (void)nes_read((0x38F9 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8817:;
    /* $8817: 41 */ nes_instruction_boundary(0x8817, 6); g_cpu.A ^= nes_read(nes_read16zp((0x92 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8819:;
    /* $8819: 03 */ nes_instruction_boundary(0x8819, 8); { uint16_t a=nes_read16zp((0x0A + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_881B:;
    /* $881B: F6 */ nes_instruction_boundary(0x881B, 6); { uint16_t a=(0x2C + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_881D:;
    /* $881D: 00 */ nes_instruction_boundary(0x881D, 7); nes_brk_executed(0x881D); return;
}

void func_87E3_b14(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_87E3_b14");
#endif
label_87E3:;
    /* $87E3: 0D */ nes_instruction_boundary(0x87E3, 4); g_cpu.A |= nes_read(0xD9F4); FLAG_NZ(g_cpu.A);
label_87E6:;
    /* $87E6: 44 */ nes_instruction_boundary(0x87E6, 3); (void)nes_read(0x41); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_87E8:;
    /* $87E8: 04 */ nes_instruction_boundary(0x87E8, 3); (void)nes_read(0xD9); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_87EA:;
    /* $87EA: 24 */ nes_instruction_boundary(0x87EA, 3); { uint8_t m=nes_read(0x41); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_87EC:;
    /* $87EC: FC */ nes_instruction_boundary(0x87EC, 4); (void)nes_read((0x34D9 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_87EF:;
    /* $87EF: 41 */ nes_instruction_boundary(0x87EF, 6); g_cpu.A ^= nes_read(nes_read16zp((0x0C + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_87F1:;
    /* $87F1: F9 */ nes_instruction_boundary(0x87F1, 4); { uint8_t m=nes_read((0x412A + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_87F4:;
    /* $87F4: 0C */ nes_instruction_boundary(0x87F4, 4); (void)nes_read(0x54E9); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_87F7:;
    /* $87F7: 41 */ nes_instruction_boundary(0x87F7, 6); g_cpu.A ^= nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_87F9:;
    /* $87F9: E9 */ nes_instruction_boundary(0x87F9, 2); { uint8_t m=0x26; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_87FB:;
    /* $87FB: 41 */ nes_instruction_boundary(0x87FB, 6); g_cpu.A ^= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_87FD:;
    /* $87FD: E9 */ nes_instruction_boundary(0x87FD, 2); { uint8_t m=0x36; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_87FF:;
    /* $87FF: 41 */ nes_instruction_boundary(0x87FF, 6); g_cpu.A ^= nes_read(nes_read16zp((0xF4 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8801:;
    /* $8801: E9 */ nes_instruction_boundary(0x8801, 2); { uint8_t m=0x46; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8803:;
    /* $8803: 41 */ nes_instruction_boundary(0x8803, 6); g_cpu.A ^= nes_read(nes_read16zp((0xEC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8805:;
    /* $8805: E9 */ nes_instruction_boundary(0x8805, 2); { uint8_t m=0x56; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8807:;
    /* $8807: 41 */ nes_instruction_boundary(0x8807, 6); g_cpu.A ^= nes_read(nes_read16zp((0xEC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8809:;
    /* $8809: F9 */ nes_instruction_boundary(0x8809, 4); { uint8_t m=nes_read((0x4158 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_880C:;
    /* $880C: 04 */ nes_instruction_boundary(0x880C, 3); (void)nes_read(0xF9); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_880E:;
    /* $880E: 28 */ nes_instruction_boundary(0x880E, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_880F:;
    /* $880F: 41 */ nes_instruction_boundary(0x880F, 6); g_cpu.A ^= nes_read(nes_read16zp((0xF4 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8811:;
    /* $8811: F9 */ nes_instruction_boundary(0x8811, 4); { uint8_t m=nes_read((0x4148 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8814:;
    /* $8814: FC */ nes_instruction_boundary(0x8814, 4); (void)nes_read((0x38F9 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8817:;
    /* $8817: 41 */ nes_instruction_boundary(0x8817, 6); g_cpu.A ^= nes_read(nes_read16zp((0x92 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8819:;
    /* $8819: 03 */ nes_instruction_boundary(0x8819, 8); { uint16_t a=nes_read16zp((0x0A + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_881B:;
    /* $881B: F6 */ nes_instruction_boundary(0x881B, 6); { uint16_t a=(0x2C + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_881D:;
    /* $881D: 00 */ nes_instruction_boundary(0x881D, 7); nes_brk_executed(0x881D); return;
}

void func_87E7_b14(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_87E7_b14");
#endif
label_87E7:;
    /* $87E7: 41 */ nes_instruction_boundary(0x87E7, 6); g_cpu.A ^= nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_87E9:;
    /* $87E9: D9 */ nes_instruction_boundary(0x87E9, 4); { uint8_t m=nes_read((0x4124 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_87EC:;
    /* $87EC: FC */ nes_instruction_boundary(0x87EC, 4); (void)nes_read((0x34D9 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_87EF:;
    /* $87EF: 41 */ nes_instruction_boundary(0x87EF, 6); g_cpu.A ^= nes_read(nes_read16zp((0x0C + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_87F1:;
    /* $87F1: F9 */ nes_instruction_boundary(0x87F1, 4); { uint8_t m=nes_read((0x412A + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_87F4:;
    /* $87F4: 0C */ nes_instruction_boundary(0x87F4, 4); (void)nes_read(0x54E9); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_87F7:;
    /* $87F7: 41 */ nes_instruction_boundary(0x87F7, 6); g_cpu.A ^= nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_87F9:;
    /* $87F9: E9 */ nes_instruction_boundary(0x87F9, 2); { uint8_t m=0x26; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_87FB:;
    /* $87FB: 41 */ nes_instruction_boundary(0x87FB, 6); g_cpu.A ^= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_87FD:;
    /* $87FD: E9 */ nes_instruction_boundary(0x87FD, 2); { uint8_t m=0x36; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_87FF:;
    /* $87FF: 41 */ nes_instruction_boundary(0x87FF, 6); g_cpu.A ^= nes_read(nes_read16zp((0xF4 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8801:;
    /* $8801: E9 */ nes_instruction_boundary(0x8801, 2); { uint8_t m=0x46; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8803:;
    /* $8803: 41 */ nes_instruction_boundary(0x8803, 6); g_cpu.A ^= nes_read(nes_read16zp((0xEC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8805:;
    /* $8805: E9 */ nes_instruction_boundary(0x8805, 2); { uint8_t m=0x56; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8807:;
    /* $8807: 41 */ nes_instruction_boundary(0x8807, 6); g_cpu.A ^= nes_read(nes_read16zp((0xEC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8809:;
    /* $8809: F9 */ nes_instruction_boundary(0x8809, 4); { uint8_t m=nes_read((0x4158 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_880C:;
    /* $880C: 04 */ nes_instruction_boundary(0x880C, 3); (void)nes_read(0xF9); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_880E:;
    /* $880E: 28 */ nes_instruction_boundary(0x880E, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_880F:;
    /* $880F: 41 */ nes_instruction_boundary(0x880F, 6); g_cpu.A ^= nes_read(nes_read16zp((0xF4 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8811:;
    /* $8811: F9 */ nes_instruction_boundary(0x8811, 4); { uint8_t m=nes_read((0x4148 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8814:;
    /* $8814: FC */ nes_instruction_boundary(0x8814, 4); (void)nes_read((0x38F9 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8817:;
    /* $8817: 41 */ nes_instruction_boundary(0x8817, 6); g_cpu.A ^= nes_read(nes_read16zp((0x92 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8819:;
    /* $8819: 03 */ nes_instruction_boundary(0x8819, 8); { uint16_t a=nes_read16zp((0x0A + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_881B:;
    /* $881B: F6 */ nes_instruction_boundary(0x881B, 6); { uint16_t a=(0x2C + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_881D:;
    /* $881D: 00 */ nes_instruction_boundary(0x881D, 7); nes_brk_executed(0x881D); return;
}

void func_87F7_b14(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_87F7_b14");
#endif
label_87F7:;
    /* $87F7: 41 */ nes_instruction_boundary(0x87F7, 6); g_cpu.A ^= nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_87F9:;
    /* $87F9: E9 */ nes_instruction_boundary(0x87F9, 2); { uint8_t m=0x26; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_87FB:;
    /* $87FB: 41 */ nes_instruction_boundary(0x87FB, 6); g_cpu.A ^= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_87FD:;
    /* $87FD: E9 */ nes_instruction_boundary(0x87FD, 2); { uint8_t m=0x36; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_87FF:;
    /* $87FF: 41 */ nes_instruction_boundary(0x87FF, 6); g_cpu.A ^= nes_read(nes_read16zp((0xF4 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8801:;
    /* $8801: E9 */ nes_instruction_boundary(0x8801, 2); { uint8_t m=0x46; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8803:;
    /* $8803: 41 */ nes_instruction_boundary(0x8803, 6); g_cpu.A ^= nes_read(nes_read16zp((0xEC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8805:;
    /* $8805: E9 */ nes_instruction_boundary(0x8805, 2); { uint8_t m=0x56; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8807:;
    /* $8807: 41 */ nes_instruction_boundary(0x8807, 6); g_cpu.A ^= nes_read(nes_read16zp((0xEC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8809:;
    /* $8809: F9 */ nes_instruction_boundary(0x8809, 4); { uint8_t m=nes_read((0x4158 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_880C:;
    /* $880C: 04 */ nes_instruction_boundary(0x880C, 3); (void)nes_read(0xF9); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_880E:;
    /* $880E: 28 */ nes_instruction_boundary(0x880E, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_880F:;
    /* $880F: 41 */ nes_instruction_boundary(0x880F, 6); g_cpu.A ^= nes_read(nes_read16zp((0xF4 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8811:;
    /* $8811: F9 */ nes_instruction_boundary(0x8811, 4); { uint8_t m=nes_read((0x4148 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8814:;
    /* $8814: FC */ nes_instruction_boundary(0x8814, 4); (void)nes_read((0x38F9 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8817:;
    /* $8817: 41 */ nes_instruction_boundary(0x8817, 6); g_cpu.A ^= nes_read(nes_read16zp((0x92 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8819:;
    /* $8819: 03 */ nes_instruction_boundary(0x8819, 8); { uint16_t a=nes_read16zp((0x0A + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_881B:;
    /* $881B: F6 */ nes_instruction_boundary(0x881B, 6); { uint16_t a=(0x2C + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_881D:;
    /* $881D: 00 */ nes_instruction_boundary(0x881D, 7); nes_brk_executed(0x881D); return;
}

void func_8805_b14(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8805_b14");
#endif
label_8805:;
    /* $8805: E9 */ nes_instruction_boundary(0x8805, 2); { uint8_t m=0x56; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8807:;
    /* $8807: 41 */ nes_instruction_boundary(0x8807, 6); g_cpu.A ^= nes_read(nes_read16zp((0xEC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8809:;
    /* $8809: F9 */ nes_instruction_boundary(0x8809, 4); { uint8_t m=nes_read((0x4158 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_880C:;
    /* $880C: 04 */ nes_instruction_boundary(0x880C, 3); (void)nes_read(0xF9); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_880E:;
    /* $880E: 28 */ nes_instruction_boundary(0x880E, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_880F:;
    /* $880F: 41 */ nes_instruction_boundary(0x880F, 6); g_cpu.A ^= nes_read(nes_read16zp((0xF4 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8811:;
    /* $8811: F9 */ nes_instruction_boundary(0x8811, 4); { uint8_t m=nes_read((0x4148 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8814:;
    /* $8814: FC */ nes_instruction_boundary(0x8814, 4); (void)nes_read((0x38F9 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8817:;
    /* $8817: 41 */ nes_instruction_boundary(0x8817, 6); g_cpu.A ^= nes_read(nes_read16zp((0x92 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8819:;
    /* $8819: 03 */ nes_instruction_boundary(0x8819, 8); { uint16_t a=nes_read16zp((0x0A + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_881B:;
    /* $881B: F6 */ nes_instruction_boundary(0x881B, 6); { uint16_t a=(0x2C + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_881D:;
    /* $881D: 00 */ nes_instruction_boundary(0x881D, 7); nes_brk_executed(0x881D); return;
}

void func_A012_b14(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A012_b14");
#endif
label_A012:;
    /* $A012: 15 */ nes_instruction_boundary(0xA012, 4); g_cpu.A |= nes_read((0x40 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_A014:;
    /* $A014: A2 */ nes_instruction_boundary(0xA014, 2); g_cpu.X = 0x0F; FLAG_NZ(g_cpu.X);
label_A016:;
    /* $A016: A9 */ nes_instruction_boundary(0xA016, 2); g_cpu.A = 0x0E; FLAG_NZ(g_cpu.A);
label_A018:;
    /* $A018: 9D */ nes_instruction_boundary(0xA018, 5); nes_write((0x0627 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A01B:;
    /* $A01B: CA */ nes_instruction_boundary(0xA01B, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_A01C:;
    /* $A01C: 10 */ nes_instruction_boundary(0xA01C, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0xA018, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A018;
    }
label_A01E:;
    /* $A01E: A9 */ nes_instruction_boundary(0xA01E, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_A020:;
    /* $A020: 8D */ nes_instruction_boundary(0xA020, 4); nes_write(0x0783, g_cpu.A);
label_A023:;
    /* $A023: 20 */ nes_instruction_boundary(0xA023, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0025); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8105, 14)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA023, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A026:;
    /* $A026: A9 */ nes_instruction_boundary(0xA026, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_A028:;
    /* $A028: AA */ nes_instruction_boundary(0xA028, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A029:;
    /* $A029: 10 */ nes_instruction_boundary(0xA029, 2); if (!g_cpu.N) goto label_A02E;
label_A02B:;
    /* $A02B: 4C */ nes_instruction_boundary(0xA02B, 3); nes_cpu_instruction_boundary(0x809E, 2); call_by_address_tail(0x809E, 14); return;
label_A02E:;
    /* $A02E: AD */ nes_instruction_boundary(0xA02E, 4); g_cpu.A = nes_read(0x0604); FLAG_NZ(g_cpu.A);
label_A031:;
    /* $A031: F0 */ nes_instruction_boundary(0xA031, 2); if (g_cpu.Z) goto label_A055;
label_A033:;
    /* $A033: 3D */ nes_instruction_boundary(0xA033, 4); g_cpu.A &= nes_read((0x8AEF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A036:;
    /* $A036: F0 */ nes_instruction_boundary(0xA036, 2); if (g_cpu.Z) goto label_A055;
label_A038:;
    /* $A038: A0 */ nes_instruction_boundary(0xA038, 2); g_cpu.Y = 0x04; FLAG_NZ(g_cpu.Y);
label_A03A:;
    /* $A03A: B9 */ nes_instruction_boundary(0xA03A, 4); g_cpu.A = nes_read((0x06D7 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A03D:;
    /* $A03D: 3D */ nes_instruction_boundary(0xA03D, 4); g_cpu.A &= nes_read((0x8AEF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A040:;
    /* $A040: F0 */ nes_instruction_boundary(0xA040, 2); if (g_cpu.Z) goto label_A04F;
label_A042:;
    /* $A042: B9 */ nes_instruction_boundary(0xA042, 4); g_cpu.A = nes_read((0x06DC + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A045:;
    /* $A045: DD */ nes_instruction_boundary(0xA045, 4); { uint8_t m=nes_read((0x8B47 + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A048:;
    /* $A048: 90 */ nes_instruction_boundary(0xA048, 2); if (!g_cpu.C) goto label_A054;
label_A04A:;
    /* $A04A: A9 */ nes_instruction_boundary(0xA04A, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A04C:;
    /* $A04C: 99 */ nes_instruction_boundary(0xA04C, 5); nes_write((0x0641 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A04F:;
    /* $A04F: 88 */ nes_instruction_boundary(0xA04F, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A050:;
    /* $A050: 10 */ nes_instruction_boundary(0xA050, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0xA03A, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A03A;
    }
label_A052:;
    /* $A052: 30 */ nes_instruction_boundary(0xA052, 2); if (g_cpu.N) goto label_A055;
label_A054:;
    /* $A054: 60 */ nes_instruction_boundary(0xA054, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A055:;
    /* $A055: 8E */ nes_instruction_boundary(0xA055, 4); nes_write(0x0782, g_cpu.X);
label_A058:;
    /* $A058: BD */ nes_instruction_boundary(0xA058, 4); g_cpu.A = nes_read((0x8AEF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A05B:;
    /* $A05B: 8D */ nes_instruction_boundary(0xA05B, 4); nes_write(0x0605, g_cpu.A);
label_A05E:;
    /* $A05E: BD */ nes_instruction_boundary(0xA05E, 4); g_cpu.A = nes_read((0x8B47 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A061:;
    /* $A061: 85 */ nes_instruction_boundary(0xA061, 3); nes_write(0x02, g_cpu.A);
label_A063:;
    /* $A063: BD */ nes_instruction_boundary(0xA063, 4); g_cpu.A = nes_read((0x8A3F + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A066:;
    /* $A066: 85 */ nes_instruction_boundary(0xA066, 3); nes_write(0x18, g_cpu.A);
label_A068:;
    /* $A068: BD */ nes_instruction_boundary(0xA068, 4); g_cpu.A = nes_read((0x8A97 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A06B:;
    /* $A06B: 85 */ nes_instruction_boundary(0xA06B, 3); nes_write(0x19, g_cpu.A);
label_A06D:;
    /* $A06D: A0 */ nes_instruction_boundary(0xA06D, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_A06F:;
    /* $A06F: B1 */ nes_instruction_boundary(0xA06F, 5); g_cpu.A = nes_read((nes_read16zp(0x18) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A071:;
    /* $A071: 85 */ nes_instruction_boundary(0xA071, 3); nes_write(0x01, g_cpu.A);
label_A073:;
    /* $A073: A2 */ nes_instruction_boundary(0xA073, 2); g_cpu.X = 0x04; FLAG_NZ(g_cpu.X);
label_A075:;
    /* $A075: BD */ nes_instruction_boundary(0xA075, 4); g_cpu.A = nes_read((0x0641 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A078:;
    /* $A078: D0 */ nes_instruction_boundary(0xA078, 2); if (!g_cpu.Z) goto label_A08C;
label_A07A:;
    /* $A07A: 20 */ nes_instruction_boundary(0xA07A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x007C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x80CC, 14)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA07A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A07D:;
    /* $A07D: 08 */ nes_instruction_boundary(0xA07D, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_A07E:;
    /* $A07E: A5 */ nes_instruction_boundary(0xA07E, 3); g_cpu.A = nes_read(0x02); FLAG_NZ(g_cpu.A);
label_A080:;
    /* $A080: 9D */ nes_instruction_boundary(0xA080, 5); nes_write((0x06DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A083:;
    /* $A083: AD */ nes_instruction_boundary(0xA083, 4); g_cpu.A = nes_read(0x0605); FLAG_NZ(g_cpu.A);
label_A086:;
    /* $A086: 9D */ nes_instruction_boundary(0xA086, 5); nes_write((0x06D7 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A089:;
    /* $A089: 28 */ nes_instruction_boundary(0xA089, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_A08A:;
    /* $A08A: F0 */ nes_instruction_boundary(0xA08A, 2); if (g_cpu.Z) goto label_A08F;
label_A08C:;
    /* $A08C: CA */ nes_instruction_boundary(0xA08C, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_A08D:;
    /* $A08D: 10 */ nes_instruction_boundary(0xA08D, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0xA075, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A075;
    }
label_A08F:;
    /* $A08F: AD */ nes_instruction_boundary(0xA08F, 4); g_cpu.A = nes_read(0x06D7); FLAG_NZ(g_cpu.A);
label_A092:;
    /* $A092: A2 */ nes_instruction_boundary(0xA092, 2); g_cpu.X = 0x04; FLAG_NZ(g_cpu.X);
label_A094:;
    /* $A094: 1D */ nes_instruction_boundary(0xA094, 4); g_cpu.A |= nes_read((0x06D7 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A097:;
    /* $A097: CA */ nes_instruction_boundary(0xA097, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_A098:;
    /* $A098: D0 */ nes_instruction_boundary(0xA098, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xA094, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A094;
    }
label_A09A:;
    /* $A09A: 8D */ nes_instruction_boundary(0xA09A, 4); nes_write(0x0604, g_cpu.A);
label_A09D:;
    /* $A09D: 60 */ nes_instruction_boundary(0xA09D, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_ABAB_b14(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_ABAB_b14");
#endif
label_ABAB:;
    /* $ABAB: 8E */ nes_instruction_boundary(0xABAB, 4); nes_write(0x010C, g_cpu.X);
label_ABAE:;
    /* $ABAE: B8 */ nes_instruction_boundary(0xABAE, 2); g_cpu.V = 0;
label_ABAF:;
    /* $ABAF: 8E */ nes_instruction_boundary(0xABAF, 4); nes_write(0x0204, g_cpu.X);
label_ABB2:;
    /* $ABB2: CD */ nes_instruction_boundary(0xABB2, 4); { uint8_t m=nes_read(0x048E); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_ABB5:;
    /* $ABB5: A8 */ nes_instruction_boundary(0xABB5, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_ABB6:;
    /* $ABB6: 94 */ nes_instruction_boundary(0xABB6, 4); nes_write((0x0C + g_cpu.X) & 0xFF, g_cpu.Y);
label_ABB8:;
    /* $ABB8: 01 */ nes_instruction_boundary(0xABB8, 6); g_cpu.A |= nes_read(nes_read16zp((0xF8 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_ABBA:;
    /* $ABBA: 8E */ nes_instruction_boundary(0xABBA, 4); nes_write(0x0104, g_cpu.X);
label_ABBD:;
    /* $ABBD: 19 */ nes_instruction_boundary(0xABBD, 4); g_cpu.A |= nes_read((0x048F + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_ABC0:;
    /* $ABC0: 02 */ nes_instruction_boundary(0xABC0, 2); /* ILLEGAL $02 — skip 1 */
label_ABC1:;
    /* $ABC1: 34 */ nes_instruction_boundary(0xABC1, 4); (void)nes_read((0x8F + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ABC3:;
    /* $ABC3: 0C */ nes_instruction_boundary(0xABC3, 4); (void)nes_read(0x8F51); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ABC6:;
    /* $ABC6: 04 */ nes_instruction_boundary(0xABC6, 3); (void)nes_read(0x02); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ABC8:;
    /* $ABC8: 70 */ nes_instruction_boundary(0xABC8, 2); if (g_cpu.V) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0B59), 14); return; }
label_ABCA:;
    /* $ABCA: 04 */ nes_instruction_boundary(0xABCA, 3); (void)nes_read(0xAD); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ABCC:;
    /* $ABCC: 8F */ nes_instruction_boundary(0xABCC, 4); nes_write(0x0100, g_cpu.A & g_cpu.X); /* SAX */
label_ABCF:;
    /* $ABCF: B6 */ nes_instruction_boundary(0xABCF, 4); g_cpu.X = nes_read((0x8F + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.X);
label_ABD1:;
    /* $ABD1: 04 */ nes_instruction_boundary(0xABD1, 3); (void)nes_read(0x01); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ABD3:;
    /* $ABD3: E4 */ nes_instruction_boundary(0xABD3, 3); { uint8_t m=nes_read(0x8F); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_ABD5:;
    /* $ABD5: 04 */ nes_instruction_boundary(0xABD5, 3); (void)nes_read(0x02); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ABD7:;
    /* $ABD7: 21 */ nes_instruction_boundary(0xABD7, 6); g_cpu.A &= nes_read(nes_read16zp((0x90 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_ABD9:;
    /* $ABD9: 0C */ nes_instruction_boundary(0xABD9, 4); (void)nes_read(0x900D); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ABDC:;
    /* $ABDC: 04 */ nes_instruction_boundary(0xABDC, 3); (void)nes_read(0x01); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ABDE:;
    /* $ABDE: 35 */ nes_instruction_boundary(0xABDE, 4); g_cpu.A &= nes_read((0x90 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_ABE0:;
    /* $ABE0: 04 */ nes_instruction_boundary(0xABE0, 3); (void)nes_read(0x02); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ABE2:;
    /* $ABE2: 5A */ nes_instruction_boundary(0xABE2, 2); /* NOP */
label_ABE3:;
    /* $ABE3: 90 */ nes_instruction_boundary(0xABE3, 2); if (!g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0BF1), 14); return; }
label_ABE5:;
    /* $ABE5: 48 */ nes_instruction_boundary(0xABE5, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_ABE6:;
    /* $ABE6: 90 */ nes_instruction_boundary(0xABE6, 2); if (!g_cpu.C) goto label_ABEC;
label_ABE8:;
    /* $ABE8: 01 */ nes_instruction_boundary(0xABE8, 6); g_cpu.A |= nes_read(nes_read16zp((0x77 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_ABEA:;
    /* $ABEA: 90 */ nes_instruction_boundary(0xABEA, 2); if (!g_cpu.C) goto label_ABF0;
label_ABEC:;
    /* $ABEC: 01 */ nes_instruction_boundary(0xABEC, 6); g_cpu.A |= nes_read(nes_read16zp((0x8B + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_ABEE:;
    /* $ABEE: 90 */ nes_instruction_boundary(0xABEE, 2); if (!g_cpu.C) goto label_ABFC;
label_ABF0:;
    /* $ABF0: 01 */ nes_instruction_boundary(0xABF0, 6); g_cpu.A |= nes_read(nes_read16zp((0x95 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_ABF2:;
    /* $ABF2: 90 */ nes_instruction_boundary(0xABF2, 2); if (!g_cpu.C) goto label_ABF8;
label_ABF4:;
    /* $ABF4: 01 */ nes_instruction_boundary(0xABF4, 6); g_cpu.A |= nes_read(nes_read16zp((0xAC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_ABF6:;
    /* $ABF6: 90 */ nes_instruction_boundary(0xABF6, 2); if (!g_cpu.C) goto label_ABFC;
label_ABF8:;
    /* $ABF8: 01 */ nes_instruction_boundary(0xABF8, 6); g_cpu.A |= nes_read(nes_read16zp((0xC6 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_ABFA:;
    /* $ABFA: 90 */ nes_instruction_boundary(0xABFA, 2); if (!g_cpu.C) goto label_AC08;
label_ABFC:;
    /* $ABFC: 01 */ nes_instruction_boundary(0xABFC, 6); g_cpu.A |= nes_read(nes_read16zp((0xEA + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_ABFE:;
    /* $ABFE: 90 */ nes_instruction_boundary(0xABFE, 2); if (!g_cpu.C) goto label_AC04;
label_AC00:;
    /* $AC00: 01 */ nes_instruction_boundary(0xAC00, 6); g_cpu.A |= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AC02:;
    /* $AC02: 90 */ nes_instruction_boundary(0xAC02, 2); if (!g_cpu.C) goto label_AC08;
label_AC04:;
    /* $AC04: 01 */ nes_instruction_boundary(0xAC04, 6); g_cpu.A |= nes_read(nes_read16zp((0x68 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AC06:;
    /* $AC06: 91 */ nes_instruction_boundary(0xAC06, 6); nes_write((nes_read16zp(0x04) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_AC08:;
    /* $AC08: 02 */ nes_instruction_boundary(0xAC08, 2); /* ILLEGAL $02 — skip 1 */
label_AC09:;
    /* $AC09: 00 */ nes_instruction_boundary(0xAC09, 7); nes_brk_executed(0xAC09); return;
label_AC0A:; return;
label_AC0B:; return;
label_AC0E:; return;
label_AC10:; return;
label_AC12:; return;
label_AC15:; return;
label_AC17:; return;
label_AC1A:; return;
label_AC1D:; return;
label_AC1E:; return;
label_AC21:; return;
label_AC24:; return;
label_AC26:; return;
label_AC27:; return;
label_AC2A:; return;
label_AC2B:; return;
label_AC2D:; return;
label_AC2F:; return;
label_AC31:; return;
label_AC33:; return;
label_AC36:; return;
label_AC37:; return;
label_AC39:; return;
label_AC3B:; return;
label_AC3E:; return;
label_AC40:; return;
label_AC42:; return;
label_AC44:; return;
label_AC45:; return;
label_AC47:; return;
label_AC48:; return;
label_AC4A:; return;
label_AC4C:; return;
label_AC4E:; return;
label_AC50:; return;
label_AC52:; return;
label_AC54:; return;
label_AC56:; return;
label_AC58:; return;
label_AC5A:; return;
label_AC5C:; return;
label_AC5E:; return;
label_AC60:; return;
label_AC62:; return;
label_AC64:; return;
label_AC66:; return;
label_AC68:; return;
label_AC6A:; return;
label_AC6D:; return;
label_AC70:; return;
label_AC72:; return;
label_AC75:; return;
label_AC78:; return;
label_AC7A:; return;
label_AC7B:; return;
label_AC7D:; return;
label_AC80:; return;
label_AC82:; return;
label_AC85:; return;
label_AC88:; return;
label_AC8A:; return;
label_AC8C:; return;
label_AC8F:; return;
label_AC91:; return;
label_AC92:; return;
label_AC95:; return;
label_AC97:; return;
label_AC99:; return;
label_AC9C:; return;
label_AC9D:; return;
label_AC9F:; return;
label_ACA1:; return;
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
label_ACC2:; return;
label_ACC4:; return;
label_ACC6:; return;
label_ACC7:; return;
label_ACC9:; return;
label_ACCB:; return;
label_ACCD:; return;
label_ACCE:; return;
label_ACD1:; return;
label_ACD2:; return;
label_ACD4:; return;
label_ACD6:; return;
label_ACD8:; return;
label_ACD9:; return;
label_ACDB:; return;
label_ACDE:; return;
label_ACE1:; return;
label_ACE3:; return;
label_ACE4:; return;
label_ACE6:; return;
label_ACE8:; return;
label_ACE9:; return;
label_ACEC:; return;
label_ACEE:; return;
label_ACF0:; return;
label_ACF2:; return;
label_ACF4:; return;
label_ACF5:; return;
label_ACF8:; return;
label_ACFA:; return;
label_ACFC:; return;
label_ACFD:; return;
label_ACFE:; return;
label_ACFF:; return;
label_AD02:; return;
label_AD04:; return;
label_AD07:; return;
label_AD09:; return;
label_AD0A:; return;
label_AD0C:; return;
label_AD0F:; return;
label_AD11:; return;
label_AD12:; return;
label_AD15:; return;
label_AD16:; return;
label_AD19:; return;
label_AD1B:; return;
label_AD1E:; return;
label_AD20:; return;
label_AD23:; return;
label_AD24:; return;
label_AD27:; return;
label_AD28:; return;
label_AD29:; return;
label_AD2A:; return;
label_AD2C:; return;
label_AD2F:; return;
label_AD31:; return;
label_AD34:; return;
label_AD37:; return;
label_AD3A:; return;
label_AD3D:; return;
label_AD3F:; return;
label_AD40:; return;
label_AD42:; return;
label_AD44:; return;
label_AD45:; return;
label_AD46:; return;
label_AD48:; return;
label_AD49:; return;
label_AD4C:; return;
label_AD4D:; return;
label_AD50:; return;
label_AD52:; return;
label_AD55:; return;
label_AD57:; return;
label_AD5A:; return;
label_AD5B:; return;
label_AD5E:; return;
label_AD61:; return;
label_AD62:; return;
label_AD65:; return;
label_AD68:; return;
label_AD6A:; return;
label_AD6C:; return;
label_AD6D:; return;
label_AD70:; return;
label_AD73:; return;
label_AD75:; return;
label_AD78:; return;
label_AD7B:; return;
label_AD7E:; return;
label_AD81:; return;
label_AD83:; return;
label_AD86:; return;
label_AD89:; return;
label_AD8C:; return;
label_AD8D:; return;
label_AD90:; return;
label_AD93:; return;
label_AD95:; return;
label_AD98:; return;
label_AD9A:; return;
label_AD9D:; return;
label_ADA0:; return;
label_ADA1:; return;
label_ADA4:; return;
label_ADA7:; return;
label_ADAA:; return;
label_ADAC:; return;
label_ADAF:; return;
label_ADB2:; return;
label_ADB4:; return;
label_ADB7:; return;
label_ADBA:; return;
label_ADBD:; return;
label_ADBE:; return;
label_ADC0:; return;
label_ADC2:; return;
label_ADC4:; return;
label_ADC6:; return;
label_ADC8:; return;
label_ADCA:; return;
label_ADCC:; return;
label_ADCE:; return;
label_ADD0:; return;
label_ADD2:; return;
label_ADD4:; return;
label_ADD7:; return;
label_ADDA:; return;
label_ADDB:; return;
label_ADDE:; return;
label_ADDF:; return;
label_ADE1:; return;
label_ADE3:; return;
label_ADE5:; return;
label_ADE7:; return;
label_ADE9:; return;
label_ADEB:; return;
label_ADED:; return;
label_ADF0:; return;
label_ADF3:; return;
label_ADF5:; return;
label_ADF8:; return;
label_ADFA:; return;
label_ADFC:; return;
label_ADFE:; return;
label_AE00:; return;
label_AE02:; return;
label_AE04:; return;
label_AE07:; return;
label_AE0A:; return;
label_AE0C:; return;
label_AE0D:; return;
label_AE0F:; return;
label_AE11:; return;
label_AE13:; return;
label_AE15:; return;
label_AE17:; return;
label_AE19:; return;
label_AE1B:; return;
label_AE1E:; return;
label_AE20:; return;
label_AE22:; return;
label_AE24:; return;
label_AE26:; return;
label_AE28:; return;
label_AE2A:; return;
label_AE2C:; return;
label_AE2E:; return;
label_AE30:; return;
label_AE32:; return;
label_AE34:; return;
label_AE36:; return;
label_AE38:; return;
label_AE3A:; return;
label_AE3C:; return;
label_AE3E:; return;
label_AE40:; return;
label_AE42:; return;
label_AE44:; return;
label_AE46:; return;
label_AE48:; return;
label_AE4A:; return;
label_AE4C:; return;
label_AE4E:; return;
label_AE51:; return;
label_AE52:; return;
label_AE54:; return;
label_AE57:; return;
label_AE58:; return;
label_AE5A:; return;
label_AE5C:; return;
label_AE5E:; return;
label_AE60:; return;
label_AE62:; return;
label_AE64:; return;
label_AE67:; return;
label_AE69:; return;
label_AE6B:; return;
label_AE6D:; return;
label_AE6F:; return;
label_AE71:; return;
label_AE73:; return;
label_AE75:; return;
label_AE77:; return;
label_AE79:; return;
label_AE7B:; return;
label_AE7D:; return;
label_AE80:; return;
label_AE82:; return;
label_AE84:; return;
label_AE86:; return;
label_AE88:; return;
label_AE8A:; return;
label_AE8C:; return;
label_AE8D:; return;
label_AE8F:; return;
label_AE90:; return;
label_AE92:; return;
label_AE93:; return;
label_AE95:; return;
label_AE97:; return;
label_AE98:; return;
label_AE9A:; return;
label_AE9B:; return;
label_AE9D:; return;
label_AE9E:; return;
label_AEA0:; return;
label_AEA2:; return;
label_AEA4:; return;
label_AEA5:; return;
label_AEA7:; return;
label_AEA8:; return;
label_AEAA:; return;
label_AEAB:; return;
label_AEAD:; return;
label_AEAE:; return;
label_AEAF:; return;
label_AEB1:; return;
label_AEB3:; return;
label_AEB5:; return;
label_AEB6:; return;
label_AEB8:; return;
label_AEB9:; return;
label_AEBA:; return;
label_AEBC:; return;
label_AEBE:; return;
label_AEC0:; return;
label_AEC2:; return;
label_AEC4:; return;
label_AEC7:; return;
label_AEC9:; return;
label_AECC:; return;
label_AECF:; return;
label_AED1:; return;
label_AED3:; return;
label_AED5:; return;
label_AED7:; return;
label_AED8:; return;
label_AED9:; return;
label_AEDB:; return;
label_AEDD:; return;
label_AEE0:; return;
label_AEE1:; return;
label_AEE4:; return;
label_AEE6:; return;
label_AEE9:; return;
label_AEEC:; return;
label_AEEE:; return;
label_AEEF:; return;
label_AEF0:; return;
label_AEF3:; return;
label_AEF6:; return;
label_AEF9:; return;
label_AEFA:; return;
label_AEFC:; return;
label_AEFE:; return;
label_AF00:; return;
label_AF02:; return;
label_AF04:; return;
label_AF07:; return;
label_AF08:; return;
label_AF0A:; return;
label_AF0C:; return;
label_AF0F:; return;
label_AF12:; return;
label_AF14:; return;
label_AF16:; return;
label_AF19:; return;
label_AF1A:; return;
label_AF1B:; return;
label_AF1D:; return;
label_AF1F:; return;
label_AF21:; return;
label_AF23:; return;
label_AF25:; return;
label_AF28:; return;
label_AF2B:; return;
label_AF2E:; return;
label_AF31:; return;
label_AF34:; return;
label_AF35:; return;
label_AF36:; return;
label_AF38:; return;
label_AF3A:; return;
label_AF3C:; return;
label_AF3E:; return;
label_AF41:; return;
label_AF43:; return;
label_AF45:; return;
label_AF48:; return;
label_AF4A:; return;
label_AF4B:; return;
label_AF4D:; return;
label_AF50:; return;
label_AF53:; return;
label_AF55:; return;
label_AF57:; return;
label_AF59:; return;
label_AF5B:; return;
label_AF5D:; return;
label_AF60:; return;
label_AF62:; return;
label_AF63:; return;
label_AF65:; return;
label_AF68:; return;
label_AF6B:; return;
label_AF6C:; return;
label_AF6E:; return;
label_AF71:; return;
label_AF72:; return;
label_AF74:; return;
label_AF76:; return;
label_AF78:; return;
label_AF7A:; return;
label_AF7D:; return;
label_AF7F:; return;
label_AF82:; return;
label_AF85:; return;
label_AF88:; return;
label_AF8B:; return;
label_AF8E:; return;
label_AF91:; return;
label_AF94:; return;
label_AF95:; return;
label_AF97:; return;
label_AF99:; return;
label_AF9C:; return;
label_AF9E:; return;
label_AFA0:; return;
label_AFA2:; return;
label_AFA4:; return;
label_AFA6:; return;
label_AFA8:; return;
label_AFAA:; return;
label_AFAC:; return;
label_AFAF:; return;
label_AFB1:; return;
label_AFB3:; return;
label_AFB4:; return;
label_AFB6:; return;
label_AFB7:; return;
label_AFB8:; return;
label_AFBA:; return;
label_AFBC:; return;
label_AFBE:; return;
label_AFC0:; return;
label_AFC1:; return;
label_AFC4:; return;
label_AFC6:; return;
label_AFC8:; return;
label_AFCA:; return;
label_AFCC:; return;
label_AFCF:; return;
label_AFD1:; return;
label_AFD4:; return;
label_AFD7:; return;
label_AFD9:; return;
label_AFDC:; return;
label_AFDF:; return;
label_AFE1:; return;
label_AFE2:; return;
label_AFE3:; return;
label_AFE6:; return;
label_AFE8:; return;
label_AFEA:; return;
label_AFEC:; return;
label_AFEE:; return;
label_AFF0:; return;
label_AFF2:; return;
label_AFF4:; return;
label_AFF6:; return;
label_AFF8:; return;
label_AFFA:; return;
label_AFFC:; return;
label_AFFE:; return;
label_B000:; return;
label_B002:; return;
label_B004:; return;
label_B006:; return;
label_B008:; return;
label_B00A:; return;
label_B00C:; return;
label_B00F:; return;
label_B011:; return;
label_B013:; return;
label_B015:; return;
label_B017:; return;
label_B01A:; return;
label_B01B:; return;
label_B01D:; return;
label_B01F:; return;
label_B022:; return;
label_B023:; return;
label_B025:; return;
label_B027:; return;
label_B029:; return;
label_B02B:; return;
label_B02C:; return;
label_B02E:; return;
label_B031:; return;
label_B033:; return;
label_B036:; return;
label_B037:; return;
label_B039:; return;
label_B03B:; return;
label_B03D:; return;
label_B03E:; return;
label_B040:; return;
label_B043:; return;
label_B046:; return;
label_B049:; return;
label_B04A:; return;
label_B04C:; return;
label_B04E:; return;
label_B050:; return;
label_B052:; return;
label_B055:; return;
label_B056:; return;
label_B058:; return;
label_B05B:; return;
label_B05C:; return;
label_B05E:; return;
label_B060:; return;
label_B062:; return;
label_B064:; return;
label_B066:; return;
label_B067:; return;
label_B06A:; return;
label_B06D:; return;
label_B06F:; return;
label_B071:; return;
label_B073:; return;
label_B075:; return;
label_B078:; return;
label_B079:; return;
label_B07B:; return;
label_B07D:; return;
label_B07F:; return;
label_B081:; return;
label_B084:; return;
label_B086:; return;
label_B088:; return;
label_B08A:; return;
label_B08D:; return;
label_B08F:; return;
label_B091:; return;
label_B093:; return;
label_B095:; return;
label_B096:; return;
label_B097:; return;
label_B099:; return;
label_B09B:; return;
label_B09D:; return;
label_B09F:; return;
label_B0A2:; return;
label_B0A4:; return;
label_B0A6:; return;
label_B0A9:; return;
label_B0AB:; return;
label_B0AE:; return;
label_B0B0:; return;
label_B0B2:; return;
label_B0B4:; return;
label_B0B6:; return;
label_B0B8:; return;
label_B0BB:; return;
label_B0BE:; return;
label_B0C0:; return;
label_B0C2:; return;
label_B0C4:; return;
label_B0C7:; return;
label_B0C8:; return;
label_B0CA:; return;
label_B0CC:; return;
label_B0CE:; return;
label_B0D1:; return;
label_B0D4:; return;
label_B0D5:; return;
label_B0D7:; return;
label_B0DA:; return;
label_B0DD:; return;
label_B0DF:; return;
label_B0E2:; return;
label_B0E5:; return;
label_B0E8:; return;
label_B0EB:; return;
label_B0EC:; return;
label_B0EE:; return;
label_B0F0:; return;
label_B0F2:; return;
label_B0F4:; return;
label_B0F6:; return;
label_B0F7:; return;
label_B0FA:; return;
label_B0FB:; return;
label_B0FE:; return;
label_B0FF:; return;
label_B101:; return;
label_B102:; return;
label_B104:; return;
label_B107:; return;
label_B109:; return;
label_B10B:; return;
label_B10D:; return;
label_B10E:; return;
label_B110:; return;
label_B112:; return;
label_B115:; return;
label_B117:; return;
label_B119:; return;
label_B11B:; return;
label_B11E:; return;
label_B121:; return;
label_B123:; return;
label_B124:; return;
label_B125:; return;
label_B128:; return;
label_B12A:; return;
label_B12C:; return;
label_B12F:; return;
label_B130:; return;
label_B132:; return;
label_B133:; return;
label_B136:; return;
label_B138:; return;
label_B13B:; return;
label_B13E:; return;
label_B13F:; return;
label_B141:; return;
label_B143:; return;
label_B145:; return;
label_B147:; return;
label_B149:; return;
label_B14A:; return;
label_B14B:; return;
label_B14D:; return;
label_B14F:; return;
label_B152:; return;
label_B155:; return;
label_B158:; return;
label_B15B:; return;
label_B15E:; return;
label_B161:; return;
label_B162:; return;
label_B163:; return;
label_B164:; return;
label_B165:; return;
label_B167:; return;
label_B16A:; return;
label_B16C:; return;
label_B16E:; return;
label_B170:; return;
label_B172:; return;
label_B175:; return;
label_B178:; return;
label_B17A:; return;
label_B17B:; return;
label_B17C:; return;
label_B17E:; return;
label_B180:; return;
label_B182:; return;
label_B184:; return;
label_B187:; return;
label_B18A:; return;
label_B18C:; return;
label_B18D:; return;
label_B18F:; return;
label_B190:; return;
label_B192:; return;
label_B194:; return;
label_B197:; return;
label_B198:; return;
label_B19A:; return;
label_B19D:; return;
label_B19F:; return;
label_B1A1:; return;
label_B1A3:; return;
label_B1A5:; return;
label_B1A7:; return;
label_B1A8:; return;
label_B1A9:; return;
label_B1AB:; return;
label_B1AD:; return;
label_B1B0:; return;
label_B1B3:; return;
label_B1B6:; return;
label_B1B9:; return;
label_B1BC:; return;
label_B1BE:; return;
label_B1C0:; return;
label_B1C2:; return;
label_B1C4:; return;
label_B1C6:; return;
label_B1C7:; return;
label_B1C8:; return;
label_B1CA:; return;
label_B1CC:; return;
label_B1CF:; return;
label_B1D2:; return;
label_B1D5:; return;
label_B1D8:; return;
label_B1DA:; return;
label_B1DC:; return;
label_B1DE:; return;
label_B1E0:; return;
label_B1E2:; return;
label_B1E4:; return;
label_B1E5:; return;
label_B1E6:; return;
label_B1E8:; return;
label_B1EA:; return;
label_B1ED:; return;
label_B1F0:; return;
label_B1F3:; return;
label_B1F6:; return;
label_B1F9:; return;
label_B1FB:; return;
label_B1FC:; return;
label_B1FF:; return;
label_B202:; return;
label_B204:; return;
label_B206:; return;
label_B208:; return;
label_B209:; return;
label_B20B:; return;
label_B20E:; return;
label_B210:; return;
label_B212:; return;
label_B215:; return;
label_B216:; return;
label_B218:; return;
label_B21B:; return;
label_B21C:; return;
label_B21E:; return;
label_B220:; return;
label_B222:; return;
label_B224:; return;
label_B226:; return;
label_B227:; return;
label_B228:; return;
label_B22A:; return;
label_B22C:; return;
label_B22E:; return;
label_B22F:; return;
label_B232:; return;
label_B234:; return;
label_B236:; return;
label_B238:; return;
label_B23A:; return;
label_B23C:; return;
label_B23D:; return;
label_B23E:; return;
label_B240:; return;
label_B242:; return;
label_B244:; return;
label_B246:; return;
label_B249:; return;
label_B24B:; return;
label_B24D:; return;
label_B24F:; return;
label_B250:; return;
label_B251:; return;
label_B253:; return;
label_B255:; return;
label_B257:; return;
label_B259:; return;
label_B25B:; return;
label_B25D:; return;
label_B25F:; return;
label_B261:; return;
label_B263:; return;
label_B265:; return;
label_B267:; return;
label_B269:; return;
label_B26A:; return;
label_B26C:; return;
label_B26E:; return;
label_B270:; return;
label_B272:; return;
label_B274:; return;
label_B276:; return;
label_B278:; return;
label_B27A:; return;
label_B27D:; return;
label_B27F:; return;
label_B281:; return;
label_B283:; return;
label_B285:; return;
label_B287:; return;
label_B289:; return;
label_B28A:; return;
label_B28C:; return;
label_B28D:; return;
label_B28E:; return;
label_B290:; return;
label_B292:; return;
label_B294:; return;
label_B296:; return;
label_B298:; return;
label_B29B:; return;
label_B29E:; return;
label_B2A1:; return;
label_B2A2:; return;
label_B2A4:; return;
label_B2A6:; return;
label_B2A8:; return;
label_B2AA:; return;
label_B2AB:; return;
label_B2AD:; return;
label_B2AF:; return;
label_B2B1:; return;
label_B2B4:; return;
label_B2B5:; return;
label_B2B6:; return;
label_B2B8:; return;
label_B2BA:; return;
label_B2BC:; return;
label_B2BE:; return;
label_B2C1:; return;
label_B2C3:; return;
label_B2C5:; return;
label_B2C6:; return;
label_B2C8:; return;
label_B2CA:; return;
label_B2CD:; return;
label_B2D0:; return;
label_B2D3:; return;
label_B2D6:; return;
label_B2D9:; return;
label_B2DB:; return;
label_B2DD:; return;
label_B2DF:; return;
label_B2E0:; return;
label_B2E3:; return;
label_B2E5:; return;
label_B2E7:; return;
label_B2E9:; return;
label_B2EC:; return;
label_B2EF:; return;
label_B2F2:; return;
label_B2F5:; return;
label_B2F6:; return;
label_B2F8:; return;
label_B2FA:; return;
label_B2FC:; return;
label_B2FE:; return;
label_B301:; return;
label_B303:; return;
label_B306:; return;
label_B308:; return;
label_B30B:; return;
label_B30D:; return;
label_B310:; return;
label_B313:; return;
label_B315:; return;
label_B318:; return;
label_B319:; return;
label_B31B:; return;
label_B31D:; return;
label_B31F:; return;
label_B322:; return;
label_B323:; return;
label_B325:; return;
label_B328:; return;
label_B32A:; return;
label_B32C:; return;
label_B32F:; return;
label_B330:; return;
label_B332:; return;
label_B334:; return;
label_B336:; return;
label_B338:; return;
label_B33A:; return;
label_B33C:; return;
label_B33E:; return;
label_B340:; return;
label_B341:; return;
label_B342:; return;
label_B344:; return;
label_B346:; return;
label_B348:; return;
label_B34A:; return;
label_B34C:; return;
label_B34D:; return;
label_B34F:; return;
label_B352:; return;
label_B355:; return;
label_B357:; return;
label_B359:; return;
label_B35B:; return;
label_B35D:; return;
label_B360:; return;
label_B362:; return;
label_B365:; return;
label_B367:; return;
label_B369:; return;
label_B36A:; return;
label_B36B:; return;
label_B36D:; return;
label_B36F:; return;
label_B372:; return;
label_B375:; return;
label_B376:; return;
label_B379:; return;
label_B37C:; return;
label_B37F:; return;
label_B382:; return;
label_B385:; return;
label_B388:; return;
label_B389:; return;
label_B38B:; return;
label_B38D:; return;
label_B38F:; return;
label_B391:; return;
label_B394:; return;
label_B397:; return;
label_B399:; return;
label_B39A:; return;
label_B39C:; return;
label_B39D:; return;
label_B39E:; return;
label_B3A0:; return;
label_B3A2:; return;
label_B3A4:; return;
label_B3A6:; return;
label_B3A9:; return;
label_B3AB:; return;
label_B3AD:; return;
label_B3B0:; return;
label_B3B1:; return;
label_B3B2:; return;
label_B3B4:; return;
label_B3B6:; return;
label_B3B8:; return;
label_B3BA:; return;
label_B3BC:; return;
label_B3BE:; return;
label_B3C1:; return;
label_B3C3:; return;
label_B3C5:; return;
label_B3C7:; return;
label_B3C9:; return;
label_B3CB:; return;
label_B3CD:; return;
label_B3CF:; return;
label_B3D1:; return;
label_B3D4:; return;
label_B3D6:; return;
label_B3D8:; return;
label_B3DA:; return;
label_B3DC:; return;
label_B3DE:; return;
label_B3E1:; return;
label_B3E3:; return;
label_B3E5:; return;
label_B3E7:; return;
label_B3E9:; return;
label_B3EB:; return;
label_B3ED:; return;
label_B3EF:; return;
label_B3F1:; return;
label_B3F3:; return;
label_B3F5:; return;
label_B3F7:; return;
label_B3F9:; return;
label_B3FB:; return;
label_B3FD:; return;
label_B3FF:; return;
label_B400:; return;
label_B403:; return;
label_B404:; return;
label_B406:; return;
label_B408:; return;
label_B40A:; return;
label_B40C:; return;
label_B40F:; return;
label_B412:; return;
label_B414:; return;
label_B416:; return;
label_B418:; return;
label_B41A:; return;
label_B41C:; return;
label_B41E:; return;
label_B421:; return;
label_B424:; return;
label_B426:; return;
label_B428:; return;
label_B42A:; return;
label_B42C:; return;
label_B42E:; return;
label_B430:; return;
label_B432:; return;
label_B434:; return;
label_B437:; return;
label_B438:; return;
label_B439:; return;
label_B43B:; return;
label_B43D:; return;
label_B43F:; return;
label_B441:; return;
label_B442:; return;
label_B443:; return;
label_B445:; return;
label_B446:; return;
label_B448:; return;
label_B449:; return;
label_B44C:; return;
label_B44D:; return;
label_B44E:; return;
label_B450:; return;
label_B452:; return;
label_B454:; return;
label_B456:; return;
label_B458:; return;
label_B45A:; return;
label_B45B:; return;
label_B45C:; return;
label_B45E:; return;
label_B460:; return;
label_B463:; return;
label_B465:; return;
label_B467:; return;
label_B469:; return;
label_B46B:; return;
label_B46D:; return;
label_B46F:; return;
label_B470:; return;
label_B472:; return;
label_B473:; return;
label_B476:; return;
label_B478:; return;
label_B47B:; return;
label_B47C:; return;
label_B47D:; return;
label_B47F:; return;
label_B481:; return;
label_B483:; return;
label_B485:; return;
label_B487:; return;
label_B48A:; return;
label_B48C:; return;
label_B48D:; return;
label_B490:; return;
label_B492:; return;
label_B494:; return;
label_B496:; return;
label_B498:; return;
label_B49A:; return;
label_B49D:; return;
label_B49E:; return;
label_B4A0:; return;
label_B4A2:; return;
label_B4A4:; return;
label_B4A6:; return;
label_B4A9:; return;
label_B4AB:; return;
label_B4AE:; return;
label_B4B1:; return;
label_B4B3:; return;
label_B4B5:; return;
label_B4B7:; return;
label_B4BA:; return;
label_B4BD:; return;
label_B4C0:; return;
label_B4C2:; return;
label_B4C5:; return;
label_B4C6:; return;
label_B4C8:; return;
label_B4CB:; return;
label_B4CE:; return;
label_B4D0:; return;
label_B4D3:; return;
label_B4D5:; return;
label_B4D6:; return;
label_B4D8:; return;
label_B4DA:; return;
label_B4DD:; return;
label_B4E0:; return;
label_B4E2:; return;
label_B4E4:; return;
label_B4E6:; return;
label_B4E8:; return;
label_B4E9:; return;
label_B4EB:; return;
label_B4EC:; return;
label_B4ED:; return;
label_B4EF:; return;
label_B4F1:; return;
label_B4F3:; return;
label_B4F5:; return;
label_B4F7:; return;
label_B4FA:; return;
label_B4FD:; return;
label_B500:; return;
label_B503:; return;
label_B506:; return;
label_B509:; return;
label_B50C:; return;
label_B50D:; return;
label_B50E:; return;
label_B510:; return;
label_B512:; return;
label_B514:; return;
label_B516:; return;
label_B519:; return;
label_B51B:; return;
label_B51D:; return;
label_B51F:; return;
label_B521:; return;
label_B523:; return;
label_B526:; return;
label_B529:; return;
label_B52C:; return;
label_B52E:; return;
label_B531:; return;
label_B533:; return;
label_B536:; return;
label_B538:; return;
label_B53A:; return;
label_B53C:; return;
label_B53F:; return;
label_B540:; return;
label_B542:; return;
label_B545:; return;
label_B546:; return;
label_B548:; return;
label_B54A:; return;
label_B54D:; return;
label_B54F:; return;
label_B551:; return;
label_B553:; return;
label_B555:; return;
label_B558:; return;
label_B559:; return;
label_B55B:; return;
label_B55D:; return;
label_B55F:; return;
label_B561:; return;
label_B563:; return;
label_B565:; return;
label_B568:; return;
label_B56A:; return;
label_B56D:; return;
label_B56E:; return;
label_B570:; return;
label_B572:; return;
label_B574:; return;
label_B576:; return;
label_B578:; return;
label_B57B:; return;
label_B57D:; return;
label_B580:; return;
label_B583:; return;
label_B585:; return;
label_B588:; return;
label_B58A:; return;
label_B58B:; return;
label_B58D:; return;
label_B590:; return;
label_B593:; return;
label_B595:; return;
label_B597:; return;
label_B59A:; return;
label_B59C:; return;
label_B59E:; return;
label_B5A0:; return;
label_B5A1:; return;
label_B5A2:; return;
label_B5A4:; return;
label_B5A6:; return;
label_B5A9:; return;
label_B5AA:; return;
label_B5AD:; return;
label_B5AE:; return;
label_B5B0:; return;
label_B5B2:; return;
label_B5B5:; return;
label_B5B7:; return;
label_B5B9:; return;
label_B5BB:; return;
label_B5BE:; return;
label_B5C0:; return;
label_B5C3:; return;
label_B5C5:; return;
label_B5C7:; return;
label_B5C9:; return;
label_B5CB:; return;
label_B5CD:; return;
label_B5CF:; return;
label_B5D0:; return;
label_B5D2:; return;
label_B5D3:; return;
label_B5D5:; return;
label_B5D6:; return;
label_B5D8:; return;
label_B5DA:; return;
label_B5DC:; return;
label_B5DD:; return;
label_B5DF:; return;
label_B5E0:; return;
label_B5E2:; return;
label_B5E4:; return;
label_B5E6:; return;
label_B5E8:; return;
label_B5EA:; return;
label_B5EB:; return;
label_B5ED:; return;
label_B5EE:; return;
label_B5EF:; return;
label_B5F1:; return;
label_B5F3:; return;
label_B5F5:; return;
label_B5F6:; return;
label_B5F8:; return;
label_B5FA:; return;
label_B5FB:; return;
label_B5FD:; return;
label_B5FF:; return;
label_B602:; return;
label_B603:; return;
label_B605:; return;
label_B608:; return;
label_B60A:; return;
label_B60D:; return;
label_B610:; return;
label_B613:; return;
label_B614:; return;
label_B615:; return;
label_B617:; return;
label_B619:; return;
label_B61B:; return;
label_B61D:; return;
label_B61E:; return;
label_B620:; return;
label_B621:; return;
label_B624:; return;
label_B626:; return;
label_B628:; return;
label_B62A:; return;
label_B62C:; return;
label_B62F:; return;
label_B631:; return;
label_B632:; return;
label_B633:; return;
label_B635:; return;
label_B637:; return;
label_B639:; return;
label_B63B:; return;
label_B63E:; return;
label_B63F:; return;
label_B641:; return;
label_B643:; return;
label_B644:; return;
label_B645:; return;
label_B647:; return;
label_B649:; return;
label_B64C:; return;
label_B64E:; return;
label_B650:; return;
label_B652:; return;
label_B653:; return;
label_B654:; return;
label_B655:; return;
label_B657:; return;
label_B659:; return;
label_B65C:; return;
label_B65F:; return;
label_B660:; return;
label_B661:; return;
label_B663:; return;
label_B665:; return;
label_B667:; return;
label_B66A:; return;
label_B66C:; return;
label_B66D:; return;
label_B66F:; return;
label_B671:; return;
label_B674:; return;
label_B677:; return;
label_B678:; return;
label_B679:; return;
label_B67B:; return;
label_B67D:; return;
label_B67F:; return;
label_B681:; return;
label_B684:; return;
label_B685:; return;
label_B688:; return;
label_B689:; return;
label_B68B:; return;
label_B68E:; return;
label_B690:; return;
label_B693:; return;
label_B695:; return;
label_B698:; return;
label_B69A:; return;
label_B69C:; return;
label_B69E:; return;
label_B6A0:; return;
label_B6A3:; return;
label_B6A4:; return;
label_B6A7:; return;
label_B6A8:; return;
label_B6AA:; return;
label_B6AD:; return;
label_B6AF:; return;
label_B6B2:; return;
label_B6B3:; return;
label_B6B5:; return;
label_B6B7:; return;
label_B6B9:; return;
label_B6BB:; return;
label_B6BD:; return;
label_B6BF:; return;
label_B6C1:; return;
label_B6C4:; return;
label_B6C6:; return;
label_B6C8:; return;
label_B6CB:; return;
label_B6CE:; return;
label_B6D0:; return;
label_B6D3:; return;
label_B6D6:; return;
label_B6D8:; return;
label_B6DA:; return;
label_B6DC:; return;
label_B6DE:; return;
label_B6E0:; return;
label_B6E3:; return;
label_B6E4:; return;
label_B6E6:; return;
label_B6E8:; return;
label_B6EA:; return;
label_B6EC:; return;
label_B6ED:; return;
label_B6EF:; return;
label_B6F1:; return;
label_B6F2:; return;
label_B6F3:; return;
label_B6F5:; return;
label_B6F7:; return;
label_B6FA:; return;
label_B6FD:; return;
label_B6FF:; return;
label_B701:; return;
label_B703:; return;
label_B705:; return;
label_B707:; return;
label_B70A:; return;
label_B70B:; return;
label_B70D:; return;
label_B70F:; return;
label_B711:; return;
label_B712:; return;
label_B714:; return;
label_B716:; return;
label_B718:; return;
label_B71A:; return;
label_B71C:; return;
label_B71D:; return;
label_B71F:; return;
label_B722:; return;
label_B725:; return;
label_B728:; return;
label_B72B:; return;
label_B72D:; return;
label_B730:; return;
label_B733:; return;
label_B736:; return;
label_B737:; return;
label_B739:; return;
label_B73B:; return;
label_B73D:; return;
label_B73F:; return;
label_B740:; return;
label_B743:; return;
label_B744:; return;
label_B746:; return;
label_B748:; return;
label_B74A:; return;
label_B74C:; return;
label_B74D:; return;
label_B74E:; return;
label_B74F:; return;
label_B752:; return;
label_B755:; return;
label_B757:; return;
label_B75A:; return;
label_B75C:; return;
label_B75F:; return;
label_B761:; return;
label_B763:; return;
label_B765:; return;
label_B767:; return;
label_B76A:; return;
label_B76D:; return;
label_B76F:; return;
label_B771:; return;
label_B773:; return;
label_B775:; return;
label_B777:; return;
label_B779:; return;
label_B77C:; return;
label_B77F:; return;
label_B781:; return;
label_B783:; return;
label_B785:; return;
label_B788:; return;
label_B78B:; return;
label_B78E:; return;
label_B791:; return;
label_B793:; return;
label_B794:; return;
label_B796:; return;
label_B798:; return;
label_B79B:; return;
label_B79E:; return;
label_B7A0:; return;
label_B7A3:; return;
label_B7A5:; return;
label_B7A8:; return;
label_B7A9:; return;
label_B7AA:; return;
label_B7AC:; return;
label_B7AE:; return;
label_B7B0:; return;
label_B7B1:; return;
label_B7B4:; return;
label_B7B6:; return;
label_B7B8:; return;
label_B7BA:; return;
label_B7BC:; return;
label_B7BE:; return;
label_B7BF:; return;
label_B7C0:; return;
label_B7C3:; return;
label_B7C4:; return;
label_B7C5:; return;
label_B7C7:; return;
label_B7C9:; return;
label_B7CB:; return;
label_B7CE:; return;
label_B7D1:; return;
label_B7D4:; return;
label_B7D7:; return;
label_B7DA:; return;
label_B7DD:; return;
label_B7DF:; return;
label_B7E1:; return;
label_B7E3:; return;
label_B7E6:; return;
label_B7E7:; return;
label_B7E9:; return;
label_B7EB:; return;
label_B7EE:; return;
label_B7F0:; return;
label_B7F2:; return;
label_B7F3:; return;
label_B7F6:; return;
label_B7F8:; return;
label_B7FA:; return;
label_B7FC:; return;
label_B7FE:; return;
label_B800:; return;
label_B802:; return;
label_B805:; return;
label_B807:; return;
label_B809:; return;
label_B80B:; return;
label_B80D:; return;
label_B80F:; return;
label_B811:; return;
label_B813:; return;
label_B815:; return;
label_B818:; return;
label_B81A:; return;
label_B81C:; return;
label_B81E:; return;
label_B821:; return;
label_B822:; return;
label_B824:; return;
label_B826:; return;
label_B827:; return;
label_B828:; return;
label_B82B:; return;
label_B82D:; return;
label_B82E:; return;
label_B830:; return;
label_B832:; return;
label_B834:; return;
label_B836:; return;
label_B838:; return;
label_B83A:; return;
label_B83D:; return;
label_B840:; return;
label_B843:; return;
label_B844:; return;
label_B846:; return;
label_B848:; return;
label_B84A:; return;
label_B84D:; return;
label_B850:; return;
label_B851:; return;
label_B853:; return;
label_B855:; return;
label_B857:; return;
label_B859:; return;
label_B85A:; return;
label_B85B:; return;
label_B85D:; return;
label_B85F:; return;
label_B861:; return;
label_B863:; return;
label_B865:; return;
label_B867:; return;
label_B869:; return;
label_B86C:; return;
label_B86E:; return;
label_B870:; return;
label_B871:; return;
label_B873:; return;
label_B875:; return;
label_B877:; return;
label_B878:; return;
label_B87B:; return;
label_B87E:; return;
label_B87F:; return;
label_B881:; return;
label_B883:; return;
label_B885:; return;
label_B887:; return;
label_B889:; return;
label_B88C:; return;
label_B88E:; return;
label_B890:; return;
label_B892:; return;
label_B895:; return;
label_B896:; return;
label_B898:; return;
label_B89A:; return;
label_B89C:; return;
label_B89E:; return;
label_B8A1:; return;
label_B8A4:; return;
label_B8A5:; return;
label_B8A7:; return;
label_B8AA:; return;
label_B8AC:; return;
label_B8AE:; return;
label_B8B0:; return;
label_B8B1:; return;
label_B8B3:; return;
label_B8B6:; return;
label_B8B8:; return;
label_B8BA:; return;
label_B8BB:; return;
label_B8BE:; return;
label_B8C1:; return;
label_B8C4:; return;
label_B8C7:; return;
label_B8CA:; return;
label_B8CD:; return;
label_B8D0:; return;
label_B8D2:; return;
label_B8D4:; return;
label_B8D7:; return;
label_B8DA:; return;
label_B8DC:; return;
label_B8DF:; return;
label_B8E0:; return;
label_B8E2:; return;
label_B8E4:; return;
label_B8E6:; return;
label_B8E8:; return;
label_B8EA:; return;
label_B8ED:; return;
label_B8EE:; return;
label_B8F0:; return;
label_B8F3:; return;
label_B8F6:; return;
label_B8F8:; return;
label_B8FA:; return;
label_B8FC:; return;
label_B8FF:; return;
label_B902:; return;
label_B904:; return;
label_B907:; return;
label_B909:; return;
label_B90A:; return;
label_B90D:; return;
label_B90F:; return;
label_B912:; return;
label_B914:; return;
label_B916:; return;
label_B918:; return;
label_B91A:; return;
label_B91C:; return;
label_B91D:; return;
label_B91F:; return;
label_B921:; return;
label_B923:; return;
label_B924:; return;
label_B926:; return;
label_B928:; return;
label_B92B:; return;
label_B92E:; return;
label_B931:; return;
label_B934:; return;
label_B937:; return;
label_B939:; return;
label_B93B:; return;
label_B93C:; return;
label_B93D:; return;
label_B93F:; return;
label_B941:; return;
label_B943:; return;
label_B945:; return;
label_B948:; return;
label_B94A:; return;
label_B94B:; return;
label_B94D:; return;
label_B94F:; return;
label_B951:; return;
label_B953:; return;
label_B955:; return;
label_B957:; return;
label_B959:; return;
label_B95B:; return;
label_B95D:; return;
label_B95F:; return;
label_B961:; return;
label_B963:; return;
label_B966:; return;
label_B968:; return;
label_B96A:; return;
label_B96C:; return;
label_B96E:; return;
label_B970:; return;
label_B973:; return;
label_B976:; return;
label_B979:; return;
label_B97C:; return;
label_B97D:; return;
label_B980:; return;
label_B981:; return;
label_B983:; return;
label_B985:; return;
label_B987:; return;
label_B989:; return;
label_B98B:; return;
label_B98C:; return;
label_B98F:; return;
label_B991:; return;
label_B992:; return;
label_B994:; return;
label_B997:; return;
label_B999:; return;
label_B99B:; return;
label_B99E:; return;
label_B9A0:; return;
label_B9A3:; return;
label_B9A5:; return;
label_B9A7:; return;
label_B9A9:; return;
label_B9AB:; return;
label_B9AE:; return;
label_B9AF:; return;
label_B9B2:; return;
label_B9B4:; return;
label_B9B6:; return;
label_B9B9:; return;
label_B9BA:; return;
label_B9BD:; return;
label_B9BF:; return;
label_B9C2:; return;
label_B9C5:; return;
label_B9C8:; return;
label_B9CB:; return;
label_B9CD:; return;
label_B9CF:; return;
label_B9D1:; return;
label_B9D4:; return;
label_B9D6:; return;
label_B9D8:; return;
label_B9DA:; return;
label_B9DC:; return;
label_B9DE:; return;
label_B9E0:; return;
label_B9E3:; return;
label_B9E5:; return;
label_B9E8:; return;
label_B9EA:; return;
label_B9ED:; return;
label_B9F0:; return;
label_B9F1:; return;
label_B9F2:; return;
label_B9F4:; return;
label_B9F6:; return;
label_B9F9:; return;
label_B9FA:; return;
label_B9FB:; return;
label_B9FE:; return;
label_BA00:; return;
label_BA03:; return;
label_BA06:; return;
label_BA07:; return;
label_BA09:; return;
label_BA0B:; return;
label_BA0D:; return;
label_BA10:; return;
label_BA13:; return;
label_BA16:; return;
label_BA17:; return;
label_BA18:; return;
label_BA1A:; return;
label_BA1C:; return;
label_BA1E:; return;
label_BA20:; return;
label_BA22:; return;
label_BA23:; return;
label_BA24:; return;
label_BA26:; return;
label_BA28:; return;
label_BA2A:; return;
label_BA2C:; return;
label_BA2E:; return;
label_BA2F:; return;
label_BA30:; return;
label_BA32:; return;
label_BA34:; return;
label_BA36:; return;
label_BA38:; return;
label_BA3B:; return;
label_BA3D:; return;
label_BA3F:; return;
label_BA41:; return;
label_BA43:; return;
label_BA45:; return;
label_BA47:; return;
label_BA4A:; return;
label_BA4C:; return;
label_BA4F:; return;
label_BA51:; return;
label_BA54:; return;
label_BA55:; return;
label_BA57:; return;
label_BA59:; return;
label_BA5B:; return;
label_BA5D:; return;
label_BA5E:; return;
label_BA60:; return;
label_BA63:; return;
label_BA66:; return;
label_BA68:; return;
label_BA6A:; return;
label_BA6C:; return;
label_BA6F:; return;
label_BA71:; return;
label_BA73:; return;
label_BA76:; return;
label_BA77:; return;
label_BA78:; return;
label_BA7A:; return;
label_BA7C:; return;
label_BA7E:; return;
label_BA80:; return;
label_BA82:; return;
label_BA84:; return;
label_BA85:; return;
label_BA86:; return;
label_BA89:; return;
label_BA8A:; return;
label_BA8C:; return;
label_BA8E:; return;
label_BA90:; return;
label_BA93:; return;
label_BA95:; return;
label_BA96:; return;
label_BA98:; return;
label_BA9B:; return;
label_BA9C:; return;
label_BA9E:; return;
label_BAA0:; return;
label_BAA2:; return;
label_BAA4:; return;
label_BAA6:; return;
label_BAA8:; return;
label_BAAA:; return;
label_BAAD:; return;
label_BAB0:; return;
label_BAB2:; return;
label_BAB4:; return;
label_BAB6:; return;
label_BAB8:; return;
label_BABA:; return;
label_BABC:; return;
label_BABF:; return;
label_BAC0:; return;
label_BAC2:; return;
label_BAC4:; return;
label_BAC6:; return;
label_BAC8:; return;
label_BACB:; return;
label_BACD:; return;
label_BACE:; return;
label_BAD0:; return;
label_BAD2:; return;
label_BAD5:; return;
label_BAD6:; return;
label_BAD8:; return;
label_BADA:; return;
label_BADC:; return;
label_BADE:; return;
label_BAE1:; return;
label_BAE4:; return;
label_BAE7:; return;
label_BAE9:; return;
label_BAEC:; return;
label_BAEF:; return;
label_BAF0:; return;
label_BAF2:; return;
label_BAF4:; return;
label_BAF6:; return;
label_BAF8:; return;
label_BAFA:; return;
label_BAFC:; return;
label_BAFE:; return;
label_BAFF:; return;
label_BB00:; return;
label_BB03:; return;
label_BB04:; return;
label_BB05:; return;
label_BB07:; return;
label_BB09:; return;
label_BB0B:; return;
label_BB0D:; return;
label_BB10:; return;
label_BB12:; return;
label_BB14:; return;
label_BB16:; return;
label_BB19:; return;
label_BB1B:; return;
label_BB1D:; return;
label_BB1F:; return;
label_BB22:; return;
label_BB24:; return;
label_BB26:; return;
label_BB28:; return;
label_BB2B:; return;
label_BB2C:; return;
label_BB2E:; return;
label_BB30:; return;
label_BB32:; return;
label_BB34:; return;
label_BB37:; return;
label_BB39:; return;
label_BB3B:; return;
label_BB3D:; return;
label_BB40:; return;
label_BB42:; return;
label_BB45:; return;
label_BB47:; return;
label_BB49:; return;
label_BB4B:; return;
label_BB4C:; return;
label_BB4E:; return;
label_BB50:; return;
label_BB52:; return;
label_BB54:; return;
label_BB57:; return;
label_BB59:; return;
label_BB5B:; return;
label_BB5D:; return;
label_BB5F:; return;
label_BB60:; return;
label_BB62:; return;
label_BB63:; return;
label_BB65:; return;
label_BB67:; return;
label_BB68:; return;
label_BB6B:; return;
label_BB6D:; return;
label_BB6F:; return;
label_BB71:; return;
label_BB73:; return;
label_BB75:; return;
label_BB78:; return;
label_BB7B:; return;
label_BB7C:; return;
label_BB7E:; return;
label_BB80:; return;
label_BB82:; return;
label_BB84:; return;
label_BB87:; return;
label_BB89:; return;
label_BB8C:; return;
label_BB8F:; return;
label_BB92:; return;
label_BB95:; return;
label_BB96:; return;
label_BB98:; return;
label_BB9A:; return;
label_BB9C:; return;
label_BB9E:; return;
label_BBA1:; return;
label_BBA3:; return;
label_BBA4:; return;
label_BBA6:; return;
label_BBA9:; return;
label_BBAC:; return;
label_BBAE:; return;
label_BBB1:; return;
label_BBB3:; return;
label_BBB6:; return;
label_BBB8:; return;
label_BBBA:; return;
label_BBBC:; return;
label_BBBE:; return;
label_BBC1:; return;
label_BBC3:; return;
label_BBC5:; return;
label_BBC7:; return;
label_BBC9:; return;
label_BBCB:; return;
label_BBCD:; return;
label_BBCF:; return;
label_BBD0:; return;
label_BBD1:; return;
label_BBD3:; return;
label_BBD6:; return;
label_BBD9:; return;
label_BBDA:; return;
label_BBDC:; return;
label_BBDE:; return;
label_BBE0:; return;
label_BBE2:; return;
label_BBE4:; return;
label_BBE7:; return;
label_BBE9:; return;
label_BBEB:; return;
label_BBEE:; return;
label_BBF0:; return;
label_BBF2:; return;
label_BBF4:; return;
label_BBF7:; return;
label_BBF8:; return;
label_BBFA:; return;
label_BBFC:; return;
label_BBFE:; return;
label_BC01:; return;
label_BC04:; return;
label_BC06:; return;
label_BC08:; return;
label_BC0A:; return;
label_BC0B:; return;
label_BC0D:; return;
label_BC10:; return;
label_BC12:; return;
label_BC13:; return;
label_BC15:; return;
label_BC18:; return;
label_BC1A:; return;
label_BC1C:; return;
label_BC1F:; return;
label_BC21:; return;
label_BC24:; return;
label_BC26:; return;
label_BC28:; return;
label_BC2A:; return;
label_BC2B:; return;
label_BC2D:; return;
label_BC2E:; return;
label_BC31:; return;
label_BC33:; return;
label_BC36:; return;
label_BC39:; return;
label_BC3B:; return;
label_BC3D:; return;
label_BC3F:; return;
label_BC42:; return;
label_BC44:; return;
label_BC46:; return;
label_BC48:; return;
label_BC4B:; return;
label_BC4E:; return;
label_BC50:; return;
label_BC53:; return;
label_BC56:; return;
label_BC58:; return;
label_BC5A:; return;
label_BC5C:; return;
}

void func_AAAA_b14(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AAAA_b14");
#endif
label_AAAA:;
    /* $AAAA: 8C */ nes_instruction_boundary(0xAAAA, 4); nes_write(0x8C8C, g_cpu.Y);
label_AAAD:;
    /* $AAAD: 8C */ nes_instruction_boundary(0xAAAD, 4); nes_write(0x8C8C, g_cpu.Y);
label_AAB0:;
    /* $AAB0: 8C */ nes_instruction_boundary(0xAAB0, 4); nes_write(0x8C8C, g_cpu.Y);
label_AAB3:;
    /* $AAB3: 8C */ nes_instruction_boundary(0xAAB3, 4); nes_write(0x8C8C, g_cpu.Y);
label_AAB6:;
    /* $AAB6: 8C */ nes_instruction_boundary(0xAAB6, 4); nes_write(0x8C8C, g_cpu.Y);
label_AAB9:;
    /* $AAB9: 8C */ nes_instruction_boundary(0xAAB9, 4); nes_write(0x8C8C, g_cpu.Y);
label_AABC:;
    /* $AABC: 8C */ nes_instruction_boundary(0xAABC, 4); nes_write(0x8C8C, g_cpu.Y);
label_AABF:;
    /* $AABF: 8C */ nes_instruction_boundary(0xAABF, 4); nes_write(0x8C8C, g_cpu.Y);
label_AAC2:;
    /* $AAC2: 8C */ nes_instruction_boundary(0xAAC2, 4); nes_write(0x8C8C, g_cpu.Y);
label_AAC5:;
    /* $AAC5: 8C */ nes_instruction_boundary(0xAAC5, 4); nes_write(0x8C8C, g_cpu.Y);
label_AAC8:;
    /* $AAC8: 8C */ nes_instruction_boundary(0xAAC8, 4); nes_write(0x8C8C, g_cpu.Y);
label_AACB:;
    /* $AACB: 8C */ nes_instruction_boundary(0xAACB, 4); nes_write(0x8C8C, g_cpu.Y);
label_AACE:;
    /* $AACE: 8C */ nes_instruction_boundary(0xAACE, 4); nes_write(0x8C8C, g_cpu.Y);
label_AAD1:;
    /* $AAD1: 8C */ nes_instruction_boundary(0xAAD1, 4); nes_write(0x8D8D, g_cpu.Y);
label_AAD4:;
    /* $AAD4: 8D */ nes_instruction_boundary(0xAAD4, 4); nes_write(0x8D8D, g_cpu.A);
label_AAD7:;
    /* $AAD7: 8D */ nes_instruction_boundary(0xAAD7, 4); nes_write(0x8D8D, g_cpu.A);
label_AADA:;
    /* $AADA: 8D */ nes_instruction_boundary(0xAADA, 4); nes_write(0x8D8D, g_cpu.A);
label_AADD:;
    /* $AADD: 8D */ nes_instruction_boundary(0xAADD, 4); nes_write(0x8D8D, g_cpu.A);
label_AAE0:;
    /* $AAE0: 8D */ nes_instruction_boundary(0xAAE0, 4); nes_write(0x8D8D, g_cpu.A);
label_AAE3:;
    /* $AAE3: 8D */ nes_instruction_boundary(0xAAE3, 4); nes_write(0x8D8D, g_cpu.A);
label_AAE6:;
    /* $AAE6: 8D */ nes_instruction_boundary(0xAAE6, 4); nes_write(0x8D8D, g_cpu.A);
label_AAE9:;
    /* $AAE9: 8D */ nes_instruction_boundary(0xAAE9, 4); nes_write(0x8D8D, g_cpu.A);
label_AAEC:;
    /* $AAEC: 8D */ nes_instruction_boundary(0xAAEC, 4); nes_write(0x8D8D, g_cpu.A);
label_AAEF:;
    /* $AAEF: 03 */ nes_instruction_boundary(0xAAEF, 8); { uint16_t a=nes_read16zp((0x0A + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AAF1:;
    /* $AAF1: 02 */ nes_instruction_boundary(0xAAF1, 2); /* ILLEGAL $02 — skip 1 */
label_AAF2:;
    /* $AAF2: 02 */ nes_instruction_boundary(0xAAF2, 2); /* ILLEGAL $02 — skip 1 */
label_AAF3:;
    /* $AAF3: 02 */ nes_instruction_boundary(0xAAF3, 2); /* ILLEGAL $02 — skip 1 */
label_AAF4:;
    /* $AAF4: 02 */ nes_instruction_boundary(0xAAF4, 2); /* ILLEGAL $02 — skip 1 */
label_AAF5:;
    /* $AAF5: 0A */ nes_instruction_boundary(0xAAF5, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_AAF6:;
    /* $AAF6: 03 */ nes_instruction_boundary(0xAAF6, 8); { uint16_t a=nes_read16zp((0x02 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AAF8:;
    /* $AAF8: 02 */ nes_instruction_boundary(0xAAF8, 2); /* ILLEGAL $02 — skip 1 */
label_AAF9:;
    /* $AAF9: 0A */ nes_instruction_boundary(0xAAF9, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_AAFA:;
    /* $AAFA: 02 */ nes_instruction_boundary(0xAAFA, 2); /* ILLEGAL $02 — skip 1 */
label_AAFB:;
    /* $AAFB: 0A */ nes_instruction_boundary(0xAAFB, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_AAFC:;
    /* $AAFC: 02 */ nes_instruction_boundary(0xAAFC, 2); /* ILLEGAL $02 — skip 1 */
label_AAFD:;
    /* $AAFD: 08 */ nes_instruction_boundary(0xAAFD, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_AAFE:;
    /* $AAFE: 02 */ nes_instruction_boundary(0xAAFE, 2); /* ILLEGAL $02 — skip 1 */
label_AAFF:;
    /* $AAFF: 02 */ nes_instruction_boundary(0xAAFF, 2); /* ILLEGAL $02 — skip 1 */
label_AB00:;
    /* $AB00: 08 */ nes_instruction_boundary(0xAB00, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_AB01:;
    /* $AB01: 02 */ nes_instruction_boundary(0xAB01, 2); /* ILLEGAL $02 — skip 1 */
label_AB02:;
    /* $AB02: 02 */ nes_instruction_boundary(0xAB02, 2); /* ILLEGAL $02 — skip 1 */
label_AB03:;
    /* $AB03: 02 */ nes_instruction_boundary(0xAB03, 2); /* ILLEGAL $02 — skip 1 */
label_AB04:;
    /* $AB04: 0A */ nes_instruction_boundary(0xAB04, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_AB05:;
    /* $AB05: 0A */ nes_instruction_boundary(0xAB05, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_AB06:;
    /* $AB06: 0A */ nes_instruction_boundary(0xAB06, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_AB07:;
    /* $AB07: 0A */ nes_instruction_boundary(0xAB07, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_AB08:;
    /* $AB08: 08 */ nes_instruction_boundary(0xAB08, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_AB09:;
    /* $AB09: 02 */ nes_instruction_boundary(0xAB09, 2); /* ILLEGAL $02 — skip 1 */
label_AB0A:;
    /* $AB0A: 02 */ nes_instruction_boundary(0xAB0A, 2); /* ILLEGAL $02 — skip 1 */
label_AB0B:;
    /* $AB0B: 08 */ nes_instruction_boundary(0xAB0B, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_AB0C:;
    /* $AB0C: 02 */ nes_instruction_boundary(0xAB0C, 2); /* ILLEGAL $02 — skip 1 */
label_AB0D:;
    /* $AB0D: 08 */ nes_instruction_boundary(0xAB0D, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_AB0E:;
    /* $AB0E: 08 */ nes_instruction_boundary(0xAB0E, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_AB0F:;
    /* $AB0F: 08 */ nes_instruction_boundary(0xAB0F, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_AB10:;
    /* $AB10: 03 */ nes_instruction_boundary(0xAB10, 8); { uint16_t a=nes_read16zp((0x0A + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AB12:;
    /* $AB12: 08 */ nes_instruction_boundary(0xAB12, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_AB13:;
    /* $AB13: 02 */ nes_instruction_boundary(0xAB13, 2); /* ILLEGAL $02 — skip 1 */
label_AB14:;
    /* $AB14: 02 */ nes_instruction_boundary(0xAB14, 2); /* ILLEGAL $02 — skip 1 */
label_AB15:;
    /* $AB15: 0F */ nes_instruction_boundary(0xAB15, 6); { uint16_t a=0x070F; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AB18:;
    /* $AB18: 0F */ nes_instruction_boundary(0xAB18, 6); { uint16_t a=0x0807; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AB1B:;
    /* $AB1B: 02 */ nes_instruction_boundary(0xAB1B, 2); /* ILLEGAL $02 — skip 1 */
label_AB1C:;
    /* $AB1C: 02 */ nes_instruction_boundary(0xAB1C, 2); /* ILLEGAL $02 — skip 1 */
label_AB1D:;
    /* $AB1D: 0A */ nes_instruction_boundary(0xAB1D, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_AB1E:;
    /* $AB1E: 0F */ nes_instruction_boundary(0xAB1E, 6); { uint16_t a=0x0A02; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AB21:;
    /* $AB21: 0A */ nes_instruction_boundary(0xAB21, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_AB22:;
    /* $AB22: 08 */ nes_instruction_boundary(0xAB22, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_AB23:;
    /* $AB23: 08 */ nes_instruction_boundary(0xAB23, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_AB24:;
    /* $AB24: 0A */ nes_instruction_boundary(0xAB24, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_AB25:;
    /* $AB25: 08 */ nes_instruction_boundary(0xAB25, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_AB26:;
    /* $AB26: 08 */ nes_instruction_boundary(0xAB26, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_AB27:;
    /* $AB27: 08 */ nes_instruction_boundary(0xAB27, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_AB28:;
    /* $AB28: 0E */ nes_instruction_boundary(0xAB28, 6); { uint16_t a=0x080A; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AB2B:;
    /* $AB2B: 02 */ nes_instruction_boundary(0xAB2B, 2); /* ILLEGAL $02 — skip 1 */
label_AB2C:;
    /* $AB2C: 08 */ nes_instruction_boundary(0xAB2C, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_AB2D:;
    /* $AB2D: 08 */ nes_instruction_boundary(0xAB2D, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_AB2E:;
    /* $AB2E: 0A */ nes_instruction_boundary(0xAB2E, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_AB2F:;
    /* $AB2F: 08 */ nes_instruction_boundary(0xAB2F, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_AB30:;
    /* $AB30: 0B */ nes_instruction_boundary(0xAB30, 2); g_cpu.A &= 0x02; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_AB32:;
    /* $AB32: 0B */ nes_instruction_boundary(0xAB32, 2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_AB34:;
    /* $AB34: 0A */ nes_instruction_boundary(0xAB34, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_AB35:;
    /* $AB35: 0A */ nes_instruction_boundary(0xAB35, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_AB36:;
    /* $AB36: 02 */ nes_instruction_boundary(0xAB36, 2); /* ILLEGAL $02 — skip 1 */
label_AB37:;
    /* $AB37: 02 */ nes_instruction_boundary(0xAB37, 2); /* ILLEGAL $02 — skip 1 */
label_AB38:;
    /* $AB38: 03 */ nes_instruction_boundary(0xAB38, 8); { uint16_t a=nes_read16zp((0x0A + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AB3A:;
    /* $AB3A: 02 */ nes_instruction_boundary(0xAB3A, 2); /* ILLEGAL $02 — skip 1 */
label_AB3B:;
    /* $AB3B: 0A */ nes_instruction_boundary(0xAB3B, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_AB3C:;
    /* $AB3C: 08 */ nes_instruction_boundary(0xAB3C, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_AB3D:;
    /* $AB3D: 0A */ nes_instruction_boundary(0xAB3D, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_AB3E:;
    /* $AB3E: 0A */ nes_instruction_boundary(0xAB3E, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_AB3F:;
    /* $AB3F: 0A */ nes_instruction_boundary(0xAB3F, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_AB40:;
    /* $AB40: 0A */ nes_instruction_boundary(0xAB40, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_AB41:;
    /* $AB41: 0A */ nes_instruction_boundary(0xAB41, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_AB42:;
    /* $AB42: 0F */ nes_instruction_boundary(0xAB42, 6); { uint16_t a=0x0208; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AB45:;
    /* $AB45: 08 */ nes_instruction_boundary(0xAB45, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_AB46:;
    /* $AB46: 08 */ nes_instruction_boundary(0xAB46, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_AB47:;
    /* $AB47: 0F */ nes_instruction_boundary(0xAB47, 6); { uint16_t a=0x1E1E; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AB4A:;
    /* $AB4A: 1E */ nes_instruction_boundary(0xAB4A, 7); { uint16_t a=(0x1E1E + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AB4D:;
    /* $AB4D: 14 */ nes_instruction_boundary(0xAB4D, 4); (void)nes_read((0x0F + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AB4F:;
    /* $AB4F: 21 */ nes_instruction_boundary(0xAB4F, 6); g_cpu.A &= nes_read(nes_read16zp((0x23 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AB51:;
    /* $AB51: 1E */ nes_instruction_boundary(0xAB51, 7); { uint16_t a=(0x141E + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AB54:;
    /* $AB54: 20 */ nes_instruction_boundary(0xAB54, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B56); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x0F1F, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAB54, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AB57:;
    /* $AB57: 0F */ nes_instruction_boundary(0xAB57, 6); { uint16_t a=0x0A14; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AB5A:;
    /* $AB5A: 1E */ nes_instruction_boundary(0xAB5A, 7); { uint16_t a=(0x1E1E + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AB5D:;
    /* $AB5D: 1E */ nes_instruction_boundary(0xAB5D, 7); { uint16_t a=(0x1E1E + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AB60:;
    /* $AB60: 1E */ nes_instruction_boundary(0xAB60, 7); { uint16_t a=(0x1E1E + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AB63:;
    /* $AB63: 1E */ nes_instruction_boundary(0xAB63, 7); { uint16_t a=(0x1E1E + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AB66:;
    /* $AB66: 1E */ nes_instruction_boundary(0xAB66, 7); { uint16_t a=(0x0505 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AB69:;
    /* $AB69: 1E */ nes_instruction_boundary(0xAB69, 7); { uint16_t a=(0x1E1E + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AB6C:;
    /* $AB6C: 1E */ nes_instruction_boundary(0xAB6C, 7); { uint16_t a=(0x0A19 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AB6F:;
    /* $AB6F: 0F */ nes_instruction_boundary(0xAB6F, 6); { uint16_t a=0x0514; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AB72:;
    /* $AB72: 0F */ nes_instruction_boundary(0xAB72, 6); { uint16_t a=0x1E1E; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AB75:;
    /* $AB75: 19 */ nes_instruction_boundary(0xAB75, 4); g_cpu.A |= nes_read((0x1E05 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AB78:;
    /* $AB78: 1E */ nes_instruction_boundary(0xAB78, 7); { uint16_t a=(0x1E19 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AB7B:;
    /* $AB7B: 14 */ nes_instruction_boundary(0xAB7B, 4); (void)nes_read((0x1E + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AB7D:;
    /* $AB7D: 14 */ nes_instruction_boundary(0xAB7D, 4); (void)nes_read((0x1E + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AB7F:;
    /* $AB7F: 1E */ nes_instruction_boundary(0xAB7F, 7); { uint16_t a=(0x1E1E + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AB82:;
    /* $AB82: 1E */ nes_instruction_boundary(0xAB82, 7); { uint16_t a=(0x190F + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AB85:;
    /* $AB85: 1E */ nes_instruction_boundary(0xAB85, 7); { uint16_t a=(0x141E + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AB88:;
    /* $AB88: 1E */ nes_instruction_boundary(0xAB88, 7); { uint16_t a=(0x0A1E + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AB8B:;
    /* $AB8B: 1E */ nes_instruction_boundary(0xAB8B, 7); { uint16_t a=(0x1E1E + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AB8E:;
    /* $AB8E: 1C */ nes_instruction_boundary(0xAB8E, 4); (void)nes_read((0x1E1E + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AB91:;
    /* $AB91: 0F */ nes_instruction_boundary(0xAB91, 6); { uint16_t a=0x1E0F; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AB94:;
    /* $AB94: 1E */ nes_instruction_boundary(0xAB94, 7); { uint16_t a=(0x1E1E + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AB97:;
    /* $AB97: 1E */ nes_instruction_boundary(0xAB97, 7); { uint16_t a=(0x1E1C + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AB9A:;
    /* $AB9A: 0F */ nes_instruction_boundary(0xAB9A, 6); { uint16_t a=0x1E19; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AB9D:;
    /* $AB9D: 14 */ nes_instruction_boundary(0xAB9D, 4); (void)nes_read((0x19 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AB9F:;
    /* $AB9F: 02 */ nes_instruction_boundary(0xAB9F, 2); /* ILLEGAL $02 — skip 1 */
label_ABA0:;
    /* $ABA0: BC */ nes_instruction_boundary(0xABA0, 4); g_cpu.Y = nes_read((0x008D + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_ABA3:;
    /* $ABA3: 50 */ nes_instruction_boundary(0xABA3, 2); if (!g_cpu.V) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0B33), 14); return; }
label_ABA5:;
    /* $ABA5: 04 */ nes_instruction_boundary(0xABA5, 3); (void)nes_read(0x02); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ABA7:;
    /* $ABA7: 56 */ nes_instruction_boundary(0xABA7, 6); { uint16_t a=(0x8E + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_ABA9:;
    /* $ABA9: 04 */ nes_instruction_boundary(0xABA9, 3); (void)nes_read(0x9A); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ABAB:;
    /* $ABAB: 8E */ nes_instruction_boundary(0xABAB, 4); nes_write(0x010C, g_cpu.X);
label_ABAE:;
    /* $ABAE: B8 */ nes_instruction_boundary(0xABAE, 2); g_cpu.V = 0;
label_ABAF:;
    /* $ABAF: 8E */ nes_instruction_boundary(0xABAF, 4); nes_write(0x0204, g_cpu.X);
label_ABB2:;
    /* $ABB2: CD */ nes_instruction_boundary(0xABB2, 4); { uint8_t m=nes_read(0x048E); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_ABB5:;
    /* $ABB5: A8 */ nes_instruction_boundary(0xABB5, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_ABB6:;
    /* $ABB6: 94 */ nes_instruction_boundary(0xABB6, 4); nes_write((0x0C + g_cpu.X) & 0xFF, g_cpu.Y);
label_ABB8:;
    /* $ABB8: 01 */ nes_instruction_boundary(0xABB8, 6); g_cpu.A |= nes_read(nes_read16zp((0xF8 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_ABBA:;
    /* $ABBA: 8E */ nes_instruction_boundary(0xABBA, 4); nes_write(0x0104, g_cpu.X);
label_ABBD:;
    /* $ABBD: 19 */ nes_instruction_boundary(0xABBD, 4); g_cpu.A |= nes_read((0x048F + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_ABC0:;
    /* $ABC0: 02 */ nes_instruction_boundary(0xABC0, 2); /* ILLEGAL $02 — skip 1 */
label_ABC1:;
    /* $ABC1: 34 */ nes_instruction_boundary(0xABC1, 4); (void)nes_read((0x8F + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ABC3:;
    /* $ABC3: 0C */ nes_instruction_boundary(0xABC3, 4); (void)nes_read(0x8F51); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ABC6:;
    /* $ABC6: 04 */ nes_instruction_boundary(0xABC6, 3); (void)nes_read(0x02); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ABC8:;
    /* $ABC8: 70 */ nes_instruction_boundary(0xABC8, 2); if (g_cpu.V) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0B59), 14); return; }
label_ABCA:;
    /* $ABCA: 04 */ nes_instruction_boundary(0xABCA, 3); (void)nes_read(0xAD); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ABCC:;
    /* $ABCC: 8F */ nes_instruction_boundary(0xABCC, 4); nes_write(0x0100, g_cpu.A & g_cpu.X); /* SAX */
label_ABCF:;
    /* $ABCF: B6 */ nes_instruction_boundary(0xABCF, 4); g_cpu.X = nes_read((0x8F + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.X);
label_ABD1:;
    /* $ABD1: 04 */ nes_instruction_boundary(0xABD1, 3); (void)nes_read(0x01); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ABD3:;
    /* $ABD3: E4 */ nes_instruction_boundary(0xABD3, 3); { uint8_t m=nes_read(0x8F); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_ABD5:;
    /* $ABD5: 04 */ nes_instruction_boundary(0xABD5, 3); (void)nes_read(0x02); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ABD7:;
    /* $ABD7: 21 */ nes_instruction_boundary(0xABD7, 6); g_cpu.A &= nes_read(nes_read16zp((0x90 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_ABD9:;
    /* $ABD9: 0C */ nes_instruction_boundary(0xABD9, 4); (void)nes_read(0x900D); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ABDC:;
    /* $ABDC: 04 */ nes_instruction_boundary(0xABDC, 3); (void)nes_read(0x01); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ABDE:;
    /* $ABDE: 35 */ nes_instruction_boundary(0xABDE, 4); g_cpu.A &= nes_read((0x90 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_ABE0:;
    /* $ABE0: 04 */ nes_instruction_boundary(0xABE0, 3); (void)nes_read(0x02); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ABE2:;
    /* $ABE2: 5A */ nes_instruction_boundary(0xABE2, 2); /* NOP */
label_ABE3:;
    /* $ABE3: 90 */ nes_instruction_boundary(0xABE3, 2); if (!g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0BF1), 14); return; }
label_ABE5:;
    /* $ABE5: 48 */ nes_instruction_boundary(0xABE5, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_ABE6:;
    /* $ABE6: 90 */ nes_instruction_boundary(0xABE6, 2); if (!g_cpu.C) goto label_ABEC;
label_ABE8:;
    /* $ABE8: 01 */ nes_instruction_boundary(0xABE8, 6); g_cpu.A |= nes_read(nes_read16zp((0x77 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_ABEA:;
    /* $ABEA: 90 */ nes_instruction_boundary(0xABEA, 2); if (!g_cpu.C) goto label_ABF0;
label_ABEC:;
    /* $ABEC: 01 */ nes_instruction_boundary(0xABEC, 6); g_cpu.A |= nes_read(nes_read16zp((0x8B + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_ABEE:;
    /* $ABEE: 90 */ nes_instruction_boundary(0xABEE, 2); if (!g_cpu.C) goto label_ABFC;
label_ABF0:;
    /* $ABF0: 01 */ nes_instruction_boundary(0xABF0, 6); g_cpu.A |= nes_read(nes_read16zp((0x95 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_ABF2:;
    /* $ABF2: 90 */ nes_instruction_boundary(0xABF2, 2); if (!g_cpu.C) goto label_ABF8;
label_ABF4:;
    /* $ABF4: 01 */ nes_instruction_boundary(0xABF4, 6); g_cpu.A |= nes_read(nes_read16zp((0xAC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_ABF6:;
    /* $ABF6: 90 */ nes_instruction_boundary(0xABF6, 2); if (!g_cpu.C) goto label_ABFC;
label_ABF8:;
    /* $ABF8: 01 */ nes_instruction_boundary(0xABF8, 6); g_cpu.A |= nes_read(nes_read16zp((0xC6 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_ABFA:;
    /* $ABFA: 90 */ nes_instruction_boundary(0xABFA, 2); if (!g_cpu.C) goto label_AC08;
label_ABFC:;
    /* $ABFC: 01 */ nes_instruction_boundary(0xABFC, 6); g_cpu.A |= nes_read(nes_read16zp((0xEA + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_ABFE:;
    /* $ABFE: 90 */ nes_instruction_boundary(0xABFE, 2); if (!g_cpu.C) goto label_AC04;
label_AC00:;
    /* $AC00: 01 */ nes_instruction_boundary(0xAC00, 6); g_cpu.A |= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AC02:;
    /* $AC02: 90 */ nes_instruction_boundary(0xAC02, 2); if (!g_cpu.C) goto label_AC08;
label_AC04:;
    /* $AC04: 01 */ nes_instruction_boundary(0xAC04, 6); g_cpu.A |= nes_read(nes_read16zp((0x68 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AC06:;
    /* $AC06: 91 */ nes_instruction_boundary(0xAC06, 6); nes_write((nes_read16zp(0x04) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_AC08:;
    /* $AC08: 02 */ nes_instruction_boundary(0xAC08, 2); /* ILLEGAL $02 — skip 1 */
label_AC09:;
    /* $AC09: 00 */ nes_instruction_boundary(0xAC09, 7); nes_brk_executed(0xAC09); return;
label_AC0A:; return;
label_AC0B:; return;
label_AC0E:; return;
label_AC10:; return;
label_AC12:; return;
label_AC15:; return;
label_AC17:; return;
label_AC1A:; return;
label_AC1D:; return;
label_AC1E:; return;
label_AC21:; return;
label_AC24:; return;
label_AC26:; return;
label_AC27:; return;
label_AC2A:; return;
label_AC2B:; return;
label_AC2D:; return;
label_AC2F:; return;
label_AC31:; return;
label_AC33:; return;
label_AC36:; return;
label_AC37:; return;
label_AC39:; return;
label_AC3B:; return;
label_AC3E:; return;
label_AC40:; return;
label_AC42:; return;
label_AC44:; return;
label_AC45:; return;
label_AC47:; return;
label_AC48:; return;
label_AC4A:; return;
label_AC4C:; return;
label_AC4E:; return;
label_AC50:; return;
label_AC52:; return;
label_AC54:; return;
label_AC56:; return;
label_AC58:; return;
label_AC5A:; return;
label_AC5C:; return;
label_AC5E:; return;
label_AC60:; return;
label_AC62:; return;
label_AC64:; return;
label_AC66:; return;
label_AC68:; return;
label_AC6A:; return;
label_AC6D:; return;
label_AC70:; return;
label_AC72:; return;
label_AC75:; return;
label_AC78:; return;
label_AC7A:; return;
label_AC7B:; return;
label_AC7D:; return;
label_AC80:; return;
label_AC82:; return;
label_AC85:; return;
label_AC88:; return;
label_AC8A:; return;
label_AC8C:; return;
label_AC8F:; return;
label_AC91:; return;
label_AC92:; return;
label_AC95:; return;
label_AC97:; return;
label_AC99:; return;
label_AC9C:; return;
label_AC9D:; return;
label_AC9F:; return;
label_ACA1:; return;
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
label_ACC2:; return;
label_ACC4:; return;
label_ACC6:; return;
label_ACC7:; return;
label_ACC9:; return;
label_ACCB:; return;
label_ACCD:; return;
label_ACCE:; return;
label_ACD1:; return;
label_ACD2:; return;
label_ACD4:; return;
label_ACD6:; return;
label_ACD8:; return;
label_ACD9:; return;
label_ACDB:; return;
label_ACDE:; return;
label_ACE1:; return;
label_ACE3:; return;
label_ACE4:; return;
label_ACE6:; return;
label_ACE8:; return;
label_ACE9:; return;
label_ACEC:; return;
label_ACEE:; return;
label_ACF0:; return;
label_ACF2:; return;
label_ACF4:; return;
label_ACF5:; return;
label_ACF8:; return;
label_ACFA:; return;
label_ACFC:; return;
label_ACFD:; return;
label_ACFE:; return;
label_ACFF:; return;
label_AD02:; return;
label_AD04:; return;
label_AD07:; return;
label_AD09:; return;
label_AD0A:; return;
label_AD0C:; return;
label_AD0F:; return;
label_AD11:; return;
label_AD12:; return;
label_AD15:; return;
label_AD16:; return;
label_AD19:; return;
label_AD1B:; return;
label_AD1E:; return;
label_AD20:; return;
label_AD23:; return;
label_AD24:; return;
label_AD27:; return;
label_AD28:; return;
label_AD29:; return;
label_AD2A:; return;
label_AD2C:; return;
label_AD2F:; return;
label_AD31:; return;
label_AD34:; return;
label_AD37:; return;
label_AD3A:; return;
label_AD3D:; return;
label_AD3F:; return;
label_AD40:; return;
label_AD42:; return;
label_AD44:; return;
label_AD45:; return;
label_AD46:; return;
label_AD48:; return;
label_AD49:; return;
label_AD4C:; return;
label_AD4D:; return;
label_AD50:; return;
label_AD52:; return;
label_AD55:; return;
label_AD57:; return;
label_AD5A:; return;
label_AD5B:; return;
label_AD5E:; return;
label_AD61:; return;
label_AD62:; return;
label_AD65:; return;
label_AD68:; return;
label_AD6A:; return;
label_AD6C:; return;
label_AD6D:; return;
label_AD70:; return;
label_AD73:; return;
label_AD75:; return;
label_AD78:; return;
label_AD7B:; return;
label_AD7E:; return;
label_AD81:; return;
label_AD83:; return;
label_AD86:; return;
label_AD89:; return;
label_AD8C:; return;
label_AD8D:; return;
label_AD90:; return;
label_AD93:; return;
label_AD95:; return;
label_AD98:; return;
label_AD9A:; return;
label_AD9D:; return;
label_ADA0:; return;
label_ADA1:; return;
label_ADA4:; return;
label_ADA7:; return;
label_ADAA:; return;
label_ADAC:; return;
label_ADAF:; return;
label_ADB2:; return;
label_ADB4:; return;
label_ADB7:; return;
label_ADBA:; return;
label_ADBD:; return;
label_ADBE:; return;
label_ADC0:; return;
label_ADC2:; return;
label_ADC4:; return;
label_ADC6:; return;
label_ADC8:; return;
label_ADCA:; return;
label_ADCC:; return;
label_ADCE:; return;
label_ADD0:; return;
label_ADD2:; return;
label_ADD4:; return;
label_ADD7:; return;
label_ADDA:; return;
label_ADDB:; return;
label_ADDE:; return;
label_ADDF:; return;
label_ADE1:; return;
label_ADE3:; return;
label_ADE5:; return;
label_ADE7:; return;
label_ADE9:; return;
label_ADEB:; return;
label_ADED:; return;
label_ADF0:; return;
label_ADF3:; return;
label_ADF5:; return;
label_ADF8:; return;
label_ADFA:; return;
label_ADFC:; return;
label_ADFE:; return;
label_AE00:; return;
label_AE02:; return;
label_AE04:; return;
label_AE07:; return;
label_AE0A:; return;
label_AE0C:; return;
label_AE0D:; return;
label_AE0F:; return;
label_AE11:; return;
label_AE13:; return;
label_AE15:; return;
label_AE17:; return;
label_AE19:; return;
label_AE1B:; return;
label_AE1E:; return;
label_AE20:; return;
label_AE22:; return;
label_AE24:; return;
label_AE26:; return;
label_AE28:; return;
label_AE2A:; return;
label_AE2C:; return;
label_AE2E:; return;
label_AE30:; return;
label_AE32:; return;
label_AE34:; return;
label_AE36:; return;
label_AE38:; return;
label_AE3A:; return;
label_AE3C:; return;
label_AE3E:; return;
label_AE40:; return;
label_AE42:; return;
label_AE44:; return;
label_AE46:; return;
label_AE48:; return;
label_AE4A:; return;
label_AE4C:; return;
label_AE4E:; return;
label_AE51:; return;
label_AE52:; return;
label_AE54:; return;
label_AE57:; return;
label_AE58:; return;
label_AE5A:; return;
label_AE5C:; return;
label_AE5E:; return;
label_AE60:; return;
label_AE62:; return;
label_AE64:; return;
label_AE67:; return;
label_AE69:; return;
label_AE6B:; return;
label_AE6D:; return;
label_AE6F:; return;
label_AE71:; return;
label_AE73:; return;
label_AE75:; return;
label_AE77:; return;
label_AE79:; return;
label_AE7B:; return;
label_AE7D:; return;
label_AE80:; return;
label_AE82:; return;
label_AE84:; return;
label_AE86:; return;
label_AE88:; return;
label_AE8A:; return;
label_AE8C:; return;
label_AE8D:; return;
label_AE8F:; return;
label_AE90:; return;
label_AE92:; return;
label_AE93:; return;
label_AE95:; return;
label_AE97:; return;
label_AE98:; return;
label_AE9A:; return;
label_AE9B:; return;
label_AE9D:; return;
label_AE9E:; return;
label_AEA0:; return;
label_AEA2:; return;
label_AEA4:; return;
label_AEA5:; return;
label_AEA7:; return;
label_AEA8:; return;
label_AEAA:; return;
label_AEAB:; return;
label_AEAD:; return;
label_AEAE:; return;
label_AEAF:; return;
label_AEB1:; return;
label_AEB3:; return;
label_AEB5:; return;
label_AEB6:; return;
label_AEB8:; return;
label_AEB9:; return;
label_AEBA:; return;
label_AEBC:; return;
label_AEBE:; return;
label_AEC0:; return;
label_AEC2:; return;
label_AEC4:; return;
label_AEC7:; return;
label_AEC9:; return;
label_AECC:; return;
label_AECF:; return;
label_AED1:; return;
label_AED3:; return;
label_AED5:; return;
label_AED7:; return;
label_AED8:; return;
label_AED9:; return;
label_AEDB:; return;
label_AEDD:; return;
label_AEE0:; return;
label_AEE1:; return;
label_AEE4:; return;
label_AEE6:; return;
label_AEE9:; return;
label_AEEC:; return;
label_AEEE:; return;
label_AEEF:; return;
label_AEF0:; return;
label_AEF3:; return;
label_AEF6:; return;
label_AEF9:; return;
label_AEFA:; return;
label_AEFC:; return;
label_AEFE:; return;
label_AF00:; return;
label_AF02:; return;
label_AF04:; return;
label_AF07:; return;
label_AF08:; return;
label_AF0A:; return;
label_AF0C:; return;
label_AF0F:; return;
label_AF12:; return;
label_AF14:; return;
label_AF16:; return;
label_AF19:; return;
label_AF1A:; return;
label_AF1B:; return;
label_AF1D:; return;
label_AF1F:; return;
label_AF21:; return;
label_AF23:; return;
label_AF25:; return;
label_AF28:; return;
label_AF2B:; return;
label_AF2E:; return;
label_AF31:; return;
label_AF34:; return;
label_AF35:; return;
label_AF36:; return;
label_AF38:; return;
label_AF3A:; return;
label_AF3C:; return;
label_AF3E:; return;
label_AF41:; return;
label_AF43:; return;
label_AF45:; return;
label_AF48:; return;
label_AF4A:; return;
label_AF4B:; return;
label_AF4D:; return;
label_AF50:; return;
label_AF53:; return;
label_AF55:; return;
label_AF57:; return;
label_AF59:; return;
label_AF5B:; return;
label_AF5D:; return;
label_AF60:; return;
label_AF62:; return;
label_AF63:; return;
label_AF65:; return;
label_AF68:; return;
label_AF6B:; return;
label_AF6C:; return;
label_AF6E:; return;
label_AF71:; return;
label_AF72:; return;
label_AF74:; return;
label_AF76:; return;
label_AF78:; return;
label_AF7A:; return;
label_AF7D:; return;
label_AF7F:; return;
label_AF82:; return;
label_AF85:; return;
label_AF88:; return;
label_AF8B:; return;
label_AF8E:; return;
label_AF91:; return;
label_AF94:; return;
label_AF95:; return;
label_AF97:; return;
label_AF99:; return;
label_AF9C:; return;
label_AF9E:; return;
label_AFA0:; return;
label_AFA2:; return;
label_AFA4:; return;
label_AFA6:; return;
label_AFA8:; return;
label_AFAA:; return;
label_AFAC:; return;
label_AFAF:; return;
label_AFB1:; return;
label_AFB3:; return;
label_AFB4:; return;
label_AFB6:; return;
label_AFB7:; return;
label_AFB8:; return;
label_AFBA:; return;
label_AFBC:; return;
label_AFBE:; return;
label_AFC0:; return;
label_AFC1:; return;
label_AFC4:; return;
label_AFC6:; return;
label_AFC8:; return;
label_AFCA:; return;
label_AFCC:; return;
label_AFCF:; return;
label_AFD1:; return;
label_AFD4:; return;
label_AFD7:; return;
label_AFD9:; return;
label_AFDC:; return;
label_AFDF:; return;
label_AFE1:; return;
label_AFE2:; return;
label_AFE3:; return;
label_AFE6:; return;
label_AFE8:; return;
label_AFEA:; return;
label_AFEC:; return;
label_AFEE:; return;
label_AFF0:; return;
label_AFF2:; return;
label_AFF4:; return;
label_AFF6:; return;
label_AFF8:; return;
label_AFFA:; return;
label_AFFC:; return;
label_AFFE:; return;
label_B000:; return;
label_B002:; return;
label_B004:; return;
label_B006:; return;
label_B008:; return;
label_B00A:; return;
label_B00C:; return;
label_B00F:; return;
label_B011:; return;
label_B013:; return;
label_B015:; return;
label_B017:; return;
label_B01A:; return;
label_B01B:; return;
label_B01D:; return;
label_B01F:; return;
label_B022:; return;
label_B023:; return;
label_B025:; return;
label_B027:; return;
label_B029:; return;
label_B02B:; return;
label_B02C:; return;
label_B02E:; return;
label_B031:; return;
label_B033:; return;
label_B036:; return;
label_B037:; return;
label_B039:; return;
label_B03B:; return;
label_B03D:; return;
label_B03E:; return;
label_B040:; return;
label_B043:; return;
label_B046:; return;
label_B049:; return;
label_B04A:; return;
label_B04C:; return;
label_B04E:; return;
label_B050:; return;
label_B052:; return;
label_B055:; return;
label_B056:; return;
label_B058:; return;
label_B05B:; return;
label_B05C:; return;
label_B05E:; return;
label_B060:; return;
label_B062:; return;
label_B064:; return;
label_B066:; return;
label_B067:; return;
label_B06A:; return;
label_B06D:; return;
label_B06F:; return;
label_B071:; return;
label_B073:; return;
label_B075:; return;
label_B078:; return;
label_B079:; return;
label_B07B:; return;
label_B07D:; return;
label_B07F:; return;
label_B081:; return;
label_B084:; return;
label_B086:; return;
label_B088:; return;
label_B08A:; return;
label_B08D:; return;
label_B08F:; return;
label_B091:; return;
label_B093:; return;
label_B095:; return;
label_B096:; return;
label_B097:; return;
label_B099:; return;
label_B09B:; return;
label_B09D:; return;
label_B09F:; return;
label_B0A2:; return;
label_B0A4:; return;
label_B0A6:; return;
label_B0A9:; return;
label_B0AB:; return;
label_B0AE:; return;
label_B0B0:; return;
label_B0B2:; return;
label_B0B4:; return;
label_B0B6:; return;
label_B0B8:; return;
label_B0BB:; return;
label_B0BE:; return;
label_B0C0:; return;
label_B0C2:; return;
label_B0C4:; return;
label_B0C7:; return;
label_B0C8:; return;
label_B0CA:; return;
label_B0CC:; return;
label_B0CE:; return;
label_B0D1:; return;
label_B0D4:; return;
label_B0D5:; return;
label_B0D7:; return;
label_B0DA:; return;
label_B0DD:; return;
label_B0DF:; return;
label_B0E2:; return;
label_B0E5:; return;
label_B0E8:; return;
label_B0EB:; return;
label_B0EC:; return;
label_B0EE:; return;
label_B0F0:; return;
label_B0F2:; return;
label_B0F4:; return;
label_B0F6:; return;
label_B0F7:; return;
label_B0FA:; return;
label_B0FB:; return;
label_B0FE:; return;
label_B0FF:; return;
label_B101:; return;
label_B102:; return;
label_B104:; return;
label_B107:; return;
label_B109:; return;
label_B10B:; return;
label_B10D:; return;
label_B10E:; return;
label_B110:; return;
label_B112:; return;
label_B115:; return;
label_B117:; return;
label_B119:; return;
label_B11B:; return;
label_B11E:; return;
label_B121:; return;
label_B123:; return;
label_B124:; return;
label_B125:; return;
label_B128:; return;
label_B12A:; return;
label_B12C:; return;
label_B12F:; return;
label_B130:; return;
label_B132:; return;
label_B133:; return;
label_B136:; return;
label_B138:; return;
label_B13B:; return;
label_B13E:; return;
label_B13F:; return;
label_B141:; return;
label_B143:; return;
label_B145:; return;
label_B147:; return;
label_B149:; return;
label_B14A:; return;
label_B14B:; return;
label_B14D:; return;
label_B14F:; return;
label_B152:; return;
label_B155:; return;
label_B158:; return;
label_B15B:; return;
label_B15E:; return;
label_B161:; return;
label_B162:; return;
label_B163:; return;
label_B164:; return;
label_B165:; return;
label_B167:; return;
label_B16A:; return;
label_B16C:; return;
label_B16E:; return;
label_B170:; return;
label_B172:; return;
label_B175:; return;
label_B178:; return;
label_B17A:; return;
label_B17B:; return;
label_B17C:; return;
label_B17E:; return;
label_B180:; return;
label_B182:; return;
label_B184:; return;
label_B187:; return;
label_B18A:; return;
label_B18C:; return;
label_B18D:; return;
label_B18F:; return;
label_B190:; return;
label_B192:; return;
label_B194:; return;
label_B197:; return;
label_B198:; return;
label_B19A:; return;
label_B19D:; return;
label_B19F:; return;
label_B1A1:; return;
label_B1A3:; return;
label_B1A5:; return;
label_B1A7:; return;
label_B1A8:; return;
label_B1A9:; return;
label_B1AB:; return;
label_B1AD:; return;
label_B1B0:; return;
label_B1B3:; return;
label_B1B6:; return;
label_B1B9:; return;
label_B1BC:; return;
label_B1BE:; return;
label_B1C0:; return;
label_B1C2:; return;
label_B1C4:; return;
label_B1C6:; return;
label_B1C7:; return;
label_B1C8:; return;
label_B1CA:; return;
label_B1CC:; return;
label_B1CF:; return;
label_B1D2:; return;
label_B1D5:; return;
label_B1D8:; return;
label_B1DA:; return;
label_B1DC:; return;
label_B1DE:; return;
label_B1E0:; return;
label_B1E2:; return;
label_B1E4:; return;
label_B1E5:; return;
label_B1E6:; return;
label_B1E8:; return;
label_B1EA:; return;
label_B1ED:; return;
label_B1F0:; return;
label_B1F3:; return;
label_B1F6:; return;
label_B1F9:; return;
label_B1FB:; return;
label_B1FC:; return;
label_B1FF:; return;
label_B202:; return;
label_B204:; return;
label_B206:; return;
label_B208:; return;
label_B209:; return;
label_B20B:; return;
label_B20E:; return;
label_B210:; return;
label_B212:; return;
label_B215:; return;
label_B216:; return;
label_B218:; return;
label_B21B:; return;
label_B21C:; return;
label_B21E:; return;
label_B220:; return;
label_B222:; return;
label_B224:; return;
label_B226:; return;
label_B227:; return;
label_B228:; return;
label_B22A:; return;
label_B22C:; return;
label_B22E:; return;
label_B22F:; return;
label_B232:; return;
label_B234:; return;
label_B236:; return;
label_B238:; return;
label_B23A:; return;
label_B23C:; return;
label_B23D:; return;
label_B23E:; return;
label_B240:; return;
label_B242:; return;
label_B244:; return;
label_B246:; return;
label_B249:; return;
label_B24B:; return;
label_B24D:; return;
label_B24F:; return;
label_B250:; return;
label_B251:; return;
label_B253:; return;
label_B255:; return;
label_B257:; return;
label_B259:; return;
label_B25B:; return;
label_B25D:; return;
label_B25F:; return;
label_B261:; return;
label_B263:; return;
label_B265:; return;
label_B267:; return;
label_B269:; return;
label_B26A:; return;
label_B26C:; return;
label_B26E:; return;
label_B270:; return;
label_B272:; return;
label_B274:; return;
label_B276:; return;
label_B278:; return;
label_B27A:; return;
label_B27D:; return;
label_B27F:; return;
label_B281:; return;
label_B283:; return;
label_B285:; return;
label_B287:; return;
label_B289:; return;
label_B28A:; return;
label_B28C:; return;
label_B28D:; return;
label_B28E:; return;
label_B290:; return;
label_B292:; return;
label_B294:; return;
label_B296:; return;
label_B298:; return;
label_B29B:; return;
label_B29E:; return;
label_B2A1:; return;
label_B2A2:; return;
label_B2A4:; return;
label_B2A6:; return;
label_B2A8:; return;
label_B2AA:; return;
label_B2AB:; return;
label_B2AD:; return;
label_B2AF:; return;
label_B2B1:; return;
label_B2B4:; return;
label_B2B5:; return;
label_B2B6:; return;
label_B2B8:; return;
label_B2BA:; return;
label_B2BC:; return;
label_B2BE:; return;
label_B2C1:; return;
label_B2C3:; return;
label_B2C5:; return;
label_B2C6:; return;
label_B2C8:; return;
label_B2CA:; return;
label_B2CD:; return;
label_B2D0:; return;
label_B2D3:; return;
label_B2D6:; return;
label_B2D9:; return;
label_B2DB:; return;
label_B2DD:; return;
label_B2DF:; return;
label_B2E0:; return;
label_B2E3:; return;
label_B2E5:; return;
label_B2E7:; return;
label_B2E9:; return;
label_B2EC:; return;
label_B2EF:; return;
label_B2F2:; return;
label_B2F5:; return;
label_B2F6:; return;
label_B2F8:; return;
label_B2FA:; return;
label_B2FC:; return;
label_B2FE:; return;
label_B301:; return;
label_B303:; return;
label_B306:; return;
label_B308:; return;
label_B30B:; return;
label_B30D:; return;
label_B310:; return;
label_B313:; return;
label_B315:; return;
label_B318:; return;
label_B319:; return;
label_B31B:; return;
label_B31D:; return;
label_B31F:; return;
label_B322:; return;
label_B323:; return;
label_B325:; return;
label_B328:; return;
label_B32A:; return;
label_B32C:; return;
label_B32F:; return;
label_B330:; return;
label_B332:; return;
label_B334:; return;
label_B336:; return;
label_B338:; return;
label_B33A:; return;
label_B33C:; return;
label_B33E:; return;
label_B340:; return;
label_B341:; return;
label_B342:; return;
label_B344:; return;
label_B346:; return;
label_B348:; return;
label_B34A:; return;
label_B34C:; return;
label_B34D:; return;
label_B34F:; return;
label_B352:; return;
label_B355:; return;
label_B357:; return;
label_B359:; return;
label_B35B:; return;
label_B35D:; return;
label_B360:; return;
label_B362:; return;
label_B365:; return;
label_B367:; return;
label_B369:; return;
label_B36A:; return;
label_B36B:; return;
label_B36D:; return;
label_B36F:; return;
label_B372:; return;
label_B375:; return;
label_B376:; return;
label_B379:; return;
label_B37C:; return;
label_B37F:; return;
label_B382:; return;
label_B385:; return;
label_B388:; return;
label_B389:; return;
label_B38B:; return;
label_B38D:; return;
label_B38F:; return;
label_B391:; return;
label_B394:; return;
label_B397:; return;
label_B399:; return;
label_B39A:; return;
label_B39C:; return;
label_B39D:; return;
label_B39E:; return;
label_B3A0:; return;
label_B3A2:; return;
label_B3A4:; return;
label_B3A6:; return;
label_B3A9:; return;
label_B3AB:; return;
label_B3AD:; return;
label_B3B0:; return;
label_B3B1:; return;
label_B3B2:; return;
label_B3B4:; return;
label_B3B6:; return;
label_B3B8:; return;
label_B3BA:; return;
label_B3BC:; return;
label_B3BE:; return;
label_B3C1:; return;
label_B3C3:; return;
label_B3C5:; return;
label_B3C7:; return;
label_B3C9:; return;
label_B3CB:; return;
label_B3CD:; return;
label_B3CF:; return;
label_B3D1:; return;
label_B3D4:; return;
label_B3D6:; return;
label_B3D8:; return;
label_B3DA:; return;
label_B3DC:; return;
label_B3DE:; return;
label_B3E1:; return;
label_B3E3:; return;
label_B3E5:; return;
label_B3E7:; return;
label_B3E9:; return;
label_B3EB:; return;
label_B3ED:; return;
label_B3EF:; return;
label_B3F1:; return;
label_B3F3:; return;
label_B3F5:; return;
label_B3F7:; return;
label_B3F9:; return;
label_B3FB:; return;
label_B3FD:; return;
label_B3FF:; return;
label_B400:; return;
label_B403:; return;
label_B404:; return;
label_B406:; return;
label_B408:; return;
label_B40A:; return;
label_B40C:; return;
label_B40F:; return;
label_B412:; return;
label_B414:; return;
label_B416:; return;
label_B418:; return;
label_B41A:; return;
label_B41C:; return;
label_B41E:; return;
label_B421:; return;
label_B424:; return;
label_B426:; return;
label_B428:; return;
label_B42A:; return;
label_B42C:; return;
label_B42E:; return;
label_B430:; return;
label_B432:; return;
label_B434:; return;
label_B437:; return;
label_B438:; return;
label_B439:; return;
label_B43B:; return;
label_B43D:; return;
label_B43F:; return;
label_B441:; return;
label_B442:; return;
label_B443:; return;
label_B445:; return;
label_B446:; return;
label_B448:; return;
label_B449:; return;
label_B44C:; return;
label_B44D:; return;
label_B44E:; return;
label_B450:; return;
label_B452:; return;
label_B454:; return;
label_B456:; return;
label_B458:; return;
label_B45A:; return;
label_B45B:; return;
label_B45C:; return;
label_B45E:; return;
label_B460:; return;
label_B463:; return;
label_B465:; return;
label_B467:; return;
label_B469:; return;
label_B46B:; return;
label_B46D:; return;
label_B46F:; return;
label_B470:; return;
label_B472:; return;
label_B473:; return;
label_B476:; return;
label_B478:; return;
label_B47B:; return;
label_B47C:; return;
label_B47D:; return;
label_B47F:; return;
label_B481:; return;
label_B483:; return;
label_B485:; return;
label_B487:; return;
label_B48A:; return;
label_B48C:; return;
label_B48D:; return;
label_B490:; return;
label_B492:; return;
label_B494:; return;
label_B496:; return;
label_B498:; return;
label_B49A:; return;
label_B49D:; return;
label_B49E:; return;
label_B4A0:; return;
label_B4A2:; return;
label_B4A4:; return;
label_B4A6:; return;
label_B4A9:; return;
label_B4AB:; return;
label_B4AE:; return;
label_B4B1:; return;
label_B4B3:; return;
label_B4B5:; return;
label_B4B7:; return;
label_B4BA:; return;
label_B4BD:; return;
label_B4C0:; return;
label_B4C2:; return;
label_B4C5:; return;
label_B4C6:; return;
label_B4C8:; return;
label_B4CB:; return;
label_B4CE:; return;
label_B4D0:; return;
label_B4D3:; return;
label_B4D5:; return;
label_B4D6:; return;
label_B4D8:; return;
label_B4DA:; return;
label_B4DD:; return;
label_B4E0:; return;
label_B4E2:; return;
label_B4E4:; return;
label_B4E6:; return;
label_B4E8:; return;
label_B4E9:; return;
label_B4EB:; return;
label_B4EC:; return;
label_B4ED:; return;
label_B4EF:; return;
label_B4F1:; return;
label_B4F3:; return;
label_B4F5:; return;
label_B4F7:; return;
label_B4FA:; return;
label_B4FD:; return;
label_B500:; return;
label_B503:; return;
label_B506:; return;
label_B509:; return;
label_B50C:; return;
label_B50D:; return;
label_B50E:; return;
label_B510:; return;
label_B512:; return;
label_B514:; return;
label_B516:; return;
label_B519:; return;
label_B51B:; return;
label_B51D:; return;
label_B51F:; return;
label_B521:; return;
label_B523:; return;
label_B526:; return;
label_B529:; return;
label_B52C:; return;
label_B52E:; return;
label_B531:; return;
label_B533:; return;
label_B536:; return;
label_B538:; return;
label_B53A:; return;
label_B53C:; return;
label_B53F:; return;
label_B540:; return;
label_B542:; return;
label_B545:; return;
label_B546:; return;
label_B548:; return;
label_B54A:; return;
label_B54D:; return;
label_B54F:; return;
label_B551:; return;
label_B553:; return;
label_B555:; return;
label_B558:; return;
label_B559:; return;
label_B55B:; return;
label_B55D:; return;
label_B55F:; return;
label_B561:; return;
label_B563:; return;
label_B565:; return;
label_B568:; return;
label_B56A:; return;
label_B56D:; return;
label_B56E:; return;
label_B570:; return;
label_B572:; return;
label_B574:; return;
label_B576:; return;
label_B578:; return;
label_B57B:; return;
label_B57D:; return;
label_B580:; return;
label_B583:; return;
label_B585:; return;
label_B588:; return;
label_B58A:; return;
label_B58B:; return;
label_B58D:; return;
label_B590:; return;
label_B593:; return;
label_B595:; return;
label_B597:; return;
label_B59A:; return;
label_B59C:; return;
label_B59E:; return;
label_B5A0:; return;
label_B5A1:; return;
label_B5A2:; return;
label_B5A4:; return;
label_B5A6:; return;
label_B5A9:; return;
label_B5AA:; return;
label_B5AD:; return;
label_B5AE:; return;
label_B5B0:; return;
label_B5B2:; return;
label_B5B5:; return;
label_B5B7:; return;
label_B5B9:; return;
label_B5BB:; return;
label_B5BE:; return;
label_B5C0:; return;
label_B5C3:; return;
label_B5C5:; return;
label_B5C7:; return;
label_B5C9:; return;
label_B5CB:; return;
label_B5CD:; return;
label_B5CF:; return;
label_B5D0:; return;
label_B5D2:; return;
label_B5D3:; return;
label_B5D5:; return;
label_B5D6:; return;
label_B5D8:; return;
label_B5DA:; return;
label_B5DC:; return;
label_B5DD:; return;
label_B5DF:; return;
label_B5E0:; return;
label_B5E2:; return;
label_B5E4:; return;
label_B5E6:; return;
label_B5E8:; return;
label_B5EA:; return;
label_B5EB:; return;
label_B5ED:; return;
label_B5EE:; return;
label_B5EF:; return;
label_B5F1:; return;
label_B5F3:; return;
label_B5F5:; return;
label_B5F6:; return;
label_B5F8:; return;
label_B5FA:; return;
label_B5FB:; return;
label_B5FD:; return;
label_B5FF:; return;
label_B602:; return;
label_B603:; return;
label_B605:; return;
label_B608:; return;
label_B60A:; return;
label_B60D:; return;
label_B610:; return;
label_B613:; return;
label_B614:; return;
label_B615:; return;
label_B617:; return;
label_B619:; return;
label_B61B:; return;
label_B61D:; return;
label_B61E:; return;
label_B620:; return;
label_B621:; return;
label_B624:; return;
label_B626:; return;
label_B628:; return;
label_B62A:; return;
label_B62C:; return;
label_B62F:; return;
label_B631:; return;
label_B632:; return;
label_B633:; return;
label_B635:; return;
label_B637:; return;
label_B639:; return;
label_B63B:; return;
label_B63E:; return;
label_B63F:; return;
label_B641:; return;
label_B643:; return;
label_B644:; return;
label_B645:; return;
label_B647:; return;
label_B649:; return;
label_B64C:; return;
label_B64E:; return;
label_B650:; return;
label_B652:; return;
label_B653:; return;
label_B654:; return;
label_B655:; return;
label_B657:; return;
label_B659:; return;
label_B65C:; return;
label_B65F:; return;
label_B660:; return;
label_B661:; return;
label_B663:; return;
label_B665:; return;
label_B667:; return;
label_B66A:; return;
label_B66C:; return;
label_B66D:; return;
label_B66F:; return;
label_B671:; return;
label_B674:; return;
label_B677:; return;
label_B678:; return;
label_B679:; return;
label_B67B:; return;
label_B67D:; return;
label_B67F:; return;
label_B681:; return;
label_B684:; return;
label_B685:; return;
label_B688:; return;
label_B689:; return;
label_B68B:; return;
label_B68E:; return;
label_B690:; return;
label_B693:; return;
label_B695:; return;
label_B698:; return;
label_B69A:; return;
label_B69C:; return;
label_B69E:; return;
label_B6A0:; return;
label_B6A3:; return;
label_B6A4:; return;
label_B6A7:; return;
label_B6A8:; return;
label_B6AA:; return;
label_B6AD:; return;
label_B6AF:; return;
label_B6B2:; return;
label_B6B3:; return;
label_B6B5:; return;
label_B6B7:; return;
label_B6B9:; return;
label_B6BB:; return;
label_B6BD:; return;
label_B6BF:; return;
label_B6C1:; return;
label_B6C4:; return;
label_B6C6:; return;
label_B6C8:; return;
label_B6CB:; return;
label_B6CE:; return;
label_B6D0:; return;
label_B6D3:; return;
label_B6D6:; return;
label_B6D8:; return;
label_B6DA:; return;
label_B6DC:; return;
label_B6DE:; return;
label_B6E0:; return;
label_B6E3:; return;
label_B6E4:; return;
label_B6E6:; return;
label_B6E8:; return;
label_B6EA:; return;
label_B6EC:; return;
label_B6ED:; return;
label_B6EF:; return;
label_B6F1:; return;
label_B6F2:; return;
label_B6F3:; return;
label_B6F5:; return;
label_B6F7:; return;
label_B6FA:; return;
label_B6FD:; return;
label_B6FF:; return;
label_B701:; return;
label_B703:; return;
label_B705:; return;
label_B707:; return;
label_B70A:; return;
label_B70B:; return;
label_B70D:; return;
label_B70F:; return;
label_B711:; return;
label_B712:; return;
label_B714:; return;
label_B716:; return;
label_B718:; return;
label_B71A:; return;
label_B71C:; return;
label_B71D:; return;
label_B71F:; return;
label_B722:; return;
label_B725:; return;
label_B728:; return;
label_B72B:; return;
label_B72D:; return;
label_B730:; return;
label_B733:; return;
label_B736:; return;
label_B737:; return;
label_B739:; return;
label_B73B:; return;
label_B73D:; return;
label_B73F:; return;
label_B740:; return;
label_B743:; return;
label_B744:; return;
label_B746:; return;
label_B748:; return;
label_B74A:; return;
label_B74C:; return;
label_B74D:; return;
label_B74E:; return;
label_B74F:; return;
label_B752:; return;
label_B755:; return;
label_B757:; return;
label_B75A:; return;
label_B75C:; return;
label_B75F:; return;
label_B761:; return;
label_B763:; return;
label_B765:; return;
label_B767:; return;
label_B76A:; return;
label_B76D:; return;
label_B76F:; return;
label_B771:; return;
label_B773:; return;
label_B775:; return;
label_B777:; return;
label_B779:; return;
label_B77C:; return;
label_B77F:; return;
label_B781:; return;
label_B783:; return;
label_B785:; return;
label_B788:; return;
label_B78B:; return;
label_B78E:; return;
label_B791:; return;
label_B793:; return;
label_B794:; return;
label_B796:; return;
label_B798:; return;
label_B79B:; return;
label_B79E:; return;
label_B7A0:; return;
label_B7A3:; return;
label_B7A5:; return;
label_B7A8:; return;
label_B7A9:; return;
label_B7AA:; return;
label_B7AC:; return;
label_B7AE:; return;
label_B7B0:; return;
label_B7B1:; return;
label_B7B4:; return;
label_B7B6:; return;
label_B7B8:; return;
label_B7BA:; return;
label_B7BC:; return;
label_B7BE:; return;
label_B7BF:; return;
label_B7C0:; return;
label_B7C3:; return;
label_B7C4:; return;
label_B7C5:; return;
label_B7C7:; return;
label_B7C9:; return;
label_B7CB:; return;
label_B7CE:; return;
label_B7D1:; return;
label_B7D4:; return;
label_B7D7:; return;
label_B7DA:; return;
label_B7DD:; return;
label_B7DF:; return;
label_B7E1:; return;
label_B7E3:; return;
label_B7E6:; return;
label_B7E7:; return;
label_B7E9:; return;
label_B7EB:; return;
label_B7EE:; return;
label_B7F0:; return;
label_B7F2:; return;
label_B7F3:; return;
label_B7F6:; return;
label_B7F8:; return;
label_B7FA:; return;
label_B7FC:; return;
label_B7FE:; return;
label_B800:; return;
label_B802:; return;
label_B805:; return;
label_B807:; return;
label_B809:; return;
label_B80B:; return;
label_B80D:; return;
label_B80F:; return;
label_B811:; return;
label_B813:; return;
label_B815:; return;
label_B818:; return;
label_B81A:; return;
label_B81C:; return;
label_B81E:; return;
label_B821:; return;
label_B822:; return;
label_B824:; return;
label_B826:; return;
label_B827:; return;
label_B828:; return;
label_B82B:; return;
label_B82D:; return;
label_B82E:; return;
label_B830:; return;
label_B832:; return;
label_B834:; return;
label_B836:; return;
label_B838:; return;
label_B83A:; return;
label_B83D:; return;
label_B840:; return;
label_B843:; return;
label_B844:; return;
label_B846:; return;
label_B848:; return;
label_B84A:; return;
label_B84D:; return;
label_B850:; return;
label_B851:; return;
label_B853:; return;
label_B855:; return;
label_B857:; return;
label_B859:; return;
label_B85A:; return;
label_B85B:; return;
label_B85D:; return;
label_B85F:; return;
label_B861:; return;
label_B863:; return;
label_B865:; return;
label_B867:; return;
label_B869:; return;
label_B86C:; return;
label_B86E:; return;
label_B870:; return;
label_B871:; return;
label_B873:; return;
label_B875:; return;
label_B877:; return;
label_B878:; return;
label_B87B:; return;
label_B87E:; return;
label_B87F:; return;
label_B881:; return;
label_B883:; return;
label_B885:; return;
label_B887:; return;
label_B889:; return;
label_B88C:; return;
label_B88E:; return;
label_B890:; return;
label_B892:; return;
label_B895:; return;
label_B896:; return;
label_B898:; return;
label_B89A:; return;
label_B89C:; return;
label_B89E:; return;
label_B8A1:; return;
label_B8A4:; return;
label_B8A5:; return;
label_B8A7:; return;
label_B8AA:; return;
label_B8AC:; return;
label_B8AE:; return;
label_B8B0:; return;
label_B8B1:; return;
label_B8B3:; return;
label_B8B6:; return;
label_B8B8:; return;
label_B8BA:; return;
label_B8BB:; return;
label_B8BE:; return;
label_B8C1:; return;
label_B8C4:; return;
label_B8C7:; return;
label_B8CA:; return;
label_B8CD:; return;
label_B8D0:; return;
label_B8D2:; return;
label_B8D4:; return;
label_B8D7:; return;
label_B8DA:; return;
label_B8DC:; return;
label_B8DF:; return;
label_B8E0:; return;
label_B8E2:; return;
label_B8E4:; return;
label_B8E6:; return;
label_B8E8:; return;
label_B8EA:; return;
label_B8ED:; return;
label_B8EE:; return;
label_B8F0:; return;
label_B8F3:; return;
label_B8F6:; return;
label_B8F8:; return;
label_B8FA:; return;
label_B8FC:; return;
label_B8FF:; return;
label_B902:; return;
label_B904:; return;
label_B907:; return;
label_B909:; return;
label_B90A:; return;
label_B90D:; return;
label_B90F:; return;
label_B912:; return;
label_B914:; return;
label_B916:; return;
label_B918:; return;
label_B91A:; return;
label_B91C:; return;
label_B91D:; return;
label_B91F:; return;
label_B921:; return;
label_B923:; return;
label_B924:; return;
label_B926:; return;
label_B928:; return;
label_B92B:; return;
label_B92E:; return;
label_B931:; return;
label_B934:; return;
label_B937:; return;
label_B939:; return;
label_B93B:; return;
label_B93C:; return;
label_B93D:; return;
label_B93F:; return;
label_B941:; return;
label_B943:; return;
label_B945:; return;
label_B948:; return;
label_B94A:; return;
label_B94B:; return;
label_B94D:; return;
label_B94F:; return;
label_B951:; return;
label_B953:; return;
label_B955:; return;
label_B957:; return;
label_B959:; return;
label_B95B:; return;
label_B95D:; return;
label_B95F:; return;
label_B961:; return;
label_B963:; return;
label_B966:; return;
label_B968:; return;
label_B96A:; return;
label_B96C:; return;
label_B96E:; return;
label_B970:; return;
label_B973:; return;
label_B976:; return;
label_B979:; return;
label_B97C:; return;
label_B97D:; return;
label_B980:; return;
label_B981:; return;
label_B983:; return;
label_B985:; return;
label_B987:; return;
label_B989:; return;
label_B98B:; return;
label_B98C:; return;
label_B98F:; return;
label_B991:; return;
label_B992:; return;
label_B994:; return;
label_B997:; return;
label_B999:; return;
label_B99B:; return;
label_B99E:; return;
label_B9A0:; return;
label_B9A3:; return;
label_B9A5:; return;
label_B9A7:; return;
label_B9A9:; return;
label_B9AB:; return;
label_B9AE:; return;
label_B9AF:; return;
label_B9B2:; return;
label_B9B4:; return;
label_B9B6:; return;
label_B9B9:; return;
label_B9BA:; return;
label_B9BD:; return;
label_B9BF:; return;
label_B9C2:; return;
label_B9C5:; return;
label_B9C8:; return;
label_B9CB:; return;
label_B9CD:; return;
label_B9CF:; return;
label_B9D1:; return;
label_B9D4:; return;
label_B9D6:; return;
label_B9D8:; return;
label_B9DA:; return;
label_B9DC:; return;
label_B9DE:; return;
label_B9E0:; return;
label_B9E3:; return;
label_B9E5:; return;
label_B9E8:; return;
label_B9EA:; return;
label_B9ED:; return;
label_B9F0:; return;
label_B9F1:; return;
label_B9F2:; return;
label_B9F4:; return;
label_B9F6:; return;
label_B9F9:; return;
label_B9FA:; return;
label_B9FB:; return;
label_B9FE:; return;
label_BA00:; return;
label_BA03:; return;
label_BA06:; return;
label_BA07:; return;
label_BA09:; return;
label_BA0B:; return;
label_BA0D:; return;
label_BA10:; return;
label_BA13:; return;
label_BA16:; return;
label_BA17:; return;
label_BA18:; return;
label_BA1A:; return;
label_BA1C:; return;
label_BA1E:; return;
label_BA20:; return;
label_BA22:; return;
label_BA23:; return;
label_BA24:; return;
label_BA26:; return;
label_BA28:; return;
label_BA2A:; return;
label_BA2C:; return;
label_BA2E:; return;
label_BA2F:; return;
label_BA30:; return;
label_BA32:; return;
label_BA34:; return;
label_BA36:; return;
label_BA38:; return;
label_BA3B:; return;
label_BA3D:; return;
label_BA3F:; return;
label_BA41:; return;
label_BA43:; return;
label_BA45:; return;
label_BA47:; return;
label_BA4A:; return;
label_BA4C:; return;
label_BA4F:; return;
label_BA51:; return;
label_BA54:; return;
label_BA55:; return;
label_BA57:; return;
label_BA59:; return;
label_BA5B:; return;
label_BA5D:; return;
label_BA5E:; return;
label_BA60:; return;
label_BA63:; return;
label_BA66:; return;
label_BA68:; return;
label_BA6A:; return;
label_BA6C:; return;
label_BA6F:; return;
label_BA71:; return;
label_BA73:; return;
label_BA76:; return;
label_BA77:; return;
label_BA78:; return;
label_BA7A:; return;
label_BA7C:; return;
label_BA7E:; return;
label_BA80:; return;
label_BA82:; return;
label_BA84:; return;
label_BA85:; return;
label_BA86:; return;
label_BA89:; return;
label_BA8A:; return;
label_BA8C:; return;
label_BA8E:; return;
label_BA90:; return;
label_BA93:; return;
label_BA95:; return;
label_BA96:; return;
label_BA98:; return;
label_BA9B:; return;
label_BA9C:; return;
label_BA9E:; return;
label_BAA0:; return;
label_BAA2:; return;
label_BAA4:; return;
label_BAA6:; return;
label_BAA8:; return;
label_BAAA:; return;
label_BAAD:; return;
label_BAB0:; return;
label_BAB2:; return;
label_BAB4:; return;
label_BAB6:; return;
label_BAB8:; return;
label_BABA:; return;
label_BABC:; return;
label_BABF:; return;
label_BAC0:; return;
label_BAC2:; return;
label_BAC4:; return;
label_BAC6:; return;
label_BAC8:; return;
label_BACB:; return;
label_BACD:; return;
label_BACE:; return;
label_BAD0:; return;
label_BAD2:; return;
label_BAD5:; return;
label_BAD6:; return;
label_BAD8:; return;
label_BADA:; return;
label_BADC:; return;
label_BADE:; return;
label_BAE1:; return;
label_BAE4:; return;
label_BAE7:; return;
label_BAE9:; return;
label_BAEC:; return;
label_BAEF:; return;
label_BAF0:; return;
label_BAF2:; return;
label_BAF4:; return;
label_BAF6:; return;
label_BAF8:; return;
label_BAFA:; return;
label_BAFC:; return;
label_BAFE:; return;
label_BAFF:; return;
label_BB00:; return;
label_BB03:; return;
label_BB04:; return;
label_BB05:; return;
label_BB07:; return;
label_BB09:; return;
label_BB0B:; return;
label_BB0D:; return;
label_BB10:; return;
label_BB12:; return;
label_BB14:; return;
label_BB16:; return;
label_BB19:; return;
label_BB1B:; return;
label_BB1D:; return;
label_BB1F:; return;
label_BB22:; return;
label_BB24:; return;
label_BB26:; return;
label_BB28:; return;
label_BB2B:; return;
label_BB2C:; return;
label_BB2E:; return;
label_BB30:; return;
label_BB32:; return;
label_BB34:; return;
label_BB37:; return;
label_BB39:; return;
label_BB3B:; return;
label_BB3D:; return;
label_BB40:; return;
}

void func_AB59_b14(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AB59_b14");
#endif
label_AB59:;
    /* $AB59: 0A */ nes_instruction_boundary(0xAB59, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_AB5A:;
    /* $AB5A: 1E */ nes_instruction_boundary(0xAB5A, 7); { uint16_t a=(0x1E1E + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AB5D:;
    /* $AB5D: 1E */ nes_instruction_boundary(0xAB5D, 7); { uint16_t a=(0x1E1E + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AB60:;
    /* $AB60: 1E */ nes_instruction_boundary(0xAB60, 7); { uint16_t a=(0x1E1E + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AB63:;
    /* $AB63: 1E */ nes_instruction_boundary(0xAB63, 7); { uint16_t a=(0x1E1E + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AB66:;
    /* $AB66: 1E */ nes_instruction_boundary(0xAB66, 7); { uint16_t a=(0x0505 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AB69:;
    /* $AB69: 1E */ nes_instruction_boundary(0xAB69, 7); { uint16_t a=(0x1E1E + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AB6C:;
    /* $AB6C: 1E */ nes_instruction_boundary(0xAB6C, 7); { uint16_t a=(0x0A19 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AB6F:;
    /* $AB6F: 0F */ nes_instruction_boundary(0xAB6F, 6); { uint16_t a=0x0514; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AB72:;
    /* $AB72: 0F */ nes_instruction_boundary(0xAB72, 6); { uint16_t a=0x1E1E; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AB75:;
    /* $AB75: 19 */ nes_instruction_boundary(0xAB75, 4); g_cpu.A |= nes_read((0x1E05 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AB78:;
    /* $AB78: 1E */ nes_instruction_boundary(0xAB78, 7); { uint16_t a=(0x1E19 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AB7B:;
    /* $AB7B: 14 */ nes_instruction_boundary(0xAB7B, 4); (void)nes_read((0x1E + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AB7D:;
    /* $AB7D: 14 */ nes_instruction_boundary(0xAB7D, 4); (void)nes_read((0x1E + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AB7F:;
    /* $AB7F: 1E */ nes_instruction_boundary(0xAB7F, 7); { uint16_t a=(0x1E1E + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AB82:;
    /* $AB82: 1E */ nes_instruction_boundary(0xAB82, 7); { uint16_t a=(0x190F + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AB85:;
    /* $AB85: 1E */ nes_instruction_boundary(0xAB85, 7); { uint16_t a=(0x141E + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AB88:;
    /* $AB88: 1E */ nes_instruction_boundary(0xAB88, 7); { uint16_t a=(0x0A1E + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AB8B:;
    /* $AB8B: 1E */ nes_instruction_boundary(0xAB8B, 7); { uint16_t a=(0x1E1E + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AB8E:;
    /* $AB8E: 1C */ nes_instruction_boundary(0xAB8E, 4); (void)nes_read((0x1E1E + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AB91:;
    /* $AB91: 0F */ nes_instruction_boundary(0xAB91, 6); { uint16_t a=0x1E0F; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AB94:;
    /* $AB94: 1E */ nes_instruction_boundary(0xAB94, 7); { uint16_t a=(0x1E1E + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AB97:;
    /* $AB97: 1E */ nes_instruction_boundary(0xAB97, 7); { uint16_t a=(0x1E1C + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AB9A:;
    /* $AB9A: 0F */ nes_instruction_boundary(0xAB9A, 6); { uint16_t a=0x1E19; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AB9D:;
    /* $AB9D: 14 */ nes_instruction_boundary(0xAB9D, 4); (void)nes_read((0x19 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AB9F:;
    /* $AB9F: 02 */ nes_instruction_boundary(0xAB9F, 2); /* ILLEGAL $02 — skip 1 */
label_ABA0:;
    /* $ABA0: BC */ nes_instruction_boundary(0xABA0, 4); g_cpu.Y = nes_read((0x008D + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_ABA3:;
    /* $ABA3: 50 */ nes_instruction_boundary(0xABA3, 2); if (!g_cpu.V) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0B33), 14); return; }
label_ABA5:;
    /* $ABA5: 04 */ nes_instruction_boundary(0xABA5, 3); (void)nes_read(0x02); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ABA7:;
    /* $ABA7: 56 */ nes_instruction_boundary(0xABA7, 6); { uint16_t a=(0x8E + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_ABA9:;
    /* $ABA9: 04 */ nes_instruction_boundary(0xABA9, 3); (void)nes_read(0x9A); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ABAB:;
    /* $ABAB: 8E */ nes_instruction_boundary(0xABAB, 4); nes_write(0x010C, g_cpu.X);
label_ABAE:;
    /* $ABAE: B8 */ nes_instruction_boundary(0xABAE, 2); g_cpu.V = 0;
label_ABAF:;
    /* $ABAF: 8E */ nes_instruction_boundary(0xABAF, 4); nes_write(0x0204, g_cpu.X);
label_ABB2:;
    /* $ABB2: CD */ nes_instruction_boundary(0xABB2, 4); { uint8_t m=nes_read(0x048E); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_ABB5:;
    /* $ABB5: A8 */ nes_instruction_boundary(0xABB5, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_ABB6:;
    /* $ABB6: 94 */ nes_instruction_boundary(0xABB6, 4); nes_write((0x0C + g_cpu.X) & 0xFF, g_cpu.Y);
label_ABB8:;
    /* $ABB8: 01 */ nes_instruction_boundary(0xABB8, 6); g_cpu.A |= nes_read(nes_read16zp((0xF8 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_ABBA:;
    /* $ABBA: 8E */ nes_instruction_boundary(0xABBA, 4); nes_write(0x0104, g_cpu.X);
label_ABBD:;
    /* $ABBD: 19 */ nes_instruction_boundary(0xABBD, 4); g_cpu.A |= nes_read((0x048F + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_ABC0:;
    /* $ABC0: 02 */ nes_instruction_boundary(0xABC0, 2); /* ILLEGAL $02 — skip 1 */
label_ABC1:;
    /* $ABC1: 34 */ nes_instruction_boundary(0xABC1, 4); (void)nes_read((0x8F + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ABC3:;
    /* $ABC3: 0C */ nes_instruction_boundary(0xABC3, 4); (void)nes_read(0x8F51); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ABC6:;
    /* $ABC6: 04 */ nes_instruction_boundary(0xABC6, 3); (void)nes_read(0x02); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ABC8:;
    /* $ABC8: 70 */ nes_instruction_boundary(0xABC8, 2); if (g_cpu.V) {
    nes_instruction_boundary(0xAB59, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_AB59;
    }
label_ABCA:;
    /* $ABCA: 04 */ nes_instruction_boundary(0xABCA, 3); (void)nes_read(0xAD); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ABCC:;
    /* $ABCC: 8F */ nes_instruction_boundary(0xABCC, 4); nes_write(0x0100, g_cpu.A & g_cpu.X); /* SAX */
label_ABCF:;
    /* $ABCF: B6 */ nes_instruction_boundary(0xABCF, 4); g_cpu.X = nes_read((0x8F + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.X);
label_ABD1:;
    /* $ABD1: 04 */ nes_instruction_boundary(0xABD1, 3); (void)nes_read(0x01); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ABD3:;
    /* $ABD3: E4 */ nes_instruction_boundary(0xABD3, 3); { uint8_t m=nes_read(0x8F); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_ABD5:;
    /* $ABD5: 04 */ nes_instruction_boundary(0xABD5, 3); (void)nes_read(0x02); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ABD7:;
    /* $ABD7: 21 */ nes_instruction_boundary(0xABD7, 6); g_cpu.A &= nes_read(nes_read16zp((0x90 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_ABD9:;
    /* $ABD9: 0C */ nes_instruction_boundary(0xABD9, 4); (void)nes_read(0x900D); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ABDC:;
    /* $ABDC: 04 */ nes_instruction_boundary(0xABDC, 3); (void)nes_read(0x01); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ABDE:;
    /* $ABDE: 35 */ nes_instruction_boundary(0xABDE, 4); g_cpu.A &= nes_read((0x90 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_ABE0:;
    /* $ABE0: 04 */ nes_instruction_boundary(0xABE0, 3); (void)nes_read(0x02); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ABE2:;
    /* $ABE2: 5A */ nes_instruction_boundary(0xABE2, 2); /* NOP */
label_ABE3:;
    /* $ABE3: 90 */ nes_instruction_boundary(0xABE3, 2); if (!g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0BF1), 14); return; }
label_ABE5:;
    /* $ABE5: 48 */ nes_instruction_boundary(0xABE5, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_ABE6:;
    /* $ABE6: 90 */ nes_instruction_boundary(0xABE6, 2); if (!g_cpu.C) goto label_ABEC;
label_ABE8:;
    /* $ABE8: 01 */ nes_instruction_boundary(0xABE8, 6); g_cpu.A |= nes_read(nes_read16zp((0x77 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_ABEA:;
    /* $ABEA: 90 */ nes_instruction_boundary(0xABEA, 2); if (!g_cpu.C) goto label_ABF0;
label_ABEC:;
    /* $ABEC: 01 */ nes_instruction_boundary(0xABEC, 6); g_cpu.A |= nes_read(nes_read16zp((0x8B + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_ABEE:;
    /* $ABEE: 90 */ nes_instruction_boundary(0xABEE, 2); if (!g_cpu.C) goto label_ABFC;
label_ABF0:;
    /* $ABF0: 01 */ nes_instruction_boundary(0xABF0, 6); g_cpu.A |= nes_read(nes_read16zp((0x95 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_ABF2:;
    /* $ABF2: 90 */ nes_instruction_boundary(0xABF2, 2); if (!g_cpu.C) goto label_ABF8;
label_ABF4:;
    /* $ABF4: 01 */ nes_instruction_boundary(0xABF4, 6); g_cpu.A |= nes_read(nes_read16zp((0xAC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_ABF6:;
    /* $ABF6: 90 */ nes_instruction_boundary(0xABF6, 2); if (!g_cpu.C) goto label_ABFC;
label_ABF8:;
    /* $ABF8: 01 */ nes_instruction_boundary(0xABF8, 6); g_cpu.A |= nes_read(nes_read16zp((0xC6 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_ABFA:;
    /* $ABFA: 90 */ nes_instruction_boundary(0xABFA, 2); if (!g_cpu.C) goto label_AC08;
label_ABFC:;
    /* $ABFC: 01 */ nes_instruction_boundary(0xABFC, 6); g_cpu.A |= nes_read(nes_read16zp((0xEA + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_ABFE:;
    /* $ABFE: 90 */ nes_instruction_boundary(0xABFE, 2); if (!g_cpu.C) goto label_AC04;
label_AC00:;
    /* $AC00: 01 */ nes_instruction_boundary(0xAC00, 6); g_cpu.A |= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AC02:;
    /* $AC02: 90 */ nes_instruction_boundary(0xAC02, 2); if (!g_cpu.C) goto label_AC08;
label_AC04:;
    /* $AC04: 01 */ nes_instruction_boundary(0xAC04, 6); g_cpu.A |= nes_read(nes_read16zp((0x68 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AC06:;
    /* $AC06: 91 */ nes_instruction_boundary(0xAC06, 6); nes_write((nes_read16zp(0x04) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_AC08:;
    /* $AC08: 02 */ nes_instruction_boundary(0xAC08, 2); /* ILLEGAL $02 — skip 1 */
label_AC09:;
    /* $AC09: 00 */ nes_instruction_boundary(0xAC09, 7); nes_brk_executed(0xAC09); return;
label_AC0A:; return;
label_AC0B:; return;
label_AC0E:; return;
label_AC10:; return;
label_AC12:; return;
label_AC15:; return;
label_AC17:; return;
label_AC1A:; return;
label_AC1D:; return;
label_AC1E:; return;
label_AC21:; return;
label_AC24:; return;
label_AC26:; return;
label_AC27:; return;
label_AC2A:; return;
label_AC2B:; return;
label_AC2D:; return;
label_AC2F:; return;
label_AC31:; return;
label_AC33:; return;
label_AC36:; return;
label_AC37:; return;
label_AC39:; return;
label_AC3B:; return;
label_AC3E:; return;
label_AC40:; return;
label_AC42:; return;
label_AC44:; return;
label_AC45:; return;
label_AC47:; return;
label_AC48:; return;
label_AC4A:; return;
label_AC4C:; return;
label_AC4E:; return;
label_AC50:; return;
label_AC52:; return;
label_AC54:; return;
label_AC56:; return;
label_AC58:; return;
label_AC5A:; return;
label_AC5C:; return;
label_AC5E:; return;
label_AC60:; return;
label_AC62:; return;
label_AC64:; return;
label_AC66:; return;
label_AC68:; return;
label_AC6A:; return;
label_AC6D:; return;
label_AC70:; return;
label_AC72:; return;
label_AC75:; return;
label_AC78:; return;
label_AC7A:; return;
label_AC7B:; return;
label_AC7D:; return;
label_AC80:; return;
label_AC82:; return;
label_AC85:; return;
label_AC88:; return;
label_AC8A:; return;
label_AC8C:; return;
label_AC8F:; return;
label_AC91:; return;
label_AC92:; return;
label_AC95:; return;
label_AC97:; return;
label_AC99:; return;
label_AC9C:; return;
label_AC9D:; return;
label_AC9F:; return;
label_ACA1:; return;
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
label_ACC2:; return;
label_ACC4:; return;
label_ACC6:; return;
label_ACC7:; return;
label_ACC9:; return;
label_ACCB:; return;
label_ACCD:; return;
label_ACCE:; return;
label_ACD1:; return;
label_ACD2:; return;
label_ACD4:; return;
label_ACD6:; return;
label_ACD8:; return;
label_ACD9:; return;
label_ACDB:; return;
label_ACDE:; return;
label_ACE1:; return;
label_ACE3:; return;
label_ACE4:; return;
label_ACE6:; return;
label_ACE8:; return;
label_ACE9:; return;
label_ACEC:; return;
label_ACEE:; return;
label_ACF0:; return;
label_ACF2:; return;
label_ACF4:; return;
label_ACF5:; return;
label_ACF8:; return;
label_ACFA:; return;
label_ACFC:; return;
label_ACFD:; return;
label_ACFE:; return;
label_ACFF:; return;
label_AD02:; return;
label_AD04:; return;
label_AD07:; return;
label_AD09:; return;
label_AD0A:; return;
label_AD0C:; return;
label_AD0F:; return;
label_AD11:; return;
label_AD12:; return;
label_AD15:; return;
label_AD16:; return;
label_AD19:; return;
label_AD1B:; return;
label_AD1E:; return;
label_AD20:; return;
label_AD23:; return;
label_AD24:; return;
label_AD27:; return;
label_AD28:; return;
label_AD29:; return;
label_AD2A:; return;
label_AD2C:; return;
label_AD2F:; return;
label_AD31:; return;
label_AD34:; return;
label_AD37:; return;
label_AD3A:; return;
label_AD3D:; return;
label_AD3F:; return;
label_AD40:; return;
label_AD42:; return;
label_AD44:; return;
label_AD45:; return;
label_AD46:; return;
label_AD48:; return;
label_AD49:; return;
label_AD4C:; return;
label_AD4D:; return;
label_AD50:; return;
label_AD52:; return;
label_AD55:; return;
label_AD57:; return;
label_AD5A:; return;
label_AD5B:; return;
label_AD5E:; return;
label_AD61:; return;
label_AD62:; return;
label_AD65:; return;
label_AD68:; return;
label_AD6A:; return;
label_AD6C:; return;
label_AD6D:; return;
label_AD70:; return;
label_AD73:; return;
label_AD75:; return;
label_AD78:; return;
label_AD7B:; return;
label_AD7E:; return;
label_AD81:; return;
label_AD83:; return;
label_AD86:; return;
label_AD89:; return;
label_AD8C:; return;
label_AD8D:; return;
label_AD90:; return;
label_AD93:; return;
label_AD95:; return;
label_AD98:; return;
label_AD9A:; return;
label_AD9D:; return;
label_ADA0:; return;
label_ADA1:; return;
label_ADA4:; return;
label_ADA7:; return;
label_ADAA:; return;
label_ADAC:; return;
label_ADAF:; return;
label_ADB2:; return;
label_ADB4:; return;
label_ADB7:; return;
label_ADBA:; return;
label_ADBD:; return;
label_ADBE:; return;
label_ADC0:; return;
label_ADC2:; return;
label_ADC4:; return;
label_ADC6:; return;
label_ADC8:; return;
label_ADCA:; return;
label_ADCC:; return;
label_ADCE:; return;
label_ADD0:; return;
label_ADD2:; return;
label_ADD4:; return;
label_ADD7:; return;
label_ADDA:; return;
label_ADDB:; return;
label_ADDE:; return;
label_ADDF:; return;
label_ADE1:; return;
label_ADE3:; return;
label_ADE5:; return;
label_ADE7:; return;
label_ADE9:; return;
label_ADEB:; return;
label_ADED:; return;
label_ADF0:; return;
label_ADF3:; return;
label_ADF5:; return;
label_ADF8:; return;
label_ADFA:; return;
label_ADFC:; return;
label_ADFE:; return;
label_AE00:; return;
label_AE02:; return;
label_AE04:; return;
label_AE07:; return;
label_AE0A:; return;
label_AE0C:; return;
label_AE0D:; return;
label_AE0F:; return;
label_AE11:; return;
label_AE13:; return;
label_AE15:; return;
label_AE17:; return;
label_AE19:; return;
label_AE1B:; return;
label_AE1E:; return;
label_AE20:; return;
label_AE22:; return;
label_AE24:; return;
label_AE26:; return;
label_AE28:; return;
label_AE2A:; return;
label_AE2C:; return;
label_AE2E:; return;
label_AE30:; return;
label_AE32:; return;
label_AE34:; return;
label_AE36:; return;
label_AE38:; return;
label_AE3A:; return;
label_AE3C:; return;
label_AE3E:; return;
label_AE40:; return;
label_AE42:; return;
label_AE44:; return;
label_AE46:; return;
label_AE48:; return;
label_AE4A:; return;
label_AE4C:; return;
label_AE4E:; return;
label_AE51:; return;
label_AE52:; return;
label_AE54:; return;
label_AE57:; return;
label_AE58:; return;
label_AE5A:; return;
label_AE5C:; return;
label_AE5E:; return;
label_AE60:; return;
label_AE62:; return;
label_AE64:; return;
label_AE67:; return;
label_AE69:; return;
label_AE6B:; return;
label_AE6D:; return;
label_AE6F:; return;
label_AE71:; return;
label_AE73:; return;
label_AE75:; return;
label_AE77:; return;
label_AE79:; return;
label_AE7B:; return;
label_AE7D:; return;
label_AE80:; return;
label_AE82:; return;
label_AE84:; return;
label_AE86:; return;
label_AE88:; return;
label_AE8A:; return;
label_AE8C:; return;
label_AE8D:; return;
label_AE8F:; return;
label_AE90:; return;
label_AE92:; return;
label_AE93:; return;
label_AE95:; return;
label_AE97:; return;
label_AE98:; return;
label_AE9A:; return;
label_AE9B:; return;
label_AE9D:; return;
label_AE9E:; return;
label_AEA0:; return;
label_AEA2:; return;
label_AEA4:; return;
label_AEA5:; return;
label_AEA7:; return;
label_AEA8:; return;
label_AEAA:; return;
label_AEAB:; return;
label_AEAD:; return;
label_AEAE:; return;
label_AEAF:; return;
label_AEB1:; return;
label_AEB3:; return;
label_AEB5:; return;
label_AEB6:; return;
label_AEB8:; return;
label_AEB9:; return;
label_AEBA:; return;
label_AEBC:; return;
label_AEBE:; return;
label_AEC0:; return;
label_AEC2:; return;
label_AEC4:; return;
label_AEC7:; return;
label_AEC9:; return;
label_AECC:; return;
label_AECF:; return;
label_AED1:; return;
label_AED3:; return;
label_AED5:; return;
label_AED7:; return;
label_AED8:; return;
label_AED9:; return;
label_AEDB:; return;
label_AEDD:; return;
label_AEE0:; return;
label_AEE1:; return;
label_AEE4:; return;
label_AEE6:; return;
label_AEE9:; return;
label_AEEC:; return;
label_AEEE:; return;
label_AEEF:; return;
label_AEF0:; return;
label_AEF3:; return;
label_AEF6:; return;
label_AEF9:; return;
label_AEFA:; return;
label_AEFC:; return;
label_AEFE:; return;
label_AF00:; return;
label_AF02:; return;
label_AF04:; return;
label_AF07:; return;
label_AF08:; return;
label_AF0A:; return;
label_AF0C:; return;
label_AF0F:; return;
label_AF12:; return;
label_AF14:; return;
label_AF16:; return;
label_AF19:; return;
label_AF1A:; return;
label_AF1B:; return;
label_AF1D:; return;
label_AF1F:; return;
label_AF21:; return;
label_AF23:; return;
label_AF25:; return;
label_AF28:; return;
label_AF2B:; return;
label_AF2E:; return;
label_AF31:; return;
label_AF34:; return;
label_AF35:; return;
label_AF36:; return;
label_AF38:; return;
label_AF3A:; return;
label_AF3C:; return;
label_AF3E:; return;
label_AF41:; return;
label_AF43:; return;
label_AF45:; return;
label_AF48:; return;
label_AF4A:; return;
label_AF4B:; return;
label_AF4D:; return;
label_AF50:; return;
label_AF53:; return;
label_AF55:; return;
label_AF57:; return;
label_AF59:; return;
label_AF5B:; return;
label_AF5D:; return;
label_AF60:; return;
label_AF62:; return;
label_AF63:; return;
label_AF65:; return;
label_AF68:; return;
label_AF6B:; return;
label_AF6C:; return;
label_AF6E:; return;
label_AF71:; return;
label_AF72:; return;
label_AF74:; return;
label_AF76:; return;
label_AF78:; return;
label_AF7A:; return;
label_AF7D:; return;
label_AF7F:; return;
label_AF82:; return;
label_AF85:; return;
label_AF88:; return;
label_AF8B:; return;
label_AF8E:; return;
label_AF91:; return;
label_AF94:; return;
label_AF95:; return;
label_AF97:; return;
label_AF99:; return;
label_AF9C:; return;
label_AF9E:; return;
label_AFA0:; return;
label_AFA2:; return;
label_AFA4:; return;
label_AFA6:; return;
label_AFA8:; return;
label_AFAA:; return;
label_AFAC:; return;
label_AFAF:; return;
label_AFB1:; return;
label_AFB3:; return;
label_AFB4:; return;
label_AFB6:; return;
label_AFB7:; return;
label_AFB8:; return;
label_AFBA:; return;
label_AFBC:; return;
label_AFBE:; return;
label_AFC0:; return;
label_AFC1:; return;
label_AFC4:; return;
label_AFC6:; return;
label_AFC8:; return;
label_AFCA:; return;
label_AFCC:; return;
label_AFCF:; return;
label_AFD1:; return;
label_AFD4:; return;
label_AFD7:; return;
label_AFD9:; return;
label_AFDC:; return;
label_AFDF:; return;
label_AFE1:; return;
label_AFE2:; return;
label_AFE3:; return;
label_AFE6:; return;
label_AFE8:; return;
label_AFEA:; return;
label_AFEC:; return;
label_AFEE:; return;
label_AFF0:; return;
label_AFF2:; return;
label_AFF4:; return;
label_AFF6:; return;
label_AFF8:; return;
label_AFFA:; return;
label_AFFC:; return;
label_AFFE:; return;
label_B000:; return;
label_B002:; return;
label_B004:; return;
label_B006:; return;
label_B008:; return;
label_B00A:; return;
label_B00C:; return;
label_B00F:; return;
label_B011:; return;
label_B013:; return;
label_B015:; return;
label_B017:; return;
label_B01A:; return;
label_B01B:; return;
label_B01D:; return;
label_B01F:; return;
label_B022:; return;
label_B023:; return;
label_B025:; return;
label_B027:; return;
label_B029:; return;
label_B02B:; return;
label_B02C:; return;
label_B02E:; return;
label_B031:; return;
label_B033:; return;
label_B036:; return;
label_B037:; return;
label_B039:; return;
label_B03B:; return;
label_B03D:; return;
label_B03E:; return;
label_B040:; return;
label_B043:; return;
label_B046:; return;
label_B049:; return;
label_B04A:; return;
label_B04C:; return;
label_B04E:; return;
label_B050:; return;
label_B052:; return;
label_B055:; return;
label_B056:; return;
label_B058:; return;
label_B05B:; return;
label_B05C:; return;
label_B05E:; return;
label_B060:; return;
label_B062:; return;
label_B064:; return;
label_B066:; return;
label_B067:; return;
label_B06A:; return;
label_B06D:; return;
label_B06F:; return;
label_B071:; return;
label_B073:; return;
label_B075:; return;
label_B078:; return;
label_B079:; return;
label_B07B:; return;
label_B07D:; return;
label_B07F:; return;
label_B081:; return;
label_B084:; return;
label_B086:; return;
label_B088:; return;
label_B08A:; return;
label_B08D:; return;
label_B08F:; return;
label_B091:; return;
label_B093:; return;
label_B095:; return;
label_B096:; return;
label_B097:; return;
label_B099:; return;
label_B09B:; return;
label_B09D:; return;
label_B09F:; return;
label_B0A2:; return;
label_B0A4:; return;
label_B0A6:; return;
label_B0A9:; return;
label_B0AB:; return;
label_B0AE:; return;
label_B0B0:; return;
label_B0B2:; return;
label_B0B4:; return;
label_B0B6:; return;
label_B0B8:; return;
label_B0BB:; return;
label_B0BE:; return;
label_B0C0:; return;
label_B0C2:; return;
label_B0C4:; return;
label_B0C7:; return;
label_B0C8:; return;
label_B0CA:; return;
label_B0CC:; return;
label_B0CE:; return;
label_B0D1:; return;
label_B0D4:; return;
label_B0D5:; return;
label_B0D7:; return;
label_B0DA:; return;
label_B0DD:; return;
label_B0DF:; return;
label_B0E2:; return;
label_B0E5:; return;
label_B0E8:; return;
label_B0EB:; return;
label_B0EC:; return;
label_B0EE:; return;
label_B0F0:; return;
label_B0F2:; return;
label_B0F4:; return;
label_B0F6:; return;
label_B0F7:; return;
label_B0FA:; return;
label_B0FB:; return;
label_B0FE:; return;
label_B0FF:; return;
label_B101:; return;
label_B102:; return;
label_B104:; return;
label_B107:; return;
label_B109:; return;
label_B10B:; return;
label_B10D:; return;
label_B10E:; return;
label_B110:; return;
label_B112:; return;
label_B115:; return;
label_B117:; return;
label_B119:; return;
label_B11B:; return;
label_B11E:; return;
label_B121:; return;
label_B123:; return;
label_B124:; return;
label_B125:; return;
label_B128:; return;
label_B12A:; return;
label_B12C:; return;
label_B12F:; return;
label_B130:; return;
label_B132:; return;
label_B133:; return;
label_B136:; return;
label_B138:; return;
label_B13B:; return;
label_B13E:; return;
label_B13F:; return;
label_B141:; return;
label_B143:; return;
label_B145:; return;
label_B147:; return;
label_B149:; return;
label_B14A:; return;
label_B14B:; return;
label_B14D:; return;
label_B14F:; return;
label_B152:; return;
label_B155:; return;
label_B158:; return;
label_B15B:; return;
label_B15E:; return;
label_B161:; return;
label_B162:; return;
label_B163:; return;
label_B164:; return;
label_B165:; return;
label_B167:; return;
label_B16A:; return;
label_B16C:; return;
label_B16E:; return;
label_B170:; return;
label_B172:; return;
label_B175:; return;
label_B178:; return;
label_B17A:; return;
label_B17B:; return;
label_B17C:; return;
label_B17E:; return;
label_B180:; return;
label_B182:; return;
label_B184:; return;
label_B187:; return;
label_B18A:; return;
label_B18C:; return;
label_B18D:; return;
label_B18F:; return;
label_B190:; return;
label_B192:; return;
label_B194:; return;
label_B197:; return;
label_B198:; return;
label_B19A:; return;
label_B19D:; return;
label_B19F:; return;
label_B1A1:; return;
label_B1A3:; return;
label_B1A5:; return;
label_B1A7:; return;
label_B1A8:; return;
label_B1A9:; return;
label_B1AB:; return;
label_B1AD:; return;
label_B1B0:; return;
label_B1B3:; return;
label_B1B6:; return;
label_B1B9:; return;
label_B1BC:; return;
label_B1BE:; return;
label_B1C0:; return;
label_B1C2:; return;
label_B1C4:; return;
label_B1C6:; return;
label_B1C7:; return;
label_B1C8:; return;
label_B1CA:; return;
label_B1CC:; return;
label_B1CF:; return;
label_B1D2:; return;
label_B1D5:; return;
label_B1D8:; return;
label_B1DA:; return;
label_B1DC:; return;
label_B1DE:; return;
label_B1E0:; return;
label_B1E2:; return;
label_B1E4:; return;
label_B1E5:; return;
label_B1E6:; return;
label_B1E8:; return;
label_B1EA:; return;
label_B1ED:; return;
label_B1F0:; return;
label_B1F3:; return;
label_B1F6:; return;
label_B1F9:; return;
label_B1FB:; return;
label_B1FC:; return;
label_B1FF:; return;
label_B202:; return;
label_B204:; return;
label_B206:; return;
label_B208:; return;
label_B209:; return;
label_B20B:; return;
label_B20E:; return;
label_B210:; return;
label_B212:; return;
label_B215:; return;
label_B216:; return;
label_B218:; return;
label_B21B:; return;
label_B21C:; return;
label_B21E:; return;
label_B220:; return;
label_B222:; return;
label_B224:; return;
label_B226:; return;
label_B227:; return;
label_B228:; return;
label_B22A:; return;
label_B22C:; return;
label_B22E:; return;
label_B22F:; return;
label_B232:; return;
label_B234:; return;
label_B236:; return;
label_B238:; return;
label_B23A:; return;
label_B23C:; return;
label_B23D:; return;
label_B23E:; return;
label_B240:; return;
label_B242:; return;
label_B244:; return;
label_B246:; return;
label_B249:; return;
label_B24B:; return;
label_B24D:; return;
label_B24F:; return;
label_B250:; return;
label_B251:; return;
label_B253:; return;
label_B255:; return;
label_B257:; return;
label_B259:; return;
label_B25B:; return;
label_B25D:; return;
label_B25F:; return;
label_B261:; return;
label_B263:; return;
label_B265:; return;
label_B267:; return;
label_B269:; return;
label_B26A:; return;
label_B26C:; return;
label_B26E:; return;
label_B270:; return;
label_B272:; return;
label_B274:; return;
label_B276:; return;
label_B278:; return;
label_B27A:; return;
label_B27D:; return;
label_B27F:; return;
label_B281:; return;
label_B283:; return;
label_B285:; return;
label_B287:; return;
label_B289:; return;
label_B28A:; return;
label_B28C:; return;
label_B28D:; return;
label_B28E:; return;
label_B290:; return;
label_B292:; return;
label_B294:; return;
label_B296:; return;
label_B298:; return;
label_B29B:; return;
label_B29E:; return;
label_B2A1:; return;
label_B2A2:; return;
label_B2A4:; return;
label_B2A6:; return;
label_B2A8:; return;
label_B2AA:; return;
label_B2AB:; return;
label_B2AD:; return;
label_B2AF:; return;
label_B2B1:; return;
label_B2B4:; return;
label_B2B5:; return;
label_B2B6:; return;
label_B2B8:; return;
label_B2BA:; return;
label_B2BC:; return;
label_B2BE:; return;
label_B2C1:; return;
label_B2C3:; return;
label_B2C5:; return;
label_B2C6:; return;
label_B2C8:; return;
label_B2CA:; return;
label_B2CD:; return;
label_B2D0:; return;
label_B2D3:; return;
label_B2D6:; return;
label_B2D9:; return;
label_B2DB:; return;
label_B2DD:; return;
label_B2DF:; return;
label_B2E0:; return;
label_B2E3:; return;
label_B2E5:; return;
label_B2E7:; return;
label_B2E9:; return;
label_B2EC:; return;
label_B2EF:; return;
label_B2F2:; return;
label_B2F5:; return;
label_B2F6:; return;
label_B2F8:; return;
label_B2FA:; return;
label_B2FC:; return;
label_B2FE:; return;
label_B301:; return;
label_B303:; return;
label_B306:; return;
label_B308:; return;
label_B30B:; return;
label_B30D:; return;
label_B310:; return;
label_B313:; return;
label_B315:; return;
label_B318:; return;
label_B319:; return;
label_B31B:; return;
label_B31D:; return;
label_B31F:; return;
label_B322:; return;
label_B323:; return;
label_B325:; return;
label_B328:; return;
label_B32A:; return;
label_B32C:; return;
label_B32F:; return;
label_B330:; return;
label_B332:; return;
label_B334:; return;
label_B336:; return;
label_B338:; return;
label_B33A:; return;
label_B33C:; return;
label_B33E:; return;
label_B340:; return;
label_B341:; return;
label_B342:; return;
label_B344:; return;
label_B346:; return;
label_B348:; return;
label_B34A:; return;
label_B34C:; return;
label_B34D:; return;
label_B34F:; return;
label_B352:; return;
label_B355:; return;
label_B357:; return;
label_B359:; return;
label_B35B:; return;
label_B35D:; return;
label_B360:; return;
label_B362:; return;
label_B365:; return;
label_B367:; return;
label_B369:; return;
label_B36A:; return;
label_B36B:; return;
label_B36D:; return;
label_B36F:; return;
label_B372:; return;
label_B375:; return;
label_B376:; return;
label_B379:; return;
label_B37C:; return;
label_B37F:; return;
label_B382:; return;
label_B385:; return;
label_B388:; return;
label_B389:; return;
label_B38B:; return;
label_B38D:; return;
label_B38F:; return;
label_B391:; return;
label_B394:; return;
label_B397:; return;
label_B399:; return;
label_B39A:; return;
label_B39C:; return;
label_B39D:; return;
label_B39E:; return;
label_B3A0:; return;
label_B3A2:; return;
label_B3A4:; return;
label_B3A6:; return;
label_B3A9:; return;
label_B3AB:; return;
label_B3AD:; return;
label_B3B0:; return;
label_B3B1:; return;
label_B3B2:; return;
label_B3B4:; return;
label_B3B6:; return;
label_B3B8:; return;
label_B3BA:; return;
label_B3BC:; return;
label_B3BE:; return;
label_B3C1:; return;
label_B3C3:; return;
label_B3C5:; return;
label_B3C7:; return;
label_B3C9:; return;
label_B3CB:; return;
label_B3CD:; return;
label_B3CF:; return;
label_B3D1:; return;
label_B3D4:; return;
label_B3D6:; return;
label_B3D8:; return;
label_B3DA:; return;
label_B3DC:; return;
label_B3DE:; return;
label_B3E1:; return;
label_B3E3:; return;
label_B3E5:; return;
label_B3E7:; return;
label_B3E9:; return;
label_B3EB:; return;
label_B3ED:; return;
label_B3EF:; return;
label_B3F1:; return;
label_B3F3:; return;
label_B3F5:; return;
label_B3F7:; return;
label_B3F9:; return;
label_B3FB:; return;
label_B3FD:; return;
label_B3FF:; return;
label_B400:; return;
label_B403:; return;
label_B404:; return;
label_B406:; return;
label_B408:; return;
label_B40A:; return;
label_B40C:; return;
label_B40F:; return;
label_B412:; return;
label_B414:; return;
label_B416:; return;
label_B418:; return;
label_B41A:; return;
label_B41C:; return;
label_B41E:; return;
label_B421:; return;
label_B424:; return;
label_B426:; return;
label_B428:; return;
label_B42A:; return;
label_B42C:; return;
label_B42E:; return;
label_B430:; return;
label_B432:; return;
label_B434:; return;
label_B437:; return;
label_B438:; return;
label_B439:; return;
label_B43B:; return;
label_B43D:; return;
label_B43F:; return;
label_B441:; return;
label_B442:; return;
label_B443:; return;
label_B445:; return;
label_B446:; return;
label_B448:; return;
label_B449:; return;
label_B44C:; return;
label_B44D:; return;
label_B44E:; return;
label_B450:; return;
label_B452:; return;
label_B454:; return;
label_B456:; return;
label_B458:; return;
label_B45A:; return;
label_B45B:; return;
label_B45C:; return;
label_B45E:; return;
label_B460:; return;
label_B463:; return;
label_B465:; return;
label_B467:; return;
label_B469:; return;
label_B46B:; return;
label_B46D:; return;
label_B46F:; return;
label_B470:; return;
label_B472:; return;
label_B473:; return;
label_B476:; return;
label_B478:; return;
label_B47B:; return;
label_B47C:; return;
label_B47D:; return;
label_B47F:; return;
label_B481:; return;
label_B483:; return;
label_B485:; return;
label_B487:; return;
label_B48A:; return;
label_B48C:; return;
label_B48D:; return;
label_B490:; return;
label_B492:; return;
label_B494:; return;
label_B496:; return;
label_B498:; return;
label_B49A:; return;
label_B49D:; return;
label_B49E:; return;
label_B4A0:; return;
label_B4A2:; return;
label_B4A4:; return;
label_B4A6:; return;
label_B4A9:; return;
label_B4AB:; return;
label_B4AE:; return;
label_B4B1:; return;
label_B4B3:; return;
label_B4B5:; return;
label_B4B7:; return;
label_B4BA:; return;
label_B4BD:; return;
label_B4C0:; return;
label_B4C2:; return;
label_B4C5:; return;
label_B4C6:; return;
label_B4C8:; return;
label_B4CB:; return;
label_B4CE:; return;
label_B4D0:; return;
label_B4D3:; return;
label_B4D5:; return;
label_B4D6:; return;
label_B4D8:; return;
label_B4DA:; return;
label_B4DD:; return;
label_B4E0:; return;
label_B4E2:; return;
label_B4E4:; return;
label_B4E6:; return;
label_B4E8:; return;
label_B4E9:; return;
label_B4EB:; return;
label_B4EC:; return;
label_B4ED:; return;
label_B4EF:; return;
label_B4F1:; return;
label_B4F3:; return;
label_B4F5:; return;
label_B4F7:; return;
label_B4FA:; return;
label_B4FD:; return;
label_B500:; return;
label_B503:; return;
label_B506:; return;
label_B509:; return;
label_B50C:; return;
label_B50D:; return;
label_B50E:; return;
label_B510:; return;
label_B512:; return;
label_B514:; return;
label_B516:; return;
label_B519:; return;
label_B51B:; return;
label_B51D:; return;
label_B51F:; return;
label_B521:; return;
label_B523:; return;
label_B526:; return;
label_B529:; return;
label_B52C:; return;
label_B52E:; return;
label_B531:; return;
label_B533:; return;
label_B536:; return;
label_B538:; return;
label_B53A:; return;
label_B53C:; return;
label_B53F:; return;
label_B540:; return;
label_B542:; return;
label_B545:; return;
label_B546:; return;
label_B548:; return;
label_B54A:; return;
label_B54D:; return;
label_B54F:; return;
label_B551:; return;
label_B553:; return;
label_B555:; return;
label_B558:; return;
label_B559:; return;
label_B55B:; return;
label_B55D:; return;
label_B55F:; return;
label_B561:; return;
label_B563:; return;
label_B565:; return;
label_B568:; return;
label_B56A:; return;
label_B56D:; return;
label_B56E:; return;
label_B570:; return;
label_B572:; return;
label_B574:; return;
label_B576:; return;
label_B578:; return;
label_B57B:; return;
label_B57D:; return;
label_B580:; return;
label_B583:; return;
label_B585:; return;
label_B588:; return;
label_B58A:; return;
label_B58B:; return;
label_B58D:; return;
label_B590:; return;
label_B593:; return;
label_B595:; return;
label_B597:; return;
label_B59A:; return;
label_B59C:; return;
label_B59E:; return;
label_B5A0:; return;
label_B5A1:; return;
label_B5A2:; return;
label_B5A4:; return;
label_B5A6:; return;
label_B5A9:; return;
label_B5AA:; return;
label_B5AD:; return;
label_B5AE:; return;
label_B5B0:; return;
label_B5B2:; return;
label_B5B5:; return;
label_B5B7:; return;
label_B5B9:; return;
label_B5BB:; return;
label_B5BE:; return;
label_B5C0:; return;
label_B5C3:; return;
label_B5C5:; return;
label_B5C7:; return;
label_B5C9:; return;
label_B5CB:; return;
label_B5CD:; return;
label_B5CF:; return;
label_B5D0:; return;
label_B5D2:; return;
label_B5D3:; return;
label_B5D5:; return;
label_B5D6:; return;
label_B5D8:; return;
label_B5DA:; return;
label_B5DC:; return;
label_B5DD:; return;
label_B5DF:; return;
label_B5E0:; return;
label_B5E2:; return;
label_B5E4:; return;
label_B5E6:; return;
label_B5E8:; return;
label_B5EA:; return;
label_B5EB:; return;
label_B5ED:; return;
label_B5EE:; return;
label_B5EF:; return;
label_B5F1:; return;
label_B5F3:; return;
label_B5F5:; return;
label_B5F6:; return;
label_B5F8:; return;
label_B5FA:; return;
label_B5FB:; return;
label_B5FD:; return;
label_B5FF:; return;
label_B602:; return;
label_B603:; return;
label_B605:; return;
label_B608:; return;
label_B60A:; return;
label_B60D:; return;
label_B610:; return;
label_B613:; return;
label_B614:; return;
label_B615:; return;
label_B617:; return;
label_B619:; return;
label_B61B:; return;
label_B61D:; return;
label_B61E:; return;
label_B620:; return;
label_B621:; return;
label_B624:; return;
label_B626:; return;
label_B628:; return;
label_B62A:; return;
label_B62C:; return;
label_B62F:; return;
label_B631:; return;
label_B632:; return;
label_B633:; return;
label_B635:; return;
label_B637:; return;
label_B639:; return;
label_B63B:; return;
label_B63E:; return;
label_B63F:; return;
label_B641:; return;
label_B643:; return;
label_B644:; return;
label_B645:; return;
label_B647:; return;
label_B649:; return;
label_B64C:; return;
label_B64E:; return;
label_B650:; return;
label_B652:; return;
label_B653:; return;
label_B654:; return;
label_B655:; return;
label_B657:; return;
label_B659:; return;
label_B65C:; return;
label_B65F:; return;
label_B660:; return;
label_B661:; return;
label_B663:; return;
label_B665:; return;
label_B667:; return;
label_B66A:; return;
label_B66C:; return;
label_B66D:; return;
label_B66F:; return;
label_B671:; return;
label_B674:; return;
label_B677:; return;
label_B678:; return;
label_B679:; return;
label_B67B:; return;
label_B67D:; return;
label_B67F:; return;
label_B681:; return;
label_B684:; return;
label_B685:; return;
label_B688:; return;
label_B689:; return;
label_B68B:; return;
label_B68E:; return;
label_B690:; return;
label_B693:; return;
label_B695:; return;
label_B698:; return;
label_B69A:; return;
label_B69C:; return;
label_B69E:; return;
label_B6A0:; return;
label_B6A3:; return;
label_B6A4:; return;
label_B6A7:; return;
label_B6A8:; return;
label_B6AA:; return;
label_B6AD:; return;
label_B6AF:; return;
label_B6B2:; return;
label_B6B3:; return;
label_B6B5:; return;
label_B6B7:; return;
label_B6B9:; return;
label_B6BB:; return;
label_B6BD:; return;
label_B6BF:; return;
label_B6C1:; return;
label_B6C4:; return;
label_B6C6:; return;
label_B6C8:; return;
label_B6CB:; return;
label_B6CE:; return;
label_B6D0:; return;
label_B6D3:; return;
label_B6D6:; return;
label_B6D8:; return;
label_B6DA:; return;
label_B6DC:; return;
label_B6DE:; return;
label_B6E0:; return;
label_B6E3:; return;
label_B6E4:; return;
label_B6E6:; return;
label_B6E8:; return;
label_B6EA:; return;
label_B6EC:; return;
label_B6ED:; return;
label_B6EF:; return;
label_B6F1:; return;
label_B6F2:; return;
label_B6F3:; return;
label_B6F5:; return;
label_B6F7:; return;
label_B6FA:; return;
label_B6FD:; return;
label_B6FF:; return;
label_B701:; return;
label_B703:; return;
label_B705:; return;
label_B707:; return;
label_B70A:; return;
label_B70B:; return;
label_B70D:; return;
label_B70F:; return;
label_B711:; return;
label_B712:; return;
label_B714:; return;
label_B716:; return;
label_B718:; return;
label_B71A:; return;
label_B71C:; return;
label_B71D:; return;
label_B71F:; return;
label_B722:; return;
label_B725:; return;
label_B728:; return;
label_B72B:; return;
label_B72D:; return;
label_B730:; return;
label_B733:; return;
label_B736:; return;
label_B737:; return;
label_B739:; return;
label_B73B:; return;
label_B73D:; return;
label_B73F:; return;
label_B740:; return;
label_B743:; return;
label_B744:; return;
label_B746:; return;
label_B748:; return;
label_B74A:; return;
label_B74C:; return;
label_B74D:; return;
label_B74E:; return;
label_B74F:; return;
label_B752:; return;
label_B755:; return;
label_B757:; return;
label_B75A:; return;
label_B75C:; return;
label_B75F:; return;
label_B761:; return;
label_B763:; return;
label_B765:; return;
label_B767:; return;
label_B76A:; return;
label_B76D:; return;
label_B76F:; return;
label_B771:; return;
label_B773:; return;
label_B775:; return;
label_B777:; return;
label_B779:; return;
label_B77C:; return;
label_B77F:; return;
label_B781:; return;
label_B783:; return;
label_B785:; return;
label_B788:; return;
label_B78B:; return;
label_B78E:; return;
label_B791:; return;
label_B793:; return;
label_B794:; return;
label_B796:; return;
label_B798:; return;
label_B79B:; return;
label_B79E:; return;
label_B7A0:; return;
label_B7A3:; return;
label_B7A5:; return;
label_B7A8:; return;
label_B7A9:; return;
label_B7AA:; return;
label_B7AC:; return;
label_B7AE:; return;
label_B7B0:; return;
label_B7B1:; return;
label_B7B4:; return;
label_B7B6:; return;
label_B7B8:; return;
label_B7BA:; return;
label_B7BC:; return;
label_B7BE:; return;
label_B7BF:; return;
label_B7C0:; return;
label_B7C3:; return;
label_B7C4:; return;
label_B7C5:; return;
label_B7C7:; return;
label_B7C9:; return;
label_B7CB:; return;
label_B7CE:; return;
label_B7D1:; return;
label_B7D4:; return;
label_B7D7:; return;
label_B7DA:; return;
label_B7DD:; return;
label_B7DF:; return;
label_B7E1:; return;
label_B7E3:; return;
label_B7E6:; return;
label_B7E7:; return;
label_B7E9:; return;
label_B7EB:; return;
label_B7EE:; return;
label_B7F0:; return;
label_B7F2:; return;
label_B7F3:; return;
label_B7F6:; return;
label_B7F8:; return;
label_B7FA:; return;
label_B7FC:; return;
label_B7FE:; return;
label_B800:; return;
label_B802:; return;
label_B805:; return;
label_B807:; return;
label_B809:; return;
label_B80B:; return;
label_B80D:; return;
label_B80F:; return;
label_B811:; return;
label_B813:; return;
label_B815:; return;
label_B818:; return;
label_B81A:; return;
label_B81C:; return;
label_B81E:; return;
label_B821:; return;
label_B822:; return;
label_B824:; return;
label_B826:; return;
label_B827:; return;
label_B828:; return;
label_B82B:; return;
label_B82D:; return;
label_B82E:; return;
label_B830:; return;
label_B832:; return;
label_B834:; return;
label_B836:; return;
label_B838:; return;
label_B83A:; return;
label_B83D:; return;
label_B840:; return;
label_B843:; return;
label_B844:; return;
label_B846:; return;
label_B848:; return;
label_B84A:; return;
label_B84D:; return;
label_B850:; return;
label_B851:; return;
label_B853:; return;
label_B855:; return;
label_B857:; return;
label_B859:; return;
label_B85A:; return;
label_B85B:; return;
label_B85D:; return;
label_B85F:; return;
label_B861:; return;
label_B863:; return;
label_B865:; return;
label_B867:; return;
label_B869:; return;
label_B86C:; return;
label_B86E:; return;
label_B870:; return;
label_B871:; return;
label_B873:; return;
label_B875:; return;
label_B877:; return;
label_B878:; return;
label_B87B:; return;
label_B87E:; return;
label_B87F:; return;
label_B881:; return;
label_B883:; return;
label_B885:; return;
label_B887:; return;
label_B889:; return;
label_B88C:; return;
label_B88E:; return;
label_B890:; return;
label_B892:; return;
label_B895:; return;
label_B896:; return;
label_B898:; return;
label_B89A:; return;
label_B89C:; return;
label_B89E:; return;
label_B8A1:; return;
label_B8A4:; return;
label_B8A5:; return;
label_B8A7:; return;
label_B8AA:; return;
label_B8AC:; return;
label_B8AE:; return;
label_B8B0:; return;
label_B8B1:; return;
label_B8B3:; return;
label_B8B6:; return;
label_B8B8:; return;
label_B8BA:; return;
label_B8BB:; return;
label_B8BE:; return;
label_B8C1:; return;
label_B8C4:; return;
label_B8C7:; return;
label_B8CA:; return;
label_B8CD:; return;
label_B8D0:; return;
label_B8D2:; return;
label_B8D4:; return;
label_B8D7:; return;
label_B8DA:; return;
label_B8DC:; return;
label_B8DF:; return;
label_B8E0:; return;
label_B8E2:; return;
label_B8E4:; return;
label_B8E6:; return;
label_B8E8:; return;
label_B8EA:; return;
label_B8ED:; return;
label_B8EE:; return;
label_B8F0:; return;
label_B8F3:; return;
label_B8F6:; return;
label_B8F8:; return;
label_B8FA:; return;
label_B8FC:; return;
label_B8FF:; return;
label_B902:; return;
label_B904:; return;
label_B907:; return;
label_B909:; return;
label_B90A:; return;
label_B90D:; return;
label_B90F:; return;
label_B912:; return;
label_B914:; return;
label_B916:; return;
label_B918:; return;
label_B91A:; return;
label_B91C:; return;
label_B91D:; return;
label_B91F:; return;
label_B921:; return;
label_B923:; return;
label_B924:; return;
label_B926:; return;
label_B928:; return;
label_B92B:; return;
label_B92E:; return;
label_B931:; return;
label_B934:; return;
label_B937:; return;
label_B939:; return;
label_B93B:; return;
label_B93C:; return;
label_B93D:; return;
label_B93F:; return;
label_B941:; return;
label_B943:; return;
label_B945:; return;
label_B948:; return;
label_B94A:; return;
label_B94B:; return;
label_B94D:; return;
label_B94F:; return;
label_B951:; return;
label_B953:; return;
label_B955:; return;
label_B957:; return;
label_B959:; return;
label_B95B:; return;
label_B95D:; return;
label_B95F:; return;
label_B961:; return;
label_B963:; return;
label_B966:; return;
label_B968:; return;
label_B96A:; return;
label_B96C:; return;
label_B96E:; return;
label_B970:; return;
label_B973:; return;
label_B976:; return;
label_B979:; return;
label_B97C:; return;
label_B97D:; return;
label_B980:; return;
label_B981:; return;
label_B983:; return;
label_B985:; return;
label_B987:; return;
label_B989:; return;
label_B98B:; return;
label_B98C:; return;
label_B98F:; return;
label_B991:; return;
label_B992:; return;
label_B994:; return;
label_B997:; return;
label_B999:; return;
label_B99B:; return;
label_B99E:; return;
label_B9A0:; return;
label_B9A3:; return;
label_B9A5:; return;
label_B9A7:; return;
label_B9A9:; return;
label_B9AB:; return;
label_B9AE:; return;
label_B9AF:; return;
label_B9B2:; return;
label_B9B4:; return;
label_B9B6:; return;
label_B9B9:; return;
label_B9BA:; return;
label_B9BD:; return;
label_B9BF:; return;
label_B9C2:; return;
label_B9C5:; return;
label_B9C8:; return;
label_B9CB:; return;
label_B9CD:; return;
label_B9CF:; return;
label_B9D1:; return;
label_B9D4:; return;
label_B9D6:; return;
label_B9D8:; return;
label_B9DA:; return;
label_B9DC:; return;
label_B9DE:; return;
label_B9E0:; return;
label_B9E3:; return;
label_B9E5:; return;
label_B9E8:; return;
label_B9EA:; return;
label_B9ED:; return;
label_B9F0:; return;
label_B9F1:; return;
label_B9F2:; return;
label_B9F4:; return;
label_B9F6:; return;
label_B9F9:; return;
label_B9FA:; return;
label_B9FB:; return;
label_B9FE:; return;
label_BA00:; return;
label_BA03:; return;
label_BA06:; return;
label_BA07:; return;
label_BA09:; return;
label_BA0B:; return;
label_BA0D:; return;
label_BA10:; return;
label_BA13:; return;
label_BA16:; return;
label_BA17:; return;
label_BA18:; return;
label_BA1A:; return;
label_BA1C:; return;
label_BA1E:; return;
label_BA20:; return;
label_BA22:; return;
label_BA23:; return;
label_BA24:; return;
label_BA26:; return;
label_BA28:; return;
label_BA2A:; return;
label_BA2C:; return;
label_BA2E:; return;
label_BA2F:; return;
label_BA30:; return;
label_BA32:; return;
label_BA34:; return;
label_BA36:; return;
label_BA38:; return;
label_BA3B:; return;
label_BA3D:; return;
label_BA3F:; return;
label_BA41:; return;
label_BA43:; return;
label_BA45:; return;
label_BA47:; return;
label_BA4A:; return;
label_BA4C:; return;
label_BA4F:; return;
label_BA51:; return;
label_BA54:; return;
label_BA55:; return;
label_BA57:; return;
label_BA59:; return;
label_BA5B:; return;
label_BA5D:; return;
label_BA5E:; return;
label_BA60:; return;
label_BA63:; return;
label_BA66:; return;
label_BA68:; return;
label_BA6A:; return;
label_BA6C:; return;
label_BA6F:; return;
label_BA71:; return;
label_BA73:; return;
label_BA76:; return;
label_BA77:; return;
label_BA78:; return;
label_BA7A:; return;
label_BA7C:; return;
label_BA7E:; return;
label_BA80:; return;
label_BA82:; return;
label_BA84:; return;
label_BA85:; return;
label_BA86:; return;
label_BA89:; return;
label_BA8A:; return;
label_BA8C:; return;
label_BA8E:; return;
label_BA90:; return;
label_BA93:; return;
label_BA95:; return;
label_BA96:; return;
label_BA98:; return;
label_BA9B:; return;
label_BA9C:; return;
label_BA9E:; return;
label_BAA0:; return;
label_BAA2:; return;
label_BAA4:; return;
label_BAA6:; return;
label_BAA8:; return;
label_BAAA:; return;
label_BAAD:; return;
label_BAB0:; return;
label_BAB2:; return;
label_BAB4:; return;
label_BAB6:; return;
label_BAB8:; return;
label_BABA:; return;
label_BABC:; return;
label_BABF:; return;
label_BAC0:; return;
label_BAC2:; return;
label_BAC4:; return;
label_BAC6:; return;
label_BAC8:; return;
label_BACB:; return;
label_BACD:; return;
label_BACE:; return;
label_BAD0:; return;
label_BAD2:; return;
label_BAD5:; return;
label_BAD6:; return;
label_BAD8:; return;
label_BADA:; return;
label_BADC:; return;
label_BADE:; return;
label_BAE1:; return;
label_BAE4:; return;
label_BAE7:; return;
label_BAE9:; return;
label_BAEC:; return;
label_BAEF:; return;
label_BAF0:; return;
label_BAF2:; return;
label_BAF4:; return;
label_BAF6:; return;
label_BAF8:; return;
label_BAFA:; return;
label_BAFC:; return;
label_BAFE:; return;
label_BAFF:; return;
label_BB00:; return;
label_BB03:; return;
label_BB04:; return;
label_BB05:; return;
label_BB07:; return;
label_BB09:; return;
label_BB0B:; return;
label_BB0D:; return;
label_BB10:; return;
label_BB12:; return;
label_BB14:; return;
label_BB16:; return;
label_BB19:; return;
label_BB1B:; return;
label_BB1D:; return;
label_BB1F:; return;
label_BB22:; return;
label_BB24:; return;
label_BB26:; return;
label_BB28:; return;
label_BB2B:; return;
label_BB2C:; return;
label_BB2E:; return;
label_BB30:; return;
label_BB32:; return;
label_BB34:; return;
label_BB37:; return;
label_BB39:; return;
label_BB3B:; return;
label_BB3D:; return;
label_BB40:; return;
label_BB42:; return;
label_BB45:; return;
label_BB47:; return;
label_BB49:; return;
label_BB4B:; return;
label_BB4C:; return;
label_BB4E:; return;
label_BB50:; return;
label_BB52:; return;
label_BB54:; return;
label_BB57:; return;
label_BB59:; return;
label_BB5B:; return;
label_BB5D:; return;
label_BB5F:; return;
label_BB60:; return;
label_BB62:; return;
label_BB63:; return;
label_BB65:; return;
label_BB67:; return;
label_BB68:; return;
label_BB6B:; return;
label_BB6D:; return;
label_BB6F:; return;
label_BB71:; return;
label_BB73:; return;
label_BB75:; return;
label_BB78:; return;
label_BB7B:; return;
label_BB7C:; return;
label_BB7E:; return;
label_BB80:; return;
label_BB82:; return;
label_BB84:; return;
label_BB87:; return;
label_BB89:; return;
label_BB8C:; return;
label_BB8F:; return;
label_BB92:; return;
label_BB95:; return;
label_BB96:; return;
label_BB98:; return;
label_BB9A:; return;
label_BB9C:; return;
label_BB9E:; return;
label_BBA1:; return;
label_BBA3:; return;
label_BBA4:; return;
label_BBA6:; return;
label_BBA9:; return;
label_BBAC:; return;
label_BBAE:; return;
label_BBB1:; return;
label_BBB3:; return;
label_BBB6:; return;
label_BBB8:; return;
label_BBBA:; return;
label_BBBC:; return;
label_BBBE:; return;
label_BBC1:; return;
label_BBC3:; return;
label_BBC5:; return;
label_BBC7:; return;
label_BBC9:; return;
label_BBCB:; return;
label_BBCD:; return;
label_BBCF:; return;
label_BBD0:; return;
label_BBD1:; return;
label_BBD3:; return;
label_BBD6:; return;
label_BBD9:; return;
label_BBDA:; return;
label_BBDC:; return;
label_BBDE:; return;
label_BBE0:; return;
label_BBE2:; return;
label_BBE4:; return;
label_BBE7:; return;
label_BBE9:; return;
label_BBEB:; return;
label_BBEE:; return;
label_BBF0:; return;
label_BBF2:; return;
label_BBF4:; return;
label_BBF7:; return;
label_BBF8:; return;
label_BBFA:; return;
label_BBFC:; return;
label_BBFE:; return;
label_BC01:; return;
label_BC04:; return;
label_BC06:; return;
label_BC08:; return;
label_BC0A:; return;
label_BC0B:; return;
label_BC0D:; return;
label_BC10:; return;
label_BC12:; return;
label_BC13:; return;
label_BC15:; return;
}

