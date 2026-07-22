/* kirbys-adventure_full_bank09_part03.c — PRG bank 9 function bodies (sub-part 3).
 * STANDALONE translation unit — compiled independently (in
 * parallel with every other bank part/sub-part and the
 * umbrella kirbys-adventure_full.c). Do not compile as part of another TU or
 * edit directly; the source of truth is the recompiler's
 * code_generator.c. Renamed to drop the _partNN suffix if
 * this bank turned out to fit in a single sub-part. */

#include "kirbys-adventure_full_decls.h"

void func_8108_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8108_b9");
#endif
label_8108:;
    /* $8108: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_811A;
label_810A:;
    /* $810A: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_810B:;
    /* $810B: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_810C:;
    /* $810C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x010E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x2820, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x810C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_810F:;
    /* $810F: 28 */ maybe_trigger_vblank(4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_8110:;
    /* $8110: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) goto label_8142;
label_8112:;
    /* $8112: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_8113:;
    /* $8113: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0x8113; g_rti_bank = 9; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8114:;
    /* $8114: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0x8114; g_rti_bank = 9; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8115:;
    /* $8115: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8116:;
    /* $8116: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8117:;
    /* $8117: 50 */ maybe_trigger_vblank(2); if (!g_cpu.V) goto label_8169;
label_8119:;
    /* $8119: 58 */ maybe_trigger_vblank(2); g_cpu.I = 0;
label_811A:;
    /* $811A: 58 */ maybe_trigger_vblank(2); g_cpu.I = 0;
label_811B:;
    /* $811B: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_811C:;
    /* $811C: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_811D:;
    /* $811D: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x66ED + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8120:;
    /* $8120: 3D */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0x8150 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8123:;
    /* $8123: 1D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0x8160 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8126:;
    /* $8126: 99 */ maybe_trigger_vblank(5); nes_write((0x66ED + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8129:;
    /* $8129: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_812B:;
    /* $812B: 85 */ maybe_trigger_vblank(3); nes_write(0x01, g_cpu.A);
label_812D:;
    /* $812D: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_812E:;
    /* $812E: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_812F:;
    /* $812F: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0xC0 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0xC0); g_cpu.A=r&0xFF; }
label_8131:;
    /* $8131: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_8139;
label_8133:;
    /* $8133: 85 */ maybe_trigger_vblank(3); nes_write(0x02, g_cpu.A);
label_8135:;
    /* $8135: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x23; FLAG_NZ(g_cpu.A);
label_8137:;
    /* $8137: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_813F;
label_8139:;
    /* $8139: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0xBF + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0xBF); g_cpu.A=r&0xFF; }
label_813B:;
    /* $813B: 85 */ maybe_trigger_vblank(3); nes_write(0x02, g_cpu.A);
label_813D:;
    /* $813D: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x2B; FLAG_NZ(g_cpu.A);
label_813F:;
    /* $813F: 85 */ maybe_trigger_vblank(3); nes_write(0x03, g_cpu.A);
label_8141:;
    /* $8141: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_8142:;
    /* $8142: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_8143:;
    /* $8143: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0xED + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0xED); g_cpu.A=r&0xFF; }
label_8145:;
    /* $8145: 85 */ maybe_trigger_vblank(3); nes_write(0x16, g_cpu.A);
label_8147:;
    /* $8147: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x66; FLAG_NZ(g_cpu.A);
label_8149:;
    /* $8149: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_814B:;
    /* $814B: 85 */ maybe_trigger_vblank(3); nes_write(0x17, g_cpu.A);
label_814D:;
    /* $814D: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xC175, -1); return;
label_8169:;
    /* $8169: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_818B;
label_816B:;
    /* $816B: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) goto label_816D;
label_816D:;
    /* $816D: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0x816D; g_rti_bank = 9; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_816E:;
    /* $816E: 80 */ maybe_trigger_vblank(2); /* NOP */
label_8170:;
    /* $8170: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x10); FLAG_NZ(g_cpu.X);
label_8172:;
    /* $8172: 86 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.X);
label_8174:;
    /* $8174: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x12); FLAG_NZ(g_cpu.A);
label_8176:;
    /* $8176: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0178); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EBAB(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8176, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8179:;
    /* $8179: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x12); FLAG_NZ(g_cpu.A);
label_817B:;
    /* $817B: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_817C:;
    /* $817C: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_817D:;
    /* $817D: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_817E:;
    /* $817E: 85 */ maybe_trigger_vblank(3); nes_write(0x05, g_cpu.A);
label_8180:;
    /* $8180: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x10; FLAG_NZ(g_cpu.A);
label_8182:;
    /* $8182: 85 */ maybe_trigger_vblank(3); nes_write(0x01, g_cpu.A);
label_8184:;
    /* $8184: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x11); FLAG_NZ(g_cpu.A);
label_8186:;
    /* $8186: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0xF0; FLAG_NZ(g_cpu.A);
label_8188:;
    /* $8188: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8189:;
    /* $8189: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_818A:;
    /* $818A: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_818B:;
    /* $818B: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_818C:;
    /* $818C: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_818D:;
    /* $818D: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_818E:;
    /* $818E: 84 */ maybe_trigger_vblank(3); nes_write(0x02, g_cpu.Y);
label_8190:;
    /* $8190: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8192:;
    /* $8192: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8193:;
    /* $8193: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x12); FLAG_NZ(g_cpu.A);
label_8195:;
    /* $8195: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x08; FLAG_NZ(g_cpu.A);
label_8197:;
    /* $8197: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_81A5;
label_8199:;
    /* $8199: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x7A00 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_819C:;
    /* $819C: 9D */ maybe_trigger_vblank(5); nes_write((0x0100 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_819F:;
    /* $819F: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x7B00 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_81A2:;
    /* $81A2: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x81AE, 9); return;
label_81A5:;
    /* $81A5: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x7C00 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_81A8:;
    /* $81A8: 9D */ maybe_trigger_vblank(5); nes_write((0x0100 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_81AB:;
    /* $81AB: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x7D00 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_81AE:;
    /* $81AE: 9D */ maybe_trigger_vblank(5); nes_write((0x0101 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_81B1:;
    /* $81B1: 86 */ maybe_trigger_vblank(3); nes_write(0x03, g_cpu.X);
label_81B3:;
    /* $81B3: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x7E00 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_81B6:;
    /* $81B6: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_81B7:;
    /* $81B7: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x02); FLAG_NZ(g_cpu.X);
label_81B9:;
    /* $81B9: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x05); FLAG_NZ(g_cpu.A);
label_81BB:;
    /* $81BB: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_81BC:;
    /* $81BC: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_81BD:;
    /* $81BD: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_81BE:;
    /* $81BE: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01C0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EC58(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81BE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81C1:;
    /* $81C1: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x03); FLAG_NZ(g_cpu.X);
label_81C3:;
    /* $81C3: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_81C4:;
    /* $81C4: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_81C5:;
    /* $81C5: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x02); FLAG_NZ(g_cpu.Y);
label_81C7:;
    /* $81C7: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_81C8:;
    /* $81C8: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x10; g_cpu.C=(g_cpu.Y>=0x10)?1:0; FLAG_NZ(r&0xFF); }
label_81CA:;
    /* $81CA: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_81D9;
label_81CC:;
    /* $81CC: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x00; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_81CE:;
    /* $81CE: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x00); FLAG_NZ(g_cpu.X);
label_81D0:;
    /* $81D0: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x12); FLAG_NZ(g_cpu.A);
label_81D2:;
    /* $81D2: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01D4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EBAB(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81D2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81D5:;
    /* $81D5: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_81D7:;
    /* $81D7: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_81D9:;
    /* $81D9: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x01; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_81DB:;
    /* $81DB: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_818E;
    }
label_81DD:;
    /* $81DD: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x05); FLAG_NZ(g_cpu.Y);
label_81DF:;
    /* $81DF: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_81E1:;
    /* $81E1: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_81E3:;
    /* $81E3: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x20; FLAG_NZ(g_cpu.A);
label_81E5:;
    /* $81E5: 85 */ maybe_trigger_vblank(3); nes_write(0x01, g_cpu.A);
label_81E7:;
    /* $81E7: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x8256 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_81EA:;
    /* $81EA: 85 */ maybe_trigger_vblank(3); nes_write(0x02, g_cpu.A);
label_81EC:;
    /* $81EC: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x826E + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_81EF:;
    /* $81EF: 85 */ maybe_trigger_vblank(3); nes_write(0x03, g_cpu.A);
label_81F1:;
    /* $81F1: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_81F3:;
    /* $81F3: 85 */ maybe_trigger_vblank(3); nes_write(0x16, g_cpu.A);
label_81F5:;
    /* $81F5: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_81F7:;
    /* $81F7: 85 */ maybe_trigger_vblank(3); nes_write(0x17, g_cpu.A);
label_81F9:;
    /* $81F9: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01FB); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC175, 9)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81F9, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81FC:;
    /* $81FC: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x05); FLAG_NZ(g_cpu.Y);
label_81FE:;
    /* $81FE: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x8286 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8201:;
    /* $8201: 85 */ maybe_trigger_vblank(3); nes_write(0x02, g_cpu.A);
label_8203:;
    /* $8203: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x829E + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8206:;
    /* $8206: 85 */ maybe_trigger_vblank(3); nes_write(0x03, g_cpu.A);
label_8208:;
    /* $8208: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x020A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC175, 9)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8208, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_820B:;
    /* $820B: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x05); FLAG_NZ(g_cpu.Y);
label_820D:;
    /* $820D: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x08; FLAG_NZ(g_cpu.A);
label_820F:;
    /* $820F: 85 */ maybe_trigger_vblank(3); nes_write(0x01, g_cpu.A);
label_8211:;
    /* $8211: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x82B6 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8214:;
    /* $8214: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0xC0; FLAG_NZ(g_cpu.A);
label_8216:;
    /* $8216: 85 */ maybe_trigger_vblank(3); nes_write(0x02, g_cpu.A);
label_8218:;
    /* $8218: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x23; FLAG_NZ(g_cpu.A);
label_821A:;
    /* $821A: 85 */ maybe_trigger_vblank(3); nes_write(0x03, g_cpu.A);
label_821C:;
    /* $821C: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xED; FLAG_NZ(g_cpu.A);
label_821E:;
    /* $821E: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_821F:;
    /* $821F: 79 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x82B6 + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8222:;
    /* $8222: 85 */ maybe_trigger_vblank(3); nes_write(0x16, g_cpu.A);
label_8224:;
    /* $8224: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x66; FLAG_NZ(g_cpu.A);
label_8226:;
    /* $8226: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_8228:;
    /* $8228: 85 */ maybe_trigger_vblank(3); nes_write(0x17, g_cpu.A);
label_822A:;
    /* $822A: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x022C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC175, 9)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x822A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_822D:;
    /* $822D: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x05); FLAG_NZ(g_cpu.Y);
label_822F:;
    /* $822F: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x82CE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8232:;
    /* $8232: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x3F; FLAG_NZ(g_cpu.A);
label_8234:;
    /* $8234: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0xC0; FLAG_NZ(g_cpu.A);
label_8236:;
    /* $8236: 85 */ maybe_trigger_vblank(3); nes_write(0x02, g_cpu.A);
label_8238:;
    /* $8238: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x82CE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_823B:;
    /* $823B: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x40; FLAG_NZ(g_cpu.A);
label_823D:;
    /* $823D: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8241;
label_823F:;
    /* $823F: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x08; FLAG_NZ(g_cpu.A);
label_8241:;
    /* $8241: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x23; FLAG_NZ(g_cpu.A);
label_8243:;
    /* $8243: 85 */ maybe_trigger_vblank(3); nes_write(0x03, g_cpu.A);
label_8245:;
    /* $8245: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xED; FLAG_NZ(g_cpu.A);
label_8247:;
    /* $8247: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_8248:;
    /* $8248: 79 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x82CE + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_824B:;
    /* $824B: 85 */ maybe_trigger_vblank(3); nes_write(0x16, g_cpu.A);
label_824D:;
    /* $824D: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x66; FLAG_NZ(g_cpu.A);
label_824F:;
    /* $824F: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_8251:;
    /* $8251: 85 */ maybe_trigger_vblank(3); nes_write(0x17, g_cpu.A);
label_8253:;
    /* $8253: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xC175, -1); return;
}

void func_AD74_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AD74_b9");
#endif
label_AD74:;
    /* $AD74: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AD76:;
    /* $AD76: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x18) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_AD78:;
    /* $AD78: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_AD79:;
    /* $AD79: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x10; FLAG_NZ(g_cpu.A);
label_AD7B:;
    /* $AD7B: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_AD7C:;
    /* $AD7C: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_AD7D:;
    /* $AD7D: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_AD7E:;
    /* $AD7E: 85 */ maybe_trigger_vblank(3); nes_write(0x03, g_cpu.A);
label_AD80:;
    /* $AD80: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_AD81:;
    /* $AD81: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x01; FLAG_NZ(g_cpu.A);
label_AD83:;
    /* $AD83: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x03); FLAG_NZ(g_cpu.A);
label_AD85:;
    /* $AD85: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_AD86:;
    /* $AD86: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xAD96 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AD89:;
    /* $AD89: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_AD8B:;
    /* $AD8B: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_AD8C:;
    /* $AD8C: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0xC0; g_cpu.C=(g_cpu.Y>=0xC0)?1:0; FLAG_NZ(r&0xFF); }
label_AD8E:;
    /* $AD8E: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_AD74;
    }
label_AD90:;
    /* $AD90: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x02); FLAG_NZ(g_cpu.X);
label_AD92:;
    /* $AD92: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_AD93:;
    /* $AD93: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0D5C), 9); return; }
label_AD95:;
    /* $AD95: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8404_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8404_b9");
#endif
label_8404:;
    /* $8404: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xA0; FLAG_NZ(g_cpu.Y);
label_8406:;
    /* $8406: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xA0; FLAG_NZ(g_cpu.Y);
label_8408:;
    /* $8408: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xA0; FLAG_NZ(g_cpu.Y);
label_840A:;
    /* $840A: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xA0; FLAG_NZ(g_cpu.Y);
label_840C:;
    /* $840C: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xA0; FLAG_NZ(g_cpu.Y);
label_840E:;
    /* $840E: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xA0; FLAG_NZ(g_cpu.Y);
label_8410:;
    /* $8410: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8412:;
    /* $8412: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8414:;
    /* $8414: 86 */ maybe_trigger_vblank(3); nes_write(0x83, g_cpu.X);
label_8416:;
    /* $8416: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x84 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8418:;
    /* $8418: 84 */ maybe_trigger_vblank(3); nes_write(0x82, g_cpu.Y);
label_841A:;
    /* $841A: 82 */ maybe_trigger_vblank(2); /* NOP */
label_841C:;
    /* $841C: 82 */ maybe_trigger_vblank(2); /* NOP */
label_841E:;
    /* $841E: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8420:;
    /* $8420: 89 */ maybe_trigger_vblank(2); /* NOP */
label_8422:;
    /* $8422: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_8423:;
    /* $8423: 8B */ maybe_trigger_vblank(2); /* ILLEGAL $8B — skip 2 */
label_8425:;
    /* $8425: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xA1 + g_cpu.X) & 0xFF), g_cpu.A);
label_8427:;
    /* $8427: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0xA08F); FLAG_NZ(g_cpu.X);
label_842A:;
    /* $842A: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0xA0A0); FLAG_NZ(g_cpu.A);
label_842D:;
    /* $842D: 82 */ maybe_trigger_vblank(2); /* NOP */
label_842F:;
    /* $842F: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8431:;
    /* $8431: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8433:;
    /* $8433: 42 */ maybe_trigger_vblank(2); /* ILLEGAL $42 — skip 1 */
label_8434:;
    /* $8434: 62 */ maybe_trigger_vblank(2); /* ILLEGAL $62 — skip 1 */
label_8435:;
    /* $8435: 42 */ maybe_trigger_vblank(2); /* ILLEGAL $42 — skip 1 */
label_8436:;
    /* $8436: 45 */ maybe_trigger_vblank(3); g_cpu.A ^= nes_read(0x46); FLAG_NZ(g_cpu.A);
label_8438:;
    /* $8438: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x43 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_843A:;
    /* $843A: 44 */ maybe_trigger_vblank(3); (void)nes_read(0x44); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_843C:;
    /* $843C: 42 */ maybe_trigger_vblank(2); /* ILLEGAL $42 — skip 1 */
label_843D:;
    /* $843D: 42 */ maybe_trigger_vblank(2); /* ILLEGAL $42 — skip 1 */
label_843E:;
    /* $843E: 42 */ maybe_trigger_vblank(2); /* ILLEGAL $42 — skip 1 */
label_843F:;
    /* $843F: 42 */ maybe_trigger_vblank(2); /* ILLEGAL $42 — skip 1 */
label_8440:;
    /* $8440: 42 */ maybe_trigger_vblank(2); /* ILLEGAL $42 — skip 1 */
label_8441:;
    /* $8441: 42 */ maybe_trigger_vblank(2); /* ILLEGAL $42 — skip 1 */
label_8442:;
    /* $8442: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0x49; FLAG_NZ(g_cpu.A);
label_8444:;
    /* $8444: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8445:;
    /* $8445: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8446:;
    /* $8446: 4B */ maybe_trigger_vblank(2); g_cpu.A &= 0x4C; g_cpu.C=g_cpu.A&1; g_cpu.A>>=1; FLAG_NZ(g_cpu.A);
label_8448:;
    /* $8448: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0x29 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_844A:;
    /* $844A: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x03F5), 9); return; }
label_844C:;
    /* $844C: 0D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read(0x0D0D); FLAG_NZ(g_cpu.A);
label_844F:;
    /* $844F: 0D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read(0x0D0D); FLAG_NZ(g_cpu.A);
label_8452:;
    /* $8452: 80 */ maybe_trigger_vblank(2); /* NOP */
label_8454:;
    /* $8454: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x08); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8456:;
    /* $8456: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x05 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8458:;
    /* $8458: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x02; FLAG_NZ(g_cpu.A);
label_845A:;
    /* $845A: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x0A; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_845C:;
    /* $845C: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x07 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_845E:;
    /* $845E: 0B */ maybe_trigger_vblank(2); g_cpu.A &= 0x80; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_8460:;
    /* $8460: 80 */ maybe_trigger_vblank(2); /* NOP */
label_8462:;
    /* $8462: 80 */ maybe_trigger_vblank(2); /* NOP */
label_8464:;
    /* $8464: 80 */ maybe_trigger_vblank(2); /* NOP */
label_8466:;
    /* $8466: 80 */ maybe_trigger_vblank(2); /* NOP */
label_8468:;
    /* $8468: 80 */ maybe_trigger_vblank(2); /* NOP */
label_846A:;
    /* $846A: 80 */ maybe_trigger_vblank(2); /* NOP */
label_846C:;
    /* $846C: 80 */ maybe_trigger_vblank(2); /* NOP */
label_846E:;
    /* $846E: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0400), 9); return; }
label_8470:;
    /* $8470: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0402), 9); return; }
label_8472:;
    /* $8472: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8404;
    }
label_8474:;
    /* $8474: 80 */ maybe_trigger_vblank(2); /* NOP */
label_8476:;
    /* $8476: 80 */ maybe_trigger_vblank(2); /* NOP */
label_8478:;
    /* $8478: 80 */ maybe_trigger_vblank(2); /* NOP */
label_847A:;
    /* $847A: 80 */ maybe_trigger_vblank(2); /* NOP */
label_847C:;
    /* $847C: 80 */ maybe_trigger_vblank(2); /* NOP */
label_847E:;
    /* $847E: 80 */ maybe_trigger_vblank(2); /* NOP */
label_8480:;
    /* $8480: 80 */ maybe_trigger_vblank(2); /* NOP */
label_8482:;
    /* $8482: 80 */ maybe_trigger_vblank(2); /* NOP */
label_8484:;
    /* $8484: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x08); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8486:;
    /* $8486: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x05 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8488:;
    /* $8488: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x02; FLAG_NZ(g_cpu.A);
label_848A:;
    /* $848A: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x0A; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_848C:;
    /* $848C: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x07 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_848E:;
    /* $848E: 0B */ maybe_trigger_vblank(2); g_cpu.A &= 0x80; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_8490:;
    /* $8490: 80 */ maybe_trigger_vblank(2); /* NOP */
label_8492:;
    /* $8492: 80 */ maybe_trigger_vblank(2); /* NOP */
label_8494:;
    /* $8494: 80 */ maybe_trigger_vblank(2); /* NOP */
label_8496:;
    /* $8496: 80 */ maybe_trigger_vblank(2); /* NOP */
label_8498:;
    /* $8498: 80 */ maybe_trigger_vblank(2); /* NOP */
label_849A:;
    /* $849A: 80 */ maybe_trigger_vblank(2); /* NOP */
label_849C:;
    /* $849C: 80 */ maybe_trigger_vblank(2); /* NOP */
label_849E:;
    /* $849E: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0430), 9); return; }
label_84A0:;
    /* $84A0: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0432), 9); return; }
label_84A2:;
    /* $84A2: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8434;
    }
label_84A4:;
    /* $84A4: 80 */ maybe_trigger_vblank(2); /* NOP */
label_84A6:;
    /* $84A6: 80 */ maybe_trigger_vblank(2); /* NOP */
label_84A8:;
    /* $84A8: 80 */ maybe_trigger_vblank(2); /* NOP */
label_84AA:;
    /* $84AA: 80 */ maybe_trigger_vblank(2); /* NOP */
label_84AC:;
    /* $84AC: 80 */ maybe_trigger_vblank(2); /* NOP */
label_84AE:;
    /* $84AE: 80 */ maybe_trigger_vblank(2); /* NOP */
label_84B0:;
    /* $84B0: 80 */ maybe_trigger_vblank(2); /* NOP */
label_84B2:;
    /* $84B2: 80 */ maybe_trigger_vblank(2); /* NOP */
label_84B4:;
    /* $84B4: 80 */ maybe_trigger_vblank(2); /* NOP */
label_84B6:;
    /* $84B6: 80 */ maybe_trigger_vblank(2); /* NOP */
label_84B8:;
    /* $84B8: 80 */ maybe_trigger_vblank(2); /* NOP */
label_84BA:;
    /* $84BA: 80 */ maybe_trigger_vblank(2); /* NOP */
label_84BC:;
    /* $84BC: 80 */ maybe_trigger_vblank(2); /* NOP */
label_84BE:;
    /* $84BE: 80 */ maybe_trigger_vblank(2); /* NOP */
label_84C0:;
    /* $84C0: 80 */ maybe_trigger_vblank(2); /* NOP */
label_84C2:;
    /* $84C2: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8454;
    }
label_84C4:;
    /* $84C4: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8456;
    }
label_84C6:;
    /* $84C6: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8448;
    }
label_84C8:;
    /* $84C8: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_845A;
    }
label_84CA:;
    /* $84CA: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_84CC;
label_84CC:;
    /* $84CC: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x02 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_84CE:;
    /* $84CE: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_84D0:;
    /* $84D0: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x07); FLAG_NZ(g_cpu.A);
label_84D2:;
    /* $84D2: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x07 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_84D4:;
    /* $84D4: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_84D6:;
    /* $84D6: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x07 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_84D8:;
    /* $84D8: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0467), 9); return; }
label_84DA:;
    /* $84DA: 8F */ maybe_trigger_vblank(4); nes_write(0x8090, g_cpu.A & g_cpu.X); /* SAX */
label_84DD:;
    /* $84DD: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_846E;
    }
label_84DF:;
    /* $84DF: 8C */ maybe_trigger_vblank(4); nes_write(0x8E86, g_cpu.Y);
label_84E2:;
    /* $84E2: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_84E3:;
    /* $84E3: 8F */ maybe_trigger_vblank(4); nes_write(0x8F8D, g_cpu.A & g_cpu.X); /* SAX */
label_84E6:;
    /* $84E6: 0F */ maybe_trigger_vblank(6); { uint16_t a=0x100F; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_84E9:;
    /* $84E9: 0F */ maybe_trigger_vblank(6); { uint16_t a=0x0F0F; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_84EC:;
    /* $84EC: 0F */ maybe_trigger_vblank(6); { uint16_t a=0x0F0F; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_84EF:;
    /* $84EF: 0B */ maybe_trigger_vblank(2); g_cpu.A &= 0x0A; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_84F1:;
    /* $84F1: 0B */ maybe_trigger_vblank(2); g_cpu.A &= 0x0A; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_84F3:;
    /* $84F3: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_84F4:;
    /* $84F4: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_84F5:;
    /* $84F5: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x90; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_84F7:;
    /* $84F7: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0489), 9); return; }
label_84F9:;
    /* $84F9: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x048B), 9); return; }
label_84FB:;
    /* $84FB: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x09); FLAG_NZ(g_cpu.A);
label_84FD:;
    /* $84FD: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x0C; FLAG_NZ(g_cpu.A);
label_84FF:;
    /* $84FF: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0509), 9); return; }
label_8501:;
    /* $8501: 0E */ maybe_trigger_vblank(6); { uint16_t a=0x070B; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8504:;
    /* $8504: 0C */ maybe_trigger_vblank(4); (void)nes_read(0x090F); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8507:;
    /* $8507: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8508:;
    /* $8508: 0D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read(0x0D09); FLAG_NZ(g_cpu.A);
label_850B:;
    /* $850B: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x0C; FLAG_NZ(g_cpu.A);
label_850D:;
    /* $850D: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x04); FLAG_NZ(g_cpu.A);
label_850F:;
    /* $850F: 0F */ maybe_trigger_vblank(6); { uint16_t a=0x0B0C; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8512:;
    /* $8512: 0F */ maybe_trigger_vblank(6); { uint16_t a=0x0910; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8515:;
    /* $8515: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_851F;
label_8517:;
    /* $8517: 0C */ maybe_trigger_vblank(4); (void)nes_read(0x100C); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_851A:;
    /* $851A: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_8528;
label_851C:;
    /* $851C: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_851D:;
    /* $851D: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x10; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_851F:;
    /* $851F: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_8531;
label_8521:;
    /* $8521: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_8530;
label_8523:;
    /* $8523: 0B */ maybe_trigger_vblank(2); g_cpu.A &= 0x10; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_8525:;
    /* $8525: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0537), 9); return; }
label_8527:;
    /* $8527: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_8528:;
    /* $8528: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x10 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_852A:;
    /* $852A: 0F */ maybe_trigger_vblank(6); { uint16_t a=0x0D0E; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_852D:;
    /* $852D: 0E */ maybe_trigger_vblank(6); { uint16_t a=0x0E07; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8530:;
    /* $8530: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_8531:;
    /* $8531: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x053B), 9); return; }
label_8533:;
    /* $8533: 0C */ maybe_trigger_vblank(4); (void)nes_read(0x1010); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8536:;
    /* $8536: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0541), 9); return; }
label_8538:;
    /* $8538: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0545), 9); return; }
label_853A:;
    /* $853A: 0F */ maybe_trigger_vblank(6); { uint16_t a=0x1090; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_853D:;
    /* $853D: 0F */ maybe_trigger_vblank(6); { uint16_t a=0x0E08; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8540:;
    /* $8540: 0B */ maybe_trigger_vblank(2); g_cpu.A &= 0x10; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_8542:;
    /* $8542: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_84D4;
    }
label_8544:;
    /* $8544: 8E */ maybe_trigger_vblank(4); nes_write(0x8E8F, g_cpu.X);
label_8547:;
    /* $8547: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x04D7), 9); return; }
label_8549:;
    /* $8549: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x04D9), 9); return; }
label_854B:;
    /* $854B: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x04DB), 9); return; }
label_854D:;
    /* $854D: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_84DD;
    }
label_854F:;
    /* $854F: 8F */ maybe_trigger_vblank(4); nes_write(0x8E90, g_cpu.A & g_cpu.X); /* SAX */
label_8552:;
    /* $8552: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_84E2;
    }
label_8554:;
    /* $8554: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x04E4), 9); return; }
label_8556:;
    /* $8556: 8D */ maybe_trigger_vblank(4); nes_write(0x908E, g_cpu.A);
label_8559:;
    /* $8559: 8E */ maybe_trigger_vblank(4); nes_write(0x8E90, g_cpu.X);
label_855C:;
    /* $855C: 80 */ maybe_trigger_vblank(2); /* NOP */
label_855E:;
    /* $855E: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_855F:;
    /* $855F: 0C */ maybe_trigger_vblank(4); (void)nes_read(0x0A0D); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8562:;
    /* $8562: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8563:;
    /* $8563: 0C */ maybe_trigger_vblank(4); (void)nes_read(0x090B); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8566:;
    /* $8566: 0F */ maybe_trigger_vblank(6); { uint16_t a=0x0F0F; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8569:;
    /* $8569: 0F */ maybe_trigger_vblank(6); { uint16_t a=0x070D; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_856C:;
    /* $856C: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_856D:;
    /* $856D: 0C */ maybe_trigger_vblank(4); (void)nes_read(0x090E); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8570:;
    /* $8570: 0D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read(0x0C0B); FLAG_NZ(g_cpu.A);
label_8573:;
    /* $8573: 0E */ maybe_trigger_vblank(6); { uint16_t a=0x100B; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8576:;
    /* $8576: 0B */ maybe_trigger_vblank(2); g_cpu.A &= 0x0A; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_8578:;
    /* $8578: 0F */ maybe_trigger_vblank(6); { uint16_t a=0x0610; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_857B:;
    /* $857B: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x0D; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_857D:;
    /* $857D: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_857E:;
    /* $857E: 0F */ maybe_trigger_vblank(6); { uint16_t a=0x0E0E; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8581:;
    /* $8581: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x0E); FLAG_NZ(g_cpu.A);
label_8583:;
    /* $8583: 0D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read(0x8F02); FLAG_NZ(g_cpu.A);
label_8586:;
    /* $8586: 0E */ maybe_trigger_vblank(6); { uint16_t a=0x100D; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8589:;
    /* $8589: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x0D; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_858B:;
    /* $858B: 0C */ maybe_trigger_vblank(4); (void)nes_read(0x100C); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_858E:;
    /* $858E: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x0F); FLAG_NZ(g_cpu.A);
label_8590:;
    /* $8590: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x06); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8592:;
    /* $8592: 0F */ maybe_trigger_vblank(6); { uint16_t a=0x1006; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8595:;
    /* $8595: 0F */ maybe_trigger_vblank(6); { uint16_t a=0x0C0D; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8598:;
    /* $8598: 0F */ maybe_trigger_vblank(6); { uint16_t a=0x0E10; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_859B:;
    /* $859B: 0B */ maybe_trigger_vblank(2); g_cpu.A &= 0x10; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_859D:;
    /* $859D: 0D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read(0x0D0B); FLAG_NZ(g_cpu.A);
label_85A0:;
    /* $85A0: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_85A1:;
    /* $85A1: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8533;
    }
label_85A3:;
    /* $85A3: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_85AE;
label_85A5:;
    /* $85A5: 0C */ maybe_trigger_vblank(4); (void)nes_read(0x0D0D); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_85A8:;
    /* $85A8: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_85B9;
label_85AA:;
    /* $85AA: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x0F; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_85AC:;
    /* $85AC: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x05BE), 9); return; }
label_85AE:;
    /* $85AE: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_85AF:;
    /* $85AF: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x05BD), 9); return; }
label_85B1:;
    /* $85B1: 0E */ maybe_trigger_vblank(6); { uint16_t a=0x100F; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_85B4:;
    /* $85B4: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_85C4;
label_85B6:;
    /* $85B6: 0D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read(0x090C); FLAG_NZ(g_cpu.A);
label_85B9:;
    /* $85B9: 0F */ maybe_trigger_vblank(6); { uint16_t a=0x0C10; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_85BC:;
    /* $85BC: 0D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read(0x0C09); FLAG_NZ(g_cpu.A);
label_85BF:;
    /* $85BF: 0B */ maybe_trigger_vblank(2); g_cpu.A &= 0x0A; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_85C1:;
    /* $85C1: 0D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read(0x0410); FLAG_NZ(g_cpu.A);
label_85C4:;
    /* $85C4: 0F */ maybe_trigger_vblank(6); { uint16_t a=0x1008; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_85C7:;
    /* $85C7: 0B */ maybe_trigger_vblank(2); g_cpu.A &= 0x8F; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_85C9:;
    /* $85C9: 0D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read(0x0010); FLAG_NZ(g_cpu.A);
label_85CC:;
    /* $85CC: 0F */ maybe_trigger_vblank(6); { uint16_t a=0x0D05; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_85CF:;
    /* $85CF: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x05DA), 9); return; }
label_85D1:;
    /* $85D1: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x07 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_85D3:;
    /* $85D3: 0D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read(0x060B); FLAG_NZ(g_cpu.A);
label_85D6:;
    /* $85D6: 0E */ maybe_trigger_vblank(6); { uint16_t a=0x0D11; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_85D9:;
    /* $85D9: 8F */ maybe_trigger_vblank(4); nes_write(0x0C09, g_cpu.A & g_cpu.X); /* SAX */
label_85DC:;
    /* $85DC: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x8F; FLAG_NZ(g_cpu.A);
label_85DE:;
    /* $85DE: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x10; FLAG_NZ(g_cpu.A);
label_85E0:;
    /* $85E0: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x05EF), 9); return; }
label_85E2:;
    /* $85E2: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x0F); FLAG_NZ(g_cpu.A);
label_85E4:;
    /* $85E4: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_85E5:;
    /* $85E5: 0F */ maybe_trigger_vblank(6); { uint16_t a=0x0F07; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_85E8:;
    /* $85E8: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x0E; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_85EA:;
    /* $85EA: 0E */ maybe_trigger_vblank(6); { uint16_t a=0x0F07; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_85ED:;
    /* $85ED: 0E */ maybe_trigger_vblank(6); { uint16_t a=0x0B0B; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_85F0:;
    /* $85F0: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x0A + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_85F2:;
    /* $85F2: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_85FF;
label_85F4:;
    /* $85F4: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x90); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_85F6:;
    /* $85F6: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x0B); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_85F8:;
    /* $85F8: 0E */ maybe_trigger_vblank(6); { uint16_t a=0x0A10; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_85FB:;
    /* $85FB: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x85FB); return;
label_85FC:;
    /* $85FC: 0E */ maybe_trigger_vblank(6); { uint16_t a=0x0C0F; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_85FF:;
    /* $85FF: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_8600:;
    /* $8600: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8601:;
    /* $8601: 0C */ maybe_trigger_vblank(4); (void)nes_read(0x070A); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8604:;
    /* $8604: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_8605:;
    /* $8605: 0F */ maybe_trigger_vblank(6); { uint16_t a=0x0F0E; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8608:;
    /* $8608: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x060F), 9); return; }
label_860A:;
    /* $860A: 0F */ maybe_trigger_vblank(6); { uint16_t a=0x0F0F; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_860D:;
    /* $860D: 0F */ maybe_trigger_vblank(6); { uint16_t a=0x1110; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8610:;
    /* $8610: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0622), 9); return; }
label_8612:;
    /* $8612: 11 */ maybe_trigger_vblank(5); g_cpu.A |= nes_read((nes_read16zp(0x10) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8614:;
    /* $8614: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_8626;
label_8616:;
    /* $8616: 0F */ maybe_trigger_vblank(6); { uint16_t a=0x1510; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8619:;
    /* $8619: 16 */ maybe_trigger_vblank(6); { uint16_t a=(0x17 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_861B:;
    /* $861B: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_861C:;
    /* $861C: 19 */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0x1B1A + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_861F:;
    /* $861F: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x05 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8621:;
    /* $8621: 0F */ maybe_trigger_vblank(6); { uint16_t a=0x0008; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8624:;
    /* $8624: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x02 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8626:;
    /* $8626: 14 */ maybe_trigger_vblank(4); (void)nes_read((0x0D + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8628:;
    /* $8628: 0D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read(0x140D); FLAG_NZ(g_cpu.A);
label_862B:;
    /* $862B: 14 */ maybe_trigger_vblank(4); (void)nes_read((0x11 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_862D:;
    /* $862D: 11 */ maybe_trigger_vblank(5); g_cpu.A |= nes_read((nes_read16zp(0x11) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_862F:;
    /* $862F: 11 */ maybe_trigger_vblank(5); g_cpu.A |= nes_read((nes_read16zp(0x11) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8631:;
    /* $8631: 11 */ maybe_trigger_vblank(5); g_cpu.A |= nes_read((nes_read16zp(0x11) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8633:;
    /* $8633: 11 */ maybe_trigger_vblank(5); g_cpu.A |= nes_read((nes_read16zp(0x11) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8635:;
    /* $8635: 11 */ maybe_trigger_vblank(5); g_cpu.A |= nes_read((nes_read16zp(0x1C) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8637:;
    /* $8637: 1C */ maybe_trigger_vblank(4); (void)nes_read((0x1C1C + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_863A:;
    /* $863A: 1C */ maybe_trigger_vblank(4); (void)nes_read((0x1C1C + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_863D:;
    /* $863D: 14 */ maybe_trigger_vblank(4); (void)nes_read((0x14 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_863F:;
    /* $863F: 14 */ maybe_trigger_vblank(4); (void)nes_read((0x14 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8641:;
    /* $8641: 14 */ maybe_trigger_vblank(4); (void)nes_read((0x13 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8643:;
    /* $8643: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x0A; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8645:;
    /* $8645: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8646:;
    /* $8646: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x07 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8648:;
    /* $8648: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x0A; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_864A:;
    /* $864A: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_864B:;
    /* $864B: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_864C:;
    /* $864C: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_864D:;
    /* $864D: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x0A; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_864F:;
    /* $864F: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x065B), 9); return; }
label_8651:;
    /* $8651: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x05); FLAG_NZ(g_cpu.A);
label_8653:;
    /* $8653: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x05); FLAG_NZ(g_cpu.A);
label_8655:;
    /* $8655: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_8667;
label_8657:;
    /* $8657: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x10; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8659:;
    /* $8659: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_865A:;
    /* $865A: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x0A; FLAG_NZ(g_cpu.A);
label_865C:;
    /* $865C: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x865C); return;
label_865D:;
    /* $865D: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x865D); return;
label_865E:;
    /* $865E: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x0E; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8660:;
    /* $8660: 0C */ maybe_trigger_vblank(4); (void)nes_read(0x0609); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8663:;
    /* $8663: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x06; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8665:;
    /* $8665: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x06; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8667:;
    /* $8667: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x0E; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8669:;
    /* $8669: 0E */ maybe_trigger_vblank(6); { uint16_t a=0x0906; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_866C:;
    /* $866C: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x00; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_866E:;
    /* $866E: 0E */ maybe_trigger_vblank(6); { uint16_t a=0x0E02; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8671:;
    /* $8671: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8672:;
    /* $8672: 0E */ maybe_trigger_vblank(6); { uint16_t a=0x0C0E; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8675:;
    /* $8675: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x0C; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8677:;
    /* $8677: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8678:;
    /* $8678: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8678); return;
label_8679:; return;
label_867C:; return;
label_867E:; return;
label_8681:; return;
label_8684:; return;
label_8685:; return;
label_8688:; return;
label_868B:; return;
label_868D:; return;
label_868F:; return;
label_8691:; return;
label_8693:; return;
label_8695:; return;
label_8697:; return;
label_8699:; return;
label_869B:; return;
label_869E:; return;
label_86A0:; return;
label_86A2:; return;
label_86A4:; return;
label_86A5:; return;
label_86A7:; return;
label_86A9:; return;
label_86AC:; return;
label_86AE:; return;
label_86B0:; return;
label_86B2:; return;
label_86B4:; return;
label_86B6:; return;
label_86B9:; return;
label_86BA:; return;
label_86BB:; return;
label_86BD:; return;
label_86BF:; return;
label_86C1:; return;
label_86C4:; return;
label_86C6:; return;
label_86C7:; return;
label_86C9:; return;
label_86CC:; return;
label_86CF:; return;
label_86D1:; return;
label_86D4:; return;
label_86D7:; return;
label_86D9:; return;
label_86DC:; return;
label_86DD:; return;
label_86DE:; return;
label_86E0:; return;
label_86E2:; return;
label_86E4:; return;
label_86E6:; return;
label_86E7:; return;
label_86E9:; return;
label_86EB:; return;
label_86EC:; return;
label_86EE:; return;
label_86F0:; return;
label_86F2:; return;
label_86F4:; return;
label_86F5:; return;
label_86F6:; return;
label_86F8:; return;
label_86FA:; return;
label_86FB:; return;
label_86FC:; return;
label_86FE:; return;
label_8700:; return;
label_8701:; return;
label_8703:; return;
label_8704:; return;
label_8705:; return;
label_8706:; return;
label_8707:; return;
label_870A:; return;
label_870C:; return;
label_870E:; return;
label_8710:; return;
label_8711:; return;
label_8712:; return;
label_8714:; return;
label_8716:; return;
label_8718:; return;
label_871A:; return;
label_871C:; return;
label_871D:; return;
label_871F:; return;
label_8721:; return;
label_8723:; return;
label_8725:; return;
label_8726:; return;
label_8728:; return;
label_8729:; return;
label_872A:; return;
label_872C:; return;
label_872F:; return;
label_8730:; return;
label_8732:; return;
label_8733:; return;
label_8736:; return;
label_8737:; return;
label_8739:; return;
label_873C:; return;
label_873D:; return;
label_873E:; return;
label_8740:; return;
label_8741:; return;
label_8742:; return;
label_8744:; return;
label_8746:; return;
label_8748:; return;
label_874A:; return;
label_874B:; return;
label_874E:; return;
label_8750:; return;
label_8752:; return;
label_8754:; return;
label_8756:; return;
label_8757:; return;
label_8758:; return;
label_8759:; return;
label_875A:; return;
label_875B:; return;
label_875C:; return;
label_875D:; return;
label_8760:; return;
label_8763:; return;
label_8765:; return;
label_8767:; return;
label_8769:; return;
label_876B:; return;
label_876E:; return;
label_8770:; return;
label_8772:; return;
label_8774:; return;
label_8777:; return;
label_8778:; return;
label_877A:; return;
label_877C:; return;
label_877E:; return;
label_8781:; return;
label_8784:; return;
label_8786:; return;
label_8788:; return;
label_878A:; return;
label_878B:; return;
label_878C:; return;
label_878D:; return;
label_8790:; return;
label_8793:; return;
label_8796:; return;
label_8798:; return;
label_879A:; return;
label_879C:; return;
label_879F:; return;
label_87A2:; return;
label_87A4:; return;
label_87A7:; return;
label_87A9:; return;
label_87AB:; return;
label_87AE:; return;
label_87B0:; return;
label_87B1:; return;
label_87B2:; return;
label_87B3:; return;
label_87B5:; return;
label_87B7:; return;
label_87BA:; return;
label_87BD:; return;
label_87BE:; return;
label_87C1:; return;
label_87C3:; return;
label_87C5:; return;
label_87C6:; return;
label_87C9:; return;
label_87CB:; return;
label_87CD:; return;
label_87CE:; return;
label_87D0:; return;
label_87D3:; return;
label_87D6:; return;
label_87D7:; return;
label_87D9:; return;
label_87DB:; return;
label_87DE:; return;
label_87DF:; return;
label_87E1:; return;
label_87E4:; return;
label_87E7:; return;
label_87EA:; return;
label_87ED:; return;
label_87F0:; return;
label_87F2:; return;
label_87F5:; return;
label_87F7:; return;
label_87F9:; return;
label_87FB:; return;
label_87FC:; return;
label_87FF:; return;
label_8801:; return;
label_8803:; return;
label_8805:; return;
label_8807:; return;
label_8809:; return;
label_880A:; return;
label_880C:; return;
label_880E:; return;
label_8811:; return;
label_8814:; return;
label_8816:; return;
label_8819:; return;
label_881B:; return;
label_881E:; return;
label_8821:; return;
label_8824:; return;
label_8826:; return;
label_8827:; return;
label_8829:; return;
label_882C:; return;
label_882E:; return;
label_8830:; return;
label_8831:; return;
label_8833:; return;
label_8835:; return;
label_8838:; return;
label_883A:; return;
label_883D:; return;
label_883F:; return;
label_8842:; return;
label_8844:; return;
label_8845:; return;
label_8846:; return;
label_8849:; return;
label_884C:; return;
label_884F:; return;
label_8851:; return;
label_8853:; return;
label_8855:; return;
label_8858:; return;
label_885A:; return;
label_885C:; return;
label_885E:; return;
label_8861:; return;
label_8864:; return;
label_8866:; return;
label_8868:; return;
label_8869:; return;
label_886C:; return;
label_886F:; return;
label_8872:; return;
label_8874:; return;
label_8877:; return;
label_8879:; return;
label_887B:; return;
label_887C:; return;
label_887D:; return;
label_887F:; return;
label_8881:; return;
label_8883:; return;
label_8884:; return;
label_8886:; return;
label_8888:; return;
label_888A:; return;
label_888D:; return;
label_888F:; return;
label_8890:; return;
label_8891:; return;
label_8894:; return;
label_8897:; return;
label_8899:; return;
label_889C:; return;
label_889F:; return;
label_88A2:; return;
label_88A5:; return;
label_88A7:; return;
label_88A9:; return;
label_88AB:; return;
label_88AC:; return;
label_88AF:; return;
label_88B1:; return;
label_88B2:; return;
label_88B4:; return;
label_88B6:; return;
label_88B9:; return;
label_88BB:; return;
label_88BE:; return;
label_88BF:; return;
label_88C1:; return;
label_88C2:; return;
label_88C3:; return;
label_88C5:; return;
label_88C7:; return;
label_88CA:; return;
label_88CB:; return;
label_88CE:; return;
label_88D1:; return;
label_88D4:; return;
label_88D7:; return;
label_88D9:; return;
label_88DA:; return;
label_88DD:; return;
label_88DE:; return;
label_88E0:; return;
label_88E3:; return;
label_88E6:; return;
label_88E9:; return;
label_88EC:; return;
label_88EF:; return;
label_88F2:; return;
label_88F5:; return;
label_88F8:; return;
label_88FA:; return;
label_88FD:; return;
label_88FE:; return;
label_8900:; return;
label_8903:; return;
label_8905:; return;
label_8906:; return;
label_8908:; return;
label_890B:; return;
label_890C:; return;
label_890F:; return;
label_8911:; return;
label_8912:; return;
label_8914:; return;
label_8916:; return;
label_8919:; return;
label_891B:; return;
label_891E:; return;
label_891F:; return;
label_8922:; return;
label_8924:; return;
label_8927:; return;
label_8928:; return;
label_892A:; return;
label_892C:; return;
label_892D:; return;
label_892F:; return;
label_8930:; return;
label_8933:; return;
label_8934:; return;
label_8936:; return;
label_8937:; return;
label_8939:; return;
label_893C:; return;
label_893D:; return;
label_893E:; return;
label_8940:; return;
label_8942:; return;
label_8943:; return;
label_8945:; return;
label_8947:; return;
label_8949:; return;
label_894C:; return;
label_894E:; return;
label_894F:; return;
label_8951:; return;
label_8954:; return;
label_8957:; return;
label_8958:; return;
label_895A:; return;
label_895B:; return;
label_895C:; return;
label_895E:; return;
label_8960:; return;
label_8962:; return;
label_8965:; return;
label_8968:; return;
label_896A:; return;
label_896D:; return;
label_896F:; return;
label_8972:; return;
label_8973:; return;
label_8975:; return;
label_8976:; return;
label_8978:; return;
label_897A:; return;
label_897C:; return;
label_897D:; return;
label_897E:; return;
label_8981:; return;
label_8983:; return;
label_8986:; return;
label_8988:; return;
label_898A:; return;
label_898C:; return;
label_898D:; return;
label_898F:; return;
label_8992:; return;
label_8994:; return;
label_8997:; return;
label_899A:; return;
label_899B:; return;
label_899D:; return;
label_899F:; return;
label_89A2:; return;
label_89A3:; return;
label_89A4:; return;
label_89A7:; return;
label_89AA:; return;
label_89AB:; return;
label_89AD:; return;
label_89AE:; return;
label_89B1:; return;
label_89B4:; return;
label_89B6:; return;
label_89B8:; return;
label_89BB:; return;
label_89BD:; return;
label_89C0:; return;
label_89C2:; return;
label_89C5:; return;
label_89C8:; return;
label_89CA:; return;
label_89CC:; return;
label_89CF:; return;
label_89D1:; return;
label_89D3:; return;
label_89D5:; return;
label_89D7:; return;
label_89DA:; return;
label_89DC:; return;
label_89DE:; return;
label_89E0:; return;
label_89E2:; return;
label_89E5:; return;
label_89E7:; return;
label_89E8:; return;
label_89EA:; return;
label_89ED:; return;
label_89EF:; return;
label_89F1:; return;
label_89F3:; return;
label_89F4:; return;
label_89F6:; return;
label_89F8:; return;
label_89FA:; return;
label_89FB:; return;
label_89FC:; return;
label_89FE:; return;
label_89FF:; return;
label_8A01:; return;
label_8A03:; return;
label_8A04:; return;
label_8A05:; return;
label_8A06:; return;
label_8A07:; return;
label_8A09:; return;
label_8A0B:; return;
label_8A0C:; return;
label_8A0D:; return;
label_8A10:; return;
label_8A12:; return;
label_8A13:; return;
label_8A14:; return;
label_8A15:; return;
label_8A16:; return;
label_8A17:; return;
label_8A18:; return;
label_8A19:; return;
label_8A1A:; return;
label_8A1B:; return;
label_8A1C:; return;
label_8A1D:; return;
label_8A1F:; return;
label_8A22:; return;
label_8A25:; return;
label_8A27:; return;
label_8A29:; return;
label_8A2B:; return;
label_8A2D:; return;
label_8A2F:; return;
label_8A31:; return;
label_8A33:; return;
label_8A35:; return;
label_8A36:; return;
label_8A38:; return;
label_8A3A:; return;
label_8A3B:; return;
label_8A3C:; return;
label_8A3D:; return;
label_8A3E:; return;
label_8A3F:; return;
label_8A40:; return;
label_8A42:; return;
label_8A44:; return;
label_8A45:; return;
label_8A46:; return;
label_8A47:; return;
label_8A48:; return;
label_8A49:; return;
label_8A4A:; return;
label_8A4B:; return;
label_8A4C:; return;
label_8A4D:; return;
label_8A4E:; return;
label_8A50:; return;
label_8A52:; return;
label_8A54:; return;
label_8A56:; return;
label_8A58:; return;
label_8A5B:; return;
label_8A5C:; return;
label_8A5E:; return;
label_8A5F:; return;
label_8A62:; return;
label_8A65:; return;
label_8A67:; return;
label_8A68:; return;
label_8A6A:; return;
label_8A6C:; return;
label_8A6D:; return;
label_8A6E:; return;
label_8A6F:; return;
label_8A71:; return;
label_8A72:; return;
label_8A74:; return;
label_8A75:; return;
label_8A76:; return;
label_8A77:; return;
label_8A78:; return;
label_8A79:; return;
label_8A7A:; return;
label_8A7B:; return;
label_8A7C:; return;
label_8A7D:; return;
label_8A7E:; return;
label_8A7F:; return;
label_8A80:; return;
label_8A82:; return;
label_8A84:; return;
label_8A86:; return;
label_8A88:; return;
label_8A8A:; return;
label_8A8C:; return;
label_8A8E:; return;
label_8A90:; return;
label_8A92:; return;
label_8A94:; return;
label_8A96:; return;
label_8A98:; return;
label_8A9A:; return;
label_8A9C:; return;
label_8A9E:; return;
label_8AA0:; return;
label_8AA2:; return;
label_8AA4:; return;
label_8AA6:; return;
label_8AA8:; return;
label_8AAA:; return;
label_8AAC:; return;
label_8AAE:; return;
label_8AB0:; return;
label_8AB2:; return;
label_8AB4:; return;
label_8AB6:; return;
label_8AB8:; return;
label_8ABA:; return;
label_8ABC:; return;
label_8ABE:; return;
label_8AC0:; return;
label_8AC2:; return;
label_8AC4:; return;
label_8AC6:; return;
label_8AC8:; return;
label_8ACA:; return;
label_8ACC:; return;
label_8ACE:; return;
label_8AD0:; return;
label_8AD2:; return;
label_8AD4:; return;
label_8AD6:; return;
label_8AD8:; return;
label_8ADA:; return;
label_8ADC:; return;
label_8ADE:; return;
label_8AE0:; return;
label_8AE2:; return;
label_8AE4:; return;
label_8AE6:; return;
label_8AE8:; return;
label_8AEA:; return;
label_8AEC:; return;
label_8AEE:; return;
label_8AF0:; return;
label_8AF2:; return;
label_8AF4:; return;
label_8AF6:; return;
label_8AF8:; return;
label_8AFA:; return;
label_8AFC:; return;
label_8AFE:; return;
label_8B00:; return;
label_8B02:; return;
label_8B04:; return;
label_8B06:; return;
label_8B08:; return;
label_8B0A:; return;
label_8B0C:; return;
label_8B0E:; return;
label_8B10:; return;
label_8B12:; return;
label_8B13:; return;
label_8B15:; return;
label_8B17:; return;
label_8B19:; return;
label_8B1B:; return;
label_8B1D:; return;
label_8B1F:; return;
label_8B21:; return;
label_8B23:; return;
label_8B25:; return;
label_8B27:; return;
label_8B29:; return;
label_8B2B:; return;
label_8B2D:; return;
label_8B2F:; return;
label_8B31:; return;
label_8B33:; return;
label_8B35:; return;
label_8B37:; return;
label_8B39:; return;
label_8B3B:; return;
label_8B3D:; return;
label_8B3F:; return;
label_8B41:; return;
label_8B43:; return;
label_8B45:; return;
label_8B47:; return;
label_8B49:; return;
label_8B4B:; return;
label_8B4D:; return;
label_8B4F:; return;
label_8B51:; return;
label_8B53:; return;
label_8B55:; return;
label_8B57:; return;
label_8B59:; return;
label_8B5B:; return;
label_8B5D:; return;
label_8B5F:; return;
label_8B61:; return;
label_8B63:; return;
label_8B65:; return;
label_8B67:; return;
label_8B69:; return;
label_8B6B:; return;
label_8B6D:; return;
label_8B6F:; return;
label_8B71:; return;
label_8B73:; return;
label_8B75:; return;
label_8B77:; return;
label_8B79:; return;
label_8B7B:; return;
label_8B7D:; return;
label_8B7F:; return;
label_8B81:; return;
label_8B83:; return;
label_8B85:; return;
label_8B87:; return;
label_8B89:; return;
label_8B8B:; return;
label_8B8D:; return;
label_8B8F:; return;
label_8B91:; return;
label_8B93:; return;
label_8B95:; return;
label_8B97:; return;
label_8B99:; return;
label_8B9B:; return;
label_8B9D:; return;
label_8B9F:; return;
label_8BA1:; return;
label_8BA3:; return;
label_8BA5:; return;
label_8BA7:; return;
label_8BA9:; return;
label_8BAB:; return;
label_8BAD:; return;
label_8BAF:; return;
label_8BB1:; return;
label_8BB3:; return;
label_8BB5:; return;
label_8BB7:; return;
label_8BB9:; return;
label_8BBB:; return;
label_8BBD:; return;
label_8BBF:; return;
label_8BC1:; return;
label_8BC3:; return;
label_8BC5:; return;
label_8BC7:; return;
label_8BCA:; return;
label_8BCD:; return;
label_8BD0:; return;
label_8BD2:; return;
label_8BD4:; return;
label_8BD6:; return;
label_8BD9:; return;
label_8BDB:; return;
label_8BDD:; return;
label_8BDF:; return;
label_8BE1:; return;
label_8BE3:; return;
label_8BE6:; return;
label_8BE8:; return;
label_8BEA:; return;
label_8BEB:; return;
label_8BEC:; return;
label_8BEF:; return;
label_8BF2:; return;
label_8BF4:; return;
label_8BF6:; return;
label_8BF8:; return;
label_8BF9:; return;
label_8BFB:; return;
label_8BFE:; return;
label_8C00:; return;
label_8C03:; return;
label_8C05:; return;
label_8C08:; return;
label_8C0B:; return;
label_8C0E:; return;
label_8C11:; return;
label_8C12:; return;
label_8C14:; return;
label_8C17:; return;
label_8C1A:; return;
label_8C1D:; return;
label_8C1F:; return;
label_8C22:; return;
label_8C24:; return;
label_8C26:; return;
label_8C28:; return;
label_8C2A:; return;
label_8C2C:; return;
label_8C2F:; return;
label_8C31:; return;
label_8C33:; return;
label_8C36:; return;
label_8C38:; return;
label_8C3B:; return;
label_8C3E:; return;
label_8C40:; return;
label_8C42:; return;
label_8C44:; return;
label_8C46:; return;
label_8C48:; return;
label_8C4A:; return;
label_8C4C:; return;
label_8C4E:; return;
label_8C51:; return;
label_8C53:; return;
label_8C56:; return;
label_8C59:; return;
label_8C5C:; return;
label_8C5F:; return;
label_8C62:; return;
label_8C64:; return;
label_8C66:; return;
label_8C67:; return;
label_8C69:; return;
label_8C6C:; return;
label_8C6E:; return;
label_8C71:; return;
label_8C73:; return;
label_8C76:; return;
label_8C79:; return;
label_8C7C:; return;
label_8C7F:; return;
label_8C81:; return;
label_8C83:; return;
label_8C86:; return;
label_8C88:; return;
label_8C8B:; return;
label_8C8D:; return;
label_8C90:; return;
label_8C92:; return;
label_8C94:; return;
label_8C96:; return;
label_8C97:; return;
label_8C9A:; return;
label_8C9D:; return;
label_8CA0:; return;
label_8CA3:; return;
label_8CA6:; return;
label_8CA8:; return;
label_8CAB:; return;
label_8CAE:; return;
label_8CB0:; return;
label_8CB3:; return;
label_8CB5:; return;
label_8CB8:; return;
label_8CBB:; return;
label_8CBC:; return;
label_8CBF:; return;
label_8CC2:; return;
label_8CC5:; return;
label_8CC7:; return;
label_8CC9:; return;
label_8CCC:; return;
label_8CCE:; return;
label_8CD1:; return;
label_8CD3:; return;
label_8CD6:; return;
label_8CD9:; return;
label_8CDC:; return;
label_8CDE:; return;
label_8CDF:; return;
label_8CE2:; return;
label_8CE5:; return;
label_8CE7:; return;
label_8CEA:; return;
label_8CEC:; return;
label_8CEF:; return;
label_8CF1:; return;
label_8CF3:; return;
label_8CF5:; return;
label_8CF7:; return;
label_8CFA:; return;
label_8CFC:; return;
label_8CFF:; return;
label_8D02:; return;
label_8D04:; return;
label_8D06:; return;
label_8D08:; return;
label_8D0A:; return;
label_8D0C:; return;
label_8D0F:; return;
label_8D11:; return;
label_8D14:; return;
label_8D17:; return;
label_8D19:; return;
label_8D1B:; return;
label_8D1D:; return;
label_8D1F:; return;
label_8D20:; return;
label_8D23:; return;
label_8D26:; return;
label_8D28:; return;
label_8D2B:; return;
label_8D2E:; return;
label_8D30:; return;
label_8D32:; return;
label_8D35:; return;
label_8D36:; return;
label_8D39:; return;
label_8D3C:; return;
label_8D3F:; return;
label_8D41:; return;
label_8D43:; return;
label_8D44:; return;
label_8D45:; return;
label_8D47:; return;
label_8D48:; return;
label_8D4A:; return;
label_8D4B:; return;
label_8D4E:; return;
label_8D4F:; return;
label_8D52:; return;
label_8D54:; return;
label_8D56:; return;
label_8D58:; return;
label_8D5A:; return;
label_8D5C:; return;
label_8D5F:; return;
label_8D62:; return;
label_8D64:; return;
label_8D66:; return;
label_8D68:; return;
label_8D6A:; return;
label_8D6C:; return;
label_8D6E:; return;
label_8D70:; return;
label_8D71:; return;
label_8D73:; return;
label_8D76:; return;
label_8D78:; return;
label_8D79:; return;
label_8D7B:; return;
label_8D7D:; return;
label_8D80:; return;
label_8D82:; return;
label_8D84:; return;
label_8D86:; return;
label_8D88:; return;
label_8D8A:; return;
label_8D8D:; return;
label_8D90:; return;
label_8D92:; return;
label_8D95:; return;
label_8D97:; return;
label_8D98:; return;
label_8D9A:; return;
label_8D9C:; return;
label_8D9F:; return;
label_8DA0:; return;
label_8DA2:; return;
label_8DA4:; return;
label_8DA7:; return;
label_8DA8:; return;
label_8DAB:; return;
label_8DAD:; return;
label_8DAF:; return;
label_8DB2:; return;
label_8DB4:; return;
label_8DB6:; return;
label_8DB9:; return;
label_8DBA:; return;
label_8DBB:; return;
label_8DBC:; return;
label_8DBD:; return;
label_8DC0:; return;
label_8DC2:; return;
label_8DC4:; return;
label_8DC6:; return;
label_8DC8:; return;
label_8DCA:; return;
label_8DCC:; return;
label_8DCD:; return;
label_8DCF:; return;
label_8DD1:; return;
label_8DD2:; return;
label_8DD3:; return;
label_8DD5:; return;
label_8DD7:; return;
label_8DD9:; return;
label_8DDB:; return;
label_8DDD:; return;
label_8DDF:; return;
label_8DE0:; return;
label_8DE3:; return;
label_8DE6:; return;
label_8DE9:; return;
label_8DEB:; return;
label_8DED:; return;
label_8DEF:; return;
label_8DF1:; return;
label_8DF4:; return;
label_8DF5:; return;
label_8DF7:; return;
label_8DFA:; return;
label_8DFD:; return;
label_8E00:; return;
label_8E01:; return;
label_8E04:; return;
label_8E06:; return;
label_8E07:; return;
label_8E08:; return;
label_8E0A:; return;
label_8E0D:; return;
label_8E0F:; return;
label_8E12:; return;
label_8E14:; return;
label_8E15:; return;
label_8E16:; return;
label_8E19:; return;
label_8E1B:; return;
label_8E1C:; return;
label_8E1D:; return;
label_8E20:; return;
label_8E21:; return;
label_8E23:; return;
label_8E25:; return;
label_8E27:; return;
label_8E28:; return;
label_8E2A:; return;
label_8E2D:; return;
label_8E30:; return;
label_8E33:; return;
label_8E35:; return;
label_8E38:; return;
label_8E3B:; return;
label_8E3D:; return;
label_8E3F:; return;
label_8E41:; return;
label_8E43:; return;
label_8E46:; return;
label_8E49:; return;
label_8E4B:; return;
label_8E4E:; return;
label_8E51:; return;
label_8E52:; return;
label_8E54:; return;
label_8E55:; return;
label_8E57:; return;
label_8E5A:; return;
label_8E5D:; return;
label_8E60:; return;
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
label_8E81:; return;
label_8E84:; return;
label_8E87:; return;
label_8E8A:; return;
label_8E8D:; return;
label_8E90:; return;
label_8E93:; return;
label_8E96:; return;
label_8E99:; return;
label_8E9C:; return;
label_8E9F:; return;
label_8EA2:; return;
label_8EA5:; return;
label_8EA8:; return;
label_8EAB:; return;
label_8EAE:; return;
label_8EB1:; return;
label_8EB4:; return;
label_8EB7:; return;
label_8EBA:; return;
label_8EBD:; return;
label_8EC0:; return;
label_8EC3:; return;
label_8EC6:; return;
label_8EC9:; return;
label_8ECC:; return;
label_8ECF:; return;
label_8ED2:; return;
label_8ED5:; return;
label_8ED8:; return;
label_8EDA:; return;
label_8EDC:; return;
label_8EDF:; return;
label_8EE1:; return;
label_8EE4:; return;
label_8EE6:; return;
label_8EE8:; return;
label_8EEB:; return;
label_8EED:; return;
label_8EF0:; return;
label_8EF3:; return;
label_8EF6:; return;
label_8EF9:; return;
label_8EFC:; return;
label_8EFF:; return;
label_8F02:; return;
label_8F05:; return;
label_8F08:; return;
label_8F0B:; return;
label_8F0E:; return;
label_8F11:; return;
label_8F13:; return;
label_8F15:; return;
label_8F17:; return;
label_8F19:; return;
label_8F1B:; return;
label_8F1D:; return;
label_8F20:; return;
label_8F23:; return;
label_8F26:; return;
label_8F29:; return;
label_8F2C:; return;
label_8F2F:; return;
label_8F32:; return;
label_8F35:; return;
label_8F38:; return;
label_8F3B:; return;
label_8F3E:; return;
label_8F41:; return;
label_8F44:; return;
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
label_8F6B:; return;
label_8F6E:; return;
label_8F71:; return;
label_8F74:; return;
label_8F77:; return;
label_8F7A:; return;
label_8F7D:; return;
label_8F80:; return;
label_8F83:; return;
label_8F85:; return;
label_8F87:; return;
label_8F89:; return;
label_8F8C:; return;
label_8F8D:; return;
label_8F8E:; return;
label_8F8F:; return;
label_8F90:; return;
label_8F91:; return;
label_8F92:; return;
label_8F93:; return;
label_8F94:; return;
label_8F95:; return;
label_8F96:; return;
label_8F97:; return;
label_8F99:; return;
label_8F9B:; return;
label_8F9E:; return;
label_8F9F:; return;
label_8FA2:; return;
label_8FA3:; return;
label_8FA4:; return;
label_8FA7:; return;
label_8FA8:; return;
label_8FAB:; return;
label_8FAE:; return;
label_8FAF:; return;
label_8FB1:; return;
label_8FB3:; return;
label_8FB6:; return;
label_8FB8:; return;
label_8FBB:; return;
label_8FBD:; return;
label_8FBF:; return;
label_8FC1:; return;
label_8FC2:; return;
label_8FC4:; return;
label_8FC6:; return;
label_8FC7:; return;
label_8FC9:; return;
label_8FCC:; return;
label_8FCE:; return;
label_8FCF:; return;
label_8FD1:; return;
label_8FD3:; return;
label_8FD5:; return;
label_8FD8:; return;
label_8FDA:; return;
label_8FDB:; return;
label_8FDE:; return;
label_8FE0:; return;
label_8FE3:; return;
label_8FE5:; return;
label_8FE8:; return;
label_8FEA:; return;
label_8FED:; return;
label_8FF0:; return;
label_8FF3:; return;
label_8FF6:; return;
label_8FF7:; return;
label_8FFA:; return;
label_8FFD:; return;
label_8FFF:; return;
label_9001:; return;
label_9004:; return;
label_9007:; return;
label_900A:; return;
label_900D:; return;
label_9010:; return;
label_9011:; return;
label_9014:; return;
label_9017:; return;
label_901A:; return;
label_901D:; return;
label_901F:; return;
label_9021:; return;
label_9023:; return;
label_9025:; return;
label_9027:; return;
label_902A:; return;
label_902C:; return;
label_902D:; return;
label_9030:; return;
label_9032:; return;
label_9034:; return;
label_9036:; return;
label_9038:; return;
label_903A:; return;
label_903D:; return;
label_903F:; return;
label_9042:; return;
label_9045:; return;
label_9046:; return;
label_9049:; return;
label_904B:; return;
label_904D:; return;
label_904F:; return;
label_9051:; return;
label_9054:; return;
label_9056:; return;
label_9059:; return;
label_905B:; return;
label_905D:; return;
label_905E:; return;
label_9061:; return;
label_9064:; return;
label_9067:; return;
label_906A:; return;
label_906C:; return;
label_906F:; return;
label_9072:; return;
label_9073:; return;
label_9075:; return;
label_9077:; return;
label_9079:; return;
label_907A:; return;
label_907D:; return;
label_9080:; return;
label_908E:; return;
label_9090:; return;
label_9091:; return;
label_9094:; return;
label_9096:; return;
label_9098:; return;
label_909B:; return;
label_909D:; return;
label_90A0:; return;
label_90A2:; return;
label_90A4:; return;
label_90A6:; return;
label_90A9:; return;
label_90AB:; return;
label_90AD:; return;
label_90AF:; return;
label_90B2:; return;
label_90B3:; return;
label_90B6:; return;
label_90B8:; return;
label_90B9:; return;
label_90BC:; return;
label_90BE:; return;
label_90C0:; return;
label_90C3:; return;
label_90C6:; return;
label_90C9:; return;
label_90CA:; return;
label_90CB:; return;
label_90CC:; return;
label_90CD:; return;
label_90CE:; return;
label_90CF:; return;
label_90D1:; return;
label_90D3:; return;
label_90D5:; return;
label_90D7:; return;
label_90D9:; return;
label_90DB:; return;
label_90DD:; return;
label_90DF:; return;
label_90E1:; return;
label_90E3:; return;
label_90E5:; return;
label_90E7:; return;
label_90E9:; return;
label_90EB:; return;
label_90ED:; return;
label_90EF:; return;
label_90F1:; return;
label_90F3:; return;
label_90F5:; return;
label_90F7:; return;
label_90F9:; return;
label_90FB:; return;
label_90FD:; return;
label_90FF:; return;
label_9101:; return;
label_9103:; return;
label_9105:; return;
label_9107:; return;
label_9109:; return;
label_910B:; return;
label_910D:; return;
label_910F:; return;
label_9111:; return;
label_9113:; return;
label_9115:; return;
label_9117:; return;
label_9119:; return;
label_911B:; return;
label_911D:; return;
label_911F:; return;
label_9121:; return;
label_9123:; return;
label_9125:; return;
label_9127:; return;
label_9129:; return;
label_912B:; return;
label_912D:; return;
label_912F:; return;
label_9131:; return;
label_9133:; return;
label_9135:; return;
label_9137:; return;
label_9139:; return;
label_913B:; return;
label_913D:; return;
label_913F:; return;
label_9141:; return;
label_9143:; return;
label_9145:; return;
label_9147:; return;
label_9149:; return;
label_914B:; return;
label_914D:; return;
label_914F:; return;
label_9151:; return;
label_9153:; return;
label_9155:; return;
label_9157:; return;
label_9159:; return;
label_915B:; return;
label_915D:; return;
label_915F:; return;
label_9161:; return;
label_9163:; return;
label_9165:; return;
label_9167:; return;
label_9169:; return;
label_916B:; return;
label_916D:; return;
label_916F:; return;
label_9171:; return;
label_9173:; return;
label_9175:; return;
label_9176:; return;
label_9177:; return;
label_9178:; return;
label_9179:; return;
label_917A:; return;
label_917B:; return;
label_917C:; return;
label_917D:; return;
label_917E:; return;
label_917F:; return;
label_9180:; return;
label_9181:; return;
label_9182:; return;
label_9183:; return;
label_9184:; return;
label_9185:; return;
label_9186:; return;
label_9187:; return;
label_9188:; return;
label_9189:; return;
label_918A:; return;
label_918B:; return;
label_918C:; return;
label_918D:; return;
label_918E:; return;
label_918F:; return;
label_9190:; return;
label_9191:; return;
label_9192:; return;
label_9193:; return;
label_9194:; return;
label_9195:; return;
label_9196:; return;
label_9197:; return;
label_9198:; return;
label_9199:; return;
label_919A:; return;
label_919B:; return;
label_919E:; return;
label_91A1:; return;
label_91A4:; return;
label_91A7:; return;
label_91AA:; return;
label_91AD:; return;
label_91B0:; return;
label_91B3:; return;
label_91B6:; return;
label_91B9:; return;
label_91BC:; return;
label_91BF:; return;
label_91C0:; return;
label_91C1:; return;
label_91C2:; return;
label_91C3:; return;
label_91C4:; return;
label_91C5:; return;
label_91C6:; return;
label_91C7:; return;
label_91C8:; return;
label_91C9:; return;
label_91CA:; return;
label_91CB:; return;
label_91CC:; return;
label_91CD:; return;
label_91CE:; return;
label_91CF:; return;
label_91D0:; return;
label_91D1:; return;
label_91D2:; return;
label_91D3:; return;
label_91D4:; return;
label_91D5:; return;
label_91D6:; return;
label_91D7:; return;
label_91D8:; return;
label_91D9:; return;
label_91DA:; return;
label_91DB:; return;
label_91DC:; return;
label_91DD:; return;
label_91DE:; return;
label_91DF:; return;
label_91E0:; return;
label_91E1:; return;
label_91E2:; return;
label_91E3:; return;
label_91E6:; return;
label_91E9:; return;
label_91EC:; return;
label_91EF:; return;
label_91F2:; return;
label_91F5:; return;
label_91F8:; return;
label_91FB:; return;
label_91FE:; return;
label_9201:; return;
label_9204:; return;
label_9207:; return;
label_920A:; return;
label_920D:; return;
label_9210:; return;
label_9213:; return;
label_9214:; return;
label_9215:; return;
label_9216:; return;
label_9217:; return;
label_9219:; return;
label_921A:; return;
label_921B:; return;
label_921C:; return;
label_921E:; return;
label_921F:; return;
label_9221:; return;
label_9223:; return;
label_9224:; return;
label_9225:; return;
label_9226:; return;
label_9228:; return;
label_9229:; return;
label_922B:; return;
label_922E:; return;
label_9231:; return;
label_9232:; return;
label_9233:; return;
label_9236:; return;
label_9237:; return;
label_9238:; return;
label_923B:; return;
label_923C:; return;
label_923E:; return;
label_923F:; return;
label_9241:; return;
label_9243:; return;
label_9244:; return;
label_9246:; return;
label_9249:; return;
label_924C:; return;
label_924F:; return;
label_9251:; return;
label_9253:; return;
label_9255:; return;
label_9257:; return;
label_9259:; return;
label_925B:; return;
label_925D:; return;
label_925F:; return;
label_9261:; return;
label_9262:; return;
label_9264:; return;
label_9266:; return;
label_9268:; return;
label_926A:; return;
label_926C:; return;
label_926D:; return;
label_926F:; return;
label_9271:; return;
label_9273:; return;
label_9275:; return;
label_9276:; return;
label_9278:; return;
label_927A:; return;
label_927B:; return;
label_927D:; return;
label_927F:; return;
label_9280:; return;
label_9281:; return;
label_9283:; return;
label_9285:; return;
label_9287:; return;
label_9289:; return;
label_928B:; return;
label_928D:; return;
label_928F:; return;
label_9291:; return;
label_9293:; return;
label_9294:; return;
label_9296:; return;
label_9298:; return;
label_9299:; return;
label_929B:; return;
label_929D:; return;
label_929F:; return;
label_92A1:; return;
label_92A2:; return;
label_92A4:; return;
label_92A6:; return;
label_92A8:; return;
label_92AA:; return;
label_92AB:; return;
label_92AC:; return;
label_92AE:; return;
label_92B0:; return;
label_92B2:; return;
label_92B3:; return;
label_92B4:; return;
label_92B6:; return;
label_92B7:; return;
label_92B9:; return;
label_92BB:; return;
label_92BC:; return;
label_92BE:; return;
label_92C0:; return;
label_92C1:; return;
label_92C3:; return;
label_92C5:; return;
label_92C6:; return;
label_92C8:; return;
label_92CA:; return;
label_92CB:; return;
label_92CD:; return;
label_92CF:; return;
label_92D1:; return;
label_92D3:; return;
label_92D6:; return;
label_92D8:; return;
label_92DA:; return;
label_92DC:; return;
label_92DE:; return;
label_92E0:; return;
label_92E2:; return;
label_92E3:; return;
label_92E5:; return;
label_92E7:; return;
label_92E9:; return;
label_92EC:; return;
label_92EF:; return;
label_92F1:; return;
label_92F2:; return;
label_92F3:; return;
label_92F5:; return;
label_92F7:; return;
label_92F9:; return;
label_92FB:; return;
label_92FE:; return;
label_9300:; return;
label_9301:; return;
label_9302:; return;
label_9304:; return;
label_9306:; return;
label_9307:; return;
label_9309:; return;
label_930B:; return;
label_930D:; return;
label_930F:; return;
label_9311:; return;
label_9313:; return;
label_9315:; return;
label_9317:; return;
label_9318:; return;
label_931A:; return;
label_931C:; return;
label_931D:; return;
label_931F:; return;
label_9320:; return;
label_9322:; return;
label_9324:; return;
label_9325:; return;
label_9327:; return;
label_9329:; return;
label_932B:; return;
label_932D:; return;
label_932F:; return;
label_9331:; return;
label_9333:; return;
label_9335:; return;
label_9337:; return;
label_933A:; return;
label_933C:; return;
label_933E:; return;
label_9340:; return;
label_9342:; return;
label_9344:; return;
label_9346:; return;
label_9349:; return;
label_934B:; return;
label_934C:; return;
label_934E:; return;
label_9350:; return;
label_9351:; return;
label_9353:; return;
label_9355:; return;
label_9357:; return;
label_9359:; return;
label_935B:; return;
label_935D:; return;
label_935E:; return;
label_9361:; return;
label_9362:; return;
label_9364:; return;
label_9365:; return;
label_9366:; return;
label_9368:; return;
label_9369:; return;
label_936B:; return;
label_936E:; return;
label_9371:; return;
label_9373:; return;
label_9376:; return;
label_9378:; return;
label_937A:; return;
label_937C:; return;
label_937E:; return;
label_9380:; return;
label_9382:; return;
label_9383:; return;
label_9384:; return;
label_9386:; return;
label_9389:; return;
label_938C:; return;
label_938E:; return;
label_9390:; return;
label_9392:; return;
label_9393:; return;
label_9394:; return;
label_9396:; return;
label_9399:; return;
label_939A:; return;
label_939C:; return;
label_939D:; return;
label_939F:; return;
label_93A1:; return;
label_93A3:; return;
label_93A4:; return;
label_93A6:; return;
label_93A7:; return;
label_93AA:; return;
label_93AC:; return;
label_93AF:; return;
label_93B1:; return;
label_93B4:; return;
label_93B6:; return;
label_93B8:; return;
label_93B9:; return;
label_93BC:; return;
label_93BD:; return;
label_93BF:; return;
label_93C0:; return;
label_93C2:; return;
label_93C4:; return;
label_93C6:; return;
label_93C8:; return;
label_93CA:; return;
label_93CC:; return;
label_93CE:; return;
label_93CF:; return;
label_93D1:; return;
label_93D3:; return;
label_93D4:; return;
label_93D6:; return;
label_93D8:; return;
label_93D9:; return;
label_93DB:; return;
label_93DC:; return;
label_93DD:; return;
label_93DE:; return;
label_93E0:; return;
label_93E2:; return;
label_93E3:; return;
label_93E5:; return;
label_93E7:; return;
label_93E8:; return;
label_93EA:; return;
label_93EC:; return;
label_93EE:; return;
label_93EF:; return;
label_93F1:; return;
label_93F2:; return;
label_93F3:; return;
label_93F4:; return;
label_93F6:; return;
label_93F8:; return;
label_93F9:; return;
label_93FB:; return;
label_93FC:; return;
label_93FE:; return;
label_9400:; return;
label_9402:; return;
label_9403:; return;
label_9406:; return;
label_9408:; return;
label_940A:; return;
label_940C:; return;
label_940D:; return;
label_9410:; return;
label_9412:; return;
label_9415:; return;
label_9417:; return;
label_941A:; return;
label_941D:; return;
label_941F:; return;
label_9421:; return;
label_9424:; return;
label_9426:; return;
label_9428:; return;
label_942A:; return;
label_942B:; return;
label_942E:; return;
label_9430:; return;
label_9433:; return;
label_9435:; return;
label_9437:; return;
label_9439:; return;
label_943A:; return;
label_943C:; return;
label_943E:; return;
label_943F:; return;
label_9441:; return;
label_9443:; return;
label_9444:; return;
label_9446:; return;
label_9448:; return;
label_9449:; return;
label_944B:; return;
label_944C:; return;
label_944D:; return;
label_944E:; return;
label_9450:; return;
label_9451:; return;
label_9452:; return;
label_9453:; return;
label_9455:; return;
label_9456:; return;
label_9458:; return;
label_945A:; return;
}

void func_8467_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8467_b9");
#endif
label_8467:;
    /* $8467: 80 */ maybe_trigger_vblank(2); /* NOP */
label_8469:;
    /* $8469: 80 */ maybe_trigger_vblank(2); /* NOP */
label_846B:;
    /* $846B: 80 */ maybe_trigger_vblank(2); /* NOP */
label_846D:;
    /* $846D: 80 */ maybe_trigger_vblank(2); /* NOP */
label_846F:;
    /* $846F: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0401), 9); return; }
label_8471:;
    /* $8471: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0403), 9); return; }
label_8473:;
    /* $8473: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x03F5), 9); return; }
label_8475:;
    /* $8475: 80 */ maybe_trigger_vblank(2); /* NOP */
label_8477:;
    /* $8477: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x03F9), 9); return; }
label_8479:;
    /* $8479: 80 */ maybe_trigger_vblank(2); /* NOP */
label_847B:;
    /* $847B: 80 */ maybe_trigger_vblank(2); /* NOP */
label_847D:;
    /* $847D: 80 */ maybe_trigger_vblank(2); /* NOP */
label_847F:;
    /* $847F: 80 */ maybe_trigger_vblank(2); /* NOP */
label_8481:;
    /* $8481: 80 */ maybe_trigger_vblank(2); /* NOP */
label_8483:;
    /* $8483: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8483); return;
}

void func_8C6A_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8C6A_b9");
#endif
label_8C6A:;
    /* $8C6A: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8C6B:;
    /* $8C6B: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0xAAA5); FLAG_NZ(g_cpu.X);
label_8C6E:;
    /* $8C6E: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0xA4B1); FLAG_NZ(g_cpu.Y);
label_8C71:;
    /* $8C71: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0xAE); FLAG_NZ(g_cpu.X);
label_8C73:;
    /* $8C73: BF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0xAFAE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8C76:;
    /* $8C76: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0xACA1); FLAG_NZ(g_cpu.X);
label_8C79:;
    /* $8C79: AF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read(0xAFA8); FLAG_NZ(g_cpu.A);
label_8C7C:;
    /* $8C7C: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0xAFAD); FLAG_NZ(g_cpu.Y);
label_8C7F:;
    /* $8C7F: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xAB; FLAG_NZ(g_cpu.X);
label_8C81:;
    /* $8C81: AB */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X = 0xAC; FLAG_NZ(g_cpu.A);
label_8C83:;
    /* $8C83: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0xACA8); FLAG_NZ(g_cpu.X);
label_8C86:;
    /* $8C86: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0xA4); FLAG_NZ(g_cpu.X);
label_8C88:;
    /* $8C88: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0xAEA1); FLAG_NZ(g_cpu.X);
label_8C8B:;
    /* $8C8B: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xAB; FLAG_NZ(g_cpu.A);
label_8C8D:;
    /* $8C8D: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0xAFAD); FLAG_NZ(g_cpu.Y);
label_8C90:;
    /* $8C90: AB */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X = 0xAE; FLAG_NZ(g_cpu.A);
label_8C92:;
    /* $8C92: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0C3E), 9); return; }
label_8C94:;
    /* $8C94: A7 */ maybe_trigger_vblank(3); g_cpu.A = g_cpu.X = nes_read(0xA9); FLAG_NZ(g_cpu.A);
label_8C96:;
    /* $8C96: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8C97:;
    /* $8C97: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0xB0B0); FLAG_NZ(g_cpu.Y);
label_8C9A:;
    /* $8C9A: BF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0xACA7 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8C9D:;
    /* $8C9D: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0xAFAD); FLAG_NZ(g_cpu.Y);
label_8CA0:;
    /* $8CA0: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0xB0B0); FLAG_NZ(g_cpu.A);
label_8CA3:;
    /* $8CA3: BF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0xADA8 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8CA6:;
    /* $8CA6: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0xAA); FLAG_NZ(g_cpu.A);
label_8CA8:;
    /* $8CA8: AF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read(0xADAE); FLAG_NZ(g_cpu.A);
label_8CAB:;
    /* $8CAB: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0xA9AA); FLAG_NZ(g_cpu.Y);
label_8CAE:;
    /* $8CAE: AB */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X = 0xAF; FLAG_NZ(g_cpu.A);
label_8CB0:;
    /* $8CB0: AF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read(0xABAB); FLAG_NZ(g_cpu.A);
label_8CB3:;
    /* $8CB3: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xAB; FLAG_NZ(g_cpu.A);
label_8CB5:;
    /* $8CB5: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0xABA5); FLAG_NZ(g_cpu.A);
label_8CB8:;
    /* $8CB8: AF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read(0xADA7); FLAG_NZ(g_cpu.A);
label_8CBB:;
    /* $8CBB: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8CBC:;
    /* $8CBC: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0xAFA7); FLAG_NZ(g_cpu.A);
label_8CBF:;
    /* $8CBF: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0xBEAF); FLAG_NZ(g_cpu.A);
label_8CC2:;
    /* $8CC2: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0xACA0); FLAG_NZ(g_cpu.X);
label_8CC5:;
    /* $8CC5: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8C6A;
    }
label_8CC7:;
    /* $8CC7: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0xA8); FLAG_NZ(g_cpu.Y);
label_8CC9:;
    /* $8CC9: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0xA3AC); FLAG_NZ(g_cpu.A);
label_8CCC:;
    /* $8CCC: AB */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X = 0xB0; FLAG_NZ(g_cpu.A);
label_8CCE:;
    /* $8CCE: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0xA5AF); FLAG_NZ(g_cpu.X);
label_8CD1:;
    /* $8CD1: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0xA5); FLAG_NZ(g_cpu.Y);
label_8CD3:;
    /* $8CD3: AF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read(0xAFA4); FLAG_NZ(g_cpu.A);
label_8CD6:;
    /* $8CD6: AF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read(0xA4AC); FLAG_NZ(g_cpu.A);
label_8CD9:;
    /* $8CD9: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0xAEA1); FLAG_NZ(g_cpu.A);
label_8CDC:;
    /* $8CDC: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0xB1); FLAG_NZ(g_cpu.X);
label_8CDE:;
    /* $8CDE: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8CDF:;
    /* $8CDF: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0xAAAD); FLAG_NZ(g_cpu.X);
label_8CE2:;
    /* $8CE2: AF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read(0xA8AA); FLAG_NZ(g_cpu.A);
label_8CE5:;
    /* $8CE5: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xBF; FLAG_NZ(g_cpu.A);
label_8CE7:;
    /* $8CE7: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0xADBF); FLAG_NZ(g_cpu.Y);
label_8CEA:;
    /* $8CEA: A7 */ maybe_trigger_vblank(3); g_cpu.A = g_cpu.X = nes_read(0xAF); FLAG_NZ(g_cpu.A);
label_8CEC:;
    /* $8CEC: BF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0xACAB + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8CEF:;
    /* $8CEF: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8CB0;
    }
label_8CF1:;
    /* $8CF1: A1 */ maybe_trigger_vblank(6); g_cpu.A = nes_read(nes_read16zp((0xAD + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8CF3:;
    /* $8CF3: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0CA1), 9); return; }
label_8CF5:;
    /* $8CF5: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0xB0); FLAG_NZ(g_cpu.A);
label_8CF7:;
    /* $8CF7: AF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read(0xA9A1); FLAG_NZ(g_cpu.A);
label_8CFA:;
    /* $8CFA: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xB0; FLAG_NZ(g_cpu.A);
label_8CFC:;
    /* $8CFC: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0xB0B0); FLAG_NZ(g_cpu.A);
label_8CFF:;
    /* $8CFF: BF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0xB0B0 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D02:;
    /* $8D02: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0CB4), 9); return; }
label_8D04:;
    /* $8D04: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0CB7), 9); return; }
label_8D06:;
    /* $8D06: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8CB8;
    }
label_8D08:;
    /* $8D08: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0CBA), 9); return; }
label_8D0A:;
    /* $8D0A: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0xB1) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D0C:;
    /* $8D0C: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x44B1); FLAG_NZ(g_cpu.A);
label_8D0F:;
    /* $8D0F: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0C98), 9); return; }
label_8D11:;
    /* $8D11: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0D13); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x2838, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8D11, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8D14:;
    /* $8D14: 3E */ maybe_trigger_vblank(7); { uint16_t a=(0x32E5 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8D17:;
    /* $8D17: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x82) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8D19:;
    /* $8D19: D3 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0x30) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8D1B:;
    /* $8D1B: EB */ maybe_trigger_vblank(2); { uint8_t m=0x4C; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8D1D:;
    /* $8D1D: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0xA9); FLAG_NZ(g_cpu.Y);
label_8D1F:;
    /* $8D1F: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D20:;
    /* $8D20: D9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x78B1 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8D23:;
    /* $8D23: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x1764); FLAG_NZ(g_cpu.X);
label_8D26:;
    /* $8D26: 50 */ maybe_trigger_vblank(2); if (!g_cpu.V) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8D23;
    }
label_8D28:;
    /* $8D28: 3C */ maybe_trigger_vblank(4); (void)nes_read((0xED09 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8D2B:;
    /* $8D2B: 2D */ maybe_trigger_vblank(4); g_cpu.A &= nes_read(0x917E); FLAG_NZ(g_cpu.A);
label_8D2E:;
    /* $8D2E: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0xDD); FLAG_NZ(g_cpu.Y);
label_8D30:;
    /* $8D30: 16 */ maybe_trigger_vblank(6); { uint16_t a=(0x3C + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8D32:;
    /* $8D32: 4F */ maybe_trigger_vblank(6); { uint16_t a=0xE2EC; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8D35:;
    /* $8D35: D8 */ maybe_trigger_vblank(2); g_cpu.D = 0;
label_8D36:;
    /* $8D36: CE */ maybe_trigger_vblank(6); { uint16_t a=0xD1C9; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8D39:;
    /* $8D39: 3F */ maybe_trigger_vblank(7); { uint16_t a=(0x8D42 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_8D3C:;
    /* $8D3C: 9C */ maybe_trigger_vblank(5); /* ILLEGAL $9C — skip 3 */
label_8D3F:;
    /* $8D3F: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0xA1; FLAG_NZ(g_cpu.A);
label_8D41:;
    /* $8D41: D1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0x68) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8D43:;
    /* $8D43: 22 */ maybe_trigger_vblank(2); /* ILLEGAL $22 — skip 1 */
label_8D44:;
    /* $8D44: 52 */ maybe_trigger_vblank(2); /* ILLEGAL $52 — skip 1 */
label_8D45:;
    /* $8D45: 37 */ maybe_trigger_vblank(6); { uint16_t a=(0xE2 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_8D47:;
    /* $8D47: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8D48:;
    /* $8D48: 17 */ maybe_trigger_vblank(6); { uint16_t a=(0x62 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8D4A:;
    /* $8D4A: 7A */ maybe_trigger_vblank(2); /* NOP */
label_8D4B:;
    /* $8D4B: 7F */ maybe_trigger_vblank(7); { uint16_t a=(0xC374 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8D4E:;
    /* $8D4E: 52 */ maybe_trigger_vblank(2); /* ILLEGAL $52 — skip 1 */
label_8D4F:;
    /* $8D4F: DF */ maybe_trigger_vblank(7); { uint16_t a=(0x7FC4 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8D52:;
    /* $8D52: B5 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x5E + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_8D54:;
    /* $8D54: A7 */ maybe_trigger_vblank(3); g_cpu.A = g_cpu.X = nes_read(0xE4); FLAG_NZ(g_cpu.A);
label_8D56:;
    /* $8D56: 76 */ maybe_trigger_vblank(6); { uint16_t a=(0x5B + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8D58:;
    /* $8D58: C5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x67); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8D5A:;
    /* $8D5A: 27 */ maybe_trigger_vblank(5); { uint16_t a=0x6F; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_8D5C:;
    /* $8D5C: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x6F84 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8D5F:;
    /* $8D5F: D9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xDAEE + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8D62:;
    /* $8D62: 25 */ maybe_trigger_vblank(3); g_cpu.A &= nes_read(0x6E); FLAG_NZ(g_cpu.A);
label_8D64:;
    /* $8D64: F3 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0xC0) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8D66:;
    /* $8D66: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x88; FLAG_NZ(g_cpu.Y);
label_8D68:;
    /* $8D68: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x06; FLAG_NZ(g_cpu.A);
label_8D6A:;
    /* $8D6A: A1 */ maybe_trigger_vblank(6); g_cpu.A = nes_read(nes_read16zp((0x59 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8D6C:;
    /* $8D6C: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0xC7 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8D6E:;
    /* $8D6E: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0x56 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8D70:;
    /* $8D70: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8D70); return;
}

void func_8CA1_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8CA1_b9");
#endif
label_8CA1:;
    /* $8CA1: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0C53), 9); return; }
label_8CA3:;
    /* $8CA3: BF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0xADA8 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8CA6:;
    /* $8CA6: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0xAA); FLAG_NZ(g_cpu.A);
label_8CA8:;
    /* $8CA8: AF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read(0xADAE); FLAG_NZ(g_cpu.A);
label_8CAB:;
    /* $8CAB: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0xA9AA); FLAG_NZ(g_cpu.Y);
label_8CAE:;
    /* $8CAE: AB */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X = 0xAF; FLAG_NZ(g_cpu.A);
label_8CB0:;
    /* $8CB0: AF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read(0xABAB); FLAG_NZ(g_cpu.A);
label_8CB3:;
    /* $8CB3: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xAB; FLAG_NZ(g_cpu.A);
label_8CB5:;
    /* $8CB5: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0xABA5); FLAG_NZ(g_cpu.A);
label_8CB8:;
    /* $8CB8: AF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read(0xADA7); FLAG_NZ(g_cpu.A);
label_8CBB:;
    /* $8CBB: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8CBC:;
    /* $8CBC: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0xAFA7); FLAG_NZ(g_cpu.A);
label_8CBF:;
    /* $8CBF: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0xBEAF); FLAG_NZ(g_cpu.A);
label_8CC2:;
    /* $8CC2: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0xACA0); FLAG_NZ(g_cpu.X);
label_8CC5:;
    /* $8CC5: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0C6A), 9); return; }
label_8CC7:;
    /* $8CC7: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0xA8); FLAG_NZ(g_cpu.Y);
label_8CC9:;
    /* $8CC9: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0xA3AC); FLAG_NZ(g_cpu.A);
label_8CCC:;
    /* $8CCC: AB */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X = 0xB0; FLAG_NZ(g_cpu.A);
label_8CCE:;
    /* $8CCE: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0xA5AF); FLAG_NZ(g_cpu.X);
label_8CD1:;
    /* $8CD1: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0xA5); FLAG_NZ(g_cpu.Y);
label_8CD3:;
    /* $8CD3: AF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read(0xAFA4); FLAG_NZ(g_cpu.A);
label_8CD6:;
    /* $8CD6: AF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read(0xA4AC); FLAG_NZ(g_cpu.A);
label_8CD9:;
    /* $8CD9: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0xAEA1); FLAG_NZ(g_cpu.A);
label_8CDC:;
    /* $8CDC: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0xB1); FLAG_NZ(g_cpu.X);
label_8CDE:;
    /* $8CDE: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8CDF:;
    /* $8CDF: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0xAAAD); FLAG_NZ(g_cpu.X);
label_8CE2:;
    /* $8CE2: AF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read(0xA8AA); FLAG_NZ(g_cpu.A);
label_8CE5:;
    /* $8CE5: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xBF; FLAG_NZ(g_cpu.A);
label_8CE7:;
    /* $8CE7: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0xADBF); FLAG_NZ(g_cpu.Y);
label_8CEA:;
    /* $8CEA: A7 */ maybe_trigger_vblank(3); g_cpu.A = g_cpu.X = nes_read(0xAF); FLAG_NZ(g_cpu.A);
label_8CEC:;
    /* $8CEC: BF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0xACAB + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8CEF:;
    /* $8CEF: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8CB0;
    }
label_8CF1:;
    /* $8CF1: A1 */ maybe_trigger_vblank(6); g_cpu.A = nes_read(nes_read16zp((0xAD + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8CF3:;
    /* $8CF3: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8CA1;
    }
label_8CF5:;
    /* $8CF5: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0xB0); FLAG_NZ(g_cpu.A);
label_8CF7:;
    /* $8CF7: AF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read(0xA9A1); FLAG_NZ(g_cpu.A);
label_8CFA:;
    /* $8CFA: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xB0; FLAG_NZ(g_cpu.A);
label_8CFC:;
    /* $8CFC: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0xB0B0); FLAG_NZ(g_cpu.A);
label_8CFF:;
    /* $8CFF: BF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0xB0B0 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D02:;
    /* $8D02: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0CB4), 9); return; }
label_8D04:;
    /* $8D04: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0CB7), 9); return; }
label_8D06:;
    /* $8D06: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8CB8;
    }
label_8D08:;
    /* $8D08: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0CBA), 9); return; }
label_8D0A:;
    /* $8D0A: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0xB1) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D0C:;
    /* $8D0C: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x44B1); FLAG_NZ(g_cpu.A);
label_8D0F:;
    /* $8D0F: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0C98), 9); return; }
label_8D11:;
    /* $8D11: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0D13); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x2838, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8D11, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8D14:;
    /* $8D14: 3E */ maybe_trigger_vblank(7); { uint16_t a=(0x32E5 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8D17:;
    /* $8D17: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x82) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8D19:;
    /* $8D19: D3 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0x30) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8D1B:;
    /* $8D1B: EB */ maybe_trigger_vblank(2); { uint8_t m=0x4C; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8D1D:;
    /* $8D1D: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0xA9); FLAG_NZ(g_cpu.Y);
label_8D1F:;
    /* $8D1F: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D20:;
    /* $8D20: D9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x78B1 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8D23:;
    /* $8D23: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x1764); FLAG_NZ(g_cpu.X);
label_8D26:;
    /* $8D26: 50 */ maybe_trigger_vblank(2); if (!g_cpu.V) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8D23;
    }
label_8D28:;
    /* $8D28: 3C */ maybe_trigger_vblank(4); (void)nes_read((0xED09 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8D2B:;
    /* $8D2B: 2D */ maybe_trigger_vblank(4); g_cpu.A &= nes_read(0x917E); FLAG_NZ(g_cpu.A);
label_8D2E:;
    /* $8D2E: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0xDD); FLAG_NZ(g_cpu.Y);
label_8D30:;
    /* $8D30: 16 */ maybe_trigger_vblank(6); { uint16_t a=(0x3C + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8D32:;
    /* $8D32: 4F */ maybe_trigger_vblank(6); { uint16_t a=0xE2EC; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8D35:;
    /* $8D35: D8 */ maybe_trigger_vblank(2); g_cpu.D = 0;
label_8D36:;
    /* $8D36: CE */ maybe_trigger_vblank(6); { uint16_t a=0xD1C9; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8D39:;
    /* $8D39: 3F */ maybe_trigger_vblank(7); { uint16_t a=(0x8D42 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_8D3C:;
    /* $8D3C: 9C */ maybe_trigger_vblank(5); /* ILLEGAL $9C — skip 3 */
label_8D3F:;
    /* $8D3F: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0xA1; FLAG_NZ(g_cpu.A);
label_8D41:;
    /* $8D41: D1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0x68) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8D43:;
    /* $8D43: 22 */ maybe_trigger_vblank(2); /* ILLEGAL $22 — skip 1 */
label_8D44:;
    /* $8D44: 52 */ maybe_trigger_vblank(2); /* ILLEGAL $52 — skip 1 */
label_8D45:;
    /* $8D45: 37 */ maybe_trigger_vblank(6); { uint16_t a=(0xE2 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_8D47:;
    /* $8D47: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8D48:;
    /* $8D48: 17 */ maybe_trigger_vblank(6); { uint16_t a=(0x62 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8D4A:;
    /* $8D4A: 7A */ maybe_trigger_vblank(2); /* NOP */
label_8D4B:;
    /* $8D4B: 7F */ maybe_trigger_vblank(7); { uint16_t a=(0xC374 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8D4E:;
    /* $8D4E: 52 */ maybe_trigger_vblank(2); /* ILLEGAL $52 — skip 1 */
label_8D4F:;
    /* $8D4F: DF */ maybe_trigger_vblank(7); { uint16_t a=(0x7FC4 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8D52:;
    /* $8D52: B5 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x5E + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_8D54:;
    /* $8D54: A7 */ maybe_trigger_vblank(3); g_cpu.A = g_cpu.X = nes_read(0xE4); FLAG_NZ(g_cpu.A);
label_8D56:;
    /* $8D56: 76 */ maybe_trigger_vblank(6); { uint16_t a=(0x5B + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8D58:;
    /* $8D58: C5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x67); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8D5A:;
    /* $8D5A: 27 */ maybe_trigger_vblank(5); { uint16_t a=0x6F; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_8D5C:;
    /* $8D5C: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x6F84 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8D5F:;
    /* $8D5F: D9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xDAEE + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8D62:;
    /* $8D62: 25 */ maybe_trigger_vblank(3); g_cpu.A &= nes_read(0x6E); FLAG_NZ(g_cpu.A);
label_8D64:;
    /* $8D64: F3 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0xC0) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8D66:;
    /* $8D66: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x88; FLAG_NZ(g_cpu.Y);
label_8D68:;
    /* $8D68: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x06; FLAG_NZ(g_cpu.A);
label_8D6A:;
    /* $8D6A: A1 */ maybe_trigger_vblank(6); g_cpu.A = nes_read(nes_read16zp((0x59 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8D6C:;
    /* $8D6C: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0xC7 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8D6E:;
    /* $8D6E: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0x56 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8D70:;
    /* $8D70: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8D70); return;
}

void func_8CB4_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8CB4_b9");
#endif
label_8CB4:;
    /* $8CB4: AB */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X = 0xAD; FLAG_NZ(g_cpu.A);
label_8CB6:;
    /* $8CB6: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0xAB); FLAG_NZ(g_cpu.A);
label_8CB8:;
    /* $8CB8: AF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read(0xADA7); FLAG_NZ(g_cpu.A);
label_8CBB:;
    /* $8CBB: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8CBC:;
    /* $8CBC: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0xAFA7); FLAG_NZ(g_cpu.A);
label_8CBF:;
    /* $8CBF: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0xBEAF); FLAG_NZ(g_cpu.A);
label_8CC2:;
    /* $8CC2: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0xACA0); FLAG_NZ(g_cpu.X);
label_8CC5:;
    /* $8CC5: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0C6A), 9); return; }
label_8CC7:;
    /* $8CC7: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0xA8); FLAG_NZ(g_cpu.Y);
label_8CC9:;
    /* $8CC9: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0xA3AC); FLAG_NZ(g_cpu.A);
label_8CCC:;
    /* $8CCC: AB */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X = 0xB0; FLAG_NZ(g_cpu.A);
label_8CCE:;
    /* $8CCE: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0xA5AF); FLAG_NZ(g_cpu.X);
label_8CD1:;
    /* $8CD1: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0xA5); FLAG_NZ(g_cpu.Y);
label_8CD3:;
    /* $8CD3: AF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read(0xAFA4); FLAG_NZ(g_cpu.A);
label_8CD6:;
    /* $8CD6: AF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read(0xA4AC); FLAG_NZ(g_cpu.A);
label_8CD9:;
    /* $8CD9: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0xAEA1); FLAG_NZ(g_cpu.A);
label_8CDC:;
    /* $8CDC: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0xB1); FLAG_NZ(g_cpu.X);
label_8CDE:;
    /* $8CDE: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8CDF:;
    /* $8CDF: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0xAAAD); FLAG_NZ(g_cpu.X);
label_8CE2:;
    /* $8CE2: AF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read(0xA8AA); FLAG_NZ(g_cpu.A);
label_8CE5:;
    /* $8CE5: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xBF; FLAG_NZ(g_cpu.A);
label_8CE7:;
    /* $8CE7: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0xADBF); FLAG_NZ(g_cpu.Y);
label_8CEA:;
    /* $8CEA: A7 */ maybe_trigger_vblank(3); g_cpu.A = g_cpu.X = nes_read(0xAF); FLAG_NZ(g_cpu.A);
label_8CEC:;
    /* $8CEC: BF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0xACAB + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8CEF:;
    /* $8CEF: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0CB0), 9); return; }
label_8CF1:;
    /* $8CF1: A1 */ maybe_trigger_vblank(6); g_cpu.A = nes_read(nes_read16zp((0xAD + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8CF3:;
    /* $8CF3: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0CA1), 9); return; }
label_8CF5:;
    /* $8CF5: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0xB0); FLAG_NZ(g_cpu.A);
label_8CF7:;
    /* $8CF7: AF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read(0xA9A1); FLAG_NZ(g_cpu.A);
label_8CFA:;
    /* $8CFA: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xB0; FLAG_NZ(g_cpu.A);
label_8CFC:;
    /* $8CFC: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0xB0B0); FLAG_NZ(g_cpu.A);
label_8CFF:;
    /* $8CFF: BF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0xB0B0 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D02:;
    /* $8D02: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8CB4;
    }
label_8D04:;
    /* $8D04: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0CB7), 9); return; }
label_8D06:;
    /* $8D06: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8CB8;
    }
label_8D08:;
    /* $8D08: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0CBA), 9); return; }
label_8D0A:;
    /* $8D0A: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0xB1) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D0C:;
    /* $8D0C: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x44B1); FLAG_NZ(g_cpu.A);
label_8D0F:;
    /* $8D0F: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0C98), 9); return; }
label_8D11:;
    /* $8D11: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0D13); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x2838, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8D11, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8D14:;
    /* $8D14: 3E */ maybe_trigger_vblank(7); { uint16_t a=(0x32E5 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8D17:;
    /* $8D17: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x82) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8D19:;
    /* $8D19: D3 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0x30) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8D1B:;
    /* $8D1B: EB */ maybe_trigger_vblank(2); { uint8_t m=0x4C; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8D1D:;
    /* $8D1D: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0xA9); FLAG_NZ(g_cpu.Y);
label_8D1F:;
    /* $8D1F: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D20:;
    /* $8D20: D9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x78B1 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8D23:;
    /* $8D23: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x1764); FLAG_NZ(g_cpu.X);
label_8D26:;
    /* $8D26: 50 */ maybe_trigger_vblank(2); if (!g_cpu.V) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8D23;
    }
label_8D28:;
    /* $8D28: 3C */ maybe_trigger_vblank(4); (void)nes_read((0xED09 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8D2B:;
    /* $8D2B: 2D */ maybe_trigger_vblank(4); g_cpu.A &= nes_read(0x917E); FLAG_NZ(g_cpu.A);
label_8D2E:;
    /* $8D2E: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0xDD); FLAG_NZ(g_cpu.Y);
label_8D30:;
    /* $8D30: 16 */ maybe_trigger_vblank(6); { uint16_t a=(0x3C + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8D32:;
    /* $8D32: 4F */ maybe_trigger_vblank(6); { uint16_t a=0xE2EC; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8D35:;
    /* $8D35: D8 */ maybe_trigger_vblank(2); g_cpu.D = 0;
label_8D36:;
    /* $8D36: CE */ maybe_trigger_vblank(6); { uint16_t a=0xD1C9; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8D39:;
    /* $8D39: 3F */ maybe_trigger_vblank(7); { uint16_t a=(0x8D42 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_8D3C:;
    /* $8D3C: 9C */ maybe_trigger_vblank(5); /* ILLEGAL $9C — skip 3 */
label_8D3F:;
    /* $8D3F: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0xA1; FLAG_NZ(g_cpu.A);
label_8D41:;
    /* $8D41: D1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0x68) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8D43:;
    /* $8D43: 22 */ maybe_trigger_vblank(2); /* ILLEGAL $22 — skip 1 */
label_8D44:;
    /* $8D44: 52 */ maybe_trigger_vblank(2); /* ILLEGAL $52 — skip 1 */
label_8D45:;
    /* $8D45: 37 */ maybe_trigger_vblank(6); { uint16_t a=(0xE2 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_8D47:;
    /* $8D47: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8D48:;
    /* $8D48: 17 */ maybe_trigger_vblank(6); { uint16_t a=(0x62 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8D4A:;
    /* $8D4A: 7A */ maybe_trigger_vblank(2); /* NOP */
label_8D4B:;
    /* $8D4B: 7F */ maybe_trigger_vblank(7); { uint16_t a=(0xC374 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8D4E:;
    /* $8D4E: 52 */ maybe_trigger_vblank(2); /* ILLEGAL $52 — skip 1 */
label_8D4F:;
    /* $8D4F: DF */ maybe_trigger_vblank(7); { uint16_t a=(0x7FC4 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8D52:;
    /* $8D52: B5 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x5E + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_8D54:;
    /* $8D54: A7 */ maybe_trigger_vblank(3); g_cpu.A = g_cpu.X = nes_read(0xE4); FLAG_NZ(g_cpu.A);
label_8D56:;
    /* $8D56: 76 */ maybe_trigger_vblank(6); { uint16_t a=(0x5B + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8D58:;
    /* $8D58: C5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x67); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8D5A:;
    /* $8D5A: 27 */ maybe_trigger_vblank(5); { uint16_t a=0x6F; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_8D5C:;
    /* $8D5C: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x6F84 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8D5F:;
    /* $8D5F: D9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xDAEE + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8D62:;
    /* $8D62: 25 */ maybe_trigger_vblank(3); g_cpu.A &= nes_read(0x6E); FLAG_NZ(g_cpu.A);
label_8D64:;
    /* $8D64: F3 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0xC0) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8D66:;
    /* $8D66: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x88; FLAG_NZ(g_cpu.Y);
label_8D68:;
    /* $8D68: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x06; FLAG_NZ(g_cpu.A);
label_8D6A:;
    /* $8D6A: A1 */ maybe_trigger_vblank(6); g_cpu.A = nes_read(nes_read16zp((0x59 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8D6C:;
    /* $8D6C: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0xC7 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8D6E:;
    /* $8D6E: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0x56 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8D70:;
    /* $8D70: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8D70); return;
}

void func_8CB7_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8CB7_b9");
#endif
label_8CB7:;
    /* $8CB7: AB */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X = 0xAF; FLAG_NZ(g_cpu.A);
label_8CB9:;
    /* $8CB9: A7 */ maybe_trigger_vblank(3); g_cpu.A = g_cpu.X = nes_read(0xAD); FLAG_NZ(g_cpu.A);
label_8CBB:;
    /* $8CBB: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8CBC:;
    /* $8CBC: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0xAFA7); FLAG_NZ(g_cpu.A);
label_8CBF:;
    /* $8CBF: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0xBEAF); FLAG_NZ(g_cpu.A);
label_8CC2:;
    /* $8CC2: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0xACA0); FLAG_NZ(g_cpu.X);
label_8CC5:;
    /* $8CC5: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0C6A), 9); return; }
label_8CC7:;
    /* $8CC7: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0xA8); FLAG_NZ(g_cpu.Y);
label_8CC9:;
    /* $8CC9: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0xA3AC); FLAG_NZ(g_cpu.A);
label_8CCC:;
    /* $8CCC: AB */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X = 0xB0; FLAG_NZ(g_cpu.A);
label_8CCE:;
    /* $8CCE: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0xA5AF); FLAG_NZ(g_cpu.X);
label_8CD1:;
    /* $8CD1: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0xA5); FLAG_NZ(g_cpu.Y);
label_8CD3:;
    /* $8CD3: AF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read(0xAFA4); FLAG_NZ(g_cpu.A);
label_8CD6:;
    /* $8CD6: AF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read(0xA4AC); FLAG_NZ(g_cpu.A);
label_8CD9:;
    /* $8CD9: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0xAEA1); FLAG_NZ(g_cpu.A);
label_8CDC:;
    /* $8CDC: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0xB1); FLAG_NZ(g_cpu.X);
label_8CDE:;
    /* $8CDE: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8CDF:;
    /* $8CDF: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0xAAAD); FLAG_NZ(g_cpu.X);
label_8CE2:;
    /* $8CE2: AF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read(0xA8AA); FLAG_NZ(g_cpu.A);
label_8CE5:;
    /* $8CE5: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xBF; FLAG_NZ(g_cpu.A);
label_8CE7:;
    /* $8CE7: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0xADBF); FLAG_NZ(g_cpu.Y);
label_8CEA:;
    /* $8CEA: A7 */ maybe_trigger_vblank(3); g_cpu.A = g_cpu.X = nes_read(0xAF); FLAG_NZ(g_cpu.A);
label_8CEC:;
    /* $8CEC: BF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0xACAB + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8CEF:;
    /* $8CEF: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0CB0), 9); return; }
label_8CF1:;
    /* $8CF1: A1 */ maybe_trigger_vblank(6); g_cpu.A = nes_read(nes_read16zp((0xAD + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8CF3:;
    /* $8CF3: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0CA1), 9); return; }
label_8CF5:;
    /* $8CF5: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0xB0); FLAG_NZ(g_cpu.A);
label_8CF7:;
    /* $8CF7: AF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read(0xA9A1); FLAG_NZ(g_cpu.A);
label_8CFA:;
    /* $8CFA: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xB0; FLAG_NZ(g_cpu.A);
label_8CFC:;
    /* $8CFC: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0xB0B0); FLAG_NZ(g_cpu.A);
label_8CFF:;
    /* $8CFF: BF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0xB0B0 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D02:;
    /* $8D02: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0CB4), 9); return; }
label_8D04:;
    /* $8D04: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8CB7;
    }
label_8D06:;
    /* $8D06: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0CB8), 9); return; }
label_8D08:;
    /* $8D08: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0CBA), 9); return; }
label_8D0A:;
    /* $8D0A: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0xB1) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D0C:;
    /* $8D0C: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x44B1); FLAG_NZ(g_cpu.A);
label_8D0F:;
    /* $8D0F: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0C98), 9); return; }
label_8D11:;
    /* $8D11: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0D13); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x2838, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8D11, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8D14:;
    /* $8D14: 3E */ maybe_trigger_vblank(7); { uint16_t a=(0x32E5 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8D17:;
    /* $8D17: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x82) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8D19:;
    /* $8D19: D3 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0x30) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8D1B:;
    /* $8D1B: EB */ maybe_trigger_vblank(2); { uint8_t m=0x4C; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8D1D:;
    /* $8D1D: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0xA9); FLAG_NZ(g_cpu.Y);
label_8D1F:;
    /* $8D1F: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D20:;
    /* $8D20: D9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x78B1 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8D23:;
    /* $8D23: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x1764); FLAG_NZ(g_cpu.X);
label_8D26:;
    /* $8D26: 50 */ maybe_trigger_vblank(2); if (!g_cpu.V) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8D23;
    }
label_8D28:;
    /* $8D28: 3C */ maybe_trigger_vblank(4); (void)nes_read((0xED09 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8D2B:;
    /* $8D2B: 2D */ maybe_trigger_vblank(4); g_cpu.A &= nes_read(0x917E); FLAG_NZ(g_cpu.A);
label_8D2E:;
    /* $8D2E: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0xDD); FLAG_NZ(g_cpu.Y);
label_8D30:;
    /* $8D30: 16 */ maybe_trigger_vblank(6); { uint16_t a=(0x3C + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8D32:;
    /* $8D32: 4F */ maybe_trigger_vblank(6); { uint16_t a=0xE2EC; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8D35:;
    /* $8D35: D8 */ maybe_trigger_vblank(2); g_cpu.D = 0;
label_8D36:;
    /* $8D36: CE */ maybe_trigger_vblank(6); { uint16_t a=0xD1C9; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8D39:;
    /* $8D39: 3F */ maybe_trigger_vblank(7); { uint16_t a=(0x8D42 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_8D3C:;
    /* $8D3C: 9C */ maybe_trigger_vblank(5); /* ILLEGAL $9C — skip 3 */
label_8D3F:;
    /* $8D3F: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0xA1; FLAG_NZ(g_cpu.A);
label_8D41:;
    /* $8D41: D1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0x68) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8D43:;
    /* $8D43: 22 */ maybe_trigger_vblank(2); /* ILLEGAL $22 — skip 1 */
label_8D44:;
    /* $8D44: 52 */ maybe_trigger_vblank(2); /* ILLEGAL $52 — skip 1 */
label_8D45:;
    /* $8D45: 37 */ maybe_trigger_vblank(6); { uint16_t a=(0xE2 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_8D47:;
    /* $8D47: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8D48:;
    /* $8D48: 17 */ maybe_trigger_vblank(6); { uint16_t a=(0x62 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8D4A:;
    /* $8D4A: 7A */ maybe_trigger_vblank(2); /* NOP */
label_8D4B:;
    /* $8D4B: 7F */ maybe_trigger_vblank(7); { uint16_t a=(0xC374 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8D4E:;
    /* $8D4E: 52 */ maybe_trigger_vblank(2); /* ILLEGAL $52 — skip 1 */
label_8D4F:;
    /* $8D4F: DF */ maybe_trigger_vblank(7); { uint16_t a=(0x7FC4 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8D52:;
    /* $8D52: B5 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x5E + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_8D54:;
    /* $8D54: A7 */ maybe_trigger_vblank(3); g_cpu.A = g_cpu.X = nes_read(0xE4); FLAG_NZ(g_cpu.A);
label_8D56:;
    /* $8D56: 76 */ maybe_trigger_vblank(6); { uint16_t a=(0x5B + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8D58:;
    /* $8D58: C5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x67); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8D5A:;
    /* $8D5A: 27 */ maybe_trigger_vblank(5); { uint16_t a=0x6F; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_8D5C:;
    /* $8D5C: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x6F84 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8D5F:;
    /* $8D5F: D9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xDAEE + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8D62:;
    /* $8D62: 25 */ maybe_trigger_vblank(3); g_cpu.A &= nes_read(0x6E); FLAG_NZ(g_cpu.A);
label_8D64:;
    /* $8D64: F3 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0xC0) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8D66:;
    /* $8D66: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x88; FLAG_NZ(g_cpu.Y);
label_8D68:;
    /* $8D68: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x06; FLAG_NZ(g_cpu.A);
label_8D6A:;
    /* $8D6A: A1 */ maybe_trigger_vblank(6); g_cpu.A = nes_read(nes_read16zp((0x59 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8D6C:;
    /* $8D6C: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0xC7 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8D6E:;
    /* $8D6E: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0x56 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8D70:;
    /* $8D70: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8D70); return;
}

void func_A3F9_b9_body(int _entry) {
    switch (_entry) {
        case 1: goto label_A4B1;
        case 2: goto label_A4A8;
        case 3: goto label_A4A4;
        case 4: goto label_A4A6;
        case 5: goto label_A54C;
    }
label_A3F9:;
    /* $A3F9: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A3FB:;
    /* $A3FB: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A3FC:;
    /* $A3FC: 99 */ maybe_trigger_vblank(5); nes_write((0x676D + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A3FF:;
    /* $A3FF: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_A400:;
    /* $A400: 6D */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x67EE); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A403:;
    /* $A403: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A404:;
    /* $A404: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A3FC;
    }
label_A406:;
    /* $A406: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x67EF); FLAG_NZ(g_cpu.X);
label_A409:;
    /* $A409: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x67EE); FLAG_NZ(g_cpu.A);
label_A40C:;
    /* $A40C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x040E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC698, 9)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA40C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A40F:;
    /* $A40F: 8D */ maybe_trigger_vblank(4); nes_write(0x67ED, g_cpu.A);
label_A412:;
    /* $A412: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_A414:;
    /* $A414: 8D */ maybe_trigger_vblank(4); nes_write(0x6600, g_cpu.A);
label_A417:;
    /* $A417: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xFF; FLAG_NZ(g_cpu.X);
label_A419:;
    /* $A419: 8E */ maybe_trigger_vblank(4); nes_write(0x0551, g_cpu.X);
label_A41C:;
    /* $A41C: 20 */ maybe_trigger_vblank(6); /* trampoline $D805 (mmc3 $A000): target=$AD5E raw_bank=$38 -> func_8D5E_b28 */
{ uint8_t _sa=g_cpu.A,_sx=g_cpu.X,_sy=g_cpu.Y;
  uint8_t _sbank=g_ram[0x0049];
  g_cpu.A=0x38; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; func_D796();
  g_cpu.A=_sa; g_cpu.X=_sx; g_cpu.Y=_sy;
  g_ram[0x100+g_cpu.S]=0; g_cpu.S--; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; func_8D5E_b28();
  g_cpu.A=_sbank; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; func_D796(); }
label_A422:;
    /* $A422: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x055F); FLAG_NZ(g_cpu.X);
label_A425:;
    /* $A425: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_A431;
label_A427:;
    /* $A427: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x055E); FLAG_NZ(g_cpu.X);
label_A42A:;
    /* $A42A: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x07; g_cpu.C=(g_cpu.X>=0x07)?1:0; FLAG_NZ(r&0xFF); }
label_A42C:;
    /* $A42C: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_A431;
label_A42E:;
    /* $A42E: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0430); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xABD2, 9)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA42E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A431:;
    /* $A431: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0560); FLAG_NZ(g_cpu.A);
label_A434:;
    /* $A434: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A435:;
    /* $A435: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_A437:;
    /* $A437: CD */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x67EE); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A43A:;
    /* $A43A: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A442;
label_A43C:;
    /* $A43C: ED */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x67EE); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A43F:;
    /* $A43F: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_A440:;
    /* $A440: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A437;
    }
label_A442:;
    /* $A442: 8D */ maybe_trigger_vblank(4); nes_write(0x602B, g_cpu.A);
label_A445:;
    /* $A445: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xC0; FLAG_NZ(g_cpu.A);
label_A447:;
    /* $A447: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0449); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC698, 9)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA447, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A44A:;
    /* $A44A: 85 */ maybe_trigger_vblank(3); nes_write(0x12, g_cpu.A);
label_A44C:;
    /* $A44C: 8E */ maybe_trigger_vblank(4); nes_write(0x602C, g_cpu.X);
label_A44F:;
    /* $A44F: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0561); FLAG_NZ(g_cpu.A);
label_A452:;
    /* $A452: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0xF0; FLAG_NZ(g_cpu.A);
label_A454:;
    /* $A454: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x08; FLAG_NZ(g_cpu.A);
label_A456:;
    /* $A456: 85 */ maybe_trigger_vblank(3); nes_write(0x11, g_cpu.A);
label_A458:;
    /* $A458: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_A459:;
    /* $A459: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x78; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A45B:;
    /* $A45B: 85 */ maybe_trigger_vblank(3); nes_write(0xDD, g_cpu.A);
label_A45D:;
    /* $A45D: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x602B); FLAG_NZ(g_cpu.A);
label_A460:;
    /* $A460: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x00; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A462:;
    /* $A462: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_A468;
label_A464:;
    /* $A464: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A466:;
    /* $A466: 85 */ maybe_trigger_vblank(3); nes_write(0xDD, g_cpu.A);
label_A468:;
    /* $A468: 85 */ maybe_trigger_vblank(3); nes_write(0xDE, g_cpu.A);
label_A46A:;
    /* $A46A: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0561); FLAG_NZ(g_cpu.A);
label_A46D:;
    /* $A46D: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A46E:;
    /* $A46E: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A46F:;
    /* $A46F: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A470:;
    /* $A470: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A471:;
    /* $A471: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x09; FLAG_NZ(g_cpu.A);
label_A473:;
    /* $A473: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_A474:;
    /* $A474: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x12); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A476:;
    /* $A476: 85 */ maybe_trigger_vblank(3); nes_write(0x12, g_cpu.A);
label_A478:;
    /* $A478: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A47D;
label_A47A:;
    /* $A47A: EE */ maybe_trigger_vblank(6); { uint16_t a=0x602C; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A47D:;
    /* $A47D: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_A47E:;
    /* $A47E: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x70; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A480:;
    /* $A480: 85 */ maybe_trigger_vblank(3); nes_write(0xE0, g_cpu.A);
label_A482:;
    /* $A482: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x602C); FLAG_NZ(g_cpu.A);
label_A485:;
    /* $A485: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x00; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A487:;
    /* $A487: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_A48D;
label_A489:;
    /* $A489: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A48B:;
    /* $A48B: 85 */ maybe_trigger_vblank(3); nes_write(0xE0, g_cpu.A);
label_A48D:;
    /* $A48D: 85 */ maybe_trigger_vblank(3); nes_write(0xE1, g_cpu.A);
label_A48F:;
    /* $A48F: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_A491:;
    /* $A491: 8E */ maybe_trigger_vblank(4); nes_write(0x602F, g_cpu.X);
label_A494:;
    /* $A494: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_A495:;
    /* $A495: 8E */ maybe_trigger_vblank(4); nes_write(0x6030, g_cpu.X);
label_A498:;
    /* $A498: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_A49A:;
    /* $A49A: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x11); FLAG_NZ(g_cpu.X);
label_A49C:;
    /* $A49C: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x12); FLAG_NZ(g_cpu.Y);
label_A49E:;
    /* $A49E: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x04A0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xCBA2, 9)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA49E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A4A1:;
    /* $A4A1: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x055F); FLAG_NZ(g_cpu.A);
label_A4A4:;
    /* $A4A4: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x00; g_cpu.C=(g_cpu.A>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_A4A6:;
    /* $A4A6: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_A4C3;
label_A4A8:;
    /* $A4A8: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x055E); FLAG_NZ(g_cpu.A);
label_A4AB:;
    /* $A4AB: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x0D; g_cpu.C=(g_cpu.A>=0x0D)?1:0; FLAG_NZ(r&0xFF); }
label_A4AD:;
    /* $A4AD: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_A4C3;
label_A4AF:;
    /* $A4AF: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x09; FLAG_NZ(g_cpu.X);
label_A4B1:;
    /* $A4B1: 8E */ maybe_trigger_vblank(4); nes_write(0x602F, g_cpu.X);
label_A4B4:;
    /* $A4B4: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x12; FLAG_NZ(g_cpu.X);
label_A4B6:;
    /* $A4B6: 8E */ maybe_trigger_vblank(4); nes_write(0x6030, g_cpu.X);
label_A4B9:;
    /* $A4B9: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_A4BB:;
    /* $A4BB: 8D */ maybe_trigger_vblank(4); nes_write(0x6023, g_cpu.A);
label_A4BE:;
    /* $A4BE: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x06; FLAG_NZ(g_cpu.A);
label_A4C0:;
    /* $A4C0: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x04C2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xCBA2, 9)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA4C0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A4C3:;
    /* $A4C3: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x67EF); FLAG_NZ(g_cpu.A);
label_A4C6:;
    /* $A4C6: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xC0; FLAG_NZ(g_cpu.X);
label_A4C8:;
    /* $A4C8: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x04CA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC698, 9)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA4C8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A4CB:;
    /* $A4CB: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_A4CC:;
    /* $A4CC: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x48 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x48); g_cpu.A=r&0xFF; }
label_A4CE:;
    /* $A4CE: 8D */ maybe_trigger_vblank(4); nes_write(0x05C6, g_cpu.A);
label_A4D1:;
    /* $A4D1: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_A4D2:;
    /* $A4D2: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_A4D4:;
    /* $A4D4: 8D */ maybe_trigger_vblank(4); nes_write(0x05C7, g_cpu.A);
label_A4D7:;
    /* $A4D7: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A4D9:;
    /* $A4D9: 8D */ maybe_trigger_vblank(4); nes_write(0x05C0, g_cpu.A);
label_A4DC:;
    /* $A4DC: 8D */ maybe_trigger_vblank(4); nes_write(0x05C1, g_cpu.A);
label_A4DF:;
    /* $A4DF: 8D */ maybe_trigger_vblank(4); nes_write(0x05C5, g_cpu.A);
label_A4E2:;
    /* $A4E2: 8D */ maybe_trigger_vblank(4); nes_write(0x05C2, g_cpu.A);
label_A4E5:;
    /* $A4E5: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x08; FLAG_NZ(g_cpu.A);
label_A4E7:;
    /* $A4E7: 8D */ maybe_trigger_vblank(4); nes_write(0x05C4, g_cpu.A);
label_A4EA:;
    /* $A4EA: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x67EE); FLAG_NZ(g_cpu.A);
label_A4ED:;
    /* $A4ED: 8D */ maybe_trigger_vblank(4); nes_write(0x05C3, g_cpu.A);
label_A4F0:;
    /* $A4F0: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x055E); FLAG_NZ(g_cpu.A);
label_A4F3:;
    /* $A4F3: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x0E; g_cpu.C=(g_cpu.A>=0x0E)?1:0; FLAG_NZ(r&0xFF); }
label_A4F5:;
    /* $A4F5: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_A50E;
label_A4F7:;
    /* $A4F7: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x055F); FLAG_NZ(g_cpu.A);
label_A4FA:;
    /* $A4FA: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x00; g_cpu.C=(g_cpu.A>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_A4FC:;
    /* $A4FC: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_A50E;
label_A4FE:;
    /* $A4FE: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_A500:;
    /* $A500: 84 */ maybe_trigger_vblank(3); nes_write(0xDD, g_cpu.Y);
label_A502:;
    /* $A502: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A503:;
    /* $A503: 8C */ maybe_trigger_vblank(4); nes_write(0x05C1, g_cpu.Y);
label_A506:;
    /* $A506: 84 */ maybe_trigger_vblank(3); nes_write(0xDE, g_cpu.Y);
label_A508:;
    /* $A508: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A509:;
    /* $A509: 8C */ maybe_trigger_vblank(4); nes_write(0x05C3, g_cpu.Y);
label_A50C:;
    /* $A50C: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_A56A;
label_A50E:;
    /* $A50E: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0xDE); FLAG_NZ(g_cpu.Y);
label_A510:;
    /* $A510: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0xDD); FLAG_NZ(g_cpu.A);
label_A512:;
    /* $A512: CC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x05C1); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A515:;
    /* $A515: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_A519;
label_A517:;
    /* $A517: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_A524;
label_A519:;
    /* $A519: CD */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x05C0); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A51C:;
    /* $A51C: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_A524;
label_A51E:;
    /* $A51E: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x05C0); FLAG_NZ(g_cpu.A);
label_A521:;
    /* $A521: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x05C1); FLAG_NZ(g_cpu.Y);
label_A524:;
    /* $A524: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A525:;
    /* $A525: CC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x05C3); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A528:;
    /* $A528: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A537;
label_A52A:;
    /* $A52A: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_A531;
label_A52C:;
    /* $A52C: CD */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x05C2); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A52F:;
    /* $A52F: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A537;
label_A531:;
    /* $A531: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x05C2); FLAG_NZ(g_cpu.A);
label_A534:;
    /* $A534: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x05C3); FLAG_NZ(g_cpu.Y);
label_A537:;
    /* $A537: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A538:;
    /* $A538: 84 */ maybe_trigger_vblank(3); nes_write(0xDE, g_cpu.Y);
label_A53A:;
    /* $A53A: 85 */ maybe_trigger_vblank(3); nes_write(0xDD, g_cpu.A);
label_A53C:;
    /* $A53C: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0xE1); FLAG_NZ(g_cpu.Y);
label_A53E:;
    /* $A53E: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0xE0); FLAG_NZ(g_cpu.A);
label_A540:;
    /* $A540: CC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x05C5); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A543:;
    /* $A543: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_A547;
label_A545:;
    /* $A545: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_A552;
label_A547:;
    /* $A547: CD */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x05C4); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A54A:;
    /* $A54A: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_A552;
label_A54C:;
    /* $A54C: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x05C4); FLAG_NZ(g_cpu.A);
label_A54F:;
    /* $A54F: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x05C5); FLAG_NZ(g_cpu.Y);
label_A552:;
    /* $A552: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A553:;
    /* $A553: CC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x05C7); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A556:;
    /* $A556: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A565;
label_A558:;
    /* $A558: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_A55F;
label_A55A:;
    /* $A55A: CD */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x05C6); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A55D:;
    /* $A55D: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A565;
label_A55F:;
    /* $A55F: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x05C6); FLAG_NZ(g_cpu.A);
label_A562:;
    /* $A562: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x05C7); FLAG_NZ(g_cpu.Y);
label_A565:;
    /* $A565: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A566:;
    /* $A566: 84 */ maybe_trigger_vblank(3); nes_write(0xE1, g_cpu.Y);
label_A568:;
    /* $A568: 85 */ maybe_trigger_vblank(3); nes_write(0xE0, g_cpu.A);
label_A56A:;
    /* $A56A: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x056C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA904, 9)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA56A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A56D:;
    /* $A56D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x056F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA916, 9)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA56D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A570:;
    /* $A570: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x05C4); FLAG_NZ(g_cpu.A);
label_A573:;
    /* $A573: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_A574:;
    /* $A574: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x1C + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x1C); g_cpu.A=r&0xFF; }
label_A576:;
    /* $A576: 8D */ maybe_trigger_vblank(4); nes_write(0x05CC, g_cpu.A);
label_A579:;
    /* $A579: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x05C5); FLAG_NZ(g_cpu.A);
label_A57C:;
    /* $A57C: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_A57E:;
    /* $A57E: 8D */ maybe_trigger_vblank(4); nes_write(0x05CD, g_cpu.A);
label_A581:;
    /* $A581: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x051E); FLAG_NZ(g_cpu.Y);
label_A584:;
    /* $A584: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x02; g_cpu.C=(g_cpu.Y>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_A586:;
    /* $A586: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A5BE;
label_A588:;
    /* $A588: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xA5B0 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A58B:;
    /* $A58B: 8D */ maybe_trigger_vblank(4); nes_write(0x05C0, g_cpu.A);
label_A58E:;
    /* $A58E: 8D */ maybe_trigger_vblank(4); nes_write(0x051F, g_cpu.A);
label_A591:;
    /* $A591: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A593:;
    /* $A593: 8D */ maybe_trigger_vblank(4); nes_write(0x05C1, g_cpu.A);
label_A596:;
    /* $A596: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0598); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA904, 9)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA596, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A599:;
    /* $A599: 85 */ maybe_trigger_vblank(3); nes_write(0xDE, g_cpu.A);
label_A59B:;
    /* $A59B: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x05C8); FLAG_NZ(g_cpu.A);
label_A59E:;
    /* $A59E: 85 */ maybe_trigger_vblank(3); nes_write(0xDD, g_cpu.A);
label_A5A0:;
    /* $A5A0: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xA5B4 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A5A3:;
    /* $A5A3: 8D */ maybe_trigger_vblank(4); nes_write(0x05C2, g_cpu.A);
label_A5A6:;
    /* $A5A6: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xA5B8 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A5A9:;
    /* $A5A9: 8D */ maybe_trigger_vblank(4); nes_write(0x05C3, g_cpu.A);
label_A5AC:;
    /* $A5AC: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05AE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA916, 9)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA5AC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A5AF:;
    /* $A5AF: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA5BE, 9); return;
label_A5BE:;
    /* $A5BE: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0xE0); FLAG_NZ(g_cpu.A);
label_A5C0:;
    /* $A5C0: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A5C1:;
    /* $A5C1: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0xF0; FLAG_NZ(g_cpu.A);
label_A5C3:;
    /* $A5C3: 85 */ maybe_trigger_vblank(3); nes_write(0xE0, g_cpu.A);
label_A5C5:;
    /* $A5C5: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0xE1); FLAG_NZ(g_cpu.A);
label_A5C7:;
    /* $A5C7: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A5C8:;
    /* $A5C8: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A5CA:;
    /* $A5CA: 8D */ maybe_trigger_vblank(4); nes_write(0x0578, g_cpu.A);
label_A5CD:;
    /* $A5CD: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05CF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA7D0, 9)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA5CD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A5D0:;
    /* $A5D0: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x18; FLAG_NZ(g_cpu.A);
label_A5D2:;
    /* $A5D2: 85 */ maybe_trigger_vblank(3); nes_write(0x0F, g_cpu.A);
label_A5D4:;
    /* $A5D4: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05D6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8170, 9)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA5D4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A5D7:;
    /* $A5D7: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x0F; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A5D9:;
    /* $A5D9: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_A5F7;
label_A5DB:;
    /* $A5DB: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x12); FLAG_NZ(g_cpu.A);
label_A5DD:;
    /* $A5DD: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_A5DE:;
    /* $A5DE: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x08 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x08); g_cpu.A=r&0xFF; }
label_A5E0:;
    /* $A5E0: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xC0; g_cpu.C=(g_cpu.A>=0xC0)?1:0; FLAG_NZ(r&0xFF); }
label_A5E2:;
    /* $A5E2: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_A5E8;
label_A5E4:;
    /* $A5E4: 85 */ maybe_trigger_vblank(3); nes_write(0x12, g_cpu.A);
label_A5E6:;
    /* $A5E6: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A5D4;
    }
label_A5E8:;
    /* $A5E8: E9 */ maybe_trigger_vblank(2); { uint8_t m=0xC0; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A5EA:;
    /* $A5EA: 85 */ maybe_trigger_vblank(3); nes_write(0x12, g_cpu.A);
label_A5EC:;
    /* $A5EC: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_A5EE:;
    /* $A5EE: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_A5EF:;
    /* $A5EF: 6D */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x67EE); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A5F2:;
    /* $A5F2: 85 */ maybe_trigger_vblank(3); nes_write(0x10, g_cpu.A);
label_A5F4:;
    /* $A5F4: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2);
    goto label_A5D4;
label_A5F7:;
    /* $A5F7: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A5F8:;
    /* $A5F8: 85 */ maybe_trigger_vblank(3); nes_write(0xE1, g_cpu.A);
label_A5FA:;
    /* $A5FA: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A5FB:;
    /* $A5FB: 85 */ maybe_trigger_vblank(3); nes_write(0xE0, g_cpu.A);
label_A5FD:;
    /* $A5FD: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05FF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xADCB, 9)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA5FD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A600:;
    /* $A600: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x67F2); FLAG_NZ(g_cpu.A);
label_A603:;
    /* $A603: 85 */ maybe_trigger_vblank(3); nes_write(0x43, g_cpu.A);
label_A605:;
    /* $A605: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x30; FLAG_NZ(g_cpu.A);
label_A607:;
    /* $A607: 8D */ maybe_trigger_vblank(4); nes_write(0x0197, g_cpu.A);
label_A60A:;
    /* $A60A: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x37; FLAG_NZ(g_cpu.A);
label_A60C:;
    /* $A60C: 8D */ maybe_trigger_vblank(4); nes_write(0x0198, g_cpu.A);
label_A60F:;
    /* $A60F: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x17; FLAG_NZ(g_cpu.A);
label_A611:;
    /* $A611: 8D */ maybe_trigger_vblank(4); nes_write(0x0199, g_cpu.A);
label_A614:;
    /* $A614: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x67F3); FLAG_NZ(g_cpu.A);
label_A617:;
    /* $A617: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x06; FLAG_NZ(g_cpu.X);
label_A619:;
    /* $A619: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x061B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC698, 9)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA619, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A61C:;
    /* $A61C: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_A61D:;
    /* $A61D: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x55 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x55); g_cpu.A=r&0xFF; }
label_A61F:;
    /* $A61F: 85 */ maybe_trigger_vblank(3); nes_write(0x16, g_cpu.A);
label_A621:;
    /* $A621: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_A622:;
    /* $A622: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x8E + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x8E); g_cpu.A=r&0xFF; }
label_A624:;
    /* $A624: 85 */ maybe_trigger_vblank(3); nes_write(0x17, g_cpu.A);
label_A626:;
    /* $A626: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_A628:;
    /* $A628: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A62A:;
    /* $A62A: 99 */ maybe_trigger_vblank(5); nes_write((0x019B + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A62D:;
    /* $A62D: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A62E:;
    /* $A62E: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x03; g_cpu.C=(g_cpu.Y>=0x03)?1:0; FLAG_NZ(r&0xFF); }
label_A630:;
    /* $A630: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A628;
    }
label_A632:;
    /* $A632: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A634:;
    /* $A634: 99 */ maybe_trigger_vblank(5); nes_write((0x019C + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A637:;
    /* $A637: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A638:;
    /* $A638: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x06; g_cpu.C=(g_cpu.Y>=0x06)?1:0; FLAG_NZ(r&0xFF); }
label_A63A:;
    /* $A63A: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A632;
    }
label_A63C:;
    /* $A63C: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x08; FLAG_NZ(g_cpu.Y);
label_A63E:;
    /* $A63E: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_A640:;
    /* $A640: 99 */ maybe_trigger_vblank(5); nes_write((0x057F + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A643:;
    /* $A643: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A644:;
    /* $A644: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A640;
    }
label_A646:;
    /* $A646: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x055E); FLAG_NZ(g_cpu.Y);
label_A649:;
    /* $A649: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x055F); FLAG_NZ(g_cpu.A);
label_A64C:;
    /* $A64C: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_A65D;
label_A64E:;
    /* $A64E: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x8A80 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A651:;
    /* $A651: 8D */ maybe_trigger_vblank(4); nes_write(0x057D, g_cpu.A);
label_A654:;
    /* $A654: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x8D0E + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A657:;
    /* $A657: BE */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0x8BC7 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_A65A:;
    /* $A65A: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA669, 9); return;
label_A65D:;
    /* $A65D: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x8B80 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A660:;
    /* $A660: 8D */ maybe_trigger_vblank(4); nes_write(0x057D, g_cpu.A);
label_A663:;
    /* $A663: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x8E0E + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A666:;
    /* $A666: BE */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0x8CC7 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_A669:;
    /* $A669: 85 */ maybe_trigger_vblank(3); nes_write(0x16, g_cpu.A);
label_A66B:;
    /* $A66B: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_A66C:;
    /* $A66C: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x02 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x02); g_cpu.A=r&0xFF; }
label_A66E:;
    /* $A66E: 85 */ maybe_trigger_vblank(3); nes_write(0xED, g_cpu.A);
label_A670:;
    /* $A670: 86 */ maybe_trigger_vblank(3); nes_write(0x17, g_cpu.X);
label_A672:;
    /* $A672: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_A673:;
    /* $A673: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_A675:;
    /* $A675: 85 */ maybe_trigger_vblank(3); nes_write(0xEE, g_cpu.A);
label_A677:;
    /* $A677: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0xDE); FLAG_NZ(g_cpu.A);
label_A679:;
    /* $A679: 85 */ maybe_trigger_vblank(3); nes_write(0x4B, g_cpu.A);
label_A67B:;
    /* $A67B: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0xE1); FLAG_NZ(g_cpu.A);
label_A67D:;
    /* $A67D: 85 */ maybe_trigger_vblank(3); nes_write(0x4C, g_cpu.A);
label_A67F:;
    /* $A67F: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0xDD); FLAG_NZ(g_cpu.A);
label_A681:;
    /* $A681: 85 */ maybe_trigger_vblank(3); nes_write(0x11, g_cpu.A);
label_A683:;
    /* $A683: 8D */ maybe_trigger_vblank(4); nes_write(0x057B, g_cpu.A);
label_A686:;
    /* $A686: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0xE0); FLAG_NZ(g_cpu.A);
label_A688:;
    /* $A688: 85 */ maybe_trigger_vblank(3); nes_write(0x12, g_cpu.A);
label_A68A:;
    /* $A68A: 8D */ maybe_trigger_vblank(4); nes_write(0x057C, g_cpu.A);
label_A68D:;
    /* $A68D: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E684(); g_code_window_base = _swb; } return;
}

void func_A3F9_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A3F9_b9");
#endif
    func_A3F9_b9_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A4B1_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A4B1_b9");
#endif
    func_A3F9_b9_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A4A8_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A4A8_b9");
#endif
    func_A3F9_b9_body(2);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A4A4_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A4A4_b9");
#endif
    func_A3F9_b9_body(3);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A4A6_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A4A6_b9");
#endif
    func_A3F9_b9_body(4);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A54C_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A54C_b9");
#endif
    func_A3F9_b9_body(5);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_ADFC_b9_body(int _entry) {
    switch (_entry) {
        case 1: goto label_AE2F;
    }
label_ADFC:;
    /* $ADFC: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x058A); FLAG_NZ(g_cpu.A);
label_ADFF:;
    /* $ADFF: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_AE15;
label_AE01:;
    /* $AE01: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0xB532); FLAG_NZ(g_cpu.A);
label_AE04:;
    /* $AE04: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0xB55F); FLAG_NZ(g_cpu.X);
label_AE07:;
    /* $AE07: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0E09); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB516, 9)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAE07, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AE0A:;
    /* $AE0A: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_AE0C:;
    /* $AE0C: 8D */ maybe_trigger_vblank(4); nes_write(0x058B, g_cpu.A);
label_AE0F:;
    /* $AE0F: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x3E; FLAG_NZ(g_cpu.A);
label_AE11:;
    /* $AE11: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x3F; FLAG_NZ(g_cpu.X);
label_AE13:;
    /* $AE13: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_AE65;
label_AE15:;
    /* $AE15: 8D */ maybe_trigger_vblank(4); nes_write(0x058B, g_cpu.A);
label_AE18:;
    /* $AE18: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x055F); FLAG_NZ(g_cpu.A);
label_AE1B:;
    /* $AE1B: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_AE24;
label_AE1D:;
    /* $AE1D: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x055E); FLAG_NZ(g_cpu.A);
label_AE20:;
    /* $AE20: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x07; g_cpu.C=(g_cpu.A>=0x07)?1:0; FLAG_NZ(r&0xFF); }
label_AE22:;
    /* $AE22: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_AE31;
label_AE24:;
    /* $AE24: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x7A; FLAG_NZ(g_cpu.A);
label_AE26:;
    /* $AE26: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xAE; FLAG_NZ(g_cpu.X);
label_AE28:;
    /* $AE28: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0E2A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB516, 9)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAE28, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AE2B:;
    /* $AE2B: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x3E; FLAG_NZ(g_cpu.A);
label_AE2D:;
    /* $AE2D: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x3F; FLAG_NZ(g_cpu.X);
label_AE2F:;
    /* $AE2F: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_AE65;
label_AE31:;
    /* $AE31: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xD5; FLAG_NZ(g_cpu.A);
label_AE33:;
    /* $AE33: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xAE; FLAG_NZ(g_cpu.X);
label_AE35:;
    /* $AE35: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0E37); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB516, 9)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAE35, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AE38:;
    /* $AE38: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x055E); FLAG_NZ(g_cpu.A);
label_AE3B:;
    /* $AE3B: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_AE3C:;
    /* $AE3C: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0xDD + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0xDD); g_cpu.A=r&0xFF; }
label_AE3E:;
    /* $AE3E: 8D */ maybe_trigger_vblank(4); nes_write(0x0100, g_cpu.A);
label_AE41:;
    /* $AE41: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xD8; FLAG_NZ(g_cpu.A);
label_AE43:;
    /* $AE43: 8D */ maybe_trigger_vblank(4); nes_write(0x0101, g_cpu.A);
label_AE46:;
    /* $AE46: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x055E); FLAG_NZ(g_cpu.A);
label_AE49:;
    /* $AE49: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_AE4A:;
    /* $AE4A: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_AE4B:;
    /* $AE4B: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_AE4C:;
    /* $AE4C: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_AE4D:;
    /* $AE4D: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_AE4E:;
    /* $AE4E: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_AE50:;
    /* $AE50: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xAF2B + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AE53:;
    /* $AE53: 9D */ maybe_trigger_vblank(5); nes_write((0x0102 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AE56:;
    /* $AE56: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_AE57:;
    /* $AE57: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_AE58:;
    /* $AE58: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x10; g_cpu.C=(g_cpu.X>=0x10)?1:0; FLAG_NZ(r&0xFF); }
label_AE5A:;
    /* $AE5A: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_AE50;
    }
label_AE5C:;
    /* $AE5C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0E5E); g_rts_target = 0; g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC0BE, 9)) g_cpu.S += 2;
if (g_cpu.S == (uint8_t)(_cbs - 2) && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); }
if (g_cpu.S == _cbs && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); return; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAE5C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AE5F:;
    /* $AE5F: 73 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0xAE) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_AE61:;
    /* $AE61: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x3A; FLAG_NZ(g_cpu.A);
label_AE63:;
    /* $AE63: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x3F; FLAG_NZ(g_cpu.X);
label_AE65:;
    /* $AE65: 85 */ maybe_trigger_vblank(3); nes_write(0x4F, g_cpu.A);
label_AE67:;
    /* $AE67: 86 */ maybe_trigger_vblank(3); nes_write(0x50, g_cpu.X);
label_AE69:;
    /* $AE69: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xAF9B, 9); return;
}

void func_ADFC_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_ADFC_b9");
#endif
    func_ADFC_b9_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_AE2F_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AE2F_b9");
#endif
    func_ADFC_b9_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_B52A_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B52A_b9");
#endif
label_B52A:;
    /* $B52A: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AE61_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AE61_b9");
#endif
label_AE61:;
    /* $AE61: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x3A; FLAG_NZ(g_cpu.A);
label_AE63:;
    /* $AE63: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x3F; FLAG_NZ(g_cpu.X);
label_AE65:;
    /* $AE65: 85 */ maybe_trigger_vblank(3); nes_write(0x4F, g_cpu.A);
label_AE67:;
    /* $AE67: 86 */ maybe_trigger_vblank(3); nes_write(0x50, g_cpu.X);
label_AE69:;
    /* $AE69: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xAF9B, 9); return;
}

void func_AFE8_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AFE8_b9");
#endif
label_AFE8:;
    /* $AFE8: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x058B); FLAG_NZ(g_cpu.A);
label_AFEB:;
    /* $AFEB: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_AFF0;
label_AFED:;
    /* $AFED: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xADCB, 9); return;
label_AFF0:;
    /* $AFF0: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x12; FLAG_NZ(g_cpu.A);
label_AFF2:;
    /* $AFF2: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FF4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F025(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAFF2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AFF5:;
    /* $AFF5: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0180); FLAG_NZ(g_cpu.A);
label_AFF8:;
    /* $AFF8: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_AFFE;
label_AFFA:;
    /* $AFFA: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x04; g_cpu.C=(g_cpu.A>=0x04)?1:0; FLAG_NZ(r&0xFF); }
label_AFFC:;
    /* $AFFC: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_AFFF;
label_AFFE:;
    /* $AFFE: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_AFFF:;
    /* $AFFF: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x055F); FLAG_NZ(g_cpu.A);
label_B002:;
    /* $B002: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_B05C;
label_B004:;
    /* $B004: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x055E); FLAG_NZ(g_cpu.A);
label_B007:;
    /* $B007: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x07; g_cpu.C=(g_cpu.A>=0x07)?1:0; FLAG_NZ(r&0xFF); }
label_B009:;
    /* $B009: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_B05C;
label_B00B:;
    /* $B00B: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0597); FLAG_NZ(g_cpu.A);
label_B00E:;
    /* $B00E: CD */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x66E6); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B011:;
    /* $B011: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_B052;
label_B013:;
    /* $B013: 8D */ maybe_trigger_vblank(4); nes_write(0x66E6, g_cpu.A);
label_B016:;
    /* $B016: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_B01C;
label_B018:;
    /* $B018: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_B01A:;
    /* $B01A: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_B029;
label_B01C:;
    /* $B01C: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x28; g_cpu.C=(g_cpu.A>=0x28)?1:0; FLAG_NZ(r&0xFF); }
label_B01E:;
    /* $B01E: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_B024;
label_B020:;
    /* $B020: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x06; FLAG_NZ(g_cpu.Y);
label_B022:;
    /* $B022: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_B029;
label_B024:;
    /* $B024: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_B025:;
    /* $B025: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_B026:;
    /* $B026: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_B027:;
    /* $B027: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_B028:;
    /* $B028: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_B029:;
    /* $B029: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_B02B:;
    /* $B02B: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x9C; FLAG_NZ(g_cpu.A);
label_B02D:;
    /* $B02D: 9D */ maybe_trigger_vblank(5); nes_write((0x0100 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B030:;
    /* $B030: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_B031:;
    /* $B031: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_B036;
label_B033:;
    /* $B033: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x0100 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B036:;
    /* $B036: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_B037:;
    /* $B037: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x06; g_cpu.C=(g_cpu.X>=0x06)?1:0; FLAG_NZ(r&0xFF); }
label_B039:;
    /* $B039: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_B02B;
    }
label_B03B:;
    /* $B03B: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x00F4); FLAG_NZ(g_cpu.A);
label_B03E:;
    /* $B03E: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x01; g_cpu.C=(g_cpu.A>=0x01)?1:0; FLAG_NZ(r&0xFF); }
label_B040:;
    /* $B040: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_B04D;
label_B042:;
    /* $B042: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x81; FLAG_NZ(g_cpu.A);
label_B044:;
    /* $B044: 8D */ maybe_trigger_vblank(4); nes_write(0x0103, g_cpu.A);
label_B047:;
    /* $B047: 8D */ maybe_trigger_vblank(4); nes_write(0x0104, g_cpu.A);
label_B04A:;
    /* $B04A: 8D */ maybe_trigger_vblank(4); nes_write(0x0105, g_cpu.A);
label_B04D:;
    /* $B04D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x104F); g_rts_target = 0; g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC0BE, 9)) g_cpu.S += 2;
if (g_cpu.S == (uint8_t)(_cbs - 2) && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); }
if (g_cpu.S == _cbs && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); return; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB04D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B050:;
    /* $B050: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xB0 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B052:;
    /* $B052: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xB27F, 9); return;
label_B05C:;
    /* $B05C: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x059A); FLAG_NZ(g_cpu.A);
label_B05F:;
    /* $B05F: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_B061:;
    /* $B061: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_B071;
label_B063:;
    /* $B063: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x7F; FLAG_NZ(g_cpu.A);
label_B065:;
    /* $B065: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_B066:;
    /* $B066: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6128 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B069:;
    /* $B069: CD */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x059C); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B06C:;
    /* $B06C: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_B074;
label_B06E:;
    /* $B06E: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1070); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB505, 9)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB06E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B071:;
    /* $B071: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xB139, 9); return;
label_B074:;
    /* $B074: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x61CA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_B077:;
    /* $B077: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_B07B;
label_B079:;
    /* $B079: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_B07B:;
    /* $B07B: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x059A); FLAG_NZ(g_cpu.A);
label_B07E:;
    /* $B07E: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) goto label_B0B7;
label_B080:;
    /* $B080: CC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x66E9); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B083:;
    /* $B083: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_B0CF;
label_B085:;
    /* $B085: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0597); FLAG_NZ(g_cpu.A);
label_B088:;
    /* $B088: CD */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x66E6); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B08B:;
    /* $B08B: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_B091;
label_B08D:;
    /* $B08D: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x3C; FLAG_NZ(g_cpu.X);
label_B08F:;
    /* $B08F: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_B0D1;
label_B091:;
    /* $B091: 8C */ maybe_trigger_vblank(4); nes_write(0x66E9, g_cpu.Y);
label_B094:;
    /* $B094: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x059B); FLAG_NZ(g_cpu.A);
label_B097:;
    /* $B097: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_B071;
    }
label_B099:;
    /* $B099: CE */ maybe_trigger_vblank(6); { uint16_t a=0x059B; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B09C:;
    /* $B09C: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_B0A1;
label_B09E:;
    /* $B09E: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xB203, 9); return;
label_B0A1:;
    /* $B0A1: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x78C9); FLAG_NZ(g_cpu.A);
label_B0A4:;
    /* $B0A4: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x01; g_cpu.C=(g_cpu.A>=0x01)?1:0; FLAG_NZ(r&0xFF); }
label_B0A6:;
    /* $B0A6: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_B0B2;
label_B0A8:;
    /* $B0A8: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x03; g_cpu.C=(g_cpu.A>=0x03)?1:0; FLAG_NZ(r&0xFF); }
label_B0AA:;
    /* $B0AA: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_B0B2;
label_B0AC:;
    /* $B0AC: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x10AE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB50A, 9)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB0AC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B0AF:;
    /* $B0AF: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xB139, 9); return;
label_B0B2:;
    /* $B0B2: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x1E; FLAG_NZ(g_cpu.A);
label_B0B4:;
    /* $B0B4: 8D */ maybe_trigger_vblank(4); nes_write(0x059B, g_cpu.A);
label_B0B7:;
    /* $B0B7: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x059C); FLAG_NZ(g_cpu.A);
label_B0BA:;
    /* $B0BA: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x7F; FLAG_NZ(g_cpu.A);
label_B0BC:;
    /* $B0BC: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x47; g_cpu.C=(g_cpu.A>=0x47)?1:0; FLAG_NZ(r&0xFF); }
label_B0BE:;
    /* $B0BE: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_B0CA;
label_B0C0:;
    /* $B0C0: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_B0C1:;
    /* $B0C1: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_B0C3:;
    /* $B0C3: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_B0C4:;
    /* $B0C4: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_B0C5:;
    /* $B0C5: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_B0C6:;
    /* $B0C6: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x00); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B0C8:;
    /* $B0C8: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_B0C9:;
    /* $B0C9: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_B0CA:;
    /* $B0CA: CC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x66E9); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B0CD:;
    /* $B0CD: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x1129), 9); return; }
label_B0CF:;
    /* $B0CF: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x78; FLAG_NZ(g_cpu.X);
label_B0D1:;
    /* $B0D1: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x059E); FLAG_NZ(g_cpu.A);
label_B0D4:;
    /* $B0D4: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_B0E5;
label_B0D6:;
    /* $B0D6: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x56; FLAG_NZ(g_cpu.A);
label_B0D8:;
    /* $B0D8: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x10DA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F826(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB0D8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B0DB:;
    /* $B0DB: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x059F); FLAG_NZ(g_cpu.A);
label_B0DE:;
    /* $B0DE: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xF0; g_cpu.C=(g_cpu.A>=0xF0)?1:0; FLAG_NZ(r&0xFF); }
label_B0E0:;
    /* $B0E0: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_B0E5;
label_B0E2:;
    /* $B0E2: 8E */ maybe_trigger_vblank(4); nes_write(0x059F, g_cpu.X);
label_B0E5:;
    /* $B0E5: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xF0; FLAG_NZ(g_cpu.A);
label_B0E7:;
    /* $B0E7: 8D */ maybe_trigger_vblank(4); nes_write(0x059B, g_cpu.A);
label_B0EA:;
    /* $B0EA: 8C */ maybe_trigger_vblank(4); nes_write(0x66E9, g_cpu.Y);
label_B0ED:;
    /* $B0ED: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_B0EE:;
    /* $B0EE: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_B0EF:;
    /* $B0EF: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_B0F0:;
    /* $B0F0: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_B0F1:;
    /* $B0F1: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_B0F3:;
    /* $B0F3: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_B0F4:;
    /* $B0F4: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x04; g_cpu.C=(g_cpu.A>=0x04)?1:0; FLAG_NZ(r&0xFF); }
label_B0F6:;
    /* $B0F6: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_B0FA;
label_B0F8:;
    /* $B0F8: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_B0FA:;
    /* $B0FA: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_B0FB:;
    /* $B0FB: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x93 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x93); g_cpu.A=r&0xFF; }
label_B0FD:;
    /* $B0FD: 9D */ maybe_trigger_vblank(5); nes_write((0x0107 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B100:;
    /* $B100: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_B101:;
    /* $B101: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_B102:;
    /* $B102: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x04; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B104:;
    /* $B104: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_B108;
label_B106:;
    /* $B106: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B108:;
    /* $B108: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_B109:;
    /* $B109: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x07; g_cpu.C=(g_cpu.X>=0x07)?1:0; FLAG_NZ(r&0xFF); }
label_B10B:;
    /* $B10B: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_B0F3;
    }
label_B10D:;
    /* $B10D: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_B10E:;
    /* $B10E: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_B114;
label_B110:;
    /* $B110: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x81; FLAG_NZ(g_cpu.A);
label_B112:;
    /* $B112: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_B116;
label_B114:;
    /* $B114: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x92; FLAG_NZ(g_cpu.A);
label_B116:;
    /* $B116: 8D */ maybe_trigger_vblank(4); nes_write(0x0106, g_cpu.A);
label_B119:;
    /* $B119: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x05; FLAG_NZ(g_cpu.X);
label_B11B:;
    /* $B11B: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xB12C + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B11E:;
    /* $B11E: 9D */ maybe_trigger_vblank(5); nes_write((0x0100 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B121:;
    /* $B121: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_B122:;
    /* $B122: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_B11B;
    }
label_B124:;
    /* $B124: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1126); g_rts_target = 0; g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC0BE, 9)) g_cpu.S += 2;
if (g_cpu.S == (uint8_t)(_cbs - 2) && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); }
if (g_cpu.S == _cbs && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); return; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB124, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B127:;
    /* $B127: 32 */ maybe_trigger_vblank(2); /* ILLEGAL $32 — skip 1 */
label_B128:;
    /* $B128: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x4C) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B12A:;
    /* $B12A: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xB2 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_B12C:;
    /* $B12C: EA */ maybe_trigger_vblank(2); /* NOP */
label_B12D:;
    /* $B12D: F3 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0xEA) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B12F:;
    /* $B12F: F2 */ maybe_trigger_vblank(2); /* ILLEGAL $F2 — skip 1 */
label_B130:;
    /* $B130: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x03C4 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B133:;
    /* $B133: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x2B + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B135:;
    /* $B135: 0E */ maybe_trigger_vblank(6); { uint16_t a=0x0001; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B138:;
    /* $B138: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xAD + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B13A:;
    /* $B13A: 93 */ maybe_trigger_vblank(6); /* ILLEGAL $93 — skip 2 */
label_B13C:;
    /* $B13C: CD */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x66E3); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B13F:;
    /* $B13F: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_B154;
label_B141:;
    /* $B141: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0594); FLAG_NZ(g_cpu.A);
label_B144:;
    /* $B144: CD */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x66E4); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B147:;
    /* $B147: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_B154;
label_B149:;
    /* $B149: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0595); FLAG_NZ(g_cpu.A);
label_B14C:;
    /* $B14C: CD */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x66E5); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B14F:;
    /* $B14F: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_B154;
label_B151:;
    /* $B151: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xB203, 9); return;
label_B154:;
    /* $B154: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0593); FLAG_NZ(g_cpu.A);
label_B157:;
    /* $B157: 8D */ maybe_trigger_vblank(4); nes_write(0x66E3, g_cpu.A);
label_B15A:;
    /* $B15A: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_B15C:;
    /* $B15C: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0594); FLAG_NZ(g_cpu.A);
label_B15F:;
    /* $B15F: 8D */ maybe_trigger_vblank(4); nes_write(0x66E4, g_cpu.A);
label_B162:;
    /* $B162: 85 */ maybe_trigger_vblank(3); nes_write(0x01, g_cpu.A);
label_B164:;
    /* $B164: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0595); FLAG_NZ(g_cpu.A);
label_B167:;
    /* $B167: 8D */ maybe_trigger_vblank(4); nes_write(0x66E5, g_cpu.A);
label_B16A:;
    /* $B16A: 85 */ maybe_trigger_vblank(3); nes_write(0x02, g_cpu.A);
label_B16C:;
    /* $B16C: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_B16E:;
    /* $B16E: CD */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x0590); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B171:;
    /* $B171: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x01); FLAG_NZ(g_cpu.A);
label_B173:;
    /* $B173: ED */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x0591); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B176:;
    /* $B176: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x02); FLAG_NZ(g_cpu.A);
label_B178:;
    /* $B178: ED */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x0592); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B17B:;
    /* $B17B: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_B18C;
label_B17D:;
    /* $B17D: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_B17F:;
    /* $B17F: 8D */ maybe_trigger_vblank(4); nes_write(0x0590, g_cpu.A);
label_B182:;
    /* $B182: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x01); FLAG_NZ(g_cpu.A);
label_B184:;
    /* $B184: 8D */ maybe_trigger_vblank(4); nes_write(0x0591, g_cpu.A);
label_B187:;
    /* $B187: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x02); FLAG_NZ(g_cpu.A);
label_B189:;
    /* $B189: 8D */ maybe_trigger_vblank(4); nes_write(0x0592, g_cpu.A);
label_B18C:;
    /* $B18C: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x0F; FLAG_NZ(g_cpu.A);
label_B18E:;
    /* $B18E: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x42; FLAG_NZ(g_cpu.X);
label_B190:;
    /* $B190: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x40; FLAG_NZ(g_cpu.Y);
label_B192:;
    /* $B192: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1194); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB4DB, 9)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB192, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B195:;
    /* $B195: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xDC; g_cpu.C=(g_cpu.A>=0xDC)?1:0; FLAG_NZ(r&0xFF); }
label_B197:;
    /* $B197: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_B19B;
label_B199:;
    /* $B199: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x81; FLAG_NZ(g_cpu.A);
label_B19B:;
    /* $B19B: 8D */ maybe_trigger_vblank(4); nes_write(0x0106, g_cpu.A);
label_B19E:;
    /* $B19E: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_B1A0:;
    /* $B1A0: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x86; FLAG_NZ(g_cpu.X);
label_B1A2:;
    /* $B1A2: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xA0; FLAG_NZ(g_cpu.Y);
label_B1A4:;
    /* $B1A4: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x11A6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB4DB, 9)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB1A4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B1A7:;
    /* $B1A7: 8D */ maybe_trigger_vblank(4); nes_write(0x0107, g_cpu.A);
label_B1AA:;
    /* $B1AA: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B1AC:;
    /* $B1AC: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x27; FLAG_NZ(g_cpu.X);
label_B1AE:;
    /* $B1AE: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x10; FLAG_NZ(g_cpu.Y);
label_B1B0:;
    /* $B1B0: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x11B2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB4DB, 9)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB1B0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B1B3:;
    /* $B1B3: 8D */ maybe_trigger_vblank(4); nes_write(0x0108, g_cpu.A);
label_B1B6:;
    /* $B1B6: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B1B8:;
    /* $B1B8: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x03; FLAG_NZ(g_cpu.X);
label_B1BA:;
    /* $B1BA: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xE8; FLAG_NZ(g_cpu.Y);
label_B1BC:;
    /* $B1BC: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x11BE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB4BD, 9)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB1BC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B1BF:;
    /* $B1BF: 8D */ maybe_trigger_vblank(4); nes_write(0x0109, g_cpu.A);
label_B1C2:;
    /* $B1C2: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B1C4:;
    /* $B1C4: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_B1C6:;
    /* $B1C6: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x64; FLAG_NZ(g_cpu.Y);
label_B1C8:;
    /* $B1C8: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x11CA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB4BD, 9)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB1C8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B1CB:;
    /* $B1CB: 8D */ maybe_trigger_vblank(4); nes_write(0x010A, g_cpu.A);
label_B1CE:;
    /* $B1CE: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x0A; FLAG_NZ(g_cpu.X);
label_B1D0:;
    /* $B1D0: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x11D2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB4A6, 9)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB1D0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B1D3:;
    /* $B1D3: 8D */ maybe_trigger_vblank(4); nes_write(0x010B, g_cpu.A);
label_B1D6:;
    /* $B1D6: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_B1D8:;
    /* $B1D8: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_B1D9:;
    /* $B1D9: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0xDC + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0xDC); g_cpu.A=r&0xFF; }
label_B1DB:;
    /* $B1DB: 8D */ maybe_trigger_vblank(4); nes_write(0x010C, g_cpu.A);
label_B1DE:;
    /* $B1DE: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xDC; FLAG_NZ(g_cpu.A);
label_B1E0:;
    /* $B1E0: 8D */ maybe_trigger_vblank(4); nes_write(0x010D, g_cpu.A);
label_B1E3:;
    /* $B1E3: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x05; FLAG_NZ(g_cpu.X);
label_B1E5:;
    /* $B1E5: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xB1F6 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B1E8:;
    /* $B1E8: 9D */ maybe_trigger_vblank(5); nes_write((0x0100 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B1EB:;
    /* $B1EB: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_B1EC:;
    /* $B1EC: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_B1E5;
    }
label_B1EE:;
    /* $B1EE: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x11F0); g_rts_target = 0; g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC0BE, 9)) g_cpu.S += 2;
if (g_cpu.S == (uint8_t)(_cbs - 2) && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); }
if (g_cpu.S == _cbs && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); return; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB1EE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B1F1:;
    /* $B1F1: FC */ maybe_trigger_vblank(4); (void)nes_read((0x4CB1 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B1F4:;
    /* $B1F4: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xB2 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_B1F6:;
    /* $B1F6: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_B1F7:;
    /* $B1F7: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_B1F8:;
    /* $B1F8: F4 */ maybe_trigger_vblank(4); (void)nes_read((0xF7 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B1FA:;
    /* $B1FA: EA */ maybe_trigger_vblank(2); /* NOP */
label_B1FB:;
    /* $B1FB: C4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x03); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B1FD:;
    /* $B1FD: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x2B + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B1FF:;
    /* $B1FF: 0E */ maybe_trigger_vblank(6); { uint16_t a=0x0001; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B202:;
    /* $B202: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xAD + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B204:;
    /* $B204: 97 */ maybe_trigger_vblank(4); nes_write((0x05 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_B206:;
    /* $B206: CD */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x66E6); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B209:;
    /* $B209: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_B27F;
label_B20B:;
    /* $B20B: 8D */ maybe_trigger_vblank(4); nes_write(0x66E6, g_cpu.A);
label_B20E:;
    /* $B20E: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0597); FLAG_NZ(g_cpu.A);
label_B211:;
    /* $B211: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_B217;
label_B213:;
    /* $B213: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_B215:;
    /* $B215: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_B224;
label_B217:;
    /* $B217: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x28; g_cpu.C=(g_cpu.A>=0x28)?1:0; FLAG_NZ(r&0xFF); }
label_B219:;
    /* $B219: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_B21F;
label_B21B:;
    /* $B21B: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x06; FLAG_NZ(g_cpu.Y);
label_B21D:;
    /* $B21D: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_B224;
label_B21F:;
    /* $B21F: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_B220:;
    /* $B220: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_B221:;
    /* $B221: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_B222:;
    /* $B222: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_B223:;
    /* $B223: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_B224:;
    /* $B224: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_B226:;
    /* $B226: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_B227:;
    /* $B227: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) goto label_B23A;
label_B229:;
    /* $B229: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x1A; FLAG_NZ(g_cpu.A);
label_B22B:;
    /* $B22B: 9D */ maybe_trigger_vblank(5); nes_write((0x0100 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B22E:;
    /* $B22E: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x1B; FLAG_NZ(g_cpu.A);
label_B230:;
    /* $B230: 9D */ maybe_trigger_vblank(5); nes_write((0x0106 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B233:;
    /* $B233: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x1C; FLAG_NZ(g_cpu.A);
label_B235:;
    /* $B235: 9D */ maybe_trigger_vblank(5); nes_write((0x010C + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B238:;
    /* $B238: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_B247;
label_B23A:;
    /* $B23A: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x81; FLAG_NZ(g_cpu.A);
label_B23C:;
    /* $B23C: 9D */ maybe_trigger_vblank(5); nes_write((0x0100 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B23F:;
    /* $B23F: 9D */ maybe_trigger_vblank(5); nes_write((0x010C + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B242:;
    /* $B242: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x98; FLAG_NZ(g_cpu.A);
label_B244:;
    /* $B244: 9D */ maybe_trigger_vblank(5); nes_write((0x0106 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B247:;
    /* $B247: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_B248:;
    /* $B248: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x06; g_cpu.C=(g_cpu.X>=0x06)?1:0; FLAG_NZ(r&0xFF); }
label_B24A:;
    /* $B24A: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_B226;
    }
label_B24C:;
    /* $B24C: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x00F4); FLAG_NZ(g_cpu.A);
label_B24F:;
    /* $B24F: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x01; g_cpu.C=(g_cpu.A>=0x01)?1:0; FLAG_NZ(r&0xFF); }
label_B251:;
    /* $B251: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_B270;
label_B253:;
    /* $B253: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x81; FLAG_NZ(g_cpu.A);
label_B255:;
    /* $B255: 8D */ maybe_trigger_vblank(4); nes_write(0x0103, g_cpu.A);
label_B258:;
    /* $B258: 8D */ maybe_trigger_vblank(4); nes_write(0x0104, g_cpu.A);
label_B25B:;
    /* $B25B: 8D */ maybe_trigger_vblank(4); nes_write(0x0105, g_cpu.A);
label_B25E:;
    /* $B25E: 8D */ maybe_trigger_vblank(4); nes_write(0x010F, g_cpu.A);
label_B261:;
    /* $B261: 8D */ maybe_trigger_vblank(4); nes_write(0x0110, g_cpu.A);
label_B264:;
    /* $B264: 8D */ maybe_trigger_vblank(4); nes_write(0x0111, g_cpu.A);
label_B267:;
    /* $B267: 8D */ maybe_trigger_vblank(4); nes_write(0x0109, g_cpu.A);
label_B26A:;
    /* $B26A: 8D */ maybe_trigger_vblank(4); nes_write(0x010A, g_cpu.A);
label_B26D:;
    /* $B26D: 8D */ maybe_trigger_vblank(4); nes_write(0x010B, g_cpu.A);
label_B270:;
    /* $B270: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1272); g_rts_target = 0; g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC0BE, 9)) g_cpu.S += 2;
if (g_cpu.S == (uint8_t)(_cbs - 2) && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); }
if (g_cpu.S == _cbs && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); return; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB270, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B273:;
    /* $B273: 78 */ maybe_trigger_vblank(2); g_cpu.I = 1;
label_B274:;
    /* $B274: B2 */ maybe_trigger_vblank(2); /* ILLEGAL $B2 — skip 1 */
label_B275:;
    /* $B275: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xB27F, 9); return;
label_B27F:;
    /* $B27F: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x05A1); FLAG_NZ(g_cpu.Y);
label_B282:;
    /* $B282: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_B28D;
label_B284:;
    /* $B284: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_B285:;
    /* $B285: 8C */ maybe_trigger_vblank(4); nes_write(0x05A1, g_cpu.Y);
label_B288:;
    /* $B288: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_B28D;
label_B28A:;
    /* $B28A: 8C */ maybe_trigger_vblank(4); nes_write(0x05A0, g_cpu.Y);
label_B28D:;
    /* $B28D: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x05A0); FLAG_NZ(g_cpu.A);
label_B290:;
    /* $B290: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_B299;
label_B292:;
    /* $B292: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_B293:;
    /* $B293: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x19 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x19); g_cpu.A=r&0xFF; }
label_B295:;
    /* $B295: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_B296:;
    /* $B296: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xB2AB, 9); return;
label_B299:;
    /* $B299: 2C */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x05FB); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_B29C:;
    /* $B29C: 50 */ maybe_trigger_vblank(2); if (!g_cpu.V) goto label_B2A2;
label_B29E:;
    /* $B29E: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x23; FLAG_NZ(g_cpu.X);
label_B2A0:;
    /* $B2A0: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_B2AB;
label_B2A2:;
    /* $B2A2: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x05E3); FLAG_NZ(g_cpu.X);
label_B2A5:;
    /* $B2A5: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x1A; g_cpu.C=(g_cpu.X>=0x1A)?1:0; FLAG_NZ(r&0xFF); }
label_B2A7:;
    /* $B2A7: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_B2AB;
label_B2A9:;
    /* $B2A9: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xFF; FLAG_NZ(g_cpu.X);
label_B2AB:;
    /* $B2AB: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x66EB); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B2AE:;
    /* $B2AE: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_B310;
label_B2B0:;
    /* $B2B0: 8E */ maybe_trigger_vblank(4); nes_write(0x66EB, g_cpu.X);
label_B2B3:;
    /* $B2B3: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_B2B4:;
    /* $B2B4: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xB338 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B2B7:;
    /* $B2B7: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_B2B8:;
    /* $B2B8: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_B2B9:;
    /* $B2B9: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_B2BA:;
    /* $B2BA: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_B2BB:;
    /* $B2BB: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_B2C2;
label_B2BD:;
    /* $B2BD: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_B2BE:;
    /* $B2BE: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_B2BF:;
    /* $B2BF: 8C */ maybe_trigger_vblank(4); nes_write(0x059D, g_cpu.Y);
label_B2C2:;
    /* $B2C2: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xB313 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B2C5:;
    /* $B2C5: 8D */ maybe_trigger_vblank(4); nes_write(0x004E, g_cpu.A);
label_B2C8:;
    /* $B2C8: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x04; FLAG_NZ(g_cpu.Y);
label_B2CA:;
    /* $B2CA: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xB35D + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B2CD:;
    /* $B2CD: 99 */ maybe_trigger_vblank(5); nes_write((0x0100 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_B2D0:;
    /* $B2D0: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_B2D1:;
    /* $B2D1: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_B2CA;
    }
label_B2D3:;
    /* $B2D3: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_B2D5:;
    /* $B2D5: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_B2D6:;
    /* $B2D6: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_B2D7:;
    /* $B2D7: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xB338 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B2DA:;
    /* $B2DA: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_B2DC:;
    /* $B2DC: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x40; FLAG_NZ(g_cpu.A);
label_B2DE:;
    /* $B2DE: 99 */ maybe_trigger_vblank(5); nes_write((0x0105 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_B2E1:;
    /* $B2E1: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x10; FLAG_NZ(g_cpu.A);
label_B2E3:;
    /* $B2E3: 99 */ maybe_trigger_vblank(5); nes_write((0x010A + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_B2E6:;
    /* $B2E6: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0x30; FLAG_NZ(g_cpu.A);
label_B2E8:;
    /* $B2E8: 99 */ maybe_trigger_vblank(5); nes_write((0x010F + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_B2EB:;
    /* $B2EB: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x10; FLAG_NZ(g_cpu.A);
label_B2ED:;
    /* $B2ED: 99 */ maybe_trigger_vblank(5); nes_write((0x0114 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_B2F0:;
    /* $B2F0: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_B2F1:;
    /* $B2F1: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x05; g_cpu.C=(g_cpu.Y>=0x05)?1:0; FLAG_NZ(r&0xFF); }
label_B2F3:;
    /* $B2F3: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_B2D6;
    }
label_B2F5:;
    /* $B2F5: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x055F); FLAG_NZ(g_cpu.A);
label_B2F8:;
    /* $B2F8: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_B309;
label_B2FA:;
    /* $B2FA: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x055E); FLAG_NZ(g_cpu.A);
label_B2FD:;
    /* $B2FD: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x07; g_cpu.C=(g_cpu.A>=0x07)?1:0; FLAG_NZ(r&0xFF); }
label_B2FF:;
    /* $B2FF: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_B309;
label_B301:;
    /* $B301: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0101); FLAG_NZ(g_cpu.A);
label_B304:;
    /* $B304: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x0F; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B306:;
    /* $B306: 8D */ maybe_trigger_vblank(4); nes_write(0x0101, g_cpu.A);
label_B309:;
    /* $B309: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B30B:;
    /* $B30B: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_B30D:;
    /* $B30D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x130F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC0DA, 9)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB30D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B310:;
    /* $B310: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xB362, 9); return;
label_B313:; return;
label_B315:; return;
label_B316:; return;
label_B318:; return;
label_B31A:; return;
label_B31C:; return;
label_B31D:; return;
label_B31E:; return;
label_B320:; return;
label_B322:; return;
label_B324:; return;
label_B326:; return;
label_B328:; return;
label_B32A:; return;
label_B32B:; return;
label_B32D:; return;
label_B32E:; return;
label_B330:; return;
label_B331:; return;
label_B332:; return;
label_B334:; return;
label_B335:; return;
label_B337:; return;
label_B338:; return;
label_B33A:; return;
label_B33C:; return;
label_B33D:; return;
label_B33F:; return;
label_B340:; return;
label_B342:; return;
label_B343:; return;
label_B344:; return;
label_B346:; return;
label_B347:; return;
label_B349:; return;
label_B34B:; return;
label_B34D:; return;
label_B34F:; return;
label_B350:; return;
label_B352:; return;
label_B354:; return;
label_B355:; return;
label_B357:; return;
label_B359:; return;
label_B35A:; return;
label_B35C:; return;
label_B35E:; return;
label_B360:; return;
label_B362:; return;
label_B365:; return;
label_B367:; return;
label_B368:; return;
label_B36B:; return;
label_B36D:; return;
label_B370:; return;
label_B372:; return;
label_B374:; return;
label_B376:; return;
label_B379:; return;
label_B37C:; return;
label_B37F:; return;
label_B382:; return;
label_B384:; return;
label_B387:; return;
label_B389:; return;
label_B38C:; return;
label_B38F:; return;
label_B392:; return;
label_B394:; return;
label_B397:; return;
label_B399:; return;
label_B39C:; return;
label_B39F:; return;
label_B3A1:; return;
label_B3A4:; return;
label_B3A5:; return;
label_B3A7:; return;
label_B3A8:; return;
label_B3AA:; return;
label_B3AD:; return;
label_B3AF:; return;
label_B3B1:; return;
label_B3B2:; return;
label_B3B4:; return;
label_B3B6:; return;
label_B3B8:; return;
label_B3B9:; return;
label_B3BC:; return;
label_B3BE:; return;
label_B3C0:; return;
label_B3C2:; return;
label_B3C4:; return;
label_B3C7:; return;
label_B3C9:; return;
label_B3CC:; return;
label_B3CE:; return;
label_B3D0:; return;
label_B3D2:; return;
label_B3D4:; return;
label_B3D6:; return;
label_B3D8:; return;
label_B3DA:; return;
label_B3DC:; return;
label_B3DE:; return;
label_B3E0:; return;
label_B3E1:; return;
label_B3E2:; return;
label_B3E4:; return;
label_B3E5:; return;
label_B3E7:; return;
label_B3E9:; return;
label_B3EC:; return;
label_B3EF:; return;
label_B3F2:; return;
label_B3F4:; return;
label_B3F6:; return;
label_B3F7:; return;
label_B3FA:; return;
label_B3FC:; return;
label_B3FE:; return;
label_B3FF:; return;
label_B401:; return;
label_B403:; return;
label_B405:; return;
label_B407:; return;
label_B409:; return;
label_B40C:; return;
label_B40E:; return;
label_B411:; return;
label_B413:; return;
label_B415:; return;
label_B417:; return;
label_B41A:; return;
label_B41C:; return;
label_B41E:; return;
label_B421:; return;
label_B423:; return;
label_B425:; return;
label_B427:; return;
label_B42A:; return;
label_B42D:; return;
label_B42F:; return;
label_B432:; return;
label_B434:; return;
label_B436:; return;
label_B439:; return;
label_B43C:; return;
label_B43E:; return;
label_B43F:; return;
label_B441:; return;
label_B444:; return;
label_B447:; return;
label_B449:; return;
label_B44C:; return;
label_B44D:; return;
label_B44F:; return;
label_B450:; return;
label_B452:; return;
label_B455:; return;
label_B457:; return;
label_B45A:; return;
label_B45D:; return;
label_B460:; return;
label_B462:; return;
label_B464:; return;
label_B466:; return;
label_B468:; return;
label_B46B:; return;
label_B46D:; return;
label_B46F:; return;
label_B470:; return;
label_B472:; return;
label_B474:; return;
label_B476:; return;
label_B479:; return;
label_B47B:; return;
label_B47C:; return;
label_B47F:; return;
label_B482:; return;
label_B484:; return;
label_B487:; return;
label_B489:; return;
label_B48B:; return;
label_B48E:; return;
label_B491:; return;
label_B493:; return;
label_B494:; return;
label_B496:; return;
label_B499:; return;
label_B49C:; return;
label_B49F:; return;
label_B4A1:; return;
label_B4A3:; return;
label_B4A5:; return;
label_B4A7:; return;
label_B4A9:; return;
label_B4AA:; return;
label_B4AC:; return;
label_B4AD:; return;
label_B4AF:; return;
label_B4B1:; return;
label_B4B2:; return;
label_B4B4:; return;
label_B4B6:; return;
label_B4B8:; return;
label_B4B9:; return;
label_B4BA:; return;
label_B4BC:; return;
label_B4BD:; return;
label_B4BF:; return;
label_B4C1:; return;
label_B4C3:; return;
label_B4C5:; return;
label_B4C6:; return;
label_B4C8:; return;
label_B4C9:; return;
label_B4CB:; return;
label_B4CD:; return;
label_B4CF:; return;
label_B4D1:; return;
label_B4D3:; return;
label_B4D4:; return;
label_B4D6:; return;
label_B4D7:; return;
label_B4D8:; return;
label_B4DA:; return;
label_B4DB:; return;
label_B4DD:; return;
label_B4DF:; return;
label_B4E1:; return;
label_B4E3:; return;
label_B4E5:; return;
label_B4E6:; return;
label_B4E8:; return;
label_B4E9:; return;
label_B4EB:; return;
label_B4ED:; return;
label_B4EF:; return;
label_B4F1:; return;
label_B4F3:; return;
label_B4F5:; return;
label_B4F7:; return;
label_B4F9:; return;
label_B4FB:; return;
label_B4FD:; return;
label_B4FE:; return;
label_B500:; return;
label_B501:; return;
label_B502:; return;
label_B504:; return;
label_B505:; return;
label_B507:; return;
label_B50A:; return;
label_B50C:; return;
label_B50F:; return;
label_B512:; return;
label_B515:; return;
label_B516:; return;
label_B518:; return;
label_B51A:; return;
label_B51C:; return;
label_B51E:; return;
label_B520:; return;
label_B522:; return;
label_B525:; return;
label_B528:; return;
label_B52A:; return;
label_B52B:; return;
label_B52D:; return;
label_B52E:; return;
label_B531:; return;
label_B533:; return;
label_B536:; return;
label_B538:; return;
label_B53A:; return;
label_B53B:; return;
label_B53C:; return;
label_B53F:; return;
label_B540:; return;
label_B542:; return;
label_B545:; return;
label_B548:; return;
label_B54A:; return;
label_B54C:; return;
label_B54D:; return;
label_B54F:; return;
label_B552:; return;
label_B554:; return;
label_B556:; return;
label_B558:; return;
label_B55B:; return;
label_B55D:; return;
label_B55E:; return;
label_B561:; return;
label_B563:; return;
label_B565:; return;
label_B567:; return;
label_B569:; return;
label_B56B:; return;
label_B56D:; return;
label_B56E:; return;
label_B56F:; return;
label_B570:; return;
label_B571:; return;
label_B574:; return;
label_B577:; return;
label_B578:; return;
label_B579:; return;
label_B57A:; return;
label_B57B:; return;
label_B57C:; return;
label_B57D:; return;
label_B580:; return;
label_B583:; return;
label_B586:; return;
label_B589:; return;
label_B58C:; return;
label_B58D:; return;
label_B58E:; return;
label_B58F:; return;
label_B591:; return;
label_B592:; return;
label_B594:; return;
label_B595:; return;
label_B597:; return;
label_B599:; return;
label_B59B:; return;
label_B59E:; return;
label_B59F:; return;
label_B5A1:; return;
label_B5A3:; return;
label_B5A6:; return;
label_B5A9:; return;
label_B5AA:; return;
label_B5AD:; return;
label_B5AE:; return;
label_B5B0:; return;
label_B5B3:; return;
label_B5B6:; return;
label_B5B8:; return;
label_B5BB:; return;
label_B5BD:; return;
label_B5C0:; return;
label_B5C2:; return;
label_B5C4:; return;
label_B5C6:; return;
label_B5C7:; return;
label_B5C9:; return;
label_B5CB:; return;
label_B5CD:; return;
label_B5CE:; return;
label_B5D1:; return;
label_B5D2:; return;
label_B5D5:; return;
label_B5D7:; return;
label_B5D9:; return;
label_B5DA:; return;
label_B5DC:; return;
label_B5DE:; return;
label_B5E1:; return;
label_B5E2:; return;
label_B5E5:; return;
label_B5E6:; return;
label_B5E9:; return;
label_B5EC:; return;
label_B5EF:; return;
label_B5F1:; return;
label_B5F3:; return;
label_B5F5:; return;
label_B5F8:; return;
label_B5FA:; return;
label_B5FC:; return;
label_B5FE:; return;
label_B5FF:; return;
label_B600:; return;
label_B602:; return;
label_B605:; return;
label_B607:; return;
label_B609:; return;
label_B60A:; return;
label_B60C:; return;
label_B60D:; return;
label_B60F:; return;
label_B611:; return;
label_B613:; return;
label_B615:; return;
label_B616:; return;
label_B618:; return;
label_B61B:; return;
label_B61E:; return;
label_B620:; return;
label_B622:; return;
label_B623:; return;
label_B625:; return;
label_B627:; return;
label_B629:; return;
label_B62B:; return;
label_B62D:; return;
label_B62F:; return;
label_B632:; return;
label_B634:; return;
label_B635:; return;
label_B638:; return;
label_B63A:; return;
label_B63C:; return;
label_B63D:; return;
label_B63F:; return;
label_B641:; return;
label_B644:; return;
label_B647:; return;
label_B64A:; return;
label_B64D:; return;
label_B64F:; return;
label_B651:; return;
label_B652:; return;
label_B654:; return;
label_B656:; return;
label_B657:; return;
label_B658:; return;
label_B659:; return;
label_B65C:; return;
label_B65F:; return;
label_B661:; return;
label_B663:; return;
label_B665:; return;
label_B667:; return;
label_B66A:; return;
label_B66D:; return;
label_B670:; return;
label_B672:; return;
label_B675:; return;
label_B677:; return;
label_B679:; return;
label_B67A:; return;
label_B67C:; return;
label_B67F:; return;
label_B682:; return;
label_B684:; return;
label_B686:; return;
label_B687:; return;
label_B68A:; return;
label_B68B:; return;
label_B68C:; return;
label_B68F:; return;
label_B691:; return;
label_B693:; return;
label_B695:; return;
label_B697:; return;
label_B698:; return;
label_B699:; return;
label_B69A:; return;
label_B69C:; return;
label_B69E:; return;
label_B6A0:; return;
label_B6A3:; return;
label_B6A6:; return;
label_B6A8:; return;
label_B6AB:; return;
label_B6AD:; return;
label_B6B0:; return;
label_B6B3:; return;
label_B6B5:; return;
label_B6B8:; return;
label_B6BA:; return;
label_B6BD:; return;
label_B6C0:; return;
label_B6C2:; return;
label_B6C4:; return;
label_B6C7:; return;
label_B6C8:; return;
label_B6CA:; return;
label_B6CC:; return;
label_B6CE:; return;
label_B6D1:; return;
label_B6D3:; return;
label_B6D5:; return;
label_B6D6:; return;
label_B6D8:; return;
label_B6DB:; return;
label_B6DD:; return;
label_B6E0:; return;
label_B6E1:; return;
label_B6E3:; return;
label_B6E6:; return;
label_B6E7:; return;
label_B6EA:; return;
label_B6ED:; return;
label_B6EF:; return;
label_B6F1:; return;
label_B6F3:; return;
label_B6F5:; return;
label_B6F6:; return;
label_B6F8:; return;
label_B6FA:; return;
label_B6FD:; return;
label_B6FF:; return;
label_B701:; return;
label_B702:; return;
label_B704:; return;
label_B705:; return;
label_B708:; return;
label_B70A:; return;
label_B70D:; return;
label_B70E:; return;
label_B70F:; return;
label_B711:; return;
label_B713:; return;
label_B715:; return;
label_B717:; return;
label_B719:; return;
label_B71B:; return;
label_B71C:; return;
label_B71E:; return;
label_B720:; return;
label_B723:; return;
label_B725:; return;
label_B728:; return;
label_B729:; return;
label_B72B:; return;
label_B72E:; return;
label_B730:; return;
label_B733:; return;
label_B735:; return;
label_B736:; return;
label_B739:; return;
label_B73B:; return;
label_B73D:; return;
label_B73E:; return;
label_B740:; return;
label_B741:; return;
label_B743:; return;
label_B744:; return;
label_B746:; return;
label_B748:; return;
label_B74A:; return;
label_B74C:; return;
label_B74E:; return;
label_B751:; return;
label_B753:; return;
label_B754:; return;
label_B756:; return;
label_B757:; return;
label_B758:; return;
label_B759:; return;
label_B75B:; return;
label_B75D:; return;
label_B760:; return;
label_B762:; return;
label_B764:; return;
label_B767:; return;
label_B769:; return;
label_B76B:; return;
label_B76D:; return;
label_B76F:; return;
label_B771:; return;
label_B774:; return;
label_B776:; return;
label_B778:; return;
label_B77B:; return;
label_B77C:; return;
label_B77D:; return;
label_B77F:; return;
label_B782:; return;
label_B784:; return;
label_B787:; return;
label_B789:; return;
label_B78A:; return;
label_B78C:; return;
label_B78F:; return;
label_B791:; return;
label_B793:; return;
label_B795:; return;
label_B797:; return;
label_B79A:; return;
label_B79B:; return;
label_B79D:; return;
label_B79F:; return;
label_B7A0:; return;
label_B7A2:; return;
label_B7A3:; return;
label_B7A4:; return;
label_B7A5:; return;
label_B7A7:; return;
label_B7A9:; return;
label_B7AB:; return;
label_B7AD:; return;
label_B7AE:; return;
label_B7AF:; return;
label_B7B0:; return;
label_B7B2:; return;
label_B7B3:; return;
label_B7B5:; return;
label_B7B7:; return;
label_B7BA:; return;
label_B7BC:; return;
label_B7BE:; return;
label_B7C0:; return;
label_B7C2:; return;
label_B7C5:; return;
label_B7C8:; return;
label_B7CA:; return;
label_B7CD:; return;
label_B7CF:; return;
label_B7D1:; return;
label_B7D2:; return;
label_B7D5:; return;
label_B7D8:; return;
label_B7D9:; return;
label_B7DB:; return;
label_B7DD:; return;
label_B7DE:; return;
label_B7E1:; return;
label_B7E3:; return;
label_B7E5:; return;
label_B7E7:; return;
label_B7EA:; return;
label_B7EC:; return;
label_B7ED:; return;
label_B811:; return;
label_B813:; return;
label_B815:; return;
label_B817:; return;
label_B819:; return;
label_B81B:; return;
label_B81C:; return;
label_B81D:; return;
label_B81F:; return;
label_B821:; return;
label_B823:; return;
label_B825:; return;
label_B827:; return;
label_B829:; return;
label_B82B:; return;
label_B82C:; return;
label_B82F:; return;
label_B831:; return;
label_B832:; return;
label_B834:; return;
label_B837:; return;
label_B839:; return;
label_B83C:; return;
label_B83E:; return;
label_B83F:; return;
label_B841:; return;
label_B842:; return;
label_B843:; return;
label_B845:; return;
label_B847:; return;
label_B849:; return;
label_B84B:; return;
label_B84D:; return;
label_B84F:; return;
label_B851:; return;
label_B852:; return;
label_B854:; return;
label_B856:; return;
label_B858:; return;
label_B85A:; return;
label_B85C:; return;
label_B85D:; return;
label_B85E:; return;
label_B860:; return;
label_B862:; return;
label_B864:; return;
label_B866:; return;
label_B868:; return;
label_B86A:; return;
label_B86C:; return;
label_B86E:; return;
label_B871:; return;
label_B873:; return;
label_B875:; return;
label_B877:; return;
label_B878:; return;
label_B87A:; return;
label_B87C:; return;
label_B87F:; return;
label_B881:; return;
label_B883:; return;
label_B886:; return;
label_B888:; return;
label_B889:; return;
label_B88B:; return;
label_B88E:; return;
label_B890:; return;
label_B892:; return;
label_B894:; return;
label_B896:; return;
label_B897:; return;
label_B898:; return;
label_B899:; return;
label_B89B:; return;
label_B89D:; return;
label_B8A0:; return;
label_B8A2:; return;
label_B8A4:; return;
label_B8A6:; return;
label_B8A8:; return;
label_B8A9:; return;
label_B8AB:; return;
label_B8AD:; return;
label_B8AF:; return;
label_B8B0:; return;
label_B8B2:; return;
label_B8B3:; return;
label_B8B6:; return;
label_B8B8:; return;
label_B8BA:; return;
label_B8BC:; return;
label_B8BE:; return;
label_B8C0:; return;
label_B8C2:; return;
label_B8C4:; return;
label_B8E9:; return;
label_B8EA:; return;
label_B8EB:; return;
label_B8ED:; return;
label_B8EF:; return;
label_B8F2:; return;
label_B8F3:; return;
label_B8F4:; return;
label_B8F5:; return;
label_B8F6:; return;
label_B8F8:; return;
label_B8FB:; return;
label_B8FC:; return;
label_B8FF:; return;
label_B901:; return;
label_B904:; return;
label_B906:; return;
label_B908:; return;
label_B909:; return;
label_B90B:; return;
label_B90C:; return;
label_B90D:; return;
label_B90F:; return;
label_B912:; return;
label_B914:; return;
label_B916:; return;
label_B919:; return;
label_B91C:; return;
label_B91E:; return;
label_B920:; return;
label_B923:; return;
label_B925:; return;
label_B927:; return;
label_B92A:; return;
label_B92C:; return;
label_B92F:; return;
label_B932:; return;
label_B934:; return;
label_B935:; return;
label_B937:; return;
label_B939:; return;
label_B93B:; return;
label_B93D:; return;
label_B93F:; return;
label_B942:; return;
label_B944:; return;
label_B945:; return;
label_B948:; return;
label_B94A:; return;
label_B94C:; return;
label_B94D:; return;
label_B950:; return;
label_B952:; return;
label_B954:; return;
label_B956:; return;
label_B959:; return;
label_B95A:; return;
label_B95C:; return;
label_B95E:; return;
label_B960:; return;
label_B961:; return;
label_B963:; return;
label_B966:; return;
label_B968:; return;
label_B96A:; return;
label_B96D:; return;
label_B96E:; return;
label_B971:; return;
label_B973:; return;
label_B975:; return;
label_B977:; return;
label_B97A:; return;
label_B97C:; return;
label_B97E:; return;
label_B980:; return;
label_B982:; return;
label_B984:; return;
label_B987:; return;
label_B989:; return;
label_B98B:; return;
label_B98D:; return;
label_B990:; return;
label_B991:; return;
label_B994:; return;
label_B996:; return;
label_B997:; return;
label_B999:; return;
label_B99B:; return;
label_B99E:; return;
label_B9A0:; return;
label_B9A2:; return;
label_B9A5:; return;
label_B9A8:; return;
label_B9AA:; return;
label_B9AC:; return;
label_B9AF:; return;
label_B9B1:; return;
label_B9B4:; return;
label_B9B7:; return;
label_B9B9:; return;
label_B9BB:; return;
label_B9BC:; return;
label_B9BF:; return;
label_B9C1:; return;
label_B9C3:; return;
label_B9C5:; return;
label_B9C7:; return;
label_B9CA:; return;
label_B9CC:; return;
label_B9CE:; return;
label_B9D1:; return;
label_B9D3:; return;
label_B9D6:; return;
label_B9D9:; return;
label_B9DC:; return;
label_B9DD:; return;
label_B9DF:; return;
label_B9E0:; return;
label_B9E2:; return;
label_B9E4:; return;
label_B9E5:; return;
label_B9E7:; return;
label_B9E9:; return;
label_B9EA:; return;
label_B9ED:; return;
label_B9EF:; return;
label_B9F2:; return;
label_B9F4:; return;
label_B9F6:; return;
label_B9F9:; return;
label_B9FA:; return;
label_B9FD:; return;
label_BA00:; return;
label_BA03:; return;
label_BA05:; return;
label_BA08:; return;
label_BA09:; return;
label_BA0C:; return;
label_BA0E:; return;
label_BA0F:; return;
label_BA11:; return;
label_BA13:; return;
label_BA16:; return;
label_BA17:; return;
label_BA19:; return;
label_BA1B:; return;
label_BA1D:; return;
label_BA20:; return;
label_BA23:; return;
label_BA25:; return;
label_BA27:; return;
label_BA29:; return;
label_BA2C:; return;
label_BA2F:; return;
label_BA31:; return;
label_BA33:; return;
label_BA36:; return;
label_BA39:; return;
label_BA3B:; return;
label_BA3D:; return;
label_BA3F:; return;
label_BA40:; return;
label_BA42:; return;
label_BA44:; return;
label_BA46:; return;
label_BA48:; return;
label_BA4A:; return;
label_BA4C:; return;
label_BA4D:; return;
label_BA4F:; return;
label_BA51:; return;
label_BA52:; return;
label_BA54:; return;
label_BA56:; return;
label_BA59:; return;
label_BA5B:; return;
label_BA5D:; return;
label_BA5F:; return;
label_BA60:; return;
label_BA62:; return;
label_BA65:; return;
label_BA67:; return;
label_BA69:; return;
label_BA6C:; return;
label_BA6E:; return;
label_BA6F:; return;
label_BA71:; return;
label_BA73:; return;
label_BA75:; return;
label_BA77:; return;
label_BA7A:; return;
label_BA7C:; return;
label_BA7F:; return;
label_BA81:; return;
label_BA84:; return;
label_BA87:; return;
label_BA89:; return;
label_BA8B:; return;
label_BA8D:; return;
label_BA8F:; return;
label_BA91:; return;
label_BA93:; return;
label_BA94:; return;
label_BA96:; return;
label_BA97:; return;
label_BA9A:; return;
label_BA9C:; return;
label_BA9D:; return;
label_BA9F:; return;
label_BAA1:; return;
label_BAA3:; return;
label_BAA5:; return;
label_BAA7:; return;
label_BAA9:; return;
label_BAAA:; return;
label_BAAC:; return;
label_BAAE:; return;
label_BAB0:; return;
label_BAB3:; return;
label_BAB5:; return;
label_BAB7:; return;
label_BAB9:; return;
label_BABB:; return;
label_BABC:; return;
label_BABF:; return;
label_BAC1:; return;
label_BAC3:; return;
label_BAC5:; return;
label_BAC7:; return;
label_BAC9:; return;
label_BACC:; return;
label_BACE:; return;
label_BAD0:; return;
label_BAD2:; return;
label_BAD4:; return;
label_BAD6:; return;
label_BAD9:; return;
label_BADB:; return;
label_BADE:; return;
label_BAE1:; return;
label_BAE2:; return;
label_BAE4:; return;
label_BAE6:; return;
label_BAE9:; return;
label_BAEA:; return;
label_BAED:; return;
label_BAEE:; return;
label_BAF1:; return;
label_BAF3:; return;
label_BAF6:; return;
label_BAF8:; return;
label_BAFA:; return;
label_BAFC:; return;
label_BAFE:; return;
label_BB00:; return;
label_BB02:; return;
label_BB04:; return;
label_BB07:; return;
label_BB09:; return;
label_BB0B:; return;
label_BB0C:; return;
label_BB0E:; return;
label_BB11:; return;
label_BB12:; return;
label_BB14:; return;
label_BB15:; return;
label_BB16:; return;
label_BB18:; return;
label_BB19:; return;
label_BB1C:; return;
label_BB1E:; return;
label_BB1F:; return;
label_BB21:; return;
label_BB23:; return;
label_BB26:; return;
label_BB28:; return;
label_BB2A:; return;
label_BB2C:; return;
label_BB2F:; return;
label_BB31:; return;
label_BB33:; return;
label_BB35:; return;
label_BB37:; return;
label_BB3A:; return;
label_BB3C:; return;
label_BB3D:; return;
label_BB40:; return;
label_BB43:; return;
label_BB45:; return;
label_BB46:; return;
label_BB49:; return;
label_BB4B:; return;
label_BB4D:; return;
label_BB50:; return;
label_BB52:; return;
label_BB54:; return;
label_BB55:; return;
label_BB57:; return;
label_BB59:; return;
label_BB5C:; return;
label_BB5E:; return;
label_BB60:; return;
label_BB62:; return;
label_BB64:; return;
label_BB65:; return;
label_BB66:; return;
label_BB68:; return;
label_BB6A:; return;
label_BB6B:; return;
label_BB6D:; return;
label_BB70:; return;
label_BB73:; return;
label_BB76:; return;
label_BB79:; return;
label_BB7B:; return;
label_BB7D:; return;
label_BB80:; return;
label_BB81:; return;
label_BB83:; return;
label_BB85:; return;
label_BB87:; return;
label_BB8A:; return;
label_BB8C:; return;
label_BB8E:; return;
label_BB90:; return;
label_BB91:; return;
label_BB94:; return;
label_BB96:; return;
label_BB99:; return;
label_BB9B:; return;
label_BB9D:; return;
label_BB9E:; return;
label_BBA0:; return;
label_BBA3:; return;
label_BBA5:; return;
label_BBFF:; return;
label_BC01:; return;
label_BC03:; return;
label_BC05:; return;
label_BC07:; return;
label_BC0A:; return;
label_BC0C:; return;
label_BC0D:; return;
label_BC0F:; return;
label_BC12:; return;
label_BC14:; return;
label_BC17:; return;
label_BC18:; return;
label_BC1A:; return;
label_BC1D:; return;
label_BC1F:; return;
label_BC20:; return;
label_BC23:; return;
label_BC24:; return;
label_BC26:; return;
label_BC28:; return;
label_BC2A:; return;
label_BC2D:; return;
label_BC2E:; return;
label_BC2F:; return;
label_BC32:; return;
label_BC33:; return;
label_BC35:; return;
label_BC37:; return;
label_BC38:; return;
label_BC3B:; return;
label_BC3C:; return;
label_BC3E:; return;
label_BC3F:; return;
label_BC41:; return;
label_BC43:; return;
label_BC46:; return;
label_BC48:; return;
label_BC49:; return;
label_BC4A:; return;
label_BC4B:; return;
label_BC4D:; return;
label_BC4E:; return;
label_BC4F:; return;
label_BC51:; return;
label_BC52:; return;
label_BC54:; return;
label_BC57:; return;
label_BC58:; return;
label_BC5A:; return;
label_BC5C:; return;
label_BC5E:; return;
label_BC60:; return;
label_BC62:; return;
label_BC64:; return;
label_BC66:; return;
label_BC68:; return;
label_BC6A:; return;
label_BC6D:; return;
label_BC6F:; return;
label_BC72:; return;
label_BC74:; return;
label_BC77:; return;
label_BC79:; return;
label_BC7B:; return;
label_BC7D:; return;
label_BC7E:; return;
label_BC81:; return;
label_BC83:; return;
label_BC84:; return;
label_BC87:; return;
label_BC89:; return;
label_BC8B:; return;
label_BC8E:; return;
label_BC8F:; return;
label_BC92:; return;
label_BC93:; return;
label_BC95:; return;
label_BC9A:; return;
label_BC9C:; return;
label_BC9F:; return;
label_BCA2:; return;
label_BCA4:; return;
label_BCA6:; return;
label_BCA9:; return;
label_BCAB:; return;
label_BCAD:; return;
label_BCAE:; return;
label_BCB1:; return;
label_BCB4:; return;
label_BCB7:; return;
label_BCB9:; return;
label_BCBA:; return;
label_BCBC:; return;
label_BCBD:; return;
label_BCBF:; return;
label_BCC0:; return;
label_BCC3:; return;
label_BCC4:; return;
label_BCC5:; return;
label_BCC8:; return;
label_BCCB:; return;
label_BCCE:; return;
label_BCD0:; return;
label_BCD2:; return;
label_BCD4:; return;
label_BCD6:; return;
label_BCD8:; return;
label_BCDA:; return;
label_BCDC:; return;
label_BCDD:; return;
label_BCDF:; return;
label_BCE0:; return;
label_BCE3:; return;
label_BCE4:; return;
label_BCE5:; return;
label_BCE6:; return;
label_BCE7:; return;
label_BCE8:; return;
label_BCE9:; return;
label_BCEB:; return;
label_BCED:; return;
label_BCEF:; return;
label_BCF1:; return;
label_BCF4:; return;
label_BCF7:; return;
label_BCFA:; return;
label_BCFC:; return;
label_BCFE:; return;
label_BD00:; return;
label_BD03:; return;
label_BD05:; return;
label_BD08:; return;
label_BD09:; return;
label_BD0C:; return;
label_BD0E:; return;
label_BD10:; return;
label_BD13:; return;
label_BD24:; return;
label_BD27:; return;
label_BD29:; return;
label_BD2B:; return;
label_BD2D:; return;
label_BD2F:; return;
label_BD31:; return;
label_BD34:; return;
label_BD37:; return;
label_BD39:; return;
label_BD3A:; return;
label_BD3D:; return;
label_BD3E:; return;
label_BD40:; return;
label_BD42:; return;
label_BD44:; return;
label_BD46:; return;
label_BD48:; return;
label_BD4B:; return;
label_BD4D:; return;
label_BD50:; return;
label_BD5D:; return;
label_BD60:; return;
label_BD62:; return;
label_BD65:; return;
label_BD67:; return;
label_BD69:; return;
label_BD6C:; return;
label_BD6D:; return;
label_BD6E:; return;
label_BD71:; return;
label_BD73:; return;
label_BD74:; return;
label_BD77:; return;
label_BD79:; return;
label_BD7A:; return;
label_BD7D:; return;
label_BD80:; return;
label_BD81:; return;
label_BD83:; return;
label_BD86:; return;
label_BD89:; return;
label_BD8C:; return;
label_BD8F:; return;
label_BD90:; return;
label_BD91:; return;
label_BD92:; return;
label_BD93:; return;
label_BD95:; return;
label_BD97:; return;
label_BD9A:; return;
label_BD9D:; return;
label_BDA0:; return;
label_BDA2:; return;
label_BDA4:; return;
label_BDA7:; return;
label_BDAA:; return;
label_BDAC:; return;
label_BDAF:; return;
label_BDB0:; return;
label_BDB2:; return;
label_BDB4:; return;
label_BDB6:; return;
label_BDB8:; return;
label_BDBB:; return;
label_BDBE:; return;
label_BDC0:; return;
label_BDC2:; return;
label_BDC4:; return;
label_BDC7:; return;
label_BDC8:; return;
label_BDCA:; return;
label_BDCC:; return;
label_BDCE:; return;
label_BDCF:; return;
label_BDD2:; return;
label_BDD4:; return;
label_BDD6:; return;
label_BDD9:; return;
label_BDDA:; return;
label_BDDC:; return;
label_BDDE:; return;
label_BDE0:; return;
label_BDE1:; return;
label_BDE4:; return;
label_BDE5:; return;
label_BDE6:; return;
label_BDE8:; return;
label_BDEA:; return;
label_BDED:; return;
label_BDEF:; return;
label_BDF1:; return;
label_BDF4:; return;
label_BDF7:; return;
label_BDF9:; return;
label_BDFC:; return;
label_BDFF:; return;
label_BE01:; return;
label_BE03:; return;
label_BE04:; return;
label_BE06:; return;
label_BE08:; return;
label_BE0A:; return;
label_BE0C:; return;
label_BE0F:; return;
label_BE11:; return;
label_BE12:; return;
label_BE15:; return;
label_BE17:; return;
label_BE19:; return;
label_BE1B:; return;
label_BE1D:; return;
label_BE1F:; return;
label_BE22:; return;
label_BE25:; return;
label_BE28:; return;
label_BE29:; return;
label_BE2A:; return;
label_BE2B:; return;
label_BE2C:; return;
label_BE2E:; return;
label_BE30:; return;
label_BE32:; return;
label_BE35:; return;
label_BE38:; return;
label_BE3B:; return;
label_BE3E:; return;
label_BE40:; return;
label_BE43:; return;
label_BE44:; return;
label_BE46:; return;
label_BE48:; return;
label_BE4B:; return;
label_BE4C:; return;
label_BE4F:; return;
label_BE50:; return;
label_BE53:; return;
label_BE55:; return;
label_BE57:; return;
label_BE5A:; return;
label_BE5B:; return;
label_BE5D:; return;
label_BE5E:; return;
label_BE60:; return;
label_BE61:; return;
label_BE63:; return;
label_BE66:; return;
label_BE67:; return;
label_BE68:; return;
label_BE6B:; return;
label_BE6D:; return;
label_BE6F:; return;
label_BE71:; return;
label_BE74:; return;
label_BE76:; return;
label_BE77:; return;
label_BE79:; return;
label_BE7A:; return;
label_BE7C:; return;
label_BE7E:; return;
label_BE7F:; return;
label_BE80:; return;
label_BE82:; return;
label_BE84:; return;
label_BE87:; return;
label_BE89:; return;
label_BE8C:; return;
label_BE8E:; return;
label_BE90:; return;
label_BE92:; return;
label_BE94:; return;
label_BE96:; return;
label_BE98:; return;
label_BE9B:; return;
label_BE9D:; return;
label_BEA0:; return;
label_BEA1:; return;
label_BEA4:; return;
label_BEA6:; return;
label_BEA8:; return;
label_BEAA:; return;
label_BEAD:; return;
label_BEAF:; return;
label_BEB0:; return;
label_BEB3:; return;
label_BEB5:; return;
label_BEB6:; return;
label_BEB8:; return;
label_BEBA:; return;
label_BEBD:; return;
label_BEC0:; return;
label_BEC1:; return;
label_BEC3:; return;
label_BEC5:; return;
label_BEC6:; return;
label_BEC9:; return;
label_BECA:; return;
label_BECD:; return;
label_BECF:; return;
label_BED2:; return;
label_BED4:; return;
label_BED6:; return;
label_BED8:; return;
label_BED9:; return;
label_BEDA:; return;
label_BEDC:; return;
label_BEDE:; return;
label_BEE1:; return;
label_BEE3:; return;
label_BEE6:; return;
label_BEE8:; return;
label_BEEA:; return;
label_BEEC:; return;
label_BEEE:; return;
label_BEF0:; return;
label_BEF2:; return;
label_BEF5:; return;
label_BEF8:; return;
label_BEFA:; return;
label_BEFB:; return;
label_BEFD:; return;
label_BEFF:; return;
label_BF01:; return;
label_BF04:; return;
label_BF06:; return;
label_BF08:; return;
label_BF0A:; return;
label_BF0D:; return;
label_BF0E:; return;
label_BF10:; return;
label_BF12:; return;
label_BF13:; return;
label_BF16:; return;
label_BF18:; return;
label_BF1A:; return;
label_BF1C:; return;
label_BF1F:; return;
label_BF21:; return;
label_BF23:; return;
label_BF25:; return;
label_BF26:; return;
label_BF28:; return;
label_BF29:; return;
label_BF2A:; return;
label_BF2B:; return;
label_BF2C:; return;
label_BF2D:; return;
label_BF2E:; return;
label_BF2F:; return;
label_BF30:; return;
label_BF31:; return;
label_BF33:; return;
label_BF34:; return;
label_BF35:; return;
label_BF36:; return;
label_BF38:; return;
label_BF39:; return;
label_BF3A:; return;
label_BF3B:; return;
label_BF3C:; return;
label_BF3D:; return;
label_BF3E:; return;
label_BF3F:; return;
label_BF40:; return;
label_BF42:; return;
label_BF43:; return;
label_BF44:; return;
label_BF45:; return;
label_BF46:; return;
label_BF47:; return;
label_BF48:; return;
label_BF49:; return;
label_BF4A:; return;
label_BF4B:; return;
label_BF4C:; return;
label_BF4E:; return;
label_BF4F:; return;
label_BF50:; return;
label_BF52:; return;
label_BF53:; return;
label_BF54:; return;
label_BF55:; return;
label_BF56:; return;
label_BF57:; return;
label_BF58:; return;
label_BF59:; return;
label_BF5A:; return;
label_BF5B:; return;
label_BF5C:; return;
label_BF5D:; return;
label_BF5E:; return;
label_BF5F:; return;
label_BF60:; return;
label_BF61:; return;
label_BF62:; return;
label_BF63:; return;
label_BF64:; return;
label_BF66:; return;
label_BF67:; return;
label_BF69:; return;
label_BF6B:; return;
label_BF6C:; return;
label_BF6D:; return;
label_BF6E:; return;
label_BF70:; return;
label_BF71:; return;
label_BF73:; return;
label_BF74:; return;
label_BF76:; return;
label_BF77:; return;
label_BF78:; return;
label_BF79:; return;
label_BF7A:; return;
label_BF7C:; return;
label_BF7D:; return;
label_BF7E:; return;
label_BF81:; return;
label_BF82:; return;
label_BF83:; return;
label_BF85:; return;
label_BF86:; return;
label_BF87:; return;
label_BF88:; return;
label_BF89:; return;
label_BF8A:; return;
label_BF8B:; return;
label_BF8C:; return;
label_BF8D:; return;
label_BF8E:; return;
label_BF8F:; return;
label_BF90:; return;
label_BF91:; return;
label_BF92:; return;
label_BF93:; return;
label_BF94:; return;
label_BF95:; return;
label_BF96:; return;
label_BF97:; return;
label_BF98:; return;
label_BF99:; return;
label_BF9A:; return;
label_BF9B:; return;
label_BF9C:; return;
label_BF9D:; return;
label_BF9F:; return;
label_BFA0:; return;
label_BFA1:; return;
label_BFA3:; return;
label_BFA4:; return;
label_BFA5:; return;
label_BFA6:; return;
label_BFA7:; return;
label_BFA8:; return;
label_BFA9:; return;
label_BFAA:; return;
label_BFAB:; return;
label_BFAC:; return;
label_BFAD:; return;
label_BFAE:; return;
label_BFAF:; return;
label_BFB0:; return;
label_BFB1:; return;
label_BFB2:; return;
label_BFB4:; return;
label_BFB5:; return;
label_BFB7:; return;
label_BFB8:; return;
label_BFBA:; return;
label_BFBB:; return;
label_BFBC:; return;
label_BFBE:; return;
label_BFBF:; return;
label_BFC0:; return;
label_BFC1:; return;
label_BFC2:; return;
label_BFC3:; return;
label_BFC5:; return;
label_BFC6:; return;
label_BFC7:; return;
label_BFC9:; return;
label_BFCA:; return;
label_BFCB:; return;
label_BFCC:; return;
label_BFCD:; return;
label_BFCE:; return;
label_BFCF:; return;
label_BFD0:; return;
label_BFD2:; return;
label_BFD4:; return;
label_BFD5:; return;
label_BFD6:; return;
label_BFD7:; return;
label_BFD9:; return;
label_BFDA:; return;
label_BFDB:; return;
label_BFDC:; return;
label_BFDD:; return;
label_BFDE:; return;
label_BFDF:; return;
label_BFE0:; return;
label_BFE1:; return;
label_BFE2:; return;
label_BFE3:; return;
label_BFE4:; return;
label_BFE5:; return;
label_BFE6:; return;
label_BFE7:; return;
label_BFE8:; return;
label_BFE9:; return;
label_BFEA:; return;
label_BFED:; return;
label_BFEE:; return;
label_BFEF:; return;
label_BFF0:; return;
label_BFF2:; return;
label_BFF4:; return;
label_BFF6:; return;
label_BFF8:; return;
label_BFF9:; return;
label_BFFA:; return;
label_BFFB:; return;
label_BFFC:; return;
label_BFFD:; return;
label_BFFE:; return;
label_BFFF:; return;
label_C001:; return;
label_C002:; return;
label_C005:; return;
label_C007:; return;
label_C00A:; return;
label_C00C:; return;
label_C00F:; return;
label_C011:; return;
label_C014:; return;
label_C017:; return;
label_C01A:; return;
label_C01C:; return;
label_C01E:; return;
label_C01F:; return;
label_C022:; return;
label_C025:; return;
label_C027:; return;
label_C028:; return;
label_C02A:; return;
label_C02D:; return;
label_C030:; return;
label_C032:; return;
label_C035:; return;
label_C037:; return;
label_C03A:; return;
label_C03C:; return;
label_C03F:; return;
label_C041:; return;
label_C042:; return;
label_C044:; return;
label_C045:; return;
label_C047:; return;
label_C049:; return;
label_C04B:; return;
label_C04E:; return;
label_C054:; return;
label_C057:; return;
label_C059:; return;
label_C05B:; return;
label_C05E:; return;
label_C060:; return;
label_C061:; return;
label_C063:; return;
label_C065:; return;
label_C067:; return;
label_C068:; return;
label_C06A:; return;
label_C06C:; return;
label_C06E:; return;
label_C070:; return;
label_C072:; return;
label_C074:; return;
label_C075:; return;
label_C076:; return;
label_C079:; return;
label_C07B:; return;
label_C07E:; return;
label_C080:; return;
label_C081:; return;
label_C082:; return;
label_C084:; return;
label_C086:; return;
label_C088:; return;
label_C08A:; return;
label_C08D:; return;
label_C08E:; return;
label_C090:; return;
label_C092:; return;
label_C094:; return;
label_C096:; return;
label_C097:; return;
label_C098:; return;
label_C099:; return;
label_C09A:; return;
label_C09B:; return;
label_C09D:; return;
label_C09E:; return;
}

void func_B45F_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B45F_b9");
#endif
label_B45F:;
    /* $B45F: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B49E_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B49E_b9");
#endif
label_B49E:;
    /* $B49E: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B052_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B052_b9");
#endif
label_B052:;
    /* $B052: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xB27F, 9); return;
}

void func_83BF_b9_body(int _entry) {
    switch (_entry) {
        case 1: goto label_8605;
        case 2: goto label_92D8;
        case 3: goto label_9214;
        case 4: goto label_8DAD;
        case 5: goto label_8C3E;
        case 6: goto label_8401;
        case 7: goto label_8403;
        case 8: goto label_83F5;
        case 9: goto label_8BEF;
        case 10: goto label_8BF2;
        case 11: goto label_8BF4;
        case 12: goto label_8BF6;
        case 13: goto label_8BF8;
        case 14: goto label_8BFE;
        case 15: goto label_8400;
        case 16: goto label_8402;
        case 17: goto label_8B8F;
        case 18: goto label_8B7F;
        case 19: goto label_8B83;
        case 20: goto label_8B8B;
        case 21: goto label_85A0;
        case 22: goto label_8D06;
        case 23: goto label_85ED;
        case 24: goto label_8C12;
        case 25: goto label_84FB;
        case 26: goto label_8633;
        case 27: goto label_8660;
        case 28: goto label_8DDD;
        case 29: goto label_8DDB;
        case 30: goto label_8533;
        case 31: goto label_84D4;
        case 32: goto label_84DD;
        case 33: goto label_84E2;
        case 34: goto label_8CB8;
        case 35: goto label_846E;
        case 36: goto label_8CB0;
        case 37: goto label_8C4A;
        case 38: goto label_8434;
        case 39: goto label_8454;
        case 40: goto label_8448;
        case 41: goto label_8456;
        case 42: goto label_845A;
        case 43: goto label_8C53;
    }
label_83BF:;
    /* $83BF: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03C1); g_rts_target = 0; g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC0BE, 9)) g_cpu.S += 2;
if (g_cpu.S == (uint8_t)(_cbs - 2) && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); }
if (g_cpu.S == _cbs && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); return; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x83BF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_83C2:;
    /* $83C2: CC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x6083); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_83C5:;
    /* $83C5: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xC0 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_83C7:;
    /* $83C7: 23 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x20 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_83C9:;
    /* $83C9: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_83CA:;
    /* $83CA: ED */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x0366); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_83CD:;
    /* $83CD: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x2B; g_cpu.C=(g_cpu.Y>=0x2B)?1:0; FLAG_NZ(r&0xFF); }
label_83CF:;
    /* $83CF: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03D1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x2D01, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x83CF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_83D2:;
    /* $83D2: 67 */ maybe_trigger_vblank(5); { uint16_t a=0x20; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_83D4:;
    /* $83D4: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03D6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x2020, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x83D4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_83D7:;
    /* $83D7: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03D9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x2020, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x83D7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_83DA:;
    /* $83DA: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03DC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x2020, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x83DA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_83DD:;
    /* $83DD: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03DF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x2020, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x83DD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_83E0:;
    /* $83E0: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_83E1:;
    /* $83E1: 22 */ maybe_trigger_vblank(2); /* ILLEGAL $22 — skip 1 */
label_83E2:;
    /* $83E2: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_83E3:;
    /* $83E3: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x06); FLAG_NZ(g_cpu.A);
label_83E5:;
    /* $83E5: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x03 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_83E7:;
    /* $83E7: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x04); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_83E9:;
    /* $83E9: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_83EA:;
    /* $83EA: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_83EB:;
    /* $83EB: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_83EC:;
    /* $83EC: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_83ED:;
    /* $83ED: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_83EE:;
    /* $83EE: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_83EF:;
    /* $83EF: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x09; FLAG_NZ(g_cpu.A);
label_83F1:;
    /* $83F1: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_83F2:;
    /* $83F2: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_83F3:;
    /* $83F3: 0B */ maybe_trigger_vblank(2); g_cpu.A &= 0x0C; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_83F5:;
    /* $83F5: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x21 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_83F7:;
    /* $83F7: 2E */ maybe_trigger_vblank(6); { uint16_t a=0x200F; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_83FA:;
    /* $83FA: 2D */ maybe_trigger_vblank(4); g_cpu.A &= nes_read(0x2020); FLAG_NZ(g_cpu.A);
label_83FD:;
    /* $83FD: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_83FE:;
    /* $83FE: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_83FF:;
    /* $83FF: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8400:;
    /* $8400: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8401:;
    /* $8401: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8402:;
    /* $8402: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8403:;
    /* $8403: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xA0; FLAG_NZ(g_cpu.Y);
label_8405:;
    /* $8405: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xA0; FLAG_NZ(g_cpu.Y);
label_8407:;
    /* $8407: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xA0; FLAG_NZ(g_cpu.Y);
label_8409:;
    /* $8409: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xA0; FLAG_NZ(g_cpu.Y);
label_840B:;
    /* $840B: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xA0; FLAG_NZ(g_cpu.Y);
label_840D:;
    /* $840D: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xA0; FLAG_NZ(g_cpu.Y);
label_840F:;
    /* $840F: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x82; FLAG_NZ(g_cpu.Y);
label_8411:;
    /* $8411: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x82; FLAG_NZ(g_cpu.X);
label_8413:;
    /* $8413: 85 */ maybe_trigger_vblank(3); nes_write(0x86, g_cpu.A);
label_8415:;
    /* $8415: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x83 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8417:;
    /* $8417: 84 */ maybe_trigger_vblank(3); nes_write(0x84, g_cpu.Y);
label_8419:;
    /* $8419: 82 */ maybe_trigger_vblank(2); /* NOP */
label_841B:;
    /* $841B: 82 */ maybe_trigger_vblank(2); /* NOP */
label_841D:;
    /* $841D: 82 */ maybe_trigger_vblank(2); /* NOP */
label_841F:;
    /* $841F: 89 */ maybe_trigger_vblank(2); /* NOP */
label_8421:;
    /* $8421: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_8422:;
    /* $8422: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_8423:;
    /* $8423: 8B */ maybe_trigger_vblank(2); /* ILLEGAL $8B — skip 2 */
label_8425:;
    /* $8425: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xA1 + g_cpu.X) & 0xFF), g_cpu.A);
label_8427:;
    /* $8427: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0xA08F); FLAG_NZ(g_cpu.X);
label_842A:;
    /* $842A: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0xA0A0); FLAG_NZ(g_cpu.A);
label_842D:;
    /* $842D: 82 */ maybe_trigger_vblank(2); /* NOP */
label_842F:;
    /* $842F: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8431:;
    /* $8431: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8433:;
    /* $8433: 42 */ maybe_trigger_vblank(2); /* ILLEGAL $42 — skip 1 */
label_8434:;
    /* $8434: 62 */ maybe_trigger_vblank(2); /* ILLEGAL $62 — skip 1 */
label_8435:;
    /* $8435: 42 */ maybe_trigger_vblank(2); /* ILLEGAL $42 — skip 1 */
label_8436:;
    /* $8436: 45 */ maybe_trigger_vblank(3); g_cpu.A ^= nes_read(0x46); FLAG_NZ(g_cpu.A);
label_8438:;
    /* $8438: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x43 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_843A:;
    /* $843A: 44 */ maybe_trigger_vblank(3); (void)nes_read(0x44); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_843C:;
    /* $843C: 42 */ maybe_trigger_vblank(2); /* ILLEGAL $42 — skip 1 */
label_843D:;
    /* $843D: 42 */ maybe_trigger_vblank(2); /* ILLEGAL $42 — skip 1 */
label_843E:;
    /* $843E: 42 */ maybe_trigger_vblank(2); /* ILLEGAL $42 — skip 1 */
label_843F:;
    /* $843F: 42 */ maybe_trigger_vblank(2); /* ILLEGAL $42 — skip 1 */
label_8440:;
    /* $8440: 42 */ maybe_trigger_vblank(2); /* ILLEGAL $42 — skip 1 */
label_8441:;
    /* $8441: 42 */ maybe_trigger_vblank(2); /* ILLEGAL $42 — skip 1 */
label_8442:;
    /* $8442: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0x49; FLAG_NZ(g_cpu.A);
label_8444:;
    /* $8444: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8445:;
    /* $8445: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8446:;
    /* $8446: 4B */ maybe_trigger_vblank(2); g_cpu.A &= 0x4C; g_cpu.C=g_cpu.A&1; g_cpu.A>>=1; FLAG_NZ(g_cpu.A);
label_8448:;
    /* $8448: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0x29 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_844A:;
    /* $844A: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_83F5;
    }
label_844C:;
    /* $844C: 0D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read(0x0D0D); FLAG_NZ(g_cpu.A);
label_844F:;
    /* $844F: 0D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read(0x0D0D); FLAG_NZ(g_cpu.A);
label_8452:;
    /* $8452: 80 */ maybe_trigger_vblank(2); /* NOP */
label_8454:;
    /* $8454: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x08); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8456:;
    /* $8456: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x05 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8458:;
    /* $8458: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x02; FLAG_NZ(g_cpu.A);
label_845A:;
    /* $845A: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x0A; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_845C:;
    /* $845C: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x07 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_845E:;
    /* $845E: 0B */ maybe_trigger_vblank(2); g_cpu.A &= 0x80; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_8460:;
    /* $8460: 80 */ maybe_trigger_vblank(2); /* NOP */
label_8462:;
    /* $8462: 80 */ maybe_trigger_vblank(2); /* NOP */
label_8464:;
    /* $8464: 80 */ maybe_trigger_vblank(2); /* NOP */
label_8466:;
    /* $8466: 80 */ maybe_trigger_vblank(2); /* NOP */
label_8468:;
    /* $8468: 80 */ maybe_trigger_vblank(2); /* NOP */
label_846A:;
    /* $846A: 80 */ maybe_trigger_vblank(2); /* NOP */
label_846C:;
    /* $846C: 80 */ maybe_trigger_vblank(2); /* NOP */
label_846E:;
    /* $846E: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8400;
    }
label_8470:;
    /* $8470: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8402;
    }
label_8472:;
    /* $8472: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0404), 9); return; }
label_8474:;
    /* $8474: 80 */ maybe_trigger_vblank(2); /* NOP */
label_8476:;
    /* $8476: 80 */ maybe_trigger_vblank(2); /* NOP */
label_8478:;
    /* $8478: 80 */ maybe_trigger_vblank(2); /* NOP */
label_847A:;
    /* $847A: 80 */ maybe_trigger_vblank(2); /* NOP */
label_847C:;
    /* $847C: 80 */ maybe_trigger_vblank(2); /* NOP */
label_847E:;
    /* $847E: 80 */ maybe_trigger_vblank(2); /* NOP */
label_8480:;
    /* $8480: 80 */ maybe_trigger_vblank(2); /* NOP */
label_8482:;
    /* $8482: 80 */ maybe_trigger_vblank(2); /* NOP */
label_8484:;
    /* $8484: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x08); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8486:;
    /* $8486: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x05 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8488:;
    /* $8488: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x02; FLAG_NZ(g_cpu.A);
label_848A:;
    /* $848A: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x0A; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_848C:;
    /* $848C: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x07 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_848E:;
    /* $848E: 0B */ maybe_trigger_vblank(2); g_cpu.A &= 0x80; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_8490:;
    /* $8490: 80 */ maybe_trigger_vblank(2); /* NOP */
label_8492:;
    /* $8492: 80 */ maybe_trigger_vblank(2); /* NOP */
label_8494:;
    /* $8494: 80 */ maybe_trigger_vblank(2); /* NOP */
label_8496:;
    /* $8496: 80 */ maybe_trigger_vblank(2); /* NOP */
label_8498:;
    /* $8498: 80 */ maybe_trigger_vblank(2); /* NOP */
label_849A:;
    /* $849A: 80 */ maybe_trigger_vblank(2); /* NOP */
label_849C:;
    /* $849C: 80 */ maybe_trigger_vblank(2); /* NOP */
label_849E:;
    /* $849E: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0430), 9); return; }
label_84A0:;
    /* $84A0: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0432), 9); return; }
label_84A2:;
    /* $84A2: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8434;
    }
label_84A4:;
    /* $84A4: 80 */ maybe_trigger_vblank(2); /* NOP */
label_84A6:;
    /* $84A6: 80 */ maybe_trigger_vblank(2); /* NOP */
label_84A8:;
    /* $84A8: 80 */ maybe_trigger_vblank(2); /* NOP */
label_84AA:;
    /* $84AA: 80 */ maybe_trigger_vblank(2); /* NOP */
label_84AC:;
    /* $84AC: 80 */ maybe_trigger_vblank(2); /* NOP */
label_84AE:;
    /* $84AE: 80 */ maybe_trigger_vblank(2); /* NOP */
label_84B0:;
    /* $84B0: 80 */ maybe_trigger_vblank(2); /* NOP */
label_84B2:;
    /* $84B2: 80 */ maybe_trigger_vblank(2); /* NOP */
label_84B4:;
    /* $84B4: 80 */ maybe_trigger_vblank(2); /* NOP */
label_84B6:;
    /* $84B6: 80 */ maybe_trigger_vblank(2); /* NOP */
label_84B8:;
    /* $84B8: 80 */ maybe_trigger_vblank(2); /* NOP */
label_84BA:;
    /* $84BA: 80 */ maybe_trigger_vblank(2); /* NOP */
label_84BC:;
    /* $84BC: 80 */ maybe_trigger_vblank(2); /* NOP */
label_84BE:;
    /* $84BE: 80 */ maybe_trigger_vblank(2); /* NOP */
label_84C0:;
    /* $84C0: 80 */ maybe_trigger_vblank(2); /* NOP */
label_84C2:;
    /* $84C2: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8454;
    }
label_84C4:;
    /* $84C4: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8456;
    }
label_84C6:;
    /* $84C6: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8448;
    }
label_84C8:;
    /* $84C8: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_845A;
    }
label_84CA:;
    /* $84CA: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_84CC;
label_84CC:;
    /* $84CC: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x02 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_84CE:;
    /* $84CE: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_84D0:;
    /* $84D0: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x07); FLAG_NZ(g_cpu.A);
label_84D2:;
    /* $84D2: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x07 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_84D4:;
    /* $84D4: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_84D6:;
    /* $84D6: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x07 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_84D8:;
    /* $84D8: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0467), 9); return; }
label_84DA:;
    /* $84DA: 8F */ maybe_trigger_vblank(4); nes_write(0x8090, g_cpu.A & g_cpu.X); /* SAX */
label_84DD:;
    /* $84DD: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_846E;
    }
label_84DF:;
    /* $84DF: 8C */ maybe_trigger_vblank(4); nes_write(0x8E86, g_cpu.Y);
label_84E2:;
    /* $84E2: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_84E3:;
    /* $84E3: 8F */ maybe_trigger_vblank(4); nes_write(0x8F8D, g_cpu.A & g_cpu.X); /* SAX */
label_84E6:;
    /* $84E6: 0F */ maybe_trigger_vblank(6); { uint16_t a=0x100F; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_84E9:;
    /* $84E9: 0F */ maybe_trigger_vblank(6); { uint16_t a=0x0F0F; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_84EC:;
    /* $84EC: 0F */ maybe_trigger_vblank(6); { uint16_t a=0x0F0F; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_84EF:;
    /* $84EF: 0B */ maybe_trigger_vblank(2); g_cpu.A &= 0x0A; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_84F1:;
    /* $84F1: 0B */ maybe_trigger_vblank(2); g_cpu.A &= 0x0A; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_84F3:;
    /* $84F3: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_84F4:;
    /* $84F4: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_84F5:;
    /* $84F5: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x90; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_84F7:;
    /* $84F7: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0489), 9); return; }
label_84F9:;
    /* $84F9: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x048B), 9); return; }
label_84FB:;
    /* $84FB: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x09); FLAG_NZ(g_cpu.A);
label_84FD:;
    /* $84FD: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x0C; FLAG_NZ(g_cpu.A);
label_84FF:;
    /* $84FF: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0509), 9); return; }
label_8501:;
    /* $8501: 0E */ maybe_trigger_vblank(6); { uint16_t a=0x070B; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8504:;
    /* $8504: 0C */ maybe_trigger_vblank(4); (void)nes_read(0x090F); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8507:;
    /* $8507: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8508:;
    /* $8508: 0D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read(0x0D09); FLAG_NZ(g_cpu.A);
label_850B:;
    /* $850B: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x0C; FLAG_NZ(g_cpu.A);
label_850D:;
    /* $850D: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x04); FLAG_NZ(g_cpu.A);
label_850F:;
    /* $850F: 0F */ maybe_trigger_vblank(6); { uint16_t a=0x0B0C; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8512:;
    /* $8512: 0F */ maybe_trigger_vblank(6); { uint16_t a=0x0910; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8515:;
    /* $8515: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_851F;
label_8517:;
    /* $8517: 0C */ maybe_trigger_vblank(4); (void)nes_read(0x100C); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_851A:;
    /* $851A: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_8528;
label_851C:;
    /* $851C: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_851D:;
    /* $851D: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x10; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_851F:;
    /* $851F: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_8531;
label_8521:;
    /* $8521: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_8530;
label_8523:;
    /* $8523: 0B */ maybe_trigger_vblank(2); g_cpu.A &= 0x10; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_8525:;
    /* $8525: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0537), 9); return; }
label_8527:;
    /* $8527: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_8528:;
    /* $8528: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x10 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_852A:;
    /* $852A: 0F */ maybe_trigger_vblank(6); { uint16_t a=0x0D0E; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_852D:;
    /* $852D: 0E */ maybe_trigger_vblank(6); { uint16_t a=0x0E07; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8530:;
    /* $8530: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_8531:;
    /* $8531: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x053B), 9); return; }
label_8533:;
    /* $8533: 0C */ maybe_trigger_vblank(4); (void)nes_read(0x1010); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8536:;
    /* $8536: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0541), 9); return; }
label_8538:;
    /* $8538: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0545), 9); return; }
label_853A:;
    /* $853A: 0F */ maybe_trigger_vblank(6); { uint16_t a=0x1090; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_853D:;
    /* $853D: 0F */ maybe_trigger_vblank(6); { uint16_t a=0x0E08; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8540:;
    /* $8540: 0B */ maybe_trigger_vblank(2); g_cpu.A &= 0x10; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_8542:;
    /* $8542: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_84D4;
    }
label_8544:;
    /* $8544: 8E */ maybe_trigger_vblank(4); nes_write(0x8E8F, g_cpu.X);
label_8547:;
    /* $8547: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x04D7), 9); return; }
label_8549:;
    /* $8549: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x04D9), 9); return; }
label_854B:;
    /* $854B: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x04DB), 9); return; }
label_854D:;
    /* $854D: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_84DD;
    }
label_854F:;
    /* $854F: 8F */ maybe_trigger_vblank(4); nes_write(0x8E90, g_cpu.A & g_cpu.X); /* SAX */
label_8552:;
    /* $8552: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_84E2;
    }
label_8554:;
    /* $8554: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x04E4), 9); return; }
label_8556:;
    /* $8556: 8D */ maybe_trigger_vblank(4); nes_write(0x908E, g_cpu.A);
label_8559:;
    /* $8559: 8E */ maybe_trigger_vblank(4); nes_write(0x8E90, g_cpu.X);
label_855C:;
    /* $855C: 80 */ maybe_trigger_vblank(2); /* NOP */
label_855E:;
    /* $855E: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_855F:;
    /* $855F: 0C */ maybe_trigger_vblank(4); (void)nes_read(0x0A0D); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8562:;
    /* $8562: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8563:;
    /* $8563: 0C */ maybe_trigger_vblank(4); (void)nes_read(0x090B); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8566:;
    /* $8566: 0F */ maybe_trigger_vblank(6); { uint16_t a=0x0F0F; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8569:;
    /* $8569: 0F */ maybe_trigger_vblank(6); { uint16_t a=0x070D; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_856C:;
    /* $856C: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_856D:;
    /* $856D: 0C */ maybe_trigger_vblank(4); (void)nes_read(0x090E); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8570:;
    /* $8570: 0D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read(0x0C0B); FLAG_NZ(g_cpu.A);
label_8573:;
    /* $8573: 0E */ maybe_trigger_vblank(6); { uint16_t a=0x100B; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8576:;
    /* $8576: 0B */ maybe_trigger_vblank(2); g_cpu.A &= 0x0A; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_8578:;
    /* $8578: 0F */ maybe_trigger_vblank(6); { uint16_t a=0x0610; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_857B:;
    /* $857B: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x0D; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_857D:;
    /* $857D: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_857E:;
    /* $857E: 0F */ maybe_trigger_vblank(6); { uint16_t a=0x0E0E; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8581:;
    /* $8581: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x0E); FLAG_NZ(g_cpu.A);
label_8583:;
    /* $8583: 0D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read(0x8F02); FLAG_NZ(g_cpu.A);
label_8586:;
    /* $8586: 0E */ maybe_trigger_vblank(6); { uint16_t a=0x100D; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8589:;
    /* $8589: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x0D; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_858B:;
    /* $858B: 0C */ maybe_trigger_vblank(4); (void)nes_read(0x100C); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_858E:;
    /* $858E: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x0F); FLAG_NZ(g_cpu.A);
label_8590:;
    /* $8590: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x06); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8592:;
    /* $8592: 0F */ maybe_trigger_vblank(6); { uint16_t a=0x1006; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8595:;
    /* $8595: 0F */ maybe_trigger_vblank(6); { uint16_t a=0x0C0D; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8598:;
    /* $8598: 0F */ maybe_trigger_vblank(6); { uint16_t a=0x0E10; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_859B:;
    /* $859B: 0B */ maybe_trigger_vblank(2); g_cpu.A &= 0x10; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_859D:;
    /* $859D: 0D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read(0x0D0B); FLAG_NZ(g_cpu.A);
label_85A0:;
    /* $85A0: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_85A1:;
    /* $85A1: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8533;
    }
label_85A3:;
    /* $85A3: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_85AE;
label_85A5:;
    /* $85A5: 0C */ maybe_trigger_vblank(4); (void)nes_read(0x0D0D); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_85A8:;
    /* $85A8: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_85B9;
label_85AA:;
    /* $85AA: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x0F; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_85AC:;
    /* $85AC: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x05BE), 9); return; }
label_85AE:;
    /* $85AE: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_85AF:;
    /* $85AF: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x05BD), 9); return; }
label_85B1:;
    /* $85B1: 0E */ maybe_trigger_vblank(6); { uint16_t a=0x100F; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_85B4:;
    /* $85B4: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_85C4;
label_85B6:;
    /* $85B6: 0D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read(0x090C); FLAG_NZ(g_cpu.A);
label_85B9:;
    /* $85B9: 0F */ maybe_trigger_vblank(6); { uint16_t a=0x0C10; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_85BC:;
    /* $85BC: 0D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read(0x0C09); FLAG_NZ(g_cpu.A);
label_85BF:;
    /* $85BF: 0B */ maybe_trigger_vblank(2); g_cpu.A &= 0x0A; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_85C1:;
    /* $85C1: 0D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read(0x0410); FLAG_NZ(g_cpu.A);
label_85C4:;
    /* $85C4: 0F */ maybe_trigger_vblank(6); { uint16_t a=0x1008; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_85C7:;
    /* $85C7: 0B */ maybe_trigger_vblank(2); g_cpu.A &= 0x8F; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_85C9:;
    /* $85C9: 0D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read(0x0010); FLAG_NZ(g_cpu.A);
label_85CC:;
    /* $85CC: 0F */ maybe_trigger_vblank(6); { uint16_t a=0x0D05; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_85CF:;
    /* $85CF: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x05DA), 9); return; }
label_85D1:;
    /* $85D1: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x07 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_85D3:;
    /* $85D3: 0D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read(0x060B); FLAG_NZ(g_cpu.A);
label_85D6:;
    /* $85D6: 0E */ maybe_trigger_vblank(6); { uint16_t a=0x0D11; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_85D9:;
    /* $85D9: 8F */ maybe_trigger_vblank(4); nes_write(0x0C09, g_cpu.A & g_cpu.X); /* SAX */
label_85DC:;
    /* $85DC: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x8F; FLAG_NZ(g_cpu.A);
label_85DE:;
    /* $85DE: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x10; FLAG_NZ(g_cpu.A);
label_85E0:;
    /* $85E0: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x05EF), 9); return; }
label_85E2:;
    /* $85E2: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x0F); FLAG_NZ(g_cpu.A);
label_85E4:;
    /* $85E4: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_85E5:;
    /* $85E5: 0F */ maybe_trigger_vblank(6); { uint16_t a=0x0F07; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_85E8:;
    /* $85E8: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x0E; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_85EA:;
    /* $85EA: 0E */ maybe_trigger_vblank(6); { uint16_t a=0x0F07; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_85ED:;
    /* $85ED: 0E */ maybe_trigger_vblank(6); { uint16_t a=0x0B0B; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_85F0:;
    /* $85F0: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x0A + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_85F2:;
    /* $85F2: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_85FF;
label_85F4:;
    /* $85F4: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x90); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_85F6:;
    /* $85F6: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x0B); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_85F8:;
    /* $85F8: 0E */ maybe_trigger_vblank(6); { uint16_t a=0x0A10; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_85FB:;
    /* $85FB: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x85FB); return;
label_85FC:;
    /* $85FC: 0E */ maybe_trigger_vblank(6); { uint16_t a=0x0C0F; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_85FF:;
    /* $85FF: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_8600:;
    /* $8600: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8601:;
    /* $8601: 0C */ maybe_trigger_vblank(4); (void)nes_read(0x070A); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8604:;
    /* $8604: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_8605:;
    /* $8605: 0F */ maybe_trigger_vblank(6); { uint16_t a=0x0F0E; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8608:;
    /* $8608: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x060F), 9); return; }
label_860A:;
    /* $860A: 0F */ maybe_trigger_vblank(6); { uint16_t a=0x0F0F; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_860D:;
    /* $860D: 0F */ maybe_trigger_vblank(6); { uint16_t a=0x1110; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8610:;
    /* $8610: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0622), 9); return; }
label_8612:;
    /* $8612: 11 */ maybe_trigger_vblank(5); g_cpu.A |= nes_read((nes_read16zp(0x10) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8614:;
    /* $8614: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_8626;
label_8616:;
    /* $8616: 0F */ maybe_trigger_vblank(6); { uint16_t a=0x1510; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8619:;
    /* $8619: 16 */ maybe_trigger_vblank(6); { uint16_t a=(0x17 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_861B:;
    /* $861B: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_861C:;
    /* $861C: 19 */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0x1B1A + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_861F:;
    /* $861F: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x05 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8621:;
    /* $8621: 0F */ maybe_trigger_vblank(6); { uint16_t a=0x0008; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8624:;
    /* $8624: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x02 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8626:;
    /* $8626: 14 */ maybe_trigger_vblank(4); (void)nes_read((0x0D + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8628:;
    /* $8628: 0D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read(0x140D); FLAG_NZ(g_cpu.A);
label_862B:;
    /* $862B: 14 */ maybe_trigger_vblank(4); (void)nes_read((0x11 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_862D:;
    /* $862D: 11 */ maybe_trigger_vblank(5); g_cpu.A |= nes_read((nes_read16zp(0x11) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_862F:;
    /* $862F: 11 */ maybe_trigger_vblank(5); g_cpu.A |= nes_read((nes_read16zp(0x11) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8631:;
    /* $8631: 11 */ maybe_trigger_vblank(5); g_cpu.A |= nes_read((nes_read16zp(0x11) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8633:;
    /* $8633: 11 */ maybe_trigger_vblank(5); g_cpu.A |= nes_read((nes_read16zp(0x11) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8635:;
    /* $8635: 11 */ maybe_trigger_vblank(5); g_cpu.A |= nes_read((nes_read16zp(0x1C) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8637:;
    /* $8637: 1C */ maybe_trigger_vblank(4); (void)nes_read((0x1C1C + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_863A:;
    /* $863A: 1C */ maybe_trigger_vblank(4); (void)nes_read((0x1C1C + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_863D:;
    /* $863D: 14 */ maybe_trigger_vblank(4); (void)nes_read((0x14 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_863F:;
    /* $863F: 14 */ maybe_trigger_vblank(4); (void)nes_read((0x14 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8641:;
    /* $8641: 14 */ maybe_trigger_vblank(4); (void)nes_read((0x13 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8643:;
    /* $8643: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x0A; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8645:;
    /* $8645: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8646:;
    /* $8646: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x07 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8648:;
    /* $8648: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x0A; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_864A:;
    /* $864A: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_864B:;
    /* $864B: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_864C:;
    /* $864C: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_864D:;
    /* $864D: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x0A; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_864F:;
    /* $864F: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x065B), 9); return; }
label_8651:;
    /* $8651: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x05); FLAG_NZ(g_cpu.A);
label_8653:;
    /* $8653: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x05); FLAG_NZ(g_cpu.A);
label_8655:;
    /* $8655: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_8667;
label_8657:;
    /* $8657: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x10; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8659:;
    /* $8659: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_865A:;
    /* $865A: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x0A; FLAG_NZ(g_cpu.A);
label_865C:;
    /* $865C: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x865C); return;
label_865D:;
    /* $865D: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x865D); return;
label_865E:;
    /* $865E: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x0E; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8660:;
    /* $8660: 0C */ maybe_trigger_vblank(4); (void)nes_read(0x0609); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8663:;
    /* $8663: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x06; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8665:;
    /* $8665: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x06; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8667:;
    /* $8667: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x0E; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8669:;
    /* $8669: 0E */ maybe_trigger_vblank(6); { uint16_t a=0x0906; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_866C:;
    /* $866C: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x00; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_866E:;
    /* $866E: 0E */ maybe_trigger_vblank(6); { uint16_t a=0x0E02; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8671:;
    /* $8671: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8672:;
    /* $8672: 0E */ maybe_trigger_vblank(6); { uint16_t a=0x0C0E; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8675:;
    /* $8675: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x0C; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8677:;
    /* $8677: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8678:;
    /* $8678: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8678); return;
label_8679:;
    /* $8679: 0C */ maybe_trigger_vblank(4); (void)nes_read(0x0900); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_867C:;
    /* $867C: 0B */ maybe_trigger_vblank(2); g_cpu.A &= 0x09; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_867E:;
    /* $867E: 0C */ maybe_trigger_vblank(4); (void)nes_read(0x1009); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8681:;
    /* $8681: 0C */ maybe_trigger_vblank(4); (void)nes_read(0x0C0C); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8684:;
    /* $8684: 12 */ maybe_trigger_vblank(2); /* ILLEGAL $12 — skip 1 */
label_8685:;
    /* $8685: 0C */ maybe_trigger_vblank(4); (void)nes_read(0x040C); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8688:;
    /* $8688: 0C */ maybe_trigger_vblank(4); (void)nes_read(0x0901); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_868B:;
    /* $868B: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x06 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_868D:;
    /* $868D: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x0C + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_868F:;
    /* $868F: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x0A + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8691:;
    /* $8691: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x02 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8693:;
    /* $8693: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x05 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8695:;
    /* $8695: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x00 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8697:;
    /* $8697: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x01; FLAG_NZ(g_cpu.A);
label_8699:;
    /* $8699: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x01; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_869B:;
    /* $869B: 0C */ maybe_trigger_vblank(4); (void)nes_read(0x0A01); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_869E:;
    /* $869E: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x02 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_86A0:;
    /* $86A0: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x05 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_86A2:;
    /* $86A2: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x00 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_86A4:;
    /* $86A4: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x86A4); return;
label_86A5:;
    /* $86A5: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x03 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_86A7:;
    /* $86A7: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x03 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_86A9:;
    /* $86A9: 0C */ maybe_trigger_vblank(4); (void)nes_read(0x0A0C); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_86AC:;
    /* $86AC: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x03; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_86AE:;
    /* $86AE: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x03 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_86B0:;
    /* $86B0: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x03 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_86B2:;
    /* $86B2: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x05; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_86B4:;
    /* $86B4: 0B */ maybe_trigger_vblank(2); g_cpu.A &= 0x09; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_86B6:;
    /* $86B6: 0E */ maybe_trigger_vblank(6); { uint16_t a=0x0002; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_86B9:;
    /* $86B9: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x86B9); return;
label_86BA:;
    /* $86BA: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x86BA); return;
label_86BB:;
    /* $86BB: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x03 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_86BD:;
    /* $86BD: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x03 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_86BF:;
    /* $86BF: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x0E + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_86C1:;
    /* $86C1: 0E */ maybe_trigger_vblank(6); { uint16_t a=0x0207; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_86C4:;
    /* $86C4: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x05); FLAG_NZ(g_cpu.A);
label_86C6:;
    /* $86C6: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_86C7:;
    /* $86C7: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x04); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_86C9:;
    /* $86C9: 0E */ maybe_trigger_vblank(6); { uint16_t a=0x0202; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_86CC:;
    /* $86CC: 0E */ maybe_trigger_vblank(6); { uint16_t a=0x0E0E; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_86CF:;
    /* $86CF: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_86D1;
label_86D1:;
    /* $86D1: 0E */ maybe_trigger_vblank(6); { uint16_t a=0x0200; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_86D4:;
    /* $86D4: 0E */ maybe_trigger_vblank(6); { uint16_t a=0x0507; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_86D7:;
    /* $86D7: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x0E); FLAG_NZ(g_cpu.A);
label_86D9:;
    /* $86D9: 0E */ maybe_trigger_vblank(6); { uint16_t a=0x0007; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_86DC:;
    /* $86DC: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x86DC); return;
label_86DD:;
    /* $86DD: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x86DD); return;
label_86DE:;
    /* $86DE: 0B */ maybe_trigger_vblank(2); g_cpu.A &= 0x09; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_86E0:;
    /* $86E0: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x00; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_86E2:;
    /* $86E2: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x10; FLAG_NZ(g_cpu.A);
label_86E4:;
    /* $86E4: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x01; FLAG_NZ(g_cpu.A);
label_86E6:;
    /* $86E6: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_86E7:;
    /* $86E7: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x0A; FLAG_NZ(g_cpu.A);
label_86E9:;
    /* $86E9: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x05; FLAG_NZ(g_cpu.A);
label_86EB:;
    /* $86EB: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x86EB); return;
label_86EC:;
    /* $86EC: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x09 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_86EE:;
    /* $86EE: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x0B; FLAG_NZ(g_cpu.A);
label_86F0:;
    /* $86F0: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_86F2:;
    /* $86F2: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x09 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_86F4:;
    /* $86F4: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_86F5:;
    /* $86F5: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x86F5); return;
label_86F6:;
    /* $86F6: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x01; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_86F8:;
    /* $86F8: 0B */ maybe_trigger_vblank(2); g_cpu.A &= 0x0A; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_86FA:;
    /* $86FA: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_86FB:;
    /* $86FB: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_86FC:;
    /* $86FC: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x05; FLAG_NZ(g_cpu.A);
label_86FE:;
    /* $86FE: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x00 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8700:;
    /* $8700: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8701:;
    /* $8701: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x12; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8703:;
    /* $8703: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8704:;
    /* $8704: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8704); return;
label_8705:;
    /* $8705: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8705); return;
label_8706:;
    /* $8706: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8706); return;
label_8707:;
    /* $8707: 0C */ maybe_trigger_vblank(4); (void)nes_read(0x1000); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_870A:;
    /* $870A: 0B */ maybe_trigger_vblank(2); g_cpu.A &= 0x09; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_870C:;
    /* $870C: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x05; FLAG_NZ(g_cpu.A);
label_870E:;
    /* $870E: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x09; FLAG_NZ(g_cpu.A);
label_8710:;
    /* $8710: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8711:;
    /* $8711: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8711); return;
label_8712:;
    /* $8712: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x06; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8714:;
    /* $8714: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x00; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8716:;
    /* $8716: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x06; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8718:;
    /* $8718: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x0E); FLAG_NZ(g_cpu.A);
label_871A:;
    /* $871A: 0B */ maybe_trigger_vblank(2); g_cpu.A &= 0x02; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_871C:;
    /* $871C: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x871C); return;
label_871D:;
    /* $871D: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x00; FLAG_NZ(g_cpu.A);
label_871F:;
    /* $871F: 0B */ maybe_trigger_vblank(2); g_cpu.A &= 0x00; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_8721:;
    /* $8721: 0B */ maybe_trigger_vblank(2); g_cpu.A &= 0x00; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_8723:;
    /* $8723: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x0B; FLAG_NZ(g_cpu.A);
label_8725:;
    /* $8725: 12 */ maybe_trigger_vblank(2); /* ILLEGAL $12 — skip 1 */
label_8726:;
    /* $8726: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x01; FLAG_NZ(g_cpu.A);
label_8728:;
    /* $8728: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8729:;
    /* $8729: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8729); return;
label_872A:;
    /* $872A: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x0E); FLAG_NZ(g_cpu.A);
label_872C:;
    /* $872C: 0C */ maybe_trigger_vblank(4); (void)nes_read(0x0A0A); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_872F:;
    /* $872F: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8730:;
    /* $8730: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_8737;
label_8732:;
    /* $8732: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8733:;
    /* $8733: 0E */ maybe_trigger_vblank(6); { uint16_t a=0x0202; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8736:;
    /* $8736: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8737:;
    /* $8737: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x0E); FLAG_NZ(g_cpu.A);
label_8739:;
    /* $8739: 0C */ maybe_trigger_vblank(4); (void)nes_read(0x0202); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_873C:;
    /* $873C: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_873D:;
    /* $873D: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_873E:;
    /* $873E: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0745), 9); return; }
label_8740:;
    /* $8740: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8741:;
    /* $8741: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8742:;
    /* $8742: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x0A); FLAG_NZ(g_cpu.A);
label_8744:;
    /* $8744: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8746:;
    /* $8746: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x0B); FLAG_NZ(g_cpu.A);
label_8748:;
    /* $8748: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x0E); FLAG_NZ(g_cpu.A);
label_874A:;
    /* $874A: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_874B:;
    /* $874B: 0E */ maybe_trigger_vblank(6); { uint16_t a=0x0210; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_874E:;
    /* $874E: 11 */ maybe_trigger_vblank(5); g_cpu.A |= nes_read((nes_read16zp(0x14) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8750:;
    /* $8750: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x09; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8752:;
    /* $8752: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x09; FLAG_NZ(g_cpu.A);
label_8754:;
    /* $8754: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x00; FLAG_NZ(g_cpu.A);
label_8756:;
    /* $8756: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8756); return;
label_8757:;
    /* $8757: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8757); return;
label_8758:;
    /* $8758: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8758); return;
label_8759:;
    /* $8759: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8759); return;
label_875A:;
    /* $875A: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x875A); return;
label_875B:;
    /* $875B: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x875B); return;
label_875C:;
    /* $875C: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x875C); return;
label_875D:;
    /* $875D: 0C */ maybe_trigger_vblank(4); (void)nes_read(0xB60C); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8760:;
    /* $8760: AF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read(0xB3A0); FLAG_NZ(g_cpu.A);
label_8763:;
    /* $8763: AB */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X = 0xBA; FLAG_NZ(g_cpu.A);
label_8765:;
    /* $8765: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xA1; FLAG_NZ(g_cpu.X);
label_8767:;
    /* $8767: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xA0; FLAG_NZ(g_cpu.X);
label_8769:;
    /* $8769: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0xB5) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_876B:;
    /* $876B: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0xBEBF); FLAG_NZ(g_cpu.X);
label_876E:;
    /* $876E: B3 */ maybe_trigger_vblank(5); g_cpu.A = g_cpu.X = nes_read((nes_read16zp(0xA2) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8770:;
    /* $8770: B4 */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xAB + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.Y);
label_8772:;
    /* $8772: A7 */ maybe_trigger_vblank(3); g_cpu.A = g_cpu.X = nes_read(0xA9); FLAG_NZ(g_cpu.A);
label_8774:;
    /* $8774: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0xA0B6); FLAG_NZ(g_cpu.X);
label_8777:;
    /* $8777: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8778:;
    /* $8778: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0xB6); FLAG_NZ(g_cpu.Y);
label_877A:;
    /* $877A: A3 */ maybe_trigger_vblank(6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0xB7 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_877C:;
    /* $877C: A7 */ maybe_trigger_vblank(3); g_cpu.A = g_cpu.X = nes_read(0xA3); FLAG_NZ(g_cpu.A);
label_877E:;
    /* $877E: BB */ maybe_trigger_vblank(4); /* ILLEGAL $BB — skip 3 */
label_8781:;
    /* $8781: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xBEB7 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8784:;
    /* $8784: B6 */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0xB6 + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.X);
label_8786:;
    /* $8786: B6 */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0xB7 + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.X);
label_8788:;
    /* $8788: B7 */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0xA3 + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.A);
label_878A:;
    /* $878A: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_878B:;
    /* $878B: BA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_878C:;
    /* $878C: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_878D:;
    /* $878D: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xB3AB + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8790:;
    /* $8790: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xB6BD + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8793:;
    /* $8793: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0xA9A4); FLAG_NZ(g_cpu.Y);
label_8796:;
    /* $8796: A1 */ maybe_trigger_vblank(6); g_cpu.A = nes_read(nes_read16zp((0xB6 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8798:;
    /* $8798: A3 */ maybe_trigger_vblank(6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0xB4 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_879A:;
    /* $879A: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xB7; FLAG_NZ(g_cpu.Y);
label_879C:;
    /* $879C: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xB7B3 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_879F:;
    /* $879F: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xBCA1 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_87A2:;
    /* $87A2: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xAA; FLAG_NZ(g_cpu.X);
label_87A4:;
    /* $87A4: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0xA7BB); FLAG_NZ(g_cpu.A);
label_87A7:;
    /* $87A7: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0xBA); FLAG_NZ(g_cpu.X);
label_87A9:;
    /* $87A9: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0xBE) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_87AB:;
    /* $87AB: BB */ maybe_trigger_vblank(4); /* ILLEGAL $BB — skip 3 */
label_87AE:;
    /* $87AE: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0xBD); FLAG_NZ(g_cpu.X);
label_87B0:;
    /* $87B0: B2 */ maybe_trigger_vblank(2); /* ILLEGAL $B2 — skip 1 */
label_87B1:;
    /* $87B1: BA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_87B2:;
    /* $87B2: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_87B3:;
    /* $87B3: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0xA1) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_87B5:;
    /* $87B5: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xA0; FLAG_NZ(g_cpu.X);
label_87B7:;
    /* $87B7: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0xB6BA); FLAG_NZ(g_cpu.A);
label_87BA:;
    /* $87BA: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0xA7A4); FLAG_NZ(g_cpu.X);
label_87BD:;
    /* $87BD: B8 */ maybe_trigger_vblank(2); g_cpu.V = 0;
label_87BE:;
    /* $87BE: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xB7A5 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_87C1:;
    /* $87C1: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0xB8); FLAG_NZ(g_cpu.A);
label_87C3:;
    /* $87C3: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xB4; FLAG_NZ(g_cpu.X);
label_87C5:;
    /* $87C5: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_87C6:;
    /* $87C6: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xB2A5 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_87C9:;
    /* $87C9: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xBC; FLAG_NZ(g_cpu.A);
label_87CB:;
    /* $87CB: B4 */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xBD + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.Y);
label_87CD:;
    /* $87CD: BA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_87CE:;
    /* $87CE: AB */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X = 0xBC; FLAG_NZ(g_cpu.A);
label_87D0:;
    /* $87D0: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0xABA7); FLAG_NZ(g_cpu.Y);
label_87D3:;
    /* $87D3: BF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0xBAA7 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_87D6:;
    /* $87D6: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_87D7:;
    /* $87D7: A7 */ maybe_trigger_vblank(3); g_cpu.A = g_cpu.X = nes_read(0xA6); FLAG_NZ(g_cpu.A);
label_87D9:;
    /* $87D9: AB */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X = 0xA7; FLAG_NZ(g_cpu.A);
label_87DB:;
    /* $87DB: AF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read(0xB8AA); FLAG_NZ(g_cpu.A);
label_87DE:;
    /* $87DE: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_87DF:;
    /* $87DF: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xB2; FLAG_NZ(g_cpu.A);
label_87E1:;
    /* $87E1: AF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read(0xADBA); FLAG_NZ(g_cpu.A);
label_87E4:;
    /* $87E4: BF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0xAAB0 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_87E7:;
    /* $87E7: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0xACB0); FLAG_NZ(g_cpu.X);
label_87EA:;
    /* $87EA: BF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0xA5A9 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_87ED:;
    /* $87ED: BF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0xA1B3 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_87F0:;
    /* $87F0: B4 */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xAE + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.Y);
label_87F2:;
    /* $87F2: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0xA1BC); FLAG_NZ(g_cpu.A);
label_87F5:;
    /* $87F5: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xA5; FLAG_NZ(g_cpu.Y);
label_87F7:;
    /* $87F7: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0xA0); FLAG_NZ(g_cpu.X);
label_87F9:;
    /* $87F9: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0xA0); FLAG_NZ(g_cpu.A);
label_87FB:;
    /* $87FB: BA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_87FC:;
    /* $87FC: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xB6A6 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_87FF:;
    /* $87FF: B4 */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xB9 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.Y);
label_8801:;
    /* $8801: B5 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xB2 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_8803:;
    /* $8803: B3 */ maybe_trigger_vblank(5); g_cpu.A = g_cpu.X = nes_read((nes_read16zp(0xAF) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8805:;
    /* $8805: B5 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xBE + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_8807:;
    /* $8807: B5 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xA5 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_8809:;
    /* $8809: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_880A:;
    /* $880A: AB */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X = 0xB2; FLAG_NZ(g_cpu.A);
label_880C:;
    /* $880C: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xA1; FLAG_NZ(g_cpu.X);
label_880E:;
    /* $880E: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xA0A6 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8811:;
    /* $8811: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0xB5BC); FLAG_NZ(g_cpu.Y);
label_8814:;
    /* $8814: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0xB9); FLAG_NZ(g_cpu.A);
label_8816:;
    /* $8816: BB */ maybe_trigger_vblank(4); /* ILLEGAL $BB — skip 3 */
label_8819:;
    /* $8819: B4 */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xAB + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.Y);
label_881B:;
    /* $881B: BB */ maybe_trigger_vblank(4); /* ILLEGAL $BB — skip 3 */
label_881E:;
    /* $881E: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xBDB9 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8821:;
    /* $8821: BB */ maybe_trigger_vblank(4); /* ILLEGAL $BB — skip 3 */
label_8824:;
    /* $8824: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xA3; FLAG_NZ(g_cpu.A);
label_8826:;
    /* $8826: BA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_8827:;
    /* $8827: A3 */ maybe_trigger_vblank(6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0xB1 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8829:;
    /* $8829: BF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0xADB5 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_882C:;
    /* $882C: B5 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xB1 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_882E:;
    /* $882E: AB */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X = 0xB0; FLAG_NZ(g_cpu.A);
label_8830:;
    /* $8830: B8 */ maybe_trigger_vblank(2); g_cpu.V = 0;
label_8831:;
    /* $8831: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0xA0); FLAG_NZ(g_cpu.Y);
label_8833:;
    /* $8833: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0xB5); FLAG_NZ(g_cpu.Y);
label_8835:;
    /* $8835: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xA5A0 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8838:;
    /* $8838: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xB1; FLAG_NZ(g_cpu.Y);
label_883A:;
    /* $883A: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0xACB9); FLAG_NZ(g_cpu.Y);
label_883D:;
    /* $883D: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0xB5); FLAG_NZ(g_cpu.Y);
label_883F:;
    /* $883F: BE */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0xA9AE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_8842:;
    /* $8842: B4 */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xB4 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.Y);
label_8844:;
    /* $8844: BA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_8845:;
    /* $8845: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8846:;
    /* $8846: BE */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0xBBAC + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_8849:;
    /* $8849: AF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read(0xB2BB); FLAG_NZ(g_cpu.A);
label_884C:;
    /* $884C: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xB0A1 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_884F:;
    /* $884F: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0xAE); FLAG_NZ(g_cpu.Y);
label_8851:;
    /* $8851: A7 */ maybe_trigger_vblank(3); g_cpu.A = g_cpu.X = nes_read(0xB1); FLAG_NZ(g_cpu.A);
label_8853:;
    /* $8853: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0808), 9); return; }
label_8855:;
    /* $8855: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xAFB7 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8858:;
    /* $8858: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xAA; FLAG_NZ(g_cpu.X);
label_885A:;
    /* $885A: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_87FC;
    }
label_885C:;
    /* $885C: B7 */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0xAF + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.A);
label_885E:;
    /* $885E: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0xAFBE); FLAG_NZ(g_cpu.X);
label_8861:;
    /* $8861: BE */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0xABA6 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_8864:;
    /* $8864: B6 */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0xA2 + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.X);
label_8866:;
    /* $8866: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0xB0); FLAG_NZ(g_cpu.X);
label_8868:;
    /* $8868: B8 */ maybe_trigger_vblank(2); g_cpu.V = 0;
label_8869:;
    /* $8869: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0xB9B0); FLAG_NZ(g_cpu.A);
label_886C:;
    /* $886C: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0xB2B9); FLAG_NZ(g_cpu.Y);
label_886F:;
    /* $886F: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xB3BC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8872:;
    /* $8872: A7 */ maybe_trigger_vblank(3); g_cpu.A = g_cpu.X = nes_read(0xB8); FLAG_NZ(g_cpu.A);
label_8874:;
    /* $8874: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xB1A3 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8877:;
    /* $8877: B7 */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0xBC + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.A);
label_8879:;
    /* $8879: B4 */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xAD + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.Y);
label_887B:;
    /* $887B: B2 */ maybe_trigger_vblank(2); /* ILLEGAL $B2 — skip 1 */
label_887C:;
    /* $887C: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_887D:;
    /* $887D: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x082D), 9); return; }
label_887F:;
    /* $887F: A7 */ maybe_trigger_vblank(3); g_cpu.A = g_cpu.X = nes_read(0xAB); FLAG_NZ(g_cpu.A);
label_8881:;
    /* $8881: B7 */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0xAE + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.A);
label_8883:;
    /* $8883: B2 */ maybe_trigger_vblank(2); /* ILLEGAL $B2 — skip 1 */
label_8884:;
    /* $8884: B5 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xA8 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_8886:;
    /* $8886: A3 */ maybe_trigger_vblank(6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0xAF + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8888:;
    /* $8888: A3 */ maybe_trigger_vblank(6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0xAF + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_888A:;
    /* $888A: BB */ maybe_trigger_vblank(4); /* ILLEGAL $BB — skip 3 */
label_888D:;
    /* $888D: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xAE; FLAG_NZ(g_cpu.A);
label_888F:;
    /* $888F: B2 */ maybe_trigger_vblank(2); /* ILLEGAL $B2 — skip 1 */
label_8890:;
    /* $8890: B2 */ maybe_trigger_vblank(2); /* ILLEGAL $B2 — skip 1 */
label_8891:;
    /* $8891: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0xAFBB); FLAG_NZ(g_cpu.Y);
label_8894:;
    /* $8894: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xB7AA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8897:;
    /* $8897: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0854), 9); return; }
label_8899:;
    /* $8899: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xBCBB + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_889C:;
    /* $889C: BE */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0xBDA3 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_889F:;
    /* $889F: BE */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0xBDA0 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_88A2:;
    /* $88A2: BF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0xABBE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_88A5:;
    /* $88A5: B4 */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xA0 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.Y);
label_88A7:;
    /* $88A7: 82 */ maybe_trigger_vblank(2); /* NOP */
label_88A9:;
    /* $88A9: 51 */ maybe_trigger_vblank(5); g_cpu.A ^= nes_read((nes_read16zp(0x0D) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_88AB:;
    /* $88AB: DA */ maybe_trigger_vblank(2); /* NOP */
label_88AC:;
    /* $88AC: 9B */ maybe_trigger_vblank(5); /* ILLEGAL $9B — skip 3 */
label_88AF:;
    /* $88AF: AB */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X = 0x40; FLAG_NZ(g_cpu.A);
label_88B1:;
    /* $88B1: 3A */ maybe_trigger_vblank(2); /* NOP */
label_88B2:;
    /* $88B2: 96 */ maybe_trigger_vblank(4); nes_write((0x08 + g_cpu.Y) & 0xFF, g_cpu.X);
label_88B4:;
    /* $88B4: 53 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0xA8) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_88B6:;
    /* $88B6: 19 */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0x1AC3 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_88B9:;
    /* $88B9: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xD4 + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_88BB:;
    /* $88BB: D9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x8A0E + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_88BE:;
    /* $88BE: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_88BF:;
    /* $88BF: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xA3; FLAG_NZ(g_cpu.Y);
label_88C1:;
    /* $88C1: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_88C2:;
    /* $88C2: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_88C3:;
    /* $88C3: E4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x78); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_88C5:;
    /* $88C5: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x00 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_88C7:;
    /* $88C7: BE */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0x8744 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_88CA:;
    /* $88CA: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0x88CA; g_rti_bank = 9; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_88CB:;
    /* $88CB: DB */ maybe_trigger_vblank(7); { uint16_t a=(0x197A + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_88CE:;
    /* $88CE: 9D */ maybe_trigger_vblank(5); nes_write((0x69FE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_88D1:;
    /* $88D1: 8D */ maybe_trigger_vblank(4); nes_write(0xF44E, g_cpu.A);
label_88D4:;
    /* $88D4: 1D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0x5EA6 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_88D7:;
    /* $88D7: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xD2 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_88D9:;
    /* $88D9: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_88DA:;
    /* $88DA: 5D */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x3557 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_88DD:;
    /* $88DD: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0x88DD; g_rti_bank = 9; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_88DE:;
    /* $88DE: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xBE + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_88E0:;
    /* $88E0: 8D */ maybe_trigger_vblank(4); nes_write(0x1800, g_cpu.A);
label_88E3:;
    /* $88E3: 6D */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0xF8B1); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_88E6:;
    /* $88E6: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x08E8); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x6DFE, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x88E6, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_88E9:;
    /* $88E9: 2F */ maybe_trigger_vblank(6); { uint16_t a=0xF04E; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_88EC:;
    /* $88EC: CE */ maybe_trigger_vblank(6); { uint16_t a=0xCF79; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_88EF:;
    /* $88EF: D9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x7B54 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_88F2:;
    /* $88F2: 6F */ maybe_trigger_vblank(6); { uint16_t a=0xC987; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_88F5:;
    /* $88F5: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x4005, -1); return;
label_8B7F:;
    /* $8B7F: 11 */ maybe_trigger_vblank(5); g_cpu.A |= nes_read((nes_read16zp(0x11) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8B81:;
    /* $8B81: 11 */ maybe_trigger_vblank(5); g_cpu.A |= nes_read((nes_read16zp(0x11) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8B83:;
    /* $8B83: 11 */ maybe_trigger_vblank(5); g_cpu.A |= nes_read((nes_read16zp(0x11) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8B85:;
    /* $8B85: 11 */ maybe_trigger_vblank(5); g_cpu.A |= nes_read((nes_read16zp(0x11) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8B87:;
    /* $8B87: 11 */ maybe_trigger_vblank(5); g_cpu.A |= nes_read((nes_read16zp(0x11) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8B89:;
    /* $8B89: 11 */ maybe_trigger_vblank(5); g_cpu.A |= nes_read((nes_read16zp(0x11) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8B8B:;
    /* $8B8B: 11 */ maybe_trigger_vblank(5); g_cpu.A |= nes_read((nes_read16zp(0x11) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8B8D:;
    /* $8B8D: 11 */ maybe_trigger_vblank(5); g_cpu.A |= nes_read((nes_read16zp(0x11) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8B8F:;
    /* $8B8F: 11 */ maybe_trigger_vblank(5); g_cpu.A |= nes_read((nes_read16zp(0x11) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8B91:;
    /* $8B91: 11 */ maybe_trigger_vblank(5); g_cpu.A |= nes_read((nes_read16zp(0x11) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8B93:;
    /* $8B93: 11 */ maybe_trigger_vblank(5); g_cpu.A |= nes_read((nes_read16zp(0x11) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8B95:;
    /* $8B95: 11 */ maybe_trigger_vblank(5); g_cpu.A |= nes_read((nes_read16zp(0x11) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8B97:;
    /* $8B97: 11 */ maybe_trigger_vblank(5); g_cpu.A |= nes_read((nes_read16zp(0x11) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8B99:;
    /* $8B99: 11 */ maybe_trigger_vblank(5); g_cpu.A |= nes_read((nes_read16zp(0x11) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8B9B:;
    /* $8B9B: 11 */ maybe_trigger_vblank(5); g_cpu.A |= nes_read((nes_read16zp(0x11) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8B9D:;
    /* $8B9D: 11 */ maybe_trigger_vblank(5); g_cpu.A |= nes_read((nes_read16zp(0x11) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8B9F:;
    /* $8B9F: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0BB2), 9); return; }
label_8BA1:;
    /* $8BA1: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x11 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8BA3:;
    /* $8BA3: 11 */ maybe_trigger_vblank(5); g_cpu.A |= nes_read((nes_read16zp(0x11) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8BA5:;
    /* $8BA5: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0BB8), 9); return; }
label_8BA7:;
    /* $8BA7: 11 */ maybe_trigger_vblank(5); g_cpu.A |= nes_read((nes_read16zp(0x11) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8BA9:;
    /* $8BA9: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0BBC), 9); return; }
label_8BAB:;
    /* $8BAB: 11 */ maybe_trigger_vblank(5); g_cpu.A |= nes_read((nes_read16zp(0x11) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8BAD:;
    /* $8BAD: 11 */ maybe_trigger_vblank(5); g_cpu.A |= nes_read((nes_read16zp(0x11) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8BAF:;
    /* $8BAF: 11 */ maybe_trigger_vblank(5); g_cpu.A |= nes_read((nes_read16zp(0x11) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8BB1:;
    /* $8BB1: 11 */ maybe_trigger_vblank(5); g_cpu.A |= nes_read((nes_read16zp(0x11) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8BB3:;
    /* $8BB3: 11 */ maybe_trigger_vblank(5); g_cpu.A |= nes_read((nes_read16zp(0x11) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8BB5:;
    /* $8BB5: 11 */ maybe_trigger_vblank(5); g_cpu.A |= nes_read((nes_read16zp(0x11) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8BB7:;
    /* $8BB7: 11 */ maybe_trigger_vblank(5); g_cpu.A |= nes_read((nes_read16zp(0x10) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8BB9:;
    /* $8BB9: 11 */ maybe_trigger_vblank(5); g_cpu.A |= nes_read((nes_read16zp(0x11) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8BBB:;
    /* $8BBB: 11 */ maybe_trigger_vblank(5); g_cpu.A |= nes_read((nes_read16zp(0x11) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8BBD:;
    /* $8BBD: 11 */ maybe_trigger_vblank(5); g_cpu.A |= nes_read((nes_read16zp(0x11) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8BBF:;
    /* $8BBF: 11 */ maybe_trigger_vblank(5); g_cpu.A |= nes_read((nes_read16zp(0x11) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8BC1:;
    /* $8BC1: 11 */ maybe_trigger_vblank(5); g_cpu.A |= nes_read((nes_read16zp(0x11) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8BC3:;
    /* $8BC3: 11 */ maybe_trigger_vblank(5); g_cpu.A |= nes_read((nes_read16zp(0x11) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8BC5:;
    /* $8BC5: 11 */ maybe_trigger_vblank(5); g_cpu.A |= nes_read((nes_read16zp(0x11) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8BC7:;
    /* $8BC7: AF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read(0xB0AE); FLAG_NZ(g_cpu.A);
label_8BCA:;
    /* $8BCA: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0xAEAE); FLAG_NZ(g_cpu.X);
label_8BCD:;
    /* $8BCD: AF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read(0xAFB0); FLAG_NZ(g_cpu.A);
label_8BD0:;
    /* $8BD0: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0B82), 9); return; }
label_8BD2:;
    /* $8BD2: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0xAE); FLAG_NZ(g_cpu.A);
label_8BD4:;
    /* $8BD4: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8B83;
    }
label_8BD6:;
    /* $8BD6: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0xAFB0); FLAG_NZ(g_cpu.A);
label_8BD9:;
    /* $8BD9: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8B8B;
    }
label_8BDB:;
    /* $8BDB: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8B8B;
    }
label_8BDD:;
    /* $8BDD: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0B8E), 9); return; }
label_8BDF:;
    /* $8BDF: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8B8F;
    }
label_8BE1:;
    /* $8BE1: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0B92), 9); return; }
label_8BE3:;
    /* $8BE3: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0xA9B0); FLAG_NZ(g_cpu.X);
label_8BE6:;
    /* $8BE6: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xA9; FLAG_NZ(g_cpu.A);
label_8BE8:;
    /* $8BE8: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xAA; FLAG_NZ(g_cpu.A);
label_8BEA:;
    /* $8BEA: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8BEB:;
    /* $8BEB: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8BEC:;
    /* $8BEC: AF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read(0xAFAF); FLAG_NZ(g_cpu.A);
label_8BEF:;
    /* $8BEF: AF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read(0xAEAF); FLAG_NZ(g_cpu.A);
label_8BF2:;
    /* $8BF2: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0xA9); FLAG_NZ(g_cpu.X);
label_8BF4:;
    /* $8BF4: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0xAF); FLAG_NZ(g_cpu.X);
label_8BF6:;
    /* $8BF6: A7 */ maybe_trigger_vblank(3); g_cpu.A = g_cpu.X = nes_read(0xAD); FLAG_NZ(g_cpu.A);
label_8BF8:;
    /* $8BF8: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8BF9:;
    /* $8BF9: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xAC; FLAG_NZ(g_cpu.X);
label_8BFB:;
    /* $8BFB: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0xA7A7); FLAG_NZ(g_cpu.X);
label_8BFE:;
    /* $8BFE: AB */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X = 0xBF; FLAG_NZ(g_cpu.A);
label_8C00:;
    /* $8C00: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0xAAA2); FLAG_NZ(g_cpu.A);
label_8C03:;
    /* $8C03: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xA2; FLAG_NZ(g_cpu.Y);
label_8C05:;
    /* $8C05: AF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read(0xA0A2); FLAG_NZ(g_cpu.A);
label_8C08:;
    /* $8C08: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0xA5AF); FLAG_NZ(g_cpu.X);
label_8C0B:;
    /* $8C0B: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0xA3A4); FLAG_NZ(g_cpu.X);
label_8C0E:;
    /* $8C0E: BF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0xAFAE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8C11:;
    /* $8C11: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8C12:;
    /* $8C12: AB */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X = 0xA3; FLAG_NZ(g_cpu.A);
label_8C14:;
    /* $8C14: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0xAEAE); FLAG_NZ(g_cpu.X);
label_8C17:;
    /* $8C17: AF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read(0xA5A6); FLAG_NZ(g_cpu.A);
label_8C1A:;
    /* $8C1A: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0xB0AF); FLAG_NZ(g_cpu.A);
label_8C1D:;
    /* $8C1D: A1 */ maybe_trigger_vblank(6); g_cpu.A = nes_read(nes_read16zp((0xBF + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8C1F:;
    /* $8C1F: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0xA6AF); FLAG_NZ(g_cpu.X);
label_8C22:;
    /* $8C22: A3 */ maybe_trigger_vblank(6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0xAC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8C24:;
    /* $8C24: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0xAB); FLAG_NZ(g_cpu.X);
label_8C26:;
    /* $8C26: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xB0; FLAG_NZ(g_cpu.Y);
label_8C28:;
    /* $8C28: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xA0; FLAG_NZ(g_cpu.A);
label_8C2A:;
    /* $8C2A: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0BDA), 9); return; }
label_8C2C:;
    /* $8C2C: AF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read(0xAEA3); FLAG_NZ(g_cpu.A);
label_8C2F:;
    /* $8C2F: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0xB0); FLAG_NZ(g_cpu.X);
label_8C31:;
    /* $8C31: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0BE2), 9); return; }
label_8C33:;
    /* $8C33: AF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read(0xA8BF); FLAG_NZ(g_cpu.A);
label_8C36:;
    /* $8C36: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xB0; FLAG_NZ(g_cpu.X);
label_8C38:;
    /* $8C38: BF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0xBFAF + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8C3B:;
    /* $8C3B: AF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read(0xAFB0); FLAG_NZ(g_cpu.A);
label_8C3E:;
    /* $8C3E: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8BEF;
    }
label_8C40:;
    /* $8C40: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8BF2;
    }
label_8C42:;
    /* $8C42: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8BF4;
    }
label_8C44:;
    /* $8C44: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8BF6;
    }
label_8C46:;
    /* $8C46: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8BF8;
    }
label_8C48:;
    /* $8C48: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0BFA), 9); return; }
label_8C4A:;
    /* $8C4A: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0BFC), 9); return; }
label_8C4C:;
    /* $8C4C: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8BFE;
    }
label_8C4E:;
    /* $8C4E: AF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read(0xAFB0); FLAG_NZ(g_cpu.A);
label_8C51:;
    /* $8C51: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0C02), 9); return; }
label_8C53:;
    /* $8C53: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0xB1AE); FLAG_NZ(g_cpu.Y);
label_8C56:;
    /* $8C56: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0xA4A4); FLAG_NZ(g_cpu.X);
label_8C59:;
    /* $8C59: BF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0xA0A7 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8C5C:;
    /* $8C5C: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0xACAD); FLAG_NZ(g_cpu.A);
label_8C5F:;
    /* $8C5F: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0xA1A7); FLAG_NZ(g_cpu.A);
label_8C62:;
    /* $8C62: AB */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X = 0xA8; FLAG_NZ(g_cpu.A);
label_8C64:;
    /* $8C64: AB */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X = 0xA3; FLAG_NZ(g_cpu.A);
label_8C66:;
    /* $8C66: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8C67:;
    /* $8C67: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0xA8); FLAG_NZ(g_cpu.X);
label_8C69:;
    /* $8C69: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0xAEAA); FLAG_NZ(g_cpu.A);
label_8C6C:;
    /* $8C6C: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0xAA); FLAG_NZ(g_cpu.A);
label_8C6E:;
    /* $8C6E: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0xA4B1); FLAG_NZ(g_cpu.Y);
label_8C71:;
    /* $8C71: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0xAE); FLAG_NZ(g_cpu.X);
label_8C73:;
    /* $8C73: BF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0xAFAE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8C76:;
    /* $8C76: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0xACA1); FLAG_NZ(g_cpu.X);
label_8C79:;
    /* $8C79: AF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read(0xAFA8); FLAG_NZ(g_cpu.A);
label_8C7C:;
    /* $8C7C: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0xAFAD); FLAG_NZ(g_cpu.Y);
label_8C7F:;
    /* $8C7F: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xAB; FLAG_NZ(g_cpu.X);
label_8C81:;
    /* $8C81: AB */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X = 0xAC; FLAG_NZ(g_cpu.A);
label_8C83:;
    /* $8C83: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0xACA8); FLAG_NZ(g_cpu.X);
label_8C86:;
    /* $8C86: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0xA4); FLAG_NZ(g_cpu.X);
label_8C88:;
    /* $8C88: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0xAEA1); FLAG_NZ(g_cpu.X);
label_8C8B:;
    /* $8C8B: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xAB; FLAG_NZ(g_cpu.A);
label_8C8D:;
    /* $8C8D: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0xAFAD); FLAG_NZ(g_cpu.Y);
label_8C90:;
    /* $8C90: AB */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X = 0xAE; FLAG_NZ(g_cpu.A);
label_8C92:;
    /* $8C92: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8C3E;
    }
label_8C94:;
    /* $8C94: A7 */ maybe_trigger_vblank(3); g_cpu.A = g_cpu.X = nes_read(0xA9); FLAG_NZ(g_cpu.A);
label_8C96:;
    /* $8C96: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8C97:;
    /* $8C97: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0xB0B0); FLAG_NZ(g_cpu.Y);
label_8C9A:;
    /* $8C9A: BF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0xACA7 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8C9D:;
    /* $8C9D: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0xAFAD); FLAG_NZ(g_cpu.Y);
label_8CA0:;
    /* $8CA0: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0xB0B0); FLAG_NZ(g_cpu.A);
label_8CA3:;
    /* $8CA3: BF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0xADA8 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8CA6:;
    /* $8CA6: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0xAA); FLAG_NZ(g_cpu.A);
label_8CA8:;
    /* $8CA8: AF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read(0xADAE); FLAG_NZ(g_cpu.A);
label_8CAB:;
    /* $8CAB: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0xA9AA); FLAG_NZ(g_cpu.Y);
label_8CAE:;
    /* $8CAE: AB */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X = 0xAF; FLAG_NZ(g_cpu.A);
label_8CB0:;
    /* $8CB0: AF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read(0xABAB); FLAG_NZ(g_cpu.A);
label_8CB3:;
    /* $8CB3: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xAB; FLAG_NZ(g_cpu.A);
label_8CB5:;
    /* $8CB5: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0xABA5); FLAG_NZ(g_cpu.A);
label_8CB8:;
    /* $8CB8: AF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read(0xADA7); FLAG_NZ(g_cpu.A);
label_8CBB:;
    /* $8CBB: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8CBC:;
    /* $8CBC: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0xAFA7); FLAG_NZ(g_cpu.A);
label_8CBF:;
    /* $8CBF: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0xBEAF); FLAG_NZ(g_cpu.A);
label_8CC2:;
    /* $8CC2: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0xACA0); FLAG_NZ(g_cpu.X);
label_8CC5:;
    /* $8CC5: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0C6A), 9); return; }
label_8CC7:;
    /* $8CC7: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0xA8); FLAG_NZ(g_cpu.Y);
label_8CC9:;
    /* $8CC9: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0xA3AC); FLAG_NZ(g_cpu.A);
label_8CCC:;
    /* $8CCC: AB */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X = 0xB0; FLAG_NZ(g_cpu.A);
label_8CCE:;
    /* $8CCE: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0xA5AF); FLAG_NZ(g_cpu.X);
label_8CD1:;
    /* $8CD1: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0xA5); FLAG_NZ(g_cpu.Y);
label_8CD3:;
    /* $8CD3: AF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read(0xAFA4); FLAG_NZ(g_cpu.A);
label_8CD6:;
    /* $8CD6: AF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read(0xA4AC); FLAG_NZ(g_cpu.A);
label_8CD9:;
    /* $8CD9: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0xAEA1); FLAG_NZ(g_cpu.A);
label_8CDC:;
    /* $8CDC: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0xB1); FLAG_NZ(g_cpu.X);
label_8CDE:;
    /* $8CDE: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8CDF:;
    /* $8CDF: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0xAAAD); FLAG_NZ(g_cpu.X);
label_8CE2:;
    /* $8CE2: AF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read(0xA8AA); FLAG_NZ(g_cpu.A);
label_8CE5:;
    /* $8CE5: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xBF; FLAG_NZ(g_cpu.A);
label_8CE7:;
    /* $8CE7: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0xADBF); FLAG_NZ(g_cpu.Y);
label_8CEA:;
    /* $8CEA: A7 */ maybe_trigger_vblank(3); g_cpu.A = g_cpu.X = nes_read(0xAF); FLAG_NZ(g_cpu.A);
label_8CEC:;
    /* $8CEC: BF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0xACAB + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8CEF:;
    /* $8CEF: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8CB0;
    }
label_8CF1:;
    /* $8CF1: A1 */ maybe_trigger_vblank(6); g_cpu.A = nes_read(nes_read16zp((0xAD + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8CF3:;
    /* $8CF3: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0CA1), 9); return; }
label_8CF5:;
    /* $8CF5: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0xB0); FLAG_NZ(g_cpu.A);
label_8CF7:;
    /* $8CF7: AF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read(0xA9A1); FLAG_NZ(g_cpu.A);
label_8CFA:;
    /* $8CFA: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xB0; FLAG_NZ(g_cpu.A);
label_8CFC:;
    /* $8CFC: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0xB0B0); FLAG_NZ(g_cpu.A);
label_8CFF:;
    /* $8CFF: BF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0xB0B0 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D02:;
    /* $8D02: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0CB4), 9); return; }
label_8D04:;
    /* $8D04: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0CB7), 9); return; }
label_8D06:;
    /* $8D06: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8CB8;
    }
label_8D08:;
    /* $8D08: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0CBA), 9); return; }
label_8D0A:;
    /* $8D0A: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0xB1) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D0C:;
    /* $8D0C: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x44B1); FLAG_NZ(g_cpu.A);
label_8D0F:;
    /* $8D0F: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0C98), 9); return; }
label_8D11:;
    /* $8D11: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0D13); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x2838, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8D11, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8D14:;
    /* $8D14: 3E */ maybe_trigger_vblank(7); { uint16_t a=(0x32E5 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8D17:;
    /* $8D17: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x82) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8D19:;
    /* $8D19: D3 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0x30) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8D1B:;
    /* $8D1B: EB */ maybe_trigger_vblank(2); { uint8_t m=0x4C; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8D1D:;
    /* $8D1D: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0xA9); FLAG_NZ(g_cpu.Y);
label_8D1F:;
    /* $8D1F: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D20:;
    /* $8D20: D9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x78B1 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8D23:;
    /* $8D23: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x1764); FLAG_NZ(g_cpu.X);
label_8D26:;
    /* $8D26: 50 */ maybe_trigger_vblank(2); if (!g_cpu.V) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8D23;
    }
label_8D28:;
    /* $8D28: 3C */ maybe_trigger_vblank(4); (void)nes_read((0xED09 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8D2B:;
    /* $8D2B: 2D */ maybe_trigger_vblank(4); g_cpu.A &= nes_read(0x917E); FLAG_NZ(g_cpu.A);
label_8D2E:;
    /* $8D2E: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0xDD); FLAG_NZ(g_cpu.Y);
label_8D30:;
    /* $8D30: 16 */ maybe_trigger_vblank(6); { uint16_t a=(0x3C + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8D32:;
    /* $8D32: 4F */ maybe_trigger_vblank(6); { uint16_t a=0xE2EC; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8D35:;
    /* $8D35: D8 */ maybe_trigger_vblank(2); g_cpu.D = 0;
label_8D36:;
    /* $8D36: CE */ maybe_trigger_vblank(6); { uint16_t a=0xD1C9; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8D39:;
    /* $8D39: 3F */ maybe_trigger_vblank(7); { uint16_t a=(0x8D42 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_8D3C:;
    /* $8D3C: 9C */ maybe_trigger_vblank(5); /* ILLEGAL $9C — skip 3 */
label_8D3F:;
    /* $8D3F: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0xA1; FLAG_NZ(g_cpu.A);
label_8D41:;
    /* $8D41: D1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0x68) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8D43:;
    /* $8D43: 22 */ maybe_trigger_vblank(2); /* ILLEGAL $22 — skip 1 */
label_8D44:;
    /* $8D44: 52 */ maybe_trigger_vblank(2); /* ILLEGAL $52 — skip 1 */
label_8D45:;
    /* $8D45: 37 */ maybe_trigger_vblank(6); { uint16_t a=(0xE2 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_8D47:;
    /* $8D47: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8D48:;
    /* $8D48: 17 */ maybe_trigger_vblank(6); { uint16_t a=(0x62 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8D4A:;
    /* $8D4A: 7A */ maybe_trigger_vblank(2); /* NOP */
label_8D4B:;
    /* $8D4B: 7F */ maybe_trigger_vblank(7); { uint16_t a=(0xC374 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8D4E:;
    /* $8D4E: 52 */ maybe_trigger_vblank(2); /* ILLEGAL $52 — skip 1 */
label_8D4F:;
    /* $8D4F: DF */ maybe_trigger_vblank(7); { uint16_t a=(0x7FC4 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8D52:;
    /* $8D52: B5 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x5E + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_8D54:;
    /* $8D54: A7 */ maybe_trigger_vblank(3); g_cpu.A = g_cpu.X = nes_read(0xE4); FLAG_NZ(g_cpu.A);
label_8D56:;
    /* $8D56: 76 */ maybe_trigger_vblank(6); { uint16_t a=(0x5B + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8D58:;
    /* $8D58: C5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x67); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8D5A:;
    /* $8D5A: 27 */ maybe_trigger_vblank(5); { uint16_t a=0x6F; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_8D5C:;
    /* $8D5C: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x6F84 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8D5F:;
    /* $8D5F: D9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xDAEE + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8D62:;
    /* $8D62: 25 */ maybe_trigger_vblank(3); g_cpu.A &= nes_read(0x6E); FLAG_NZ(g_cpu.A);
label_8D64:;
    /* $8D64: F3 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0xC0) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8D66:;
    /* $8D66: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x88; FLAG_NZ(g_cpu.Y);
label_8D68:;
    /* $8D68: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x06; FLAG_NZ(g_cpu.A);
label_8D6A:;
    /* $8D6A: A1 */ maybe_trigger_vblank(6); g_cpu.A = nes_read(nes_read16zp((0x59 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8D6C:;
    /* $8D6C: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0xC7 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8D6E:;
    /* $8D6E: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0x56 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8D70:;
    /* $8D70: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8D70); return;
label_8D71:;
    /* $8D71: E2 */ maybe_trigger_vblank(2); /* NOP */
label_8D73:;
    /* $8D73: DD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xF4E5 + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8D76:;
    /* $8D76: 73 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0xFD) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8D78:;
    /* $8D78: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8D78); return;
label_8D79:;
    /* $8D79: F1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0xE7) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8D7B:;
    /* $8D7B: E2 */ maybe_trigger_vblank(2); /* NOP */
label_8D7D:;
    /* $8D7D: 3B */ maybe_trigger_vblank(7); { uint16_t a=(0xFD55 + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_8D80:;
    /* $8D80: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0xFC); FLAG_NZ(g_cpu.X);
label_8D82:;
    /* $8D82: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xA5); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8D84:;
    /* $8D84: 97 */ maybe_trigger_vblank(4); nes_write((0xAD + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_8D86:;
    /* $8D86: D3 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0xB9) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8D88:;
    /* $8D88: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xBD); FLAG_NZ(g_cpu.A);
label_8D8A:;
    /* $8D8A: 0F */ maybe_trigger_vblank(6); { uint16_t a=0x1ED1; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8D8D:;
    /* $8D8D: 5F */ maybe_trigger_vblank(7); { uint16_t a=(0x0AC1 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8D90:;
    /* $8D90: C5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x5A); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8D92:;
    /* $8D92: CD */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0xD514); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8D95:;
    /* $8D95: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0xC9 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8D97:;
    /* $8D97: 92 */ maybe_trigger_vblank(2); /* ILLEGAL $92 — skip 1 */
label_8D98:;
    /* $8D98: B5 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xBA + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_8D9A:;
    /* $8D9A: 16 */ maybe_trigger_vblank(6); { uint16_t a=(0x48 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8D9C:;
    /* $8D9C: 0C */ maybe_trigger_vblank(4); (void)nes_read(0x2258); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8D9F:;
    /* $8D9F: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0x8D9F; g_rti_bank = 9; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8DA0:;
    /* $8DA0: E7 */ maybe_trigger_vblank(5); { uint16_t a=0xB2; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8DA2:;
    /* $8DA2: A1 */ maybe_trigger_vblank(6); g_cpu.A = nes_read(nes_read16zp((0x41 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8DA4:;
    /* $8DA4: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0DA6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x15FF, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8DA4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8DA7:;
    /* $8DA7: FA */ maybe_trigger_vblank(2); /* NOP */
label_8DA8:;
    /* $8DA8: 5F */ maybe_trigger_vblank(7); { uint16_t a=(0xF026 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8DAB:;
    /* $8DAB: 47 */ maybe_trigger_vblank(5); { uint16_t a=0x87; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8DAD:;
    /* $8DAD: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xA7 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8DAF:;
    /* $8DAF: DB */ maybe_trigger_vblank(7); { uint16_t a=(0x037E + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8DB2:;
    /* $8DB2: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x0F; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8DB4:;
    /* $8DB4: F3 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0x94) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8DB6:;
    /* $8DB6: 0F */ maybe_trigger_vblank(6); { uint16_t a=0xF2B8; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8DB9:;
    /* $8DB9: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0x8DB9; g_rti_bank = 9; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8DBA:;
    /* $8DBA: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8DBB:;
    /* $8DBB: D8 */ maybe_trigger_vblank(2); g_cpu.D = 0;
label_8DBC:;
    /* $8DBC: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_8DBD:;
    /* $8DBD: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x34CE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8DC0:;
    /* $8DC0: 50 */ maybe_trigger_vblank(2); if (!g_cpu.V) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8D71;
    }
label_8DC2:;
    /* $8DC2: 56 */ maybe_trigger_vblank(6); { uint16_t a=(0x50 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_8DC4:;
    /* $8DC4: 74 */ maybe_trigger_vblank(4); (void)nes_read((0x02 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8DC6:;
    /* $8DC6: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xA7); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8DC8:;
    /* $8DC8: B7 */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0x5E + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.A);
label_8DCA:;
    /* $8DCA: 8B */ maybe_trigger_vblank(2); /* ILLEGAL $8B — skip 2 */
label_8DCC:;
    /* $8DCC: 7A */ maybe_trigger_vblank(2); /* NOP */
label_8DCD:;
    /* $8DCD: 24 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xD5); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_8DCF:;
    /* $8DCF: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x84; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8DD1:;
    /* $8DD1: 92 */ maybe_trigger_vblank(2); /* ILLEGAL $92 — skip 1 */
label_8DD2:;
    /* $8DD2: 1A */ maybe_trigger_vblank(2); /* NOP */
label_8DD3:;
    /* $8DD3: 87 */ maybe_trigger_vblank(3); nes_write(0x25, g_cpu.A & g_cpu.X); /* SAX */
label_8DD5:;
    /* $8DD5: 36 */ maybe_trigger_vblank(6); { uint16_t a=(0xB0 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8DD7:;
    /* $8DD7: 97 */ maybe_trigger_vblank(4); nes_write((0x18 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_8DD9:;
    /* $8DD9: F1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0xE1) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8DDB:;
    /* $8DDB: E2 */ maybe_trigger_vblank(2); /* NOP */
label_8DDD:;
    /* $8DDD: 87 */ maybe_trigger_vblank(3); nes_write(0xE9, g_cpu.A & g_cpu.X); /* SAX */
label_8DDF:;
    /* $8DDF: 28 */ maybe_trigger_vblank(4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_8DE0:;
    /* $8DE0: 19 */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0x6AE6 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8DE3:;
    /* $8DE3: 6C */ maybe_trigger_vblank(5); { uint16_t _jt = nes_read16_jmpbug(0xD1B9); maybe_trigger_vblank(2); call_by_address_tail(_jt, -1); return; }
label_9214:;
    /* $9214: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9214); return;
label_9215:;
    /* $9215: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9215); return;
label_9216:;
    /* $9216: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_9217:;
    /* $9217: 46 */ maybe_trigger_vblank(5); { uint16_t a=0x00; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_9219:;
    /* $9219: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9219); return;
label_921A:;
    /* $921A: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_921B:;
    /* $921B: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x921B); return;
label_921C:;
    /* $921C: 13 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0x00) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_921E:;
    /* $921E: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x921E); return;
label_921F:;
    /* $921F: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x00; FLAG_NZ(g_cpu.A);
label_9221:;
    /* $9221: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x00; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9223:;
    /* $9223: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9223); return;
label_9224:;
    /* $9224: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_9225:;
    /* $9225: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9225); return;
label_9226:;
    /* $9226: 86 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.X);
label_9228:;
    /* $9228: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9228); return;
label_9229:;
    /* $9229: 0B */ maybe_trigger_vblank(2); g_cpu.A &= 0x0B; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_922B:;
    /* $922B: 39 */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0x0000 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_922E:;
    /* $922E: 0C */ maybe_trigger_vblank(4); (void)nes_read(0x3102); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9231:;
    /* $9231: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9231); return;
label_9232:;
    /* $9232: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9232); return;
label_9233:;
    /* $9233: 6C */ maybe_trigger_vblank(5); { uint16_t _jt = nes_read16_jmpbug(0x2900); maybe_trigger_vblank(2); call_by_address_tail(_jt, -1); return; }
label_92D8:;
    /* $92D8: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x10; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_92DA:;
    /* $92DA: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0xA1; FLAG_NZ(g_cpu.A);
label_92DC:;
    /* $92DC: D7 */ maybe_trigger_vblank(6); { uint16_t a=(0x02 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_92DE:;
    /* $92DE: 11 */ maybe_trigger_vblank(5); g_cpu.A |= nes_read((nes_read16zp(0xD7) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_92E0:;
    /* $92E0: E3 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x28 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_92E2:;
    /* $92E2: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_92E3:;
    /* $92E3: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x135C), 9); return; }
label_92E5:;
    /* $92E5: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x39; g_cpu.C=(g_cpu.Y>=0x39)?1:0; FLAG_NZ(r&0xFF); }
label_92E7:;
    /* $92E7: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x10 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_92E9:;
    /* $92E9: 39 */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0x7513 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_92EC:;
    /* $92EC: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x3300); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_92EF:;
    /* $92EF: 23 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xA0 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_92F1:;
    /* $92F1: F2 */ maybe_trigger_vblank(2); /* ILLEGAL $F2 — skip 1 */
label_92F2:;
    /* $92F2: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x92F2); return;
label_88F8:; return;
label_88FA:; return;
label_88FD:; return;
label_88FE:; return;
label_8900:; return;
label_8903:; return;
label_8905:; return;
label_8906:; return;
label_8908:; return;
label_890B:; return;
label_890C:; return;
label_890F:; return;
label_8911:; return;
label_8912:; return;
label_8914:; return;
label_8916:; return;
label_8919:; return;
label_891B:; return;
label_891E:; return;
label_891F:; return;
label_8922:; return;
label_8924:; return;
label_8927:; return;
label_8928:; return;
label_892A:; return;
label_892C:; return;
label_892D:; return;
label_892F:; return;
label_8930:; return;
label_8933:; return;
label_8934:; return;
label_8936:; return;
label_8937:; return;
label_8939:; return;
label_893C:; return;
label_893D:; return;
label_893E:; return;
label_8940:; return;
label_8942:; return;
label_8943:; return;
label_8945:; return;
label_8947:; return;
label_8949:; return;
label_894C:; return;
label_894E:; return;
label_894F:; return;
label_8951:; return;
label_8954:; return;
label_8957:; return;
label_8958:; return;
label_895A:; return;
label_895B:; return;
label_895C:; return;
label_895E:; return;
label_8960:; return;
label_8962:; return;
label_8965:; return;
label_8968:; return;
label_896A:; return;
label_896D:; return;
label_896F:; return;
label_8972:; return;
label_8973:; return;
label_8975:; return;
label_8976:; return;
label_8978:; return;
label_897A:; return;
label_897C:; return;
label_897D:; return;
label_897E:; return;
label_8981:; return;
label_8983:; return;
label_8986:; return;
label_8988:; return;
label_898A:; return;
label_898C:; return;
label_898D:; return;
label_898F:; return;
label_8992:; return;
label_8994:; return;
label_8997:; return;
label_899A:; return;
label_899B:; return;
label_899D:; return;
label_899F:; return;
label_89A2:; return;
label_89A3:; return;
label_89A4:; return;
label_89A7:; return;
label_89AA:; return;
label_89AB:; return;
label_89AD:; return;
label_89AE:; return;
label_89B1:; return;
label_89B4:; return;
label_89B6:; return;
label_89B8:; return;
label_89BB:; return;
label_89BD:; return;
label_89C0:; return;
label_89C2:; return;
label_89C5:; return;
label_89C8:; return;
label_89CA:; return;
label_89CC:; return;
label_89CF:; return;
label_89D1:; return;
label_89D3:; return;
label_89D5:; return;
label_89D7:; return;
label_89DA:; return;
label_89DC:; return;
label_89DE:; return;
label_89E0:; return;
label_89E2:; return;
label_89E5:; return;
label_89E7:; return;
label_89E8:; return;
label_89EA:; return;
label_89ED:; return;
label_89EF:; return;
label_89F1:; return;
label_89F3:; return;
label_89F4:; return;
label_89F6:; return;
label_89F8:; return;
label_89FA:; return;
label_89FB:; return;
label_89FC:; return;
label_89FE:; return;
label_89FF:; return;
label_8A01:; return;
label_8A03:; return;
label_8A04:; return;
label_8A05:; return;
label_8A06:; return;
label_8A07:; return;
label_8A09:; return;
label_8A0B:; return;
label_8A0C:; return;
label_8A0D:; return;
label_8A10:; return;
label_8A12:; return;
label_8A13:; return;
label_8A14:; return;
label_8A15:; return;
label_8A16:; return;
label_8A17:; return;
label_8A18:; return;
label_8A19:; return;
label_8A1A:; return;
label_8A1B:; return;
label_8A1C:; return;
label_8A1D:; return;
label_8A1F:; return;
label_8A22:; return;
label_8A25:; return;
label_8A27:; return;
label_8A29:; return;
label_8A2B:; return;
label_8A2D:; return;
label_8A2F:; return;
label_8A31:; return;
label_8A33:; return;
label_8A35:; return;
label_8A36:; return;
label_8A38:; return;
label_8A3A:; return;
label_8A3B:; return;
label_8A3C:; return;
label_8A3D:; return;
label_8A3E:; return;
label_8A3F:; return;
label_8A40:; return;
label_8A42:; return;
label_8A44:; return;
label_8A45:; return;
label_8A46:; return;
label_8A47:; return;
label_8A48:; return;
label_8A49:; return;
label_8A4A:; return;
label_8A4B:; return;
label_8A4C:; return;
label_8A4D:; return;
label_8A4E:; return;
label_8A50:; return;
label_8A52:; return;
label_8A54:; return;
label_8A56:; return;
label_8A58:; return;
label_8A5B:; return;
label_8A5C:; return;
label_8A5E:; return;
label_8A5F:; return;
label_8A62:; return;
label_8A65:; return;
label_8A67:; return;
label_8A68:; return;
label_8A6A:; return;
label_8A6C:; return;
label_8A6D:; return;
label_8A6E:; return;
label_8A6F:; return;
label_8A71:; return;
label_8A72:; return;
label_8A74:; return;
label_8A75:; return;
label_8A76:; return;
label_8A77:; return;
label_8A78:; return;
label_8A79:; return;
label_8A7A:; return;
label_8A7B:; return;
label_8A7C:; return;
label_8A7D:; return;
label_8A7E:; return;
label_8A7F:; return;
label_8A80:; return;
label_8A82:; return;
label_8A84:; return;
label_8A86:; return;
label_8A88:; return;
label_8A8A:; return;
label_8A8C:; return;
label_8A8E:; return;
label_8A90:; return;
label_8A92:; return;
label_8A94:; return;
label_8A96:; return;
label_8A98:; return;
label_8A9A:; return;
label_8A9C:; return;
label_8A9E:; return;
label_8AA0:; return;
label_8AA2:; return;
label_8AA4:; return;
label_8AA6:; return;
label_8AA8:; return;
label_8AAA:; return;
label_8AAC:; return;
label_8AAE:; return;
label_8AB0:; return;
label_8AB2:; return;
label_8AB4:; return;
label_8AB6:; return;
label_8AB8:; return;
label_8ABA:; return;
label_8ABC:; return;
label_8ABE:; return;
label_8AC0:; return;
label_8AC2:; return;
label_8AC4:; return;
label_8AC6:; return;
label_8AC8:; return;
label_8ACA:; return;
label_8ACC:; return;
label_8ACE:; return;
label_8AD0:; return;
label_8AD2:; return;
label_8AD4:; return;
label_8AD6:; return;
label_8AD8:; return;
label_8ADA:; return;
label_8ADC:; return;
label_8ADE:; return;
label_8AE0:; return;
label_8AE2:; return;
label_8AE4:; return;
label_8AE6:; return;
label_8AE8:; return;
label_8AEA:; return;
label_8AEC:; return;
label_8AEE:; return;
label_8AF0:; return;
label_8AF2:; return;
label_8AF4:; return;
label_8AF6:; return;
label_8AF8:; return;
label_8AFA:; return;
label_8AFC:; return;
label_8AFE:; return;
label_8B00:; return;
label_8B02:; return;
label_8B04:; return;
label_8B06:; return;
label_8B08:; return;
label_8B0A:; return;
label_8B0C:; return;
label_8B0E:; return;
label_8B10:; return;
label_8B12:; return;
label_8B13:; return;
label_8B15:; return;
label_8B17:; return;
label_8B19:; return;
label_8B1B:; return;
label_8B1D:; return;
label_8B1F:; return;
label_8B21:; return;
label_8B23:; return;
label_8B25:; return;
label_8B27:; return;
label_8B29:; return;
label_8B2B:; return;
label_8B2D:; return;
label_8B2F:; return;
label_8B31:; return;
label_8B33:; return;
label_8B35:; return;
label_8B37:; return;
label_8B39:; return;
label_8B3B:; return;
label_8B3D:; return;
label_8B3F:; return;
label_8B41:; return;
label_8B43:; return;
label_8B45:; return;
label_8B47:; return;
label_8B49:; return;
label_8B4B:; return;
label_8B4D:; return;
label_8B4F:; return;
label_8B51:; return;
label_8B53:; return;
label_8B55:; return;
label_8B57:; return;
label_8B59:; return;
label_8B5B:; return;
label_8B5D:; return;
label_8B5F:; return;
label_8B61:; return;
label_8B63:; return;
label_8B65:; return;
label_8B67:; return;
label_8B69:; return;
label_8B6B:; return;
label_8B6D:; return;
label_8B6F:; return;
label_8B71:; return;
label_8B73:; return;
label_8B75:; return;
label_8B77:; return;
label_8B79:; return;
label_8B7B:; return;
label_8B7D:; return;
label_8DE6:; return;
label_8DE9:; return;
label_8DEB:; return;
label_8DED:; return;
label_8DEF:; return;
label_8DF1:; return;
label_8DF4:; return;
label_8DF5:; return;
label_8DF7:; return;
label_8DFA:; return;
label_8DFD:; return;
label_8E00:; return;
label_8E01:; return;
label_8E04:; return;
label_8E06:; return;
label_8E07:; return;
label_8E08:; return;
label_8E0A:; return;
label_8E0D:; return;
label_8E0F:; return;
label_8E12:; return;
label_8E14:; return;
label_8E15:; return;
label_8E16:; return;
label_8E19:; return;
label_8E1B:; return;
label_8E1C:; return;
label_8E1D:; return;
label_8E20:; return;
label_8E21:; return;
label_8E23:; return;
label_8E25:; return;
label_8E27:; return;
label_8E28:; return;
label_8E2A:; return;
label_8E2D:; return;
label_8E30:; return;
label_8E33:; return;
label_8E35:; return;
label_8E38:; return;
label_8E3B:; return;
label_8E3D:; return;
label_8E3F:; return;
label_8E41:; return;
label_8E43:; return;
label_8E46:; return;
label_8E49:; return;
label_8E4B:; return;
label_8E4E:; return;
label_8E51:; return;
label_8E52:; return;
label_8E54:; return;
label_8E55:; return;
label_8E57:; return;
label_8E5A:; return;
label_8E5D:; return;
label_8E60:; return;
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
label_8E81:; return;
label_8E84:; return;
label_8E87:; return;
label_8E8A:; return;
label_8E8D:; return;
label_8E90:; return;
label_8E93:; return;
label_8E96:; return;
label_8E99:; return;
label_8E9C:; return;
label_8E9F:; return;
label_8EA2:; return;
label_8EA5:; return;
label_8EA8:; return;
label_8EAB:; return;
label_8EAE:; return;
label_8EB1:; return;
label_8EB4:; return;
label_8EB7:; return;
label_8EBA:; return;
label_8EBD:; return;
label_8EC0:; return;
label_8EC3:; return;
label_8EC6:; return;
label_8EC9:; return;
label_8ECC:; return;
label_8ECF:; return;
label_8ED2:; return;
label_8ED5:; return;
label_8ED8:; return;
label_8EDA:; return;
label_8EDC:; return;
label_8EDF:; return;
label_8EE1:; return;
label_8EE4:; return;
label_8EE6:; return;
label_8EE8:; return;
label_8EEB:; return;
label_8EED:; return;
label_8EF0:; return;
label_8EF3:; return;
label_8EF6:; return;
label_8EF9:; return;
label_8EFC:; return;
label_8EFF:; return;
label_8F02:; return;
label_8F05:; return;
label_8F08:; return;
label_8F0B:; return;
label_8F0E:; return;
label_8F11:; return;
label_8F13:; return;
label_8F15:; return;
label_8F17:; return;
label_8F19:; return;
label_8F1B:; return;
label_8F1D:; return;
label_8F20:; return;
label_8F23:; return;
label_8F26:; return;
label_8F29:; return;
label_8F2C:; return;
label_8F2F:; return;
label_8F32:; return;
label_8F35:; return;
label_8F38:; return;
label_8F3B:; return;
label_8F3E:; return;
label_8F41:; return;
label_8F44:; return;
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
label_8F6B:; return;
label_8F6E:; return;
label_8F71:; return;
label_8F74:; return;
label_8F77:; return;
label_8F7A:; return;
label_8F7D:; return;
label_8F80:; return;
label_8F83:; return;
label_8F85:; return;
label_8F87:; return;
label_8F89:; return;
label_8F8C:; return;
label_8F8D:; return;
label_8F8E:; return;
label_8F8F:; return;
label_8F90:; return;
label_8F91:; return;
label_8F92:; return;
label_8F93:; return;
label_8F94:; return;
label_8F95:; return;
label_8F96:; return;
label_8F97:; return;
label_8F99:; return;
label_8F9B:; return;
label_8F9E:; return;
label_8F9F:; return;
label_8FA2:; return;
label_8FA3:; return;
label_8FA4:; return;
label_8FA7:; return;
label_8FA8:; return;
label_8FAB:; return;
label_8FAE:; return;
label_8FAF:; return;
label_8FB1:; return;
label_8FB3:; return;
label_8FB6:; return;
label_8FB8:; return;
label_8FBB:; return;
label_8FBD:; return;
label_8FBF:; return;
label_8FC1:; return;
label_8FC2:; return;
label_8FC4:; return;
label_8FC6:; return;
label_8FC7:; return;
label_8FC9:; return;
label_8FCC:; return;
label_8FCE:; return;
label_8FCF:; return;
label_8FD1:; return;
label_8FD3:; return;
label_8FD5:; return;
label_8FD8:; return;
label_8FDA:; return;
label_8FDB:; return;
label_8FDE:; return;
label_8FE0:; return;
label_8FE3:; return;
label_8FE5:; return;
label_8FE8:; return;
label_8FEA:; return;
label_8FED:; return;
label_8FF0:; return;
label_8FF3:; return;
label_8FF6:; return;
label_8FF7:; return;
label_8FFA:; return;
label_8FFD:; return;
label_8FFF:; return;
label_9001:; return;
label_9004:; return;
label_9007:; return;
label_900A:; return;
label_900D:; return;
label_9010:; return;
label_9011:; return;
label_9014:; return;
label_9017:; return;
label_901A:; return;
label_901D:; return;
label_901F:; return;
label_9021:; return;
label_9023:; return;
label_9025:; return;
label_9027:; return;
label_902A:; return;
label_902C:; return;
label_902D:; return;
label_9030:; return;
label_9032:; return;
label_9034:; return;
label_9036:; return;
label_9038:; return;
label_903A:; return;
label_903D:; return;
label_903F:; return;
label_9042:; return;
label_9045:; return;
label_9046:; return;
label_9049:; return;
label_904B:; return;
label_904D:; return;
label_904F:; return;
label_9051:; return;
label_9054:; return;
label_9056:; return;
label_9059:; return;
label_905B:; return;
label_905D:; return;
label_905E:; return;
label_9061:; return;
label_9064:; return;
label_9067:; return;
label_906A:; return;
label_906C:; return;
label_906F:; return;
label_9072:; return;
label_9073:; return;
label_9075:; return;
label_9077:; return;
label_9079:; return;
label_907A:; return;
label_907D:; return;
label_9080:; return;
label_908E:; return;
label_9090:; return;
label_9091:; return;
label_9094:; return;
label_9096:; return;
label_9098:; return;
label_909B:; return;
label_909D:; return;
label_90A0:; return;
label_90A2:; return;
label_90A4:; return;
label_90A6:; return;
label_90A9:; return;
label_90AB:; return;
label_90AD:; return;
label_90AF:; return;
label_90B2:; return;
label_90B3:; return;
label_90B6:; return;
label_90B8:; return;
label_90B9:; return;
label_90BC:; return;
label_90BE:; return;
label_90C0:; return;
label_90C3:; return;
label_90C6:; return;
label_90C9:; return;
label_90CA:; return;
label_90CB:; return;
label_90CC:; return;
label_90CD:; return;
label_90CE:; return;
label_90CF:; return;
label_90D1:; return;
label_90D3:; return;
label_90D5:; return;
label_90D7:; return;
label_90D9:; return;
label_90DB:; return;
label_90DD:; return;
label_90DF:; return;
label_90E1:; return;
label_90E3:; return;
label_90E5:; return;
label_90E7:; return;
label_90E9:; return;
label_90EB:; return;
label_90ED:; return;
label_90EF:; return;
label_90F1:; return;
label_90F3:; return;
label_90F5:; return;
label_90F7:; return;
label_90F9:; return;
label_90FB:; return;
label_90FD:; return;
label_90FF:; return;
label_9101:; return;
label_9103:; return;
label_9105:; return;
label_9107:; return;
label_9109:; return;
label_910B:; return;
label_910D:; return;
label_910F:; return;
label_9111:; return;
label_9113:; return;
label_9115:; return;
label_9117:; return;
label_9119:; return;
label_911B:; return;
label_911D:; return;
label_911F:; return;
label_9121:; return;
label_9123:; return;
label_9125:; return;
label_9127:; return;
label_9129:; return;
label_912B:; return;
label_912D:; return;
label_912F:; return;
label_9131:; return;
label_9133:; return;
label_9135:; return;
label_9137:; return;
label_9139:; return;
label_913B:; return;
label_913D:; return;
label_913F:; return;
label_9141:; return;
label_9143:; return;
label_9145:; return;
label_9147:; return;
label_9149:; return;
label_914B:; return;
label_914D:; return;
label_914F:; return;
label_9151:; return;
label_9153:; return;
label_9155:; return;
label_9157:; return;
label_9159:; return;
label_915B:; return;
label_915D:; return;
label_915F:; return;
label_9161:; return;
label_9163:; return;
label_9165:; return;
label_9167:; return;
label_9169:; return;
label_916B:; return;
label_916D:; return;
label_916F:; return;
label_9171:; return;
label_9173:; return;
label_9175:; return;
label_9176:; return;
label_9177:; return;
label_9178:; return;
label_9179:; return;
label_917A:; return;
label_917B:; return;
label_917C:; return;
label_917D:; return;
label_917E:; return;
label_917F:; return;
label_9180:; return;
label_9181:; return;
label_9182:; return;
label_9183:; return;
label_9184:; return;
label_9185:; return;
label_9186:; return;
label_9187:; return;
label_9188:; return;
label_9189:; return;
label_918A:; return;
label_918B:; return;
label_918C:; return;
label_918D:; return;
label_918E:; return;
label_918F:; return;
label_9190:; return;
label_9191:; return;
label_9192:; return;
label_9193:; return;
label_9194:; return;
label_9195:; return;
label_9196:; return;
label_9197:; return;
label_9198:; return;
label_9199:; return;
label_919A:; return;
label_919B:; return;
label_919E:; return;
label_91A1:; return;
label_91A4:; return;
label_91A7:; return;
label_91AA:; return;
label_91AD:; return;
label_91B0:; return;
label_91B3:; return;
label_91B6:; return;
label_91B9:; return;
label_91BC:; return;
label_91BF:; return;
label_91C0:; return;
label_91C1:; return;
label_91C2:; return;
label_91C3:; return;
label_91C4:; return;
label_91C5:; return;
label_91C6:; return;
label_91C7:; return;
label_91C8:; return;
label_91C9:; return;
label_91CA:; return;
label_91CB:; return;
label_91CC:; return;
label_91CD:; return;
label_91CE:; return;
label_91CF:; return;
label_91D0:; return;
label_91D1:; return;
label_91D2:; return;
label_91D3:; return;
label_91D4:; return;
label_91D5:; return;
label_91D6:; return;
label_91D7:; return;
label_91D8:; return;
label_91D9:; return;
label_91DA:; return;
label_91DB:; return;
label_91DC:; return;
label_91DD:; return;
label_91DE:; return;
label_91DF:; return;
label_91E0:; return;
label_91E1:; return;
label_91E2:; return;
label_91E3:; return;
label_91E6:; return;
label_91E9:; return;
label_91EC:; return;
label_91EF:; return;
label_91F2:; return;
label_91F5:; return;
label_91F8:; return;
label_91FB:; return;
label_91FE:; return;
label_9201:; return;
label_9204:; return;
label_9207:; return;
label_920A:; return;
label_920D:; return;
label_9210:; return;
label_9213:; return;
label_9236:; return;
label_9237:; return;
label_9238:; return;
label_923B:; return;
label_923C:; return;
label_923E:; return;
label_923F:; return;
label_9241:; return;
label_9243:; return;
label_9244:; return;
label_9246:; return;
label_9249:; return;
label_924C:; return;
label_924F:; return;
label_9251:; return;
label_9253:; return;
label_9255:; return;
label_9257:; return;
label_9259:; return;
label_925B:; return;
label_925D:; return;
label_925F:; return;
label_9261:; return;
label_9262:; return;
label_9264:; return;
label_9266:; return;
label_9268:; return;
label_926A:; return;
label_926C:; return;
label_926D:; return;
label_926F:; return;
label_9271:; return;
label_9273:; return;
label_9275:; return;
label_9276:; return;
label_9278:; return;
label_927A:; return;
label_927B:; return;
label_927D:; return;
label_927F:; return;
label_9280:; return;
label_9281:; return;
label_9283:; return;
label_9285:; return;
label_9287:; return;
label_9289:; return;
label_928B:; return;
label_928D:; return;
label_928F:; return;
label_9291:; return;
label_9293:; return;
label_9294:; return;
label_9296:; return;
label_9298:; return;
label_9299:; return;
label_929B:; return;
label_929D:; return;
label_929F:; return;
label_92A1:; return;
label_92A2:; return;
label_92A4:; return;
label_92A6:; return;
label_92A8:; return;
label_92AA:; return;
label_92AB:; return;
label_92AC:; return;
label_92AE:; return;
label_92B0:; return;
label_92B2:; return;
label_92B3:; return;
label_92B4:; return;
label_92B6:; return;
label_92B7:; return;
label_92B9:; return;
label_92BB:; return;
label_92BC:; return;
label_92BE:; return;
label_92C0:; return;
label_92C1:; return;
label_92C3:; return;
label_92C5:; return;
label_92C6:; return;
label_92C8:; return;
label_92CA:; return;
label_92CB:; return;
label_92CD:; return;
label_92CF:; return;
label_92D1:; return;
label_92D3:; return;
label_92D6:; return;
label_92F3:; return;
label_92F5:; return;
label_92F7:; return;
label_92F9:; return;
label_92FB:; return;
label_92FE:; return;
label_9300:; return;
label_9301:; return;
label_9302:; return;
label_9304:; return;
label_9306:; return;
label_9307:; return;
label_9309:; return;
label_930B:; return;
label_930D:; return;
label_930F:; return;
label_9311:; return;
label_9313:; return;
label_9315:; return;
label_9317:; return;
label_9318:; return;
label_931A:; return;
label_931C:; return;
label_931D:; return;
label_931F:; return;
label_9320:; return;
label_9322:; return;
label_9324:; return;
label_9325:; return;
label_9327:; return;
label_9329:; return;
label_932B:; return;
label_932D:; return;
label_932F:; return;
label_9331:; return;
label_9333:; return;
label_9335:; return;
label_9337:; return;
label_933A:; return;
label_933C:; return;
label_933E:; return;
label_9340:; return;
label_9342:; return;
label_9344:; return;
label_9346:; return;
label_9349:; return;
label_934B:; return;
label_934C:; return;
label_934E:; return;
label_9350:; return;
label_9351:; return;
label_9353:; return;
label_9355:; return;
label_9357:; return;
label_9359:; return;
label_935B:; return;
label_935D:; return;
label_935E:; return;
label_9361:; return;
label_9362:; return;
label_9364:; return;
label_9365:; return;
label_9366:; return;
label_9368:; return;
label_9369:; return;
label_936B:; return;
label_936E:; return;
label_9371:; return;
label_9373:; return;
label_9376:; return;
label_9378:; return;
label_937A:; return;
label_937C:; return;
label_937E:; return;
label_9380:; return;
label_9382:; return;
label_9383:; return;
label_9384:; return;
label_9386:; return;
label_9389:; return;
label_938C:; return;
label_938E:; return;
label_9390:; return;
label_9392:; return;
label_9393:; return;
label_9394:; return;
label_9396:; return;
label_9399:; return;
label_939A:; return;
label_939C:; return;
label_939D:; return;
label_939F:; return;
label_93A1:; return;
label_93A3:; return;
label_93A4:; return;
label_93A6:; return;
label_93A7:; return;
label_93AA:; return;
label_93AC:; return;
label_93AF:; return;
label_93B1:; return;
label_93B4:; return;
label_93B6:; return;
label_93B8:; return;
label_93B9:; return;
label_93BC:; return;
label_93BD:; return;
label_93BF:; return;
label_93C0:; return;
label_93C2:; return;
label_93C4:; return;
label_93C6:; return;
label_93C8:; return;
label_93CA:; return;
label_93CC:; return;
label_93CE:; return;
label_93CF:; return;
label_93D1:; return;
label_93D3:; return;
label_93D4:; return;
label_93D6:; return;
label_93D8:; return;
label_93D9:; return;
label_93DB:; return;
label_93DC:; return;
label_93DD:; return;
label_93DE:; return;
label_93E0:; return;
label_93E2:; return;
label_93E3:; return;
label_93E5:; return;
label_93E7:; return;
label_93E8:; return;
label_93EA:; return;
label_93EC:; return;
label_93EE:; return;
label_93EF:; return;
label_93F1:; return;
label_93F2:; return;
label_93F3:; return;
label_93F4:; return;
label_93F6:; return;
label_93F8:; return;
label_93F9:; return;
label_93FB:; return;
label_93FC:; return;
label_93FE:; return;
label_9400:; return;
label_9402:; return;
label_9403:; return;
label_9406:; return;
label_9408:; return;
label_940A:; return;
label_940C:; return;
label_940D:; return;
label_9410:; return;
label_9412:; return;
}

void func_83BF_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_83BF_b9");
#endif
    func_83BF_b9_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8605_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8605_b9");
#endif
    func_83BF_b9_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_92D8_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_92D8_b9");
#endif
    func_83BF_b9_body(2);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_9214_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9214_b9");
#endif
    func_83BF_b9_body(3);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8DAD_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8DAD_b9");
#endif
    func_83BF_b9_body(4);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8C3E_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8C3E_b9");
#endif
    func_83BF_b9_body(5);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8401_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8401_b9");
#endif
    func_83BF_b9_body(6);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8403_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8403_b9");
#endif
    func_83BF_b9_body(7);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_83F5_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_83F5_b9");
#endif
    func_83BF_b9_body(8);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8BEF_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8BEF_b9");
#endif
    func_83BF_b9_body(9);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8BF2_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8BF2_b9");
#endif
    func_83BF_b9_body(10);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8BF4_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8BF4_b9");
#endif
    func_83BF_b9_body(11);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8BF6_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8BF6_b9");
#endif
    func_83BF_b9_body(12);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8BF8_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8BF8_b9");
#endif
    func_83BF_b9_body(13);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8BFE_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8BFE_b9");
#endif
    func_83BF_b9_body(14);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8400_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8400_b9");
#endif
    func_83BF_b9_body(15);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8402_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8402_b9");
#endif
    func_83BF_b9_body(16);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8B8F_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8B8F_b9");
#endif
    func_83BF_b9_body(17);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8B7F_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8B7F_b9");
#endif
    func_83BF_b9_body(18);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8B83_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8B83_b9");
#endif
    func_83BF_b9_body(19);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8B8B_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8B8B_b9");
#endif
    func_83BF_b9_body(20);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_85A0_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_85A0_b9");
#endif
    func_83BF_b9_body(21);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8D06_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8D06_b9");
#endif
    func_83BF_b9_body(22);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_85ED_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_85ED_b9");
#endif
    func_83BF_b9_body(23);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8C12_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8C12_b9");
#endif
    func_83BF_b9_body(24);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_84FB_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_84FB_b9");
#endif
    func_83BF_b9_body(25);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8633_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8633_b9");
#endif
    func_83BF_b9_body(26);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8660_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8660_b9");
#endif
    func_83BF_b9_body(27);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8DDD_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8DDD_b9");
#endif
    func_83BF_b9_body(28);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8DDB_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8DDB_b9");
#endif
    func_83BF_b9_body(29);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8533_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8533_b9");
#endif
    func_83BF_b9_body(30);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_84D4_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_84D4_b9");
#endif
    func_83BF_b9_body(31);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_84DD_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_84DD_b9");
#endif
    func_83BF_b9_body(32);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_84E2_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_84E2_b9");
#endif
    func_83BF_b9_body(33);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8CB8_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8CB8_b9");
#endif
    func_83BF_b9_body(34);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_846E_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_846E_b9");
#endif
    func_83BF_b9_body(35);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8CB0_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8CB0_b9");
#endif
    func_83BF_b9_body(36);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8C4A_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8C4A_b9");
#endif
    func_83BF_b9_body(37);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8434_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8434_b9");
#endif
    func_83BF_b9_body(38);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8454_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8454_b9");
#endif
    func_83BF_b9_body(39);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8448_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8448_b9");
#endif
    func_83BF_b9_body(40);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8456_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8456_b9");
#endif
    func_83BF_b9_body(41);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_845A_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_845A_b9");
#endif
    func_83BF_b9_body(42);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8C53_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8C53_b9");
#endif
    func_83BF_b9_body(43);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_83C4_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_83C4_b9");
#endif
label_83C4:;
    /* $83C4: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AFE0_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AFE0_b9");
#endif
label_AFE0:;
    /* $AFE0: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

