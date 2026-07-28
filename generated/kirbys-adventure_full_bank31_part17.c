/* kirbys-adventure_full_bank31_part17.c — PRG bank 31 function bodies (sub-part 17).
 * STANDALONE translation unit — compiled independently (in
 * parallel with every other bank part/sub-part and the
 * umbrella kirbys-adventure_full.c). Do not compile as part of another TU or
 * edit directly; the source of truth is the recompiler's
 * code_generator.c. Renamed to drop the _partNN suffix if
 * this bank turned out to fit in a single sub-part. */

#include "kirbys-adventure_full_decls.h"

void func_CB94(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_CB94");
#endif
label_CB94:;
    /* $CB94: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x60; FLAG_NZ(g_cpu.A);
label_CB96:;
    /* $CB96: 8D */ maybe_trigger_vblank(4); nes_write(0x602A, g_cpu.A);
label_CB99:;
    /* $CB99: 8D */ maybe_trigger_vblank(4); nes_write(0x602F, g_cpu.A);
label_CB9C:;
    /* $CB9C: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x12; FLAG_NZ(g_cpu.A);
label_CB9E:;
    /* $CB9E: 8D */ maybe_trigger_vblank(4); nes_write(0x6030, g_cpu.A);
label_CBA1:;
    /* $CBA1: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_CBA2:;
    /* $CBA2: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_CBA3:;
    /* $CBA3: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_CBA4:;
    /* $CBA4: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_CBA5:;
    /* $CBA5: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_CBA6:;
    /* $CBA6: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_CBA7:;
    /* $CBA7: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0BA9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD622, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xCBA7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_CBAA:;
    /* $CBAA: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_CBB2;
label_CBAC:;
    /* $CBAC: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_CBAD:;
    /* $CBAD: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_CBAE:;
    /* $CBAE: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_CBAF:;
    /* $CBAF: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_CBB1:;
    /* $CBB1: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_CBB2:;
    /* $CBB2: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0BB4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD6EE, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xCBB2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_CBB5:;
    /* $CBB5: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_CBB6:;
    /* $CBB6: 9D */ maybe_trigger_vblank(5); nes_write((0x614C + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CBB9:;
    /* $CBB9: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_CBBB:;
    /* $CBBB: 99 */ maybe_trigger_vblank(5); nes_write((0x6320 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_CBBE:;
    /* $CBBE: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x7D; FLAG_NZ(g_cpu.A);
label_CBC0:;
    /* $CBC0: 9D */ maybe_trigger_vblank(5); nes_write((0x615E + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CBC3:;
    /* $CBC3: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xD9; FLAG_NZ(g_cpu.A);
label_CBC5:;
    /* $CBC5: 9D */ maybe_trigger_vblank(5); nes_write((0x6170 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CBC8:;
    /* $CBC8: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x89; FLAG_NZ(g_cpu.A);
label_CBCA:;
    /* $CBCA: 9D */ maybe_trigger_vblank(5); nes_write((0x6182 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CBCD:;
    /* $CBCD: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xDA; FLAG_NZ(g_cpu.A);
label_CBCF:;
    /* $CBCF: 9D */ maybe_trigger_vblank(5); nes_write((0x6194 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CBD2:;
    /* $CBD2: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x64; FLAG_NZ(g_cpu.A);
label_CBD4:;
    /* $CBD4: 9D */ maybe_trigger_vblank(5); nes_write((0x61A6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CBD7:;
    /* $CBD7: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xD8; FLAG_NZ(g_cpu.A);
label_CBD9:;
    /* $CBD9: 9D */ maybe_trigger_vblank(5); nes_write((0x61B8 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CBDC:;
    /* $CBDC: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_CBDE:;
    /* $CBDE: 9D */ maybe_trigger_vblank(5); nes_write((0x630E + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CBE1:;
    /* $CBE1: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x6023); FLAG_NZ(g_cpu.A);
label_CBE4:;
    /* $CBE4: 9D */ maybe_trigger_vblank(5); nes_write((0x61CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CBE7:;
    /* $CBE7: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x6024); FLAG_NZ(g_cpu.A);
label_CBEA:;
    /* $CBEA: 9D */ maybe_trigger_vblank(5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CBED:;
    /* $CBED: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x6025); FLAG_NZ(g_cpu.A);
label_CBF0:;
    /* $CBF0: 9D */ maybe_trigger_vblank(5); nes_write((0x61EE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CBF3:;
    /* $CBF3: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x6026); FLAG_NZ(g_cpu.A);
label_CBF6:;
    /* $CBF6: 9D */ maybe_trigger_vblank(5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CBF9:;
    /* $CBF9: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x6027); FLAG_NZ(g_cpu.A);
label_CBFC:;
    /* $CBFC: 9D */ maybe_trigger_vblank(5); nes_write((0x6212 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CBFF:;
    /* $CBFF: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x6028); FLAG_NZ(g_cpu.A);
label_CC02:;
    /* $CC02: 9D */ maybe_trigger_vblank(5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CC05:;
    /* $CC05: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x6029); FLAG_NZ(g_cpu.A);
label_CC08:;
    /* $CC08: 9D */ maybe_trigger_vblank(5); nes_write((0x6236 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CC0B:;
    /* $CC0B: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x602A); FLAG_NZ(g_cpu.A);
label_CC0E:;
    /* $CC0E: 9D */ maybe_trigger_vblank(5); nes_write((0x6248 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CC11:;
    /* $CC11: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x80; FLAG_NZ(g_cpu.A);
label_CC13:;
    /* $CC13: 95 */ maybe_trigger_vblank(4); nes_write((0x70 + g_cpu.X) & 0xFF, g_cpu.A);
label_CC15:;
    /* $CC15: 95 */ maybe_trigger_vblank(4); nes_write((0xA6 + g_cpu.X) & 0xFF, g_cpu.A);
label_CC17:;
    /* $CC17: 9D */ maybe_trigger_vblank(5); nes_write((0x603E + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CC1A:;
    /* $CC1A: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_CC1B:;
    /* $CC1B: 95 */ maybe_trigger_vblank(4); nes_write((0x82 + g_cpu.X) & 0xFF, g_cpu.A);
label_CC1D:;
    /* $CC1D: 9D */ maybe_trigger_vblank(5); nes_write((0x6074 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CC20:;
    /* $CC20: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x602B); FLAG_NZ(g_cpu.A);
label_CC23:;
    /* $CC23: 95 */ maybe_trigger_vblank(4); nes_write((0x94 + g_cpu.X) & 0xFF, g_cpu.A);
label_CC25:;
    /* $CC25: 9D */ maybe_trigger_vblank(5); nes_write((0x6086 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CC28:;
    /* $CC28: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_CC29:;
    /* $CC29: 95 */ maybe_trigger_vblank(4); nes_write((0xB8 + g_cpu.X) & 0xFF, g_cpu.A);
label_CC2B:;
    /* $CC2B: 9D */ maybe_trigger_vblank(5); nes_write((0x6098 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CC2E:;
    /* $CC2E: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x602C); FLAG_NZ(g_cpu.A);
label_CC31:;
    /* $CC31: 95 */ maybe_trigger_vblank(4); nes_write((0xCA + g_cpu.X) & 0xFF, g_cpu.A);
label_CC33:;
    /* $CC33: 9D */ maybe_trigger_vblank(5); nes_write((0x60AA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CC36:;
    /* $CC36: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x80; FLAG_NZ(g_cpu.A);
label_CC38:;
    /* $CC38: 9D */ maybe_trigger_vblank(5); nes_write((0x6050 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CC3B:;
    /* $CC3B: 9D */ maybe_trigger_vblank(5); nes_write((0x60BC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CC3E:;
    /* $CC3E: 9D */ maybe_trigger_vblank(5); nes_write((0x6062 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CC41:;
    /* $CC41: 9D */ maybe_trigger_vblank(5); nes_write((0x60CE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CC44:;
    /* $CC44: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C46); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD672, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xCC44, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_CC47:;
    /* $CC47: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_CC48:;
    /* $CC48: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCC63, -1); return;
}

void func_F394(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F394");
#endif
label_F394:;
    /* $F394: 11 */ maybe_trigger_vblank(5); g_cpu.A |= nes_read((nes_read16zp(0x4A) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_F396:;
    /* $F396: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0x0F; FLAG_NZ(g_cpu.A);
label_F398:;
    /* $F398: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_F399:;
    /* $F399: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x12); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_F39B:;
    /* $F39B: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F633(); g_code_window_base = _swb; } return;
}

void func_EF93(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_EF93");
#endif
label_EF93:;
    /* $EF93: 25 */ maybe_trigger_vblank(3); g_cpu.A &= nes_read(0xF0); FLAG_NZ(g_cpu.A);
label_EF95:;
    /* $EF95: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x4B); FLAG_NZ(g_cpu.A);
label_EF97:;
    /* $EF97: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) goto label_EF9E;
label_EF99:;
    /* $EF99: CD */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x67EE); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_EF9C:;
    /* $EF9C: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_EFA7;
label_EF9E:;
    /* $EF9E: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x78D1); FLAG_NZ(g_cpu.A);
label_EFA1:;
    /* $EFA1: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_EFA2:;
    /* $EFA2: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_EFA3:;
    /* $EFA3: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_EFA5:;
    /* $EFA5: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_EFA6:;
    /* $EFA6: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_EFA7:;
    /* $EFA7: 86 */ maybe_trigger_vblank(3); nes_write(0x11, g_cpu.X);
label_EFA9:;
    /* $EFA9: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x4C); FLAG_NZ(g_cpu.X);
label_EFAB:;
    /* $EFAB: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x4B); FLAG_NZ(g_cpu.A);
label_EFAD:;
    /* $EFAD: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FAF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_ECF1(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xEFAD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_EFB0:;
    /* $EFB0: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_EFA3;
    }
label_EFB2:;
    /* $EFB2: CD */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x67ED); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_EFB5:;
    /* $EFB5: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_EFEC;
label_EFB7:;
    /* $EFB7: 84 */ maybe_trigger_vblank(3); nes_write(0x12, g_cpu.Y);
label_EFB9:;
    /* $EFB9: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_EFBA:;
    /* $EFBA: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x051E); FLAG_NZ(g_cpu.A);
label_EFBD:;
    /* $EFBD: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x02; g_cpu.C=(g_cpu.A>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_EFBF:;
    /* $EFBF: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_EFC7;
label_EFC1:;
    /* $EFC1: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_EFC2:;
    /* $EFC2: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_EFC3:;
    /* $EFC3: 6D */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x67EE); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_EFC6:;
    /* $EFC6: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_EFC7:;
    /* $EFC7: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x67F6 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_EFCA:;
    /* $EFCA: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xED55 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_EFCD:;
    /* $EFCD: 85 */ maybe_trigger_vblank(3); nes_write(0x16, g_cpu.A);
label_EFCF:;
    /* $EFCF: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xED65 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_EFD2:;
    /* $EFD2: 85 */ maybe_trigger_vblank(3); nes_write(0x17, g_cpu.A);
label_EFD4:;
    /* $EFD4: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x12); FLAG_NZ(g_cpu.A);
label_EFD6:;
    /* $EFD6: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x11); FLAG_NZ(g_cpu.Y);
label_EFD8:;
    /* $EFD8: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FDA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F071(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xEFD8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_EFDB:;
    /* $EFDB: 85 */ maybe_trigger_vblank(3); nes_write(0x10, g_cpu.A);
label_EFDD:;
    /* $EFDD: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_EFDE:;
    /* $EFDE: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_EFE0:;
    /* $EFE0: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_EFE1:;
    /* $EFE1: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x7F00 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_EFE4:;
    /* $EFE4: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x7F; g_cpu.C=(g_cpu.A>=0x7F)?1:0; FLAG_NZ(r&0xFF); }
label_EFE6:;
    /* $EFE6: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_EFEA;
label_EFE8:;
    /* $EFE8: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_EFEA:;
    /* $EFEA: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_EFEB:;
    /* $EFEB: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_EFEC:;
    /* $EFEC: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x67EF); FLAG_NZ(g_cpu.Y);
label_EFEF:;
    /* $EFEF: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x676C + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_EFF2:;
    /* $EFF2: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_EFF3:;
    /* $EFF3: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x4B); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_EFF5:;
    /* $EFF5: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_EFF6:;
    /* $EFF6: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x67F6 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_EFF9:;
    /* $EFF9: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xED55 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_EFFC:;
    /* $EFFC: 85 */ maybe_trigger_vblank(3); nes_write(0x16, g_cpu.A);
label_EFFE:;
    /* $EFFE: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xED65 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_F001:;
    /* $F001: 85 */ maybe_trigger_vblank(3); nes_write(0x17, g_cpu.A);
label_F003:;
    /* $F003: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x11); FLAG_NZ(g_cpu.A);
label_F005:;
    /* $F005: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_F006:;
    /* $F006: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_F007:;
    /* $F007: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_F008:;
    /* $F008: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_F009:;
    /* $F009: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0xB0; FLAG_NZ(g_cpu.A);
label_F00B:;
    /* $F00B: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_F00C:;
    /* $F00C: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_F00E:;
    /* $F00E: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_F00F:;
    /* $F00F: BE */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0x7F00 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_F012:;
    /* $F012: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x7F; g_cpu.C=(g_cpu.X>=0x7F)?1:0; FLAG_NZ(r&0xFF); }
label_F014:;
    /* $F014: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_F01A;
label_F016:;
    /* $F016: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_F018:;
    /* $F018: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_F023;
label_F01A:;
    /* $F01A: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x83D3 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_F01D:;
    /* $F01D: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x80; FLAG_NZ(g_cpu.A);
label_F01F:;
    /* $F01F: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_F023;
label_F021:;
    /* $F021: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x30; FLAG_NZ(g_cpu.A);
label_F023:;
    /* $F023: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_F024:;
    /* $F024: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_F894(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F894");
#endif
label_F894:;
    /* $F894: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_F895:;
    /* $F895: 8E */ maybe_trigger_vblank(4); nes_write(0x8000, g_cpu.X);
label_F898:;
    /* $F898: 8D */ maybe_trigger_vblank(4); nes_write(0x8001, g_cpu.A);
label_F89B:;
    /* $F89B: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_F89C:;
    /* $F89C: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_F89D:;
    /* $F89D: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_F89E:;
    /* $F89E: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_F89F:;
    /* $F89F: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_E399(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_E399");
#endif
label_E399:;
    /* $E399: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x8A); FLAG_NZ(g_cpu.A);
label_E39B:;
    /* $E39B: 6D */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x0594); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_E39E:;
    /* $E39E: 8D */ maybe_trigger_vblank(4); nes_write(0x0594, g_cpu.A);
label_E3A1:;
    /* $E3A1: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_E3A6;
label_E3A3:;
    /* $E3A3: EE */ maybe_trigger_vblank(6); { uint16_t a=0x0595; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_E3A6:;
    /* $E3A6: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_F49A(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F49A");
#endif
label_F49A:;
    /* $F49A: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0xF4D7); FLAG_NZ(g_cpu.X);
label_F49D:;
    /* $F49D: F4 */ maybe_trigger_vblank(4); (void)nes_read((0xF4 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_F49F:;
    /* $F49F: F4 */ maybe_trigger_vblank(4); (void)nes_read((0xF4 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_F4A1:;
    /* $F4A1: F4 */ maybe_trigger_vblank(4); (void)nes_read((0xF4 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_F4A3:;
    /* $F4A3: F4 */ maybe_trigger_vblank(4); (void)nes_read((0xF4 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_F4A5:;
    /* $F4A5: F4 */ maybe_trigger_vblank(4); (void)nes_read((0xF4 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_F4A7:;
    /* $F4A7: F4 */ maybe_trigger_vblank(4); (void)nes_read((0xA5 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_F4A9:;
    /* $F4A9: 11 */ maybe_trigger_vblank(5); g_cpu.A |= nes_read((nes_read16zp(0x49) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_F4AB:;
    /* $F4AB: 0F */ maybe_trigger_vblank(6); { uint16_t a=0x2E4C; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_F4AE:;
    /* $F4AE: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0xA9 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_F4B0:;
    /* $F4B0: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14B2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x2A4C, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xF4B0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_F4B3:;
    /* $F4B3: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0xA5 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_F4B5:;
    /* $F4B5: 11 */ maybe_trigger_vblank(5); g_cpu.A |= nes_read((nes_read16zp(0x49) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_F4B7:;
    /* $F4B7: 0F */ maybe_trigger_vblank(6); { uint16_t a=0x6538; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_F4BA:;
    /* $F4BA: 12 */ maybe_trigger_vblank(2); /* ILLEGAL $12 — skip 1 */
label_F4BB:;
    /* $F4BB: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F62E(); g_code_window_base = _swb; } return;
}

void func_C33E(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_C33E");
#endif
label_C33E:;
    /* $C33E: 21 */ maybe_trigger_vblank(6); g_cpu.A &= nes_read(nes_read16zp((0x60 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C340:;
    /* $C340: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_F9E8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F9E8");
#endif
label_F9E8:;
    /* $F9E8: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x19EA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8DAD, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xF9E8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_F9EB:;
    /* $F9EB: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x18); FLAG_NZ(g_cpu.A);
label_F9ED:;
    /* $F9ED: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_F9EF:;
    /* $F9EF: CD */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x67F5); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_F9F2:;
    /* $F9F2: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_FA06;
label_F9F4:;
    /* $F9F4: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x058C); FLAG_NZ(g_cpu.A);
label_F9F7:;
    /* $F9F7: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_F9F9:;
    /* $F9F9: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A);
label_F9FB:;
    /* $F9FB: 8D */ maybe_trigger_vblank(4); nes_write(0x058C, g_cpu.A);
label_F9FE:;
    /* $F9FE: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_F9FF:;
    /* $F9FF: 6D */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x058E); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_FA02:;
    /* $FA02: 85 */ maybe_trigger_vblank(3); nes_write(0x47, g_cpu.A);
label_FA04:;
    /* $FA04: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_FA06:;
    /* $FA06: 8D */ maybe_trigger_vblank(4); nes_write(0x058D, g_cpu.A);
label_FA09:;
    /* $FA09: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0181); FLAG_NZ(g_cpu.A);
label_FA0C:;
    /* $FA0C: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x02; g_cpu.C=(g_cpu.A>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_FA0E:;
    /* $FA0E: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_FA17;
label_FA10:;
    /* $FA10: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x03; g_cpu.C=(g_cpu.A>=0x03)?1:0; FLAG_NZ(r&0xFF); }
label_FA12:;
    /* $FA12: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_FA17;
label_FA14:;
    /* $FA14: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_FB22(); g_code_window_base = _swb; } return;
label_FA17:;
    /* $FA17: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_FA18:;
    /* $FA18: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_FA19:;
    /* $FA19: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x07; FLAG_NZ(g_cpu.X);
label_FA1B:;
    /* $FA1B: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0181); FLAG_NZ(g_cpu.A);
label_FA1E:;
    /* $FA1E: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x02; g_cpu.C=(g_cpu.A>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_FA20:;
    /* $FA20: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_FA34;
label_FA22:;
    /* $FA22: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_FA23:;
    /* $FA23: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_FA24:;
    /* $FA24: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x52 + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_FA26:;
    /* $FA26: 95 */ maybe_trigger_vblank(4); nes_write((0x52 + g_cpu.X) & 0xFF, g_cpu.A);
label_FA28:;
    /* $FA28: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_FA29:;
    /* $FA29: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_FA22;
    }
label_FA2B:;
    /* $FA2B: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x53); FLAG_NZ(g_cpu.A);
label_FA2D:;
    /* $FA2D: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_FA47;
label_FA2F:;
    /* $FA2F: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x5A; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_FA31:;
    /* $FA31: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_FA47(); g_code_window_base = _swb; } return;
label_FA34:;
    /* $FA34: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_FA35:;
    /* $FA35: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_FA37:;
    /* $FA37: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_FA38:;
    /* $FA38: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x52 + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_FA3A:;
    /* $FA3A: 95 */ maybe_trigger_vblank(4); nes_write((0x52 + g_cpu.X) & 0xFF, g_cpu.A);
label_FA3C:;
    /* $FA3C: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_FA3D:;
    /* $FA3D: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_FA34;
    }
label_FA3F:;
    /* $FA3F: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x53); FLAG_NZ(g_cpu.A);
label_FA41:;
    /* $FA41: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_FA43:;
    /* $FA43: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_FA47;
label_FA45:;
    /* $FA45: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x5A; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_FA47:;
    /* $FA47: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x53); FLAG_NZ(g_cpu.A);
label_FA49:;
    /* $FA49: 85 */ maybe_trigger_vblank(3); nes_write(0x52, g_cpu.A);
label_FA4B:;
    /* $FA4B: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x5A); FLAG_NZ(g_cpu.A);
label_FA4D:;
    /* $FA4D: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_FA4E:;
    /* $FA4E: 66 */ maybe_trigger_vblank(5); { uint16_t a=0x52; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_FA50:;
    /* $FA50: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x52); FLAG_NZ(g_cpu.Y);
label_FA52:;
    /* $FA52: 84 */ maybe_trigger_vblank(3); nes_write(0x51, g_cpu.Y);
label_FA54:;
    /* $FA54: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_FA55:;
    /* $FA55: 66 */ maybe_trigger_vblank(5); { uint16_t a=0x51; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_FA57:;
    /* $FA57: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x08; FLAG_NZ(g_cpu.X);
label_FA59:;
    /* $FA59: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0xE0); FLAG_NZ(g_cpu.A);
label_FA5B:;
    /* $FA5B: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0xFE; FLAG_NZ(g_cpu.A);
label_FA5D:;
    /* $FA5D: DD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFB2F + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_FA60:;
    /* $FA60: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0xE1); FLAG_NZ(g_cpu.A);
label_FA62:;
    /* $FA62: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFB39 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_FA65:;
    /* $FA65: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_FA6A;
label_FA67:;
    /* $FA67: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_FA68:;
    /* $FA68: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_FA59;
    }
label_FA6A:;
    /* $FA6A: B5 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x51 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_FA6C:;
    /* $FA6C: 85 */ maybe_trigger_vblank(3); nes_write(0x60, g_cpu.A);
label_FA6E:;
    /* $FA6E: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_FA6F:;
    /* $FA6F: 86 */ maybe_trigger_vblank(3); nes_write(0x65, g_cpu.X);
label_FA71:;
    /* $FA71: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_FA75;
label_FA73:;
    /* $FA73: 86 */ maybe_trigger_vblank(3); nes_write(0x60, g_cpu.X);
label_FA75:;
    /* $FA75: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_FA77:;
    /* $FA77: 85 */ maybe_trigger_vblank(3); nes_write(0x66, g_cpu.A);
label_FA79:;
    /* $FA79: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xFB2F + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_FA7C:;
    /* $FA7C: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_FA7D:;
    /* $FA7D: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xE0); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_FA7F:;
    /* $FA7F: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_FA80:;
    /* $FA80: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xFB39 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_FA83:;
    /* $FA83: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xE1); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_FA85:;
    /* $FA85: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_FA90;
label_FA87:;
    /* $FA87: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_FA88:;
    /* $FA88: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x01; FLAG_NZ(g_cpu.A);
label_FA8A:;
    /* $FA8A: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xAD; g_cpu.C=(g_cpu.A>=0xAD)?1:0; FLAG_NZ(r&0xFF); }
label_FA8C:;
    /* $FA8C: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_FA90;
label_FA8E:;
    /* $FA8E: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x66; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_FA90:;
    /* $FA90: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_FA91:;
    /* $FA91: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x09; g_cpu.C=(g_cpu.X>=0x09)?1:0; FLAG_NZ(r&0xFF); }
label_FA93:;
    /* $FA93: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_FA79;
    }
label_FA95:;
    /* $FA95: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x66); FLAG_NZ(g_cpu.A);
label_FA97:;
    /* $FA97: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_FB06;
label_FA99:;
    /* $FA99: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_FA9B:;
    /* $FA9B: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x65); FLAG_NZ(g_cpu.Y);
label_FA9D:;
    /* $FA9D: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xFB2F + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_FAA0:;
    /* $FAA0: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_FAA1:;
    /* $FAA1: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xE0); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_FAA3:;
    /* $FAA3: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x01; FLAG_NZ(g_cpu.A);
label_FAA5:;
    /* $FAA5: 95 */ maybe_trigger_vblank(4); nes_write((0x5B + g_cpu.X) & 0xFF, g_cpu.A);
label_FAA7:;
    /* $FAA7: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x0051 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_FAAA:;
    /* $FAAA: 95 */ maybe_trigger_vblank(4); nes_write((0x61 + g_cpu.X) & 0xFF, g_cpu.A);
label_FAAC:;
    /* $FAAC: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_FAAD:;
    /* $FAAD: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_FAAE:;
    /* $FAAE: E4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x66); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_FAB0:;
    /* $FAB0: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_FA9D;
    }
label_FAB2:;
    /* $FAB2: B4 */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x5A + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.Y);
label_FAB4:;
    /* $FAB4: 84 */ maybe_trigger_vblank(3); nes_write(0x5E, g_cpu.Y);
label_FAB6:;
    /* $FAB6: B4 */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x60 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.Y);
label_FAB8:;
    /* $FAB8: 84 */ maybe_trigger_vblank(3); nes_write(0x64, g_cpu.Y);
label_FABA:;
    /* $FABA: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x04; g_cpu.C=(g_cpu.X>=0x04)?1:0; FLAG_NZ(r&0xFF); }
label_FABC:;
    /* $FABC: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_FAC5;
label_FABE:;
    /* $FABE: B5 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x5F + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_FAC0:;
    /* $FAC0: 95 */ maybe_trigger_vblank(4); nes_write((0x60 + g_cpu.X) & 0xFF, g_cpu.A);
label_FAC2:;
    /* $FAC2: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_FAC3:;
    /* $FAC3: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_FABA;
    }
label_FAC5:;
    /* $FAC5: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_FAC6:;
    /* $FAC6: E4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x66); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_FAC8:;
    /* $FAC8: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_FAD7;
label_FACA:;
    /* $FACA: B5 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x5B + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_FACC:;
    /* $FACC: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x02; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_FACE:;
    /* $FACE: 95 */ maybe_trigger_vblank(4); nes_write((0x5B + g_cpu.X) & 0xFF, g_cpu.A);
label_FAD0:;
    /* $FAD0: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x06; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_FAD2:;
    /* $FAD2: 95 */ maybe_trigger_vblank(4); nes_write((0x5A + g_cpu.X) & 0xFF, g_cpu.A);
label_FAD4:;
    /* $FAD4: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_FAD5:;
    /* $FAD5: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_FAC6;
    }
label_FAD7:;
    /* $FAD7: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x5C); FLAG_NZ(g_cpu.A);
label_FAD9:;
    /* $FAD9: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0xFE; FLAG_NZ(g_cpu.A);
label_FADB:;
    /* $FADB: 85 */ maybe_trigger_vblank(3); nes_write(0x5C, g_cpu.A);
label_FADD:;
    /* $FADD: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x5E); FLAG_NZ(g_cpu.A);
label_FADF:;
    /* $FADF: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0xFE; FLAG_NZ(g_cpu.A);
label_FAE1:;
    /* $FAE1: 85 */ maybe_trigger_vblank(3); nes_write(0x5E, g_cpu.A);
label_FAE3:;
    /* $FAE3: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xAD; FLAG_NZ(g_cpu.A);
label_FAE5:;
    /* $FAE5: 85 */ maybe_trigger_vblank(3); nes_write(0x5F, g_cpu.A);
label_FAE7:;
    /* $FAE7: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x04; FLAG_NZ(g_cpu.X);
label_FAE9:;
    /* $FAE9: B5 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x5B + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_FAEB:;
    /* $FAEB: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_FAEC:;
    /* $FAEC: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x5A + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_FAEE:;
    /* $FAEE: 95 */ maybe_trigger_vblank(4); nes_write((0x5B + g_cpu.X) & 0xFF, g_cpu.A);
label_FAF0:;
    /* $FAF0: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_FAF1:;
    /* $FAF1: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_FAE9;
    }
label_FAF3:;
    /* $FAF3: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_FAF5:;
    /* $FAF5: 85 */ maybe_trigger_vblank(3); nes_write(0x30, g_cpu.A);
label_FAF7:;
    /* $FAF7: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xE0; FLAG_NZ(g_cpu.A);
label_FAF9:;
    /* $FAF9: 85 */ maybe_trigger_vblank(3); nes_write(0x31, g_cpu.A);
label_FAFB:;
    /* $FAFB: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x86; FLAG_NZ(g_cpu.A);
label_FAFD:;
    /* $FAFD: 85 */ maybe_trigger_vblank(3); nes_write(0x33, g_cpu.A);
label_FAFF:;
    /* $FAFF: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xFB; FLAG_NZ(g_cpu.A);
label_FB01:;
    /* $FB01: 85 */ maybe_trigger_vblank(3); nes_write(0x34, g_cpu.A);
label_FB03:;
    /* $FB03: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_FB20(); g_code_window_base = _swb; } return;
label_FB06:;
    /* $FB06: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_FB08:;
    /* $FB08: 85 */ maybe_trigger_vblank(3); nes_write(0x30, g_cpu.A);
label_FB0A:;
    /* $FB0A: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x20; FLAG_NZ(g_cpu.A);
label_FB0C:;
    /* $FB0C: 85 */ maybe_trigger_vblank(3); nes_write(0x31, g_cpu.A);
label_FB0E:;
    /* $FB0E: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x36); FLAG_NZ(g_cpu.A);
label_FB10:;
    /* $FB10: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0xEF; FLAG_NZ(g_cpu.A);
label_FB12:;
    /* $FB12: 85 */ maybe_trigger_vblank(3); nes_write(0x2B, g_cpu.A);
label_FB14:;
    /* $FB14: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xB1; FLAG_NZ(g_cpu.A);
label_FB16:;
    /* $FB16: 85 */ maybe_trigger_vblank(3); nes_write(0x5B, g_cpu.A);
label_FB18:;
    /* $FB18: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x40; FLAG_NZ(g_cpu.A);
label_FB1A:;
    /* $FB1A: 85 */ maybe_trigger_vblank(3); nes_write(0x33, g_cpu.A);
label_FB1C:;
    /* $FB1C: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xF9; FLAG_NZ(g_cpu.A);
label_FB1E:;
    /* $FB1E: 85 */ maybe_trigger_vblank(3); nes_write(0x34, g_cpu.A);
label_FB20:;
    /* $FB20: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_FB21:;
    /* $FB21: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FB22:;
    /* $FB22: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_FB23:;
    /* $FB23: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_FB24:;
    /* $FB24: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x38); FLAG_NZ(g_cpu.A);
label_FB26:;
    /* $FB26: 8D */ maybe_trigger_vblank(4); nes_write(0x8000, g_cpu.A);
label_FB29:;
    /* $FB29: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_FB2A:;
    /* $FB2A: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0xFB2A; g_rti_bank = 31; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_EB39(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_EB39");
#endif
label_EB39:;
    /* $EB39: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_EB58;
label_EB3B:;
    /* $EB3B: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x0558); FLAG_NZ(g_cpu.Y);
label_EB3E:;
    /* $EB3E: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x01; g_cpu.C=(g_cpu.A>=0x01)?1:0; FLAG_NZ(r&0xFF); }
label_EB40:;
    /* $EB40: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_EB44;
label_EB42:;
    /* $EB42: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x07; FLAG_NZ(g_cpu.Y);
label_EB44:;
    /* $EB44: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x0576 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_EB47:;
    /* $EB47: BE */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0x66D5 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_EB4A:;
    /* $EB4A: 9D */ maybe_trigger_vblank(5); nes_write((0x6621 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_EB4D:;
    /* $EB4D: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x055E); FLAG_NZ(g_cpu.A);
label_EB50:;
    /* $EB50: 9D */ maybe_trigger_vblank(5); nes_write((0x667B + g_cpu.X) & 0xFFFF, g_cpu.A);
label_EB53:;
    /* $EB53: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_EB54:;
    /* $EB54: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_EB55:;
    /* $EB55: 99 */ maybe_trigger_vblank(5); nes_write((0x66D5 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_EB58:;
    /* $EB58: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_EC39(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_EC39");
#endif
label_EC39:;
    /* $EC39: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_EC87;
label_EC3B:;
    /* $EC3B: 61 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0xF0 + g_cpu.X) & 0xFF)); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_EC3D:;
    /* $EC3D: 28 */ maybe_trigger_vblank(4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_EC3E:;
    /* $EC3E: 28 */ maybe_trigger_vblank(4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_EC3F:;
    /* $EC3F: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_EC40:;
    /* $EC40: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_EC41:;
    /* $EC41: 28 */ maybe_trigger_vblank(4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_EC42:;
    /* $EC42: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_EC43:;
    /* $EC43: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_EC44:;
    /* $EC44: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_EC45:;
    /* $EC45: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_EC46:;
    /* $EC46: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0C38), -1); return; }
label_EC48:;
    /* $EC48: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0C3A), -1); return; }
label_EC4A:;
    /* $EC4A: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xEC4A); return;
label_EC4B:;
    /* $EC4B: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_EC3D;
    }
label_EC4D:;
    /* $EC4D: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xEC4D); return;
label_EC4E:;
    /* $EC4E: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xEC4E); return;
label_EC4F:;
    /* $EC4F: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xEC4F); return;
label_EC50:;
    /* $EC50: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF00 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_EC53:;
    /* $EC53: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xEC53); return;
label_EC54:;
    /* $EC54: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xEC54); return;
label_EC55:;
    /* $EC55: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x0000 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_EC58:;
    /* $EC58: 86 */ maybe_trigger_vblank(3); nes_write(0x0D, g_cpu.X);
label_EC5A:;
    /* $EC5A: 84 */ maybe_trigger_vblank(3); nes_write(0x0E, g_cpu.Y);
label_EC5C:;
    /* $EC5C: 1D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0xEC91 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_EC5F:;
    /* $EC5F: 19 */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0xECA1 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_EC62:;
    /* $EC62: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_EC63:;
    /* $EC63: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x0D); FLAG_NZ(g_cpu.A);
label_EC65:;
    /* $EC65: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_EC66:;
    /* $EC66: 19 */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0xECB9 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_EC69:;
    /* $EC69: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_EC6A:;
    /* $EC6A: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x66ED + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_EC6D:;
    /* $EC6D: 3D */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0xECD1 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_EC70:;
    /* $EC70: 1D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0xECE1 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_EC73:;
    /* $EC73: 99 */ maybe_trigger_vblank(5); nes_write((0x66ED + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_EC76:;
    /* $EC76: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x0E); FLAG_NZ(g_cpu.Y);
label_EC78:;
    /* $EC78: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_EC79:;
    /* $EC79: 59 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xECAD + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_EC7C:;
    /* $EC7C: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_EC7D:;
    /* $EC7D: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x0D); FLAG_NZ(g_cpu.A);
label_EC7F:;
    /* $EC7F: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_EC80:;
    /* $EC80: 19 */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0xECC5 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_EC83:;
    /* $EC83: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_EC84:;
    /* $EC84: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x66ED + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_EC87:;
    /* $EC87: 3D */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0xECD1 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_EC8A:;
    /* $EC8A: 1D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0xECE1 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_EC8D:;
    /* $EC8D: 99 */ maybe_trigger_vblank(5); nes_write((0x66ED + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_EC90:;
    /* $EC90: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_E4DE(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_E4DE");
#endif
label_E4DE:;
    /* $E4DE: A7 */ maybe_trigger_vblank(3); g_cpu.A = g_cpu.X = nes_read(0x18); FLAG_NZ(g_cpu.A);
label_E4E0:;
    /* $E4E0: 20 */ maybe_trigger_vblank(6); /* trampoline $D805 (mmc3 $A000): target=$BDA0 raw_bank=$3D -> func_BDA0_b30 */
{ uint8_t _sa=g_cpu.A,_sx=g_cpu.X,_sy=g_cpu.Y;
  uint8_t _sbank=g_ram[0x0049];
  g_cpu.A=0x3D; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; func_D796();
  g_cpu.A=_sa; g_cpu.X=_sx; g_cpu.Y=_sy;
  g_ram[0x100+g_cpu.S]=0; g_cpu.S--; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; func_BDA0_b30();
  g_cpu.A=_sbank; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; func_D796(); }
label_E4E6:;
    /* $E4E6: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E452(); g_code_window_base = _swb; } return;
}

void func_FC77(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FC77");
#endif
label_FC77:;
    /* $FC77: 95 */ maybe_trigger_vblank(4); nes_write((0xAA + g_cpu.X) & 0xFF, g_cpu.A);
label_FC79:;
    /* $FC79: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xAA + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_FC7B:;
    /* $FC7B: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xAA + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_FC7D:;
    /* $FC7D: 56 */ maybe_trigger_vblank(6); { uint16_t a=(0xAA + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_FC7F:;
    /* $FC7F: 56 */ maybe_trigger_vblank(6); { uint16_t a=(0xA9 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_FC81:;
    /* $FC81: 54 */ maybe_trigger_vblank(4); (void)nes_read((0xA1 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_FC83:;
    /* $FC83: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xFC83); return;
}

void func_C80B(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_C80B");
#endif
label_C80B:;
    /* $C80B: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x04); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_C80D:;
    /* $C80D: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x04); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_C80F:;
    /* $C80F: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x05); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_C811:;
    /* $C811: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x05); FLAG_NZ(g_cpu.A);
label_C813:;
    /* $C813: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x05); FLAG_NZ(g_cpu.A);
label_C815:;
    /* $C815: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x06; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_C817:;
    /* $C817: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x06; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_C819:;
    /* $C819: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x07; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_C81B:;
    /* $C81B: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x07; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_C81D:;
    /* $C81D: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_C81E:;
    /* $C81E: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_C81F:;
    /* $C81F: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_C820:;
    /* $C820: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_C821:;
    /* $C821: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x09; FLAG_NZ(g_cpu.A);
label_C823:;
    /* $C823: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x09; FLAG_NZ(g_cpu.A);
label_C825:;
    /* $C825: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_C826:;
    /* $C826: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_C827:;
    /* $C827: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_C828:;
    /* $C828: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_C829:;
    /* $C829: 0B */ maybe_trigger_vblank(2); g_cpu.A &= 0x0B; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_C82B:;
    /* $C82B: 0B */ maybe_trigger_vblank(2); g_cpu.A &= 0x0C; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_C82D:;
    /* $C82D: 0C */ maybe_trigger_vblank(4); (void)nes_read(0x0D0C); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_C830:;
    /* $C830: 0D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read(0x0E0D); FLAG_NZ(g_cpu.A);
label_C833:;
    /* $C833: 0E */ maybe_trigger_vblank(6); { uint16_t a=0x0F0E; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_C836:;
    /* $C836: 0F */ maybe_trigger_vblank(6); { uint16_t a=0x100F; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_C839:;
    /* $C839: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x084B), -1); return; }
label_C83B:;
    /* $C83B: 11 */ maybe_trigger_vblank(5); g_cpu.A |= nes_read((nes_read16zp(0x11) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_C83D:;
    /* $C83D: 12 */ maybe_trigger_vblank(2); /* ILLEGAL $12 — skip 1 */
label_C83E:;
    /* $C83E: 12 */ maybe_trigger_vblank(2); /* ILLEGAL $12 — skip 1 */
label_C83F:;
    /* $C83F: 12 */ maybe_trigger_vblank(2); /* ILLEGAL $12 — skip 1 */
label_C840:;
    /* $C840: 13 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0x13) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_C842:;
    /* $C842: 13 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0x14) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_C844:;
    /* $C844: 14 */ maybe_trigger_vblank(4); (void)nes_read((0x15 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_C846:;
    /* $C846: 15 */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0x15 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_C848:;
    /* $C848: 16 */ maybe_trigger_vblank(6); { uint16_t a=(0x16 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_C84A:;
    /* $C84A: 17 */ maybe_trigger_vblank(6); { uint16_t a=(0x17 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_C84C:;
    /* $C84C: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_C84D:;
    /* $C84D: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_C84E:;
    /* $C84E: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_C84F:;
    /* $C84F: 19 */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0x1A19 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_C852:;
    /* $C852: 1A */ maybe_trigger_vblank(2); /* NOP */
label_C853:;
    /* $C853: 1B */ maybe_trigger_vblank(7); { uint16_t a=(0x1C1B + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_C856:;
    /* $C856: 1C */ maybe_trigger_vblank(4); (void)nes_read((0x1D1D + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_C859:;
    /* $C859: 1E */ maybe_trigger_vblank(7); { uint16_t a=(0x1F1E + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_C85C:;
    /* $C85C: 1F */ maybe_trigger_vblank(7); { uint16_t a=(0x2020 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_C85F:;
    /* $C85F: 21 */ maybe_trigger_vblank(6); g_cpu.A &= nes_read(nes_read16zp((0x21 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C861:;
    /* $C861: 22 */ maybe_trigger_vblank(2); /* ILLEGAL $22 — skip 1 */
label_C862:;
    /* $C862: 22 */ maybe_trigger_vblank(2); /* ILLEGAL $22 — skip 1 */
label_C863:;
    /* $C863: 23 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x23 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_C865:;
    /* $C865: 24 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x24); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_C867:;
    /* $C867: 25 */ maybe_trigger_vblank(3); g_cpu.A &= nes_read(0x25); FLAG_NZ(g_cpu.A);
label_C869:;
    /* $C869: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x26; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_C86B:;
    /* $C86B: 27 */ maybe_trigger_vblank(5); { uint16_t a=0x27; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_C86D:;
    /* $C86D: 28 */ maybe_trigger_vblank(4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_C86E:;
    /* $C86E: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x29; FLAG_NZ(g_cpu.A);
label_C870:;
    /* $C870: 2A */ maybe_trigger_vblank(2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_C871:;
    /* $C871: 2A */ maybe_trigger_vblank(2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_C872:;
    /* $C872: 2B */ maybe_trigger_vblank(2); g_cpu.A &= 0x2B; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_C874:;
    /* $C874: 2C */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x2D2D); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_C877:;
    /* $C877: 2E */ maybe_trigger_vblank(6); { uint16_t a=0x2F2E; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_C87A:;
    /* $C87A: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) goto label_C8AC;
label_C87C:;
    /* $C87C: 31 */ maybe_trigger_vblank(5); g_cpu.A &= nes_read((nes_read16zp(0x32) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_C87E:;
    /* $C87E: 32 */ maybe_trigger_vblank(2); /* ILLEGAL $32 — skip 1 */
label_C87F:;
    /* $C87F: 33 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0x33) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_C881:;
    /* $C881: 34 */ maybe_trigger_vblank(4); (void)nes_read((0x35 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_C883:;
    /* $C883: 35 */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0x36 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_C885:;
    /* $C885: 37 */ maybe_trigger_vblank(6); { uint16_t a=(0x37 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_C887:;
    /* $C887: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_C888:;
    /* $C888: 39 */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0x3A39 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_C88B:;
    /* $C88B: 3B */ maybe_trigger_vblank(7); { uint16_t a=(0x3C3B + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_C88E:;
    /* $C88E: 3D */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0x3E3D + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_C891:;
    /* $C891: 3F */ maybe_trigger_vblank(7); { uint16_t a=(0x403F + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_C894:;
    /* $C894: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0x42 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C896:;
    /* $C896: 42 */ maybe_trigger_vblank(2); /* ILLEGAL $42 — skip 1 */
label_C897:;
    /* $C897: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x44 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_C899:;
    /* $C899: 45 */ maybe_trigger_vblank(3); g_cpu.A ^= nes_read(0x45); FLAG_NZ(g_cpu.A);
label_C89B:;
    /* $C89B: 46 */ maybe_trigger_vblank(5); { uint16_t a=0x47; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_C89D:;
    /* $C89D: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_C89E:;
    /* $C89E: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_C89F:;
    /* $C89F: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0x4A; FLAG_NZ(g_cpu.A);
label_C8A1:;
    /* $C8A1: 4B */ maybe_trigger_vblank(2); g_cpu.A &= 0x4B; g_cpu.C=g_cpu.A&1; g_cpu.A>>=1; FLAG_NZ(g_cpu.A);
label_C8A3:;
    /* $C8A3: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x4E4D, -1); return;
label_C8AC:;
    /* $C8AC: 53 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0x54) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_C8AE:;
    /* $C8AE: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x56 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_C8B0:;
    /* $C8B0: 56 */ maybe_trigger_vblank(6); { uint16_t a=(0x57 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_C8B2:;
    /* $C8B2: 58 */ maybe_trigger_vblank(2); g_cpu.I = 0;
label_C8B3:;
    /* $C8B3: 59 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x5B5A + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_C8B6:;
    /* $C8B6: 5B */ maybe_trigger_vblank(7); { uint16_t a=(0x5D5C + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_C8B9:;
    /* $C8B9: 5E */ maybe_trigger_vblank(7); { uint16_t a=(0x605F + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_C8BC:;
    /* $C8BC: 61 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0x62 + g_cpu.X) & 0xFF)); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_C8BE:;
    /* $C8BE: 62 */ maybe_trigger_vblank(2); /* ILLEGAL $62 — skip 1 */
label_C8BF:;
    /* $C8BF: 63 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x64 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_C8C1:;
    /* $C8C1: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x66); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_C8C3:;
    /* $C8C3: 67 */ maybe_trigger_vblank(5); { uint16_t a=0x68; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_C8C5:;
    /* $C8C5: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x6A + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x6A); g_cpu.A=r&0xFF; }
label_C8C7:;
    /* $C8C7: 6A */ maybe_trigger_vblank(2); { uint8_t c=g_cpu.C; g_cpu.C=g_cpu.A&1; g_cpu.A=((g_cpu.A>>1)|(c<<7))&0xFF; FLAG_NZ(g_cpu.A); }
label_C8C8:;
    /* $C8C8: 6B */ maybe_trigger_vblank(2); { g_cpu.A &= 0x6C; uint8_t c=g_cpu.C; g_cpu.A=((g_cpu.A>>1)|(c<<7))&0xFF; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>6)&1; g_cpu.V=(((g_cpu.A>>6)&1)^((g_cpu.A>>5)&1)); }
label_C8CA:;
    /* $C8CA: 6D */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x6F6E); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_C8CD:;
    /* $C8CD: 70 */ maybe_trigger_vblank(2); if (g_cpu.V) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0940), -1); return; }
label_C8CF:;
    /* $C8CF: 72 */ maybe_trigger_vblank(2); /* ILLEGAL $72 — skip 1 */
label_C8D0:;
    /* $C8D0: 73 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0x74) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_C8D2:;
    /* $C8D2: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x76 + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_C8D4:;
    /* $C8D4: 77 */ maybe_trigger_vblank(6); { uint16_t a=(0x78 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_C8D6:;
    /* $C8D6: 79 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x7B7A + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_C8D9:;
    /* $C8D9: 7C */ maybe_trigger_vblank(4); (void)nes_read((0x7E7D + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_C8DC:;
    /* $C8DC: 7F */ maybe_trigger_vblank(7); { uint16_t a=(0x1085 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_C8DF:;
    /* $C8DF: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_C8E0:;
    /* $C8E0: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_C8E1:;
    /* $C8E1: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_C8E3:;
    /* $C8E3: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_C8E4:;
    /* $C8E4: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x3E); FLAG_NZ(g_cpu.A);
label_C8E6:;
    /* $C8E6: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x0B; FLAG_NZ(g_cpu.X);
label_C8E8:;
    /* $C8E8: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x3E; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_C8EA:;
    /* $C8EA: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x3F; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_C8EC:;
    /* $C8EC: 2A */ maybe_trigger_vblank(2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_C8ED:;
    /* $C8ED: 2A */ maybe_trigger_vblank(2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_C8EE:;
    /* $C8EE: 45 */ maybe_trigger_vblank(3); g_cpu.A ^= nes_read(0x3E); FLAG_NZ(g_cpu.A);
label_C8F0:;
    /* $C8F0: 2A */ maybe_trigger_vblank(2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_C8F1:;
    /* $C8F1: 45 */ maybe_trigger_vblank(3); g_cpu.A ^= nes_read(0x3E); FLAG_NZ(g_cpu.A);
label_C8F3:;
    /* $C8F3: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_C8F4:;
    /* $C8F4: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_C8F5:;
    /* $C8F5: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_C8F7:;
    /* $C8F7: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x01; FLAG_NZ(g_cpu.A);
label_C8F9:;
    /* $C8F9: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x3E); FLAG_NZ(g_cpu.A);
label_C8FB:;
    /* $C8FB: 85 */ maybe_trigger_vblank(3); nes_write(0x3E, g_cpu.A);
label_C8FD:;
    /* $C8FD: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_C8FE:;
    /* $C8FE: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_C8E8;
    }
label_C900:;
    /* $C900: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_C901:;
    /* $C901: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_C902:;
    /* $C902: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_C907;
label_C904:;
    /* $C904: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0906); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC698, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xC904, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_C907:;
    /* $C907: 86 */ maybe_trigger_vblank(3); nes_write(0x11, g_cpu.X);
label_C909:;
    /* $C909: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_C90A:;
    /* $C90A: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_C90B:;
    /* $C90B: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x11); FLAG_NZ(g_cpu.A);
label_C90D:;
    /* $C90D: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_C90E:; return;
label_C910:; return;
label_C911:; return;
label_C912:; return;
label_C914:; return;
label_C916:; return;
label_C918:; return;
label_C91A:; return;
label_C91C:; return;
label_C91F:; return;
label_C920:; return;
label_C922:; return;
label_C924:; return;
label_C926:; return;
label_C928:; return;
label_C92B:; return;
label_C92E:; return;
label_C92F:; return;
label_C931:; return;
label_C932:; return;
label_C933:; return;
label_C935:; return;
label_C937:; return;
label_C939:; return;
label_C93B:; return;
label_C93D:; return;
label_C93F:; return;
label_C941:; return;
label_C943:; return;
label_C945:; return;
label_C947:; return;
label_C949:; return;
label_C94C:; return;
label_C94F:; return;
label_C950:; return;
label_C952:; return;
label_C954:; return;
label_C956:; return;
label_C958:; return;
label_C95B:; return;
label_C95D:; return;
label_C960:; return;
label_C963:; return;
label_C966:; return;
label_C967:; return;
label_C969:; return;
label_C96B:; return;
label_C96D:; return;
label_C970:; return;
label_C972:; return;
label_C975:; return;
label_C976:; return;
label_C978:; return;
label_C97A:; return;
label_C97C:; return;
label_C97F:; return;
label_C982:; return;
label_C985:; return;
label_C986:; return;
label_C988:; return;
label_C98A:; return;
label_C98C:; return;
label_C98F:; return;
label_C991:; return;
label_C994:; return;
label_C995:; return;
label_C997:; return;
label_C999:; return;
label_C99A:; return;
label_C99C:; return;
label_C99E:; return;
label_C9A0:; return;
label_C9A2:; return;
label_C9A5:; return;
label_C9A8:; return;
label_C9AA:; return;
label_C9AD:; return;
label_C9AE:; return;
label_C9B1:; return;
label_C9B3:; return;
label_C9B5:; return;
label_C9B7:; return;
label_C9B9:; return;
label_C9BB:; return;
label_C9BC:; return;
label_C9BF:; return;
label_C9C1:; return;
label_C9C3:; return;
label_C9C5:; return;
label_C9C7:; return;
label_C9C9:; return;
label_C9CB:; return;
label_C9CC:; return;
label_C9CE:; return;
label_C9CF:; return;
label_C9D0:; return;
label_C9D2:; return;
label_C9D3:; return;
label_C9D5:; return;
label_C9D6:; return;
label_C9D7:; return;
label_C9D8:; return;
label_C9DB:; return;
label_C9DD:; return;
label_C9DF:; return;
label_C9E1:; return;
label_C9E2:; return;
label_C9E3:; return;
label_C9E5:; return;
label_C9E7:; return;
label_C9E9:; return;
label_C9EA:; return;
label_C9EB:; return;
label_C9ED:; return;
label_C9EF:; return;
label_C9F1:; return;
label_C9F2:; return;
label_C9F3:; return;
label_C9F4:; return;
label_C9F6:; return;
label_C9F8:; return;
label_C9FA:; return;
label_C9FB:; return;
label_C9FC:; return;
label_C9FD:; return;
label_C9FF:; return;
label_CA01:; return;
label_CA02:; return;
label_CA03:; return;
label_CA05:; return;
label_CA07:; return;
label_CA09:; return;
label_CA0B:; return;
label_CA0D:; return;
label_CA0F:; return;
label_CA11:; return;
label_CA12:; return;
label_CA14:; return;
label_CA16:; return;
label_CA17:; return;
label_CA19:; return;
label_CA1A:; return;
label_CA1C:; return;
label_CA1F:; return;
label_CA22:; return;
label_CA25:; return;
label_CA28:; return;
label_CA29:; return;
label_CA2A:; return;
label_CA2C:; return;
label_CA2E:; return;
label_CA30:; return;
label_CA32:; return;
label_CA34:; return;
label_CA35:; return;
label_CA37:; return;
label_CA39:; return;
label_CA3B:; return;
label_CA3C:; return;
label_CA3E:; return;
label_CA3F:; return;
label_CA40:; return;
label_CA41:; return;
label_CA42:; return;
label_CA44:; return;
label_CA46:; return;
label_CA48:; return;
label_CA4A:; return;
label_CA4C:; return;
label_CA4F:; return;
label_CA51:; return;
label_CA52:; return;
label_CA54:; return;
label_CA56:; return;
label_CA57:; return;
label_CA59:; return;
label_CA5A:; return;
label_CA5C:; return;
label_CA5F:; return;
label_CA62:; return;
label_CA65:; return;
label_CA68:; return;
label_CA69:; return;
label_CA6A:; return;
label_CA6C:; return;
label_CA6E:; return;
label_CA70:; return;
label_CA72:; return;
label_CA74:; return;
label_CA75:; return;
label_CA77:; return;
label_CA79:; return;
label_CA7B:; return;
label_CA7C:; return;
label_CA7E:; return;
label_CA7F:; return;
label_CA80:; return;
label_CA81:; return;
label_CA83:; return;
label_CA85:; return;
label_CA87:; return;
label_CA89:; return;
label_CA8B:; return;
label_CA8E:; return;
label_CA91:; return;
label_CA94:; return;
label_CA96:; return;
label_CA99:; return;
label_CA9C:; return;
label_CA9F:; return;
label_CAA1:; return;
label_CAA3:; return;
label_CAA5:; return;
label_CAA8:; return;
label_CAAB:; return;
label_CAAC:; return;
label_CAAE:; return;
label_CAB1:; return;
label_CAB3:; return;
label_CAB6:; return;
label_CAB9:; return;
label_CABC:; return;
label_CABF:; return;
label_CAC0:; return;
label_CAC2:; return;
label_CAC4:; return;
label_CAC5:; return;
label_CAC7:; return;
label_CAC8:; return;
label_CACB:; return;
label_CACD:; return;
label_CACF:; return;
label_CAD1:; return;
label_CAD3:; return;
label_CAD5:; return;
label_CAD8:; return;
label_CADA:; return;
label_CADD:; return;
label_CADF:; return;
label_CAE4:; return;
label_CAE6:; return;
label_CAE8:; return;
label_CAF0:; return;
label_CAF3:; return;
label_CAF6:; return;
label_CAF7:; return;
label_CAFA:; return;
label_CAFC:; return;
label_CAFE:; return;
label_CB00:; return;
label_CB02:; return;
label_CB04:; return;
label_CB06:; return;
label_CB08:; return;
label_CB0B:; return;
label_CB0D:; return;
label_CB0E:; return;
label_CB10:; return;
label_CB12:; return;
label_CB15:; return;
label_CB17:; return;
label_CB1A:; return;
label_CB1D:; return;
label_CB1F:; return;
label_CB21:; return;
label_CB23:; return;
label_CB25:; return;
label_CB27:; return;
label_CB29:; return;
label_CB2B:; return;
label_CB2D:; return;
label_CB2F:; return;
label_CB31:; return;
label_CB34:; return;
label_CB37:; return;
label_CB39:; return;
label_CB3B:; return;
label_CB3E:; return;
label_CB40:; return;
label_CB43:; return;
label_CB45:; return;
label_CB47:; return;
label_CB49:; return;
label_CB4C:; return;
label_CB4F:; return;
label_CB51:; return;
label_CB53:; return;
label_CB55:; return;
label_CB57:; return;
label_CB59:; return;
label_CB5A:; return;
label_CB5C:; return;
label_CB5E:; return;
label_CB60:; return;
label_CB62:; return;
label_CB64:; return;
label_CB66:; return;
label_CB69:; return;
label_CB6C:; return;
label_CB6F:; return;
label_CB70:; return;
label_CB71:; return;
label_CB77:; return;
label_CB78:; return;
label_CB79:; return;
label_CB7B:; return;
label_CB7E:; return;
label_CB81:; return;
label_CB84:; return;
label_CB87:; return;
label_CB8A:; return;
label_CB8D:; return;
label_CB90:; return;
label_CB93:; return;
label_CB96:; return;
label_CB99:; return;
label_CB9C:; return;
label_CB9E:; return;
label_CBA1:; return;
label_CBA2:; return;
label_CBA3:; return;
label_CBA4:; return;
label_CBA5:; return;
label_CBA6:; return;
label_CBA7:; return;
label_CBAA:; return;
label_CBAC:; return;
label_CBAD:; return;
label_CBAE:; return;
label_CBAF:; return;
label_CBB1:; return;
label_CBB2:; return;
label_CBB5:; return;
label_CBB6:; return;
label_CBB9:; return;
label_CBBB:; return;
label_CBBE:; return;
label_CBC0:; return;
label_CBC3:; return;
label_CBC5:; return;
label_CBC8:; return;
label_CBCA:; return;
label_CBCD:; return;
label_CBCF:; return;
label_CBD2:; return;
label_CBD4:; return;
label_CBD7:; return;
label_CBD9:; return;
label_CBDC:; return;
label_CBDE:; return;
label_CBE1:; return;
label_CBE4:; return;
label_CBE7:; return;
label_CBEA:; return;
label_CBED:; return;
label_CBF0:; return;
label_CBF3:; return;
label_CBF6:; return;
label_CBF9:; return;
label_CBFC:; return;
label_CBFF:; return;
label_CC02:; return;
label_CC05:; return;
label_CC08:; return;
label_CC0B:; return;
label_CC0E:; return;
label_CC11:; return;
label_CC13:; return;
label_CC15:; return;
label_CC17:; return;
label_CC1A:; return;
label_CC1B:; return;
label_CC1D:; return;
label_CC20:; return;
label_CC23:; return;
label_CC25:; return;
label_CC28:; return;
label_CC29:; return;
label_CC2B:; return;
label_CC2E:; return;
label_CC31:; return;
label_CC33:; return;
label_CC36:; return;
label_CC38:; return;
label_CC3B:; return;
label_CC3E:; return;
label_CC41:; return;
label_CC44:; return;
label_CC47:; return;
label_CC48:; return;
label_CC4B:; return;
label_CC4C:; return;
label_CC4F:; return;
label_CC51:; return;
label_CC52:; return;
label_CC53:; return;
label_CC56:; return;
label_CC59:; return;
label_CC5A:; return;
label_CC5D:; return;
label_CC5F:; return;
label_CC62:; return;
label_CC63:; return;
label_CC66:; return;
label_CC67:; return;
label_CC69:; return;
label_CC6A:; return;
label_CC6C:; return;
label_CC6F:; return;
label_CC71:; return;
label_CC74:; return;
label_CC77:; return;
label_CC7A:; return;
label_CC7D:; return;
label_CC80:; return;
label_CC83:; return;
label_CC85:; return;
label_CC88:; return;
label_CC8B:; return;
label_CC8E:; return;
label_CC91:; return;
label_CC92:; return;
label_CC95:; return;
label_CC96:; return;
label_CC97:; return;
label_CC9A:; return;
label_CC9B:; return;
label_CC9E:; return;
label_CC9F:; return;
label_CCA0:; return;
label_CCA2:; return;
label_CCA5:; return;
label_CCA7:; return;
label_CCA8:; return;
label_CCA9:; return;
label_CCAA:; return;
label_CCAD:; return;
label_CCAF:; return;
label_CCB0:; return;
label_CCB1:; return;
label_CCB2:; return;
label_CCB5:; return;
label_CCB8:; return;
label_CCB9:; return;
label_CCBC:; return;
label_CCBE:; return;
label_CCC1:; return;
label_CCC2:; return;
label_CCC3:; return;
label_CCC4:; return;
label_CCC5:; return;
label_CCC6:; return;
label_CCC7:; return;
label_CCCA:; return;
label_CCCD:; return;
label_CCD0:; return;
label_CCD3:; return;
label_CCD4:; return;
label_CCD7:; return;
label_CCD8:; return;
label_CCDB:; return;
label_CCDD:; return;
label_CCE0:; return;
label_CCE3:; return;
label_CCE4:; return;
label_CCE5:; return;
label_CCE8:; return;
label_CCEB:; return;
label_CCED:; return;
label_CCEF:; return;
label_CCF2:; return;
label_CCF5:; return;
label_CCF8:; return;
label_CCFA:; return;
label_CCFD:; return;
label_CD00:; return;
label_CD02:; return;
label_CD05:; return;
label_CD07:; return;
label_CD09:; return;
label_CD0A:; return;
label_CD0C:; return;
label_CD0F:; return;
label_CD12:; return;
label_CD13:; return;
label_CD16:; return;
label_CD19:; return;
label_CD1C:; return;
label_CD1E:; return;
label_CD1F:; return;
label_CD20:; return;
label_CD22:; return;
label_CD25:; return;
label_CD28:; return;
label_CD2B:; return;
label_CD2E:; return;
label_CD30:; return;
label_CD33:; return;
label_CD36:; return;
label_CD39:; return;
label_CD3C:; return;
label_CD3F:; return;
label_CD42:; return;
label_CD44:; return;
label_CD46:; return;
label_CD48:; return;
label_CD49:; return;
label_CD4B:; return;
label_CD4C:; return;
label_CD4E:; return;
label_CD4F:; return;
label_CD52:; return;
label_CD54:; return;
label_CD56:; return;
label_CD59:; return;
label_CD5B:; return;
label_CD5D:; return;
label_CD5F:; return;
label_CD60:; return;
label_CD61:; return;
label_CD63:; return;
label_CD66:; return;
label_CD67:; return;
label_CD68:; return;
label_CD6B:; return;
label_CD6D:; return;
label_CD6F:; return;
label_CD72:; return;
label_CD75:; return;
label_CD76:; return;
label_CD79:; return;
label_CD7B:; return;
label_CD7E:; return;
label_CD81:; return;
label_CD83:; return;
label_CD86:; return;
label_CD89:; return;
label_CD8C:; return;
label_CD8F:; return;
label_CD91:; return;
label_CD93:; return;
label_CD96:; return;
label_CD99:; return;
label_CD9C:; return;
label_CD9E:; return;
label_CDA1:; return;
label_CDA4:; return;
label_CDA7:; return;
label_CDAA:; return;
label_CDAD:; return;
label_CDAF:; return;
label_CDB2:; return;
label_CDB4:; return;
label_CDB7:; return;
label_CDB9:; return;
label_CDBC:; return;
label_CDBE:; return;
label_CDC1:; return;
label_CDC4:; return;
label_CDC6:; return;
label_CDC8:; return;
label_CDC9:; return;
label_CDCA:; return;
label_CDCB:; return;
label_CDCD:; return;
label_CDCE:; return;
label_CDD0:; return;
label_CDD1:; return;
label_CDD3:; return;
label_CDD5:; return;
label_CDD7:; return;
label_CDD9:; return;
label_CDDB:; return;
label_CDDD:; return;
label_CDDF:; return;
label_CDE1:; return;
label_CDE3:; return;
label_CDE5:; return;
label_CDE6:; return;
label_CDE8:; return;
label_CDEB:; return;
label_CDEC:; return;
label_CDED:; return;
label_CDEF:; return;
label_CDF0:; return;
label_CDF1:; return;
label_CDF2:; return;
label_CDF3:; return;
label_CDF4:; return;
label_CDF7:; return;
label_CDFA:; return;
label_CDFD:; return;
label_CE00:; return;
label_CE03:; return;
label_CE04:; return;
label_CE07:; return;
label_CE0A:; return;
label_CE0D:; return;
label_CE10:; return;
label_CE2D:; return;
label_CE30:; return;
label_CE31:; return;
label_CE33:; return;
label_CE35:; return;
label_CE37:; return;
label_CE38:; return;
label_CE3B:; return;
label_CE3D:; return;
label_CE3F:; return;
label_CE41:; return;
label_CE43:; return;
label_CE45:; return;
label_CE47:; return;
label_CE49:; return;
label_CE4C:; return;
label_CE4F:; return;
label_CE51:; return;
label_CE53:; return;
label_CE56:; return;
label_CE57:; return;
label_CE5A:; return;
label_CE5C:; return;
label_CE5D:; return;
label_CE5E:; return;
label_CE61:; return;
label_CE63:; return;
label_CE66:; return;
label_CE68:; return;
label_CE6A:; return;
label_CE6C:; return;
label_CE6E:; return;
label_CE70:; return;
label_CE73:; return;
label_CE76:; return;
label_CE79:; return;
label_CE7B:; return;
label_CE7C:; return;
label_CE7E:; return;
label_CE80:; return;
label_CE81:; return;
label_CE83:; return;
label_CE85:; return;
label_CE87:; return;
label_CE8A:; return;
label_CE8C:; return;
label_CE8E:; return;
label_CE90:; return;
label_CE92:; return;
label_CE95:; return;
label_CE97:; return;
label_CE99:; return;
label_CE9A:; return;
label_CE9C:; return;
label_CE9E:; return;
label_CEA0:; return;
label_CEA2:; return;
label_CEA4:; return;
label_CEA6:; return;
label_CEA8:; return;
label_CEAA:; return;
label_CEAC:; return;
label_CEAE:; return;
label_CEB0:; return;
label_CEB1:; return;
label_CEB3:; return;
label_CEB4:; return;
label_CEB6:; return;
label_CEB9:; return;
label_CEBB:; return;
label_CEBD:; return;
label_CEBF:; return;
label_CEC1:; return;
label_CEC3:; return;
label_CEC6:; return;
label_CEC8:; return;
label_CECA:; return;
label_CECD:; return;
label_CED0:; return;
label_CED3:; return;
label_CED5:; return;
label_CED7:; return;
label_CED9:; return;
label_CEDA:; return;
label_CEDC:; return;
label_CEDD:; return;
label_CEE0:; return;
label_CEE2:; return;
label_CEE3:; return;
label_CEE5:; return;
label_CEE7:; return;
label_CEE8:; return;
label_CEEA:; return;
label_CEEC:; return;
label_CEEE:; return;
label_CEEF:; return;
label_CEF0:; return;
label_CEF2:; return;
label_CEF3:; return;
label_CEF4:; return;
label_CEF7:; return;
label_CEF9:; return;
label_CEFC:; return;
label_CEFE:; return;
label_CF01:; return;
label_CF03:; return;
label_CF05:; return;
label_CF07:; return;
label_CF0A:; return;
label_CF0B:; return;
label_CF0D:; return;
label_CF0E:; return;
label_CF10:; return;
label_CF12:; return;
label_CF14:; return;
label_CF15:; return;
label_CF17:; return;
label_CF19:; return;
label_CF1A:; return;
label_CF1C:; return;
label_CF1E:; return;
label_CF20:; return;
label_CF23:; return;
label_CF24:; return;
label_CF25:; return;
label_CF26:; return;
label_CF29:; return;
label_CF2B:; return;
label_CF2E:; return;
label_CF30:; return;
label_CF32:; return;
label_CF33:; return;
label_CF34:; return;
label_CF36:; return;
label_CF38:; return;
label_CF39:; return;
label_CF3B:; return;
label_CF3D:; return;
label_CF40:; return;
label_CF42:; return;
label_CF44:; return;
label_CF45:; return;
label_CF46:; return;
label_CF48:; return;
label_CF49:; return;
label_CF4A:; return;
label_CF4C:; return;
label_CF4E:; return;
label_CF51:; return;
label_CF54:; return;
label_CF55:; return;
label_CF57:; return;
label_CF58:; return;
label_CF5A:; return;
label_CF5C:; return;
label_CF5F:; return;
label_CF61:; return;
label_CF63:; return;
label_CF64:; return;
label_CF65:; return;
label_CF67:; return;
label_CF68:; return;
label_CF6A:; return;
label_CF6B:; return;
label_CF6D:; return;
label_CF6F:; return;
label_CF72:; return;
label_CF74:; return;
label_CF75:; return;
label_CF77:; return;
label_CF79:; return;
label_CF7B:; return;
label_CF7C:; return;
label_CF7D:; return;
label_CF80:; return;
label_CF81:; return;
label_CF83:; return;
label_CF84:; return;
label_CF86:; return;
label_CF88:; return;
label_CF8B:; return;
label_CF8D:; return;
label_CF8F:; return;
label_CF90:; return;
label_CF91:; return;
label_CF93:; return;
label_CF94:; return;
label_CF95:; return;
label_CF97:; return;
label_CF98:; return;
label_CF9A:; return;
label_CF9B:; return;
label_CF9D:; return;
label_CF9F:; return;
label_CFA2:; return;
label_CFA4:; return;
label_CFA5:; return;
label_CFA7:; return;
label_CFA9:; return;
label_CFAB:; return;
label_CFAC:; return;
label_CFAF:; return;
label_CFB1:; return;
label_CFB2:; return;
label_CFB3:; return;
label_CFB6:; return;
label_CFB7:; return;
label_CFBA:; return;
label_CFBD:; return;
label_CFBE:; return;
label_CFC0:; return;
label_CFC1:; return;
label_CFC3:; return;
label_CFC5:; return;
label_CFC8:; return;
label_CFCA:; return;
label_CFCD:; return;
label_CFCF:; return;
label_CFE5:; return;
label_CFE6:; return;
label_CFE8:; return;
label_CFEA:; return;
label_CFEB:; return;
label_CFED:; return;
label_CFEF:; return;
label_CFF0:; return;
label_CFF3:; return;
label_CFF5:; return;
label_CFF8:; return;
label_CFFA:; return;
label_CFFC:; return;
label_CFFE:; return;
label_D001:; return;
label_D003:; return;
label_D006:; return;
label_D008:; return;
label_D00A:; return;
label_D00C:; return;
label_D00F:; return;
label_D011:; return;
label_D014:; return;
label_D016:; return;
label_D018:; return;
label_D01A:; return;
label_D01C:; return;
label_D01D:; return;
label_D01F:; return;
label_D021:; return;
label_D023:; return;
label_D025:; return;
label_D027:; return;
label_D02A:; return;
label_D02C:; return;
label_D02E:; return;
label_D030:; return;
label_D032:; return;
label_D033:; return;
label_D035:; return;
label_D037:; return;
label_D039:; return;
label_D03B:; return;
label_D03D:; return;
label_D040:; return;
label_D042:; return;
label_D044:; return;
label_D046:; return;
label_D049:; return;
label_D04A:; return;
label_D04C:; return;
label_D04F:; return;
label_D051:; return;
label_D054:; return;
label_D056:; return;
label_D059:; return;
label_D05B:; return;
label_D05D:; return;
label_D05F:; return;
label_D062:; return;
label_D063:; return;
label_D065:; return;
label_D068:; return;
label_D06A:; return;
label_D06D:; return;
label_D06F:; return;
label_D071:; return;
label_D073:; return;
label_D076:; return;
label_D077:; return;
label_D079:; return;
label_D07C:; return;
label_D07E:; return;
label_D081:; return;
label_D083:; return;
label_D085:; return;
label_D087:; return;
label_D08A:; return;
label_D08B:; return;
label_D08D:; return;
label_D090:; return;
label_D092:; return;
label_D095:; return;
label_D097:; return;
label_D099:; return;
label_D09B:; return;
label_D09C:; return;
label_D09F:; return;
label_D0A2:; return;
label_D0A3:; return;
label_D0A5:; return;
label_D0A8:; return;
label_D0AB:; return;
label_D0AD:; return;
label_D0B0:; return;
label_D0B2:; return;
label_D0B4:; return;
label_D0B6:; return;
label_D0B7:; return;
label_D0BA:; return;
label_D0BD:; return;
label_D0BE:; return;
label_D0C0:; return;
label_D0C3:; return;
label_D0C6:; return;
label_D0C8:; return;
label_D0CB:; return;
label_D0CD:; return;
label_D0CF:; return;
label_D0D1:; return;
label_D0D2:; return;
label_D0D5:; return;
label_D0D8:; return;
label_D0D9:; return;
label_D0DB:; return;
label_D0DE:; return;
label_D0E1:; return;
label_D0E3:; return;
label_D0E6:; return;
label_D0E8:; return;
label_D0EA:; return;
label_D0EC:; return;
label_D0ED:; return;
label_D0EF:; return;
label_D0F1:; return;
label_D0F3:; return;
label_D0F5:; return;
label_D0F7:; return;
label_D0FA:; return;
label_D0FC:; return;
label_D0FE:; return;
label_D100:; return;
label_D101:; return;
label_D103:; return;
label_D105:; return;
label_D107:; return;
label_D109:; return;
label_D10B:; return;
label_D10E:; return;
label_D110:; return;
label_D112:; return;
label_D114:; return;
label_D115:; return;
label_D117:; return;
label_D119:; return;
label_D11B:; return;
label_D11E:; return;
label_D120:; return;
label_D122:; return;
label_D124:; return;
label_D125:; return;
label_D127:; return;
label_D129:; return;
label_D12B:; return;
label_D12E:; return;
label_D130:; return;
label_D132:; return;
label_D133:; return;
label_D135:; return;
label_D137:; return;
label_D138:; return;
label_D13A:; return;
label_D13C:; return;
label_D13E:; return;
label_D140:; return;
label_D143:; return;
label_D145:; return;
label_D147:; return;
label_D148:; return;
label_D14A:; return;
label_D14C:; return;
label_D14D:; return;
label_D14F:; return;
label_D151:; return;
label_D153:; return;
label_D155:; return;
label_D158:; return;
label_D15A:; return;
label_D15C:; return;
label_D15E:; return;
label_D15F:; return;
label_D161:; return;
label_D163:; return;
label_D164:; return;
label_D166:; return;
label_D168:; return;
label_D16A:; return;
label_D16C:; return;
label_D16F:; return;
label_D171:; return;
label_D173:; return;
label_D175:; return;
label_D176:; return;
label_D178:; return;
label_D17A:; return;
label_D17B:; return;
label_D17D:; return;
label_D17F:; return;
label_D181:; return;
label_D183:; return;
label_D186:; return;
label_D188:; return;
label_D18A:; return;
label_D18C:; return;
label_D18D:; return;
label_D190:; return;
label_D193:; return;
label_D194:; return;
label_D196:; return;
label_D199:; return;
label_D19C:; return;
label_D19E:; return;
label_D1A1:; return;
label_D1A3:; return;
label_D1A5:; return;
label_D1A6:; return;
label_D1A8:; return;
label_D1AA:; return;
label_D1AB:; return;
label_D1AD:; return;
label_D1AF:; return;
label_D1B1:; return;
label_D1B3:; return;
label_D1B6:; return;
label_D1B8:; return;
label_D1BA:; return;
label_D1BB:; return;
label_D1BD:; return;
label_D1BF:; return;
label_D1C0:; return;
label_D1C2:; return;
label_D1C4:; return;
label_D1C6:; return;
label_D1C8:; return;
label_D1CB:; return;
label_D1CD:; return;
label_D1CF:; return;
label_D1D2:; return;
label_D1D5:; return;
label_D1D8:; return;
label_D1DB:; return;
label_D1DD:; return;
label_D1E0:; return;
label_D1E2:; return;
label_D1E4:; return;
label_D1E6:; return;
label_D1E8:; return;
label_D1EA:; return;
label_D1EC:; return;
label_D1EF:; return;
label_D1F1:; return;
label_D1F3:; return;
label_D1F6:; return;
label_D1F7:; return;
label_D1F9:; return;
label_D1FC:; return;
label_D1FE:; return;
label_D1FF:; return;
label_D201:; return;
label_D203:; return;
label_D205:; return;
label_D207:; return;
label_D209:; return;
label_D20C:; return;
label_D20F:; return;
label_D211:; return;
label_D214:; return;
label_D216:; return;
label_D219:; return;
label_D21B:; return;
label_D21C:; return;
label_D21E:; return;
label_D220:; return;
label_D223:; return;
label_D224:; return;
label_D226:; return;
label_D229:; return;
label_D22A:; return;
label_D22C:; return;
label_D22F:; return;
label_D231:; return;
label_D232:; return;
label_D234:; return;
label_D236:; return;
label_D238:; return;
label_D23A:; return;
label_D23C:; return;
label_D23F:; return;
label_D242:; return;
label_D244:; return;
label_D247:; return;
label_D248:; return;
label_D24B:; return;
label_D24D:; return;
label_D250:; return;
label_D252:; return;
label_D255:; return;
label_D257:; return;
label_D259:; return;
label_D25B:; return;
label_D25C:; return;
label_D25D:; return;
label_D25F:; return;
label_D261:; return;
label_D262:; return;
label_D264:; return;
label_D266:; return;
label_D269:; return;
label_D26B:; return;
label_D26E:; return;
label_D270:; return;
label_D273:; return;
label_D275:; return;
label_D278:; return;
label_D27A:; return;
label_D27D:; return;
label_D27F:; return;
label_D281:; return;
label_D283:; return;
label_D285:; return;
label_D287:; return;
label_D289:; return;
label_D28A:; return;
label_D28C:; return;
label_D28F:; return;
label_D291:; return;
label_D292:; return;
label_D293:; return;
label_D294:; return;
label_D295:; return;
label_D297:; return;
label_D298:; return;
label_D299:; return;
label_D29B:; return;
label_D29D:; return;
label_D29E:; return;
label_D2A0:; return;
label_D2A2:; return;
label_D2A5:; return;
label_D2A7:; return;
label_D2AA:; return;
label_D2AC:; return;
label_D2AE:; return;
label_D2B0:; return;
label_D2B2:; return;
label_D2B4:; return;
label_D2B6:; return;
label_D2B8:; return;
label_D2BB:; return;
label_D2BC:; return;
label_D2BE:; return;
label_D2C0:; return;
label_D2C2:; return;
label_D2C3:; return;
label_D2C5:; return;
label_D2C7:; return;
label_D2C9:; return;
label_D2CA:; return;
label_D2CB:; return;
label_D2CE:; return;
label_D2D1:; return;
label_D2D3:; return;
label_D2D6:; return;
label_D2D8:; return;
label_D2DA:; return;
label_D2DC:; return;
label_D2DE:; return;
label_D2E0:; return;
label_D2E2:; return;
label_D2E4:; return;
label_D2E5:; return;
label_D2E7:; return;
label_D2E9:; return;
label_D2EC:; return;
label_D2EE:; return;
label_D2EF:; return;
label_D2F1:; return;
label_D2F2:; return;
label_D2F3:; return;
label_D2F4:; return;
label_D2F6:; return;
label_D2F7:; return;
label_D2F8:; return;
label_D2FA:; return;
label_D2FB:; return;
label_D2FC:; return;
label_D2FE:; return;
label_D301:; return;
label_D304:; return;
label_D305:; return;
label_D307:; return;
label_D308:; return;
label_D30A:; return;
label_D30C:; return;
label_D30F:; return;
label_D311:; return;
label_D314:; return;
label_D316:; return;
label_D318:; return;
label_D31A:; return;
label_D31C:; return;
label_D31E:; return;
label_D320:; return;
label_D322:; return;
label_D325:; return;
label_D327:; return;
label_D328:; return;
label_D32A:; return;
label_D32C:; return;
label_D32E:; return;
label_D330:; return;
label_D331:; return;
label_D333:; return;
label_D335:; return;
label_D337:; return;
label_D338:; return;
label_D33B:; return;
label_D33D:; return;
label_D33E:; return;
label_D33F:; return;
label_D342:; return;
label_D345:; return;
label_D347:; return;
label_D349:; return;
label_D34C:; return;
label_D34E:; return;
label_D351:; return;
label_D354:; return;
label_D356:; return;
label_D359:; return;
label_D35B:; return;
label_D35E:; return;
label_D361:; return;
label_D363:; return;
label_D366:; return;
label_D368:; return;
label_D36B:; return;
label_D36E:; return;
label_D36F:; return;
label_D372:; return;
label_D373:; return;
label_D374:; return;
label_D376:; return;
label_D379:; return;
label_D37C:; return;
label_D37E:; return;
label_D380:; return;
label_D383:; return;
label_D384:; return;
label_D386:; return;
label_D389:; return;
label_D38B:; return;
label_D38E:; return;
label_D391:; return;
label_D393:; return;
label_D396:; return;
label_D398:; return;
label_D39B:; return;
label_D39E:; return;
label_D3A0:; return;
label_D3A2:; return;
label_D3A4:; return;
label_D3A7:; return;
label_D3A8:; return;
label_D3AA:; return;
label_D3AD:; return;
label_D3AE:; return;
label_D3B0:; return;
label_D3B3:; return;
label_D3B5:; return;
label_D3B8:; return;
label_D3BA:; return;
label_D3BC:; return;
label_D3BF:; return;
label_D3C1:; return;
label_D3C4:; return;
label_D3C6:; return;
label_D3C9:; return;
label_D3CB:; return;
label_D3CE:; return;
label_D3D0:; return;
label_D3D3:; return;
label_D3D5:; return;
label_D3D8:; return;
label_D3DA:; return;
label_D3DD:; return;
label_D3E0:; return;
label_D3E2:; return;
label_D3E5:; return;
label_D3E7:; return;
label_D3EA:; return;
label_D3ED:; return;
label_D3EF:; return;
label_D3F2:; return;
label_D3F4:; return;
label_D3F6:; return;
label_D3F8:; return;
label_D3F9:; return;
label_D3FC:; return;
label_D3FF:; return;
label_D401:; return;
label_D404:; return;
label_D406:; return;
label_D408:; return;
label_D40A:; return;
label_D40B:; return;
label_D40D:; return;
label_D40F:; return;
label_D411:; return;
label_D412:; return;
label_D413:; return;
label_D415:; return;
label_D416:; return;
label_D417:; return;
label_D419:; return;
label_D41B:; return;
label_D41E:; return;
label_D421:; return;
label_D424:; return;
label_D427:; return;
label_D429:; return;
label_D42C:; return;
label_D42D:; return;
label_D430:; return;
label_D432:; return;
label_D434:; return;
label_D435:; return;
label_D438:; return;
label_D43A:; return;
label_D43D:; return;
label_D43E:; return;
label_D440:; return;
label_D442:; return;
label_D444:; return;
label_D446:; return;
label_D448:; return;
label_D44A:; return;
label_D44C:; return;
label_D44D:; return;
label_D44F:; return;
label_D451:; return;
label_D453:; return;
label_D455:; return;
label_D457:; return;
label_D459:; return;
label_D45B:; return;
label_D45D:; return;
label_D45F:; return;
label_D461:; return;
label_D463:; return;
label_D465:; return;
label_D467:; return;
label_D469:; return;
label_D46B:; return;
label_D46C:; return;
label_D46E:; return;
label_D470:; return;
label_D472:; return;
label_D473:; return;
label_D475:; return;
label_D476:; return;
label_D478:; return;
label_D47A:; return;
label_D47B:; return;
label_D47D:; return;
label_D47F:; return;
label_D481:; return;
label_D482:; return;
label_D484:; return;
label_D486:; return;
label_D487:; return;
label_D48A:; return;
label_D48C:; return;
label_D48F:; return;
label_D491:; return;
label_D492:; return;
label_D494:; return;
label_D496:; return;
label_D498:; return;
label_D49A:; return;
label_D49D:; return;
label_D49E:; return;
label_D4A1:; return;
label_D4A2:; return;
label_D4A4:; return;
label_D4A5:; return;
label_D4A6:; return;
label_D4A9:; return;
label_D4AB:; return;
label_D4AC:; return;
label_D4AD:; return;
label_D4AE:; return;
label_D4AF:; return;
label_D4B0:; return;
label_D4B1:; return;
label_D4B3:; return;
label_D4B6:; return;
label_D4B8:; return;
label_D4BB:; return;
label_D4BD:; return;
label_D4BF:; return;
label_D4C1:; return;
label_D4C2:; return;
label_D4C4:; return;
label_D4C6:; return;
label_D4C7:; return;
label_D4C9:; return;
label_D4CB:; return;
label_D4CD:; return;
label_D4CF:; return;
label_D4D2:; return;
label_D4D4:; return;
label_D4D6:; return;
label_D4D8:; return;
label_D4D9:; return;
label_D4DB:; return;
label_D4DD:; return;
label_D4DE:; return;
label_D4E0:; return;
label_D4E1:; return;
label_D4E2:; return;
label_D4E4:; return;
label_D4E6:; return;
label_D4E8:; return;
label_D4E9:; return;
label_D4EA:; return;
label_D4EC:; return;
label_D4EE:; return;
label_D4F1:; return;
label_D4F3:; return;
label_D4F6:; return;
label_D4F8:; return;
label_D4FA:; return;
label_D4FC:; return;
label_D4FD:; return;
label_D4FE:; return;
label_D500:; return;
label_D502:; return;
label_D503:; return;
label_D505:; return;
label_D508:; return;
label_D509:; return;
label_D50B:; return;
label_D50E:; return;
label_D510:; return;
label_D513:; return;
label_D515:; return;
label_D518:; return;
label_D51A:; return;
label_D51D:; return;
label_D51F:; return;
label_D522:; return;
label_D524:; return;
label_D526:; return;
label_D528:; return;
label_D52B:; return;
label_D52C:; return;
label_D52E:; return;
label_D531:; return;
label_D532:; return;
label_D534:; return;
label_D537:; return;
label_D539:; return;
label_D53C:; return;
label_D53E:; return;
label_D540:; return;
label_D542:; return;
label_D545:; return;
label_D547:; return;
label_D54A:; return;
label_D54C:; return;
label_D54E:; return;
label_D550:; return;
label_D551:; return;
label_D553:; return;
label_D555:; return;
label_D557:; return;
label_D559:; return;
label_D55B:; return;
label_D55E:; return;
label_D560:; return;
label_D563:; return;
label_D565:; return;
label_D567:; return;
label_D568:; return;
label_D56B:; return;
label_D56D:; return;
label_D570:; return;
label_D572:; return;
label_D574:; return;
label_D577:; return;
label_D579:; return;
label_D57B:; return;
label_D57D:; return;
label_D580:; return;
label_D582:; return;
label_D584:; return;
label_D585:; return;
label_D588:; return;
label_D58A:; return;
label_D58D:; return;
label_D58F:; return;
label_D591:; return;
label_D593:; return;
label_D595:; return;
label_D598:; return;
label_D59A:; return;
label_D59D:; return;
label_D59F:; return;
label_D5A1:; return;
label_D5A2:; return;
label_D5A5:; return;
label_D5A7:; return;
label_D5AA:; return;
label_D5AC:; return;
label_D5AE:; return;
label_D5B0:; return;
label_D5B2:; return;
label_D5B5:; return;
label_D5B7:; return;
label_D5BA:; return;
label_D5BC:; return;
label_D5BE:; return;
label_D5BF:; return;
label_D5C2:; return;
label_D5C4:; return;
label_D5C7:; return;
label_D5C9:; return;
label_D5CB:; return;
label_D5CD:; return;
label_D5D0:; return;
label_D5D2:; return;
label_D5D5:; return;
label_D5D7:; return;
label_D5D9:; return;
label_D5DB:; return;
label_D5DE:; return;
label_D5DF:; return;
label_D5E1:; return;
label_D5E4:; return;
label_D5E6:; return;
label_D5E9:; return;
label_D5EB:; return;
label_D5ED:; return;
label_D5EF:; return;
label_D5F2:; return;
label_D5F3:; return;
label_D5F5:; return;
label_D5F8:; return;
label_D5FA:; return;
label_D5FD:; return;
label_D5FF:; return;
label_D601:; return;
label_D603:; return;
label_D606:; return;
label_D607:; return;
label_D609:; return;
label_D60C:; return;
label_D60E:; return;
label_D611:; return;
label_D613:; return;
label_D615:; return;
label_D617:; return;
label_D61A:; return;
label_D61D:; return;
label_D61F:; return;
label_D622:; return;
label_D625:; return;
label_D627:; return;
label_D629:; return;
label_D62C:; return;
label_D62E:; return;
label_D62F:; return;
label_D632:; return;
label_D634:; return;
label_D637:; return;
label_D639:; return;
label_D63A:; return;
label_D63B:; return;
label_D63E:; return;
label_D640:; return;
label_D641:; return;
label_D642:; return;
label_D643:; return;
label_D645:; return;
label_D648:; return;
label_D64B:; return;
label_D64C:; return;
label_D64D:; return;
label_D650:; return;
label_D653:; return;
label_D654:; return;
label_D655:; return;
label_D656:; return;
label_D657:; return;
label_D658:; return;
label_D65B:; return;
label_D65D:; return;
label_D65F:; return;
label_D662:; return;
label_D665:; return;
label_D668:; return;
label_D66B:; return;
label_D66E:; return;
label_D66F:; return;
label_D670:; return;
label_D671:; return;
label_D672:; return;
label_D674:; return;
label_D677:; return;
label_D67A:; return;
label_D67C:; return;
label_D67F:; return;
label_D681:; return;
label_D682:; return;
label_D685:; return;
label_D687:; return;
label_D688:; return;
label_D68B:; return;
label_D68E:; return;
label_D690:; return;
label_D693:; return;
label_D694:; return;
label_D697:; return;
label_D69A:; return;
label_D69C:; return;
label_D69E:; return;
label_D6A1:; return;
label_D6A3:; return;
label_D6A6:; return;
label_D6A9:; return;
label_D6AB:; return;
label_D6AE:; return;
label_D6AF:; return;
label_D6B2:; return;
label_D6B5:; return;
label_D6B8:; return;
label_D6B9:; return;
label_D6BC:; return;
label_D6BE:; return;
label_D6BF:; return;
label_D6C0:; return;
label_D6C3:; return;
label_D6C4:; return;
label_D6C7:; return;
label_D6CA:; return;
label_D6CB:; return;
label_D6CE:; return;
label_D6D0:; return;
label_D6D1:; return;
label_D6D4:; return;
label_D6D5:; return;
label_D6D6:; return;
label_D6D7:; return;
label_D6D9:; return;
label_D6DB:; return;
label_D6DE:; return;
label_D6E0:; return;
label_D6E2:; return;
label_D6E3:; return;
label_D6E4:; return;
label_D6E7:; return;
label_D6E8:; return;
label_D6EB:; return;
label_D6ED:; return;
label_D6EE:; return;
label_D6F1:; return;
label_D6F3:; return;
label_D6F4:; return;
label_D6F5:; return;
label_D6F8:; return;
label_D6FB:; return;
label_D6FC:; return;
label_D6FD:; return;
label_D700:; return;
label_D703:; return;
label_D706:; return;
label_D709:; return;
label_D70C:; return;
label_D70D:; return;
label_D70E:; return;
label_D70F:; return;
label_D712:; return;
label_D715:; return;
label_D717:; return;
label_D719:; return;
label_D71B:; return;
label_D71E:; return;
label_D71F:; return;
label_D720:; return;
label_D723:; return;
label_D724:; return;
label_D725:; return;
label_D727:; return;
label_D72A:; return;
label_D72D:; return;
label_D72F:; return;
label_D731:; return;
label_D734:; return;
label_D735:; return;
label_D737:; return;
label_D73A:; return;
label_D73C:; return;
label_D73E:; return;
label_D740:; return;
label_D741:; return;
label_D742:; return;
label_D745:; return;
label_D746:; return;
label_D749:; return;
label_D74B:; return;
label_D74C:; return;
label_D74E:; return;
label_D750:; return;
label_D752:; return;
label_D755:; return;
label_D757:; return;
label_D759:; return;
label_D75B:; return;
label_D75C:; return;
label_D75F:; return;
label_D761:; return;
label_D763:; return;
label_D765:; return;
label_D766:; return;
label_D769:; return;
label_D76A:; return;
label_D76C:; return;
label_D76E:; return;
label_D771:; return;
label_D772:; return;
label_D774:; return;
label_D776:; return;
label_D777:; return;
label_D779:; return;
label_D77C:; return;
label_D77E:; return;
label_D781:; return;
label_D783:; return;
label_D786:; return;
label_D787:; return;
label_D788:; return;
label_D78A:; return;
label_D78C:; return;
label_D78F:; return;
label_D790:; return;
label_D792:; return;
label_D795:; return;
label_D796:; return;
label_D797:; return;
label_D799:; return;
label_D79B:; return;
label_D79E:; return;
label_D79F:; return;
label_D7A1:; return;
label_D7A4:; return;
label_D7A5:; return;
label_D7A8:; return;
label_D7AB:; return;
label_D7AE:; return;
label_D7B1:; return;
label_D7B3:; return;
label_D7B5:; return;
label_D7B7:; return;
label_D7B9:; return;
label_D7BB:; return;
label_D7BC:; return;
label_D7BD:; return;
label_D7BF:; return;
label_D7C1:; return;
label_D7C3:; return;
label_D7C5:; return;
label_D7C6:; return;
label_D7C8:; return;
label_D7C9:; return;
label_D7CB:; return;
label_D7CC:; return;
label_D7CE:; return;
label_D7D0:; return;
label_D7D2:; return;
label_D7D3:; return;
label_D7D5:; return;
label_D7D7:; return;
label_D7D9:; return;
label_D7DA:; return;
label_D7DC:; return;
label_D7DD:; return;
label_D7DE:; return;
label_D7DF:; return;
label_D7E1:; return;
label_D7E2:; return;
label_D7E3:; return;
label_D7E5:; return;
label_D7E6:; return;
label_D7E7:; return;
label_D7E9:; return;
label_D7EC:; return;
label_D7ED:; return;
label_D7EE:; return;
label_D7EF:; return;
label_D7F2:; return;
label_D7F3:; return;
label_D7F5:; return;
label_D7F6:; return;
label_D7F8:; return;
label_D7FA:; return;
label_D7FC:; return;
label_D7FE:; return;
label_D800:; return;
label_D802:; return;
label_D805:; return;
label_D807:; return;
label_D809:; return;
label_D80A:; return;
label_D80C:; return;
label_D80D:; return;
label_D80F:; return;
label_D811:; return;
label_D812:; return;
label_D814:; return;
label_D815:; return;
label_D817:; return;
label_D819:; return;
label_D81A:; return;
label_D81B:; return;
label_D81C:; return;
label_D81E:; return;
label_D820:; return;
label_D823:; return;
label_D824:; return;
label_D826:; return;
label_D829:; return;
label_D82B:; return;
label_D82D:; return;
label_D82F:; return;
label_D831:; return;
label_D833:; return;
label_D835:; return;
label_D837:; return;
label_D839:; return;
label_D83C:; return;
label_D83E:; return;
label_D83F:; return;
label_D840:; return;
label_D842:; return;
label_D845:; return;
label_D847:; return;
label_D849:; return;
label_D84C:; return;
label_D84D:; return;
label_D850:; return;
label_D852:; return;
label_D853:; return;
label_D854:; return;
label_D856:; return;
label_D859:; return;
label_D85B:; return;
label_D85D:; return;
label_D860:; return;
label_D861:; return;
label_D864:; return;
label_D867:; return;
label_D86A:; return;
label_D86B:; return;
label_D86E:; return;
label_D871:; return;
label_D873:; return;
label_D876:; return;
label_D877:; return;
label_D879:; return;
label_D87B:; return;
label_D87D:; return;
label_D880:; return;
label_D882:; return;
label_D883:; return;
label_D885:; return;
label_D887:; return;
label_D888:; return;
label_D88A:; return;
label_D88C:; return;
label_D88F:; return;
label_D890:; return;
label_D892:; return;
label_D894:; return;
label_D896:; return;
label_D899:; return;
label_D89B:; return;
label_D89C:; return;
label_D89E:; return;
label_D8A0:; return;
label_D8A1:; return;
label_D8A3:; return;
label_D8A5:; return;
label_D8A6:; return;
label_D8A8:; return;
}

void func_D07A(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D07A");
#endif
label_D07A:;
    /* $D07A: 16 */ maybe_trigger_vblank(6); { uint16_t a=(0x61 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_D07C:;
    /* $D07C: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_D07E:;
    /* $D07E: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCE13, -1); return;
}

void func_FD3A(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FD3A");
#endif
label_FD3A:;
    /* $FD3A: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_FD3B:;
    /* $FD3B: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_FD3C:;
    /* $FD3C: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0xD3 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0xD3); g_cpu.A=r&0xFF; }
label_FD3E:;
    /* $FD3E: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_FD3F:;
    /* $FD3F: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FD40:;
    /* $FD40: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_FD41:;
    /* $FD41: 78 */ maybe_trigger_vblank(2); g_cpu.I = 1;
label_FD42:;
    /* $FD42: 6C */ maybe_trigger_vblank(5); { uint16_t _jt = nes_read16_jmpbug(0xDEBA); maybe_trigger_vblank(2); call_by_address_tail(_jt, -1); return; }
}

void func_F8C4(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F8C4");
#endif
label_F8C4:;
    /* $F8C4: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x80 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_F8C6:;
    /* $F8C6: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x18C8); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8153, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xF8C6, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_F8C9:;
    /* $F8C9: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x87; FLAG_NZ(g_cpu.X);
label_F8CB:;
    /* $F8CB: 86 */ maybe_trigger_vblank(3); nes_write(0x38, g_cpu.X);
label_F8CD:;
    /* $F8CD: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_F8CE:;
    /* $F8CE: 85 */ maybe_trigger_vblank(3); nes_write(0x49, g_cpu.A);
label_F8D0:;
    /* $F8D0: 8E */ maybe_trigger_vblank(4); nes_write(0x8000, g_cpu.X);
label_F8D3:;
    /* $F8D3: 8D */ maybe_trigger_vblank(4); nes_write(0x8001, g_cpu.A);
label_F8D6:;
    /* $F8D6: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x86; FLAG_NZ(g_cpu.X);
label_F8D8:;
    /* $F8D8: 86 */ maybe_trigger_vblank(3); nes_write(0x38, g_cpu.X);
label_F8DA:;
    /* $F8DA: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_F8DB:;
    /* $F8DB: 85 */ maybe_trigger_vblank(3); nes_write(0x48, g_cpu.A);
label_F8DD:;
    /* $F8DD: 8E */ maybe_trigger_vblank(4); nes_write(0x8000, g_cpu.X);
label_F8E0:;
    /* $F8E0: 8D */ maybe_trigger_vblank(4); nes_write(0x8001, g_cpu.A);
label_F8E3:;
    /* $F8E3: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_F8E4:;
    /* $F8E4: 85 */ maybe_trigger_vblank(3); nes_write(0x38, g_cpu.A);
label_F8E6:;
    /* $F8E6: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_D5AD(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D5AD");
#endif
label_D5AD:;
    /* $D5AD: 6E */ maybe_trigger_vblank(6); { uint16_t a=0x16B1; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_D5B0:;
    /* $D5B0: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x6F); FLAG_NZ(g_cpu.Y);
label_D5B2:;
    /* $D5B2: 99 */ maybe_trigger_vblank(5); nes_write((0x6360 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_D5B5:;
    /* $D5B5: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_D5B7:;
    /* $D5B7: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCE13, -1); return;
}

void func_DEC0(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_DEC0");
#endif
label_DEC0:;
    /* $DEC0: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x1E); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_DEC2:;
    /* $DEC2: 85 */ maybe_trigger_vblank(3); nes_write(0x1E, g_cpu.A);
label_DEC4:;
    /* $DEC4: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_DEC8;
label_DEC6:;
    /* $DEC6: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x1F; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_DEC8:;
    /* $DEC8: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_DEC9:;
    /* $DEC9: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_DECA:;
    /* $DECA: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_DECB:;
    /* $DECB: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_DECC:;
    /* $DECC: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_DECD:;
    /* $DECD: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCBA2, -1); return;
}

void func_DE37(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_DE37");
#endif
label_DE37:;
    /* $DE37: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1E39); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xDE11, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xDE37, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_DE3A:;
    /* $DE3A: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xFC; FLAG_NZ(g_cpu.A);
label_DE3C:;
    /* $DE3C: 85 */ maybe_trigger_vblank(3); nes_write(0x69, g_cpu.A);
label_DE3E:;
    /* $DE3E: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_DE40:;
    /* $DE40: 84 */ maybe_trigger_vblank(3); nes_write(0x68, g_cpu.Y);
label_DE42:;
    /* $DE42: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xDE20, -1); return;
}

void func_ECCE(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_ECCE");
#endif
label_ECCE:;
    /* $ECCE: 58 */ maybe_trigger_vblank(2); g_cpu.I = 0;
label_ECCF:;
    /* $ECCF: 58 */ maybe_trigger_vblank(2); g_cpu.I = 0;
label_ECD0:;
    /* $ECD0: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_C12D(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_C12D");
#endif
label_C12D:;
    /* $C12D: 46 */ maybe_trigger_vblank(5); { uint16_t a=0xA5; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_C12F:;
    /* $C12F: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xC12F); return;
}

void func_F1C2(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F1C2");
#endif
label_F1C2:;
    /* $F1C2: F1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0xF1) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_F1C4:;
    /* $F1C4: F1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0xF1) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_F1C6:;
    /* $F1C6: F1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0xF1) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_F1C8:;
    /* $F1C8: F1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0xA9) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_F1CA:;
    /* $F1CA: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x4C; g_cpu.C=(g_cpu.X>=0x4C)?1:0; FLAG_NZ(r&0xFF); }
label_F1CC:;
    /* $F1CC: 2A */ maybe_trigger_vblank(2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_F1CD:;
    /* $F1CD: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0xA5 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_F1CF:;
    /* $F1CF: 12 */ maybe_trigger_vblank(2); /* ILLEGAL $12 — skip 1 */
label_F1D0:;
    /* $F1D0: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_F1D1:;
    /* $F1D1: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_F1D3:;
    /* $F1D3: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F633(); g_code_window_base = _swb; } return;
}

void func_CFBB(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_CFBB");
#endif
label_CFBB:;
    /* $CFBB: 96 */ maybe_trigger_vblank(4); nes_write((0xD7 + g_cpu.Y) & 0xFF, g_cpu.X);
label_CFBD:;
    /* $CFBD: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_CFBE:;
    /* $CFBE: 85 */ maybe_trigger_vblank(3); nes_write(0x1F, g_cpu.A);
label_CFC0:;
    /* $CFC0: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_CFC1:;
    /* $CFC1: 85 */ maybe_trigger_vblank(3); nes_write(0x1E, g_cpu.A);
label_CFC3:;
    /* $CFC3: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_CFC5:;
    /* $CFC5: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCE13, -1); return;
}

void func_D94B(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D94B");
#endif
label_D94B:;
    /* $D94B: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x194D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD871, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xD94B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_D94E:;
    /* $D94E: B5 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xA6 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_D950:;
    /* $D950: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_D951:;
    /* $D951: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xE4); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_D953:;
    /* $D953: 95 */ maybe_trigger_vblank(4); nes_write((0xA6 + g_cpu.X) & 0xFF, g_cpu.A);
label_D955:;
    /* $D955: B5 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xB8 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_D957:;
    /* $D957: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xE5); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_D959:;
    /* $D959: 95 */ maybe_trigger_vblank(4); nes_write((0xB8 + g_cpu.X) & 0xFF, g_cpu.A);
label_D95B:;
    /* $D95B: 9D */ maybe_trigger_vblank(5); nes_write((0x6098 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_D95E:;
    /* $D95E: B5 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xCA + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_D960:;
    /* $D960: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_D962:;
    /* $D962: 95 */ maybe_trigger_vblank(4); nes_write((0xCA + g_cpu.X) & 0xFF, g_cpu.A);
label_D964:;
    /* $D964: 9D */ maybe_trigger_vblank(5); nes_write((0x60AA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_D967:;
    /* $D967: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_CCBA(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_CCBA");
#endif
label_CCBA:;
    /* $CCBA: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA961, -1); return;
}

void func_C0B3(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_C0B3");
#endif
label_C0B3:;
    /* $C0B3: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_C0B9;
label_C0B5:;
    /* $C0B5: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x20; FLAG_NZ(g_cpu.A);
label_C0B7:;
    /* $C0B7: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_C0BB;
label_C0B9:;
    /* $C0B9: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x24; FLAG_NZ(g_cpu.A);
label_C0BB:;
    /* $C0BB: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_C0BC:;
    /* $C0BC: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_C0BD:;
    /* $C0BD: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_DD82(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_DD82");
#endif
label_DD82:;
    /* $DD82: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x9D + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_DD84:;
    /* $DD84: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x03 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_DD86:;
    /* $DD86: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_DD87:;
    /* $DD87: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_DD89:;
    /* $DD89: 9D */ maybe_trigger_vblank(5); nes_write((0x0302 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_DD8C:;
    /* $DD8C: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_DD8D:;
    /* $DD8D: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_DD8E:;
    /* $DD8E: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_DD8F:;
    /* $DD8F: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_DD90:;
    /* $DD90: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_DD91:;
    /* $DD91: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xDD9C, -1); return;
}

void func_DCE0(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_DCE0");
#endif
label_DCE0:;
    /* $DCE0: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xF0; FLAG_NZ(g_cpu.A);
label_DCE2:;
    /* $DCE2: 9D */ maybe_trigger_vblank(5); nes_write((0x0300 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_DCE5:;
    /* $DCE5: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x00; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_DCE7:;
    /* $DCE7: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x1C94), -1); return; }
label_DCE9:;
    /* $DCE9: 86 */ maybe_trigger_vblank(3); nes_write(0x68, g_cpu.X);
label_DCEB:;
    /* $DCEB: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_F8E9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F8E9");
#endif
label_F8E9:;
    /* $F8E9: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x38); FLAG_NZ(g_cpu.A);
label_F8EB:;
    /* $F8EB: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_F8EC:;
    /* $F8EC: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x48); FLAG_NZ(g_cpu.A);
label_F8EE:;
    /* $F8EE: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_F8EF:;
    /* $F8EF: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x86; FLAG_NZ(g_cpu.X);
label_F8F1:;
    /* $F8F1: 86 */ maybe_trigger_vblank(3); nes_write(0x38, g_cpu.X);
label_F8F3:;
    /* $F8F3: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x1D; FLAG_NZ(g_cpu.A);
label_F8F5:;
    /* $F8F5: 85 */ maybe_trigger_vblank(3); nes_write(0x48, g_cpu.A);
label_F8F7:;
    /* $F8F7: 8E */ maybe_trigger_vblank(4); nes_write(0x8000, g_cpu.X);
label_F8FA:;
    /* $F8FA: 8D */ maybe_trigger_vblank(4); nes_write(0x8001, g_cpu.A);
label_F8FD:;
    /* $F8FD: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x49); FLAG_NZ(g_cpu.A);
label_F8FF:;
    /* $F8FF: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_F900:;
    /* $F900: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x87; FLAG_NZ(g_cpu.X);
label_F902:;
    /* $F902: 86 */ maybe_trigger_vblank(3); nes_write(0x38, g_cpu.X);
label_F904:;
    /* $F904: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0600); FLAG_NZ(g_cpu.A);
label_F907:;
    /* $F907: 85 */ maybe_trigger_vblank(3); nes_write(0x49, g_cpu.A);
label_F909:;
    /* $F909: 8E */ maybe_trigger_vblank(4); nes_write(0x8000, g_cpu.X);
label_F90C:;
    /* $F90C: 8D */ maybe_trigger_vblank(4); nes_write(0x8001, g_cpu.A);
label_F90F:;
    /* $F90F: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1911); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8153, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xF90F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_F912:;
    /* $F912: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x87; FLAG_NZ(g_cpu.X);
label_F914:;
    /* $F914: 86 */ maybe_trigger_vblank(3); nes_write(0x38, g_cpu.X);
label_F916:;
    /* $F916: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_F917:;
    /* $F917: 85 */ maybe_trigger_vblank(3); nes_write(0x49, g_cpu.A);
label_F919:;
    /* $F919: 8E */ maybe_trigger_vblank(4); nes_write(0x8000, g_cpu.X);
label_F91C:;
    /* $F91C: 8D */ maybe_trigger_vblank(4); nes_write(0x8001, g_cpu.A);
label_F91F:;
    /* $F91F: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x86; FLAG_NZ(g_cpu.X);
label_F921:;
    /* $F921: 86 */ maybe_trigger_vblank(3); nes_write(0x38, g_cpu.X);
label_F923:;
    /* $F923: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_F924:;
    /* $F924: 85 */ maybe_trigger_vblank(3); nes_write(0x48, g_cpu.A);
label_F926:;
    /* $F926: 8E */ maybe_trigger_vblank(4); nes_write(0x8000, g_cpu.X);
label_F929:;
    /* $F929: 8D */ maybe_trigger_vblank(4); nes_write(0x8001, g_cpu.A);
label_F92C:;
    /* $F92C: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_F92D:;
    /* $F92D: 85 */ maybe_trigger_vblank(3); nes_write(0x38, g_cpu.A);
label_F92F:;
    /* $F92F: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_D6F9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D6F9");
#endif
label_D6F9:;
    /* $D6F9: 34 */ maybe_trigger_vblank(4); (void)nes_read((0x60 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_D6FB:;
    /* $D6FB: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_D6FC:;
    /* $D6FC: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_D884(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D884");
#endif
label_D884:;
    /* $D884: 82 */ maybe_trigger_vblank(2); /* NOP */
label_D886:;
    /* $D886: 82 */ maybe_trigger_vblank(2); /* NOP */
label_D888:;
    /* $D888: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x94 + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_D88A:;
    /* $D88A: 95 */ maybe_trigger_vblank(4); nes_write((0x94 + g_cpu.X) & 0xFF, g_cpu.A);
label_D88C:;
    /* $D88C: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6104 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D88F:;
    /* $D88F: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_D890:;
    /* $D890: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xA6 + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_D892:;
    /* $D892: 95 */ maybe_trigger_vblank(4); nes_write((0xA6 + g_cpu.X) & 0xFF, g_cpu.A);
label_D894:;
    /* $D894: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_D896:;
    /* $D896: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6116 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D899:;
    /* $D899: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_D89C;
label_D89B:;
    /* $D89B: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_D89C:;
    /* $D89C: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xB8 + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_D89E:;
    /* $D89E: 95 */ maybe_trigger_vblank(4); nes_write((0xB8 + g_cpu.X) & 0xFF, g_cpu.A);
label_D8A0:;
    /* $D8A0: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_D8A1:;
    /* $D8A1: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xCA + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_D8A3:;
    /* $D8A3: 95 */ maybe_trigger_vblank(4); nes_write((0xCA + g_cpu.X) & 0xFF, g_cpu.A);
label_D8A5:;
    /* $D8A5: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_C286(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_C286");
#endif
label_C286:;
    /* $C286: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0288); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x00A9, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xC286, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_C289:;
    /* $C289: 8D */ maybe_trigger_vblank(4); nes_write(0x2006, g_cpu.A);
label_C28C:;
    /* $C28C: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_C28E:;
    /* $C28E: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x6000); FLAG_NZ(g_cpu.A);
label_C291:;
    /* $C291: 8D */ maybe_trigger_vblank(4); nes_write(0x2007, g_cpu.A);
label_C294:;
    /* $C294: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6001 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_C297:;
    /* $C297: 8D */ maybe_trigger_vblank(4); nes_write(0x2007, g_cpu.A);
label_C29A:;
    /* $C29A: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6002 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_C29D:;
    /* $C29D: 8D */ maybe_trigger_vblank(4); nes_write(0x2007, g_cpu.A);
label_C2A0:;
    /* $C2A0: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6003 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_C2A3:;
    /* $C2A3: 8D */ maybe_trigger_vblank(4); nes_write(0x2007, g_cpu.A);
label_C2A6:;
    /* $C2A6: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_C2A7:;
    /* $C2A7: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_C2A8:;
    /* $C2A8: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_C2A9:;
    /* $C2A9: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_C2AA:;
    /* $C2AA: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x20; g_cpu.C=(g_cpu.Y>=0x20)?1:0; FLAG_NZ(r&0xFF); }
label_C2AC:;
    /* $C2AC: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_C28E;
    }
label_C2AE:;
    /* $C2AE: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x3F; FLAG_NZ(g_cpu.A);
label_C2B0:;
    /* $C2B0: 8D */ maybe_trigger_vblank(4); nes_write(0x2006, g_cpu.A);
label_C2B3:;
    /* $C2B3: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_C2B5:;
    /* $C2B5: 8D */ maybe_trigger_vblank(4); nes_write(0x2006, g_cpu.A);
label_C2B8:;
    /* $C2B8: 8D */ maybe_trigger_vblank(4); nes_write(0x2006, g_cpu.A);
label_C2BB:;
    /* $C2BB: 8D */ maybe_trigger_vblank(4); nes_write(0x2006, g_cpu.A);
label_C2BE:;
    /* $C2BE: 8D */ maybe_trigger_vblank(4); nes_write(0x0500, g_cpu.A);
label_C2C1:;
    /* $C2C1: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_D686(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D686");
#endif
label_D686:;
    /* $D686: FA */ maybe_trigger_vblank(2); /* NOP */
label_D687:;
    /* $D687: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_D688:;
    /* $D688: 99 */ maybe_trigger_vblank(5); nes_write((0x613A + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_D68B:;
    /* $D68B: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x6036); FLAG_NZ(g_cpu.A);
label_D68E:;
    /* $D68E: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_D693;
label_D690:;
    /* $D690: 8E */ maybe_trigger_vblank(4); nes_write(0x6036, g_cpu.X);
label_D693:;
    /* $D693: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_EF88(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_EF88");
#endif
label_EF88:;
    /* $EF88: BE */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0x83D3 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_EF8B:;
    /* $EF8B: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F8D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F03B(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xEF8B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_EF8E:;
    /* $EF8E: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_EF8F:;
    /* $EF8F: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_FA89(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FA89");
#endif
label_FA89:;
    /* $FA89: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xC9 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_FA8B:;
    /* $FA8B: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x02B0); FLAG_NZ(g_cpu.A);
label_FA8E:;
    /* $FA8E: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x66; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_FA90:;
    /* $FA90: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_FA91:;
    /* $FA91: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x09; g_cpu.C=(g_cpu.X>=0x09)?1:0; FLAG_NZ(r&0xFF); }
label_FA93:;
    /* $FA93: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x1A79), -1); return; }
label_FA95:;
    /* $FA95: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x66); FLAG_NZ(g_cpu.A);
label_FA97:;
    /* $FA97: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_FB06;
label_FA99:;
    /* $FA99: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_FA9B:;
    /* $FA9B: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x65); FLAG_NZ(g_cpu.Y);
label_FA9D:;
    /* $FA9D: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xFB2F + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_FAA0:;
    /* $FAA0: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_FAA1:;
    /* $FAA1: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xE0); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_FAA3:;
    /* $FAA3: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x01; FLAG_NZ(g_cpu.A);
label_FAA5:;
    /* $FAA5: 95 */ maybe_trigger_vblank(4); nes_write((0x5B + g_cpu.X) & 0xFF, g_cpu.A);
label_FAA7:;
    /* $FAA7: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x0051 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_FAAA:;
    /* $FAAA: 95 */ maybe_trigger_vblank(4); nes_write((0x61 + g_cpu.X) & 0xFF, g_cpu.A);
label_FAAC:;
    /* $FAAC: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_FAAD:;
    /* $FAAD: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_FAAE:;
    /* $FAAE: E4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x66); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_FAB0:;
    /* $FAB0: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_FA9D;
    }
label_FAB2:;
    /* $FAB2: B4 */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x5A + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.Y);
label_FAB4:;
    /* $FAB4: 84 */ maybe_trigger_vblank(3); nes_write(0x5E, g_cpu.Y);
label_FAB6:;
    /* $FAB6: B4 */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x60 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.Y);
label_FAB8:;
    /* $FAB8: 84 */ maybe_trigger_vblank(3); nes_write(0x64, g_cpu.Y);
label_FABA:;
    /* $FABA: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x04; g_cpu.C=(g_cpu.X>=0x04)?1:0; FLAG_NZ(r&0xFF); }
label_FABC:;
    /* $FABC: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_FAC5;
label_FABE:;
    /* $FABE: B5 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x5F + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_FAC0:;
    /* $FAC0: 95 */ maybe_trigger_vblank(4); nes_write((0x60 + g_cpu.X) & 0xFF, g_cpu.A);
label_FAC2:;
    /* $FAC2: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_FAC3:;
    /* $FAC3: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_FABA;
    }
label_FAC5:;
    /* $FAC5: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_FAC6:;
    /* $FAC6: E4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x66); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_FAC8:;
    /* $FAC8: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_FAD7;
label_FACA:;
    /* $FACA: B5 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x5B + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_FACC:;
    /* $FACC: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x02; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_FACE:;
    /* $FACE: 95 */ maybe_trigger_vblank(4); nes_write((0x5B + g_cpu.X) & 0xFF, g_cpu.A);
label_FAD0:;
    /* $FAD0: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x06; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_FAD2:;
    /* $FAD2: 95 */ maybe_trigger_vblank(4); nes_write((0x5A + g_cpu.X) & 0xFF, g_cpu.A);
label_FAD4:;
    /* $FAD4: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_FAD5:;
    /* $FAD5: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_FAC6;
    }
label_FAD7:;
    /* $FAD7: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x5C); FLAG_NZ(g_cpu.A);
label_FAD9:;
    /* $FAD9: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0xFE; FLAG_NZ(g_cpu.A);
label_FADB:;
    /* $FADB: 85 */ maybe_trigger_vblank(3); nes_write(0x5C, g_cpu.A);
label_FADD:;
    /* $FADD: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x5E); FLAG_NZ(g_cpu.A);
label_FADF:;
    /* $FADF: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0xFE; FLAG_NZ(g_cpu.A);
label_FAE1:;
    /* $FAE1: 85 */ maybe_trigger_vblank(3); nes_write(0x5E, g_cpu.A);
label_FAE3:;
    /* $FAE3: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xAD; FLAG_NZ(g_cpu.A);
label_FAE5:;
    /* $FAE5: 85 */ maybe_trigger_vblank(3); nes_write(0x5F, g_cpu.A);
label_FAE7:;
    /* $FAE7: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x04; FLAG_NZ(g_cpu.X);
label_FAE9:;
    /* $FAE9: B5 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x5B + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_FAEB:;
    /* $FAEB: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_FAEC:;
    /* $FAEC: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x5A + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_FAEE:;
    /* $FAEE: 95 */ maybe_trigger_vblank(4); nes_write((0x5B + g_cpu.X) & 0xFF, g_cpu.A);
label_FAF0:;
    /* $FAF0: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_FAF1:;
    /* $FAF1: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_FAE9;
    }
label_FAF3:;
    /* $FAF3: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_FAF5:;
    /* $FAF5: 85 */ maybe_trigger_vblank(3); nes_write(0x30, g_cpu.A);
label_FAF7:;
    /* $FAF7: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xE0; FLAG_NZ(g_cpu.A);
label_FAF9:;
    /* $FAF9: 85 */ maybe_trigger_vblank(3); nes_write(0x31, g_cpu.A);
label_FAFB:;
    /* $FAFB: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x86; FLAG_NZ(g_cpu.A);
label_FAFD:;
    /* $FAFD: 85 */ maybe_trigger_vblank(3); nes_write(0x33, g_cpu.A);
label_FAFF:;
    /* $FAFF: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xFB; FLAG_NZ(g_cpu.A);
label_FB01:;
    /* $FB01: 85 */ maybe_trigger_vblank(3); nes_write(0x34, g_cpu.A);
label_FB03:;
    /* $FB03: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_FB20(); g_code_window_base = _swb; } return;
label_FB06:;
    /* $FB06: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_FB08:;
    /* $FB08: 85 */ maybe_trigger_vblank(3); nes_write(0x30, g_cpu.A);
label_FB0A:;
    /* $FB0A: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x20; FLAG_NZ(g_cpu.A);
label_FB0C:;
    /* $FB0C: 85 */ maybe_trigger_vblank(3); nes_write(0x31, g_cpu.A);
label_FB0E:;
    /* $FB0E: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x36); FLAG_NZ(g_cpu.A);
label_FB10:;
    /* $FB10: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0xEF; FLAG_NZ(g_cpu.A);
label_FB12:;
    /* $FB12: 85 */ maybe_trigger_vblank(3); nes_write(0x2B, g_cpu.A);
label_FB14:;
    /* $FB14: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xB1; FLAG_NZ(g_cpu.A);
label_FB16:;
    /* $FB16: 85 */ maybe_trigger_vblank(3); nes_write(0x5B, g_cpu.A);
label_FB18:;
    /* $FB18: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x40; FLAG_NZ(g_cpu.A);
label_FB1A:;
    /* $FB1A: 85 */ maybe_trigger_vblank(3); nes_write(0x33, g_cpu.A);
label_FB1C:;
    /* $FB1C: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xF9; FLAG_NZ(g_cpu.A);
label_FB1E:;
    /* $FB1E: 85 */ maybe_trigger_vblank(3); nes_write(0x34, g_cpu.A);
label_FB20:;
    /* $FB20: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_FB21:;
    /* $FB21: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FB22:;
    /* $FB22: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_FB23:;
    /* $FB23: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_FB24:;
    /* $FB24: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x38); FLAG_NZ(g_cpu.A);
label_FB26:;
    /* $FB26: 8D */ maybe_trigger_vblank(4); nes_write(0x8000, g_cpu.A);
label_FB29:;
    /* $FB29: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_FB2A:;
    /* $FB2A: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0xFB2A; g_rti_bank = 31; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_FDF6(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FDF6");
#endif
label_FDF6:;
    /* $FDF6: 6A */ maybe_trigger_vblank(2); { uint8_t c=g_cpu.C; g_cpu.C=g_cpu.A&1; g_cpu.A=((g_cpu.A>>1)|(c<<7))&0xFF; FLAG_NZ(g_cpu.A); }
label_FDF7:;
    /* $FDF7: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FDF8:;
    /* $FDF8: 5A */ maybe_trigger_vblank(2); /* NOP */
label_FDF9:;
    /* $FDF9: EA */ maybe_trigger_vblank(2); /* NOP */
label_FDFA:;
    /* $FDFA: 58 */ maybe_trigger_vblank(2); g_cpu.I = 0;
label_FDFB:;
    /* $FDFB: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x69 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_FDFD:;
    /* $FDFD: 6A */ maybe_trigger_vblank(2); { uint8_t c=g_cpu.C; g_cpu.C=g_cpu.A&1; g_cpu.A=((g_cpu.A>>1)|(c<<7))&0xFF; FLAG_NZ(g_cpu.A); }
label_FDFE:;
    /* $FDFE: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x96; FLAG_NZ(g_cpu.A);
label_FE00:;
    /* $FE00: D2 */ maybe_trigger_vblank(2); /* ILLEGAL $D2 — skip 1 */
label_FE01:;
    /* $FE01: 34 */ maybe_trigger_vblank(4); (void)nes_read((0x95 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_FE03:;
    /* $FE03: 53 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0xA9) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_FE05:;
    /* $FE05: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x2A; FLAG_NZ(g_cpu.A);
label_FE07:;
    /* $FE07: 35 */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0x55 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_FE09:;
    /* $FE09: D3 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0xAA) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_FE0B:;
    /* $FE0B: 6A */ maybe_trigger_vblank(2); { uint8_t c=g_cpu.C; g_cpu.C=g_cpu.A&1; g_cpu.A=((g_cpu.A>>1)|(c<<7))&0xFF; FLAG_NZ(g_cpu.A); }
label_FE0C:;
    /* $FE0C: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xB5 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_FE0E:;
    /* $FE0E: E2 */ maybe_trigger_vblank(2); /* NOP */
label_FE10:;
    /* $FE10: 34 */ maybe_trigger_vblank(4); (void)nes_read((0xB5 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_FE12:;
    /* $FE12: 9C */ maybe_trigger_vblank(5); /* ILLEGAL $9C — skip 3 */
label_FE15:;
    /* $FE15: 95 */ maybe_trigger_vblank(4); nes_write((0xAA + g_cpu.X) & 0xFF, g_cpu.A);
label_FE17:;
    /* $FE17: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xAA; FLAG_NZ(g_cpu.A);
label_FE19:;
    /* $FE19: B4 */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x52 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.Y);
label_FE1B:;
    /* $FE1B: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x8B + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_FE1D:;
    /* $FE1D: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x9A; FLAG_NZ(g_cpu.A);
label_FE1F:;
    /* $FE1F: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0xAA); FLAG_NZ(g_cpu.X);
label_FE21:;
    /* $FE21: 9A */ maybe_trigger_vblank(2); g_cpu.S = g_cpu.X;
label_FE22:;
    /* $FE22: 5A */ maybe_trigger_vblank(2); /* NOP */
label_FE23:;
    /* $FE23: 6A */ maybe_trigger_vblank(2); { uint8_t c=g_cpu.C; g_cpu.C=g_cpu.A&1; g_cpu.A=((g_cpu.A>>1)|(c<<7))&0xFF; FLAG_NZ(g_cpu.A); }
label_FE24:;
    /* $FE24: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x56); FLAG_NZ(g_cpu.A);
label_FE26:;
    /* $FE26: 56 */ maybe_trigger_vblank(6); { uint16_t a=(0x65 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_FE28:;
    /* $FE28: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x55 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_FE2A:;
    /* $FE2A: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0xB2B4); FLAG_NZ(g_cpu.A);
label_FE2D:;
    /* $FE2D: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FE2E:;
    /* $FE2E: 54 */ maybe_trigger_vblank(4); (void)nes_read((0x55 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_FE30:;
    /* $FE30: 2D */ maybe_trigger_vblank(4); g_cpu.A &= nes_read(0xAAD5); FLAG_NZ(g_cpu.A);
label_FE33:;
    /* $FE33: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x52AA); FLAG_NZ(g_cpu.Y);
label_FE36:;
    /* $FE36: 2B */ maybe_trigger_vblank(2); g_cpu.A &= 0x4B; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_FE38:;
    /* $FE38: 95 */ maybe_trigger_vblank(4); nes_write((0xAA + g_cpu.X) & 0xFF, g_cpu.A);
label_FE3A:;
    /* $FE3A: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FE3B:;
    /* $FE3B: B2 */ maybe_trigger_vblank(2); /* ILLEGAL $B2 — skip 1 */
label_FE3C:;
    /* $FE3C: 2A */ maybe_trigger_vblank(2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_FE3D:;
    /* $FE3D: AB */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X = 0xAA; FLAG_NZ(g_cpu.A);
label_FE3F:;
    /* $FE3F: 6A */ maybe_trigger_vblank(2); { uint8_t c=g_cpu.C; g_cpu.C=g_cpu.A&1; g_cpu.A=((g_cpu.A>>1)|(c<<7))&0xFF; FLAG_NZ(g_cpu.A); }
label_FE40:;
    /* $FE40: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x55); FLAG_NZ(g_cpu.A);
label_FE42:;
    /* $FE42: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xB4 + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_FE44:;
    /* $FE44: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FE45:;
    /* $FE45: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FE46:;
    /* $FE46: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FE47:;
    /* $FE47: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xAA; FLAG_NZ(g_cpu.A);
label_FE49:;
    /* $FE49: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FE4A:;
    /* $FE4A: 52 */ maybe_trigger_vblank(2); /* ILLEGAL $52 — skip 1 */
label_FE4B:;
    /* $FE4B: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x59 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_FE4D:;
    /* $FE4D: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xA5; FLAG_NZ(g_cpu.A);
label_FE4F:;
    /* $FE4F: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FE50:;
    /* $FE50: 56 */ maybe_trigger_vblank(6); { uint16_t a=(0x5A + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_FE52:;
    /* $FE52: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x95); FLAG_NZ(g_cpu.A);
label_FE54:;
    /* $FE54: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x55 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_FE56:;
    /* $FE56: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x55 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_FE58:;
    /* $FE58: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x55 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_FE5A:;
    /* $FE5A: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x55 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_FE5C:;
    /* $FE5C: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x55 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_FE5E:;
    /* $FE5E: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x55 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_FE60:;
    /* $FE60: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x55 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_FE62:;
    /* $FE62: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x55 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_FE64:;
    /* $FE64: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x55 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_FE66:;
    /* $FE66: 53 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0x35) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_FE68:;
    /* $FE68: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xD5 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_FE6A:;
    /* $FE6A: 54 */ maybe_trigger_vblank(4); (void)nes_read((0x55 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_FE6C:;
    /* $FE6C: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x55 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_FE6E:;
    /* $FE6E: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xA5; FLAG_NZ(g_cpu.A);
label_FE70:;
    /* $FE70: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFFF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_FE73:;
    /* $FE73: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFFF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_FE76:;
    /* $FE76: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFFF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_FE79:;
    /* $FE79: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFFF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_FE7C:;
    /* $FE7C: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFFF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_FE7F:;
    /* $FE7F: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xAA69 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_FE82:;
    /* $FE82: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FE83:;
    /* $FE83: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FE84:;
    /* $FE84: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FE85:;
    /* $FE85: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FE86:;
    /* $FE86: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FE87:;
    /* $FE87: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FE88:;
    /* $FE88: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FE89:;
    /* $FE89: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FE8A:;
    /* $FE8A: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FE8B:;
    /* $FE8B: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FE8C:;
    /* $FE8C: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FE8D:;
    /* $FE8D: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FE8E:;
    /* $FE8E: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FE8F:;
    /* $FE8F: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FE90:;
    /* $FE90: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FE91:;
    /* $FE91: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FE92:;
    /* $FE92: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FE93:;
    /* $FE93: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FE94:;
    /* $FE94: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FE95:;
    /* $FE95: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FE96:;
    /* $FE96: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FE97:;
    /* $FE97: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x1E43), -1); return; }
label_FE99:;
    /* $FE99: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FE9A:;
    /* $FE9A: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FE9B:;
    /* $FE9B: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FE9C:;
    /* $FE9C: EA */ maybe_trigger_vblank(2); /* NOP */
label_FE9D:;
    /* $FE9D: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_FE9E:;
    /* $FE9E: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FE9F:;
    /* $FE9F: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FEA0:;
    /* $FEA0: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FEA1:;
    /* $FEA1: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FEA2:;
    /* $FEA2: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FEA3:;
    /* $FEA3: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FEA4:;
    /* $FEA4: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FEA5:;
    /* $FEA5: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FEA6:;
    /* $FEA6: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FEA7:;
    /* $FEA7: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FEA8:;
    /* $FEA8: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FEA9:;
    /* $FEA9: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FEAA:;
    /* $FEAA: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FEAB:;
    /* $FEAB: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FEAC:;
    /* $FEAC: FA */ maybe_trigger_vblank(2); /* NOP */
label_FEAD:;
    /* $FEAD: 2B */ maybe_trigger_vblank(2); g_cpu.A &= 0x21; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_FEAF:;
    /* $FEAF: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xB8); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_FEB1:;
    /* $FEB1: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xEB7F + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_FEB4:;
    /* $FEB4: 1F */ maybe_trigger_vblank(7); { uint16_t a=(0x0000 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_FEB7:;
    /* $FEB7: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xFEB7); return;
}

void func_DFDA(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_DFDA");
#endif
label_DFDA:;
    /* $DFDA: 16 */ maybe_trigger_vblank(6); { uint16_t a=(0x3D + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_DFDC:;
    /* $DFDC: BE */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0x60CA + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_DFDF:;
    /* $DFDF: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1FE1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD7B1, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xDFDF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_DFE2:;
    /* $DFE2: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xC8DD, -1); return;
}

void func_F28B(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F28B");
#endif
label_F28B:;
    /* $F28B: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x11); FLAG_NZ(g_cpu.A);
label_F28D:;
    /* $F28D: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x10; FLAG_NZ(g_cpu.A);
label_F28F:;
    /* $F28F: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_F293;
label_F291:;
    /* $F291: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x11); FLAG_NZ(g_cpu.A);
label_F293:;
    /* $F293: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_F294:;
    /* $F294: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0x0F; FLAG_NZ(g_cpu.A);
label_F296:;
    /* $F296: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_F297:;
    /* $F297: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x12); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_F299:;
    /* $F299: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F62E(); g_code_window_base = _swb; } return;
}

void func_E4FE(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_E4FE");
#endif
label_E4FE:;
    /* $E4FE: 96 */ maybe_trigger_vblank(4); nes_write((0x05 + g_cpu.Y) & 0xFF, g_cpu.X);
label_E500:;
    /* $E500: 8D */ maybe_trigger_vblank(4); nes_write(0x0597, g_cpu.A);
label_E503:;
    /* $E503: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x0558); FLAG_NZ(g_cpu.Y);
label_E506:;
    /* $E506: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x0520); FLAG_NZ(g_cpu.X);
label_E509:;
    /* $E509: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x0531 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_E50C:;
    /* $E50C: 1D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0xCABE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_E50F:;
    /* $E50F: 99 */ maybe_trigger_vblank(5); nes_write((0x0531 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_E512:;
    /* $E512: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_E514:;
    /* $E514: 8D */ maybe_trigger_vblank(4); nes_write(0x055F, g_cpu.A);
label_E517:;
    /* $E517: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0519); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E581(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xE517, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_E51A:;
    /* $E51A: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0520); FLAG_NZ(g_cpu.A);
label_E51D:;
    /* $E51D: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x07; g_cpu.C=(g_cpu.A>=0x07)?1:0; FLAG_NZ(r&0xFF); }
label_E51F:;
    /* $E51F: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_E524;
label_E521:;
    /* $E521: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E45D(); g_code_window_base = _swb; } return;
label_E524:;
    /* $E524: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x0558); FLAG_NZ(g_cpu.Y);
label_E527:;
    /* $E527: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_E528:;
    /* $E528: 8C */ maybe_trigger_vblank(4); nes_write(0x0557, g_cpu.Y);
label_E52B:;
    /* $E52B: 8C */ maybe_trigger_vblank(4); nes_write(0x79FB, g_cpu.Y);
label_E52E:;
    /* $E52E: 8C */ maybe_trigger_vblank(4); nes_write(0x0528, g_cpu.Y);
label_E531:;
    /* $E531: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x07; g_cpu.C=(g_cpu.Y>=0x07)?1:0; FLAG_NZ(r&0xFF); }
label_E533:;
    /* $E533: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_E538;
label_E535:;
    /* $E535: 8C */ maybe_trigger_vblank(4); nes_write(0x0558, g_cpu.Y);
label_E538:;
    /* $E538: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E43A(); g_code_window_base = _swb; } return;
}

void func_E5C3(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_E5C3");
#endif
label_E5C3:;
    /* $E5C3: E6 */ maybe_trigger_vblank(5); { uint16_t a=0xA9; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_E5C5:;
    /* $E5C5: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xE5C5); return;
}

void func_FBF2(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FBF2");
#endif
label_FBF2:;
    /* $FBF2: 80 */ maybe_trigger_vblank(2); /* NOP */
label_FBF4:;
    /* $FBF4: 85 */ maybe_trigger_vblank(3); nes_write(0x8D, g_cpu.A);
label_FBF6:;
    /* $FBF6: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xFBF6); return;
}

void func_FE90(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FE90");
#endif
label_FE90:;
    /* $FE90: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FE91:;
    /* $FE91: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FE92:;
    /* $FE92: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FE93:;
    /* $FE93: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FE94:;
    /* $FE94: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FE95:;
    /* $FE95: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FE96:;
    /* $FE96: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FE97:;
    /* $FE97: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x1E43), -1); return; }
label_FE99:;
    /* $FE99: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FE9A:;
    /* $FE9A: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FE9B:;
    /* $FE9B: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FE9C:;
    /* $FE9C: EA */ maybe_trigger_vblank(2); /* NOP */
label_FE9D:;
    /* $FE9D: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_FE9E:;
    /* $FE9E: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FE9F:;
    /* $FE9F: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FEA0:;
    /* $FEA0: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FEA1:;
    /* $FEA1: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FEA2:;
    /* $FEA2: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FEA3:;
    /* $FEA3: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FEA4:;
    /* $FEA4: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FEA5:;
    /* $FEA5: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FEA6:;
    /* $FEA6: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FEA7:;
    /* $FEA7: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FEA8:;
    /* $FEA8: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FEA9:;
    /* $FEA9: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FEAA:;
    /* $FEAA: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FEAB:;
    /* $FEAB: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FEAC:;
    /* $FEAC: FA */ maybe_trigger_vblank(2); /* NOP */
label_FEAD:;
    /* $FEAD: 2B */ maybe_trigger_vblank(2); g_cpu.A &= 0x21; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_FEAF:;
    /* $FEAF: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xB8); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_FEB1:;
    /* $FEB1: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xEB7F + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_FEB4:;
    /* $FEB4: 1F */ maybe_trigger_vblank(7); { uint16_t a=(0x0000 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_FEB7:;
    /* $FEB7: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xFEB7); return;
}

void func_D691(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D691");
#endif
label_D691:;
    /* $D691: 36 */ maybe_trigger_vblank(6); { uint16_t a=(0x60 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_D693:;
    /* $D693: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_F391(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F391");
#endif
label_F391:;
    /* $F391: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_F395;
label_F393:;
    /* $F393: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x11); FLAG_NZ(g_cpu.A);
label_F395:;
    /* $F395: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_F396:;
    /* $F396: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0x0F; FLAG_NZ(g_cpu.A);
label_F398:;
    /* $F398: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_F399:;
    /* $F399: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x12); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_F39B:;
    /* $F39B: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F633(); g_code_window_base = _swb; } return;
}

void func_FB93(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FB93");
#endif
label_FB93:;
    /* $FB93: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xE0 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_FB95:;
    /* $FB95: B5 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x60 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_FB97:;
    /* $FB97: 8D */ maybe_trigger_vblank(4); nes_write(0x2005, g_cpu.A);
label_FB9A:;
    /* $FB9A: 8D */ maybe_trigger_vblank(4); nes_write(0x2005, g_cpu.A);
label_FB9D:;
    /* $FB9D: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_FB9E:;
    /* $FB9E: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x05; g_cpu.C=(g_cpu.X>=0x05)?1:0; FLAG_NZ(r&0xFF); }
label_FBA0:;
    /* $FBA0: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_FBB8;
label_FBA2:;
    /* $FBA2: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_FBA4:;
    /* $FBA4: 85 */ maybe_trigger_vblank(3); nes_write(0x30, g_cpu.A);
label_FBA6:;
    /* $FBA6: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x20; FLAG_NZ(g_cpu.A);
label_FBA8:;
    /* $FBA8: 85 */ maybe_trigger_vblank(3); nes_write(0x31, g_cpu.A);
label_FBAA:;
    /* $FBAA: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x36); FLAG_NZ(g_cpu.A);
label_FBAC:;
    /* $FBAC: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0xEF; FLAG_NZ(g_cpu.A);
label_FBAE:;
    /* $FBAE: 85 */ maybe_trigger_vblank(3); nes_write(0x2B, g_cpu.A);
label_FBB0:;
    /* $FBB0: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x40; FLAG_NZ(g_cpu.A);
label_FBB2:;
    /* $FBB2: 85 */ maybe_trigger_vblank(3); nes_write(0x33, g_cpu.A);
label_FBB4:;
    /* $FBB4: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xF9; FLAG_NZ(g_cpu.A);
label_FBB6:;
    /* $FBB6: 85 */ maybe_trigger_vblank(3); nes_write(0x34, g_cpu.A);
label_FBB8:;
    /* $FBB8: 86 */ maybe_trigger_vblank(3); nes_write(0x65, g_cpu.X);
label_FBBA:;
    /* $FBBA: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_FBBB:;
    /* $FBBB: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FBBC:;
    /* $FBBC: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_FB24(); g_code_window_base = _swb; } return;
}

void func_C2FB(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_C2FB");
#endif
label_C2FB:;
    /* $C2FB: 14 */ maybe_trigger_vblank(4); (void)nes_read((0xA5 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_C2FD:;
    /* $C2FD: 14 */ maybe_trigger_vblank(4); (void)nes_read((0x95 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_C2FF:;
    /* $C2FF: 3A */ maybe_trigger_vblank(2); /* NOP */
label_C300:;
    /* $C300: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_F909(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F909");
#endif
label_F909:;
    /* $F909: 8E */ maybe_trigger_vblank(4); nes_write(0x8000, g_cpu.X);
label_F90C:;
    /* $F90C: 8D */ maybe_trigger_vblank(4); nes_write(0x8001, g_cpu.A);
label_F90F:;
    /* $F90F: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1911); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8153, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xF90F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_F912:;
    /* $F912: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x87; FLAG_NZ(g_cpu.X);
label_F914:;
    /* $F914: 86 */ maybe_trigger_vblank(3); nes_write(0x38, g_cpu.X);
label_F916:;
    /* $F916: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_F917:;
    /* $F917: 85 */ maybe_trigger_vblank(3); nes_write(0x49, g_cpu.A);
label_F919:;
    /* $F919: 8E */ maybe_trigger_vblank(4); nes_write(0x8000, g_cpu.X);
label_F91C:;
    /* $F91C: 8D */ maybe_trigger_vblank(4); nes_write(0x8001, g_cpu.A);
label_F91F:;
    /* $F91F: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x86; FLAG_NZ(g_cpu.X);
label_F921:;
    /* $F921: 86 */ maybe_trigger_vblank(3); nes_write(0x38, g_cpu.X);
label_F923:;
    /* $F923: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_F924:;
    /* $F924: 85 */ maybe_trigger_vblank(3); nes_write(0x48, g_cpu.A);
label_F926:;
    /* $F926: 8E */ maybe_trigger_vblank(4); nes_write(0x8000, g_cpu.X);
label_F929:;
    /* $F929: 8D */ maybe_trigger_vblank(4); nes_write(0x8001, g_cpu.A);
label_F92C:;
    /* $F92C: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_F92D:;
    /* $F92D: 85 */ maybe_trigger_vblank(3); nes_write(0x38, g_cpu.A);
label_F92F:;
    /* $F92F: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_F197(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F197");
#endif
label_F197:;
    /* $F197: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xF1A5 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_F19A:;
    /* $F19A: 85 */ maybe_trigger_vblank(3); nes_write(0x01, g_cpu.A);
label_F19C:;
    /* $F19C: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xF1BD + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_F19F:;
    /* $F19F: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_F1A0:;
    /* $F1A0: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xF1B1 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_F1A3:;
    /* $F1A3: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_F1A4:;
    /* $F1A4: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _lo=g_ram[0x100+g_cpu.S]; g_cpu.S++; uint8_t _hi=g_ram[0x100+g_cpu.S]; call_by_address(((uint16_t)_hi<<8|_lo)+1); }

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_F90F(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F90F");
#endif
label_F90F:;
    /* $F90F: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1911); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8153, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xF90F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_F912:;
    /* $F912: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x87; FLAG_NZ(g_cpu.X);
label_F914:;
    /* $F914: 86 */ maybe_trigger_vblank(3); nes_write(0x38, g_cpu.X);
label_F916:;
    /* $F916: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_F917:;
    /* $F917: 85 */ maybe_trigger_vblank(3); nes_write(0x49, g_cpu.A);
label_F919:;
    /* $F919: 8E */ maybe_trigger_vblank(4); nes_write(0x8000, g_cpu.X);
label_F91C:;
    /* $F91C: 8D */ maybe_trigger_vblank(4); nes_write(0x8001, g_cpu.A);
label_F91F:;
    /* $F91F: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x86; FLAG_NZ(g_cpu.X);
label_F921:;
    /* $F921: 86 */ maybe_trigger_vblank(3); nes_write(0x38, g_cpu.X);
label_F923:;
    /* $F923: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_F924:;
    /* $F924: 85 */ maybe_trigger_vblank(3); nes_write(0x48, g_cpu.A);
label_F926:;
    /* $F926: 8E */ maybe_trigger_vblank(4); nes_write(0x8000, g_cpu.X);
label_F929:;
    /* $F929: 8D */ maybe_trigger_vblank(4); nes_write(0x8001, g_cpu.A);
label_F92C:;
    /* $F92C: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_F92D:;
    /* $F92D: 85 */ maybe_trigger_vblank(3); nes_write(0x38, g_cpu.A);
label_F92F:;
    /* $F92F: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_E1FE(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_E1FE");
#endif
label_E1FE:;
    /* $E1FE: 85 */ maybe_trigger_vblank(3); nes_write(0x04, g_cpu.A);
label_E200:;
    /* $E200: 86 */ maybe_trigger_vblank(3); nes_write(0x05, g_cpu.X);
label_E202:;
    /* $E202: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_E204:;
    /* $E204: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x03); FLAG_NZ(g_cpu.X);
label_E206:;
    /* $E206: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0208); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC698, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xE206, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_E209:;
    /* $E209: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_E20A:;
    /* $E20A: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x05); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_E20C:;
    /* $E20C: 85 */ maybe_trigger_vblank(3); nes_write(0x05, g_cpu.A);
label_E20E:;
    /* $E20E: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_E20F:;
    /* $E20F: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_E211:;
    /* $E211: 85 */ maybe_trigger_vblank(3); nes_write(0x06, g_cpu.A);
label_E213:;
    /* $E213: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x01); FLAG_NZ(g_cpu.A);
label_E215:;
    /* $E215: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x02); FLAG_NZ(g_cpu.X);
label_E217:;
    /* $E217: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0219); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC698, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xE217, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_E21A:;
    /* $E21A: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_E21B:;
    /* $E21B: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x05); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_E21D:;
    /* $E21D: 85 */ maybe_trigger_vblank(3); nes_write(0x05, g_cpu.A);
label_E21F:;
    /* $E21F: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_E220:;
    /* $E220: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x06); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_E222:;
    /* $E222: 85 */ maybe_trigger_vblank(3); nes_write(0x06, g_cpu.A);
label_E224:;
    /* $E224: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_E226:;
    /* $E226: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_E228:;
    /* $E228: 85 */ maybe_trigger_vblank(3); nes_write(0x07, g_cpu.A);
label_E22A:;
    /* $E22A: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x01); FLAG_NZ(g_cpu.A);
label_E22C:;
    /* $E22C: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x03); FLAG_NZ(g_cpu.X);
label_E22E:;
    /* $E22E: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0230); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC698, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xE22E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_E231:;
    /* $E231: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_E232:;
    /* $E232: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x06); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_E234:;
    /* $E234: 85 */ maybe_trigger_vblank(3); nes_write(0x06, g_cpu.A);
label_E236:;
    /* $E236: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_E237:;
    /* $E237: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x07); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_E239:;
    /* $E239: 85 */ maybe_trigger_vblank(3); nes_write(0x07, g_cpu.A);
label_E23B:;
    /* $E23B: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_DF9B(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_DF9B");
#endif
label_DF9B:;
    /* $DF9B: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6F); FLAG_NZ(g_cpu.X);
label_DF9D:;
    /* $DF9D: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_DF9F:;
    /* $DF9F: 9D */ maybe_trigger_vblank(5); nes_write((0x6360 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_DFA2:;
    /* $DFA2: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_CC9C(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_CC9C");
#endif
label_CC9C:;
    /* $CC9C: 96 */ maybe_trigger_vblank(4); nes_write((0xD7 + g_cpu.Y) & 0xFF, g_cpu.X);
label_CC9E:;
    /* $CC9E: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_CC9F:;
    /* $CC9F: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_CF9C(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_CF9C");
#endif
label_CF9C:;
    /* $CF9C: 1E */ maybe_trigger_vblank(7); { uint16_t a=(0x6FA6 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_CF9F:;
    /* $CF9F: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x6340 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_CFA2:;
    /* $CFA2: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x20) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_CFA4:;
    /* $CFA4: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_CFA5:;
    /* $CFA5: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x1F); FLAG_NZ(g_cpu.A);
label_CFA7:;
    /* $CFA7: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_CFA9:;
    /* $CFA9: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x20) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_CFAB:;
    /* $CFAB: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_CFAC:;
    /* $CFAC: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x63C0 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_CFAF:;
    /* $CFAF: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x20) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_CFB1:;
    /* $CFB1: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_CFB2:;
    /* $CFB2: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_CFB3:;
    /* $CFB3: 9D */ maybe_trigger_vblank(5); nes_write((0x6340 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CFB6:;
    /* $CFB6: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_CFB7:;
    /* $CFB7: 9D */ maybe_trigger_vblank(5); nes_write((0x63C0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CFBA:;
    /* $CFBA: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FBC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD796, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xCFBA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_CFBD:;
    /* $CFBD: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_CFBE:;
    /* $CFBE: 85 */ maybe_trigger_vblank(3); nes_write(0x1F, g_cpu.A);
label_CFC0:;
    /* $CFC0: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_CFC1:;
    /* $CFC1: 85 */ maybe_trigger_vblank(3); nes_write(0x1E, g_cpu.A);
label_CFC3:;
    /* $CFC3: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_CFC5:;
    /* $CFC5: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCE13, -1); return;
}

void func_DDF3(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_DDF3");
#endif
label_DDF3:;
    /* $DDF3: DC */ maybe_trigger_vblank(4); (void)nes_read((0x40A0 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_DDF6:;
    /* $DDF6: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xDB40, -1); return;
}

void func_EC21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_EC21");
#endif
label_EC21:;
    /* $EC21: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x7918 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_EC24:;
    /* $EC24: 46 */ maybe_trigger_vblank(5); { uint16_t a=0xEC; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_EC26:;
    /* $EC26: 85 */ maybe_trigger_vblank(3); nes_write(0x12, g_cpu.A);
label_EC28:;
    /* $EC28: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0xCB); FLAG_NZ(g_cpu.A);
label_EC2A:;
    /* $EC2A: 79 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xEC4F + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_EC2D:;
    /* $EC2D: 85 */ maybe_trigger_vblank(3); nes_write(0x4C, g_cpu.A);
label_EC2F:;
    /* $EC2F: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C31); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA93D, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xEC2F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_EC32:;
    /* $EC32: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_EC37;
label_EC34:;
    /* $EC34: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_EC35:;
    /* $EC35: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0C10), -1); return; }
label_EC37:;
    /* $EC37: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C39); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F03B(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xEC37, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_EC3A:;
    /* $EC3A: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F061(); g_code_window_base = _swb; } return;
}

void func_D7F0(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D7F0");
#endif
label_D7F0:;
    /* $D7F0: A7 */ maybe_trigger_vblank(3); g_cpu.A = g_cpu.X = nes_read(0xCC); FLAG_NZ(g_cpu.A);
label_D7F2:;
    /* $D7F2: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_D7F3:;
    /* $D7F3: 85 */ maybe_trigger_vblank(3); nes_write(0x10, g_cpu.A);
label_D7F5:;
    /* $D7F5: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_D7F6:;
    /* $D7F6: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x10); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_D7F8:;
    /* $D7F8: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x02 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x02); g_cpu.A=r&0xFF; }
label_D7FA:;
    /* $D7FA: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x16); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_D7FC:;
    /* $D7FC: 85 */ maybe_trigger_vblank(3); nes_write(0x16, g_cpu.A);
label_D7FE:;
    /* $D7FE: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_D802;
label_D800:;
    /* $D800: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x17; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_D802:;
    /* $D802: 6C */ maybe_trigger_vblank(5); { uint16_t _jt = nes_read16zp(0x16); maybe_trigger_vblank(2); call_by_address_tail(_jt, -1); return; }
}

void func_CCEE(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_CCEE");
#endif
label_CCEE:;
    /* $CCEE: 6E */ maybe_trigger_vblank(6); { uint16_t a=0x3ABD; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_CCF1:;
    /* $CCF1: 61 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0x8D + g_cpu.X) & 0xFF)); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_CCF3:;
    /* $CCF3: 36 */ maybe_trigger_vblank(6); { uint16_t a=(0x60 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_CCF5:;
    /* $CCF5: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x62A2 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_CCF8:;
    /* $CCF8: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) goto label_CCFD;
label_CCFA:;
    /* $CCFA: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0CFC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xCD76, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xCCFA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_CCFD:;
    /* $CCFD: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x6036); FLAG_NZ(g_cpu.X);
label_CD00:;
    /* $CD00: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0CED), -1); return; }
label_CD02:;
    /* $CD02: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x6600); FLAG_NZ(g_cpu.A);
label_CD05:;
    /* $CD05: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_CD16;
label_CD07:;
    /* $CD07: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x49); FLAG_NZ(g_cpu.A);
label_CD09:;
    /* $CD09: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_CD0A:;
    /* $CD0A: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x38; FLAG_NZ(g_cpu.A);
label_CD0C:;
    /* $CD0C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0D0E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD796, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xCD0C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_CD0F:;
    /* $CD0F: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0D11); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA000, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xCD0F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_CD12:;
    /* $CD12: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_CD13:;
    /* $CD13: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0D15); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD796, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xCD13, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_CD16:;
    /* $CD16: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0D18); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD7AE, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xCD16, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_CD19:;
    /* $CD19: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x6035); FLAG_NZ(g_cpu.X);
label_CD1C:;
    /* $CD1C: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) goto label_CD6D;
label_CD1E:;
    /* $CD1E: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_CD1F:;
    /* $CD1F: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_CD20:;
    /* $CD20: 85 */ maybe_trigger_vblank(3); nes_write(0x6E, g_cpu.A);
label_CD22:;
    /* $CD22: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x615E + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_CD25:;
    /* $CD25: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x6170 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_CD28:;
    /* $CD28: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0D2A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD7A5, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xCD28, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_CD2B:;
    /* $CD2B: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x62FC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_CD2E:;
    /* $CD2E: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) goto label_CD66;
label_CD30:;
    /* $CD30: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0D32); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD787, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xCD30, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_CD33:;
    /* $CD33: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6182 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_CD36:;
    /* $CD36: 8D */ maybe_trigger_vblank(4); nes_write(0x6038, g_cpu.A);
label_CD39:;
    /* $CD39: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6194 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_CD3C:;
    /* $CD3C: 8D */ maybe_trigger_vblank(4); nes_write(0x6039, g_cpu.A);
label_CD3F:;
    /* $CD3F: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x62C6 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_CD42:;
    /* $CD42: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_CD44:;
    /* $CD44: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_CD66;
label_CD46:;
    /* $CD46: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_CD48:;
    /* $CD48: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_CD49:;
    /* $CD49: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_CD4C;
label_CD4B:;
    /* $CD4B: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_CD4C:;
    /* $CD4C: 84 */ maybe_trigger_vblank(3); nes_write(0x17, g_cpu.Y);
label_CD4E:;
    /* $CD4E: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_CD4F:;
    /* $CD4F: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x62D8 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_CD52:;
    /* $CD52: 85 */ maybe_trigger_vblank(3); nes_write(0x16, g_cpu.A);
label_CD54:;
    /* $CD54: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x17); FLAG_NZ(g_cpu.A);
label_CD56:;
    /* $CD56: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x62EA + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_CD59:;
    /* $CD59: 85 */ maybe_trigger_vblank(3); nes_write(0x17, g_cpu.A);
label_CD5B:;
    /* $CD5B: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_CD5D:;
    /* $CD5D: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_CD5F:;
    /* $CD5F: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_CD60:;
    /* $CD60: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_CD61:;
    /* $CD61: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_CD63:;
    /* $CD63: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0D65); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD7AB, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xCD63, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_CD66:;
    /* $CD66: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_CD67:;
    /* $CD67: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_CD68:;
    /* $CD68: BE */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0x62B4 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_CD6B:;
    /* $CD6B: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_CD1E;
    }
label_CD6D:;
    /* $CD6D: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_CD6F:;
    /* $CD6F: 8D */ maybe_trigger_vblank(4); nes_write(0x01A5, g_cpu.A);
label_CD72:;
    /* $CD72: EE */ maybe_trigger_vblank(6); { uint16_t a=0x603D; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_CD75:;
    /* $CD75: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_DAEC(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_DAEC");
#endif
label_DAEC:;
    /* $DAEC: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_DAED:;
    /* $DAED: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_EA18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_EA18");
#endif
label_EA18:;
    /* $EA18: 25 */ maybe_trigger_vblank(3); g_cpu.A &= nes_read(0x60); FLAG_NZ(g_cpu.A);
label_EA1A:;
    /* $EA1A: 8D */ maybe_trigger_vblank(4); nes_write(0x6026, g_cpu.A);
label_EA1D:;
    /* $EA1D: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xAAD2 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_EA20:;
    /* $EA20: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_EA22:;
    /* $EA22: 8D */ maybe_trigger_vblank(4); nes_write(0x6023, g_cpu.A);
label_EA25:;
    /* $EA25: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xAAD2 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_EA28:;
    /* $EA28: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_EA29:;
    /* $EA29: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_EA2A:;
    /* $EA2A: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_EA2B:;
    /* $EA2B: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_EA2C:;
    /* $EA2C: 8D */ maybe_trigger_vblank(4); nes_write(0x6024, g_cpu.A);
label_EA2F:;
    /* $EA2F: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xA9D2 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_EA32:;
    /* $EA32: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_EA33:;
    /* $EA33: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x057D); FLAG_NZ(g_cpu.A);
label_EA36:;
    /* $EA36: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A38); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F052(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xEA36, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_EA39:;
    /* $EA39: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x03); FLAG_NZ(g_cpu.Y);
label_EA3B:;
    /* $EA3B: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0xEF) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_EA3D:;
    /* $EA3D: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0xF0; FLAG_NZ(g_cpu.A);
label_EA3F:;
    /* $EA3F: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x08; FLAG_NZ(g_cpu.A);
label_EA41:;
    /* $EA41: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_EA42:;
    /* $EA42: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0xEF) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_EA44:;
    /* $EA44: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_EA45:;
    /* $EA45: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_EA46:;
    /* $EA46: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_EA47:;
    /* $EA47: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_EA48:;
    /* $EA48: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x08; FLAG_NZ(g_cpu.A);
label_EA4A:;
    /* $EA4A: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_EA4B:;
    /* $EA4B: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_EA4C:;
    /* $EA4C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A4E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xCBA2, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xEA4C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_EA4F:;
    /* $EA4F: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_EA51:;
    /* $EA51: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_EA84;
label_EA53:;
    /* $EA53: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_EA54:;
    /* $EA54: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x03); FLAG_NZ(g_cpu.A);
label_EA56:;
    /* $EA56: 99 */ maybe_trigger_vblank(5); nes_write((0x0576 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_EA59:;
    /* $EA59: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x04); FLAG_NZ(g_cpu.A);
label_EA5B:;
    /* $EA5B: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xB0; g_cpu.C=(g_cpu.A>=0xB0)?1:0; FLAG_NZ(r&0xFF); }
label_EA5D:;
    /* $EA5D: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_EA84;
label_EA5F:;
    /* $EA5F: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xE0; g_cpu.C=(g_cpu.A>=0xE0)?1:0; FLAG_NZ(r&0xFF); }
label_EA61:;
    /* $EA61: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_EA84;
label_EA63:;
    /* $EA63: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xD0; g_cpu.C=(g_cpu.A>=0xD0)?1:0; FLAG_NZ(r&0xFF); }
label_EA65:;
    /* $EA65: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_EA71;
label_EA67:;
    /* $EA67: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_EA68:;
    /* $EA68: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x80; FLAG_NZ(g_cpu.A);
label_EA6A:;
    /* $EA6A: 8D */ maybe_trigger_vblank(4); nes_write(0x059A, g_cpu.A);
label_EA6D:;
    /* $EA6D: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_EA6F:;
    /* $EA6F: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_EA76;
label_EA71:;
    /* $EA71: 8C */ maybe_trigger_vblank(4); nes_write(0x059A, g_cpu.Y);
label_EA74:;
    /* $EA74: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_EA76:;
    /* $EA76: 8D */ maybe_trigger_vblank(4); nes_write(0x059B, g_cpu.A);
label_EA79:;
    /* $EA79: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_EA7B:;
    /* $EA7B: 8D */ maybe_trigger_vblank(4); nes_write(0x66E9, g_cpu.A);
label_EA7E:;
    /* $EA7E: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6128 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_EA81:;
    /* $EA81: 8D */ maybe_trigger_vblank(4); nes_write(0x059C, g_cpu.A);
label_EA84:;
    /* $EA84: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x03); FLAG_NZ(g_cpu.Y);
label_EA86:;
    /* $EA86: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_D6A7(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D6A7");
#endif
label_D6A7:;
    /* $D6A7: 36 */ maybe_trigger_vblank(6); { uint16_t a=(0x60 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_D6A9:;
    /* $D6A9: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_D6AE;
label_D6AB:;
    /* $D6AB: 8D */ maybe_trigger_vblank(4); nes_write(0x6036, g_cpu.A);
label_D6AE:;
    /* $D6AE: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_EFA7(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_EFA7");
#endif
label_EFA7:;
    /* $EFA7: 86 */ maybe_trigger_vblank(3); nes_write(0x11, g_cpu.X);
label_EFA9:;
    /* $EFA9: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x4C); FLAG_NZ(g_cpu.X);
label_EFAB:;
    /* $EFAB: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x4B); FLAG_NZ(g_cpu.A);
label_EFAD:;
    /* $EFAD: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FAF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_ECF1(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xEFAD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_EFB0:;
    /* $EFB0: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0FA3), -1); return; }
label_EFB2:;
    /* $EFB2: CD */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x67ED); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_EFB5:;
    /* $EFB5: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_EFEC;
label_EFB7:;
    /* $EFB7: 84 */ maybe_trigger_vblank(3); nes_write(0x12, g_cpu.Y);
label_EFB9:;
    /* $EFB9: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_EFBA:;
    /* $EFBA: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x051E); FLAG_NZ(g_cpu.A);
label_EFBD:;
    /* $EFBD: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x02; g_cpu.C=(g_cpu.A>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_EFBF:;
    /* $EFBF: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_EFC7;
label_EFC1:;
    /* $EFC1: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_EFC2:;
    /* $EFC2: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_EFC3:;
    /* $EFC3: 6D */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x67EE); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_EFC6:;
    /* $EFC6: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_EFC7:;
    /* $EFC7: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x67F6 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_EFCA:;
    /* $EFCA: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xED55 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_EFCD:;
    /* $EFCD: 85 */ maybe_trigger_vblank(3); nes_write(0x16, g_cpu.A);
label_EFCF:;
    /* $EFCF: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xED65 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_EFD2:;
    /* $EFD2: 85 */ maybe_trigger_vblank(3); nes_write(0x17, g_cpu.A);
label_EFD4:;
    /* $EFD4: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x12); FLAG_NZ(g_cpu.A);
label_EFD6:;
    /* $EFD6: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x11); FLAG_NZ(g_cpu.Y);
label_EFD8:;
    /* $EFD8: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FDA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F071(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xEFD8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_EFDB:;
    /* $EFDB: 85 */ maybe_trigger_vblank(3); nes_write(0x10, g_cpu.A);
label_EFDD:;
    /* $EFDD: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_EFDE:;
    /* $EFDE: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_EFE0:;
    /* $EFE0: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_EFE1:;
    /* $EFE1: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x7F00 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_EFE4:;
    /* $EFE4: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x7F; g_cpu.C=(g_cpu.A>=0x7F)?1:0; FLAG_NZ(r&0xFF); }
label_EFE6:;
    /* $EFE6: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_EFEA;
label_EFE8:;
    /* $EFE8: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_EFEA:;
    /* $EFEA: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_EFEB:;
    /* $EFEB: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_EFEC:;
    /* $EFEC: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x67EF); FLAG_NZ(g_cpu.Y);
label_EFEF:;
    /* $EFEF: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x676C + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_EFF2:;
    /* $EFF2: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_EFF3:;
    /* $EFF3: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x4B); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_EFF5:;
    /* $EFF5: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_EFF6:;
    /* $EFF6: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x67F6 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_EFF9:;
    /* $EFF9: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xED55 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_EFFC:;
    /* $EFFC: 85 */ maybe_trigger_vblank(3); nes_write(0x16, g_cpu.A);
label_EFFE:;
    /* $EFFE: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xED65 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_F001:;
    /* $F001: 85 */ maybe_trigger_vblank(3); nes_write(0x17, g_cpu.A);
label_F003:;
    /* $F003: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x11); FLAG_NZ(g_cpu.A);
label_F005:;
    /* $F005: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_F006:;
    /* $F006: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_F007:;
    /* $F007: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_F008:;
    /* $F008: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_F009:;
    /* $F009: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0xB0; FLAG_NZ(g_cpu.A);
label_F00B:;
    /* $F00B: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_F00C:;
    /* $F00C: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_F00E:;
    /* $F00E: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_F00F:;
    /* $F00F: BE */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0x7F00 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_F012:;
    /* $F012: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x7F; g_cpu.C=(g_cpu.X>=0x7F)?1:0; FLAG_NZ(r&0xFF); }
label_F014:;
    /* $F014: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_F01A;
label_F016:;
    /* $F016: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_F018:;
    /* $F018: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_F023;
label_F01A:;
    /* $F01A: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x83D3 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_F01D:;
    /* $F01D: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x80; FLAG_NZ(g_cpu.A);
label_F01F:;
    /* $F01F: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_F023;
label_F021:;
    /* $F021: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x30; FLAG_NZ(g_cpu.A);
label_F023:;
    /* $F023: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_F024:;
    /* $F024: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_F0DF(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F0DF");
#endif
label_F0DF:;
    /* $F0DF: 06 */ maybe_trigger_vblank(5); { uint16_t a=0xD0; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_F0E1:;
    /* $F0E1: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x10E3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E0BD(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xF0E1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_F0E4:;
    /* $F0E4: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_CD7F(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_CD7F");
#endif
label_CD7F:;
    /* $CD7F: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8461, -1); return;
}

void func_E87E(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_E87E");
#endif
label_E87E:;
    /* $E87E: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0xA5 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_E880:;
    /* $E880: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0xCD; g_cpu.C=(g_cpu.X>=0xCD)?1:0; FLAG_NZ(r&0xFF); }
label_E882:;
    /* $E882: 71 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0x05) + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_E884:;
    /* $E884: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_E8A3;
label_E886:;
    /* $E886: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0571); FLAG_NZ(g_cpu.A);
label_E889:;
    /* $E889: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_E88A:;
    /* $E88A: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x08; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_E88C:;
    /* $E88C: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_E88D:;
    /* $E88D: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0572); FLAG_NZ(g_cpu.A);
label_E890:;
    /* $E890: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x00; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_E892:;
    /* $E892: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0894); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EB59(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xE892, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_E895:;
    /* $E895: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_E896:;
    /* $E896: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x08; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_E898:;
    /* $E898: 8D */ maybe_trigger_vblank(4); nes_write(0x0571, g_cpu.A);
label_E89B:;
    /* $E89B: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0876), -1); return; }
label_E89D:;
    /* $E89D: CE */ maybe_trigger_vblank(6); { uint16_t a=0x0572; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_E8A0:;
    /* $E8A0: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E876(); g_code_window_base = _swb; } return;
label_E8A3:;
    /* $E8A3: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0571); FLAG_NZ(g_cpu.A);
label_E8A6:;
    /* $E8A6: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_E8A7:;
    /* $E8A7: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0xB8 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0xB8); g_cpu.A=r&0xFF; }
label_E8A9:;
    /* $E8A9: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_E8AA:;
    /* $E8AA: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0572); FLAG_NZ(g_cpu.A);
label_E8AD:;
    /* $E8AD: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_E8AF:;
    /* $E8AF: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x08B1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EB59(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xE8AF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_E8B2:;
    /* $E8B2: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_E8B3:;
    /* $E8B3: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x08 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x08); g_cpu.A=r&0xFF; }
label_E8B5:;
    /* $E8B5: 8D */ maybe_trigger_vblank(4); nes_write(0x0571, g_cpu.A);
label_E8B8:;
    /* $E8B8: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0876), -1); return; }
label_E8BA:;
    /* $E8BA: EE */ maybe_trigger_vblank(6); { uint16_t a=0x0572; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_E8BD:;
    /* $E8BD: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E876(); g_code_window_base = _swb; } return;
}

void func_D08E(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D08E");
#endif
label_D08E:;
    /* $D08E: 6C */ maybe_trigger_vblank(5); { uint16_t _jt = nes_read16_jmpbug(0xA962); maybe_trigger_vblank(2); call_by_address_tail(_jt, -1); return; }
}

void func_D18E(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D18E");
#endif
label_D18E:;
    /* $D18E: 50 */ maybe_trigger_vblank(2); if (!g_cpu.V) goto label_D1F0;
label_D190:;
    /* $D190: 9D */ maybe_trigger_vblank(5); nes_write((0x6050 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_D193:;
    /* $D193: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_D194:;
    /* $D194: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D196:;
    /* $D196: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x6062 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_D199:;
    /* $D199: 9D */ maybe_trigger_vblank(5); nes_write((0x6062 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_D19C:;
    /* $D19C: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_D19E:;
    /* $D19E: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCE13, -1); return;
label_D1F0:;
    /* $D1F0: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xB1 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_D1F2:;
    /* $D1F2: 1E */ maybe_trigger_vblank(7); { uint16_t a=(0x388D + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_D1F5:;
    /* $D1F5: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_CFAD(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_CFAD");
#endif
label_CFAD:;
    /* $CFAD: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x63; g_cpu.C=(g_cpu.Y>=0x63)?1:0; FLAG_NZ(r&0xFF); }
label_CFAF:;
    /* $CFAF: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x20) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_CFB1:;
    /* $CFB1: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_CFB2:;
    /* $CFB2: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_CFB3:;
    /* $CFB3: 9D */ maybe_trigger_vblank(5); nes_write((0x6340 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CFB6:;
    /* $CFB6: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_CFB7:;
    /* $CFB7: 9D */ maybe_trigger_vblank(5); nes_write((0x63C0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CFBA:;
    /* $CFBA: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FBC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD796, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xCFBA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_CFBD:;
    /* $CFBD: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_CFBE:;
    /* $CFBE: 85 */ maybe_trigger_vblank(3); nes_write(0x1F, g_cpu.A);
label_CFC0:;
    /* $CFC0: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_CFC1:;
    /* $CFC1: 85 */ maybe_trigger_vblank(3); nes_write(0x1E, g_cpu.A);
label_CFC3:;
    /* $CFC3: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_CFC5:;
    /* $CFC5: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCE13, -1); return;
}

void func_E625(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_E625");
#endif
label_E625:;
    /* $E625: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x12; FLAG_NZ(g_cpu.A);
label_E627:;
    /* $E627: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0629); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F025(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xE627, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_E62A:;
    /* $E62A: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x13; FLAG_NZ(g_cpu.A);
label_E62C:;
    /* $E62C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x062E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F04B(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xE62C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_E62F:;
    /* $E62F: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0631); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA778, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xE62F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_E632:;
    /* $E632: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0634); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F03B(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xE632, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_E635:;
    /* $E635: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F061(); g_code_window_base = _swb; } return;
}

void func_E4BC(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_E4BC");
#endif
label_E4BC:;
    /* $E4BC: 5D */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xCAE4 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_E4BF:;
    /* $E4BF: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_E4D7;
label_E4C1:;
    /* $E4C1: CE */ maybe_trigger_vblank(6); { uint16_t a=0x0599; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_E4C4:;
    /* $E4C4: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_E4C9;
label_E4C6:;
    /* $E4C6: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E566(); g_code_window_base = _swb; } return;
label_E4C9:;
    /* $E4C9: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0596); FLAG_NZ(g_cpu.A);
label_E4CC:;
    /* $E4CC: 8D */ maybe_trigger_vblank(4); nes_write(0x0597, g_cpu.A);
label_E4CF:;
    /* $E4CF: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_E4D1:;
    /* $E4D1: 8D */ maybe_trigger_vblank(4); nes_write(0x055F, g_cpu.A);
label_E4D4:;
    /* $E4D4: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E45D(); g_code_window_base = _swb; } return;
label_E4D7:;
    /* $E4D7: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_E4D8:;
    /* $E4D8: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_E4E9;
label_E4DA:;
    /* $E4DA: 20 */ maybe_trigger_vblank(6); /* trampoline $D805 (mmc3 $A000): target=$A7FA raw_bank=$18 -> func_87FA_b12 */
{ uint8_t _sa=g_cpu.A,_sx=g_cpu.X,_sy=g_cpu.Y;
  uint8_t _sbank=g_ram[0x0049];
  g_cpu.A=0x18; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; func_D796();
  g_cpu.A=_sa; g_cpu.X=_sx; g_cpu.Y=_sy;
  g_ram[0x100+g_cpu.S]=0; g_cpu.S--; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; func_87FA_b12();
  g_cpu.A=_sbank; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; func_D796(); }
label_E4E0:;
    /* $E4E0: 20 */ maybe_trigger_vblank(6); /* trampoline $D805 (mmc3 $A000): target=$BDA0 raw_bank=$3D -> func_BDA0_b30 */
{ uint8_t _sa=g_cpu.A,_sx=g_cpu.X,_sy=g_cpu.Y;
  uint8_t _sbank=g_ram[0x0049];
  g_cpu.A=0x3D; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; func_D796();
  g_cpu.A=_sa; g_cpu.X=_sx; g_cpu.Y=_sy;
  g_ram[0x100+g_cpu.S]=0; g_cpu.S--; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; func_BDA0_b30();
  g_cpu.A=_sbank; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; func_D796(); }
label_E4E6:;
    /* $E4E6: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E452(); g_code_window_base = _swb; } return;
label_E4E9:;
    /* $E4E9: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_E4EA:;
    /* $E4EA: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_E53B;
label_E4EC:;
    /* $E4EC: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x055F); FLAG_NZ(g_cpu.A);
label_E4EF:;
    /* $E4EF: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x00; g_cpu.C=(g_cpu.A>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_E4F1:;
    /* $E4F1: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_E4FD;
label_E4F3:;
    /* $E4F3: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x055E); FLAG_NZ(g_cpu.A);
label_E4F6:;
    /* $E4F6: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x0C; g_cpu.C=(g_cpu.A>=0x0C)?1:0; FLAG_NZ(r&0xFF); }
label_E4F8:;
    /* $E4F8: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_E4FD;
label_E4FA:;
    /* $E4FA: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E45D(); g_code_window_base = _swb; } return;
label_E4FD:;
    /* $E4FD: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0596); FLAG_NZ(g_cpu.A);
label_E500:;
    /* $E500: 8D */ maybe_trigger_vblank(4); nes_write(0x0597, g_cpu.A);
label_E503:;
    /* $E503: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x0558); FLAG_NZ(g_cpu.Y);
label_E506:;
    /* $E506: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x0520); FLAG_NZ(g_cpu.X);
label_E509:;
    /* $E509: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x0531 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_E50C:;
    /* $E50C: 1D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0xCABE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_E50F:;
    /* $E50F: 99 */ maybe_trigger_vblank(5); nes_write((0x0531 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_E512:;
    /* $E512: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_E514:;
    /* $E514: 8D */ maybe_trigger_vblank(4); nes_write(0x055F, g_cpu.A);
label_E517:;
    /* $E517: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0519); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E581(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xE517, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_E51A:;
    /* $E51A: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0520); FLAG_NZ(g_cpu.A);
label_E51D:;
    /* $E51D: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x07; g_cpu.C=(g_cpu.A>=0x07)?1:0; FLAG_NZ(r&0xFF); }
label_E51F:;
    /* $E51F: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_E524;
label_E521:;
    /* $E521: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E45D(); g_code_window_base = _swb; } return;
label_E524:;
    /* $E524: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x0558); FLAG_NZ(g_cpu.Y);
label_E527:;
    /* $E527: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_E528:;
    /* $E528: 8C */ maybe_trigger_vblank(4); nes_write(0x0557, g_cpu.Y);
label_E52B:;
    /* $E52B: 8C */ maybe_trigger_vblank(4); nes_write(0x79FB, g_cpu.Y);
label_E52E:;
    /* $E52E: 8C */ maybe_trigger_vblank(4); nes_write(0x0528, g_cpu.Y);
label_E531:;
    /* $E531: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x07; g_cpu.C=(g_cpu.Y>=0x07)?1:0; FLAG_NZ(r&0xFF); }
label_E533:;
    /* $E533: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_E538;
label_E535:;
    /* $E535: 8C */ maybe_trigger_vblank(4); nes_write(0x0558, g_cpu.Y);
label_E538:;
    /* $E538: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E43A(); g_code_window_base = _swb; } return;
label_E53B:;
    /* $E53B: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_E53C:;
    /* $E53C: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_E541;
label_E53E:;
    /* $E53E: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E452(); g_code_window_base = _swb; } return;
label_E541:;
    /* $E541: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_E542:;
    /* $E542: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_E54D;
label_E544:;
    /* $E544: 20 */ maybe_trigger_vblank(6); /* trampoline $D805 (mmc3 $A000): target=$BF65 raw_bank=$3D -> func_BF65_b30 */
{ uint8_t _sa=g_cpu.A,_sx=g_cpu.X,_sy=g_cpu.Y;
  uint8_t _sbank=g_ram[0x0049];
  g_cpu.A=0x3D; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; func_D796();
  g_cpu.A=_sa; g_cpu.X=_sx; g_cpu.Y=_sy;
  g_ram[0x100+g_cpu.S]=0; g_cpu.S--; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; func_BF65_b30();
  g_cpu.A=_sbank; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; func_D796(); }
label_E54A:;
    /* $E54A: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E452(); g_code_window_base = _swb; } return;
label_E54D:;
    /* $E54D: EE */ maybe_trigger_vblank(6); { uint16_t a=0x6601; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_E550:;
    /* $E550: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x6601); FLAG_NZ(g_cpu.A);
label_E553:;
    /* $E553: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0555); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E5B1(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xE553, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_E556:;
    /* $E556: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x6601); FLAG_NZ(g_cpu.A);
label_E559:;
    /* $E559: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x07; g_cpu.C=(g_cpu.A>=0x07)?1:0; FLAG_NZ(r&0xFF); }
label_E55B:;
    /* $E55B: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_E54D;
    }
label_E55D:;
    /* $E55D: 20 */ maybe_trigger_vblank(6); /* trampoline $D805 (mmc3 $A000): target=$A2EE raw_bank=$18 -> func_82EE_b12 */
{ uint8_t _sa=g_cpu.A,_sx=g_cpu.X,_sy=g_cpu.Y;
  uint8_t _sbank=g_ram[0x0049];
  g_cpu.A=0x18; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; func_D796();
  g_cpu.A=_sa; g_cpu.X=_sx; g_cpu.Y=_sy;
  g_ram[0x100+g_cpu.S]=0; g_cpu.S--; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; func_82EE_b12();
  g_cpu.A=_sbank; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; func_D796(); }
label_E563:;
    /* $E563: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E45D(); g_code_window_base = _swb; } return;
}

void func_EA78(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_EA78");
#endif
label_EA78:;
    /* $EA78: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xA9); FLAG_NZ(g_cpu.A);
label_EA7A:;
    /* $EA7A: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xEA7A); return;
}

void func_D948(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D948");
#endif
label_D948:;
    /* $D948: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xD8D5, -1); return;
}

void func_EDBC(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_EDBC");
#endif
label_EDBC:;
    /* $EDBC: 06 */ maybe_trigger_vblank(5); { uint16_t a=0xD0; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_EDBE:;
    /* $EDBE: 11 */ maybe_trigger_vblank(5); g_cpu.A |= nes_read((nes_read16zp(0xA9) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_EDC0:;
    /* $EDC0: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xEDC0); return;
}

void func_EF78(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_EF78");
#endif
label_EF78:;
    /* $EF78: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_EF81;
label_EF7A:;
    /* $EF7A: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_EF7B:;
    /* $EF7B: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x01); FLAG_NZ(g_cpu.A);
label_EF7D:;
    /* $EF7D: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xB8; g_cpu.C=(g_cpu.A>=0xB8)?1:0; FLAG_NZ(r&0xFF); }
label_EF7F:;
    /* $EF7F: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_EF84;
label_EF81:;
    /* $EF81: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F83); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8000, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xEF81, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_EF84:;
    /* $EF84: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_D758(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D758");
#endif
label_D758:;
    /* $D758: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_D759:;
    /* $D759: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x00; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_D75B:;
    /* $D75B: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_D75C:;
    /* $D75C: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6320 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D75F:;
    /* $D75F: C5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x12); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_D761:;
    /* $D761: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_D759;
    }
label_D763:;
    /* $D763: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_D765:;
    /* $D765: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_D753(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D753");
#endif
label_D753:;
    /* $D753: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xC561, -1); return;
}

void func_F477(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F477");
#endif
label_F477:;
    /* $F477: 84 */ maybe_trigger_vblank(3); nes_write(0xF4, g_cpu.Y);
label_F479:;
    /* $F479: 85 */ maybe_trigger_vblank(3); nes_write(0x01, g_cpu.A);
label_F47B:;
    /* $F47B: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xF49C + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_F47E:;
    /* $F47E: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_F47F:;
    /* $F47F: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xF490 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_F482:;
    /* $F482: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_F483:;
    /* $F483: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _lo=g_ram[0x100+g_cpu.S]; g_cpu.S++; uint8_t _hi=g_ram[0x100+g_cpu.S]; call_by_address(((uint16_t)_hi<<8|_lo)+1); }

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_EE71(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_EE71");
#endif
label_EE71:;
    /* $EE71: 70 */ maybe_trigger_vblank(2); if (g_cpu.V) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0DF8), -1); return; }
label_EE73:;
    /* $EE73: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xEE73); return;
}

void func_DC2D(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_DC2D");
#endif
label_DC2D:;
    /* $DC2D: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_DC2F:;
    /* $DC2F: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x68); FLAG_NZ(g_cpu.X);
label_DC31:;
    /* $DC31: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_DC33:;
    /* $DC33: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_DC35:;
    /* $DC35: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_DC36:;
    /* $DC36: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x603D); FLAG_NZ(g_cpu.A);
label_DC39:;
    /* $DC39: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_DC3A:;
    /* $DC3A: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_DC94;
label_DC3C:;
    /* $DC3C: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_DC3E:;
    /* $DC3E: 85 */ maybe_trigger_vblank(3); nes_write(0x01, g_cpu.A);
label_DC40:;
    /* $DC40: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_DC42:;
    /* $DC42: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_DC46;
label_DC44:;
    /* $DC44: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x01; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_DC46:;
    /* $DC46: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_DC47:;
    /* $DC47: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_DC48:;
    /* $DC48: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x6A); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_DC4A:;
    /* $DC4A: 9D */ maybe_trigger_vblank(5); nes_write((0x0203 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_DC4D:;
    /* $DC4D: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x01); FLAG_NZ(g_cpu.A);
label_DC4F:;
    /* $DC4F: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x6B); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_DC51:;
    /* $DC51: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_DC85;
label_DC53:;
    /* $DC53: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_DC55:;
    /* $DC55: 85 */ maybe_trigger_vblank(3); nes_write(0x02, g_cpu.A);
label_DC57:;
    /* $DC57: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_DC59:;
    /* $DC59: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_DC5D;
label_DC5B:;
    /* $DC5B: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x02; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_DC5D:;
    /* $DC5D: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_DC5E:;
    /* $DC5E: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_DC5F:;
    /* $DC5F: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x6C); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_DC61:;
    /* $DC61: 9D */ maybe_trigger_vblank(5); nes_write((0x0200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_DC64:;
    /* $DC64: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x02); FLAG_NZ(g_cpu.A);
label_DC66:;
    /* $DC66: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x6D); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_DC68:;
    /* $DC68: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_DC86;
label_DC6A:;
    /* $DC6A: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_DC6C:;
    /* $DC6C: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0x01; FLAG_NZ(g_cpu.A);
label_DC6E:;
    /* $DC6E: 9D */ maybe_trigger_vblank(5); nes_write((0x0201 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_DC71:;
    /* $DC71: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_DC72:;
    /* $DC72: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_DC74:;
    /* $DC74: 2D */ maybe_trigger_vblank(4); g_cpu.A &= nes_read(0x01A6); FLAG_NZ(g_cpu.A);
label_DC77:;
    /* $DC77: 0D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read(0x01A7); FLAG_NZ(g_cpu.A);
label_DC7A:;
    /* $DC7A: 9D */ maybe_trigger_vblank(5); nes_write((0x0202 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_DC7D:;
    /* $DC7D: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_DC7E:;
    /* $DC7E: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_DC7F:;
    /* $DC7F: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_DC80:;
    /* $DC80: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_DC81:;
    /* $DC81: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_DC82:;
    /* $DC82: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xDC8D, -1); return;
label_DC85:;
    /* $DC85: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_DC86:;
    /* $DC86: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_DC87:;
    /* $DC87: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_DC88:;
    /* $DC88: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xF0; FLAG_NZ(g_cpu.A);
label_DC8A:;
    /* $DC8A: 9D */ maybe_trigger_vblank(5); nes_write((0x0200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_DC8D:;
    /* $DC8D: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x00; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_DC8F:;
    /* $DC8F: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_DC3C;
    }
label_DC91:;
    /* $DC91: 86 */ maybe_trigger_vblank(3); nes_write(0x68, g_cpu.X);
label_DC93:;
    /* $DC93: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_DC94:;
    /* $DC94: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_DC96:;
    /* $DC96: 85 */ maybe_trigger_vblank(3); nes_write(0x01, g_cpu.A);
label_DC98:;
    /* $DC98: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_DC9A:;
    /* $DC9A: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_DC9E;
label_DC9C:;
    /* $DC9C: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x01; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_DC9E:;
    /* $DC9E: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_DC9F:;
    /* $DC9F: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_DCA0:;
    /* $DCA0: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x6A); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_DCA2:;
    /* $DCA2: 9D */ maybe_trigger_vblank(5); nes_write((0x0303 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_DCA5:;
    /* $DCA5: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x01); FLAG_NZ(g_cpu.A);
label_DCA7:;
    /* $DCA7: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x6B); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_DCA9:;
    /* $DCA9: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_DCDD;
label_DCAB:;
    /* $DCAB: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_DCAD:;
    /* $DCAD: 85 */ maybe_trigger_vblank(3); nes_write(0x02, g_cpu.A);
label_DCAF:;
    /* $DCAF: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_DCB1:;
    /* $DCB1: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_DCB5;
label_DCB3:;
    /* $DCB3: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x02; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_DCB5:;
    /* $DCB5: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_DCB6:;
    /* $DCB6: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_DCB7:;
    /* $DCB7: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x6C); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_DCB9:;
    /* $DCB9: 9D */ maybe_trigger_vblank(5); nes_write((0x0300 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_DCBC:;
    /* $DCBC: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x02); FLAG_NZ(g_cpu.A);
label_DCBE:;
    /* $DCBE: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x6D); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_DCC0:;
    /* $DCC0: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_DCDE;
label_DCC2:;
    /* $DCC2: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_DCC4:;
    /* $DCC4: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0x01; FLAG_NZ(g_cpu.A);
label_DCC6:;
    /* $DCC6: 9D */ maybe_trigger_vblank(5); nes_write((0x0301 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_DCC9:;
    /* $DCC9: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_DCCA:;
    /* $DCCA: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_DCCC:;
    /* $DCCC: 2D */ maybe_trigger_vblank(4); g_cpu.A &= nes_read(0x01A6); FLAG_NZ(g_cpu.A);
label_DCCF:;
    /* $DCCF: 0D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read(0x01A7); FLAG_NZ(g_cpu.A);
label_DCD2:;
    /* $DCD2: 9D */ maybe_trigger_vblank(5); nes_write((0x0302 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_DCD5:;
    /* $DCD5: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_DCD6:;
    /* $DCD6: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_DCD7:;
    /* $DCD7: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_DCD8:;
    /* $DCD8: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_DCD9:;
    /* $DCD9: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_DCDA:;
    /* $DCDA: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xDCE5, -1); return;
label_DCDD:;
    /* $DCDD: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_DCDE:;
    /* $DCDE: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_DCDF:;
    /* $DCDF: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_DCE0:;
    /* $DCE0: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xF0; FLAG_NZ(g_cpu.A);
label_DCE2:;
    /* $DCE2: 9D */ maybe_trigger_vblank(5); nes_write((0x0300 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_DCE5:;
    /* $DCE5: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x00; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_DCE7:;
    /* $DCE7: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_DC94;
    }
label_DCE9:;
    /* $DCE9: 86 */ maybe_trigger_vblank(3); nes_write(0x68, g_cpu.X);
label_DCEB:;
    /* $DCEB: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_DFF3(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_DFF3");
#endif
label_DFF3:;
    /* $DFF3: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x62; FLAG_NZ(g_cpu.X);
label_DFF5:;
    /* $DFF5: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x613A + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_DFF8:;
    /* $DFF8: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x1FE8), -1); return; }
label_DFFA:;
    /* $DFFA: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_FCF9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FCF9");
#endif
label_FCF9:;
    /* $FCF9: 56 */ maybe_trigger_vblank(6); { uint16_t a=(0x5D + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_FCFB:;
    /* $FCFB: EB */ maybe_trigger_vblank(2); { uint8_t m=0xF9; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_FCFD:;
    /* $FCFD: 9D */ maybe_trigger_vblank(5); nes_write((0xBF3C + g_cpu.X) & 0xFFFF, g_cpu.A);
label_FD00:;
    /* $FD00: ED */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0xD7E7); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_FD03:;
    /* $FD03: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FD04:;
    /* $FD04: 6C */ maybe_trigger_vblank(5); { uint16_t _jt = nes_read16_jmpbug(0x1659); maybe_trigger_vblank(2); call_by_address_tail(_jt, -1); return; }
}

void func_E283(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_E283");
#endif
label_E283:;
    /* $E283: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_E285:;
    /* $E285: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_E286:;
    /* $E286: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_E288:;
    /* $E288: 9D */ maybe_trigger_vblank(5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_E28B:;
    /* $E28B: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_E28C:;
    /* $E28C: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_E28E:;
    /* $E28E: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_E290:;
    /* $E290: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_E292:;
    /* $E292: 9D */ maybe_trigger_vblank(5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_E295:;
    /* $E295: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E265(); g_code_window_base = _swb; } return;
}

void func_EF42(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_EF42");
#endif
label_EF42:;
    /* $EF42: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0EC9), -1); return; }
label_EF44:;
    /* $EF44: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xEF44); return;
}

void func_ED86(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_ED86");
#endif
label_ED86:;
    /* $ED86: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0D12), -1); return; }
label_ED88:;
    /* $ED88: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_ED89:;
    /* $ED89: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_F362(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F362");
#endif
label_F362:;
    /* $F362: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x12); FLAG_NZ(g_cpu.A);
label_F364:;
    /* $F364: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F633(); g_code_window_base = _swb; } return;
}

void func_F90D(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F90D");
#endif
label_F90D:;
    /* $F90D: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x80 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_F90F:;
    /* $F90F: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1911); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8153, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xF90F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_F912:;
    /* $F912: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x87; FLAG_NZ(g_cpu.X);
label_F914:;
    /* $F914: 86 */ maybe_trigger_vblank(3); nes_write(0x38, g_cpu.X);
label_F916:;
    /* $F916: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_F917:;
    /* $F917: 85 */ maybe_trigger_vblank(3); nes_write(0x49, g_cpu.A);
label_F919:;
    /* $F919: 8E */ maybe_trigger_vblank(4); nes_write(0x8000, g_cpu.X);
label_F91C:;
    /* $F91C: 8D */ maybe_trigger_vblank(4); nes_write(0x8001, g_cpu.A);
label_F91F:;
    /* $F91F: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x86; FLAG_NZ(g_cpu.X);
label_F921:;
    /* $F921: 86 */ maybe_trigger_vblank(3); nes_write(0x38, g_cpu.X);
label_F923:;
    /* $F923: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_F924:;
    /* $F924: 85 */ maybe_trigger_vblank(3); nes_write(0x48, g_cpu.A);
label_F926:;
    /* $F926: 8E */ maybe_trigger_vblank(4); nes_write(0x8000, g_cpu.X);
label_F929:;
    /* $F929: 8D */ maybe_trigger_vblank(4); nes_write(0x8001, g_cpu.A);
label_F92C:;
    /* $F92C: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_F92D:;
    /* $F92D: 85 */ maybe_trigger_vblank(3); nes_write(0x38, g_cpu.A);
label_F92F:;
    /* $F92F: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_DA63(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_DA63");
#endif
label_DA63:;
    /* $DA63: B4 */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x62 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.Y);
label_DA65:;
    /* $DA65: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x1A59), -1); return; }
label_DA67:;
    /* $DA67: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x11); FLAG_NZ(g_cpu.X);
label_DA69:;
    /* $DA69: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_DA6A:;
    /* $DA6A: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) goto label_DA78;
label_DA6C:;
    /* $DA6C: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x62B4 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_DA6F:;
    /* $DA6F: 9D */ maybe_trigger_vblank(5); nes_write((0x62B4 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_DA72:;
    /* $DA72: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_DA73:;
    /* $DA73: 99 */ maybe_trigger_vblank(5); nes_write((0x62B4 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_DA76:;
    /* $DA76: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_DA81;
label_DA78:;
    /* $DA78: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x6035); FLAG_NZ(g_cpu.A);
label_DA7B:;
    /* $DA7B: 9D */ maybe_trigger_vblank(5); nes_write((0x62B4 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_DA7E:;
    /* $DA7E: 8E */ maybe_trigger_vblank(4); nes_write(0x6035, g_cpu.X);
label_DA81:;
    /* $DA81: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x11); FLAG_NZ(g_cpu.X);
label_DA83:;
    /* $DA83: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x613A + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_DA86:;
    /* $DA86: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x1A33), -1); return; }
label_DA88:;
    /* $DA88: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_EA62(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_EA62");
#endif
label_EA62:;
    /* $EA62: 21 */ maybe_trigger_vblank(6); g_cpu.A &= nes_read(nes_read16zp((0xC9 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_EA64:;
    /* $EA64: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x09F6), -1); return; }
label_EA66:;
    /* $EA66: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_EA67:;
    /* $EA67: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_EA68:;
    /* $EA68: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x80; FLAG_NZ(g_cpu.A);
label_EA6A:;
    /* $EA6A: 8D */ maybe_trigger_vblank(4); nes_write(0x059A, g_cpu.A);
label_EA6D:;
    /* $EA6D: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_EA6F:;
    /* $EA6F: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_EA76;
label_EA71:;
    /* $EA71: 8C */ maybe_trigger_vblank(4); nes_write(0x059A, g_cpu.Y);
label_EA74:;
    /* $EA74: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_EA76:;
    /* $EA76: 8D */ maybe_trigger_vblank(4); nes_write(0x059B, g_cpu.A);
label_EA79:;
    /* $EA79: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_EA7B:;
    /* $EA7B: 8D */ maybe_trigger_vblank(4); nes_write(0x66E9, g_cpu.A);
label_EA7E:;
    /* $EA7E: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6128 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_EA81:;
    /* $EA81: 8D */ maybe_trigger_vblank(4); nes_write(0x059C, g_cpu.A);
label_EA84:;
    /* $EA84: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x03); FLAG_NZ(g_cpu.Y);
label_EA86:;
    /* $EA86: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_D794(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D794");
#endif
label_D794:;
    /* $D794: 80 */ maybe_trigger_vblank(2); /* NOP */
label_D796:;
    /* $D796: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_D797:;
    /* $D797: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x87; FLAG_NZ(g_cpu.A);
label_D799:;
    /* $D799: 85 */ maybe_trigger_vblank(3); nes_write(0x38, g_cpu.A);
label_D79B:;
    /* $D79B: 8D */ maybe_trigger_vblank(4); nes_write(0x8000, g_cpu.A);
label_D79E:;
    /* $D79E: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_D79F:;
    /* $D79F: 85 */ maybe_trigger_vblank(3); nes_write(0x49, g_cpu.A);
label_D7A1:;
    /* $D7A1: 8D */ maybe_trigger_vblank(4); nes_write(0x8001, g_cpu.A);
label_D7A4:;
    /* $D7A4: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_E08F(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_E08F");
#endif
label_E08F:;
    /* $E08F: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0036), -1); return; }
label_E091:;
    /* $E091: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0xD9; FLAG_NZ(g_cpu.A);
label_E093:;
    /* $E093: E2 */ maybe_trigger_vblank(2); /* NOP */
label_E095:;
    /* $E095: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_E0A0;
label_E097:;
    /* $E097: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_E0A3;
label_E099:;
    /* $E099: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x08); FLAG_NZ(g_cpu.A);
label_E09B:;
    /* $E09B: D9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xE0D1 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_E09E:;
    /* $E09E: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_E0A3;
label_E0A0:;
    /* $E0A0: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_E0A1:;
    /* $E0A1: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0090), -1); return; }
label_E0A3:;
    /* $E0A3: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_E0A4:;
    /* $E0A4: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_E0A5:;
    /* $E0A5: 85 */ maybe_trigger_vblank(3); nes_write(0x10, g_cpu.A);
label_E0A7:;
    /* $E0A7: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_E0A8:;
    /* $E0A8: 46 */ maybe_trigger_vblank(5); { uint16_t a=0x10; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_E0AA:;
    /* $E0AA: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_E0B2;
label_E0AC:;
    /* $E0AC: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_E0AE:;
    /* $E0AE: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x11; FLAG_NZ(g_cpu.A);
label_E0B0:;
    /* $E0B0: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x00); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_E0B2:;
    /* $E0B2: 46 */ maybe_trigger_vblank(5); { uint16_t a=0x10; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_E0B4:;
    /* $E0B4: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_E0BC;
label_E0B6:;
    /* $E0B6: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_E0B8:;
    /* $E0B8: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x11; FLAG_NZ(g_cpu.A);
label_E0BA:;
    /* $E0BA: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x00); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_E0BC:;
    /* $E0BC: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_E0BD:;
    /* $E0BD: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xE0CD + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_E0C0:;
    /* $E0C0: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x3F; FLAG_NZ(g_cpu.A);
label_E0C2:;
    /* $E0C2: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_E0C3:;
    /* $E0C3: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_E0C4:;
    /* $E0C4: 85 */ maybe_trigger_vblank(3); nes_write(0x10, g_cpu.A);
label_E0C6:;
    /* $E0C6: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_E0C7:;
    /* $E0C7: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_E0C8:;
    /* $E0C8: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_E0C9:;
    /* $E0C9: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_E0CA:;
    /* $E0CA: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_E0CC:;
    /* $E0CC: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_CDF6(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_CDF6");
#endif
label_CDF6:;
    /* $CDF6: CE */ maybe_trigger_vblank(6); { uint16_t a=0x388D; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_CDF9:;
    /* $CDF9: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_DF96(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_DF96");
#endif
label_DF96:;
    /* $DF96: 1E */ maybe_trigger_vblank(7); { uint16_t a=(0x02B0 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_DF99:;
    /* $DF99: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x1F; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_DF9B:;
    /* $DF9B: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6F); FLAG_NZ(g_cpu.X);
label_DF9D:;
    /* $DF9D: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_DF9F:;
    /* $DF9F: 9D */ maybe_trigger_vblank(5); nes_write((0x6360 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_DFA2:;
    /* $DFA2: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_D19B(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D19B");
#endif
label_D19B:;
    /* $D19B: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_E39C(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_E39C");
#endif
label_E39C:;
    /* $E39C: 94 */ maybe_trigger_vblank(4); nes_write((0x05 + g_cpu.X) & 0xFF, g_cpu.Y);
label_E39E:;
    /* $E39E: 8D */ maybe_trigger_vblank(4); nes_write(0x0594, g_cpu.A);
label_E3A1:;
    /* $E3A1: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_E3A6;
label_E3A3:;
    /* $E3A3: EE */ maybe_trigger_vblank(6); { uint16_t a=0x0595; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_E3A6:;
    /* $E3A6: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_F80E(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F80E");
#endif
label_F80E:;
    /* $F80E: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_F80F:;
    /* $F80F: 8E */ maybe_trigger_vblank(4); nes_write(0x8000, g_cpu.X);
label_F812:;
    /* $F812: 8D */ maybe_trigger_vblank(4); nes_write(0x8001, g_cpu.A);
label_F815:;
    /* $F815: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1817); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8000, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xF815, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_F818:;
    /* $F818: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x86; FLAG_NZ(g_cpu.X);
label_F81A:;
    /* $F81A: 86 */ maybe_trigger_vblank(3); nes_write(0x38, g_cpu.X);
label_F81C:;
    /* $F81C: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_F81D:;
    /* $F81D: 85 */ maybe_trigger_vblank(3); nes_write(0x48, g_cpu.A);
label_F81F:;
    /* $F81F: 8E */ maybe_trigger_vblank(4); nes_write(0x8000, g_cpu.X);
label_F822:;
    /* $F822: 8D */ maybe_trigger_vblank(4); nes_write(0x8001, g_cpu.A);
label_F825:;
    /* $F825: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_DBF8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_DBF8");
#endif
label_DBF8:;
    /* $DBF8: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x6C); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_DBFA:;
    /* $DBFA: 9D */ maybe_trigger_vblank(5); nes_write((0x0300 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_DBFD:;
    /* $DBFD: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x02); FLAG_NZ(g_cpu.A);
label_DBFF:;
    /* $DBFF: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x6D); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_DC01:;
    /* $DC01: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_DC1B;
label_DC03:;
    /* $DC03: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_DC05:;
    /* $DC05: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0x01; FLAG_NZ(g_cpu.A);
label_DC07:;
    /* $DC07: 9D */ maybe_trigger_vblank(5); nes_write((0x0301 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_DC0A:;
    /* $DC0A: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_DC0B:;
    /* $DC0B: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_DC0D:;
    /* $DC0D: 45 */ maybe_trigger_vblank(3); g_cpu.A ^= nes_read(0x03); FLAG_NZ(g_cpu.A);
label_DC0F:;
    /* $DC0F: 9D */ maybe_trigger_vblank(5); nes_write((0x0302 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_DC12:;
    /* $DC12: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_DC13:;
    /* $DC13: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_DC14:;
    /* $DC14: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_DC15:;
    /* $DC15: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_DC16:;
    /* $DC16: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_DC17:;
    /* $DC17: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xDC22, -1); return;
label_DC1B:;
    /* $DC1B: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_DC1C:;
    /* $DC1C: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_DC1D:;
    /* $DC1D: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xF0; FLAG_NZ(g_cpu.A);
label_DC1F:;
    /* $DC1F: 9D */ maybe_trigger_vblank(5); nes_write((0x0300 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_DC22:;
    /* $DC22: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x00; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_DC24:;
    /* $DC24: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x1BBF), -1); return; }
label_DC26:;
    /* $DC26: 86 */ maybe_trigger_vblank(3); nes_write(0x68, g_cpu.X);
label_DC28:;
    /* $DC28: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_D1F8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D1F8");
#endif
label_D1F8:;
    /* $D1F8: 1E */ maybe_trigger_vblank(7); { uint16_t a=(0x398D + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_D1FB:;
    /* $D1FB: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_CFF8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_CFF8");
#endif
label_CFF8:;
    /* $CFF8: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6F); FLAG_NZ(g_cpu.X);
label_CFFA:;
    /* $CFFA: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_CFFC:;
    /* $CFFC: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_CFFE:;
    /* $CFFE: 9D */ maybe_trigger_vblank(5); nes_write((0x6360 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_D001:;
    /* $D001: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_D003:;
    /* $D003: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCE13, -1); return;
}

void func_FE9E(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FE9E");
#endif
label_FE9E:;
    /* $FE9E: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FE9F:;
    /* $FE9F: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FEA0:;
    /* $FEA0: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FEA1:;
    /* $FEA1: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FEA2:;
    /* $FEA2: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FEA3:;
    /* $FEA3: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FEA4:;
    /* $FEA4: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FEA5:;
    /* $FEA5: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FEA6:;
    /* $FEA6: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FEA7:;
    /* $FEA7: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FEA8:;
    /* $FEA8: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FEA9:;
    /* $FEA9: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FEAA:;
    /* $FEAA: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FEAB:;
    /* $FEAB: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FEAC:;
    /* $FEAC: FA */ maybe_trigger_vblank(2); /* NOP */
label_FEAD:;
    /* $FEAD: 2B */ maybe_trigger_vblank(2); g_cpu.A &= 0x21; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_FEAF:;
    /* $FEAF: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xB8); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_FEB1:;
    /* $FEB1: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xEB7F + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_FEB4:;
    /* $FEB4: 1F */ maybe_trigger_vblank(7); { uint16_t a=(0x0000 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_FEB7:;
    /* $FEB7: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xFEB7); return;
}

void func_F59E(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F59E");
#endif
label_F59E:;
    /* $F59E: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_F59F:;
    /* $F59F: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x12); FLAG_NZ(g_cpu.A);
label_F5A1:;
    /* $F5A1: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x08; g_cpu.C=(g_cpu.A>=0x08)?1:0; FLAG_NZ(r&0xFF); }
label_F5A3:;
    /* $F5A3: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x1580), -1); return; }
label_F5A5:;
    /* $F5A5: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x07; FLAG_NZ(g_cpu.A);
label_F5A7:;
    /* $F5A7: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_F5A8:;
    /* $F5A8: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_F5A9:;
    /* $F5A9: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x11); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_F5AB:;
    /* $F5AB: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0x1F; FLAG_NZ(g_cpu.A);
label_F5AD:;
    /* $F5AD: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F62E(); g_code_window_base = _swb; } return;
}

void func_E8A4(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_E8A4");
#endif
label_E8A4:;
    /* $E8A4: 71 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0x05) + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_E8A6:;
    /* $E8A6: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_E8A7:;
    /* $E8A7: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0xB8 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0xB8); g_cpu.A=r&0xFF; }
label_E8A9:;
    /* $E8A9: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_E8AA:;
    /* $E8AA: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0572); FLAG_NZ(g_cpu.A);
label_E8AD:;
    /* $E8AD: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_E8AF:;
    /* $E8AF: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x08B1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EB59(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xE8AF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_E8B2:;
    /* $E8B2: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_E8B3:;
    /* $E8B3: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x08 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x08); g_cpu.A=r&0xFF; }
label_E8B5:;
    /* $E8B5: 8D */ maybe_trigger_vblank(4); nes_write(0x0571, g_cpu.A);
label_E8B8:;
    /* $E8B8: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0876), -1); return; }
label_E8BA:;
    /* $E8BA: EE */ maybe_trigger_vblank(6); { uint16_t a=0x0572; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_E8BD:;
    /* $E8BD: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E876(); g_code_window_base = _swb; } return;
}

void func_C0A4(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_C0A4");
#endif
label_C0A4:;
    /* $C0A4: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xE0 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C0A6:;
    /* $C0A6: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x00A8); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x08B0, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xC0A6, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_C0A9:;
    /* $C0A9: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x20; g_cpu.C=(g_cpu.Y>=0x20)?1:0; FLAG_NZ(r&0xFF); }
label_C0AB:;
    /* $C0AB: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_C0B5;
label_C0AD:;
    /* $C0AD: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x28; FLAG_NZ(g_cpu.A);
label_C0AF:;
    /* $C0AF: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_C0BB;
label_C0B1:;
    /* $C0B1: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x20; g_cpu.C=(g_cpu.Y>=0x20)?1:0; FLAG_NZ(r&0xFF); }
label_C0B3:;
    /* $C0B3: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_C0B9;
label_C0B5:;
    /* $C0B5: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x20; FLAG_NZ(g_cpu.A);
label_C0B7:;
    /* $C0B7: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_C0BB;
label_C0B9:;
    /* $C0B9: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x24; FLAG_NZ(g_cpu.A);
label_C0BB:;
    /* $C0BB: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_C0BC:;
    /* $C0BC: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_C0BD:;
    /* $C0BD: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_C3C4(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_C3C4");
#endif
label_C3C4:;
    /* $C3C4: 35 */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0x29 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_C3C6:;
    /* $C3C6: FC */ maybe_trigger_vblank(4); (void)nes_read((0x1385 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_C3C9:;
    /* $C3C9: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0xDE); FLAG_NZ(g_cpu.A);
label_C3CB:;
    /* $C3CB: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_C3CC:;
    /* $C3CC: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0xE1); FLAG_NZ(g_cpu.A);
label_C3CE:;
    /* $C3CE: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x01; FLAG_NZ(g_cpu.A);
label_C3D0:;
    /* $C3D0: 2A */ maybe_trigger_vblank(2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_C3D1:;
    /* $C3D1: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x13); FLAG_NZ(g_cpu.A);
label_C3D3:;
    /* $C3D3: 85 */ maybe_trigger_vblank(3); nes_write(0x35, g_cpu.A);
label_C3D5:;
    /* $C3D5: 8D */ maybe_trigger_vblank(4); nes_write(0x2000, g_cpu.A);
label_C3D8:;
    /* $C3D8: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_DBB2(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_DBB2");
#endif
label_DBB2:;
    /* $DBB2: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_DBB3:;
    /* $DBB3: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xF0; FLAG_NZ(g_cpu.A);
label_DBB5:;
    /* $DBB5: 9D */ maybe_trigger_vblank(5); nes_write((0x0200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_DBB8:;
    /* $DBB8: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x00; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_DBBA:;
    /* $DBBA: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x1B55), -1); return; }
label_DBBC:;
    /* $DBBC: 86 */ maybe_trigger_vblank(3); nes_write(0x68, g_cpu.X);
label_DBBE:;
    /* $DBBE: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_D6B1(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D6B1");
#endif
label_D6B1:;
    /* $D6B1: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_DEAB(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_DEAB");
#endif
label_DEAB:;
    /* $DEAB: 25 */ maybe_trigger_vblank(3); g_cpu.A &= nes_read(0x60); FLAG_NZ(g_cpu.A);
label_DEAD:;
    /* $DEAD: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_DEAF:;
    /* $DEAF: 8D */ maybe_trigger_vblank(4); nes_write(0x6026, g_cpu.A);
label_DEB2:;
    /* $DEB2: 8D */ maybe_trigger_vblank(4); nes_write(0x6027, g_cpu.A);
label_DEB5:;
    /* $DEB5: 8D */ maybe_trigger_vblank(4); nes_write(0x6028, g_cpu.A);
label_DEB8:;
    /* $DEB8: 8D */ maybe_trigger_vblank(4); nes_write(0x6029, g_cpu.A);
label_DEBB:;
    /* $DEBB: 8D */ maybe_trigger_vblank(4); nes_write(0x602A, g_cpu.A);
label_DEBE:;
    /* $DEBE: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_DEBF:;
    /* $DEBF: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_DEC0:;
    /* $DEC0: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x1E); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_DEC2:;
    /* $DEC2: 85 */ maybe_trigger_vblank(3); nes_write(0x1E, g_cpu.A);
label_DEC4:;
    /* $DEC4: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_DEC8;
label_DEC6:;
    /* $DEC6: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x1F; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_DEC8:;
    /* $DEC8: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_DEC9:;
    /* $DEC9: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_DECA:;
    /* $DECA: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_DECB:;
    /* $DECB: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_DECC:;
    /* $DECC: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_DECD:;
    /* $DECD: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCBA2, -1); return;
}

void func_F0C7(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F0C7");
#endif
label_F0C7:;
    /* $F0C7: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) goto label_F146;
label_F0C9:;
    /* $F0C9: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x05; g_cpu.C=(g_cpu.A>=0x05)?1:0; FLAG_NZ(r&0xFF); }
label_F0CB:;
    /* $F0CB: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_F0DE;
label_F0CD:;
    /* $F0CD: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x60E0 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_F0D0:;
    /* $F0D0: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_F0D1:;
    /* $F0D1: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x6104 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_F0D4:;
    /* $F0D4: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x60F2 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_F0D7:;
    /* $F0D7: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x6116 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_F0DA:;
    /* $F0DA: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_F142;
label_F0DC:;
    /* $F0DC: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) goto label_F146;
label_F0DE:;
    /* $F0DE: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x06; g_cpu.C=(g_cpu.A>=0x06)?1:0; FLAG_NZ(r&0xFF); }
label_F0E0:;
    /* $F0E0: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_F102;
label_F0E2:;
    /* $F0E2: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x60E0 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_F0E5:;
    /* $F0E5: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_F0E7:;
    /* $F0E7: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_F0E8:;
    /* $F0E8: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_F0EA:;
    /* $F0EA: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_F0EB:;
    /* $F0EB: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x60F2 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_F0EE:;
    /* $F0EE: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_F0F0:;
    /* $F0F0: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_F0F2:;
    /* $F0F2: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_F0F4:;
    /* $F0F4: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_F0F5:;
    /* $F0F5: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_F0F6:;
    /* $F0F6: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x6104 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_F0F9:;
    /* $F0F9: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_F0FB:;
    /* $F0FB: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x6116 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_F0FE:;
    /* $F0FE: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_F142;
label_F100:;
    /* $F100: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) goto label_F146;
label_F102:;
    /* $F102: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x03; g_cpu.C=(g_cpu.A>=0x03)?1:0; FLAG_NZ(r&0xFF); }
label_F104:;
    /* $F104: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_F11F;
label_F106:;
    /* $F106: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x60F2 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_F109:;
    /* $F109: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_F10A:;
    /* $F10A: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x60F2 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_F10D:;
    /* $F10D: 6A */ maybe_trigger_vblank(2); { uint8_t c=g_cpu.C; g_cpu.C=g_cpu.A&1; g_cpu.A=((g_cpu.A>>1)|(c<<7))&0xFF; FLAG_NZ(g_cpu.A); }
label_F10E:;
    /* $F10E: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_F10F:;
    /* $F10F: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x60E0 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_F112:;
    /* $F112: 6A */ maybe_trigger_vblank(2); { uint8_t c=g_cpu.C; g_cpu.C=g_cpu.A&1; g_cpu.A=((g_cpu.A>>1)|(c<<7))&0xFF; FLAG_NZ(g_cpu.A); }
label_F113:;
    /* $F113: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_F114:;
    /* $F114: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x6104 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_F117:;
    /* $F117: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_F118:;
    /* $F118: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x6116 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_F11B:;
    /* $F11B: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_F142;
label_F11D:;
    /* $F11D: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) goto label_F146;
label_F11F:;
    /* $F11F: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x60E0 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_F122:;
    /* $F122: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_F124:;
    /* $F124: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_F125:;
    /* $F125: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_F127:;
    /* $F127: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_F129:;
    /* $F129: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x60F2 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_F12C:;
    /* $F12C: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_F12E:;
    /* $F12E: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_F130:;
    /* $F130: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_F131:;
    /* $F131: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_F132:;
    /* $F132: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_F133:;
    /* $F133: 6A */ maybe_trigger_vblank(2); { uint8_t c=g_cpu.C; g_cpu.C=g_cpu.A&1; g_cpu.A=((g_cpu.A>>1)|(c<<7))&0xFF; FLAG_NZ(g_cpu.A); }
label_F134:;
    /* $F134: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_F135:;
    /* $F135: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_F137:;
    /* $F137: 6A */ maybe_trigger_vblank(2); { uint8_t c=g_cpu.C; g_cpu.C=g_cpu.A&1; g_cpu.A=((g_cpu.A>>1)|(c<<7))&0xFF; FLAG_NZ(g_cpu.A); }
label_F138:;
    /* $F138: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_F139:;
    /* $F139: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x6104 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_F13C:;
    /* $F13C: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_F13D:;
    /* $F13D: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x6116 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_F140:;
    /* $F140: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) goto label_F146;
label_F142:;
    /* $F142: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_F143:;
    /* $F143: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_F145:;
    /* $F145: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_F146:;
    /* $F146: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x6248 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_F149:;
    /* $F149: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_F14A:;
    /* $F14A: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_F14C:;
    /* $F14C: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_C110(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_C110");
#endif
label_C110:;
    /* $C110: 16 */ maybe_trigger_vblank(6); { uint16_t a=(0xAA + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_C112:;
    /* $C112: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_C113:;
    /* $C113: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_C115:;
    /* $C115: 86 */ maybe_trigger_vblank(3); nes_write(0x16, g_cpu.X);
label_C117:;
    /* $C117: 85 */ maybe_trigger_vblank(3); nes_write(0x17, g_cpu.A);
label_C119:;
    /* $C119: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_C11B:;
    /* $C11B: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x01; g_cpu.C=(g_cpu.A>=0x01)?1:0; FLAG_NZ(r&0xFF); }
label_C11D:;
    /* $C11D: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_C14B;
label_C11F:;
    /* $C11F: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x02; g_cpu.C=(g_cpu.A>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_C121:;
    /* $C121: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_C125;
label_C123:;
    /* $C123: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_C125:;
    /* $C125: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_C127:;
    /* $C127: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0129); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC175, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xC127, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_C12A:;
    /* $C12A: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x04; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_C12C:;
    /* $C12C: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_C174;
label_C12E:;
    /* $C12E: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_C130:;
    /* $C130: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_C13D;
label_C132:;
    /* $C132: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x16); FLAG_NZ(g_cpu.A);
label_C134:;
    /* $C134: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_C135:;
    /* $C135: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x01); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_C137:;
    /* $C137: 85 */ maybe_trigger_vblank(3); nes_write(0x16, g_cpu.A);
label_C139:;
    /* $C139: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_C13D;
label_C13B:;
    /* $C13B: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x17; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_C13D:;
    /* $C13D: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x02); FLAG_NZ(g_cpu.A);
label_C13F:;
    /* $C13F: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_C140:;
    /* $C140: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x20 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x20); g_cpu.A=r&0xFF; }
label_C142:;
    /* $C142: 85 */ maybe_trigger_vblank(3); nes_write(0x02, g_cpu.A);
label_C144:;
    /* $C144: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_C127;
    }
label_C146:;
    /* $C146: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x03; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_C148:;
    /* $C148: 4C */ maybe_trigger_vblank(3); goto label_C127;
label_C14B:;
    /* $C14B: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x01); FLAG_NZ(g_cpu.A);
label_C14D:;
    /* $C14D: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x04); FLAG_NZ(g_cpu.X);
label_C14F:;
    /* $C14F: 85 */ maybe_trigger_vblank(3); nes_write(0x04, g_cpu.A);
label_C151:;
    /* $C151: 86 */ maybe_trigger_vblank(3); nes_write(0x01, g_cpu.X);
label_C153:;
    /* $C153: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x03); FLAG_NZ(g_cpu.A);
label_C155:;
    /* $C155: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x80; FLAG_NZ(g_cpu.A);
label_C157:;
    /* $C157: 85 */ maybe_trigger_vblank(3); nes_write(0x03, g_cpu.A);
label_C159:;
    /* $C159: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_C15B:;
    /* $C15B: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_C15D:;
    /* $C15D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x015F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC175, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xC15D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_C160:;
    /* $C160: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x04; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_C162:;
    /* $C162: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_C174;
label_C164:;
    /* $C164: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x16); FLAG_NZ(g_cpu.A);
label_C166:;
    /* $C166: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_C167:;
    /* $C167: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x01); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_C169:;
    /* $C169: 85 */ maybe_trigger_vblank(3); nes_write(0x16, g_cpu.A);
label_C16B:;
    /* $C16B: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_C16F;
label_C16D:;
    /* $C16D: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x17; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_C16F:;
    /* $C16F: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x02; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_C171:;
    /* $C171: 4C */ maybe_trigger_vblank(3); goto label_C15D;
label_C174:;
    /* $C174: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_FED0(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FED0");
#endif
label_FED0:;
    /* $FED0: FE */ maybe_trigger_vblank(7); { uint16_t a=(0xFFFF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_FED3:;
    /* $FED3: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xFED3); return;
}

void func_CC54(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_CC54");
#endif
label_CC54:;
    /* $CC54: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x20D6 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_CC57:;
    /* $CC57: EE */ maybe_trigger_vblank(6); { uint16_t a=0x98D6; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_CC5A:;
    /* $CC5A: 9D */ maybe_trigger_vblank(5); nes_write((0x614C + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CC5D:;
    /* $CC5D: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_CC5F:;
    /* $CC5F: 99 */ maybe_trigger_vblank(5); nes_write((0x6320 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_CC62:;
    /* $CC62: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_CC63:;
    /* $CC63: 9D */ maybe_trigger_vblank(5); nes_write((0x6128 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CC66:;
    /* $CC66: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_CC67:;
    /* $CC67: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x49); FLAG_NZ(g_cpu.A);
label_CC69:;
    /* $CC69: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_CC6A:;
    /* $CC6A: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x18; FLAG_NZ(g_cpu.A);
label_CC6C:;
    /* $CC6C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C6E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD796, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xCC6C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_CC6F:;
    /* $CC6F: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_CC71:;
    /* $CC71: 9D */ maybe_trigger_vblank(5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CC74:;
    /* $CC74: 9D */ maybe_trigger_vblank(5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CC77:;
    /* $CC77: 9D */ maybe_trigger_vblank(5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CC7A:;
    /* $CC7A: 9D */ maybe_trigger_vblank(5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CC7D:;
    /* $CC7D: 9D */ maybe_trigger_vblank(5); nes_write((0x625A + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CC80:;
    /* $CC80: 9D */ maybe_trigger_vblank(5); nes_write((0x626C + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CC83:;
    /* $CC83: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_CC85:;
    /* $CC85: 9D */ maybe_trigger_vblank(5); nes_write((0x62C6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CC88:;
    /* $CC88: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xA187 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_CC8B:;
    /* $CC8B: 8D */ maybe_trigger_vblank(4); nes_write(0x6031, g_cpu.A);
label_CC8E:;
    /* $CC8E: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xA0A7 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_CC91:;
    /* $CC91: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_CC92:;
    /* $CC92: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xA117 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_CC95:;
    /* $CC95: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_CC96:;
    /* $CC96: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_CC97:;
    /* $CC97: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C99); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xCCC4, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xCC97, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_CC9A:;
    /* $CC9A: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_CC9B:;
    /* $CC9B: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C9D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD796, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xCC9B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_CC9E:;
    /* $CC9E: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_CC9F:;
    /* $CC9F: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_CCB3(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_CCB3");
#endif
label_CCB3:;
    /* $CCB3: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x20D6 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_CCB6:;
    /* $CCB6: EE */ maybe_trigger_vblank(6); { uint16_t a=0x98D6; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_CCB9:;
    /* $CCB9: 9D */ maybe_trigger_vblank(5); nes_write((0x614C + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CCBC:;
    /* $CCBC: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_CCBE:;
    /* $CCBE: 99 */ maybe_trigger_vblank(5); nes_write((0x6320 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_CCC1:;
    /* $CCC1: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_CCC2:;
    /* $CCC2: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_CCC3:;
    /* $CCC3: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_CCC4:;
    /* $CCC4: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_CCC5:;
    /* $CCC5: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_CCC6:;
    /* $CCC6: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_CCC7:;
    /* $CCC7: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0CC9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD777, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xCCC7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_CCCA:;
    /* $CCCA: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x614C + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_CCCD:;
    /* $CCCD: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x6031); FLAG_NZ(g_cpu.A);
label_CCD0:;
    /* $CCD0: 99 */ maybe_trigger_vblank(5); nes_write((0x63C0 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_CCD3:;
    /* $CCD3: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_CCD4:;
    /* $CCD4: 99 */ maybe_trigger_vblank(5); nes_write((0x63A0 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_CCD7:;
    /* $CCD7: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_CCD8:;
    /* $CCD8: 99 */ maybe_trigger_vblank(5); nes_write((0x6380 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_CCDB:;
    /* $CCDB: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_CCDD:;
    /* $CCDD: 99 */ maybe_trigger_vblank(5); nes_write((0x6360 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_CCE0:;
    /* $CCE0: 99 */ maybe_trigger_vblank(5); nes_write((0x6340 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_CCE3:;
    /* $CCE3: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_CCE4:;
    /* $CCE4: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_E50A(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_E50A");
#endif
label_E50A:;
    /* $E50A: 31 */ maybe_trigger_vblank(5); g_cpu.A &= nes_read((nes_read16zp(0x05) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_E50C:;
    /* $E50C: 1D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0xCABE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_E50F:;
    /* $E50F: 99 */ maybe_trigger_vblank(5); nes_write((0x0531 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_E512:;
    /* $E512: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_E514:;
    /* $E514: 8D */ maybe_trigger_vblank(4); nes_write(0x055F, g_cpu.A);
label_E517:;
    /* $E517: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0519); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E581(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xE517, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_E51A:;
    /* $E51A: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0520); FLAG_NZ(g_cpu.A);
label_E51D:;
    /* $E51D: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x07; g_cpu.C=(g_cpu.A>=0x07)?1:0; FLAG_NZ(r&0xFF); }
label_E51F:;
    /* $E51F: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_E524;
label_E521:;
    /* $E521: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E45D(); g_code_window_base = _swb; } return;
label_E524:;
    /* $E524: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x0558); FLAG_NZ(g_cpu.Y);
label_E527:;
    /* $E527: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_E528:;
    /* $E528: 8C */ maybe_trigger_vblank(4); nes_write(0x0557, g_cpu.Y);
label_E52B:;
    /* $E52B: 8C */ maybe_trigger_vblank(4); nes_write(0x79FB, g_cpu.Y);
label_E52E:;
    /* $E52E: 8C */ maybe_trigger_vblank(4); nes_write(0x0528, g_cpu.Y);
label_E531:;
    /* $E531: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x07; g_cpu.C=(g_cpu.Y>=0x07)?1:0; FLAG_NZ(r&0xFF); }
label_E533:;
    /* $E533: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_E538;
label_E535:;
    /* $E535: 8C */ maybe_trigger_vblank(4); nes_write(0x0558, g_cpu.Y);
label_E538:;
    /* $E538: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E43A(); g_code_window_base = _swb; } return;
}

void func_D6C9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D6C9");
#endif
label_D6C9:;
    /* $D6C9: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_E3EF(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_E3EF");
#endif
label_E3EF:;
    /* $E3EF: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xD8); FLAG_NZ(g_cpu.A);
label_E3F1:;
    /* $E3F1: 1C */ maybe_trigger_vblank(4); (void)nes_read((0x18A8 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_E3F4:;
    /* $E3F4: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_E3FB;
label_E3F6:;
    /* $E3F6: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x68; FLAG_NZ(g_cpu.A);
label_E3F8:;
    /* $E3F8: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03FA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E59A(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xE3F8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_E3FB:;
    /* $E3FB: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_E3FD:;
    /* $E3FD: 8D */ maybe_trigger_vblank(4); nes_write(0x07F1, g_cpu.A);
label_E400:;
    /* $E400: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x69; FLAG_NZ(g_cpu.A);
label_E402:;
    /* $E402: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0404); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E59A(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xE402, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_E405:;
    /* $E405: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x61CA); FLAG_NZ(g_cpu.A);
label_E408:;
    /* $E408: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_E43A;
label_E40A:;
    /* $E40A: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_E40C:;
    /* $E40C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x040E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E5B1(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xE40C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_E40F:;
    /* $E40F: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_E41C;
label_E411:;
    /* $E411: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_E413:;
    /* $E413: 8D */ maybe_trigger_vblank(4); nes_write(0x07F4, g_cpu.A);
label_E416:;
    /* $E416: EE */ maybe_trigger_vblank(6); { uint16_t a=0x07EB; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_E419:;
    /* $E419: 4C */ maybe_trigger_vblank(3); goto label_E3FB;
label_E41C:;
    /* $E41C: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_E41E:;
    /* $E41E: 8D */ maybe_trigger_vblank(4); nes_write(0x07F4, g_cpu.A);
label_E421:;
    /* $E421: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_E423:;
    /* $E423: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0425); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F826(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xE423, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_E426:;
    /* $E426: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x6A; FLAG_NZ(g_cpu.A);
label_E428:;
    /* $E428: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x042A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E59A(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xE428, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_E42B:;
    /* $E42B: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x61CA); FLAG_NZ(g_cpu.A);
label_E42E:;
    /* $E42E: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_E3FB;
    }
label_E430:;
    /* $E430: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x69; FLAG_NZ(g_cpu.A);
label_E432:;
    /* $E432: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0434); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E59A(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xE432, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_E435:;
    /* $E435: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x61CA); FLAG_NZ(g_cpu.A);
label_E438:;
    /* $E438: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_E3F6;
    }
label_E43A:;
    /* $E43A: 20 */ maybe_trigger_vblank(6); /* trampoline $D805 (mmc3 $A000): target=$BDA6 raw_bank=$3D -> func_BDA6_b30 */
{ uint8_t _sa=g_cpu.A,_sx=g_cpu.X,_sy=g_cpu.Y;
  uint8_t _sbank=g_ram[0x0049];
  g_cpu.A=0x3D; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; func_D796();
  g_cpu.A=_sa; g_cpu.X=_sx; g_cpu.Y=_sy;
  g_ram[0x100+g_cpu.S]=0; g_cpu.S--; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; func_BDA6_b30();
  g_cpu.A=_sbank; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; func_D796(); }
label_E440:;
    /* $E440: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_E442:;
    /* $E442: 8D */ maybe_trigger_vblank(4); nes_write(0x6600, g_cpu.A);
label_E445:;
    /* $E445: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0447); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EA87(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xE445, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_E448:;
    /* $E448: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_E44A:;
    /* $E44A: 8D */ maybe_trigger_vblank(4); nes_write(0x0516, g_cpu.A);
label_E44D:;
    /* $E44D: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x6C; FLAG_NZ(g_cpu.A);
label_E44F:;
    /* $E44F: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0451); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E59A(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xE44F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_E452:;
    /* $E452: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_E454:;
    /* $E454: 8D */ maybe_trigger_vblank(4); nes_write(0x05FB, g_cpu.A);
label_E457:;
    /* $E457: 20 */ maybe_trigger_vblank(6); /* trampoline $D805 (mmc3 $A000): target=$A72A raw_bank=$14 -> func_872A_b10 */
{ uint8_t _sa=g_cpu.A,_sx=g_cpu.X,_sy=g_cpu.Y;
  uint8_t _sbank=g_ram[0x0049];
  g_cpu.A=0x14; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; func_D796();
  g_cpu.A=_sa; g_cpu.X=_sx; g_cpu.Y=_sy;
  g_ram[0x100+g_cpu.S]=0; g_cpu.S--; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; func_872A_b10();
  g_cpu.A=_sbank; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; func_D796(); }
label_E45D:;
    /* $E45D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x045F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC082, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xE45D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_E460:;
    /* $E460: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0462); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E298(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xE460, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_E463:;
    /* $E463: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0465); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E638(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xE463, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_E466:;
    /* $E466: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0516); FLAG_NZ(g_cpu.A);
label_E469:;
    /* $E469: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_E487;
label_E46B:;
    /* $E46B: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x05A2); FLAG_NZ(g_cpu.A);
label_E46E:;
    /* $E46E: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_E47C;
label_E470:;
    /* $E470: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x055F); FLAG_NZ(g_cpu.A);
label_E473:;
    /* $E473: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_E47C;
label_E475:;
    /* $E475: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x055E); FLAG_NZ(g_cpu.A);
label_E478:;
    /* $E478: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x07; g_cpu.C=(g_cpu.A>=0x07)?1:0; FLAG_NZ(r&0xFF); }
label_E47A:;
    /* $E47A: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_E487;
label_E47C:;
    /* $E47C: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x67F4); FLAG_NZ(g_cpu.A);
label_E47F:;
    /* $E47F: CD */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x0783); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_E482:;
    /* $E482: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_E487;
label_E484:;
    /* $E484: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0486); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F859(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xE484, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_E487:;
    /* $E487: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_E489:;
    /* $E489: 8D */ maybe_trigger_vblank(4); nes_write(0x0516, g_cpu.A);
label_E48C:;
    /* $E48C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x048E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC067, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xE48C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_E48F:;
    /* $E48F: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0491); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC32C, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xE48F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_E492:;
    /* $E492: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x3A); FLAG_NZ(g_cpu.A);
label_E494:;
    /* $E494: 85 */ maybe_trigger_vblank(3); nes_write(0xE6, g_cpu.A);
label_E496:;
    /* $E496: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x3C); FLAG_NZ(g_cpu.A);
label_E498:;
    /* $E498: 85 */ maybe_trigger_vblank(3); nes_write(0xE7, g_cpu.A);
label_E49A:;
    /* $E49A: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_E49C:;
    /* $E49C: 8D */ maybe_trigger_vblank(4); nes_write(0x0501, g_cpu.A);
label_E49F:;
    /* $E49F: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x04A1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xCCE5, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xE49F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_E4A2:;
    /* $E4A2: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x04A4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E6F3(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xE4A2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_E4A5:;
    /* $E4A5: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x056A); FLAG_NZ(g_cpu.X);
label_E4A8:;
    /* $E4A8: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_E48C;
    }
label_E4AA:;
    /* $E4AA: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_E4AB:;
    /* $E4AB: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_E4B0;
label_E4AD:;
    /* $E4AD: 4C */ maybe_trigger_vblank(3); goto label_E45D;
label_E4B0:;
    /* $E4B0: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_E4B1:;
    /* $E4B1: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_E4BE;
label_E4B3:;
    /* $E4B3: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x04B5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E581(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xE4B3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_E4B6:;
    /* $E4B6: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_E4B8:;
    /* $E4B8: 8D */ maybe_trigger_vblank(4); nes_write(0x055F, g_cpu.A);
label_E4BB:;
    /* $E4BB: 4C */ maybe_trigger_vblank(3); goto label_E45D;
label_E4BE:;
    /* $E4BE: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_E4BF:;
    /* $E4BF: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_E4D7;
label_E4C1:;
    /* $E4C1: CE */ maybe_trigger_vblank(6); { uint16_t a=0x0599; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_E4C4:;
    /* $E4C4: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_E4C9;
label_E4C6:;
    /* $E4C6: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E566(); g_code_window_base = _swb; } return;
label_E4C9:;
    /* $E4C9: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0596); FLAG_NZ(g_cpu.A);
label_E4CC:;
    /* $E4CC: 8D */ maybe_trigger_vblank(4); nes_write(0x0597, g_cpu.A);
label_E4CF:;
    /* $E4CF: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_E4D1:;
    /* $E4D1: 8D */ maybe_trigger_vblank(4); nes_write(0x055F, g_cpu.A);
label_E4D4:;
    /* $E4D4: 4C */ maybe_trigger_vblank(3); goto label_E45D;
label_E4D7:;
    /* $E4D7: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_E4D8:;
    /* $E4D8: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_E4E9;
label_E4DA:;
    /* $E4DA: 20 */ maybe_trigger_vblank(6); /* trampoline $D805 (mmc3 $A000): target=$A7FA raw_bank=$18 -> func_87FA_b12 */
{ uint8_t _sa=g_cpu.A,_sx=g_cpu.X,_sy=g_cpu.Y;
  uint8_t _sbank=g_ram[0x0049];
  g_cpu.A=0x18; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; func_D796();
  g_cpu.A=_sa; g_cpu.X=_sx; g_cpu.Y=_sy;
  g_ram[0x100+g_cpu.S]=0; g_cpu.S--; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; func_87FA_b12();
  g_cpu.A=_sbank; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; func_D796(); }
label_E4E0:;
    /* $E4E0: 20 */ maybe_trigger_vblank(6); /* trampoline $D805 (mmc3 $A000): target=$BDA0 raw_bank=$3D -> func_BDA0_b30 */
{ uint8_t _sa=g_cpu.A,_sx=g_cpu.X,_sy=g_cpu.Y;
  uint8_t _sbank=g_ram[0x0049];
  g_cpu.A=0x3D; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; func_D796();
  g_cpu.A=_sa; g_cpu.X=_sx; g_cpu.Y=_sy;
  g_ram[0x100+g_cpu.S]=0; g_cpu.S--; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; func_BDA0_b30();
  g_cpu.A=_sbank; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; func_D796(); }
label_E4E6:;
    /* $E4E6: 4C */ maybe_trigger_vblank(3); goto label_E452;
label_E4E9:;
    /* $E4E9: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_E4EA:;
    /* $E4EA: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_E53B;
label_E4EC:;
    /* $E4EC: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x055F); FLAG_NZ(g_cpu.A);
label_E4EF:;
    /* $E4EF: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x00; g_cpu.C=(g_cpu.A>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_E4F1:;
    /* $E4F1: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_E4FD;
label_E4F3:;
    /* $E4F3: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x055E); FLAG_NZ(g_cpu.A);
label_E4F6:;
    /* $E4F6: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x0C; g_cpu.C=(g_cpu.A>=0x0C)?1:0; FLAG_NZ(r&0xFF); }
label_E4F8:;
    /* $E4F8: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_E4FD;
label_E4FA:;
    /* $E4FA: 4C */ maybe_trigger_vblank(3); goto label_E45D;
label_E4FD:;
    /* $E4FD: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0596); FLAG_NZ(g_cpu.A);
label_E500:;
    /* $E500: 8D */ maybe_trigger_vblank(4); nes_write(0x0597, g_cpu.A);
label_E503:;
    /* $E503: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x0558); FLAG_NZ(g_cpu.Y);
label_E506:;
    /* $E506: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x0520); FLAG_NZ(g_cpu.X);
label_E509:;
    /* $E509: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x0531 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_E50C:;
    /* $E50C: 1D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0xCABE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_E50F:;
    /* $E50F: 99 */ maybe_trigger_vblank(5); nes_write((0x0531 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_E512:;
    /* $E512: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_E514:;
    /* $E514: 8D */ maybe_trigger_vblank(4); nes_write(0x055F, g_cpu.A);
label_E517:;
    /* $E517: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0519); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E581(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xE517, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_E51A:;
    /* $E51A: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0520); FLAG_NZ(g_cpu.A);
label_E51D:;
    /* $E51D: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x07; g_cpu.C=(g_cpu.A>=0x07)?1:0; FLAG_NZ(r&0xFF); }
label_E51F:;
    /* $E51F: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_E524;
label_E521:;
    /* $E521: 4C */ maybe_trigger_vblank(3); goto label_E45D;
label_E524:;
    /* $E524: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x0558); FLAG_NZ(g_cpu.Y);
label_E527:;
    /* $E527: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_E528:;
    /* $E528: 8C */ maybe_trigger_vblank(4); nes_write(0x0557, g_cpu.Y);
label_E52B:;
    /* $E52B: 8C */ maybe_trigger_vblank(4); nes_write(0x79FB, g_cpu.Y);
label_E52E:;
    /* $E52E: 8C */ maybe_trigger_vblank(4); nes_write(0x0528, g_cpu.Y);
label_E531:;
    /* $E531: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x07; g_cpu.C=(g_cpu.Y>=0x07)?1:0; FLAG_NZ(r&0xFF); }
label_E533:;
    /* $E533: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_E538;
label_E535:;
    /* $E535: 8C */ maybe_trigger_vblank(4); nes_write(0x0558, g_cpu.Y);
label_E538:;
    /* $E538: 4C */ maybe_trigger_vblank(3); goto label_E43A;
label_E53B:;
    /* $E53B: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_E53C:;
    /* $E53C: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_E541;
label_E53E:;
    /* $E53E: 4C */ maybe_trigger_vblank(3); goto label_E452;
label_E541:;
    /* $E541: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_E542:;
    /* $E542: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_E54D;
label_E544:;
    /* $E544: 20 */ maybe_trigger_vblank(6); /* trampoline $D805 (mmc3 $A000): target=$BF65 raw_bank=$3D -> func_BF65_b30 */
{ uint8_t _sa=g_cpu.A,_sx=g_cpu.X,_sy=g_cpu.Y;
  uint8_t _sbank=g_ram[0x0049];
  g_cpu.A=0x3D; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; func_D796();
  g_cpu.A=_sa; g_cpu.X=_sx; g_cpu.Y=_sy;
  g_ram[0x100+g_cpu.S]=0; g_cpu.S--; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; func_BF65_b30();
  g_cpu.A=_sbank; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; func_D796(); }
label_E54A:;
    /* $E54A: 4C */ maybe_trigger_vblank(3); goto label_E452;
label_E54D:;
    /* $E54D: EE */ maybe_trigger_vblank(6); { uint16_t a=0x6601; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_E550:;
    /* $E550: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x6601); FLAG_NZ(g_cpu.A);
label_E553:;
    /* $E553: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0555); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E5B1(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xE553, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_E556:;
    /* $E556: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x6601); FLAG_NZ(g_cpu.A);
label_E559:;
    /* $E559: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x07; g_cpu.C=(g_cpu.A>=0x07)?1:0; FLAG_NZ(r&0xFF); }
label_E55B:;
    /* $E55B: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_E54D;
    }
label_E55D:;
    /* $E55D: 20 */ maybe_trigger_vblank(6); /* trampoline $D805 (mmc3 $A000): target=$A2EE raw_bank=$18 -> func_82EE_b12 */
{ uint8_t _sa=g_cpu.A,_sx=g_cpu.X,_sy=g_cpu.Y;
  uint8_t _sbank=g_ram[0x0049];
  g_cpu.A=0x18; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; func_D796();
  g_cpu.A=_sa; g_cpu.X=_sx; g_cpu.Y=_sy;
  g_ram[0x100+g_cpu.S]=0; g_cpu.S--; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; func_82EE_b12();
  g_cpu.A=_sbank; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; func_D796(); }
label_E563:;
    /* $E563: 4C */ maybe_trigger_vblank(3); goto label_E45D;
}

void func_D9B7(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D9B7");
#endif
label_D9B7:;
    /* $D9B7: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x4C + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_D9B9:;
    /* $D9B9: A7 */ maybe_trigger_vblank(3); g_cpu.A = g_cpu.X = nes_read(0xCC); FLAG_NZ(g_cpu.A);
label_D9BB:;
    /* $D9BB: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6074 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D9BE:;
    /* $D9BE: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_D9BF:;
    /* $D9BF: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xDD); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_D9C1:;
    /* $D9C1: 85 */ maybe_trigger_vblank(3); nes_write(0x6A, g_cpu.A);
label_D9C3:;
    /* $D9C3: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6086 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D9C6:;
    /* $D9C6: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xDE); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_D9C8:;
    /* $D9C8: 85 */ maybe_trigger_vblank(3); nes_write(0x6B, g_cpu.A);
label_D9CA:;
    /* $D9CA: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_D9E0;
label_D9CC:;
    /* $D9CC: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x6A); FLAG_NZ(g_cpu.Y);
label_D9CE:;
    /* $D9CE: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_D9D0:;
    /* $D9D0: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_D9D8;
label_D9D2:;
    /* $D9D2: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0xF0; g_cpu.C=(g_cpu.Y>=0xF0)?1:0; FLAG_NZ(r&0xFF); }
label_D9D4:;
    /* $D9D4: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_D9E0;
label_D9D6:;
    /* $D9D6: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_DA01;
label_D9D8:;
    /* $D9D8: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x01; g_cpu.C=(g_cpu.A>=0x01)?1:0; FLAG_NZ(r&0xFF); }
label_D9DA:;
    /* $D9DA: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_DA01;
label_D9DC:;
    /* $D9DC: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x10; g_cpu.C=(g_cpu.Y>=0x10)?1:0; FLAG_NZ(r&0xFF); }
label_D9DE:;
    /* $D9DE: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_DA01;
label_D9E0:;
    /* $D9E0: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6098 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D9E3:;
    /* $D9E3: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_D9E4:;
    /* $D9E4: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xE0); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_D9E6:;
    /* $D9E6: 85 */ maybe_trigger_vblank(3); nes_write(0x6C, g_cpu.A);
label_D9E8:;
    /* $D9E8: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_D9E9:;
    /* $D9E9: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x60AA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D9EC:;
    /* $D9EC: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xE1); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_D9EE:;
    /* $D9EE: 85 */ maybe_trigger_vblank(3); nes_write(0x6D, g_cpu.A);
label_D9F0:;
    /* $D9F0: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_D9F8;
label_D9F2:;
    /* $D9F2: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0xD0; g_cpu.C=(g_cpu.Y>=0xD0)?1:0; FLAG_NZ(r&0xFF); }
label_D9F4:;
    /* $D9F4: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_DA00;
label_D9F6:;
    /* $D9F6: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_DA01;
label_D9F8:;
    /* $D9F8: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_D9FA:;
    /* $D9FA: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_DA01;
label_D9FC:;
    /* $D9FC: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0xF0; g_cpu.C=(g_cpu.Y>=0xF0)?1:0; FLAG_NZ(r&0xFF); }
label_D9FE:;
    /* $D9FE: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_DA01;
label_DA00:;
    /* $DA00: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_DA01:;
    /* $DA01: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_DA03:;
    /* $DA03: 9D */ maybe_trigger_vblank(5); nes_write((0x62FC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_DA06:;
    /* $DA06: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xD655, -1); return;
}

void func_FC76(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FC76");
#endif
label_FC76:;
    /* $FC76: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FC77:;
    /* $FC77: 95 */ maybe_trigger_vblank(4); nes_write((0xAA + g_cpu.X) & 0xFF, g_cpu.A);
label_FC79:;
    /* $FC79: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xAA + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_FC7B:;
    /* $FC7B: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xAA + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_FC7D:;
    /* $FC7D: 56 */ maybe_trigger_vblank(6); { uint16_t a=(0xAA + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_FC7F:;
    /* $FC7F: 56 */ maybe_trigger_vblank(6); { uint16_t a=(0xA9 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_FC81:;
    /* $FC81: 54 */ maybe_trigger_vblank(4); (void)nes_read((0xA1 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_FC83:;
    /* $FC83: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xFC83); return;
}

void func_C4EE(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_C4EE");
#endif
label_C4EE:;
    /* $C4EE: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x05); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_C4F0:;
    /* $C4F0: 85 */ maybe_trigger_vblank(3); nes_write(0x1B, g_cpu.A);
label_C4F2:;
    /* $C4F2: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_C4F3:;
    /* $C4F3: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_C4F4:;
    /* $C4F4: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_C4F6:;
    /* $C4F6: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x02); FLAG_NZ(g_cpu.A);
label_C4F8:;
    /* $C4F8: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x80; g_cpu.C=(g_cpu.A>=0x80)?1:0; FLAG_NZ(r&0xFF); }
label_C4FA:;
    /* $C4FA: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_C504;
label_C4FC:;
    /* $C4FC: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xA0; g_cpu.C=(g_cpu.A>=0xA0)?1:0; FLAG_NZ(r&0xFF); }
label_C4FE:;
    /* $C4FE: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_C517;
label_C500:;
    /* $C500: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xC0; g_cpu.C=(g_cpu.A>=0xC0)?1:0; FLAG_NZ(r&0xFF); }
label_C502:;
    /* $C502: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_C534;
label_C504:;
    /* $C504: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0506); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC555, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xC504, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_C507:;
    /* $C507: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0509); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC562, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xC507, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_C50A:;
    /* $C50A: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x00; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_C50C:;
    /* $C50C: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_C504;
    }
label_C50E:;
    /* $C50E: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x01; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_C510:;
    /* $C510: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_C504;
    }
label_C512:;
    /* $C512: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_C513:;
    /* $C513: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_C514:;
    /* $C514: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xC446, -1); return;
label_C517:;
    /* $C517: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0519); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC555, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xC517, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_C51A:;
    /* $C51A: 85 */ maybe_trigger_vblank(3); nes_write(0x02, g_cpu.A);
label_C51C:;
    /* $C51C: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x08; FLAG_NZ(g_cpu.X);
label_C51E:;
    /* $C51E: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x02; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_C520:;
    /* $C520: 6A */ maybe_trigger_vblank(2); { uint8_t c=g_cpu.C; g_cpu.C=g_cpu.A&1; g_cpu.A=((g_cpu.A>>1)|(c<<7))&0xFF; FLAG_NZ(g_cpu.A); }
label_C521:;
    /* $C521: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_C522:;
    /* $C522: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_C51E;
    }
label_C524:;
    /* $C524: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0526); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC562, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xC524, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_C527:;
    /* $C527: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x00; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_C529:;
    /* $C529: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_C517;
    }
label_C52B:;
    /* $C52B: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x01; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_C52D:;
    /* $C52D: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_C517;
    }
label_C52F:;
    /* $C52F: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_C530:;
    /* $C530: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_C531:;
    /* $C531: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xC446, -1); return;
label_C534:;
    /* $C534: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x1A) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_C536:;
    /* $C536: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_C537:;
    /* $C537: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0xFF; g_cpu.C=(g_cpu.Y>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_C539:;
    /* $C539: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_C53D;
label_C53B:;
    /* $C53B: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x1B; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_C53D:;
    /* $C53D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x053F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC562, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xC53D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_C540:;
    /* $C540: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x00; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_C542:;
    /* $C542: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_C534;
    }
label_C544:;
    /* $C544: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x01; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_C546:;
    /* $C546: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_C534;
    }
label_C548:;
    /* $C548: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_C549:;
    /* $C549: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_C54A:;
    /* $C54A: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xC446, -1); return;
}

void func_F577(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F577");
#endif
label_F577:;
    /* $F577: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xF5 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_F579:;
    /* $F579: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xF5 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_F57B:;
    /* $F57B: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xF5 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_F57D:;
    /* $F57D: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xF5 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_F57F:;
    /* $F57F: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xA9 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_F581:;
    /* $F581: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1583); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x2A4C, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xF581, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_F584:;
    /* $F584: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0xA9 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_F586:;
    /* $F586: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_F5C0;
label_F588:;
    /* $F588: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x11); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_F58A:;
    /* $F58A: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F62E(); g_code_window_base = _swb; } return;
label_F5C0:;
    /* $F5C0: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xB9); FLAG_NZ(g_cpu.A);
label_F5C2:;
    /* $F5C2: D2 */ maybe_trigger_vblank(2); /* ILLEGAL $D2 — skip 1 */
label_F5C3:;
    /* $F5C3: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x85 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_F5C5:;
    /* $F5C5: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xB9 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_F5C7:;
    /* $F5C7: EA */ maybe_trigger_vblank(2); /* NOP */
label_F5C8:;
    /* $F5C8: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x48 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_F5CA:;
    /* $F5CA: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xF5DE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_F5CD:;
    /* $F5CD: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_F5CE:;
    /* $F5CE: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _lo=g_ram[0x100+g_cpu.S]; g_cpu.S++; uint8_t _hi=g_ram[0x100+g_cpu.S]; call_by_address(((uint16_t)_hi<<8|_lo)+1); }

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_DAB2(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_DAB2");
#endif
label_DAB2:;
    /* $DAB2: 2C */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x00A9); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_DAB5:;
    /* $DAB5: 85 */ maybe_trigger_vblank(3); nes_write(0x02, g_cpu.A);
label_DAB7:;
    /* $DAB7: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_DAB9:;
    /* $DAB9: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_DABD;
label_DABB:;
    /* $DABB: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x02; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_DABD:;
    /* $DABD: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_DABE:;
    /* $DABE: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_DABF:;
    /* $DABF: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x6C); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_DAC1:;
    /* $DAC1: 9D */ maybe_trigger_vblank(5); nes_write((0x0200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_DAC4:;
    /* $DAC4: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x02); FLAG_NZ(g_cpu.A);
label_DAC6:;
    /* $DAC6: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x6D); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_DAC8:;
    /* $DAC8: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_DAE0;
label_DACA:;
    /* $DACA: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_DACC:;
    /* $DACC: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0x01; FLAG_NZ(g_cpu.A);
label_DACE:;
    /* $DACE: 9D */ maybe_trigger_vblank(5); nes_write((0x0201 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_DAD1:;
    /* $DAD1: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_DAD2:;
    /* $DAD2: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_DAD4:;
    /* $DAD4: 9D */ maybe_trigger_vblank(5); nes_write((0x0202 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_DAD7:;
    /* $DAD7: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_DAD8:;
    /* $DAD8: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_DAD9:;
    /* $DAD9: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_DADA:;
    /* $DADA: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_DADB:;
    /* $DADB: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_DADC:;
    /* $DADC: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xDAE7, -1); return;
label_DAE0:;
    /* $DAE0: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_DAE1:;
    /* $DAE1: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_DAE2:;
    /* $DAE2: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xF0; FLAG_NZ(g_cpu.A);
label_DAE4:;
    /* $DAE4: 9D */ maybe_trigger_vblank(5); nes_write((0x0200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_DAE7:;
    /* $DAE7: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x00; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_DAE9:;
    /* $DAE9: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x1A9C), -1); return; }
label_DAEB:;
    /* $DAEB: 86 */ maybe_trigger_vblank(3); nes_write(0x68, g_cpu.X);
label_DAED:;
    /* $DAED: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_EEB2(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_EEB2");
#endif
label_EEB2:;
    /* $EEB2: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0ED4), -1); return; }
label_EEB4:;
    /* $EEB4: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0EA5), -1); return; }
label_EEB6:;
    /* $EEB6: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x83D3 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_EEB9:;
    /* $EEB9: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x1F; FLAG_NZ(g_cpu.A);
label_EEBB:;
    /* $EEBB: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x00; g_cpu.C=(g_cpu.A>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_EEBD:;
    /* $EEBD: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_EED3;
label_EEBF:;
    /* $EEBF: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x8452 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_EEC2:;
    /* $EEC2: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) goto label_EED3;
label_EEC4:;
    /* $EEC4: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_EEC5:;
    /* $EEC5: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_EEC6:;
    /* $EEC6: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_EEC7:;
    /* $EEC7: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x8452 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_EECA:;
    /* $EECA: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A);
label_EECC:;
    /* $EECC: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_EECD:;
    /* $EECD: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0ECF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F03B(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xEECD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_EED0:;
    /* $EED0: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_EED1:;
    /* $EED1: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_EED2:;
    /* $EED2: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_EED3:;
    /* $EED3: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0ED5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F03B(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xEED3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_EED6:;
    /* $EED6: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_EED8:;
    /* $EED8: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_EED9:;
    /* $EED9: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_EEDA:;
    /* $EEDA: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_EEDB:; return;
label_EEDE:; return;
label_EEE0:; return;
label_EEE2:; return;
label_EEE3:; return;
label_EEE4:; return;
label_EEE5:; return;
label_EEE6:; return;
label_EEE9:; return;
label_EEEB:; return;
label_EEED:; return;
label_EEEE:; return;
label_EEEF:; return;
label_EEF0:; return;
label_EEF1:; return;
label_EEF3:; return;
label_EEF5:; return;
label_EEF8:; return;
label_EEFB:; return;
label_EEFD:; return;
label_EEFF:; return;
label_EF00:; return;
label_EF03:; return;
label_EF05:; return;
label_EF07:; return;
label_EF09:; return;
label_EF0A:; return;
label_EF0D:; return;
label_EF0F:; return;
label_EF11:; return;
label_EF14:; return;
label_EF15:; return;
label_EF18:; return;
label_EF1A:; return;
label_EF1C:; return;
label_EF1E:; return;
label_EF20:; return;
label_EF23:; return;
label_EF25:; return;
label_EF27:; return;
label_EF29:; return;
label_EF2C:; return;
label_EF2E:; return;
label_EF2F:; return;
label_EF32:; return;
label_EF35:; return;
label_EF37:; return;
label_EF3A:; return;
label_EF3C:; return;
label_EF3E:; return;
label_EF40:; return;
label_EF43:; return;
label_EF45:; return;
label_EF46:; return;
label_EF48:; return;
label_EF4A:; return;
label_EF4D:; return;
label_EF50:; return;
label_EF52:; return;
label_EF54:; return;
label_EF55:; return;
label_EF58:; return;
label_EF5A:; return;
label_EF5D:; return;
label_EF5F:; return;
label_EF61:; return;
label_EF63:; return;
label_EF64:; return;
label_EF67:; return;
label_EF69:; return;
label_EF6B:; return;
label_EF6E:; return;
label_EF70:; return;
label_EF72:; return;
label_EF74:; return;
label_EF76:; return;
label_EF78:; return;
label_EF7A:; return;
label_EF7B:; return;
label_EF7D:; return;
label_EF7F:; return;
label_EF81:; return;
label_EF84:; return;
label_EF85:; return;
label_EF88:; return;
label_EF8B:; return;
label_EF8E:; return;
label_EF8F:; return;
label_EF90:; return;
label_EF92:; return;
label_EF95:; return;
label_EF97:; return;
label_EF99:; return;
label_EF9C:; return;
label_EF9E:; return;
label_EFA1:; return;
label_EFA2:; return;
label_EFA3:; return;
label_EFA5:; return;
label_EFA6:; return;
label_EFA7:; return;
label_EFA9:; return;
label_EFAB:; return;
label_EFAD:; return;
label_EFB0:; return;
label_EFB2:; return;
label_EFB5:; return;
label_EFB7:; return;
label_EFB9:; return;
label_EFBA:; return;
label_EFBD:; return;
label_EFBF:; return;
label_EFC1:; return;
label_EFC2:; return;
label_EFC3:; return;
label_EFC6:; return;
label_EFC7:; return;
label_EFCA:; return;
label_EFCD:; return;
label_EFCF:; return;
label_EFD2:; return;
label_EFD4:; return;
label_EFD6:; return;
label_EFD8:; return;
label_EFDB:; return;
label_EFDD:; return;
label_EFDE:; return;
label_EFE0:; return;
label_EFE1:; return;
label_EFE4:; return;
label_EFE6:; return;
label_EFE8:; return;
label_EFEA:; return;
label_EFEB:; return;
label_EFEC:; return;
label_EFEF:; return;
label_EFF2:; return;
label_EFF3:; return;
label_EFF5:; return;
label_EFF6:; return;
label_EFF9:; return;
label_EFFC:; return;
label_EFFE:; return;
label_F001:; return;
label_F003:; return;
label_F005:; return;
label_F006:; return;
label_F007:; return;
label_F008:; return;
label_F009:; return;
label_F00B:; return;
label_F00C:; return;
label_F00E:; return;
label_F00F:; return;
label_F012:; return;
label_F014:; return;
label_F016:; return;
label_F018:; return;
label_F01A:; return;
label_F01D:; return;
label_F01F:; return;
label_F021:; return;
label_F023:; return;
label_F024:; return;
label_F025:; return;
label_F026:; return;
label_F028:; return;
label_F02B:; return;
label_F02D:; return;
label_F02F:; return;
label_F031:; return;
label_F034:; return;
label_F035:; return;
label_F037:; return;
label_F03A:; return;
label_F03B:; return;
label_F03D:; return;
label_F03F:; return;
label_F042:; return;
label_F045:; return;
label_F047:; return;
label_F04A:; return;
label_F04B:; return;
label_F04C:; return;
label_F04E:; return;
label_F051:; return;
label_F053:; return;
label_F055:; return;
label_F057:; return;
label_F05A:; return;
label_F05B:; return;
label_F05D:; return;
label_F060:; return;
label_F061:; return;
label_F063:; return;
label_F065:; return;
label_F068:; return;
label_F06B:; return;
label_F06D:; return;
label_F070:; return;
label_F071:; return;
label_F073:; return;
label_F075:; return;
label_F076:; return;
label_F077:; return;
label_F078:; return;
label_F079:; return;
label_F07A:; return;
label_F07C:; return;
label_F07D:; return;
label_F07F:; return;
label_F082:; return;
label_F084:; return;
label_F087:; return;
label_F089:; return;
label_F08C:; return;
label_F08E:; return;
label_F08F:; return;
label_F092:; return;
label_F094:; return;
label_F097:; return;
label_F099:; return;
label_F09C:; return;
label_F09E:; return;
label_F0A1:; return;
label_F0A2:; return;
label_F0A5:; return;
label_F0A7:; return;
label_F0A9:; return;
label_F0AA:; return;
label_F0AC:; return;
label_F0AE:; return;
label_F0B1:; return;
label_F0B2:; return;
label_F0B4:; return;
label_F0B5:; return;
label_F0B7:; return;
label_F0BA:; return;
label_F0BC:; return;
label_F0BE:; return;
label_F0C0:; return;
label_F0C2:; return;
label_F0C5:; return;
label_F0C7:; return;
label_F0C9:; return;
label_F0CB:; return;
label_F0CD:; return;
label_F0D0:; return;
label_F0D1:; return;
label_F0D4:; return;
label_F0D7:; return;
label_F0DA:; return;
label_F0DC:; return;
label_F0DE:; return;
label_F0E0:; return;
label_F0E2:; return;
label_F0E5:; return;
label_F0E7:; return;
label_F0E8:; return;
label_F0EA:; return;
label_F0EB:; return;
label_F0EE:; return;
label_F0F0:; return;
label_F0F2:; return;
label_F0F4:; return;
label_F0F5:; return;
label_F0F6:; return;
label_F0F9:; return;
label_F0FB:; return;
label_F0FE:; return;
label_F100:; return;
label_F102:; return;
label_F104:; return;
label_F106:; return;
label_F109:; return;
label_F10A:; return;
label_F10D:; return;
label_F10E:; return;
label_F10F:; return;
label_F112:; return;
label_F113:; return;
label_F114:; return;
label_F117:; return;
label_F118:; return;
label_F11B:; return;
label_F11D:; return;
label_F11F:; return;
label_F122:; return;
label_F124:; return;
label_F125:; return;
label_F127:; return;
label_F129:; return;
label_F12C:; return;
label_F12E:; return;
label_F130:; return;
label_F131:; return;
label_F132:; return;
label_F133:; return;
label_F134:; return;
label_F135:; return;
label_F137:; return;
label_F138:; return;
label_F139:; return;
label_F13C:; return;
label_F13D:; return;
label_F140:; return;
label_F142:; return;
label_F143:; return;
label_F145:; return;
label_F146:; return;
label_F149:; return;
label_F14A:; return;
label_F14C:; return;
label_F14D:; return;
label_F150:; return;
label_F153:; return;
label_F155:; return;
label_F158:; return;
label_F159:; return;
label_F15C:; return;
label_F15D:; return;
label_F15E:; return;
label_F15F:; return;
label_F160:; return;
label_F161:; return;
label_F162:; return;
label_F163:; return;
label_F164:; return;
label_F165:; return;
label_F166:; return;
label_F167:; return;
label_F168:; return;
label_F169:; return;
label_F16B:; return;
label_F16D:; return;
label_F16F:; return;
label_F171:; return;
label_F173:; return;
label_F175:; return;
label_F177:; return;
label_F179:; return;
label_F17B:; return;
label_F17D:; return;
label_F17F:; return;
label_F181:; return;
label_F183:; return;
label_F184:; return;
label_F185:; return;
label_F187:; return;
label_F18A:; return;
label_F18C:; return;
label_F18E:; return;
label_F18F:; return;
label_F191:; return;
label_F194:; return;
label_F197:; return;
label_F19A:; return;
label_F19C:; return;
label_F19F:; return;
label_F1A0:; return;
label_F1A3:; return;
label_F1A4:; return;
label_F1A5:; return;
label_F1A6:; return;
label_F1A7:; return;
label_F1A8:; return;
label_F1A9:; return;
label_F1AA:; return;
label_F1AB:; return;
label_F1AC:; return;
label_F1AD:; return;
label_F1AE:; return;
label_F1AF:; return;
label_F1B0:; return;
label_F1B2:; return;
label_F1B5:; return;
label_F1B6:; return;
label_F1B7:; return;
label_F1B8:; return;
label_F1B9:; return;
label_F1BA:; return;
label_F1BB:; return;
label_F1BD:; return;
label_F1BF:; return;
label_F1C1:; return;
label_F1C3:; return;
label_F1C5:; return;
label_F1C7:; return;
label_F1C9:; return;
label_F1CB:; return;
label_F1CE:; return;
label_F1D0:; return;
label_F1D1:; return;
label_F1D3:; return;
label_F1D6:; return;
label_F1D8:; return;
label_F1DA:; return;
label_F1DB:; return;
label_F1DD:; return;
label_F1E0:; return;
label_F1E2:; return;
label_F1E3:; return;
label_F1E5:; return;
label_F1E8:; return;
label_F1EB:; return;
label_F1EE:; return;
label_F1F0:; return;
label_F1F3:; return;
label_F1F4:; return;
label_F1F7:; return;
label_F1F8:; return;
label_F1F9:; return;
label_F1FA:; return;
label_F1FB:; return;
label_F1FC:; return;
label_F1FD:; return;
label_F1FE:; return;
label_F1FF:; return;
label_F200:; return;
label_F201:; return;
label_F202:; return;
label_F203:; return;
label_F204:; return;
label_F206:; return;
label_F208:; return;
label_F20B:; return;
label_F20E:; return;
label_F211:; return;
label_F212:; return;
label_F213:; return;
label_F214:; return;
label_F215:; return;
label_F216:; return;
label_F217:; return;
label_F218:; return;
label_F219:; return;
label_F21A:; return;
label_F21B:; return;
label_F21C:; return;
label_F21D:; return;
label_F21F:; return;
label_F221:; return;
label_F224:; return;
label_F226:; return;
label_F229:; return;
label_F22B:; return;
label_F22C:; return;
label_F22E:; return;
label_F22F:; return;
label_F231:; return;
label_F234:; return;
label_F236:; return;
label_F238:; return;
label_F239:; return;
label_F23B:; return;
label_F23C:; return;
label_F23E:; return;
label_F241:; return;
label_F244:; return;
label_F246:; return;
label_F247:; return;
label_F24A:; return;
label_F24C:; return;
label_F24F:; return;
label_F250:; return;
label_F253:; return;
label_F254:; return;
label_F255:; return;
label_F256:; return;
label_F257:; return;
label_F258:; return;
label_F259:; return;
label_F25B:; return;
label_F25D:; return;
label_F25F:; return;
label_F260:; return;
label_F261:; return;
label_F262:; return;
label_F265:; return;
label_F266:; return;
label_F268:; return;
label_F269:; return;
label_F26B:; return;
label_F26E:; return;
label_F270:; return;
label_F272:; return;
label_F273:; return;
label_F274:; return;
label_F275:; return;
label_F276:; return;
label_F277:; return;
label_F279:; return;
label_F27B:; return;
label_F27D:; return;
label_F27E:; return;
label_F280:; return;
label_F283:; return;
label_F285:; return;
label_F286:; return;
label_F288:; return;
label_F28B:; return;
label_F28D:; return;
label_F28F:; return;
label_F291:; return;
label_F293:; return;
label_F294:; return;
label_F296:; return;
label_F297:; return;
label_F299:; return;
label_F29C:; return;
label_F29E:; return;
label_F2A0:; return;
label_F2A2:; return;
label_F2A4:; return;
label_F2A5:; return;
label_F2A6:; return;
label_F2A8:; return;
label_F2AB:; return;
label_F2AE:; return;
label_F2B1:; return;
label_F2B3:; return;
label_F2B6:; return;
label_F2B7:; return;
label_F2BA:; return;
label_F2BB:; return;
label_F2BC:; return;
label_F2BD:; return;
label_F2BE:; return;
label_F2BF:; return;
label_F2C0:; return;
label_F2C2:; return;
label_F2C4:; return;
label_F2C6:; return;
label_F2C7:; return;
label_F2C8:; return;
label_F2CB:; return;
label_F2CD:; return;
label_F2D0:; return;
label_F2D3:; return;
label_F2D5:; return;
label_F2D6:; return;
label_F2D7:; return;
label_F2D8:; return;
label_F2D9:; return;
label_F2DA:; return;
label_F2DC:; return;
label_F2DE:; return;
label_F2DF:; return;
label_F2E0:; return;
label_F2E2:; return;
label_F2E5:; return;
label_F2E7:; return;
label_F2E9:; return;
label_F2EA:; return;
label_F2EC:; return;
label_F2EF:; return;
label_F2F1:; return;
label_F2F3:; return;
label_F2F4:; return;
label_F2F6:; return;
label_F2F7:; return;
label_F2F9:; return;
label_F2FC:; return;
label_F2FE:; return;
label_F2FF:; return;
label_F301:; return;
label_F302:; return;
label_F304:; return;
label_F307:; return;
label_F309:; return;
label_F30B:; return;
label_F30D:; return;
label_F30F:; return;
label_F310:; return;
label_F312:; return;
label_F313:; return;
label_F315:; return;
label_F316:; return;
label_F318:; return;
label_F31B:; return;
label_F31D:; return;
label_F31F:; return;
label_F321:; return;
label_F323:; return;
label_F324:; return;
label_F325:; return;
label_F327:; return;
label_F328:; return;
label_F32A:; return;
label_F32D:; return;
label_F330:; return;
label_F333:; return;
label_F335:; return;
label_F338:; return;
label_F339:; return;
label_F33C:; return;
label_F33D:; return;
label_F33E:; return;
label_F33F:; return;
label_F340:; return;
label_F341:; return;
label_F342:; return;
label_F344:; return;
label_F346:; return;
label_F348:; return;
label_F349:; return;
label_F34A:; return;
label_F34C:; return;
label_F34E:; return;
label_F350:; return;
label_F352:; return;
label_F353:; return;
label_F356:; return;
label_F358:; return;
label_F35A:; return;
label_F35C:; return;
label_F35E:; return;
label_F360:; return;
label_F362:; return;
label_F364:; return;
label_F367:; return;
label_F369:; return;
label_F36C:; return;
label_F36E:; return;
label_F36F:; return;
label_F371:; return;
label_F374:; return;
label_F376:; return;
label_F378:; return;
label_F379:; return;
label_F37B:; return;
label_F37E:; return;
label_F380:; return;
label_F382:; return;
label_F384:; return;
label_F386:; return;
label_F387:; return;
label_F388:; return;
label_F38A:; return;
label_F38D:; return;
label_F38F:; return;
label_F391:; return;
label_F393:; return;
label_F395:; return;
label_F396:; return;
label_F398:; return;
label_F399:; return;
label_F39B:; return;
label_F39E:; return;
label_F3A1:; return;
label_F3A4:; return;
label_F3A6:; return;
label_F3A9:; return;
label_F3AA:; return;
label_F3AD:; return;
label_F3AE:; return;
label_F3AF:; return;
label_F3B0:; return;
label_F3B1:; return;
label_F3B2:; return;
label_F3B3:; return;
label_F3B4:; return;
label_F3B6:; return;
label_F3B7:; return;
label_F3B9:; return;
label_F3BA:; return;
label_F3BC:; return;
label_F3BF:; return;
label_F3C2:; return;
label_F3C5:; return;
label_F3C8:; return;
label_F3CA:; return;
label_F3CC:; return;
label_F3CE:; return;
label_F3D0:; return;
label_F3D2:; return;
label_F3D4:; return;
label_F3D5:; return;
label_F3D6:; return;
label_F3D8:; return;
label_F3DB:; return;
label_F3DD:; return;
label_F3DE:; return;
label_F3E0:; return;
label_F3E1:; return;
label_F3E3:; return;
label_F3E6:; return;
label_F3E8:; return;
label_F3EA:; return;
label_F3EC:; return;
label_F3F7:; return;
label_F3F8:; return;
label_F3F9:; return;
label_F3FB:; return;
label_F3FE:; return;
label_F401:; return;
label_F403:; return;
label_F405:; return;
label_F408:; return;
label_F40A:; return;
label_F40D:; return;
label_F40E:; return;
label_F411:; return;
label_F412:; return;
label_F413:; return;
label_F414:; return;
label_F415:; return;
label_F416:; return;
label_F417:; return;
label_F418:; return;
label_F41A:; return;
label_F41B:; return;
label_F41D:; return;
label_F41E:; return;
label_F420:; return;
label_F423:; return;
label_F425:; return;
label_F427:; return;
label_F42A:; return;
label_F42C:; return;
label_F42E:; return;
label_F430:; return;
label_F432:; return;
label_F434:; return;
label_F436:; return;
label_F438:; return;
label_F43A:; return;
label_F43B:; return;
label_F43D:; return;
label_F43F:; return;
label_F441:; return;
label_F444:; return;
label_F446:; return;
label_F448:; return;
label_F449:; return;
label_F44B:; return;
label_F44E:; return;
label_F450:; return;
label_F452:; return;
label_F454:; return;
label_F456:; return;
label_F458:; return;
label_F45A:; return;
label_F45C:; return;
label_F45E:; return;
label_F460:; return;
label_F461:; return;
label_F462:; return;
label_F464:; return;
label_F467:; return;
label_F469:; return;
label_F46A:; return;
label_F46C:; return;
label_F46F:; return;
label_F472:; return;
label_F474:; return;
label_F476:; return;
label_F479:; return;
label_F47B:; return;
label_F47E:; return;
label_F47F:; return;
label_F482:; return;
label_F483:; return;
label_F484:; return;
label_F485:; return;
label_F486:; return;
label_F487:; return;
label_F488:; return;
label_F489:; return;
label_F48B:; return;
label_F48C:; return;
label_F48E:; return;
label_F48F:; return;
label_F491:; return;
label_F494:; return;
label_F496:; return;
label_F498:; return;
label_F49B:; return;
label_F49D:; return;
label_F49F:; return;
label_F4A1:; return;
label_F4A3:; return;
label_F4A5:; return;
label_F4A7:; return;
label_F4A9:; return;
label_F4AB:; return;
label_F4AE:; return;
label_F4B0:; return;
label_F4B3:; return;
label_F4B5:; return;
label_F4B7:; return;
label_F4BA:; return;
label_F4BB:; return;
label_F4BE:; return;
label_F4C0:; return;
label_F4C2:; return;
label_F4C4:; return;
label_F4C6:; return;
label_F4C8:; return;
label_F4CA:; return;
label_F4CC:; return;
label_F4CE:; return;
label_F4CF:; return;
label_F4D0:; return;
label_F4D2:; return;
label_F4D3:; return;
label_F4D5:; return;
label_F4D8:; return;
label_F4DA:; return;
label_F4DB:; return;
label_F4DD:; return;
label_F4DF:; return;
label_F4E2:; return;
label_F4E5:; return;
label_F4E8:; return;
label_F4EA:; return;
label_F4ED:; return;
label_F4EE:; return;
label_F4F1:; return;
label_F4F2:; return;
label_F4F3:; return;
label_F4F4:; return;
label_F4F5:; return;
label_F4F6:; return;
label_F4F7:; return;
label_F4F9:; return;
label_F4FB:; return;
label_F4FC:; return;
label_F4FD:; return;
label_F4FE:; return;
label_F4FF:; return;
label_F501:; return;
label_F503:; return;
label_F505:; return;
label_F506:; return;
label_F508:; return;
label_F50A:; return;
label_F50D:; return;
label_F50F:; return;
label_F511:; return;
label_F513:; return;
label_F515:; return;
label_F517:; return;
label_F519:; return;
label_F51A:; return;
label_F51C:; return;
label_F51D:; return;
label_F51F:; return;
label_F522:; return;
label_F524:; return;
label_F526:; return;
label_F528:; return;
label_F533:; return;
label_F535:; return;
label_F536:; return;
label_F537:; return;
label_F539:; return;
label_F53C:; return;
label_F53E:; return;
label_F53F:; return;
label_F541:; return;
label_F544:; return;
label_F547:; return;
label_F549:; return;
label_F54B:; return;
label_F54E:; return;
label_F550:; return;
label_F553:; return;
label_F554:; return;
label_F557:; return;
label_F558:; return;
label_F559:; return;
label_F55C:; return;
label_F55D:; return;
label_F55E:; return;
label_F55F:; return;
label_F560:; return;
label_F562:; return;
label_F564:; return;
label_F565:; return;
label_F566:; return;
label_F567:; return;
label_F568:; return;
label_F56B:; return;
label_F56E:; return;
label_F571:; return;
label_F574:; return;
label_F576:; return;
label_F578:; return;
label_F57A:; return;
label_F57C:; return;
label_F57E:; return;
label_F580:; return;
label_F582:; return;
label_F585:; return;
label_F587:; return;
label_F588:; return;
label_F58A:; return;
label_F58D:; return;
label_F58F:; return;
label_F590:; return;
label_F592:; return;
label_F594:; return;
label_F597:; return;
label_F599:; return;
label_F59B:; return;
label_F59D:; return;
label_F59F:; return;
label_F5A1:; return;
label_F5A3:; return;
label_F5A5:; return;
label_F5A7:; return;
label_F5A8:; return;
label_F5A9:; return;
label_F5AB:; return;
label_F5AD:; return;
label_F5B0:; return;
label_F5B2:; return;
label_F5B4:; return;
label_F5B5:; return;
label_F5B7:; return;
label_F5BA:; return;
label_F5BD:; return;
label_F5BF:; return;
label_F5C1:; return;
label_F5C4:; return;
label_F5C6:; return;
label_F5C9:; return;
label_F5CA:; return;
label_F5CD:; return;
label_F5CE:; return;
label_F5CF:; return;
label_F5D2:; return;
label_F5D3:; return;
label_F5D4:; return;
label_F5D5:; return;
label_F5D6:; return;
label_F5D8:; return;
label_F5DA:; return;
label_F5DB:; return;
label_F5DC:; return;
label_F5DD:; return;
label_F5DE:; return;
label_F5E0:; return;
label_F5E2:; return;
label_F5E5:; return;
label_F5E7:; return;
label_F5E9:; return;
label_F5EA:; return;
label_F5EC:; return;
label_F5EE:; return;
label_F5F0:; return;
label_F5F2:; return;
label_F5F4:; return;
label_F5F6:; return;
label_F5F8:; return;
label_F5FB:; return;
label_F5FD:; return;
label_F600:; return;
label_F602:; return;
label_F603:; return;
label_F605:; return;
label_F608:; return;
label_F60A:; return;
label_F60C:; return;
label_F60E:; return;
label_F610:; return;
label_F612:; return;
label_F614:; return;
label_F616:; return;
label_F618:; return;
label_F619:; return;
label_F61A:; return;
label_F61C:; return;
label_F61F:; return;
label_F621:; return;
label_F622:; return;
label_F624:; return;
label_F625:; return;
label_F627:; return;
label_F62A:; return;
label_F62C:; return;
label_F62D:; return;
label_F62F:; return;
label_F630:; return;
label_F633:; return;
label_F634:; return;
label_F636:; return;
label_F637:; return;
label_F638:; return;
label_F63A:; return;
label_F63D:; return;
label_F640:; return;
label_F641:; return;
label_F643:; return;
label_F646:; return;
label_F648:; return;
label_F649:; return;
label_F64B:; return;
label_F64C:; return;
label_F64E:; return;
label_F650:; return;
label_F652:; return;
label_F654:; return;
label_F655:; return;
label_F657:; return;
label_F658:; return;
label_F65B:; return;
label_F65E:; return;
label_F660:; return;
label_F661:; return;
label_F664:; return;
label_F665:; return;
label_F668:; return;
label_F66A:; return;
label_F66D:; return;
label_F66F:; return;
label_F670:; return;
label_F671:; return;
label_F674:; return;
label_F677:; return;
label_F679:; return;
label_F67A:; return;
label_F67C:; return;
label_F67E:; return;
label_F680:; return;
label_F681:; return;
label_F683:; return;
label_F684:; return;
label_F687:; return;
label_F68A:; return;
label_F68C:; return;
label_F68D:; return;
label_F690:; return;
label_F691:; return;
label_F694:; return;
label_F696:; return;
label_F699:; return;
label_F69B:; return;
label_F69C:; return;
label_F69D:; return;
label_F6F1:; return;
label_F6F2:; return;
label_F6F4:; return;
label_F6F5:; return;
label_F6F6:; return;
label_F6F9:; return;
label_F6FA:; return;
label_F6FB:; return;
label_F6FD:; return;
label_F6FF:; return;
label_F701:; return;
label_F704:; return;
label_F706:; return;
label_F708:; return;
label_F709:; return;
label_F70C:; return;
label_F70E:; return;
label_F710:; return;
label_F711:; return;
label_F712:; return;
label_F715:; return;
label_F716:; return;
label_F719:; return;
label_F71C:; return;
label_F71E:; return;
label_F721:; return;
label_F723:; return;
label_F725:; return;
label_F727:; return;
label_F72A:; return;
label_F72C:; return;
label_F72E:; return;
label_F730:; return;
label_F732:; return;
label_F733:; return;
label_F735:; return;
label_F737:; return;
label_F739:; return;
label_F73B:; return;
label_F73E:; return;
label_F740:; return;
label_F742:; return;
label_F745:; return;
label_F746:; return;
label_F748:; return;
label_F74A:; return;
label_F74B:; return;
label_F74D:; return;
label_F74F:; return;
label_F752:; return;
label_F754:; return;
label_F756:; return;
label_F758:; return;
label_F75A:; return;
label_F75C:; return;
label_F75E:; return;
label_F760:; return;
label_F762:; return;
label_F763:; return;
label_F766:; return;
label_F768:; return;
label_F76A:; return;
label_F76B:; return;
label_F76E:; return;
label_F76F:; return;
label_F770:; return;
label_F771:; return;
label_F772:; return;
label_F773:; return;
label_F775:; return;
label_F776:; return;
label_F777:; return;
label_F778:; return;
label_F779:; return;
label_F77A:; return;
label_F77B:; return;
label_F77C:; return;
label_F77D:; return;
label_F77E:; return;
label_F77F:; return;
label_F780:; return;
label_F781:; return;
label_F782:; return;
label_F783:; return;
label_F784:; return;
label_F785:; return;
label_F787:; return;
label_F788:; return;
label_F789:; return;
label_F78C:; return;
label_F78E:; return;
label_F790:; return;
label_F791:; return;
label_F792:; return;
label_F793:; return;
label_F794:; return;
label_F795:; return;
label_F796:; return;
label_F797:; return;
label_F798:; return;
label_F799:; return;
label_F79B:; return;
label_F79C:; return;
label_F79D:; return;
label_F79E:; return;
label_F79F:; return;
label_F7A0:; return;
label_F7A1:; return;
label_F7A2:; return;
label_F7A3:; return;
label_F7A4:; return;
label_F7A5:; return;
label_F7A6:; return;
label_F7A7:; return;
label_F7A8:; return;
label_F7A9:; return;
label_F7AA:; return;
label_F7AB:; return;
label_F7AC:; return;
label_F7AD:; return;
label_F7AE:; return;
label_F7AF:; return;
label_F7B0:; return;
label_F7B1:; return;
label_F7B2:; return;
label_F7B3:; return;
label_F7B4:; return;
label_F7B5:; return;
label_F7B7:; return;
label_F7B8:; return;
label_F7B9:; return;
label_F7BC:; return;
label_F7BE:; return;
label_F7C0:; return;
label_F7C1:; return;
label_F7C2:; return;
label_F7C3:; return;
label_F7C4:; return;
label_F7C5:; return;
label_F7C6:; return;
label_F7C7:; return;
label_F7C8:; return;
label_F7C9:; return;
label_F7CB:; return;
label_F7CC:; return;
label_F7CD:; return;
label_F7CE:; return;
label_F7CF:; return;
label_F7D0:; return;
label_F7D1:; return;
label_F7D2:; return;
label_F7D3:; return;
label_F7D4:; return;
label_F7D5:; return;
label_F7D6:; return;
label_F7D7:; return;
label_F7D9:; return;
label_F7DB:; return;
label_F7DD:; return;
label_F7E0:; return;
label_F7E2:; return;
label_F7E4:; return;
label_F7E6:; return;
label_F7E8:; return;
label_F7EA:; return;
label_F7EC:; return;
label_F7EE:; return;
label_F7EF:; return;
label_F7F0:; return;
label_F7F1:; return;
label_F7F2:; return;
label_F7F3:; return;
label_F7F4:; return;
label_F7F5:; return;
label_F7F6:; return;
label_F7F9:; return;
label_F7FC:; return;
label_F7FF:; return;
label_F801:; return;
label_F804:; return;
label_F806:; return;
label_F807:; return;
label_F809:; return;
label_F80B:; return;
label_F80D:; return;
label_F80F:; return;
label_F812:; return;
label_F815:; return;
label_F818:; return;
label_F81A:; return;
label_F81C:; return;
label_F81D:; return;
label_F81F:; return;
label_F822:; return;
label_F825:; return;
label_F826:; return;
label_F828:; return;
label_F82B:; return;
label_F82D:; return;
label_F82E:; return;
label_F82F:; return;
label_F830:; return;
label_F831:; return;
label_F833:; return;
label_F834:; return;
label_F836:; return;
label_F838:; return;
label_F83A:; return;
label_F83C:; return;
label_F83F:; return;
label_F842:; return;
label_F844:; return;
label_F847:; return;
label_F849:; return;
label_F84B:; return;
label_F84C:; return;
label_F84E:; return;
label_F851:; return;
label_F854:; return;
label_F855:; return;
label_F856:; return;
label_F857:; return;
label_F858:; return;
label_F859:; return;
label_F85C:; return;
label_F85F:; return;
label_F861:; return;
label_F862:; return;
label_F864:; return;
label_F865:; return;
label_F866:; return;
label_F867:; return;
label_F868:; return;
label_F86A:; return;
label_F86B:; return;
label_F86D:; return;
label_F86E:; return;
label_F870:; return;
label_F872:; return;
label_F874:; return;
label_F876:; return;
label_F879:; return;
label_F87C:; return;
label_F87E:; return;
label_F881:; return;
label_F883:; return;
label_F885:; return;
label_F886:; return;
label_F888:; return;
label_F88B:; return;
label_F88E:; return;
label_F890:; return;
label_F892:; return;
label_F893:; return;
label_F895:; return;
label_F898:; return;
label_F89B:; return;
label_F89C:; return;
label_F89D:; return;
label_F89E:; return;
label_F89F:; return;
label_F8A0:; return;
label_F8A2:; return;
label_F8A3:; return;
label_F8A5:; return;
label_F8A6:; return;
label_F8A8:; return;
label_F8AA:; return;
label_F8AC:; return;
label_F8AE:; return;
label_F8B1:; return;
label_F8B4:; return;
label_F8B6:; return;
label_F8B7:; return;
label_F8B9:; return;
label_F8BB:; return;
label_F8BE:; return;
label_F8C0:; return;
label_F8C3:; return;
label_F8C6:; return;
label_F8C9:; return;
label_F8CB:; return;
label_F8CD:; return;
label_F8CE:; return;
label_F8D0:; return;
label_F8D3:; return;
label_F8D6:; return;
label_F8D8:; return;
label_F8DA:; return;
label_F8DB:; return;
label_F8DD:; return;
label_F8E0:; return;
label_F8E3:; return;
label_F8E4:; return;
label_F8E6:; return;
label_F8E7:; return;
label_F8E8:; return;
label_F8E9:; return;
label_F8EB:; return;
label_F8EC:; return;
label_F8EE:; return;
label_F8EF:; return;
label_F8F1:; return;
label_F8F3:; return;
label_F8F5:; return;
label_F8F7:; return;
label_F8FA:; return;
label_F8FD:; return;
label_F8FF:; return;
label_F900:; return;
label_F902:; return;
label_F904:; return;
label_F907:; return;
label_F909:; return;
label_F90C:; return;
label_F90F:; return;
label_F912:; return;
label_F914:; return;
label_F916:; return;
label_F917:; return;
label_F919:; return;
label_F91C:; return;
label_F91F:; return;
label_F921:; return;
label_F923:; return;
label_F924:; return;
label_F926:; return;
label_F929:; return;
label_F92C:; return;
label_F92D:; return;
label_F92F:; return;
label_F930:; return;
label_F932:; return;
label_F934:; return;
label_F935:; return;
label_F937:; return;
label_F939:; return;
label_F93C:; return;
label_F93F:; return;
label_F942:; return;
label_F943:; return;
label_F945:; return;
label_F946:; return;
label_F948:; return;
label_F94A:; return;
label_F94D:; return;
label_F94F:; return;
label_F952:; return;
label_F954:; return;
label_F957:; return;
label_F959:; return;
label_F95C:; return;
label_F95E:; return;
label_F960:; return;
label_F963:; return;
label_F966:; return;
label_F968:; return;
label_F96B:; return;
label_F96E:; return;
label_F970:; return;
label_F973:; return;
label_F975:; return;
label_F978:; return;
label_F97A:; return;
label_F97D:; return;
label_F97F:; return;
label_F982:; return;
label_F985:; return;
label_F987:; return;
label_F98A:; return;
label_F98C:; return;
label_F98E:; return;
label_F98F:; return;
label_F990:; return;
label_F991:; return;
label_F993:; return;
label_F995:; return;
label_F997:; return;
label_F998:; return;
label_F99B:; return;
label_F99C:; return;
label_F99E:; return;
label_F9A1:; return;
label_F9A3:; return;
label_F9A5:; return;
label_F9A8:; return;
label_F9AB:; return;
label_F9AE:; return;
label_F9B0:; return;
label_F9B1:; return;
label_F9B3:; return;
label_F9B5:; return;
label_F9B8:; return;
label_F9BA:; return;
label_F9BD:; return;
label_F9BF:; return;
label_F9C2:; return;
label_F9C4:; return;
label_F9C6:; return;
label_F9C8:; return;
label_F9CA:; return;
label_F9CC:; return;
label_F9CE:; return;
label_F9CF:; return;
label_F9D0:; return;
label_F9D1:; return;
label_F9D3:; return;
label_F9D5:; return;
label_F9D7:; return;
label_F9D8:; return;
label_F9DA:; return;
label_F9DC:; return;
label_F9DE:; return;
label_F9E1:; return;
label_F9E4:; return;
label_F9E7:; return;
label_F9E9:; return;
label_F9EC:; return;
label_F9ED:; return;
label_F9EF:; return;
label_F9F2:; return;
label_F9F4:; return;
label_F9F7:; return;
label_F9F9:; return;
label_F9FB:; return;
label_F9FE:; return;
label_F9FF:; return;
label_FA02:; return;
label_FA04:; return;
label_FA06:; return;
label_FA09:; return;
label_FA0C:; return;
label_FA0E:; return;
label_FA10:; return;
label_FA12:; return;
label_FA14:; return;
label_FA17:; return;
label_FA18:; return;
label_FA19:; return;
label_FA1B:; return;
label_FA1E:; return;
label_FA20:; return;
label_FA22:; return;
label_FA23:; return;
label_FA24:; return;
label_FA26:; return;
label_FA28:; return;
label_FA29:; return;
label_FA2B:; return;
label_FA2D:; return;
label_FA2F:; return;
label_FA31:; return;
label_FA34:; return;
label_FA35:; return;
label_FA37:; return;
label_FA38:; return;
label_FA3A:; return;
label_FA3C:; return;
label_FA3D:; return;
label_FA3F:; return;
label_FA41:; return;
label_FA43:; return;
label_FA45:; return;
label_FA47:; return;
label_FA49:; return;
label_FA4B:; return;
label_FA4D:; return;
label_FA4E:; return;
label_FA50:; return;
label_FA52:; return;
label_FA54:; return;
label_FA55:; return;
label_FA57:; return;
label_FA59:; return;
label_FA5B:; return;
label_FA5D:; return;
label_FA60:; return;
label_FA62:; return;
label_FA65:; return;
label_FA67:; return;
label_FA68:; return;
label_FA6A:; return;
label_FA6C:; return;
label_FA6E:; return;
label_FA6F:; return;
label_FA71:; return;
label_FA73:; return;
label_FA75:; return;
label_FA77:; return;
label_FA79:; return;
label_FA7C:; return;
label_FA7D:; return;
label_FA7F:; return;
label_FA80:; return;
label_FA83:; return;
label_FA85:; return;
label_FA87:; return;
label_FA88:; return;
label_FA8A:; return;
label_FA8C:; return;
label_FA8E:; return;
label_FA90:; return;
label_FA91:; return;
label_FA93:; return;
label_FA95:; return;
label_FA97:; return;
label_FA99:; return;
label_FA9B:; return;
label_FA9D:; return;
label_FAA0:; return;
label_FAA1:; return;
label_FAA3:; return;
label_FAA5:; return;
label_FAA7:; return;
label_FAAA:; return;
label_FAAC:; return;
label_FAAD:; return;
label_FAAE:; return;
label_FAB0:; return;
label_FAB2:; return;
label_FAB4:; return;
label_FAB6:; return;
label_FAB8:; return;
label_FABA:; return;
label_FABC:; return;
label_FABE:; return;
label_FAC0:; return;
label_FAC2:; return;
label_FAC3:; return;
label_FAC5:; return;
label_FAC6:; return;
label_FAC8:; return;
label_FACA:; return;
label_FACC:; return;
label_FACE:; return;
label_FAD0:; return;
label_FAD2:; return;
label_FAD4:; return;
label_FAD5:; return;
label_FAD7:; return;
label_FAD9:; return;
label_FADB:; return;
label_FADD:; return;
label_FADF:; return;
label_FAE1:; return;
label_FAE3:; return;
label_FAE5:; return;
label_FAE7:; return;
label_FAE9:; return;
label_FAEB:; return;
label_FAEC:; return;
label_FAEE:; return;
label_FAF0:; return;
label_FAF1:; return;
label_FAF3:; return;
label_FAF5:; return;
label_FAF7:; return;
label_FAF9:; return;
label_FAFB:; return;
label_FAFD:; return;
label_FAFF:; return;
label_FB01:; return;
label_FB03:; return;
label_FB06:; return;
label_FB08:; return;
label_FB0A:; return;
label_FB0C:; return;
label_FB0E:; return;
label_FB10:; return;
label_FB12:; return;
label_FB14:; return;
label_FB16:; return;
label_FB18:; return;
label_FB1A:; return;
label_FB1C:; return;
label_FB1E:; return;
label_FB20:; return;
label_FB21:; return;
label_FB22:; return;
label_FB23:; return;
label_FB24:; return;
label_FB26:; return;
label_FB29:; return;
label_FB2A:; return;
label_FB2B:; return;
label_FB2D:; return;
label_FB2F:; return;
label_FB32:; return;
label_FB35:; return;
label_FB38:; return;
label_FB3A:; return;
label_FB3B:; return;
label_FB3D:; return;
label_FB3F:; return;
label_FB40:; return;
label_FB41:; return;
label_FB43:; return;
label_FB44:; return;
label_FB45:; return;
label_FB46:; return;
label_FB48:; return;
label_FB49:; return;
label_FB4B:; return;
label_FB4D:; return;
label_FB4F:; return;
label_FB52:; return;
label_FB55:; return;
label_FB58:; return;
label_FB5B:; return;
label_FB5D:; return;
label_FB60:; return;
label_FB62:; return;
label_FB65:; return;
label_FB67:; return;
label_FB6A:; return;
label_FB6C:; return;
label_FB6F:; return;
label_FB71:; return;
label_FB74:; return;
label_FB76:; return;
label_FB79:; return;
label_FB7B:; return;
label_FB7E:; return;
label_FB80:; return;
label_FB83:; return;
label_FB86:; return;
label_FB87:; return;
label_FB88:; return;
label_FB8A:; return;
label_FB8C:; return;
label_FB8F:; return;
label_FB92:; return;
label_FB95:; return;
label_FB97:; return;
label_FB9A:; return;
label_FB9D:; return;
label_FB9E:; return;
label_FBA0:; return;
label_FBA2:; return;
label_FBA4:; return;
label_FBA6:; return;
label_FBA8:; return;
label_FBAA:; return;
label_FBAC:; return;
label_FBAE:; return;
label_FBB0:; return;
label_FBB2:; return;
label_FBB4:; return;
label_FBB6:; return;
label_FBB8:; return;
label_FBBA:; return;
label_FBBB:; return;
label_FBBC:; return;
label_FBBF:; return;
label_FBC0:; return;
label_FBC1:; return;
label_FBC2:; return;
label_FBC4:; return;
label_FBC5:; return;
label_FBC7:; return;
label_FBC9:; return;
label_FBCC:; return;
label_FBCF:; return;
label_FBD2:; return;
label_FBD5:; return;
label_FBD7:; return;
label_FBDA:; return;
label_FBDC:; return;
label_FBDF:; return;
label_FBE1:; return;
label_FBE4:; return;
label_FBE6:; return;
label_FBE9:; return;
label_FBEB:; return;
label_FBEE:; return;
label_FBF0:; return;
label_FBF3:; return;
label_FBF5:; return;
label_FBF8:; return;
label_FBFA:; return;
label_FBFD:; return;
label_FC00:; return;
label_FC02:; return;
label_FC03:; return;
label_FC04:; return;
label_FC05:; return;
label_FC06:; return;
label_FC07:; return;
label_FC08:; return;
label_FC09:; return;
label_FC0A:; return;
label_FC0B:; return;
label_FC0C:; return;
label_FC0D:; return;
label_FC0E:; return;
label_FC0F:; return;
label_FC10:; return;
label_FC11:; return;
label_FC12:; return;
label_FC13:; return;
label_FC14:; return;
label_FC15:; return;
label_FC16:; return;
label_FC17:; return;
label_FC19:; return;
label_FC1A:; return;
label_FC1B:; return;
label_FC1C:; return;
label_FC1D:; return;
label_FC1E:; return;
label_FC1F:; return;
label_FC20:; return;
label_FC21:; return;
label_FC22:; return;
label_FC23:; return;
label_FC24:; return;
label_FC25:; return;
label_FC26:; return;
label_FC27:; return;
label_FC28:; return;
label_FC29:; return;
label_FC2A:; return;
label_FC2B:; return;
label_FC2C:; return;
label_FC2D:; return;
label_FC30:; return;
label_FC32:; return;
label_FC33:; return;
label_FC35:; return;
label_FC37:; return;
label_FC3A:; return;
label_FC3C:; return;
label_FC3F:; return;
label_FC40:; return;
label_FC42:; return;
label_FC44:; return;
label_FC45:; return;
label_FC46:; return;
label_FC48:; return;
label_FC4A:; return;
label_FC4D:; return;
label_FC50:; return;
label_FC52:; return;
label_FC54:; return;
label_FC56:; return;
label_FC58:; return;
label_FC5A:; return;
label_FC5B:; return;
label_FC5C:; return;
label_FC5D:; return;
label_FC5E:; return;
label_FC5F:; return;
label_FC60:; return;
label_FC61:; return;
label_FC63:; return;
label_FC65:; return;
label_FC67:; return;
label_FC68:; return;
label_FC6A:; return;
label_FC6D:; return;
label_FC6E:; return;
label_FC71:; return;
label_FC74:; return;
label_FC77:; return;
label_FC79:; return;
label_FC7B:; return;
label_FC7D:; return;
label_FC7F:; return;
label_FC81:; return;
label_FC83:; return;
label_FC84:; return;
label_FC85:; return;
label_FC86:; return;
label_FC87:; return;
label_FC88:; return;
label_FC89:; return;
label_FC8A:; return;
label_FC8B:; return;
label_FC8D:; return;
label_FC8F:; return;
label_FC91:; return;
label_FC93:; return;
label_FC95:; return;
label_FC97:; return;
label_FC99:; return;
label_FC9C:; return;
label_FC9F:; return;
label_FCA2:; return;
label_FCA4:; return;
label_FCA7:; return;
label_FCA9:; return;
label_FCAB:; return;
label_FCAD:; return;
label_FCAF:; return;
label_FCB1:; return;
label_FCB3:; return;
label_FCB4:; return;
label_FCB6:; return;
label_FCB7:; return;
label_FCB8:; return;
label_FCB9:; return;
label_FCBA:; return;
label_FCBB:; return;
label_FCBD:; return;
label_FCBE:; return;
label_FCC0:; return;
label_FCC1:; return;
label_FCC2:; return;
label_FCC3:; return;
label_FCC4:; return;
label_FCC5:; return;
label_FCC6:; return;
label_FCC7:; return;
label_FCC8:; return;
label_FCCA:; return;
label_FCCB:; return;
label_FCCC:; return;
label_FCCD:; return;
label_FCCE:; return;
label_FCCF:; return;
label_FCD0:; return;
label_FCD1:; return;
label_FCD2:; return;
label_FCD3:; return;
label_FCD4:; return;
label_FCD5:; return;
label_FCD6:; return;
label_FCD7:; return;
label_FCD8:; return;
label_FCD9:; return;
label_FCDA:; return;
label_FCDB:; return;
label_FCDC:; return;
label_FCDD:; return;
label_FCDF:; return;
label_FCE0:; return;
label_FCE1:; return;
label_FCE2:; return;
label_FCE3:; return;
label_FCE4:; return;
label_FCE5:; return;
label_FCE6:; return;
label_FCE7:; return;
label_FCE8:; return;
label_FCE9:; return;
label_FCEA:; return;
label_FCEB:; return;
label_FCEC:; return;
label_FCED:; return;
label_FCEE:; return;
label_FCEF:; return;
label_FCF2:; return;
label_FCF3:; return;
label_FCF5:; return;
label_FCF8:; return;
label_FCF9:; return;
label_FCFB:; return;
label_FCFD:; return;
label_FD00:; return;
label_FD03:; return;
label_FD04:; return;
label_FD07:; return;
label_FD09:; return;
label_FD0B:; return;
label_FD0D:; return;
label_FD0E:; return;
label_FD10:; return;
label_FD12:; return;
label_FD14:; return;
label_FD16:; return;
label_FD19:; return;
label_FD1C:; return;
label_FD1E:; return;
label_FD1F:; return;
label_FD21:; return;
label_FD23:; return;
label_FD25:; return;
label_FD27:; return;
label_FD29:; return;
label_FD2C:; return;
label_FD2E:; return;
label_FD30:; return;
label_FD33:; return;
label_FD36:; return;
label_FD37:; return;
label_FD39:; return;
label_FD3A:; return;
label_FD3B:; return;
label_FD3C:; return;
label_FD3E:; return;
label_FD3F:; return;
label_FD40:; return;
label_FD41:; return;
label_FD42:; return;
label_FD7F:; return;
label_FD81:; return;
label_FD82:; return;
label_FD85:; return;
label_FD87:; return;
label_FD89:; return;
label_FD8A:; return;
label_FD8C:; return;
label_FD8F:; return;
label_FD91:; return;
label_FD94:; return;
label_FD96:; return;
label_FD97:; return;
label_FD99:; return;
label_FD9C:; return;
label_FD9D:; return;
label_FD9F:; return;
label_FDA0:; return;
label_FDA2:; return;
label_FDA5:; return;
label_FDA7:; return;
label_FDA8:; return;
label_FDAB:; return;
label_FDAE:; return;
label_FDB0:; return;
label_FDB2:; return;
label_FDB3:; return;
label_FDB4:; return;
label_FDB6:; return;
label_FDB7:; return;
label_FDB8:; return;
label_FDB9:; return;
label_FDBA:; return;
label_FDBD:; return;
label_FDC0:; return;
label_FDC1:; return;
label_FDC4:; return;
label_FDC6:; return;
label_FDC7:; return;
label_FDCA:; return;
label_FDCB:; return;
label_FDCC:; return;
label_FDCE:; return;
label_FDCF:; return;
label_FDD1:; return;
label_FDD3:; return;
label_FDD6:; return;
label_FDD9:; return;
label_FDDB:; return;
label_FDDD:; return;
label_FDDF:; return;
label_FDE1:; return;
label_FDE4:; return;
label_FDE6:; return;
label_FDE8:; return;
label_FDE9:; return;
label_FDEA:; return;
label_FDEC:; return;
label_FDED:; return;
label_FDEE:; return;
label_FDF1:; return;
label_FDF3:; return;
label_FDF4:; return;
label_FDF6:; return;
label_FDF7:; return;
label_FDF8:; return;
label_FDF9:; return;
label_FDFA:; return;
label_FDFB:; return;
label_FDFD:; return;
label_FDFE:; return;
label_FE00:; return;
label_FE01:; return;
label_FE03:; return;
label_FE05:; return;
label_FE07:; return;
label_FE09:; return;
label_FE0B:; return;
label_FE0C:; return;
label_FE0E:; return;
label_FE10:; return;
label_FE12:; return;
label_FE15:; return;
label_FE17:; return;
label_FE19:; return;
label_FE1B:; return;
label_FE1D:; return;
label_FE1F:; return;
label_FE21:; return;
label_FE22:; return;
}

void func_FDB6(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FDB6");
#endif
label_FDB6:;
    /* $FDB6: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_FDB7:;
    /* $FDB7: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FDB8:;
    /* $FDB8: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FDB9:;
    /* $FDB9: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_FDBA:;
    /* $FDBA: 4D */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read(0x316A); FLAG_NZ(g_cpu.A);
label_FDBD:;
    /* $FDBD: 4D */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read(0xA9D3); FLAG_NZ(g_cpu.A);
label_FDC0:;
    /* $FDC0: 6A */ maybe_trigger_vblank(2); { uint8_t c=g_cpu.C; g_cpu.C=g_cpu.A&1; g_cpu.A=((g_cpu.A>>1)|(c<<7))&0xFF; FLAG_NZ(g_cpu.A); }
label_FDC1:;
    /* $FDC1: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x5C7A); FLAG_NZ(g_cpu.A);
label_FDC4:;
    /* $FDC4: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xAB); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_FDC6:;
    /* $FDC6: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FDC7:;
    /* $FDC7: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x72CA); FLAG_NZ(g_cpu.Y);
label_FDCA:;
    /* $FDCA: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FDCB:;
    /* $FDCB: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_FDCC:;
    /* $FDCC: B5 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xD0 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_FDCE:;
    /* $FDCE: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_FDCF:;
    /* $FDCF: 95 */ maybe_trigger_vblank(4); nes_write((0xAC + g_cpu.X) & 0xFF, g_cpu.A);
label_FDD1:;
    /* $FDD1: 54 */ maybe_trigger_vblank(4); (void)nes_read((0x95 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_FDD3:;
    /* $FDD3: 6C */ maybe_trigger_vblank(5); { uint16_t _jt = nes_read16_jmpbug(0x52D9); maybe_trigger_vblank(2); call_by_address_tail(_jt, -1); return; }
}

void func_DBA0(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_DBA0");
#endif
label_DBA0:;
    /* $DBA0: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_DBA1:;
    /* $DBA1: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_DBA3:;
    /* $DBA3: 45 */ maybe_trigger_vblank(3); g_cpu.A ^= nes_read(0x03); FLAG_NZ(g_cpu.A);
label_DBA5:;
    /* $DBA5: 9D */ maybe_trigger_vblank(5); nes_write((0x0202 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_DBA8:;
    /* $DBA8: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_DBA9:;
    /* $DBA9: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_DBAA:;
    /* $DBAA: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_DBAB:;
    /* $DBAB: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_DBAC:;
    /* $DBAC: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_DBAD:;
    /* $DBAD: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xDBB8, -1); return;
}

void func_DCA5(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_DCA5");
#endif
label_DCA5:;
    /* $DCA5: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x01); FLAG_NZ(g_cpu.A);
label_DCA7:;
    /* $DCA7: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x6B); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_DCA9:;
    /* $DCA9: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_DCDD;
label_DCAB:;
    /* $DCAB: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_DCAD:;
    /* $DCAD: 85 */ maybe_trigger_vblank(3); nes_write(0x02, g_cpu.A);
label_DCAF:;
    /* $DCAF: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_DCB1:;
    /* $DCB1: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_DCB5;
label_DCB3:;
    /* $DCB3: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x02; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_DCB5:;
    /* $DCB5: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_DCB6:;
    /* $DCB6: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_DCB7:;
    /* $DCB7: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x6C); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_DCB9:;
    /* $DCB9: 9D */ maybe_trigger_vblank(5); nes_write((0x0300 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_DCBC:;
    /* $DCBC: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x02); FLAG_NZ(g_cpu.A);
label_DCBE:;
    /* $DCBE: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x6D); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_DCC0:;
    /* $DCC0: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_DCDE;
label_DCC2:;
    /* $DCC2: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_DCC4:;
    /* $DCC4: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0x01; FLAG_NZ(g_cpu.A);
label_DCC6:;
    /* $DCC6: 9D */ maybe_trigger_vblank(5); nes_write((0x0301 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_DCC9:;
    /* $DCC9: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_DCCA:;
    /* $DCCA: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_DCCC:;
    /* $DCCC: 2D */ maybe_trigger_vblank(4); g_cpu.A &= nes_read(0x01A6); FLAG_NZ(g_cpu.A);
label_DCCF:;
    /* $DCCF: 0D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read(0x01A7); FLAG_NZ(g_cpu.A);
label_DCD2:;
    /* $DCD2: 9D */ maybe_trigger_vblank(5); nes_write((0x0302 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_DCD5:;
    /* $DCD5: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_DCD6:;
    /* $DCD6: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_DCD7:;
    /* $DCD7: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_DCD8:;
    /* $DCD8: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_DCD9:;
    /* $DCD9: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_DCDA:;
    /* $DCDA: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xDCE5, -1); return;
label_DCDD:;
    /* $DCDD: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_DCDE:;
    /* $DCDE: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_DCDF:;
    /* $DCDF: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_DCE0:;
    /* $DCE0: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xF0; FLAG_NZ(g_cpu.A);
label_DCE2:;
    /* $DCE2: 9D */ maybe_trigger_vblank(5); nes_write((0x0300 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_DCE5:;
    /* $DCE5: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x00; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_DCE7:;
    /* $DCE7: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x1C94), -1); return; }
label_DCE9:;
    /* $DCE9: 86 */ maybe_trigger_vblank(3); nes_write(0x68, g_cpu.X);
label_DCEB:;
    /* $DCEB: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_E85E(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_E85E");
#endif
label_E85E:;
    /* $E85E: E1 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0xAD + g_cpu.X) & 0xFF)); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_E860:;
    /* $E860: 70 */ maybe_trigger_vblank(2); if (g_cpu.V) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0867), -1); return; }
label_E862:;
    /* $E862: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_E863:;
    /* $E863: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_E865:;
    /* $E865: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0867); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EB7E(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xE865, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_E868:;
    /* $E868: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_E869:;
    /* $E869: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x08 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x08); g_cpu.A=r&0xFF; }
label_E86B:;
    /* $E86B: 8D */ maybe_trigger_vblank(4); nes_write(0x056F, g_cpu.A);
label_E86E:;
    /* $E86E: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0813), -1); return; }
label_E870:;
    /* $E870: EE */ maybe_trigger_vblank(6); { uint16_t a=0x0570; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_E873:;
    /* $E873: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E813(); g_code_window_base = _swb; } return;
label_E876:; return;
label_E878:; return;
label_E87B:; return;
label_E87D:; return;
label_E87F:; return;
label_E881:; return;
label_E884:; return;
label_E886:; return;
label_E889:; return;
label_E88A:; return;
label_E88C:; return;
label_E88D:; return;
label_E890:; return;
label_E892:; return;
label_E895:; return;
label_E896:; return;
label_E898:; return;
label_E89B:; return;
label_E89D:; return;
label_E8A0:; return;
label_E8A3:; return;
label_E8A6:; return;
label_E8A7:; return;
label_E8A9:; return;
label_E8AA:; return;
label_E8AD:; return;
label_E8AF:; return;
label_E8B2:; return;
label_E8B3:; return;
label_E8B5:; return;
label_E8B8:; return;
label_E8BA:; return;
label_E8BD:; return;
label_E8C0:; return;
label_E8C2:; return;
label_E8C4:; return;
label_E8C6:; return;
label_E8C9:; return;
label_E8CB:; return;
label_E8CD:; return;
label_E8D0:; return;
label_E8D3:; return;
label_E8D6:; return;
label_E8D9:; return;
label_E8DC:; return;
label_E8DE:; return;
label_E8E1:; return;
label_E8E3:; return;
label_E8E4:; return;
label_E8E6:; return;
label_E8E9:; return;
label_E8EC:; return;
label_E8EF:; return;
label_E8F1:; return;
label_E8F2:; return;
label_E8F5:; return;
label_E8F7:; return;
label_E8F9:; return;
label_E8FB:; return;
label_E8FE:; return;
label_E900:; return;
label_E902:; return;
label_E904:; return;
label_E906:; return;
label_E909:; return;
label_E90B:; return;
label_E90D:; return;
label_E910:; return;
label_E912:; return;
label_E914:; return;
label_E916:; return;
label_E918:; return;
label_E91A:; return;
label_E91B:; return;
label_E91D:; return;
label_E91E:; return;
label_E920:; return;
label_E922:; return;
label_E924:; return;
label_E926:; return;
label_E928:; return;
label_E92B:; return;
label_E92C:; return;
label_E92E:; return;
label_E930:; return;
label_E931:; return;
label_E933:; return;
label_E935:; return;
label_E937:; return;
label_E939:; return;
label_E93B:; return;
label_E93D:; return;
label_E93F:; return;
label_E942:; return;
label_E945:; return;
label_E947:; return;
label_E94A:; return;
label_E94C:; return;
label_E94D:; return;
label_E94F:; return;
label_E952:; return;
label_E955:; return;
label_E958:; return;
label_E959:; return;
label_E95B:; return;
label_E95C:; return;
label_E95F:; return;
label_E961:; return;
label_E963:; return;
label_E965:; return;
label_E968:; return;
label_E96A:; return;
label_E96C:; return;
label_E96E:; return;
label_E970:; return;
label_E973:; return;
label_E975:; return;
label_E977:; return;
label_E97A:; return;
label_E97C:; return;
label_E97E:; return;
label_E980:; return;
label_E982:; return;
label_E984:; return;
label_E985:; return;
label_E987:; return;
label_E988:; return;
label_E98A:; return;
label_E98C:; return;
label_E98E:; return;
label_E990:; return;
label_E992:; return;
label_E995:; return;
label_E996:; return;
label_E998:; return;
label_E99A:; return;
label_E99B:; return;
label_E99C:; return;
label_E99E:; return;
label_E9A0:; return;
label_E9A1:; return;
label_E9A2:; return;
label_E9A4:; return;
label_E9A5:; return;
label_E9A7:; return;
label_E9A9:; return;
label_E9AA:; return;
label_E9AD:; return;
label_E9AF:; return;
label_E9B1:; return;
label_E9B3:; return;
label_E9B5:; return;
label_E9B8:; return;
label_E9BB:; return;
label_E9BD:; return;
label_E9BF:; return;
label_E9C1:; return;
label_E9C4:; return;
label_E9C6:; return;
label_E9C9:; return;
label_E9CB:; return;
label_E9CE:; return;
label_E9CF:; return;
label_E9D1:; return;
label_E9D3:; return;
label_E9D6:; return;
label_E9D8:; return;
label_E9D9:; return;
label_E9DB:; return;
label_E9DD:; return;
label_E9DF:; return;
label_E9E1:; return;
label_E9E3:; return;
label_E9E5:; return;
label_E9E7:; return;
label_E9E9:; return;
label_E9EB:; return;
label_E9ED:; return;
label_E9EF:; return;
label_E9F1:; return;
label_E9F3:; return;
label_E9F5:; return;
label_E9F7:; return;
label_E9FA:; return;
label_E9FC:; return;
label_E9FF:; return;
label_EA01:; return;
label_EA04:; return;
label_EA06:; return;
label_EA09:; return;
label_EA0B:; return;
label_EA0D:; return;
label_EA0F:; return;
label_EA10:; return;
label_EA12:; return;
label_EA15:; return;
label_EA17:; return;
label_EA1A:; return;
label_EA1D:; return;
label_EA20:; return;
label_EA22:; return;
label_EA25:; return;
label_EA28:; return;
label_EA29:; return;
label_EA2A:; return;
label_EA2B:; return;
label_EA2C:; return;
label_EA2F:; return;
label_EA32:; return;
label_EA33:; return;
label_EA36:; return;
label_EA39:; return;
label_EA3B:; return;
label_EA3D:; return;
label_EA3F:; return;
label_EA41:; return;
label_EA42:; return;
label_EA44:; return;
label_EA45:; return;
label_EA46:; return;
label_EA47:; return;
label_EA48:; return;
label_EA4A:; return;
label_EA4B:; return;
label_EA4C:; return;
label_EA4F:; return;
label_EA51:; return;
label_EA53:; return;
label_EA54:; return;
label_EA56:; return;
label_EA59:; return;
label_EA5B:; return;
label_EA5D:; return;
label_EA5F:; return;
label_EA61:; return;
label_EA63:; return;
label_EA65:; return;
label_EA67:; return;
label_EA68:; return;
label_EA6A:; return;
label_EA6D:; return;
label_EA6F:; return;
label_EA71:; return;
label_EA74:; return;
label_EA76:; return;
label_EA79:; return;
label_EA7B:; return;
label_EA7E:; return;
label_EA81:; return;
label_EA84:; return;
label_EA86:; return;
label_EA87:; return;
label_EA89:; return;
label_EA8C:; return;
label_EA8F:; return;
label_EA90:; return;
label_EA92:; return;
label_EA93:; return;
label_EA94:; return;
label_EA95:; return;
label_EA97:; return;
label_EA98:; return;
label_EA99:; return;
label_EA9C:; return;
label_EA9D:; return;
label_EA9F:; return;
label_EAA1:; return;
label_EAA3:; return;
label_EAA5:; return;
label_EAA7:; return;
label_EAAA:; return;
label_EAAC:; return;
label_EAAE:; return;
label_EAB0:; return;
label_EAB3:; return;
label_EAB5:; return;
label_EAB6:; return;
label_EAB9:; return;
label_EABB:; return;
label_EABE:; return;
label_EAC1:; return;
label_EAC3:; return;
label_EAC6:; return;
label_EAC7:; return;
label_EAC8:; return;
label_EACA:; return;
label_EACC:; return;
label_EACE:; return;
label_EAD0:; return;
label_EAD2:; return;
label_EAD4:; return;
label_EAD6:; return;
label_EAD8:; return;
label_EADA:; return;
label_EADC:; return;
label_EADE:; return;
label_EAE0:; return;
label_EAE2:; return;
label_EAE4:; return;
label_EAE6:; return;
label_EAE8:; return;
label_EAEA:; return;
label_EAEC:; return;
label_EAEF:; return;
label_EAF1:; return;
label_EAF3:; return;
label_EAF6:; return;
label_EAF8:; return;
label_EAFB:; return;
label_EAFC:; return;
label_EAFE:; return;
label_EB01:; return;
label_EB03:; return;
label_EB05:; return;
label_EB08:; return;
label_EB0B:; return;
label_EB0D:; return;
label_EB0E:; return;
label_EB10:; return;
label_EB12:; return;
label_EB14:; return;
label_EB16:; return;
label_EB18:; return;
label_EB1A:; return;
label_EB1C:; return;
label_EB1E:; return;
label_EB21:; return;
label_EB24:; return;
label_EB27:; return;
label_EB28:; return;
label_EB2B:; return;
label_EB2C:; return;
label_EB2D:; return;
label_EB2E:; return;
label_EB2F:; return;
label_EB30:; return;
label_EB33:; return;
label_EB35:; return;
label_EB37:; return;
label_EB39:; return;
label_EB3B:; return;
label_EB3E:; return;
label_EB40:; return;
label_EB42:; return;
label_EB44:; return;
label_EB47:; return;
label_EB4A:; return;
label_EB4D:; return;
label_EB50:; return;
label_EB53:; return;
label_EB54:; return;
label_EB55:; return;
label_EB58:; return;
label_EB59:; return;
label_EB5A:; return;
label_EB5D:; return;
label_EB5E:; return;
label_EB60:; return;
label_EB62:; return;
label_EB64:; return;
label_EB66:; return;
label_EB68:; return;
label_EB6B:; return;
label_EB6D:; return;
label_EB6F:; return;
label_EB71:; return;
label_EB74:; return;
label_EB77:; return;
label_EB7A:; return;
label_EB7D:; return;
label_EB7E:; return;
label_EB81:; return;
label_EB83:; return;
label_EB84:; return;
label_EB85:; return;
label_EB87:; return;
label_EB89:; return;
label_EB8B:; return;
label_EB8C:; return;
label_EB8E:; return;
label_EB8F:; return;
label_EB92:; return;
label_EB94:; return;
label_EB95:; return;
label_EB97:; return;
label_EB9A:; return;
label_EB9C:; return;
label_EB9E:; return;
label_EBA1:; return;
label_EBA4:; return;
label_EBA7:; return;
label_EBAA:; return;
label_EBAB:; return;
label_EBAE:; return;
label_EBB0:; return;
label_EBB1:; return;
label_EBB4:; return;
label_EBB6:; return;
label_EBB9:; return;
label_EBBB:; return;
label_EBBD:; return;
label_EBBE:; return;
label_EBC1:; return;
label_EBC3:; return;
label_EBC6:; return;
label_EBC8:; return;
label_EBCB:; return;
label_EBCD:; return;
label_EBD0:; return;
label_EBD2:; return;
label_EBD3:; return;
label_EBD5:; return;
label_EBD8:; return;
label_EBDA:; return;
label_EBDD:; return;
label_EBE0:; return;
label_EBE2:; return;
label_EBE4:; return;
label_EBE6:; return;
label_EBE7:; return;
label_EBEA:; return;
label_EBEC:; return;
label_EBEE:; return;
label_EBF0:; return;
label_EBF2:; return;
label_EBF4:; return;
label_EBF6:; return;
label_EBF7:; return;
label_EBFA:; return;
label_EBFC:; return;
label_EBFE:; return;
label_EC01:; return;
label_EC03:; return;
label_EC06:; return;
label_EC08:; return;
label_EC09:; return;
label_EC0B:; return;
label_EC0E:; return;
label_EC10:; return;
label_EC12:; return;
label_EC13:; return;
label_EC16:; return;
label_EC18:; return;
label_EC1A:; return;
label_EC1C:; return;
label_EC1E:; return;
label_EC20:; return;
label_EC22:; return;
label_EC23:; return;
label_EC26:; return;
label_EC28:; return;
label_EC2A:; return;
label_EC2D:; return;
label_EC2F:; return;
label_EC32:; return;
label_EC34:; return;
label_EC35:; return;
label_EC37:; return;
label_EC3A:; return;
label_EC3D:; return;
label_EC3E:; return;
label_EC3F:; return;
label_EC40:; return;
label_EC41:; return;
label_EC42:; return;
label_EC43:; return;
label_EC44:; return;
label_EC45:; return;
label_EC46:; return;
label_EC48:; return;
label_EC4A:; return;
label_EC4B:; return;
label_EC4D:; return;
label_EC4E:; return;
label_EC4F:; return;
label_EC50:; return;
label_EC53:; return;
label_EC54:; return;
label_EC55:; return;
label_EC58:; return;
label_EC5A:; return;
label_EC5C:; return;
label_EC5F:; return;
label_EC62:; return;
label_EC63:; return;
label_EC65:; return;
label_EC66:; return;
label_EC69:; return;
label_EC6A:; return;
label_EC6D:; return;
label_EC70:; return;
label_EC73:; return;
label_EC76:; return;
label_EC78:; return;
label_EC79:; return;
label_EC7C:; return;
label_EC7D:; return;
label_EC7F:; return;
label_EC80:; return;
label_EC83:; return;
label_EC84:; return;
label_EC87:; return;
label_EC8A:; return;
label_EC8D:; return;
label_EC90:; return;
label_EC91:; return;
label_EC92:; return;
label_EC94:; return;
label_EC96:; return;
label_EC98:; return;
label_EC9A:; return;
label_EC9C:; return;
label_EC9E:; return;
label_ECA0:; return;
label_ECA2:; return;
label_ECA3:; return;
label_ECA4:; return;
label_ECA5:; return;
label_ECA6:; return;
label_ECA7:; return;
label_ECA8:; return;
label_ECA9:; return;
label_ECAA:; return;
label_ECAB:; return;
label_ECAC:; return;
label_ECAD:; return;
label_ECAE:; return;
label_ECAF:; return;
label_ECB0:; return;
label_ECB1:; return;
label_ECB2:; return;
label_ECB3:; return;
label_ECB4:; return;
label_ECB5:; return;
label_ECB6:; return;
label_ECB7:; return;
label_ECB8:; return;
label_ECB9:; return;
label_ECBA:; return;
label_ECBB:; return;
label_ECBC:; return;
label_ECBD:; return;
label_ECBF:; return;
label_ECC0:; return;
label_ECC1:; return;
label_ECC4:; return;
label_ECC5:; return;
label_ECC7:; return;
label_ECC8:; return;
label_ECC9:; return;
label_ECCA:; return;
label_ECCB:; return;
label_ECCC:; return;
label_ECCE:; return;
label_ECCF:; return;
label_ECD0:; return;
label_ECD1:; return;
label_ECD4:; return;
label_ECD7:; return;
label_ECD9:; return;
label_ECDC:; return;
label_ECDF:; return;
label_ECE2:; return;
label_ECE4:; return;
label_ECE6:; return;
label_ECE8:; return;
label_ECEB:; return;
label_ECEE:; return;
label_ECEF:; return;
label_ECF1:; return;
label_ECF3:; return;
label_ECF5:; return;
label_ECF7:; return;
label_ECF9:; return;
label_ECFA:; return;
label_ECFB:; return;
label_ECFD:; return;
label_ECFF:; return;
label_ED00:; return;
label_ED02:; return;
label_ED04:; return;
label_ED06:; return;
label_ED08:; return;
label_ED0A:; return;
label_ED0C:; return;
label_ED0E:; return;
label_ED10:; return;
label_ED12:; return;
label_ED14:; return;
label_ED16:; return;
label_ED18:; return;
label_ED1A:; return;
label_ED1C:; return;
label_ED1E:; return;
label_ED20:; return;
label_ED22:; return;
label_ED24:; return;
label_ED26:; return;
label_ED28:; return;
label_ED2A:; return;
label_ED2C:; return;
label_ED2E:; return;
label_ED30:; return;
label_ED32:; return;
label_ED34:; return;
label_ED35:; return;
label_ED36:; return;
label_ED38:; return;
label_ED39:; return;
label_ED3A:; return;
label_ED3C:; return;
label_ED3E:; return;
label_ED40:; return;
label_ED42:; return;
label_ED44:; return;
label_ED46:; return;
label_ED47:; return;
label_ED49:; return;
label_ED4A:; return;
label_ED4B:; return;
label_ED4D:; return;
label_ED4F:; return;
label_ED50:; return;
label_ED51:; return;
label_ED54:; return;
label_ED55:; return;
label_ED56:; return;
label_ED57:; return;
label_ED58:; return;
label_ED59:; return;
label_ED5A:; return;
label_ED5B:; return;
label_ED5C:; return;
label_ED5D:; return;
label_ED5E:; return;
label_ED5F:; return;
label_ED60:; return;
label_ED61:; return;
label_ED62:; return;
label_ED63:; return;
label_ED64:; return;
label_ED65:; return;
label_ED66:; return;
label_ED68:; return;
label_ED6A:; return;
label_ED6D:; return;
label_ED70:; return;
label_ED72:; return;
label_ED73:; return;
label_ED75:; return;
label_ED78:; return;
label_ED7B:; return;
label_ED7D:; return;
label_ED7F:; return;
label_ED81:; return;
label_ED84:; return;
label_ED87:; return;
label_ED88:; return;
label_ED89:; return;
label_ED8A:; return;
label_ED8D:; return;
label_ED8F:; return;
label_ED90:; return;
label_ED91:; return;
label_ED94:; return;
label_ED96:; return;
label_ED98:; return;
label_ED99:; return;
label_ED9A:; return;
label_ED9B:; return;
label_ED9C:; return;
label_ED9F:; return;
label_EDA1:; return;
label_EDA2:; return;
label_EDA5:; return;
label_EDA7:; return;
label_EDA9:; return;
label_EDAA:; return;
label_EDAD:; return;
label_EDAF:; return;
label_EDB1:; return;
label_EDB3:; return;
label_EDB5:; return;
label_EDB8:; return;
label_EDBB:; return;
label_EDBD:; return;
label_EDBF:; return;
label_EDC1:; return;
label_EDC4:; return;
label_EDC6:; return;
label_EDC9:; return;
label_EDCC:; return;
label_EDCD:; return;
label_EDD0:; return;
label_EDD2:; return;
label_EDD4:; return;
label_EDD7:; return;
label_EDD9:; return;
label_EDDB:; return;
label_EDDE:; return;
label_EDE1:; return;
label_EDE3:; return;
label_EDE6:; return;
label_EDE8:; return;
label_EDEB:; return;
label_EDED:; return;
label_EDF0:; return;
label_EDF2:; return;
label_EDF5:; return;
label_EDF7:; return;
label_EDFA:; return;
label_EDFD:; return;
label_EDFF:; return;
label_EE02:; return;
label_EE04:; return;
label_EE07:; return;
label_EE09:; return;
label_EE0C:; return;
label_EE0E:; return;
label_EE10:; return;
label_EE12:; return;
label_EE14:; return;
label_EE16:; return;
label_EE18:; return;
label_EE1A:; return;
label_EE1C:; return;
label_EE1E:; return;
label_EE20:; return;
label_EE22:; return;
label_EE24:; return;
label_EE26:; return;
label_EE27:; return;
label_EE29:; return;
label_EE2B:; return;
label_EE2D:; return;
label_EE2E:; return;
label_EE30:; return;
label_EE31:; return;
label_EE33:; return;
label_EE35:; return;
label_EE37:; return;
label_EE39:; return;
label_EE3C:; return;
label_EE3D:; return;
label_EE40:; return;
label_EE43:; return;
label_EE44:; return;
label_EE46:; return;
label_EE47:; return;
label_EE48:; return;
label_EE49:; return;
label_EE4B:; return;
label_EE4C:; return;
label_EE4F:; return;
label_EE52:; return;
label_EE54:; return;
label_EE57:; return;
label_EE59:; return;
label_EE5C:; return;
label_EE5E:; return;
label_EE61:; return;
label_EE64:; return;
label_EE66:; return;
label_EE69:; return;
label_EE6B:; return;
label_EE6C:; return;
label_EE6D:; return;
label_EE6E:; return;
label_EE70:; return;
label_EE72:; return;
label_EE74:; return;
label_EE75:; return;
label_EE76:; return;
label_EE77:; return;
label_EE79:; return;
label_EE7A:; return;
label_EE7B:; return;
label_EE7C:; return;
label_EE7D:; return;
label_EE7F:; return;
label_EE82:; return;
label_EE84:; return;
label_EE86:; return;
label_EE88:; return;
label_EE89:; return;
label_EE8B:; return;
label_EE8D:; return;
label_EE8F:; return;
label_EE92:; return;
label_EE93:; return;
label_EE96:; return;
label_EE99:; return;
label_EE9B:; return;
label_EE9C:; return;
label_EE9F:; return;
label_EEA2:; return;
label_EEA5:; return;
label_EEA8:; return;
label_EEAA:; return;
label_EEAC:; return;
label_EEAF:; return;
label_EEB0:; return;
label_EEB3:; return;
label_EEB6:; return;
label_EEB9:; return;
label_EEBB:; return;
label_EEBD:; return;
label_EEBF:; return;
label_EEC2:; return;
label_EEC4:; return;
label_EEC5:; return;
label_EEC6:; return;
label_EEC7:; return;
label_EECA:; return;
label_EECC:; return;
label_EECD:; return;
label_EED0:; return;
label_EED1:; return;
label_EED2:; return;
label_EED3:; return;
label_EED6:; return;
label_EED8:; return;
label_EED9:; return;
label_EEDA:; return;
label_EEDB:; return;
label_EEDE:; return;
label_EEE0:; return;
label_EEE2:; return;
label_EEE3:; return;
label_EEE4:; return;
label_EEE5:; return;
label_EEE6:; return;
label_EEE9:; return;
label_EEEB:; return;
label_EEED:; return;
label_EEEE:; return;
label_EEEF:; return;
label_EEF0:; return;
label_EEF1:; return;
label_EEF3:; return;
label_EEF5:; return;
label_EEF8:; return;
label_EEFB:; return;
label_EEFD:; return;
label_EEFF:; return;
label_EF00:; return;
label_EF03:; return;
label_EF05:; return;
label_EF07:; return;
label_EF09:; return;
label_EF0A:; return;
label_EF0D:; return;
label_EF0F:; return;
label_EF11:; return;
label_EF14:; return;
label_EF15:; return;
label_EF18:; return;
label_EF1A:; return;
label_EF1C:; return;
label_EF1E:; return;
label_EF20:; return;
label_EF23:; return;
label_EF25:; return;
label_EF27:; return;
label_EF29:; return;
label_EF2C:; return;
label_EF2E:; return;
label_EF2F:; return;
label_EF32:; return;
label_EF35:; return;
label_EF37:; return;
label_EF3A:; return;
label_EF3C:; return;
label_EF3E:; return;
label_EF40:; return;
label_EF43:; return;
label_EF45:; return;
label_EF46:; return;
label_EF48:; return;
label_EF4A:; return;
label_EF4D:; return;
label_EF50:; return;
label_EF52:; return;
label_EF54:; return;
label_EF55:; return;
label_EF58:; return;
label_EF5A:; return;
label_EF5D:; return;
label_EF5F:; return;
label_EF61:; return;
label_EF63:; return;
label_EF64:; return;
label_EF67:; return;
label_EF69:; return;
label_EF6B:; return;
label_EF6E:; return;
label_EF70:; return;
label_EF72:; return;
label_EF74:; return;
label_EF76:; return;
label_EF78:; return;
label_EF7A:; return;
label_EF7B:; return;
label_EF7D:; return;
label_EF7F:; return;
label_EF81:; return;
label_EF84:; return;
label_EF85:; return;
label_EF88:; return;
label_EF8B:; return;
label_EF8E:; return;
label_EF8F:; return;
label_EF90:; return;
label_EF92:; return;
label_EF95:; return;
label_EF97:; return;
label_EF99:; return;
label_EF9C:; return;
label_EF9E:; return;
label_EFA1:; return;
label_EFA2:; return;
label_EFA3:; return;
label_EFA5:; return;
label_EFA6:; return;
label_EFA7:; return;
label_EFA9:; return;
label_EFAB:; return;
label_EFAD:; return;
label_EFB0:; return;
label_EFB2:; return;
label_EFB5:; return;
label_EFB7:; return;
label_EFB9:; return;
label_EFBA:; return;
label_EFBD:; return;
label_EFBF:; return;
label_EFC1:; return;
label_EFC2:; return;
label_EFC3:; return;
label_EFC6:; return;
label_EFC7:; return;
label_EFCA:; return;
label_EFCD:; return;
label_EFCF:; return;
label_EFD2:; return;
label_EFD4:; return;
label_EFD6:; return;
label_EFD8:; return;
label_EFDB:; return;
label_EFDD:; return;
label_EFDE:; return;
label_EFE0:; return;
label_EFE1:; return;
label_EFE4:; return;
label_EFE6:; return;
label_EFE8:; return;
label_EFEA:; return;
label_EFEB:; return;
label_EFEC:; return;
label_EFEF:; return;
label_EFF2:; return;
label_EFF3:; return;
label_EFF5:; return;
label_EFF6:; return;
label_EFF9:; return;
label_EFFC:; return;
label_EFFE:; return;
label_F001:; return;
label_F003:; return;
label_F005:; return;
label_F006:; return;
label_F007:; return;
label_F008:; return;
label_F009:; return;
label_F00B:; return;
label_F00C:; return;
label_F00E:; return;
label_F00F:; return;
label_F012:; return;
label_F014:; return;
label_F016:; return;
label_F018:; return;
label_F01A:; return;
label_F01D:; return;
label_F01F:; return;
label_F021:; return;
label_F023:; return;
label_F024:; return;
label_F025:; return;
label_F026:; return;
label_F028:; return;
label_F02B:; return;
label_F02D:; return;
label_F02F:; return;
label_F031:; return;
label_F034:; return;
label_F035:; return;
label_F037:; return;
label_F03A:; return;
label_F03B:; return;
label_F03D:; return;
label_F03F:; return;
label_F042:; return;
label_F045:; return;
label_F047:; return;
label_F04A:; return;
label_F04B:; return;
label_F04C:; return;
label_F04E:; return;
label_F051:; return;
label_F053:; return;
label_F055:; return;
label_F057:; return;
label_F05A:; return;
label_F05B:; return;
label_F05D:; return;
label_F060:; return;
label_F061:; return;
label_F063:; return;
label_F065:; return;
label_F068:; return;
label_F06B:; return;
label_F06D:; return;
label_F070:; return;
label_F071:; return;
label_F073:; return;
label_F075:; return;
label_F076:; return;
label_F077:; return;
label_F078:; return;
label_F079:; return;
label_F07A:; return;
label_F07C:; return;
label_F07D:; return;
label_F07F:; return;
label_F082:; return;
label_F084:; return;
label_F087:; return;
label_F089:; return;
label_F08C:; return;
label_F08E:; return;
label_F08F:; return;
label_F092:; return;
label_F094:; return;
label_F097:; return;
label_F099:; return;
label_F09C:; return;
label_F09E:; return;
label_F0A1:; return;
label_F0A2:; return;
label_F0A5:; return;
label_F0A7:; return;
label_F0A9:; return;
label_F0AA:; return;
label_F0AC:; return;
label_F0AE:; return;
label_F0B1:; return;
label_F0B2:; return;
label_F0B4:; return;
label_F0B5:; return;
label_F0B7:; return;
label_F0BA:; return;
label_F0BC:; return;
label_F0BE:; return;
label_F0C0:; return;
label_F0C2:; return;
label_F0C5:; return;
label_F0C7:; return;
label_F0C9:; return;
label_F0CB:; return;
label_F0CD:; return;
label_F0D0:; return;
label_F0D1:; return;
label_F0D4:; return;
label_F0D7:; return;
label_F0DA:; return;
label_F0DC:; return;
label_F0DE:; return;
label_F0E0:; return;
label_F0E2:; return;
label_F0E5:; return;
label_F0E7:; return;
label_F0E8:; return;
label_F0EA:; return;
label_F0EB:; return;
label_F0EE:; return;
label_F0F0:; return;
label_F0F2:; return;
label_F0F4:; return;
label_F0F5:; return;
label_F0F6:; return;
label_F0F9:; return;
label_F0FB:; return;
label_F0FE:; return;
label_F100:; return;
label_F102:; return;
label_F104:; return;
label_F106:; return;
label_F109:; return;
label_F10A:; return;
label_F10D:; return;
label_F10E:; return;
label_F10F:; return;
label_F112:; return;
label_F113:; return;
label_F114:; return;
label_F117:; return;
label_F118:; return;
label_F11B:; return;
label_F11D:; return;
label_F11F:; return;
label_F122:; return;
label_F124:; return;
label_F125:; return;
label_F127:; return;
label_F129:; return;
label_F12C:; return;
label_F12E:; return;
label_F130:; return;
label_F131:; return;
label_F132:; return;
label_F133:; return;
label_F134:; return;
label_F135:; return;
label_F137:; return;
label_F138:; return;
label_F139:; return;
label_F13C:; return;
label_F13D:; return;
label_F140:; return;
label_F142:; return;
label_F143:; return;
label_F145:; return;
label_F146:; return;
label_F149:; return;
label_F14A:; return;
label_F14C:; return;
label_F14D:; return;
label_F150:; return;
label_F153:; return;
label_F155:; return;
label_F158:; return;
label_F159:; return;
label_F15C:; return;
label_F15D:; return;
label_F15E:; return;
label_F15F:; return;
label_F160:; return;
label_F161:; return;
label_F162:; return;
label_F163:; return;
label_F164:; return;
label_F165:; return;
label_F166:; return;
label_F167:; return;
label_F168:; return;
label_F169:; return;
label_F16B:; return;
label_F16D:; return;
label_F16F:; return;
label_F171:; return;
label_F173:; return;
label_F175:; return;
label_F177:; return;
label_F179:; return;
label_F17B:; return;
label_F17D:; return;
label_F17F:; return;
label_F181:; return;
label_F183:; return;
label_F184:; return;
label_F185:; return;
label_F187:; return;
label_F18A:; return;
label_F18C:; return;
label_F18E:; return;
label_F18F:; return;
label_F191:; return;
label_F194:; return;
label_F197:; return;
label_F19A:; return;
label_F19C:; return;
label_F19F:; return;
label_F1A0:; return;
label_F1A3:; return;
label_F1A4:; return;
label_F1A5:; return;
label_F1A6:; return;
label_F1A7:; return;
label_F1A8:; return;
label_F1A9:; return;
label_F1AA:; return;
label_F1AB:; return;
label_F1AC:; return;
label_F1AD:; return;
label_F1AE:; return;
label_F1AF:; return;
label_F1B0:; return;
label_F1B2:; return;
label_F1B5:; return;
label_F1B6:; return;
label_F1B7:; return;
label_F1B8:; return;
label_F1B9:; return;
label_F1BA:; return;
label_F1BB:; return;
label_F1BD:; return;
label_F1BF:; return;
label_F1C1:; return;
label_F1C3:; return;
label_F1C5:; return;
label_F1C7:; return;
label_F1C9:; return;
label_F1CB:; return;
label_F1CE:; return;
label_F1D0:; return;
label_F1D1:; return;
label_F1D3:; return;
label_F1D6:; return;
label_F1D8:; return;
label_F1DA:; return;
label_F1DB:; return;
label_F1DD:; return;
label_F1E0:; return;
label_F1E2:; return;
label_F1E3:; return;
label_F1E5:; return;
label_F1E8:; return;
label_F1EB:; return;
label_F1EE:; return;
label_F1F0:; return;
label_F1F3:; return;
label_F1F4:; return;
label_F1F7:; return;
label_F1F8:; return;
label_F1F9:; return;
label_F1FA:; return;
label_F1FB:; return;
label_F1FC:; return;
label_F1FD:; return;
label_F1FE:; return;
label_F1FF:; return;
label_F200:; return;
label_F201:; return;
label_F202:; return;
label_F203:; return;
label_F204:; return;
label_F206:; return;
label_F208:; return;
label_F20B:; return;
label_F20E:; return;
label_F211:; return;
label_F212:; return;
label_F213:; return;
label_F214:; return;
label_F215:; return;
label_F216:; return;
label_F217:; return;
label_F218:; return;
label_F219:; return;
label_F21A:; return;
label_F21B:; return;
label_F21C:; return;
label_F21D:; return;
label_F21F:; return;
label_F221:; return;
label_F224:; return;
label_F226:; return;
label_F229:; return;
label_F22B:; return;
label_F22C:; return;
label_F22E:; return;
label_F22F:; return;
label_F231:; return;
label_F234:; return;
label_F236:; return;
label_F238:; return;
label_F239:; return;
label_F23B:; return;
label_F23C:; return;
label_F23E:; return;
label_F241:; return;
label_F244:; return;
label_F246:; return;
label_F247:; return;
label_F24A:; return;
label_F24C:; return;
label_F24F:; return;
label_F250:; return;
label_F253:; return;
label_F254:; return;
label_F255:; return;
label_F256:; return;
label_F257:; return;
label_F258:; return;
label_F259:; return;
label_F25B:; return;
label_F25D:; return;
label_F25F:; return;
label_F260:; return;
label_F261:; return;
label_F262:; return;
label_F265:; return;
label_F266:; return;
label_F268:; return;
label_F269:; return;
label_F26B:; return;
label_F26E:; return;
label_F270:; return;
label_F272:; return;
label_F273:; return;
label_F274:; return;
label_F275:; return;
label_F276:; return;
label_F277:; return;
label_F279:; return;
label_F27B:; return;
label_F27D:; return;
label_F27E:; return;
label_F280:; return;
label_F283:; return;
label_F285:; return;
label_F286:; return;
label_F288:; return;
label_F28B:; return;
label_F28D:; return;
label_F28F:; return;
label_F291:; return;
label_F293:; return;
label_F294:; return;
label_F296:; return;
label_F297:; return;
label_F299:; return;
label_F29C:; return;
label_F29E:; return;
label_F2A0:; return;
label_F2A2:; return;
label_F2A4:; return;
label_F2A5:; return;
label_F2A6:; return;
label_F2A8:; return;
label_F2AB:; return;
label_F2AE:; return;
label_F2B1:; return;
label_F2B3:; return;
label_F2B6:; return;
label_F2B7:; return;
label_F2BA:; return;
label_F2BB:; return;
label_F2BC:; return;
label_F2BD:; return;
label_F2BE:; return;
label_F2BF:; return;
label_F2C0:; return;
label_F2C2:; return;
label_F2C4:; return;
label_F2C6:; return;
label_F2C7:; return;
label_F2C8:; return;
label_F2CB:; return;
label_F2CD:; return;
label_F2D0:; return;
label_F2D3:; return;
label_F2D5:; return;
label_F2D6:; return;
label_F2D7:; return;
label_F2D8:; return;
label_F2D9:; return;
label_F2DA:; return;
label_F2DC:; return;
label_F2DE:; return;
label_F2DF:; return;
label_F2E0:; return;
label_F2E2:; return;
label_F2E5:; return;
label_F2E7:; return;
label_F2E9:; return;
label_F2EA:; return;
label_F2EC:; return;
label_F2EF:; return;
label_F2F1:; return;
label_F2F3:; return;
label_F2F4:; return;
label_F2F6:; return;
label_F2F7:; return;
label_F2F9:; return;
label_F2FC:; return;
label_F2FE:; return;
label_F2FF:; return;
label_F301:; return;
label_F302:; return;
label_F304:; return;
label_F307:; return;
label_F309:; return;
label_F30B:; return;
label_F30D:; return;
label_F30F:; return;
label_F310:; return;
label_F312:; return;
label_F313:; return;
label_F315:; return;
label_F316:; return;
label_F318:; return;
label_F31B:; return;
label_F31D:; return;
label_F31F:; return;
label_F321:; return;
label_F323:; return;
label_F324:; return;
label_F325:; return;
label_F327:; return;
label_F328:; return;
label_F32A:; return;
label_F32D:; return;
label_F330:; return;
label_F333:; return;
label_F335:; return;
label_F338:; return;
label_F339:; return;
label_F33C:; return;
label_F33D:; return;
label_F33E:; return;
label_F33F:; return;
label_F340:; return;
label_F341:; return;
label_F342:; return;
label_F344:; return;
label_F346:; return;
label_F348:; return;
label_F349:; return;
label_F34A:; return;
label_F34C:; return;
label_F34E:; return;
label_F350:; return;
label_F352:; return;
label_F353:; return;
label_F356:; return;
label_F358:; return;
label_F35A:; return;
label_F35C:; return;
label_F35E:; return;
label_F360:; return;
label_F362:; return;
label_F364:; return;
label_F367:; return;
label_F369:; return;
label_F36C:; return;
label_F36E:; return;
label_F36F:; return;
label_F371:; return;
label_F374:; return;
label_F376:; return;
label_F378:; return;
label_F379:; return;
label_F37B:; return;
label_F37E:; return;
label_F380:; return;
label_F382:; return;
label_F384:; return;
label_F386:; return;
label_F387:; return;
label_F388:; return;
label_F38A:; return;
label_F38D:; return;
label_F38F:; return;
label_F391:; return;
label_F393:; return;
label_F395:; return;
label_F396:; return;
label_F398:; return;
label_F399:; return;
label_F39B:; return;
label_F39E:; return;
label_F3A1:; return;
label_F3A4:; return;
label_F3A6:; return;
label_F3A9:; return;
label_F3AA:; return;
label_F3AD:; return;
label_F3AE:; return;
label_F3AF:; return;
label_F3B0:; return;
label_F3B1:; return;
label_F3B2:; return;
label_F3B3:; return;
label_F3B4:; return;
label_F3B6:; return;
label_F3B7:; return;
label_F3B9:; return;
label_F3BA:; return;
label_F3BC:; return;
label_F3BF:; return;
label_F3C2:; return;
label_F3C5:; return;
label_F3C8:; return;
label_F3CA:; return;
label_F3CC:; return;
label_F3CE:; return;
label_F3D0:; return;
label_F3D2:; return;
label_F3D4:; return;
label_F3D5:; return;
label_F3D6:; return;
label_F3D8:; return;
label_F3DB:; return;
label_F3DD:; return;
label_F3DE:; return;
label_F3E0:; return;
label_F3E1:; return;
label_F3E3:; return;
label_F3E6:; return;
label_F3E8:; return;
label_F3EA:; return;
label_F3EC:; return;
label_F3F7:; return;
label_F3F8:; return;
label_F3F9:; return;
label_F3FB:; return;
label_F3FE:; return;
label_F401:; return;
label_F403:; return;
label_F405:; return;
label_F408:; return;
label_F40A:; return;
label_F40D:; return;
label_F40E:; return;
label_F411:; return;
label_F412:; return;
label_F413:; return;
label_F414:; return;
label_F415:; return;
label_F416:; return;
label_F417:; return;
label_F418:; return;
label_F41A:; return;
label_F41B:; return;
label_F41D:; return;
label_F41E:; return;
label_F420:; return;
label_F423:; return;
label_F425:; return;
label_F427:; return;
label_F42A:; return;
label_F42C:; return;
label_F42E:; return;
label_F430:; return;
label_F432:; return;
label_F434:; return;
label_F436:; return;
label_F438:; return;
label_F43A:; return;
label_F43B:; return;
label_F43D:; return;
label_F43F:; return;
label_F441:; return;
label_F444:; return;
label_F446:; return;
label_F448:; return;
label_F449:; return;
label_F44B:; return;
label_F44E:; return;
label_F450:; return;
label_F452:; return;
label_F454:; return;
label_F456:; return;
label_F458:; return;
label_F45A:; return;
label_F45C:; return;
label_F45E:; return;
label_F460:; return;
label_F461:; return;
label_F462:; return;
label_F464:; return;
label_F467:; return;
label_F469:; return;
label_F46A:; return;
label_F46C:; return;
label_F46F:; return;
label_F472:; return;
label_F474:; return;
label_F476:; return;
label_F479:; return;
label_F47B:; return;
label_F47E:; return;
label_F47F:; return;
label_F482:; return;
label_F483:; return;
label_F484:; return;
label_F485:; return;
label_F486:; return;
label_F487:; return;
label_F488:; return;
label_F489:; return;
label_F48B:; return;
label_F48C:; return;
label_F48E:; return;
label_F48F:; return;
label_F491:; return;
label_F494:; return;
label_F496:; return;
label_F498:; return;
label_F49B:; return;
label_F49D:; return;
label_F49F:; return;
label_F4A1:; return;
label_F4A3:; return;
label_F4A5:; return;
label_F4A7:; return;
label_F4A9:; return;
label_F4AB:; return;
label_F4AE:; return;
label_F4B0:; return;
label_F4B3:; return;
label_F4B5:; return;
label_F4B7:; return;
label_F4BA:; return;
label_F4BB:; return;
label_F4BE:; return;
label_F4C0:; return;
label_F4C2:; return;
label_F4C4:; return;
label_F4C6:; return;
label_F4C8:; return;
label_F4CA:; return;
label_F4CC:; return;
label_F4CE:; return;
label_F4CF:; return;
label_F4D0:; return;
label_F4D2:; return;
label_F4D3:; return;
label_F4D5:; return;
label_F4D8:; return;
label_F4DA:; return;
label_F4DB:; return;
label_F4DD:; return;
label_F4DF:; return;
label_F4E2:; return;
label_F4E5:; return;
label_F4E8:; return;
label_F4EA:; return;
label_F4ED:; return;
label_F4EE:; return;
label_F4F1:; return;
label_F4F2:; return;
label_F4F3:; return;
label_F4F4:; return;
label_F4F5:; return;
label_F4F6:; return;
label_F4F7:; return;
label_F4F9:; return;
label_F4FB:; return;
label_F4FC:; return;
label_F4FD:; return;
label_F4FE:; return;
label_F4FF:; return;
label_F501:; return;
label_F503:; return;
label_F505:; return;
label_F506:; return;
label_F508:; return;
label_F50A:; return;
label_F50D:; return;
label_F50F:; return;
label_F511:; return;
label_F513:; return;
label_F515:; return;
label_F517:; return;
label_F519:; return;
label_F51A:; return;
label_F51C:; return;
label_F51D:; return;
label_F51F:; return;
label_F522:; return;
label_F524:; return;
label_F526:; return;
label_F528:; return;
label_F533:; return;
label_F535:; return;
label_F536:; return;
label_F537:; return;
label_F539:; return;
label_F53C:; return;
label_F53E:; return;
label_F53F:; return;
label_F541:; return;
label_F544:; return;
label_F547:; return;
label_F549:; return;
label_F54B:; return;
label_F54E:; return;
label_F550:; return;
label_F553:; return;
label_F554:; return;
label_F557:; return;
label_F558:; return;
label_F559:; return;
label_F55C:; return;
label_F55D:; return;
label_F55E:; return;
label_F55F:; return;
label_F560:; return;
label_F562:; return;
label_F564:; return;
label_F565:; return;
label_F566:; return;
label_F567:; return;
label_F568:; return;
label_F56B:; return;
label_F56E:; return;
label_F571:; return;
label_F574:; return;
label_F576:; return;
label_F578:; return;
label_F57A:; return;
label_F57C:; return;
label_F57E:; return;
label_F580:; return;
label_F582:; return;
label_F585:; return;
label_F587:; return;
label_F588:; return;
label_F58A:; return;
label_F58D:; return;
label_F58F:; return;
label_F590:; return;
label_F592:; return;
label_F594:; return;
label_F597:; return;
label_F599:; return;
label_F59B:; return;
label_F59D:; return;
label_F59F:; return;
label_F5A1:; return;
label_F5A3:; return;
label_F5A5:; return;
label_F5A7:; return;
label_F5A8:; return;
label_F5A9:; return;
label_F5AB:; return;
label_F5AD:; return;
label_F5B0:; return;
label_F5B2:; return;
label_F5B4:; return;
label_F5B5:; return;
label_F5B7:; return;
label_F5BA:; return;
label_F5BD:; return;
label_F5BF:; return;
label_F5C1:; return;
label_F5C4:; return;
label_F5C6:; return;
label_F5C9:; return;
label_F5CA:; return;
label_F5CD:; return;
label_F5CE:; return;
label_F5CF:; return;
label_F5D2:; return;
label_F5D3:; return;
label_F5D4:; return;
label_F5D5:; return;
label_F5D6:; return;
label_F5D8:; return;
label_F5DA:; return;
label_F5DB:; return;
label_F5DC:; return;
label_F5DD:; return;
label_F5DE:; return;
label_F5E0:; return;
label_F5E2:; return;
label_F5E5:; return;
label_F5E7:; return;
label_F5E9:; return;
label_F5EA:; return;
label_F5EC:; return;
label_F5EE:; return;
label_F5F0:; return;
label_F5F2:; return;
label_F5F4:; return;
label_F5F6:; return;
label_F5F8:; return;
label_F5FB:; return;
label_F5FD:; return;
label_F600:; return;
label_F602:; return;
label_F603:; return;
label_F605:; return;
label_F608:; return;
label_F60A:; return;
label_F60C:; return;
label_F60E:; return;
label_F610:; return;
label_F612:; return;
label_F614:; return;
label_F616:; return;
label_F618:; return;
label_F619:; return;
label_F61A:; return;
label_F61C:; return;
label_F61F:; return;
label_F621:; return;
label_F622:; return;
label_F624:; return;
label_F625:; return;
label_F627:; return;
label_F62A:; return;
label_F62C:; return;
label_F62D:; return;
label_F62F:; return;
label_F630:; return;
label_F633:; return;
label_F634:; return;
label_F636:; return;
label_F637:; return;
label_F638:; return;
label_F63A:; return;
label_F63D:; return;
label_F640:; return;
label_F641:; return;
label_F643:; return;
label_F646:; return;
label_F648:; return;
label_F649:; return;
label_F64B:; return;
label_F64C:; return;
label_F64E:; return;
label_F650:; return;
label_F652:; return;
label_F654:; return;
label_F655:; return;
label_F657:; return;
label_F658:; return;
label_F65B:; return;
label_F65E:; return;
label_F660:; return;
label_F661:; return;
label_F664:; return;
label_F665:; return;
label_F668:; return;
label_F66A:; return;
label_F66D:; return;
label_F66F:; return;
label_F670:; return;
label_F671:; return;
label_F674:; return;
label_F677:; return;
label_F679:; return;
label_F67A:; return;
label_F67C:; return;
label_F67E:; return;
label_F680:; return;
label_F681:; return;
label_F683:; return;
label_F684:; return;
label_F687:; return;
label_F68A:; return;
label_F68C:; return;
label_F68D:; return;
label_F690:; return;
label_F691:; return;
label_F694:; return;
label_F696:; return;
label_F699:; return;
label_F69B:; return;
label_F69C:; return;
label_F69D:; return;
label_F6F1:; return;
label_F6F2:; return;
label_F6F4:; return;
label_F6F5:; return;
label_F6F6:; return;
label_F6F9:; return;
label_F6FA:; return;
label_F6FB:; return;
label_F6FD:; return;
label_F6FF:; return;
label_F701:; return;
label_F704:; return;
label_F706:; return;
label_F708:; return;
label_F709:; return;
label_F70C:; return;
label_F70E:; return;
label_F710:; return;
label_F711:; return;
label_F712:; return;
label_F715:; return;
label_F716:; return;
label_F719:; return;
label_F71C:; return;
label_F71E:; return;
label_F721:; return;
label_F723:; return;
label_F725:; return;
label_F727:; return;
label_F72A:; return;
label_F72C:; return;
label_F72E:; return;
label_F730:; return;
label_F732:; return;
label_F733:; return;
label_F735:; return;
label_F737:; return;
label_F739:; return;
label_F73B:; return;
label_F73E:; return;
label_F740:; return;
label_F742:; return;
label_F745:; return;
label_F746:; return;
label_F748:; return;
label_F74A:; return;
label_F74B:; return;
label_F74D:; return;
label_F74F:; return;
label_F752:; return;
label_F754:; return;
label_F756:; return;
label_F758:; return;
label_F75A:; return;
label_F75C:; return;
label_F75E:; return;
label_F760:; return;
label_F762:; return;
label_F763:; return;
label_F766:; return;
label_F768:; return;
label_F76A:; return;
label_F76B:; return;
label_F76E:; return;
label_F76F:; return;
label_F770:; return;
label_F771:; return;
label_F772:; return;
label_F773:; return;
label_F775:; return;
label_F776:; return;
label_F777:; return;
label_F778:; return;
label_F779:; return;
label_F77A:; return;
label_F77B:; return;
label_F77C:; return;
label_F77D:; return;
label_F77E:; return;
label_F77F:; return;
label_F780:; return;
label_F781:; return;
label_F782:; return;
label_F783:; return;
label_F784:; return;
label_F785:; return;
label_F787:; return;
label_F788:; return;
label_F789:; return;
label_F78C:; return;
label_F78E:; return;
label_F790:; return;
label_F791:; return;
label_F792:; return;
label_F793:; return;
label_F794:; return;
label_F795:; return;
label_F796:; return;
label_F797:; return;
label_F798:; return;
label_F799:; return;
label_F79B:; return;
label_F79C:; return;
label_F79D:; return;
label_F79E:; return;
label_F79F:; return;
label_F7A0:; return;
label_F7A1:; return;
label_F7A2:; return;
label_F7A3:; return;
label_F7A4:; return;
label_F7A5:; return;
label_F7A6:; return;
label_F7A7:; return;
label_F7A8:; return;
label_F7A9:; return;
label_F7AA:; return;
label_F7AB:; return;
label_F7AC:; return;
label_F7AD:; return;
label_F7AE:; return;
label_F7AF:; return;
label_F7B0:; return;
label_F7B1:; return;
label_F7B2:; return;
label_F7B3:; return;
label_F7B4:; return;
label_F7B5:; return;
label_F7B7:; return;
label_F7B8:; return;
label_F7B9:; return;
label_F7BC:; return;
label_F7BE:; return;
label_F7C0:; return;
label_F7C1:; return;
label_F7C2:; return;
label_F7C3:; return;
label_F7C4:; return;
label_F7C5:; return;
label_F7C6:; return;
label_F7C7:; return;
label_F7C8:; return;
label_F7C9:; return;
label_F7CB:; return;
label_F7CC:; return;
label_F7CD:; return;
label_F7CE:; return;
label_F7CF:; return;
label_F7D0:; return;
label_F7D1:; return;
label_F7D2:; return;
label_F7D3:; return;
label_F7D4:; return;
label_F7D5:; return;
label_F7D6:; return;
label_F7D7:; return;
label_F7D9:; return;
label_F7DB:; return;
label_F7DD:; return;
label_F7E0:; return;
label_F7E2:; return;
label_F7E4:; return;
label_F7E6:; return;
label_F7E8:; return;
label_F7EA:; return;
label_F7EC:; return;
label_F7EE:; return;
label_F7EF:; return;
label_F7F0:; return;
label_F7F1:; return;
label_F7F2:; return;
label_F7F3:; return;
}

void func_FBCD(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FBCD");
#endif
label_FBCD:;
    /* $FBCD: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x20; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_FBCF:;
    /* $FBCF: 8D */ maybe_trigger_vblank(4); nes_write(0x2005, g_cpu.A);
label_FBD2:;
    /* $FBD2: 8D */ maybe_trigger_vblank(4); nes_write(0x2005, g_cpu.A);
label_FBD5:;
    /* $FBD5: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x82; FLAG_NZ(g_cpu.A);
label_FBD7:;
    /* $FBD7: 8D */ maybe_trigger_vblank(4); nes_write(0x8000, g_cpu.A);
label_FBDA:;
    /* $FBDA: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xDA; FLAG_NZ(g_cpu.A);
label_FBDC:;
    /* $FBDC: 8D */ maybe_trigger_vblank(4); nes_write(0x8001, g_cpu.A);
label_FBDF:;
    /* $FBDF: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x83; FLAG_NZ(g_cpu.A);
label_FBE1:;
    /* $FBE1: 8D */ maybe_trigger_vblank(4); nes_write(0x8000, g_cpu.A);
label_FBE4:;
    /* $FBE4: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xDB; FLAG_NZ(g_cpu.A);
label_FBE6:;
    /* $FBE6: 8D */ maybe_trigger_vblank(4); nes_write(0x8001, g_cpu.A);
label_FBE9:;
    /* $FBE9: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x84; FLAG_NZ(g_cpu.A);
label_FBEB:;
    /* $FBEB: 8D */ maybe_trigger_vblank(4); nes_write(0x8000, g_cpu.A);
label_FBEE:;
    /* $FBEE: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x3F; FLAG_NZ(g_cpu.A);
label_FBF0:;
    /* $FBF0: 8D */ maybe_trigger_vblank(4); nes_write(0x8001, g_cpu.A);
label_FBF3:;
    /* $FBF3: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x85; FLAG_NZ(g_cpu.A);
label_FBF5:;
    /* $FBF5: 8D */ maybe_trigger_vblank(4); nes_write(0x8000, g_cpu.A);
label_FBF8:;
    /* $FBF8: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xDA; FLAG_NZ(g_cpu.A);
label_FBFA:;
    /* $FBFA: 8D */ maybe_trigger_vblank(4); nes_write(0x8001, g_cpu.A);
label_FBFD:;
    /* $FBFD: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_FB22(); g_code_window_base = _swb; } return;
}

void func_DC53(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_DC53");
#endif
label_DC53:;
    /* $DC53: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_DC55:;
    /* $DC55: 85 */ maybe_trigger_vblank(3); nes_write(0x02, g_cpu.A);
label_DC57:;
    /* $DC57: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_DC59:;
    /* $DC59: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_DC5D;
label_DC5B:;
    /* $DC5B: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x02; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_DC5D:;
    /* $DC5D: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_DC5E:;
    /* $DC5E: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_DC5F:;
    /* $DC5F: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x6C); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_DC61:;
    /* $DC61: 9D */ maybe_trigger_vblank(5); nes_write((0x0200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_DC64:;
    /* $DC64: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x02); FLAG_NZ(g_cpu.A);
label_DC66:;
    /* $DC66: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x6D); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_DC68:;
    /* $DC68: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_DC86;
label_DC6A:;
    /* $DC6A: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_DC6C:;
    /* $DC6C: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0x01; FLAG_NZ(g_cpu.A);
label_DC6E:;
    /* $DC6E: 9D */ maybe_trigger_vblank(5); nes_write((0x0201 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_DC71:;
    /* $DC71: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_DC72:;
    /* $DC72: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_DC74:;
    /* $DC74: 2D */ maybe_trigger_vblank(4); g_cpu.A &= nes_read(0x01A6); FLAG_NZ(g_cpu.A);
label_DC77:;
    /* $DC77: 0D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read(0x01A7); FLAG_NZ(g_cpu.A);
label_DC7A:;
    /* $DC7A: 9D */ maybe_trigger_vblank(5); nes_write((0x0202 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_DC7D:;
    /* $DC7D: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_DC7E:;
    /* $DC7E: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_DC7F:;
    /* $DC7F: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_DC80:;
    /* $DC80: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_DC81:;
    /* $DC81: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_DC82:;
    /* $DC82: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xDC8D, -1); return;
label_DC86:;
    /* $DC86: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_DC87:;
    /* $DC87: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_DC88:;
    /* $DC88: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xF0; FLAG_NZ(g_cpu.A);
label_DC8A:;
    /* $DC8A: 9D */ maybe_trigger_vblank(5); nes_write((0x0200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_DC8D:;
    /* $DC8D: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x00; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_DC8F:;
    /* $DC8F: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x1C3C), -1); return; }
label_DC91:;
    /* $DC91: 86 */ maybe_trigger_vblank(3); nes_write(0x68, g_cpu.X);
label_DC93:;
    /* $DC93: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_C52E(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_C52E");
#endif
label_C52E:;
    /* $C52E: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_C52F:;
    /* $C52F: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_C530:;
    /* $C530: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_C531:;
    /* $C531: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xC446, -1); return;
}

void func_CF11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_CF11");
#endif
label_CF11:;
    /* $CF11: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F13); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x0FF0, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xCF11, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_CF14:;
    /* $CF14: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_CF15:;
    /* $CF15: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x20) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_CF17:;
    /* $CF17: 85 */ maybe_trigger_vblank(3); nes_write(0x1F, g_cpu.A);
label_CF19:;
    /* $CF19: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_CF1A:;
    /* $CF1A: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x20) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_CF1C:;
    /* $CF1C: 85 */ maybe_trigger_vblank(3); nes_write(0x1E, g_cpu.A);
label_CF1E:;
    /* $CF1E: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_CF20:;
    /* $CF20: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCE13, -1); return;
}

void func_EF1A(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_EF1A");
#endif
label_EF1A:;
    /* $EF1A: 86 */ maybe_trigger_vblank(3); nes_write(0x02, g_cpu.X);
label_EF1C:;
    /* $EF1C: 85 */ maybe_trigger_vblank(3); nes_write(0x10, g_cpu.A);
label_EF1E:;
    /* $EF1E: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x12; FLAG_NZ(g_cpu.A);
label_EF20:;
    /* $EF20: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F22); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F025(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xEF20, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_EF23:;
    /* $EF23: 86 */ maybe_trigger_vblank(3); nes_write(0x11, g_cpu.X);
label_EF25:;
    /* $EF25: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x4C); FLAG_NZ(g_cpu.X);
label_EF27:;
    /* $EF27: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x4B); FLAG_NZ(g_cpu.A);
label_EF29:;
    /* $EF29: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F2B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_ECF1(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xEF29, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_EF2C:;
    /* $EF2C: 84 */ maybe_trigger_vblank(3); nes_write(0x12, g_cpu.Y);
label_EF2E:;
    /* $EF2E: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_EF2F:;
    /* $EF2F: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x67F6 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_EF32:;
    /* $EF32: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xED55 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_EF35:;
    /* $EF35: 85 */ maybe_trigger_vblank(3); nes_write(0x16, g_cpu.A);
label_EF37:;
    /* $EF37: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xED65 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_EF3A:;
    /* $EF3A: 85 */ maybe_trigger_vblank(3); nes_write(0x17, g_cpu.A);
label_EF3C:;
    /* $EF3C: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x12); FLAG_NZ(g_cpu.A);
label_EF3E:;
    /* $EF3E: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x11); FLAG_NZ(g_cpu.Y);
label_EF40:;
    /* $EF40: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F42); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F071(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xEF40, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_EF43:;
    /* $EF43: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_EF45:;
    /* $EF45: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_EF46:;
    /* $EF46: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_EF48:;
    /* $EF48: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_EF4A:;
    /* $EF4A: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F4C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EF50(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xEF4A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_EF4D:;
    /* $EF4D: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F03B(); g_code_window_base = _swb; } return;
}

void func_FB61(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FB61");
#endif
label_FB61:;
    /* $FB61: DD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x018D + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_FB64:;
    /* $FB64: 80 */ maybe_trigger_vblank(2); /* NOP */
label_FB66:;
    /* $FB66: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x8D + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_FB68:;
    /* $FB68: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xFB68); return;
}

void func_F918(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F918");
#endif
label_F918:;
    /* $F918: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0x8E; FLAG_NZ(g_cpu.A);
label_F91A:;
    /* $F91A: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xF91A); return;
}

void func_E2BD(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_E2BD");
#endif
label_E2BD:;
    /* $E2BD: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xA1; FLAG_NZ(g_cpu.Y);
label_E2BF:;
    /* $E2BF: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_E2C1:;
    /* $E2C1: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCCA7, -1); return;
}

void func_EED6(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_EED6");
#endif
label_EED6:;
    /* $EED6: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_EED8:;
    /* $EED8: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_EED9:;
    /* $EED9: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_EEDA:;
    /* $EEDA: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_FE50(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FE50");
#endif
label_FE50:;
    /* $FE50: 56 */ maybe_trigger_vblank(6); { uint16_t a=(0x5A + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_FE52:;
    /* $FE52: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x95); FLAG_NZ(g_cpu.A);
label_FE54:;
    /* $FE54: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x55 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_FE56:;
    /* $FE56: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x55 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_FE58:;
    /* $FE58: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x55 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_FE5A:;
    /* $FE5A: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x55 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_FE5C:;
    /* $FE5C: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x55 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_FE5E:;
    /* $FE5E: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x55 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_FE60:;
    /* $FE60: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x55 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_FE62:;
    /* $FE62: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x55 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_FE64:;
    /* $FE64: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x55 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_FE66:;
    /* $FE66: 53 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0x35) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_FE68:;
    /* $FE68: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xD5 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_FE6A:;
    /* $FE6A: 54 */ maybe_trigger_vblank(4); (void)nes_read((0x55 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_FE6C:;
    /* $FE6C: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x55 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_FE6E:;
    /* $FE6E: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xA5; FLAG_NZ(g_cpu.A);
label_FE70:;
    /* $FE70: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFFF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_FE73:;
    /* $FE73: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFFF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_FE76:;
    /* $FE76: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFFF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_FE79:;
    /* $FE79: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFFF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_FE7C:;
    /* $FE7C: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFFF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_FE7F:;
    /* $FE7F: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xAA69 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_FE82:;
    /* $FE82: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FE83:;
    /* $FE83: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FE84:;
    /* $FE84: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FE85:;
    /* $FE85: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FE86:;
    /* $FE86: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FE87:;
    /* $FE87: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FE88:;
    /* $FE88: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FE89:;
    /* $FE89: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FE8A:;
    /* $FE8A: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FE8B:;
    /* $FE8B: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FE8C:;
    /* $FE8C: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FE8D:;
    /* $FE8D: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FE8E:;
    /* $FE8E: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FE8F:;
    /* $FE8F: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FE90:;
    /* $FE90: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FE91:;
    /* $FE91: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FE92:;
    /* $FE92: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FE93:;
    /* $FE93: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FE94:;
    /* $FE94: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FE95:;
    /* $FE95: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FE96:;
    /* $FE96: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FE97:;
    /* $FE97: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x1E43), -1); return; }
label_FE99:;
    /* $FE99: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FE9A:;
    /* $FE9A: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FE9B:;
    /* $FE9B: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FE9C:;
    /* $FE9C: EA */ maybe_trigger_vblank(2); /* NOP */
label_FE9D:;
    /* $FE9D: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_FE9E:;
    /* $FE9E: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FE9F:;
    /* $FE9F: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FEA0:;
    /* $FEA0: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FEA1:;
    /* $FEA1: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FEA2:;
    /* $FEA2: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FEA3:;
    /* $FEA3: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FEA4:;
    /* $FEA4: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FEA5:;
    /* $FEA5: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FEA6:;
    /* $FEA6: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FEA7:;
    /* $FEA7: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FEA8:;
    /* $FEA8: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FEA9:;
    /* $FEA9: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FEAA:;
    /* $FEAA: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FEAB:;
    /* $FEAB: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FEAC:;
    /* $FEAC: FA */ maybe_trigger_vblank(2); /* NOP */
label_FEAD:;
    /* $FEAD: 2B */ maybe_trigger_vblank(2); g_cpu.A &= 0x21; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_FEAF:;
    /* $FEAF: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xB8); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_FEB1:;
    /* $FEB1: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xEB7F + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_FEB4:;
    /* $FEB4: 1F */ maybe_trigger_vblank(7); { uint16_t a=(0x0000 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_FEB7:;
    /* $FEB7: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xFEB7); return;
}

void func_FC50(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FC50");
#endif
label_FC50:;
    /* $FC50: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x57; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_FC52:;
    /* $FC52: EB */ maybe_trigger_vblank(2); { uint8_t m=0x73; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_FC54:;
    /* $FC54: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x5A); FLAG_NZ(g_cpu.A);
label_FC56:;
    /* $FC56: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x4A); FLAG_NZ(g_cpu.A);
label_FC58:;
    /* $FC58: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_FC5A:;
    /* $FC5A: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xFC5A); return;
}

void func_F25E(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F25E");
#endif
label_F25E:;
    /* $F25E: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x00); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_F260:;
    /* $F260: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xF260); return;
}

void func_DB8D(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_DB8D");
#endif
label_DB8D:;
    /* $DB8D: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_DB8E:;
    /* $DB8E: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x6C); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_DB90:;
    /* $DB90: 9D */ maybe_trigger_vblank(5); nes_write((0x0200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_DB93:;
    /* $DB93: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x02); FLAG_NZ(g_cpu.A);
label_DB95:;
    /* $DB95: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x6D); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_DB97:;
    /* $DB97: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_DBB1;
label_DB99:;
    /* $DB99: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_DB9B:;
    /* $DB9B: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0x01; FLAG_NZ(g_cpu.A);
label_DB9D:;
    /* $DB9D: 9D */ maybe_trigger_vblank(5); nes_write((0x0201 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_DBA0:;
    /* $DBA0: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_DBA1:;
    /* $DBA1: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_DBA3:;
    /* $DBA3: 45 */ maybe_trigger_vblank(3); g_cpu.A ^= nes_read(0x03); FLAG_NZ(g_cpu.A);
label_DBA5:;
    /* $DBA5: 9D */ maybe_trigger_vblank(5); nes_write((0x0202 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_DBA8:;
    /* $DBA8: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_DBA9:;
    /* $DBA9: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_DBAA:;
    /* $DBAA: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_DBAB:;
    /* $DBAB: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_DBAC:;
    /* $DBAC: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_DBAD:;
    /* $DBAD: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xDBB8, -1); return;
label_DBB1:;
    /* $DBB1: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_DBB2:;
    /* $DBB2: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_DBB3:;
    /* $DBB3: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xF0; FLAG_NZ(g_cpu.A);
label_DBB5:;
    /* $DBB5: 9D */ maybe_trigger_vblank(5); nes_write((0x0200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_DBB8:;
    /* $DBB8: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x00; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_DBBA:;
    /* $DBBA: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x1B55), -1); return; }
label_DBBC:;
    /* $DBBC: 86 */ maybe_trigger_vblank(3); nes_write(0x68, g_cpu.X);
label_DBBE:;
    /* $DBBE: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_EBA9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_EBA9");
#endif
label_EBA9:;
    /* $EBA9: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x60); FLAG_NZ(g_cpu.A);
label_EBAB:;
    /* $EBAB: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x67F6 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_EBAE:;
    /* $EBAE: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0xF0; FLAG_NZ(g_cpu.A);
label_EBB0:;
    /* $EBB0: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_EBB1:;
    /* $EBB1: 79 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xED55 + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_EBB4:;
    /* $EBB4: 85 */ maybe_trigger_vblank(3); nes_write(0x16, g_cpu.A);
label_EBB6:;
    /* $EBB6: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xED65 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_EBB9:;
    /* $EBB9: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_EBBB:;
    /* $EBBB: 85 */ maybe_trigger_vblank(3); nes_write(0x17, g_cpu.A);
label_EBBD:;
    /* $EBBD: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_DBAD(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_DBAD");
#endif
label_DBAD:;
    /* $DBAD: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xDBB8, -1); return;
}

void func_F2B2(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F2B2");
#endif
label_F2B2:;
    /* $F2B2: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xB9 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_F2B4:;
    /* $F2B4: D4 */ maybe_trigger_vblank(4); (void)nes_read((0xF2 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_F2B6:;
    /* $F2B6: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_F2B7:;
    /* $F2B7: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xF2C8 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_F2BA:;
    /* $F2BA: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_F2BB:;
    /* $F2BB: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _lo=g_ram[0x100+g_cpu.S]; g_cpu.S++; uint8_t _hi=g_ram[0x100+g_cpu.S]; call_by_address(((uint16_t)_hi<<8|_lo)+1); }

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_F05F(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F05F");
#endif
label_F05F:;
    /* $F05F: 80 */ maybe_trigger_vblank(2); /* NOP */
label_F061:;
    /* $F061: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x87; FLAG_NZ(g_cpu.A);
label_F063:;
    /* $F063: 85 */ maybe_trigger_vblank(3); nes_write(0x38, g_cpu.A);
label_F065:;
    /* $F065: 8D */ maybe_trigger_vblank(4); nes_write(0x8000, g_cpu.A);
label_F068:;
    /* $F068: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0576); FLAG_NZ(g_cpu.A);
label_F06B:;
    /* $F06B: 85 */ maybe_trigger_vblank(3); nes_write(0x49, g_cpu.A);
label_F06D:;
    /* $F06D: 8D */ maybe_trigger_vblank(4); nes_write(0x8001, g_cpu.A);
label_F070:;
    /* $F070: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_D8BC(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D8BC");
#endif
label_D8BC:;
    /* $D8BC: DE */ maybe_trigger_vblank(7); { uint16_t a=(0xE4A5 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_D8BF:;
    /* $D8BF: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_D8C0:;
    /* $D8C0: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xDF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_D8C2:;
    /* $D8C2: 85 */ maybe_trigger_vblank(3); nes_write(0xDF, g_cpu.A);
label_D8C4:;
    /* $D8C4: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_D8C6:;
    /* $D8C6: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0xE5); FLAG_NZ(g_cpu.A);
label_D8C8:;
    /* $D8C8: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_D8CB;
label_D8CA:;
    /* $D8CA: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_D8CB:;
    /* $D8CB: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xE0); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_D8CD:;
    /* $D8CD: 85 */ maybe_trigger_vblank(3); nes_write(0xE0, g_cpu.A);
label_D8CF:;
    /* $D8CF: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_D8D0:;
    /* $D8D0: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xE1); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_D8D2:;
    /* $D8D2: 85 */ maybe_trigger_vblank(3); nes_write(0xE1, g_cpu.A);
label_D8D4:;
    /* $D8D4: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_CDDA(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_CDDA");
#endif
label_CDDA:;
    /* $CDDA: 64 */ maybe_trigger_vblank(3); (void)nes_read(0x85); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_CDDC:;
    /* $CDDC: 21 */ maybe_trigger_vblank(6); g_cpu.A &= nes_read(nes_read16zp((0xA0 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_CDDE:;
    /* $CDDE: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xCDDE); return;
}

void func_CED3(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_CED3");
#endif
label_CED3:;
    /* $CED3: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6F); FLAG_NZ(g_cpu.X);
label_CED5:;
    /* $CED5: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_CED7:;
    /* $CED7: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_CED9:;
    /* $CED9: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_CEDA:;
    /* $CEDA: 84 */ maybe_trigger_vblank(3); nes_write(0x10, g_cpu.Y);
label_CEDC:;
    /* $CEDC: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_CEDD:;
    /* $CEDD: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x6340 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_CEE0:;
    /* $CEE0: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x1E); FLAG_NZ(g_cpu.A);
label_CEE2:;
    /* $CEE2: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_CEE3:;
    /* $CEE3: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x10); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_CEE5:;
    /* $CEE5: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x20) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_CEE7:;
    /* $CEE7: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_CEE8:;
    /* $CEE8: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x1F); FLAG_NZ(g_cpu.A);
label_CEEA:;
    /* $CEEA: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_CEEC:;
    /* $CEEC: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x20) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_CEEE:;
    /* $CEEE: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_CEEF:;
    /* $CEEF: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_CEF0:;
    /* $CEF0: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x20) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_CEF2:;
    /* $CEF2: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_CEF3:;
    /* $CEF3: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_CEF4:;
    /* $CEF4: 9D */ maybe_trigger_vblank(5); nes_write((0x6340 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CEF7:;
    /* $CEF7: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_CEF9:;
    /* $CEF9: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCE13, -1); return;
}

void func_D2F5(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D2F5");
#endif
label_D2F5:;
    /* $D2F5: 1E */ maybe_trigger_vblank(7); { uint16_t a=(0xC848 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_D2F8:;
    /* $D2F8: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D2FA:;
    /* $D2FA: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_D2FB:;
    /* $D2FB: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_D2FC:;
    /* $D2FC: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D2FE:;
    /* $D2FE: 9D */ maybe_trigger_vblank(5); nes_write((0x63C0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_D301:;
    /* $D301: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1303); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD796, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xD301, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_D304:;
    /* $D304: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_D305:;
    /* $D305: 85 */ maybe_trigger_vblank(3); nes_write(0x1F, g_cpu.A);
label_D307:;
    /* $D307: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_D308:;
    /* $D308: 85 */ maybe_trigger_vblank(3); nes_write(0x1E, g_cpu.A);
label_D30A:;
    /* $D30A: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_D30C:;
    /* $D30C: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCE13, -1); return;
}

void func_C4CE(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_C4CE");
#endif
label_C4CE:;
    /* $C4CE: C5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x18); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_C4D0:;
    /* $C4D0: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_C4D2:;
    /* $C4D2: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x00; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_C4D4:;
    /* $C4D4: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x04CC), -1); return; }
label_C4D6:;
    /* $C4D6: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x01; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_C4D8:;
    /* $C4D8: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x04CC), -1); return; }
label_C4DA:;
    /* $C4DA: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xC446, -1); return;
}

void func_D87A(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D87A");
#endif
label_D87A:;
    /* $D87A: 70 */ maybe_trigger_vblank(2); if (g_cpu.V) { call_by_address_tail((uint16_t)(g_code_window_base | 0x181C), -1); return; }
label_D87C:;
    /* $D87C: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xD87C); return;
}

void func_CCD5(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_CCD5");
#endif
label_CCD5:;
    /* $CCD5: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x63; FLAG_NZ(g_cpu.Y);
label_CCD7:;
    /* $CCD7: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_CCD8:;
    /* $CCD8: 99 */ maybe_trigger_vblank(5); nes_write((0x6380 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_CCDB:;
    /* $CCDB: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_CCDD:;
    /* $CCDD: 99 */ maybe_trigger_vblank(5); nes_write((0x6360 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_CCE0:;
    /* $CCE0: 99 */ maybe_trigger_vblank(5); nes_write((0x6340 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_CCE3:;
    /* $CCE3: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_CCE4:;
    /* $CCE4: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_CBD5(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_CBD5");
#endif
label_CBD5:;
    /* $CBD5: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x61); FLAG_NZ(g_cpu.X);
label_CBD7:;
    /* $CBD7: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xD8; FLAG_NZ(g_cpu.A);
label_CBD9:;
    /* $CBD9: 9D */ maybe_trigger_vblank(5); nes_write((0x61B8 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CBDC:;
    /* $CBDC: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_CBDE:;
    /* $CBDE: 9D */ maybe_trigger_vblank(5); nes_write((0x630E + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CBE1:;
    /* $CBE1: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x6023); FLAG_NZ(g_cpu.A);
label_CBE4:;
    /* $CBE4: 9D */ maybe_trigger_vblank(5); nes_write((0x61CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CBE7:;
    /* $CBE7: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x6024); FLAG_NZ(g_cpu.A);
label_CBEA:;
    /* $CBEA: 9D */ maybe_trigger_vblank(5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CBED:;
    /* $CBED: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x6025); FLAG_NZ(g_cpu.A);
label_CBF0:;
    /* $CBF0: 9D */ maybe_trigger_vblank(5); nes_write((0x61EE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CBF3:;
    /* $CBF3: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x6026); FLAG_NZ(g_cpu.A);
label_CBF6:;
    /* $CBF6: 9D */ maybe_trigger_vblank(5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CBF9:;
    /* $CBF9: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x6027); FLAG_NZ(g_cpu.A);
label_CBFC:;
    /* $CBFC: 9D */ maybe_trigger_vblank(5); nes_write((0x6212 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CBFF:;
    /* $CBFF: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x6028); FLAG_NZ(g_cpu.A);
label_CC02:;
    /* $CC02: 9D */ maybe_trigger_vblank(5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CC05:;
    /* $CC05: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x6029); FLAG_NZ(g_cpu.A);
label_CC08:;
    /* $CC08: 9D */ maybe_trigger_vblank(5); nes_write((0x6236 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CC0B:;
    /* $CC0B: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x602A); FLAG_NZ(g_cpu.A);
label_CC0E:;
    /* $CC0E: 9D */ maybe_trigger_vblank(5); nes_write((0x6248 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CC11:;
    /* $CC11: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x80; FLAG_NZ(g_cpu.A);
label_CC13:;
    /* $CC13: 95 */ maybe_trigger_vblank(4); nes_write((0x70 + g_cpu.X) & 0xFF, g_cpu.A);
label_CC15:;
    /* $CC15: 95 */ maybe_trigger_vblank(4); nes_write((0xA6 + g_cpu.X) & 0xFF, g_cpu.A);
label_CC17:;
    /* $CC17: 9D */ maybe_trigger_vblank(5); nes_write((0x603E + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CC1A:;
    /* $CC1A: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_CC1B:;
    /* $CC1B: 95 */ maybe_trigger_vblank(4); nes_write((0x82 + g_cpu.X) & 0xFF, g_cpu.A);
label_CC1D:;
    /* $CC1D: 9D */ maybe_trigger_vblank(5); nes_write((0x6074 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CC20:;
    /* $CC20: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x602B); FLAG_NZ(g_cpu.A);
label_CC23:;
    /* $CC23: 95 */ maybe_trigger_vblank(4); nes_write((0x94 + g_cpu.X) & 0xFF, g_cpu.A);
label_CC25:;
    /* $CC25: 9D */ maybe_trigger_vblank(5); nes_write((0x6086 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CC28:;
    /* $CC28: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_CC29:;
    /* $CC29: 95 */ maybe_trigger_vblank(4); nes_write((0xB8 + g_cpu.X) & 0xFF, g_cpu.A);
label_CC2B:;
    /* $CC2B: 9D */ maybe_trigger_vblank(5); nes_write((0x6098 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CC2E:;
    /* $CC2E: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x602C); FLAG_NZ(g_cpu.A);
label_CC31:;
    /* $CC31: 95 */ maybe_trigger_vblank(4); nes_write((0xCA + g_cpu.X) & 0xFF, g_cpu.A);
label_CC33:;
    /* $CC33: 9D */ maybe_trigger_vblank(5); nes_write((0x60AA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CC36:;
    /* $CC36: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x80; FLAG_NZ(g_cpu.A);
label_CC38:;
    /* $CC38: 9D */ maybe_trigger_vblank(5); nes_write((0x6050 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CC3B:;
    /* $CC3B: 9D */ maybe_trigger_vblank(5); nes_write((0x60BC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CC3E:;
    /* $CC3E: 9D */ maybe_trigger_vblank(5); nes_write((0x6062 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CC41:;
    /* $CC41: 9D */ maybe_trigger_vblank(5); nes_write((0x60CE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CC44:;
    /* $CC44: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C46); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD672, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xCC44, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_CC47:;
    /* $CC47: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_CC48:;
    /* $CC48: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCC63, -1); return;
}

void func_F0CC(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F0CC");
#endif
label_F0CC:;
    /* $F0CC: 11 */ maybe_trigger_vblank(5); g_cpu.A |= nes_read((nes_read16zp(0xBD) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_F0CE:;
    /* $F0CE: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x60; g_cpu.C=(g_cpu.X>=0x60)?1:0; FLAG_NZ(r&0xFF); }
label_F0D0:;
    /* $F0D0: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_F0D1:;
    /* $F0D1: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x6104 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_F0D4:;
    /* $F0D4: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x60F2 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_F0D7:;
    /* $F0D7: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x6116 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_F0DA:;
    /* $F0DA: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_F142;
label_F0DC:;
    /* $F0DC: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) goto label_F146;
label_F0DE:;
    /* $F0DE: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x06; g_cpu.C=(g_cpu.A>=0x06)?1:0; FLAG_NZ(r&0xFF); }
label_F0E0:;
    /* $F0E0: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_F102;
label_F0E2:;
    /* $F0E2: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x60E0 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_F0E5:;
    /* $F0E5: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_F0E7:;
    /* $F0E7: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_F0E8:;
    /* $F0E8: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_F0EA:;
    /* $F0EA: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_F0EB:;
    /* $F0EB: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x60F2 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_F0EE:;
    /* $F0EE: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_F0F0:;
    /* $F0F0: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_F0F2:;
    /* $F0F2: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_F0F4:;
    /* $F0F4: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_F0F5:;
    /* $F0F5: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_F0F6:;
    /* $F0F6: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x6104 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_F0F9:;
    /* $F0F9: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_F0FB:;
    /* $F0FB: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x6116 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_F0FE:;
    /* $F0FE: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_F142;
label_F100:;
    /* $F100: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) goto label_F146;
label_F102:;
    /* $F102: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x03; g_cpu.C=(g_cpu.A>=0x03)?1:0; FLAG_NZ(r&0xFF); }
label_F104:;
    /* $F104: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_F11F;
label_F106:;
    /* $F106: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x60F2 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_F109:;
    /* $F109: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_F10A:;
    /* $F10A: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x60F2 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_F10D:;
    /* $F10D: 6A */ maybe_trigger_vblank(2); { uint8_t c=g_cpu.C; g_cpu.C=g_cpu.A&1; g_cpu.A=((g_cpu.A>>1)|(c<<7))&0xFF; FLAG_NZ(g_cpu.A); }
label_F10E:;
    /* $F10E: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_F10F:;
    /* $F10F: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x60E0 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_F112:;
    /* $F112: 6A */ maybe_trigger_vblank(2); { uint8_t c=g_cpu.C; g_cpu.C=g_cpu.A&1; g_cpu.A=((g_cpu.A>>1)|(c<<7))&0xFF; FLAG_NZ(g_cpu.A); }
label_F113:;
    /* $F113: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_F114:;
    /* $F114: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x6104 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_F117:;
    /* $F117: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_F118:;
    /* $F118: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x6116 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_F11B:;
    /* $F11B: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_F142;
label_F11D:;
    /* $F11D: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) goto label_F146;
label_F11F:;
    /* $F11F: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x60E0 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_F122:;
    /* $F122: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_F124:;
    /* $F124: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_F125:;
    /* $F125: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_F127:;
    /* $F127: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_F129:;
    /* $F129: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x60F2 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_F12C:;
    /* $F12C: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_F12E:;
    /* $F12E: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_F130:;
    /* $F130: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_F131:;
    /* $F131: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_F132:;
    /* $F132: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_F133:;
    /* $F133: 6A */ maybe_trigger_vblank(2); { uint8_t c=g_cpu.C; g_cpu.C=g_cpu.A&1; g_cpu.A=((g_cpu.A>>1)|(c<<7))&0xFF; FLAG_NZ(g_cpu.A); }
label_F134:;
    /* $F134: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_F135:;
    /* $F135: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_F137:;
    /* $F137: 6A */ maybe_trigger_vblank(2); { uint8_t c=g_cpu.C; g_cpu.C=g_cpu.A&1; g_cpu.A=((g_cpu.A>>1)|(c<<7))&0xFF; FLAG_NZ(g_cpu.A); }
label_F138:;
    /* $F138: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_F139:;
    /* $F139: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x6104 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_F13C:;
    /* $F13C: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_F13D:;
    /* $F13D: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x6116 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_F140:;
    /* $F140: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) goto label_F146;
label_F142:;
    /* $F142: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_F143:;
    /* $F143: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_F145:;
    /* $F145: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_F146:;
    /* $F146: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x6248 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_F149:;
    /* $F149: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_F14A:;
    /* $F14A: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_F14C:;
    /* $F14C: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_C9F5(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_C9F5");
#endif
label_C9F5:;
    /* $C9F5: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_C9F6:;
    /* $C9F6: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x00); FLAG_NZ(g_cpu.A);
label_C9F8:;
    /* $C9F8: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_C9FA:;
    /* $C9FA: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_C9FB:;
    /* $C9FB: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_C9FC:;
    /* $C9FC: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_C9FD:;
    /* $C9FD: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x07; FLAG_NZ(g_cpu.A);
label_C9FF:;
    /* $C9FF: 85 */ maybe_trigger_vblank(3); nes_write(0x01, g_cpu.A);
label_CA01:;
    /* $CA01: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_CA02:;
    /* $CA02: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_CA03:;
    /* $CA03: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x38; FLAG_NZ(g_cpu.A);
label_CA05:;
    /* $CA05: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x01); FLAG_NZ(g_cpu.A);
label_CA07:;
    /* $CA07: 85 */ maybe_trigger_vblank(3); nes_write(0x01, g_cpu.A);
label_CA09:;
    /* $CA09: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x4A); FLAG_NZ(g_cpu.A);
label_CA0B:;
    /* $CA0B: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x01; FLAG_NZ(g_cpu.A);
label_CA0D:;
    /* $CA0D: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_CA4F;
label_CA0F:;
    /* $CA0F: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x01); FLAG_NZ(g_cpu.Y);
label_CA11:;
    /* $CA11: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_CA12:;
    /* $CA12: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x20; FLAG_NZ(g_cpu.A);
label_CA14:;
    /* $CA14: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_CA1A;
label_CA16:;
    /* $CA16: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_CA17:;
    /* $CA17: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x40; FLAG_NZ(g_cpu.A);
label_CA19:;
    /* $CA19: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_CA1A:;
    /* $CA1A: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x00); FLAG_NZ(g_cpu.X);
label_CA1C:;
    /* $CA1C: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x66ED + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_CA1F:;
    /* $CA1F: 3D */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0xCA8E + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_CA22:;
    /* $CA22: 1D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0xCA9E + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_CA25:;
    /* $CA25: 99 */ maybe_trigger_vblank(5); nes_write((0x66ED + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_CA28:;
    /* $CA28: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_CA29:;
    /* $CA29: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_CA2A:;
    /* $CA2A: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0xED + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0xED); g_cpu.A=r&0xFF; }
label_CA2C:;
    /* $CA2C: 85 */ maybe_trigger_vblank(3); nes_write(0x16, g_cpu.A);
label_CA2E:;
    /* $CA2E: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x66; FLAG_NZ(g_cpu.A);
label_CA30:;
    /* $CA30: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_CA32:;
    /* $CA32: 85 */ maybe_trigger_vblank(3); nes_write(0x17, g_cpu.A);
label_CA34:;
    /* $CA34: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_CA35:;
    /* $CA35: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x3F; FLAG_NZ(g_cpu.A);
label_CA37:;
    /* $CA37: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0xC0; FLAG_NZ(g_cpu.A);
label_CA39:;
    /* $CA39: 85 */ maybe_trigger_vblank(3); nes_write(0x02, g_cpu.A);
label_CA3B:;
    /* $CA3B: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_CA3C:;
    /* $CA3C: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x40; FLAG_NZ(g_cpu.A);
label_CA3E:;
    /* $CA3E: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_CA3F:;
    /* $CA3F: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_CA40:;
    /* $CA40: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_CA41:;
    /* $CA41: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_CA42:;
    /* $CA42: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x23; FLAG_NZ(g_cpu.A);
label_CA44:;
    /* $CA44: 85 */ maybe_trigger_vblank(3); nes_write(0x03, g_cpu.A);
label_CA46:;
    /* $CA46: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_CA48:;
    /* $CA48: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_CA4A:;
    /* $CA4A: 85 */ maybe_trigger_vblank(3); nes_write(0x01, g_cpu.A);
label_CA4C:;
    /* $CA4C: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xC175, -1); return;
label_CA4F:;
    /* $CA4F: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x01); FLAG_NZ(g_cpu.X);
label_CA51:;
    /* $CA51: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_CA52:;
    /* $CA52: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x20; FLAG_NZ(g_cpu.A);
label_CA54:;
    /* $CA54: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_CA5A;
label_CA56:;
    /* $CA56: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_CA57:;
    /* $CA57: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x40; FLAG_NZ(g_cpu.A);
label_CA59:;
    /* $CA59: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_CA5A:;
    /* $CA5A: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x00); FLAG_NZ(g_cpu.Y);
label_CA5C:;
    /* $CA5C: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x66ED + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_CA5F:;
    /* $CA5F: 39 */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0xCA8E + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_CA62:;
    /* $CA62: 19 */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0xCA9E + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_CA65:;
    /* $CA65: 9D */ maybe_trigger_vblank(5); nes_write((0x66ED + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CA68:;
    /* $CA68: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_CA69:;
    /* $CA69: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_CA6A:;
    /* $CA6A: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0xED + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0xED); g_cpu.A=r&0xFF; }
label_CA6C:;
    /* $CA6C: 85 */ maybe_trigger_vblank(3); nes_write(0x16, g_cpu.A);
label_CA6E:;
    /* $CA6E: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x66; FLAG_NZ(g_cpu.A);
label_CA70:;
    /* $CA70: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_CA72:;
    /* $CA72: 85 */ maybe_trigger_vblank(3); nes_write(0x17, g_cpu.A);
label_CA74:;
    /* $CA74: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_CA75:;
    /* $CA75: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x3F; FLAG_NZ(g_cpu.A);
label_CA77:;
    /* $CA77: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0xC0; FLAG_NZ(g_cpu.A);
label_CA79:;
    /* $CA79: 85 */ maybe_trigger_vblank(3); nes_write(0x02, g_cpu.A);
label_CA7B:;
    /* $CA7B: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_CA7C:;
    /* $CA7C: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x40; FLAG_NZ(g_cpu.A);
label_CA7E:;
    /* $CA7E: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_CA7F:;
    /* $CA7F: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_CA80:;
    /* $CA80: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_CA81:;
    /* $CA81: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x23; FLAG_NZ(g_cpu.A);
label_CA83:;
    /* $CA83: 85 */ maybe_trigger_vblank(3); nes_write(0x03, g_cpu.A);
label_CA85:;
    /* $CA85: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_CA87:;
    /* $CA87: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_CA89:;
    /* $CA89: 85 */ maybe_trigger_vblank(3); nes_write(0x01, g_cpu.A);
label_CA8B:;
    /* $CA8B: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xC175, -1); return;
}

void func_D058(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D058");
#endif
label_D058:;
    /* $D058: CE */ maybe_trigger_vblank(6); { uint16_t a=0x6EA6; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_D05B:;
    /* $D05B: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_D05D:;
    /* $D05D: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D05F:;
    /* $D05F: 9D */ maybe_trigger_vblank(5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_D062:;
    /* $D062: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_D063:;
    /* $D063: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D065:;
    /* $D065: 9D */ maybe_trigger_vblank(5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_D068:;
    /* $D068: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_D06A:;
    /* $D06A: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCE13, -1); return;
}

void func_E24E(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_E24E");
#endif
label_E24E:;
    /* $E24E: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0xA6; g_cpu.C=(g_cpu.X>=0xA6)?1:0; FLAG_NZ(r&0xFF); }
label_E250:;
    /* $E250: 6E */ maybe_trigger_vblank(6); { uint16_t a=0x08A5; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_E253:;
    /* $E253: 9D */ maybe_trigger_vblank(5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_E256:;
    /* $E256: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x09); FLAG_NZ(g_cpu.A);
label_E258:;
    /* $E258: 9D */ maybe_trigger_vblank(5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_E25B:;
    /* $E25B: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x05); FLAG_NZ(g_cpu.A);
label_E25D:;
    /* $E25D: 9D */ maybe_trigger_vblank(5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_E260:;
    /* $E260: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x06); FLAG_NZ(g_cpu.A);
label_E262:;
    /* $E262: 9D */ maybe_trigger_vblank(5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_E265:;
    /* $E265: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_E267:;
    /* $E267: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xD7BC, -1); return;
}

void func_D09D(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D09D");
#endif
label_D09D:;
    /* $D09D: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x60; g_cpu.C=(g_cpu.X>=0x60)?1:0; FLAG_NZ(r&0xFF); }
label_D09F:;
    /* $D09F: 9D */ maybe_trigger_vblank(5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_D0A2:;
    /* $D0A2: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_D0A3:;
    /* $D0A3: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D0A5:;
    /* $D0A5: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x60F2 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_D0A8:;
    /* $D0A8: 9D */ maybe_trigger_vblank(5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_D0AB:;
    /* $D0AB: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_D0AD:;
    /* $D0AD: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCE13, -1); return;
}

void func_FC7A(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FC7A");
#endif
label_FC7A:;
    /* $FC7A: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FC7B:;
    /* $FC7B: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xAA + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_FC7D:;
    /* $FC7D: 56 */ maybe_trigger_vblank(6); { uint16_t a=(0xAA + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_FC7F:;
    /* $FC7F: 56 */ maybe_trigger_vblank(6); { uint16_t a=(0xA9 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_FC81:;
    /* $FC81: 54 */ maybe_trigger_vblank(4); (void)nes_read((0xA1 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_FC83:;
    /* $FC83: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xFC83); return;
}

void func_E665(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_E665");
#endif
label_E665:;
    /* $E665: D1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0x85) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_E667:;
    /* $E667: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x7F; FLAG_NZ(g_cpu.A);
label_E669:;
    /* $E669: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x066B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F052(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xE669, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_E66C:;
    /* $E66C: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_E66D:;
    /* $E66D: 85 */ maybe_trigger_vblank(3); nes_write(0x16, g_cpu.A);
label_E66F:;
    /* $E66F: 84 */ maybe_trigger_vblank(3); nes_write(0x17, g_cpu.Y);
label_E671:;
    /* $E671: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xEE; FLAG_NZ(g_cpu.A);
label_E673:;
    /* $E673: 85 */ maybe_trigger_vblank(3); nes_write(0x18, g_cpu.A);
label_E675:;
    /* $E675: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x67; FLAG_NZ(g_cpu.A);
label_E677:;
    /* $E677: 85 */ maybe_trigger_vblank(3); nes_write(0x19, g_cpu.A);
label_E679:;
    /* $E679: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x067B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC43A, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xE679, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_E67C:;
    /* $E67C: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x13; FLAG_NZ(g_cpu.A);
label_E67E:;
    /* $E67E: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0680); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F052(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xE67E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_E681:;
    /* $E681: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA38C, -1); return;
}

void func_C619(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_C619");
#endif
label_C619:;
    /* $C619: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C61B:;
    /* $C61B: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C61D:;
    /* $C61D: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C61F:;
    /* $C61F: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C621:;
    /* $C621: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C623:;
    /* $C623: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C625:;
    /* $C625: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C627:;
    /* $C627: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C629:;
    /* $C629: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C62B:;
    /* $C62B: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C62D:;
    /* $C62D: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C62F:;
    /* $C62F: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C631:;
    /* $C631: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C633:;
    /* $C633: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C635:;
    /* $C635: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C637:;
    /* $C637: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C639:;
    /* $C639: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C63B:;
    /* $C63B: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C63D:;
    /* $C63D: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C63F:;
    /* $C63F: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C641:;
    /* $C641: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C643:;
    /* $C643: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C645:;
    /* $C645: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C647:;
    /* $C647: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C649:;
    /* $C649: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C64B:;
    /* $C64B: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C64D:;
    /* $C64D: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C64F:;
    /* $C64F: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C651:;
    /* $C651: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C653:;
    /* $C653: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C655:;
    /* $C655: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C657:;
    /* $C657: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C659:;
    /* $C659: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C65B:;
    /* $C65B: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C65D:;
    /* $C65D: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C65F:;
    /* $C65F: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C661:;
    /* $C661: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C663:;
    /* $C663: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C665:;
    /* $C665: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C667:;
    /* $C667: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C669:;
    /* $C669: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C66B:;
    /* $C66B: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C66D:;
    /* $C66D: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C66F:;
    /* $C66F: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C671:;
    /* $C671: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C673:;
    /* $C673: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C675:;
    /* $C675: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C677:;
    /* $C677: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C679:;
    /* $C679: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C67B:;
    /* $C67B: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C67D:;
    /* $C67D: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C67F:;
    /* $C67F: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C681:;
    /* $C681: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C683:;
    /* $C683: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C685:;
    /* $C685: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C687:;
    /* $C687: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C689:;
    /* $C689: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C68B:;
    /* $C68B: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C68D:;
    /* $C68D: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C68F:;
    /* $C68F: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C691:;
    /* $C691: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C693:;
    /* $C693: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C695:;
    /* $C695: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C697:;
    /* $C697: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x85 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C699:;
    /* $C699: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_C621;
    }
label_C69B:;
    /* $C69B: 11 */ maybe_trigger_vblank(5); g_cpu.A |= nes_read((nes_read16zp(0x86) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_C69D:;
    /* $C69D: 0D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read(0x1125); FLAG_NZ(g_cpu.A);
label_C6A0:;
    /* $C6A0: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x01; FLAG_NZ(g_cpu.A);
label_C6A2:;
    /* $C6A2: 85 */ maybe_trigger_vblank(3); nes_write(0x0E, g_cpu.A);
label_C6A4:;
    /* $C6A4: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x10); FLAG_NZ(g_cpu.X);
label_C6A6:;
    /* $C6A6: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xC7DD + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_C6A9:;
    /* $C6A9: 85 */ maybe_trigger_vblank(3); nes_write(0x0F, g_cpu.A);
label_C6AB:;
    /* $C6AB: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_C6AC:;
    /* $C6AC: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x0E); FLAG_NZ(g_cpu.A);
label_C6AE:;
    /* $C6AE: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xC6DD + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_C6B1:;
    /* $C6B1: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x11); FLAG_NZ(g_cpu.X);
label_C6B3:;
    /* $C6B3: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xC6DD + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_C6B6:;
    /* $C6B6: 85 */ maybe_trigger_vblank(3); nes_write(0x0E, g_cpu.A);
label_C6B8:;
    /* $C6B8: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x0F); FLAG_NZ(g_cpu.A);
label_C6BA:;
    /* $C6BA: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xC7DD + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_C6BD:;
    /* $C6BD: 85 */ maybe_trigger_vblank(3); nes_write(0x0F, g_cpu.A);
label_C6BF:;
    /* $C6BF: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_C6C1:;
    /* $C6C1: C5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x11); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_C6C3:;
    /* $C6C3: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_C6C9;
label_C6C5:;
    /* $C6C5: 85 */ maybe_trigger_vblank(3); nes_write(0x0D, g_cpu.A);
label_C6C7:;
    /* $C6C7: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x11); FLAG_NZ(g_cpu.A);
label_C6C9:;
    /* $C6C9: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_C6CA:;
    /* $C6CA: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x0D); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_C6CC:;
    /* $C6CC: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_C6CD:;
    /* $C6CD: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x0E); FLAG_NZ(g_cpu.A);
label_C6CF:;
    /* $C6CF: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xC6DD + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_C6D2:;
    /* $C6D2: 85 */ maybe_trigger_vblank(3); nes_write(0x10, g_cpu.A);
label_C6D4:;
    /* $C6D4: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x0F); FLAG_NZ(g_cpu.A);
label_C6D6:;
    /* $C6D6: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xC7DD + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_C6D9:;
    /* $C6D9: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_C6DA:;
    /* $C6DA: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_C6DC:;
    /* $C6DC: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_C665(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_C665");
#endif
label_C665:;
    /* $C665: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C667:;
    /* $C667: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C669:;
    /* $C669: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C66B:;
    /* $C66B: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C66D:;
    /* $C66D: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C66F:;
    /* $C66F: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C671:;
    /* $C671: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C673:;
    /* $C673: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C675:;
    /* $C675: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C677:;
    /* $C677: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C679:;
    /* $C679: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C67B:;
    /* $C67B: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C67D:;
    /* $C67D: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C67F:;
    /* $C67F: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C681:;
    /* $C681: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C683:;
    /* $C683: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C685:;
    /* $C685: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C687:;
    /* $C687: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C689:;
    /* $C689: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C68B:;
    /* $C68B: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C68D:;
    /* $C68D: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C68F:;
    /* $C68F: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C691:;
    /* $C691: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C693:;
    /* $C693: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C695:;
    /* $C695: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C697:;
    /* $C697: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x85 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C699:;
    /* $C699: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0621), -1); return; }
label_C69B:;
    /* $C69B: 11 */ maybe_trigger_vblank(5); g_cpu.A |= nes_read((nes_read16zp(0x86) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_C69D:;
    /* $C69D: 0D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read(0x1125); FLAG_NZ(g_cpu.A);
label_C6A0:;
    /* $C6A0: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x01; FLAG_NZ(g_cpu.A);
label_C6A2:;
    /* $C6A2: 85 */ maybe_trigger_vblank(3); nes_write(0x0E, g_cpu.A);
label_C6A4:;
    /* $C6A4: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x10); FLAG_NZ(g_cpu.X);
label_C6A6:;
    /* $C6A6: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xC7DD + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_C6A9:;
    /* $C6A9: 85 */ maybe_trigger_vblank(3); nes_write(0x0F, g_cpu.A);
label_C6AB:;
    /* $C6AB: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_C6AC:;
    /* $C6AC: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x0E); FLAG_NZ(g_cpu.A);
label_C6AE:;
    /* $C6AE: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xC6DD + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_C6B1:;
    /* $C6B1: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x11); FLAG_NZ(g_cpu.X);
label_C6B3:;
    /* $C6B3: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xC6DD + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_C6B6:;
    /* $C6B6: 85 */ maybe_trigger_vblank(3); nes_write(0x0E, g_cpu.A);
label_C6B8:;
    /* $C6B8: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x0F); FLAG_NZ(g_cpu.A);
label_C6BA:;
    /* $C6BA: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xC7DD + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_C6BD:;
    /* $C6BD: 85 */ maybe_trigger_vblank(3); nes_write(0x0F, g_cpu.A);
label_C6BF:;
    /* $C6BF: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_C6C1:;
    /* $C6C1: C5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x11); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_C6C3:;
    /* $C6C3: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_C6C9;
label_C6C5:;
    /* $C6C5: 85 */ maybe_trigger_vblank(3); nes_write(0x0D, g_cpu.A);
label_C6C7:;
    /* $C6C7: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x11); FLAG_NZ(g_cpu.A);
label_C6C9:;
    /* $C6C9: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_C6CA:;
    /* $C6CA: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x0D); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_C6CC:;
    /* $C6CC: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_C6CD:;
    /* $C6CD: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x0E); FLAG_NZ(g_cpu.A);
label_C6CF:;
    /* $C6CF: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xC6DD + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_C6D2:;
    /* $C6D2: 85 */ maybe_trigger_vblank(3); nes_write(0x10, g_cpu.A);
label_C6D4:;
    /* $C6D4: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x0F); FLAG_NZ(g_cpu.A);
label_C6D6:;
    /* $C6D6: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xC7DD + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_C6D9:;
    /* $C6D9: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_C6DA:;
    /* $C6DA: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_C6DC:;
    /* $C6DC: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_EB52(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_EB52");
#endif
label_EB52:;
    /* $EB52: 66 */ maybe_trigger_vblank(5); { uint16_t a=0xE8; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_EB54:;
    /* $EB54: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_EB55:;
    /* $EB55: 99 */ maybe_trigger_vblank(5); nes_write((0x66D5 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_EB58:;
    /* $EB58: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_FC7B(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FC7B");
#endif
label_FC7B:;
    /* $FC7B: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xAA + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_FC7D:;
    /* $FC7D: 56 */ maybe_trigger_vblank(6); { uint16_t a=(0xAA + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_FC7F:;
    /* $FC7F: 56 */ maybe_trigger_vblank(6); { uint16_t a=(0xA9 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_FC81:;
    /* $FC81: 54 */ maybe_trigger_vblank(4); (void)nes_read((0xA1 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_FC83:;
    /* $FC83: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xFC83); return;
}

void func_F3D5(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F3D5");
#endif
label_F3D5:;
    /* $F3D5: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_F3D6:;
    /* $F3D6: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x11); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_F3D8:;
    /* $F3D8: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F62E(); g_code_window_base = _swb; } return;
}

void func_E827(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_E827");
#endif
label_E827:;
    /* $E827: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xA5); FLAG_NZ(g_cpu.A);
label_E829:;
    /* $E829: EB */ maybe_trigger_vblank(2); { uint8_t m=0x18; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_E82B:;
    /* $E82B: 6D */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x0578); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_E82E:;
    /* $E82E: 4D */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read(0x056F); FLAG_NZ(g_cpu.A);
label_E831:;
    /* $E831: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0xF8; FLAG_NZ(g_cpu.A);
label_E833:;
    /* $E833: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_E838;
label_E835:;
    /* $E835: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E876(); g_code_window_base = _swb; } return;
label_E838:;
    /* $E838: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0xEB); FLAG_NZ(g_cpu.A);
label_E83A:;
    /* $E83A: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_E83B:;
    /* $E83B: 6D */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x0578); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_E83E:;
    /* $E83E: CD */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x056F); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_E841:;
    /* $E841: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_E85B;
label_E843:;
    /* $E843: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0xE0); FLAG_NZ(g_cpu.Y);
label_E845:;
    /* $E845: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0xE1); FLAG_NZ(g_cpu.X);
label_E847:;
    /* $E847: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0570); FLAG_NZ(g_cpu.A);
label_E84A:;
    /* $E84A: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x084C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EB7E(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xE84A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_E84D:;
    /* $E84D: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_E84E:;
    /* $E84E: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x08; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_E850:;
    /* $E850: 8D */ maybe_trigger_vblank(4); nes_write(0x056F, g_cpu.A);
label_E853:;
    /* $E853: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0813), -1); return; }
label_E855:;
    /* $E855: CE */ maybe_trigger_vblank(6); { uint16_t a=0x0570; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_E858:;
    /* $E858: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E813(); g_code_window_base = _swb; } return;
label_E85B:;
    /* $E85B: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0xE0); FLAG_NZ(g_cpu.Y);
label_E85D:;
    /* $E85D: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0xE1); FLAG_NZ(g_cpu.X);
label_E85F:;
    /* $E85F: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0570); FLAG_NZ(g_cpu.A);
label_E862:;
    /* $E862: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_E863:;
    /* $E863: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_E865:;
    /* $E865: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0867); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EB7E(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xE865, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_E868:;
    /* $E868: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_E869:;
    /* $E869: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x08 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x08); g_cpu.A=r&0xFF; }
label_E86B:;
    /* $E86B: 8D */ maybe_trigger_vblank(4); nes_write(0x056F, g_cpu.A);
label_E86E:;
    /* $E86E: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0813), -1); return; }
label_E870:;
    /* $E870: EE */ maybe_trigger_vblank(6); { uint16_t a=0x0570; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_E873:;
    /* $E873: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E813(); g_code_window_base = _swb; } return;
}

void func_EE8A(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_EE8A");
#endif
label_EE8A:;
    /* $EE8A: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_EE8B:;
    /* $EE8B: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x03; g_cpu.C=(g_cpu.A>=0x03)?1:0; FLAG_NZ(r&0xFF); }
label_EE8D:;
    /* $EE8D: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_EEAA;
label_EE8F:;
    /* $EE8F: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x0558); FLAG_NZ(g_cpu.X);
label_EE92:;
    /* $EE92: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_EE93:;
    /* $EE93: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x0531 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_EE96:;
    /* $EE96: 39 */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0xCABE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_EE99:;
    /* $EE99: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_EEAA;
label_EE9B:;
    /* $EE9B: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_EE9C:;
    /* $EE9C: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F03B(); g_code_window_base = _swb; } return;
label_EEAA:;
    /* $EEAA: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_EEAC:;
    /* $EEAC: 8D */ maybe_trigger_vblank(4); nes_write(0x051D, g_cpu.A);
label_EEAF:;
    /* $EEAF: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_EEB0:;
    /* $EEB0: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F03B(); g_code_window_base = _swb; } return;
}

void func_E3B4(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_E3B4");
#endif
label_E3B4:;
    /* $E3B4: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x86); FLAG_NZ(g_cpu.A);
label_E3B6:;
    /* $E3B6: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_E3B7:;
    /* $E3B7: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xD787, -1); return;
}

void func_EB72(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_EB72");
#endif
label_EB72:;
    /* $EB72: 25 */ maybe_trigger_vblank(3); g_cpu.A &= nes_read(0xF0); FLAG_NZ(g_cpu.A);
label_EB74:;
    /* $EB74: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B76); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8170, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xEB74, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_EB77:;
    /* $EB77: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B79); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F03B(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xEB77, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_EB7A:;
    /* $EB7A: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0571); FLAG_NZ(g_cpu.A);
label_EB7D:;
    /* $EB7D: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_C534(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_C534");
#endif
label_C534:;
    /* $C534: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x1A) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_C536:;
    /* $C536: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_C537:;
    /* $C537: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0xFF; g_cpu.C=(g_cpu.Y>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_C539:;
    /* $C539: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_C53D;
label_C53B:;
    /* $C53B: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x1B; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_C53D:;
    /* $C53D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x053F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC562, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xC53D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_C540:;
    /* $C540: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x00; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_C542:;
    /* $C542: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_C534;
    }
label_C544:;
    /* $C544: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x01; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_C546:;
    /* $C546: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_C534;
    }
label_C548:;
    /* $C548: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_C549:;
    /* $C549: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_C54A:;
    /* $C54A: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xC446, -1); return;
}

void func_C74E(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_C74E");
#endif
label_C74E:;
    /* $C74E: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_C7B2;
label_C750:;
    /* $C750: D4 */ maybe_trigger_vblank(4); (void)nes_read((0x48 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_C752:;
    /* $C752: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xA832 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_C755:;
    /* $C755: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0757); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x1298, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xC755, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_C758:;
    /* $C758: 8C */ maybe_trigger_vblank(4); nes_write(0x8408, g_cpu.Y);
label_C75B:;
    /* $C75B: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_C75C:;
    /* $C75C: 80 */ maybe_trigger_vblank(2); /* NOP */
label_C75E:;
    /* $C75E: 80 */ maybe_trigger_vblank(2); /* NOP */
label_C760:;
    /* $C760: 84 */ maybe_trigger_vblank(3); nes_write(0x08, g_cpu.Y);
label_C762:;
    /* $C762: 8C */ maybe_trigger_vblank(4); nes_write(0x9812, g_cpu.Y);
label_C765:;
    /* $C765: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0767); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x32A8, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xC765, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_C768:;
    /* $C768: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xD448 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_C76B:;
    /* $C76B: 62 */ maybe_trigger_vblank(2); /* ILLEGAL $62 — skip 1 */
label_C76C:;
    /* $C76C: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x06EE), -1); return; }
label_C76E:;
    /* $C76E: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0712), -1); return; }
label_C770:;
    /* $C770: 34 */ maybe_trigger_vblank(4); (void)nes_read((0xC8 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_C772:;
    /* $C772: 5C */ maybe_trigger_vblank(4); (void)nes_read((0x88F2 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_C775:;
    /* $C775: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0777); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x52B8, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xC775, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_C778:;
    /* $C778: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x2488); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_C77B:;
    /* $C77B: C2 */ maybe_trigger_vblank(2); /* NOP */
label_C77D:;
    /* $C77D: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xC77D); return;
label_C77E:;
    /* $C77E: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x42; FLAG_NZ(g_cpu.Y);
label_C780:;
    /* $C780: E4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x88); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_C782:;
    /* $C782: 2C */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x78D2); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_C785:;
    /* $C785: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0787); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x72C8, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xC785, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_C788:;
    /* $C788: 1C */ maybe_trigger_vblank(4); (void)nes_read((0x74C8 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_C78B:;
    /* $C78B: 22 */ maybe_trigger_vblank(2); /* ILLEGAL $22 — skip 1 */
label_C78C:;
    /* $C78C: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x070E), -1); return; }
label_C78E:;
    /* $C78E: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_C772;
    }
label_C790:;
    /* $C790: 94 */ maybe_trigger_vblank(4); nes_write((0x48 + g_cpu.X) & 0xFF, g_cpu.Y);
label_C792:;
    /* $C792: FC */ maybe_trigger_vblank(4); (void)nes_read((0x68B2 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_C795:;
    /* $C795: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0797); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x92D8, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xC795, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_C798:;
    /* $C798: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xC408, -1); return;
label_C7B2:;
    /* $C7B2: 9C */ maybe_trigger_vblank(5); /* ILLEGAL $9C — skip 3 */
label_C7B5:;
    /* $C7B5: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x07B7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD2F8, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xC7B5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_C7B8:;
    /* $C7B8: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x6488); FLAG_NZ(g_cpu.Y);
label_C7BB:;
    /* $C7BB: 42 */ maybe_trigger_vblank(2); /* ILLEGAL $42 — skip 1 */
label_C7BC:;
    /* $C7BC: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x07BE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E000(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xC7BC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_C7BF:;
    /* $C7BF: C2 */ maybe_trigger_vblank(2); /* NOP */
label_C7C1:;
    /* $C7C1: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_C7C2:;
    /* $C7C2: 6C */ maybe_trigger_vblank(5); { uint16_t _jt = nes_read16_jmpbug(0x3852); maybe_trigger_vblank(2); call_by_address_tail(_jt, -1); return; }
}

void func_E692(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_E692");
#endif
label_E692:;
    /* $E692: 7E */ maybe_trigger_vblank(7); { uint16_t a=(0xA805 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_E695:;
    /* $E695: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_E696:;
    /* $E696: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xED); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_E698:;
    /* $E698: 85 */ maybe_trigger_vblank(3); nes_write(0xEF, g_cpu.A);
label_E69A:;
    /* $E69A: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0xEE); FLAG_NZ(g_cpu.A);
label_E69C:;
    /* $E69C: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_E69E:;
    /* $E69E: 85 */ maybe_trigger_vblank(3); nes_write(0xF0, g_cpu.A);
label_E6A0:;
    /* $E6A0: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_E6A1:;
    /* $E6A1: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_E6A3:;
    /* $E6A3: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_E6A4:;
    /* $E6A4: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xEF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_E6A6:;
    /* $E6A6: 85 */ maybe_trigger_vblank(3); nes_write(0xF1, g_cpu.A);
label_E6A8:;
    /* $E6A8: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_E6AA:;
    /* $E6AA: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xF0); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_E6AC:;
    /* $E6AC: 85 */ maybe_trigger_vblank(3); nes_write(0xF2, g_cpu.A);
label_E6AE:;
    /* $E6AE: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x0C; FLAG_NZ(g_cpu.A);
label_E6B0:;
    /* $E6B0: 85 */ maybe_trigger_vblank(3); nes_write(0x0F, g_cpu.A);
label_E6B2:;
    /* $E6B2: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x4B); FLAG_NZ(g_cpu.A);
label_E6B4:;
    /* $E6B4: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_E6B5:;
    /* $E6B5: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x06B7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E8DC(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xE6B5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_E6B8:;
    /* $E6B8: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_E6B9:;
    /* $E6B9: 85 */ maybe_trigger_vblank(3); nes_write(0x4B, g_cpu.A);
label_E6BB:;
    /* $E6BB: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x0F; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_E6BD:;
    /* $E6BD: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_E6CD;
label_E6BF:;
    /* $E6BF: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x12); FLAG_NZ(g_cpu.A);
label_E6C1:;
    /* $E6C1: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_E6C2:;
    /* $E6C2: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x10 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x10); g_cpu.A=r&0xFF; }
label_E6C4:;
    /* $E6C4: 85 */ maybe_trigger_vblank(3); nes_write(0x12, g_cpu.A);
label_E6C6:;
    /* $E6C6: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_E6B2;
    }
label_E6C8:;
    /* $E6C8: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x4C; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_E6CA:;
    /* $E6CA: 4C */ maybe_trigger_vblank(3); goto label_E6B2;
label_E6CD:;
    /* $E6CD: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x13; FLAG_NZ(g_cpu.A);
label_E6CF:;
    /* $E6CF: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x06D1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F052(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xE6CF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_E6D2:;
    /* $E6D2: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA690, -1); return;
}

void func_A411_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A411_b31");
#endif
label_A411:;
    /* $A411: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A413:;
    /* $A413: 8D */ maybe_trigger_vblank(4); nes_write(0x07F4, g_cpu.A);
label_A416:;
    /* $A416: EE */ maybe_trigger_vblank(6); { uint16_t a=0x07EB; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A419:;
    /* $A419: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E3FB(); g_code_window_base = _swb; } return;
}

void func_C712(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_C712");
#endif
label_C712:;
    /* $C712: 7C */ maybe_trigger_vblank(4); (void)nes_read((0xE8B2 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_C715:;
    /* $C715: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0717); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9258, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xC715, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_C718:;
    /* $C718: CC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x4408); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_C71B:;
    /* $C71B: 82 */ maybe_trigger_vblank(2); /* NOP */
label_C71D:;
    /* $C71D: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xC71D); return;
}

void func_C1B0(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_C1B0");
#endif
label_C1B0:;
    /* $C1B0: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x10 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_C1B2:;
    /* $C1B2: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x09); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_C1B4:;
    /* $C1B4: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xD0); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_C1B6:;
    /* $C1B6: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_C1B7:;
    /* $C1B7: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0xFB; FLAG_NZ(g_cpu.A);
label_C1B9:;
    /* $C1B9: 8D */ maybe_trigger_vblank(4); nes_write(0x2000, g_cpu.A);
label_C1BC:;
    /* $C1BC: 8C */ maybe_trigger_vblank(4); nes_write(0x2006, g_cpu.Y);
label_C1BF:;
    /* $C1BF: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x02); FLAG_NZ(g_cpu.A);
label_C1C1:;
    /* $C1C1: 8D */ maybe_trigger_vblank(4); nes_write(0x2006, g_cpu.A);
label_C1C4:;
    /* $C1C4: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_C1C6:;
    /* $C1C6: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_C1D6;
label_C1C8:;
    /* $C1C8: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_C1CA:;
    /* $C1CA: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x01); FLAG_NZ(g_cpu.X);
label_C1CC:;
    /* $C1CC: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_C1CE:;
    /* $C1CE: 8D */ maybe_trigger_vblank(4); nes_write(0x2007, g_cpu.A);
label_C1D1:;
    /* $C1D1: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_C1D2:;
    /* $C1D2: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_C1D3:;
    /* $C1D3: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_C1CC;
    }
label_C1D5:;
    /* $C1D5: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_C1D6:;
    /* $C1D6: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_C1D8:;
    /* $C1D8: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x01); FLAG_NZ(g_cpu.X);
label_C1DA:;
    /* $C1DA: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_C1DC:;
    /* $C1DC: 8D */ maybe_trigger_vblank(4); nes_write(0x2007, g_cpu.A);
label_C1DF:;
    /* $C1DF: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_C1E0:;
    /* $C1E0: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_C1DC;
    }
label_C1E2:;
    /* $C1E2: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_CC61(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_CC61");
#endif
label_CC61:;
    /* $CC61: 63 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x68 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_CC63:;
    /* $CC63: 9D */ maybe_trigger_vblank(5); nes_write((0x6128 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CC66:;
    /* $CC66: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_CC67:;
    /* $CC67: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x49); FLAG_NZ(g_cpu.A);
label_CC69:;
    /* $CC69: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_CC6A:;
    /* $CC6A: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x18; FLAG_NZ(g_cpu.A);
label_CC6C:;
    /* $CC6C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C6E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD796, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xCC6C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_CC6F:;
    /* $CC6F: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_CC71:;
    /* $CC71: 9D */ maybe_trigger_vblank(5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CC74:;
    /* $CC74: 9D */ maybe_trigger_vblank(5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CC77:;
    /* $CC77: 9D */ maybe_trigger_vblank(5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CC7A:;
    /* $CC7A: 9D */ maybe_trigger_vblank(5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CC7D:;
    /* $CC7D: 9D */ maybe_trigger_vblank(5); nes_write((0x625A + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CC80:;
    /* $CC80: 9D */ maybe_trigger_vblank(5); nes_write((0x626C + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CC83:;
    /* $CC83: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_CC85:;
    /* $CC85: 9D */ maybe_trigger_vblank(5); nes_write((0x62C6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CC88:;
    /* $CC88: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xA187 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_CC8B:;
    /* $CC8B: 8D */ maybe_trigger_vblank(4); nes_write(0x6031, g_cpu.A);
label_CC8E:;
    /* $CC8E: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xA0A7 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_CC91:;
    /* $CC91: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_CC92:;
    /* $CC92: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xA117 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_CC95:;
    /* $CC95: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_CC96:;
    /* $CC96: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_CC97:;
    /* $CC97: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C99); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xCCC4, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xCC97, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_CC9A:;
    /* $CC9A: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_CC9B:;
    /* $CC9B: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C9D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD796, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xCC9B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_CC9E:;
    /* $CC9E: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_CC9F:;
    /* $CC9F: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_EF61(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_EF61");
#endif
label_EF61:;
    /* $EF61: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0xF0; FLAG_NZ(g_cpu.A);
label_EF63:;
    /* $EF63: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_EF64:;
    /* $EF64: ED */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x0571); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_EF67:;
    /* $EF67: 85 */ maybe_trigger_vblank(3); nes_write(0x01, g_cpu.A);
label_EF69:;
    /* $EF69: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x4C); FLAG_NZ(g_cpu.A);
label_EF6B:;
    /* $EF6B: ED */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x0572); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_EF6E:;
    /* $EF6E: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_EF7B;
label_EF70:;
    /* $EF70: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_EF72:;
    /* $EF72: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_EF84;
label_EF74:;
    /* $EF74: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x01); FLAG_NZ(g_cpu.A);
label_EF76:;
    /* $EF76: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xF0; g_cpu.C=(g_cpu.A>=0xF0)?1:0; FLAG_NZ(r&0xFF); }
label_EF78:;
    /* $EF78: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_EF81;
label_EF7A:;
    /* $EF7A: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_EF7B:;
    /* $EF7B: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x01); FLAG_NZ(g_cpu.A);
label_EF7D:;
    /* $EF7D: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xB8; g_cpu.C=(g_cpu.A>=0xB8)?1:0; FLAG_NZ(r&0xFF); }
label_EF7F:;
    /* $EF7F: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_EF84;
label_EF81:;
    /* $EF81: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F83); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8000, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xEF81, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_EF84:;
    /* $EF84: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_EE2A(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_EE2A");
#endif
label_EE2A:;
    /* $EE2A: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0E1C), -1); return; }
label_EE2C:;
    /* $EE2C: 13 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0xE8) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_EE2E:;
    /* $EE2E: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x16); FLAG_NZ(g_cpu.A);
label_EE30:;
    /* $EE30: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_EE31:;
    /* $EE31: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x05 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x05); g_cpu.A=r&0xFF; }
label_EE33:;
    /* $EE33: 85 */ maybe_trigger_vblank(3); nes_write(0x16, g_cpu.A);
label_EE35:;
    /* $EE35: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0E10), -1); return; }
label_EE37:;
    /* $EE37: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x17; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_EE39:;
    /* $EE39: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EE10(); g_code_window_base = _swb; } return;
}

void func_FB48(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FB48");
#endif
label_FB48:;
    /* $FB48: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_FB49:;
    /* $FB49: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_FB48;
    }
label_FB4B:;
    /* $FB4B: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x08; FLAG_NZ(g_cpu.Y);
label_FB4D:;
    /* $FB4D: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_FB4F:;
    /* $FB4F: 8C */ maybe_trigger_vblank(4); nes_write(0x2006, g_cpu.Y);
label_FB52:;
    /* $FB52: 8D */ maybe_trigger_vblank(4); nes_write(0x2006, g_cpu.A);
label_FB55:;
    /* $FB55: 8D */ maybe_trigger_vblank(4); nes_write(0x2005, g_cpu.A);
label_FB58:;
    /* $FB58: 8D */ maybe_trigger_vblank(4); nes_write(0x2005, g_cpu.A);
label_FB5B:;
    /* $FB5B: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x82; FLAG_NZ(g_cpu.A);
label_FB5D:;
    /* $FB5D: 8D */ maybe_trigger_vblank(4); nes_write(0x8000, g_cpu.A);
label_FB60:;
    /* $FB60: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xDD; FLAG_NZ(g_cpu.A);
label_FB62:;
    /* $FB62: 8D */ maybe_trigger_vblank(4); nes_write(0x8001, g_cpu.A);
label_FB65:;
    /* $FB65: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x83; FLAG_NZ(g_cpu.A);
label_FB67:;
    /* $FB67: 8D */ maybe_trigger_vblank(4); nes_write(0x8000, g_cpu.A);
label_FB6A:;
    /* $FB6A: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xDE; FLAG_NZ(g_cpu.A);
label_FB6C:;
    /* $FB6C: 8D */ maybe_trigger_vblank(4); nes_write(0x8001, g_cpu.A);
label_FB6F:;
    /* $FB6F: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x84; FLAG_NZ(g_cpu.A);
label_FB71:;
    /* $FB71: 8D */ maybe_trigger_vblank(4); nes_write(0x8000, g_cpu.A);
label_FB74:;
    /* $FB74: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xDC; FLAG_NZ(g_cpu.A);
label_FB76:;
    /* $FB76: 8D */ maybe_trigger_vblank(4); nes_write(0x8001, g_cpu.A);
label_FB79:;
    /* $FB79: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x85; FLAG_NZ(g_cpu.A);
label_FB7B:;
    /* $FB7B: 8D */ maybe_trigger_vblank(4); nes_write(0x8000, g_cpu.A);
label_FB7E:;
    /* $FB7E: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xDC; FLAG_NZ(g_cpu.A);
label_FB80:;
    /* $FB80: 8D */ maybe_trigger_vblank(4); nes_write(0x8001, g_cpu.A);
label_FB83:;
    /* $FB83: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_FB22(); g_code_window_base = _swb; } return;
}

void func_DDA5(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_DDA5");
#endif
label_DDA5:;
    /* $DDA5: F2 */ maybe_trigger_vblank(2); /* ILLEGAL $F2 — skip 1 */
label_DDA6:;
    /* $DDA6: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xD0); FLAG_NZ(g_cpu.A);
label_DDA8:;
    /* $DDA8: 13 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0x98) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_DDAA:;
    /* $DDAA: 85 */ maybe_trigger_vblank(3); nes_write(0x16, g_cpu.A);
label_DDAC:;
    /* $DDAC: 86 */ maybe_trigger_vblank(3); nes_write(0x17, g_cpu.X);
label_DDAE:;
    /* $DDAE: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_DDB0:;
    /* $DDB0: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_DDB2:;
    /* $DDB2: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x00; g_cpu.C=(g_cpu.A>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_DDB4:;
    /* $DDB4: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_DDB8;
label_DDB6:;
    /* $DDB6: 85 */ maybe_trigger_vblank(3); nes_write(0x42, g_cpu.A);
label_DDB8:;
    /* $DDB8: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_DDB9:;
    /* $DDB9: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xDA8F, -1); return;
}

void func_EECE(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_EECE");
#endif
label_EECE:;
    /* $EECE: 3B */ maybe_trigger_vblank(7); { uint16_t a=(0x68F0 + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_EED1:;
    /* $EED1: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_EED2:;
    /* $EED2: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_EF19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_EF19");
#endif
label_EF19:;
    /* $EF19: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x86 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_EF1B:;
    /* $EF1B: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_EF1C:;
    /* $EF1C: 85 */ maybe_trigger_vblank(3); nes_write(0x10, g_cpu.A);
label_EF1E:;
    /* $EF1E: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x12; FLAG_NZ(g_cpu.A);
label_EF20:;
    /* $EF20: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F22); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F025(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xEF20, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_EF23:;
    /* $EF23: 86 */ maybe_trigger_vblank(3); nes_write(0x11, g_cpu.X);
label_EF25:;
    /* $EF25: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x4C); FLAG_NZ(g_cpu.X);
label_EF27:;
    /* $EF27: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x4B); FLAG_NZ(g_cpu.A);
label_EF29:;
    /* $EF29: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F2B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_ECF1(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xEF29, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_EF2C:;
    /* $EF2C: 84 */ maybe_trigger_vblank(3); nes_write(0x12, g_cpu.Y);
label_EF2E:;
    /* $EF2E: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_EF2F:;
    /* $EF2F: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x67F6 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_EF32:;
    /* $EF32: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xED55 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_EF35:;
    /* $EF35: 85 */ maybe_trigger_vblank(3); nes_write(0x16, g_cpu.A);
label_EF37:;
    /* $EF37: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xED65 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_EF3A:;
    /* $EF3A: 85 */ maybe_trigger_vblank(3); nes_write(0x17, g_cpu.A);
label_EF3C:;
    /* $EF3C: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x12); FLAG_NZ(g_cpu.A);
label_EF3E:;
    /* $EF3E: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x11); FLAG_NZ(g_cpu.Y);
label_EF40:;
    /* $EF40: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F42); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F071(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xEF40, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_EF43:;
    /* $EF43: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_EF45:;
    /* $EF45: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_EF46:;
    /* $EF46: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_EF48:;
    /* $EF48: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_EF4A:;
    /* $EF4A: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F4C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EF50(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xEF4A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_EF4D:;
    /* $EF4D: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F03B(); g_code_window_base = _swb; } return;
}

void func_C70E(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_C70E");
#endif
label_C70E:;
    /* $C70E: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x06F2), -1); return; }
label_C710:;
    /* $C710: 14 */ maybe_trigger_vblank(4); (void)nes_read((0x48 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_C712:;
    /* $C712: 7C */ maybe_trigger_vblank(4); (void)nes_read((0xE8B2 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_C715:;
    /* $C715: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0717); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9258, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xC715, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_C718:;
    /* $C718: CC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x4408); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_C71B:;
    /* $C71B: 82 */ maybe_trigger_vblank(2); /* NOP */
label_C71D:;
    /* $C71D: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xC71D); return;
}

void func_D3D9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D3D9");
#endif
label_D3D9:;
    /* $D3D9: 6E */ maybe_trigger_vblank(6); { uint16_t a=0xC6FE; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_D3DC:;
    /* $D3DC: 62 */ maybe_trigger_vblank(2); /* ILLEGAL $62 — skip 1 */
label_D3DD:;
    /* $D3DD: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x62C6 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_D3E0:;
    /* $D3E0: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_D3E2:;
    /* $D3E2: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCE13, -1); return;
}

void func_EEDA(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_EEDA");
#endif
label_EEDA:;
    /* $EEDA: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_EF3C(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_EF3C");
#endif
label_EF3C:;
    /* $EF3C: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x12); FLAG_NZ(g_cpu.A);
label_EF3E:;
    /* $EF3E: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x11); FLAG_NZ(g_cpu.Y);
label_EF40:;
    /* $EF40: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F42); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F071(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xEF40, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_EF43:;
    /* $EF43: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_EF45:;
    /* $EF45: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_EF46:;
    /* $EF46: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_EF48:;
    /* $EF48: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_EF4A:;
    /* $EF4A: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F4C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EF50(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xEF4A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_EF4D:;
    /* $EF4D: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F03B(); g_code_window_base = _swb; } return;
}

void func_AA02_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AA02_b31");
#endif
label_AA02:;
    /* $AA02: 2B */ maybe_trigger_vblank(2); g_cpu.A &= 0x60; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_AA04:;
    /* $AA04: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x4C); FLAG_NZ(g_cpu.A);
label_AA06:;
    /* $AA06: 8D */ maybe_trigger_vblank(4); nes_write(0x602C, g_cpu.A);
label_AA09:;
    /* $AA09: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x03); FLAG_NZ(g_cpu.Y);
label_AA0B:;
    /* $AA0B: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0xF1) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AA0D:;
    /* $AA0D: 85 */ maybe_trigger_vblank(3); nes_write(0x04, g_cpu.A);
label_AA0F:;
    /* $AA0F: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_AA10:;
    /* $AA10: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x13; FLAG_NZ(g_cpu.A);
label_AA12:;
    /* $AA12: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A14); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F052(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAA12, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AA15:;
    /* $AA15: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_AA17:;
    /* $AA17: 8D */ maybe_trigger_vblank(4); nes_write(0x6025, g_cpu.A);
label_AA1A:;
    /* $AA1A: 8D */ maybe_trigger_vblank(4); nes_write(0x6026, g_cpu.A);
label_AA1D:;
    /* $AA1D: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xAAD2 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AA20:;
    /* $AA20: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_AA22:;
    /* $AA22: 8D */ maybe_trigger_vblank(4); nes_write(0x6023, g_cpu.A);
label_AA25:;
    /* $AA25: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xAAD2 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AA28:;
    /* $AA28: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_AA29:;
    /* $AA29: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_AA2A:;
    /* $AA2A: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_AA2B:;
    /* $AA2B: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_AA2C:;
    /* $AA2C: 8D */ maybe_trigger_vblank(4); nes_write(0x6024, g_cpu.A);
label_AA2F:;
    /* $AA2F: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xA9D2 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AA32:;
    /* $AA32: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_AA33:;
    /* $AA33: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x057D); FLAG_NZ(g_cpu.A);
label_AA36:;
    /* $AA36: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A38); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F052(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAA36, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AA39:;
    /* $AA39: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x03); FLAG_NZ(g_cpu.Y);
label_AA3B:;
    /* $AA3B: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0xEF) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AA3D:;
    /* $AA3D: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0xF0; FLAG_NZ(g_cpu.A);
label_AA3F:;
    /* $AA3F: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x08; FLAG_NZ(g_cpu.A);
label_AA41:;
    /* $AA41: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_AA42:;
    /* $AA42: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0xEF) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AA44:;
    /* $AA44: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_AA45:;
    /* $AA45: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_AA46:;
    /* $AA46: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_AA47:;
    /* $AA47: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_AA48:;
    /* $AA48: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x08; FLAG_NZ(g_cpu.A);
label_AA4A:;
    /* $AA4A: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_AA4B:;
    /* $AA4B: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_AA4C:;
    /* $AA4C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A4E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xCBA2, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAA4C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AA4F:;
    /* $AA4F: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_AA51:;
    /* $AA51: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_AA84;
label_AA53:;
    /* $AA53: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_AA54:;
    /* $AA54: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x03); FLAG_NZ(g_cpu.A);
label_AA56:;
    /* $AA56: 99 */ maybe_trigger_vblank(5); nes_write((0x0576 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_AA59:;
    /* $AA59: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x04); FLAG_NZ(g_cpu.A);
label_AA5B:;
    /* $AA5B: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xB0; g_cpu.C=(g_cpu.A>=0xB0)?1:0; FLAG_NZ(r&0xFF); }
label_AA5D:;
    /* $AA5D: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_AA84;
label_AA5F:;
    /* $AA5F: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xE0; g_cpu.C=(g_cpu.A>=0xE0)?1:0; FLAG_NZ(r&0xFF); }
label_AA61:;
    /* $AA61: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_AA84;
label_AA63:;
    /* $AA63: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xD0; g_cpu.C=(g_cpu.A>=0xD0)?1:0; FLAG_NZ(r&0xFF); }
label_AA65:;
    /* $AA65: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_AA71;
label_AA67:;
    /* $AA67: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_AA68:;
    /* $AA68: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x80; FLAG_NZ(g_cpu.A);
label_AA6A:;
    /* $AA6A: 8D */ maybe_trigger_vblank(4); nes_write(0x059A, g_cpu.A);
label_AA6D:;
    /* $AA6D: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_AA6F:;
    /* $AA6F: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_AA76;
label_AA71:;
    /* $AA71: 8C */ maybe_trigger_vblank(4); nes_write(0x059A, g_cpu.Y);
label_AA74:;
    /* $AA74: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_AA76:;
    /* $AA76: 8D */ maybe_trigger_vblank(4); nes_write(0x059B, g_cpu.A);
label_AA79:;
    /* $AA79: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_AA7B:;
    /* $AA7B: 8D */ maybe_trigger_vblank(4); nes_write(0x66E9, g_cpu.A);
label_AA7E:;
    /* $AA7E: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6128 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AA81:;
    /* $AA81: 8D */ maybe_trigger_vblank(4); nes_write(0x059C, g_cpu.A);
label_AA84:;
    /* $AA84: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x03); FLAG_NZ(g_cpu.Y);
label_AA86:;
    /* $AA86: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_FB30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FB30");
#endif
label_FB30:;
    /* $FB30: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x5E2F + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_FB33:;
    /* $FB33: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x7D0E); FLAG_NZ(g_cpu.A);
label_FB36:;
    /* $FB36: FC */ maybe_trigger_vblank(4); (void)nes_read((0xC280 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_FB39:;
    /* $FB39: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xFB39); return;
}

void func_F476(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F476");
#endif
label_F476:;
    /* $F476: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xF484 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_F479:;
    /* $F479: 85 */ maybe_trigger_vblank(3); nes_write(0x01, g_cpu.A);
label_F47B:;
    /* $F47B: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xF49C + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_F47E:;
    /* $F47E: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_F47F:;
    /* $F47F: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xF490 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_F482:;
    /* $F482: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_F483:;
    /* $F483: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _lo=g_ram[0x100+g_cpu.S]; g_cpu.S++; uint8_t _hi=g_ram[0x100+g_cpu.S]; call_by_address(((uint16_t)_hi<<8|_lo)+1); }

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_D29A(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D29A");
#endif
label_D29A:;
    /* $D29A: 1E */ maybe_trigger_vblank(7); { uint16_t a=(0x1F85 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_D29D:;
    /* $D29D: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_D29E:;
    /* $D29E: 85 */ maybe_trigger_vblank(3); nes_write(0x1E, g_cpu.A);
label_D2A0:;
    /* $D2A0: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_D2A2:;
    /* $D2A2: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCE13, -1); return;
}

void func_E065(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_E065");
#endif
label_E065:;
    /* $E065: 0B */ maybe_trigger_vblank(2); g_cpu.A &= 0x66; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_E067:;
    /* $E067: 0B */ maybe_trigger_vblank(2); g_cpu.A &= 0xAA; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_E069:;
    /* $E069: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0061), -1); return; }
label_E06B:;
    /* $E06B: 85 */ maybe_trigger_vblank(3); nes_write(0x09, g_cpu.A);
label_E06D:;
    /* $E06D: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x0B); FLAG_NZ(g_cpu.A);
label_E06F:;
    /* $E06F: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_E07B;
label_E071:;
    /* $E071: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_E072:;
    /* $E072: 66 */ maybe_trigger_vblank(5); { uint16_t a=0x0A; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_E074:;
    /* $E074: 46 */ maybe_trigger_vblank(5); { uint16_t a=0x09; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_E076:;
    /* $E076: 66 */ maybe_trigger_vblank(5); { uint16_t a=0x08; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_E078:;
    /* $E078: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_E079:;
    /* $E079: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_E071;
    }
label_E07B:;
    /* $E07B: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x08); FLAG_NZ(g_cpu.X);
label_E07D:;
    /* $E07D: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_E07F:;
    /* $E07F: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x0A); FLAG_NZ(g_cpu.Y);
label_E081:;
    /* $E081: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_E087;
label_E083:;
    /* $E083: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x10; FLAG_NZ(g_cpu.Y);
label_E085:;
    /* $E085: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_E0A3;
label_E087:;
    /* $E087: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0089); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC56B, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xE087, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_E08A:;
    /* $E08A: 85 */ maybe_trigger_vblank(3); nes_write(0x08, g_cpu.A);
label_E08C:;
    /* $E08C: 86 */ maybe_trigger_vblank(3); nes_write(0x09, g_cpu.X);
label_E08E:;
    /* $E08E: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x10; FLAG_NZ(g_cpu.Y);
label_E090:;
    /* $E090: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x09); FLAG_NZ(g_cpu.A);
label_E092:;
    /* $E092: D9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xE0E2 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_E095:;
    /* $E095: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_E0A0;
label_E097:;
    /* $E097: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_E0A3;
label_E099:;
    /* $E099: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x08); FLAG_NZ(g_cpu.A);
label_E09B:;
    /* $E09B: D9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xE0D1 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_E09E:;
    /* $E09E: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_E0A3;
label_E0A0:;
    /* $E0A0: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_E0A1:;
    /* $E0A1: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_E090;
    }
label_E0A3:;
    /* $E0A3: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_E0A4:;
    /* $E0A4: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_E0A5:;
    /* $E0A5: 85 */ maybe_trigger_vblank(3); nes_write(0x10, g_cpu.A);
label_E0A7:;
    /* $E0A7: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_E0A8:;
    /* $E0A8: 46 */ maybe_trigger_vblank(5); { uint16_t a=0x10; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_E0AA:;
    /* $E0AA: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_E0B2;
label_E0AC:;
    /* $E0AC: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_E0AE:;
    /* $E0AE: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x11; FLAG_NZ(g_cpu.A);
label_E0B0:;
    /* $E0B0: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x00); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_E0B2:;
    /* $E0B2: 46 */ maybe_trigger_vblank(5); { uint16_t a=0x10; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_E0B4:;
    /* $E0B4: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_E0BC;
label_E0B6:;
    /* $E0B6: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_E0B8:;
    /* $E0B8: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x11; FLAG_NZ(g_cpu.A);
label_E0BA:;
    /* $E0BA: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x00); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_E0BC:;
    /* $E0BC: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_E0BD:;
    /* $E0BD: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xE0CD + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_E0C0:;
    /* $E0C0: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x3F; FLAG_NZ(g_cpu.A);
label_E0C2:;
    /* $E0C2: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_E0C3:;
    /* $E0C3: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_E0C4:;
    /* $E0C4: 85 */ maybe_trigger_vblank(3); nes_write(0x10, g_cpu.A);
label_E0C6:;
    /* $E0C6: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_E0C7:;
    /* $E0C7: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_E0C8:;
    /* $E0C8: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_E0C9:;
    /* $E0C9: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_E0CA:;
    /* $E0CA: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_E0CC:;
    /* $E0CC: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_D269(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D269");
#endif
label_D269:;
    /* $D269: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_D26B:;
    /* $D26B: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCE13, -1); return;
}

void func_FD59(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FD59");
#endif
label_FD59:;
    /* $FD59: F1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0xAD) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_FD5B:;
    /* $FD5B: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x37); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_FD5D:;
    /* $FD5D: B4 */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xAC + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.Y);
label_FD5F:;
    /* $FD5F: 5A */ maybe_trigger_vblank(2); /* NOP */
label_FD60:;
    /* $FD60: 4D */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read(0x3E9F); FLAG_NZ(g_cpu.A);
label_FD63:;
    /* $FD63: 6D */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0xA53C); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_FD66:;
    /* $FD66: B2 */ maybe_trigger_vblank(2); /* ILLEGAL $B2 — skip 1 */
label_FD67:;
    /* $FD67: 24 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xA9); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_FD69:;
    /* $FD69: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x92; FLAG_NZ(g_cpu.X);
label_FD6B:;
    /* $FD6B: 86 */ maybe_trigger_vblank(3); nes_write(0xA9, g_cpu.X);
label_FD6D:;
    /* $FD6D: 44 */ maybe_trigger_vblank(3); (void)nes_read(0x45); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_FD6F:;
    /* $FD6F: EE */ maybe_trigger_vblank(6); { uint16_t a=0x5E2C; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_FD72:;
    /* $FD72: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FD73:;
    /* $FD73: 2D */ maybe_trigger_vblank(4); g_cpu.A &= nes_read(0x53AE); FLAG_NZ(g_cpu.A);
label_FD76:;
    /* $FD76: 9F */ maybe_trigger_vblank(5); /* ILLEGAL $9F — skip 3 */
label_FD79:;
    /* $FD79: 3D */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0x8D4E + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_FD7C:;
    /* $FD7C: 3B */ maybe_trigger_vblank(7); { uint16_t a=(0xA98A + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_FD7F:;
    /* $FD7F: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xC8); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_FD81:;
    /* $FD81: B2 */ maybe_trigger_vblank(2); /* ILLEGAL $B2 — skip 1 */
label_FD82:;
    /* $FD82: 2C */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x5234); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_FD85:;
    /* $FD85: D4 */ maybe_trigger_vblank(4); (void)nes_read((0x59 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_FD87:;
    /* $FD87: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0xD2) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_FD89:;
    /* $FD89: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_FD8A:;
    /* $FD8A: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xC3 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_FD8C:;
    /* $FD8C: 5B */ maybe_trigger_vblank(7); { uint16_t a=(0x55A9 + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_FD8F:;
    /* $FD8F: 8B */ maybe_trigger_vblank(2); /* ILLEGAL $8B — skip 2 */
label_FD91:;
    /* $FD91: 7C */ maybe_trigger_vblank(4); (void)nes_read((0x6C79 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_FD94:;
    /* $FD94: 2B */ maybe_trigger_vblank(2); g_cpu.A &= 0xCE; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_FD96:;
    /* $FD96: F2 */ maybe_trigger_vblank(2); /* ILLEGAL $F2 — skip 1 */
label_FD97:;
    /* $FD97: 64 */ maybe_trigger_vblank(3); (void)nes_read(0x31); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_FD99:;
    /* $FD99: 8E */ maybe_trigger_vblank(4); nes_write(0x4564, g_cpu.X);
label_FD9C:;
    /* $FD9C: 72 */ maybe_trigger_vblank(2); /* ILLEGAL $72 — skip 1 */
label_FD9D:;
    /* $FD9D: 64 */ maybe_trigger_vblank(3); (void)nes_read(0xD1); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_FD9F:;
    /* $FD9F: 92 */ maybe_trigger_vblank(2); /* ILLEGAL $92 — skip 1 */
label_FDA0:;
    /* $FDA0: E3 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x54 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_FDA2:;
    /* $FDA2: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x355A); FLAG_NZ(g_cpu.A);
label_FDA5:;
    /* $FDA5: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xD7 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_FDA7:;
    /* $FDA7: 58 */ maybe_trigger_vblank(2); g_cpu.I = 0;
label_FDA8:;
    /* $FDA8: 1E */ maybe_trigger_vblank(7); { uint16_t a=(0x551D + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_FDAB:;
    /* $FDAB: 4E */ maybe_trigger_vblank(6); { uint16_t a=0x571D; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_FDAE:;
    /* $FDAE: 56 */ maybe_trigger_vblank(6); { uint16_t a=(0x55 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_FDB0:;
    /* $FDB0: CB */ maybe_trigger_vblank(2); { uint8_t t=(uint8_t)(g_cpu.A & g_cpu.X); g_cpu.C=(t>=0xAA)?1:0; g_cpu.X=(t-0xAA)&0xFF; FLAG_NZ(g_cpu.X); }
label_FDB2:;
    /* $FDB2: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FDB3:;
    /* $FDB3: 2A */ maybe_trigger_vblank(2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_FDB4:;
    /* $FDB4: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0xA5 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0xA5); g_cpu.A=r&0xFF; }
label_FDB6:;
    /* $FDB6: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_FDB7:;
    /* $FDB7: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FDB8:;
    /* $FDB8: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FDB9:;
    /* $FDB9: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_FDBA:;
    /* $FDBA: 4D */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read(0x316A); FLAG_NZ(g_cpu.A);
label_FDBD:;
    /* $FDBD: 4D */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read(0xA9D3); FLAG_NZ(g_cpu.A);
label_FDC0:;
    /* $FDC0: 6A */ maybe_trigger_vblank(2); { uint8_t c=g_cpu.C; g_cpu.C=g_cpu.A&1; g_cpu.A=((g_cpu.A>>1)|(c<<7))&0xFF; FLAG_NZ(g_cpu.A); }
label_FDC1:;
    /* $FDC1: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x5C7A); FLAG_NZ(g_cpu.A);
label_FDC4:;
    /* $FDC4: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xAB); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_FDC6:;
    /* $FDC6: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FDC7:;
    /* $FDC7: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x72CA); FLAG_NZ(g_cpu.Y);
label_FDCA:;
    /* $FDCA: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FDCB:;
    /* $FDCB: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_FDCC:;
    /* $FDCC: B5 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xD0 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_FDCE:;
    /* $FDCE: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_FDCF:;
    /* $FDCF: 95 */ maybe_trigger_vblank(4); nes_write((0xAC + g_cpu.X) & 0xFF, g_cpu.A);
label_FDD1:;
    /* $FDD1: 54 */ maybe_trigger_vblank(4); (void)nes_read((0x95 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_FDD3:;
    /* $FDD3: 6C */ maybe_trigger_vblank(5); { uint16_t _jt = nes_read16_jmpbug(0x52D9); maybe_trigger_vblank(2); call_by_address_tail(_jt, -1); return; }
}

void func_ED37(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_ED37");
#endif
label_ED37:;
    /* $ED37: 80 */ maybe_trigger_vblank(2); /* NOP */
label_ED39:;
    /* $ED39: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_ED3A:;
    /* $ED3A: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x01; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_ED3C:;
    /* $ED3C: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x00; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ED3E:;
    /* $ED3E: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x01; g_cpu.C=(g_cpu.A>=0x01)?1:0; FLAG_NZ(r&0xFF); }
label_ED40:;
    /* $ED40: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_ED46;
label_ED42:;
    /* $ED42: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0xC0; g_cpu.C=(g_cpu.Y>=0xC0)?1:0; FLAG_NZ(r&0xFF); }
label_ED44:;
    /* $ED44: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_ED4B;
label_ED46:;
    /* $ED46: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_ED47:;
    /* $ED47: E9 */ maybe_trigger_vblank(2); { uint8_t m=0xC0; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_ED49:;
    /* $ED49: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_ED4A:;
    /* $ED4A: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_ED4B:;
    /* $ED4B: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x00; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ED4D:;
    /* $ED4D: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x00); FLAG_NZ(g_cpu.X);
label_ED4F:;
    /* $ED4F: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_ED50:;
    /* $ED50: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_ED51:;
    /* $ED51: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x676D + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_ED54:;
    /* $ED54: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_CBAB(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_CBAB");
#endif
label_CBAB:;
    /* $CBAB: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x68; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_CBAD:;
    /* $CBAD: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_CBAE:;
    /* $CBAE: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_CBAF:;
    /* $CBAF: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_CBB1:;
    /* $CBB1: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_EEC9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_EEC9");
#endif
label_EEC9:;
    /* $EEC9: 84 */ maybe_trigger_vblank(3); nes_write(0x29, g_cpu.Y);
label_EECB:;
    /* $EECB: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x48 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_EECD:;
    /* $EECD: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0ECF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F03B(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xEECD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_EED0:;
    /* $EED0: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_EED1:;
    /* $EED1: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_EED2:;
    /* $EED2: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_C320(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_C320");
#endif
label_C320:;
    /* $C320: EF */ maybe_trigger_vblank(6); { uint16_t a=0x13A5; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_C323:;
    /* $C323: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_FEF4(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FEF4");
#endif
label_FEF4:;
    /* $FEF4: 6F */ maybe_trigger_vblank(6); { uint16_t a=0x0000; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_FEF7:;
    /* $FEF7: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0xFF; g_cpu.C=(g_cpu.X>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_FEF9:;
    /* $FEF9: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x01FF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_FEFC:;
    /* $FEFC: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xFEFC); return;
}

void func_F8F8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F8F8");
#endif
label_F8F8:;
    /* $F8F8: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xF8F8); return;
}

void func_F404(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F404");
#endif
label_F404:;
    /* $F404: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xB9); FLAG_NZ(g_cpu.A);
label_F406:;
    /* $F406: 13 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0xF4) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_F408:;
    /* $F408: 85 */ maybe_trigger_vblank(3); nes_write(0x01, g_cpu.A);
label_F40A:;
    /* $F40A: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xF42B + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_F40D:;
    /* $F40D: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_F40E:;
    /* $F40E: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xF41F + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_F411:;
    /* $F411: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_F412:;
    /* $F412: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _lo=g_ram[0x100+g_cpu.S]; g_cpu.S++; uint8_t _hi=g_ram[0x100+g_cpu.S]; call_by_address(((uint16_t)_hi<<8|_lo)+1); }

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_FF10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FF10");
#endif
label_FF10:;
    /* $FF10: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x053F + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_FF13:;
    /* $FF13: 44 */ maybe_trigger_vblank(3); (void)nes_read(0xAE); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_FF15:;
    /* $FF15: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xAB77 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_FF18:;
    /* $FF18: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xFF18); return;
}

void func_ECA8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_ECA8");
#endif
label_ECA8:;
    /* $ECA8: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_ECA9:;
    /* $ECA9: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xECA9); return;
}

void func_8C8C_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8C8C_b31");
#endif
label_8C8C:;
    /* $8C8C: 31 */ maybe_trigger_vblank(5); g_cpu.A &= nes_read((nes_read16zp(0x60) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8C8E:;
    /* $8C8E: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xA0A7 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8C91:;
    /* $8C91: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8C92:;
    /* $8C92: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xA117 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8C95:;
    /* $8C95: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8C96:;
    /* $8C96: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8C97:;
    /* $8C97: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C99); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xCCC4, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8C97, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8C9A:;
    /* $8C9A: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8C9B:;
    /* $8C9B: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C9D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD796, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8C9B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8C9E:;
    /* $8C9E: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_8C9F:;
    /* $8C9F: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8501_b31_body(int _entry) {
    switch (_entry) {
        case 1: goto label_8505;
    }
label_8501:;
    /* $8501: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0xF0; g_cpu.C=(g_cpu.Y>=0xF0)?1:0; FLAG_NZ(r&0xFF); }
label_8503:;
    /* $8503: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) goto label_8525;
label_8505:;
    /* $8505: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xC5 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_8507:;
    /* $8507: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0509); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC562, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8507, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_850A:;
    /* $850A: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x00; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_850C:;
    /* $850C: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0504), -1); return; }
label_850E:;
    /* $850E: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x01; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8510:;
    /* $8510: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0504), -1); return; }
label_8512:;
    /* $8512: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8513:;
    /* $8513: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8514:;
    /* $8514: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xC446, -1); return;
label_8525:;
    /* $8525: 62 */ maybe_trigger_vblank(2); /* ILLEGAL $62 — skip 1 */
label_8526:;
    /* $8526: C5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xC6); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8528:;
    /* $8528: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8528); return;
}

void func_8501_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8501_b31");
#endif
    func_8501_b31_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8505_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8505_b31");
#endif
    func_8501_b31_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A900_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A900_b31");
#endif
label_A900:;
    /* $A900: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x10; FLAG_NZ(g_cpu.A);
label_A902:;
    /* $A902: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_A904:;
    /* $A904: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x4B); FLAG_NZ(g_cpu.A);
label_A906:;
    /* $A906: CD */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x67EE); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A909:;
    /* $A909: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_A92E;
label_A90B:;
    /* $A90B: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x10); FLAG_NZ(g_cpu.Y);
label_A90D:;
    /* $A90D: CC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x057E); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A910:;
    /* $A910: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_A92E;
label_A912:;
    /* $A912: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0xED) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A914:;
    /* $A914: 85 */ maybe_trigger_vblank(3); nes_write(0x02, g_cpu.A);
label_A916:;
    /* $A916: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x00; g_cpu.C=(g_cpu.Y>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_A918:;
    /* $A918: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_A91E;
label_A91A:;
    /* $A91A: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A91B:;
    /* $A91B: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0xED) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A91D:;
    /* $A91D: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A91E:;
    /* $A91E: C4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x02); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A920:;
    /* $A920: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_A92E;
label_A922:;
    /* $A922: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0xEF) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A924:;
    /* $A924: C5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x01); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A926:;
    /* $A926: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_A92B;
label_A928:;
    /* $A928: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x092A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E9BB(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA928, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A92B:;
    /* $A92B: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A92C:;
    /* $A92C: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A91E;
    }
label_A92E:;
    /* $A92E: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x01); FLAG_NZ(g_cpu.A);
label_A930:;
    /* $A930: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_A931:;
    /* $A931: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x10 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x10); g_cpu.A=r&0xFF; }
label_A933:;
    /* $A933: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A939;
label_A935:;
    /* $A935: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x4B; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A937:;
    /* $A937: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x10; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A939:;
    /* $A939: 85 */ maybe_trigger_vblank(3); nes_write(0x01, g_cpu.A);
label_A93B:;
    /* $A93B: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x00; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A93D:;
    /* $A93D: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A904;
    }
label_A93F:;
    /* $A93F: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0941); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F03B(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA93F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A942:;
    /* $A942: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F061(); g_code_window_base = _swb; } return;
}

void func_9F85_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9F85_b31");
#endif
label_9F85:;
    /* $9F85: 85 */ maybe_trigger_vblank(3); nes_write(0x17, g_cpu.A);
label_9F87:;
    /* $9F87: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1F89); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD7B1, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9F87, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9F8A:;
    /* $9F8A: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_9F8C:;
    /* $9F8C: D1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9F8E:;
    /* $9F8E: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_9FA2;
label_9F90:;
    /* $9F90: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x1E); FLAG_NZ(g_cpu.A);
label_9F92:;
    /* $9F92: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_9F93:;
    /* $9F93: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x06; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9F95:;
    /* $9F95: 85 */ maybe_trigger_vblank(3); nes_write(0x1E, g_cpu.A);
label_9F97:;
    /* $9F97: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_9F9B;
label_9F99:;
    /* $9F99: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x1F; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F9B:;
    /* $9F9B: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6F); FLAG_NZ(g_cpu.X);
label_9F9D:;
    /* $9F9D: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_9F9F:;
    /* $9F9F: 9D */ maybe_trigger_vblank(5); nes_write((0x6360 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9FA2:;
    /* $9FA2: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A030_b31_body(int _entry) {
    switch (_entry) {
        case 1: goto label_A036;
    }
label_A030:;
    /* $A030: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_A032:;
    /* $A032: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_A034:;
    /* $A034: 85 */ maybe_trigger_vblank(3); nes_write(0x09, g_cpu.A);
label_A036:;
    /* $A036: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x02); FLAG_NZ(g_cpu.A);
label_A038:;
    /* $A038: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_A039:;
    /* $A039: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x06); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A03B:;
    /* $A03B: 85 */ maybe_trigger_vblank(3); nes_write(0x0A, g_cpu.A);
label_A03D:;
    /* $A03D: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x03); FLAG_NZ(g_cpu.A);
label_A03F:;
    /* $A03F: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x07); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A041:;
    /* $A041: 85 */ maybe_trigger_vblank(3); nes_write(0x0B, g_cpu.A);
label_A043:;
    /* $A043: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_A044:;
    /* $A044: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_A056;
label_A046:;
    /* $A046: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x0A); FLAG_NZ(g_cpu.A);
label_A048:;
    /* $A048: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_A04A:;
    /* $A04A: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_A04C:;
    /* $A04C: 85 */ maybe_trigger_vblank(3); nes_write(0x0A, g_cpu.A);
label_A04E:;
    /* $A04E: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x0B); FLAG_NZ(g_cpu.A);
label_A050:;
    /* $A050: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_A052:;
    /* $A052: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_A054:;
    /* $A054: 85 */ maybe_trigger_vblank(3); nes_write(0x0B, g_cpu.A);
label_A056:;
    /* $A056: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A057:;
    /* $A057: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_A058:;
    /* $A058: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A059:;
    /* $A059: 2A */ maybe_trigger_vblank(2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_A05A:;
    /* $A05A: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A);
label_A05C:;
    /* $A05C: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A05D:;
    /* $A05D: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x09); FLAG_NZ(g_cpu.A);
label_A05F:;
    /* $A05F: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_A06D;
label_A061:;
    /* $A061: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_A062:;
    /* $A062: 66 */ maybe_trigger_vblank(5); { uint16_t a=0x08; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A064:;
    /* $A064: 46 */ maybe_trigger_vblank(5); { uint16_t a=0x0B; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_A066:;
    /* $A066: 66 */ maybe_trigger_vblank(5); { uint16_t a=0x0B; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A068:;
    /* $A068: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A069:;
    /* $A069: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A061;
    }
label_A06B:;
    /* $A06B: 85 */ maybe_trigger_vblank(3); nes_write(0x09, g_cpu.A);
label_A06D:;
    /* $A06D: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x0B); FLAG_NZ(g_cpu.A);
label_A06F:;
    /* $A06F: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_A07B;
label_A071:;
    /* $A071: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_A072:;
    /* $A072: 66 */ maybe_trigger_vblank(5); { uint16_t a=0x0A; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A074:;
    /* $A074: 46 */ maybe_trigger_vblank(5); { uint16_t a=0x09; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_A076:;
    /* $A076: 66 */ maybe_trigger_vblank(5); { uint16_t a=0x08; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A078:;
    /* $A078: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A079:;
    /* $A079: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A071;
    }
label_A07B:;
    /* $A07B: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x08); FLAG_NZ(g_cpu.X);
label_A07D:;
    /* $A07D: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A07F:;
    /* $A07F: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x0A); FLAG_NZ(g_cpu.Y);
label_A081:;
    /* $A081: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_A087;
label_A083:;
    /* $A083: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x10; FLAG_NZ(g_cpu.Y);
label_A085:;
    /* $A085: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_A0A3;
label_A087:;
    /* $A087: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0089); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC56B, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA087, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A08A:;
    /* $A08A: 85 */ maybe_trigger_vblank(3); nes_write(0x08, g_cpu.A);
label_A08C:;
    /* $A08C: 86 */ maybe_trigger_vblank(3); nes_write(0x09, g_cpu.X);
label_A08E:;
    /* $A08E: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x10; FLAG_NZ(g_cpu.Y);
label_A090:;
    /* $A090: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x09); FLAG_NZ(g_cpu.A);
label_A092:;
    /* $A092: D9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xE0E2 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A095:;
    /* $A095: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A0A0;
label_A097:;
    /* $A097: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_A0A3;
label_A099:;
    /* $A099: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x08); FLAG_NZ(g_cpu.A);
label_A09B:;
    /* $A09B: D9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xE0D1 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A09E:;
    /* $A09E: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_A0A3;
label_A0A0:;
    /* $A0A0: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A0A1:;
    /* $A0A1: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A090;
    }
label_A0A3:;
    /* $A0A3: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A0A4:;
    /* $A0A4: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A0A5:;
    /* $A0A5: 85 */ maybe_trigger_vblank(3); nes_write(0x10, g_cpu.A);
label_A0A7:;
    /* $A0A7: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A0A8:;
    /* $A0A8: 46 */ maybe_trigger_vblank(5); { uint16_t a=0x10; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_A0AA:;
    /* $A0AA: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_A0B2;
label_A0AC:;
    /* $A0AC: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_A0AE:;
    /* $A0AE: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x11; FLAG_NZ(g_cpu.A);
label_A0B0:;
    /* $A0B0: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x00); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A0B2:;
    /* $A0B2: 46 */ maybe_trigger_vblank(5); { uint16_t a=0x10; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_A0B4:;
    /* $A0B4: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_A0BC;
label_A0B6:;
    /* $A0B6: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_A0B8:;
    /* $A0B8: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x11; FLAG_NZ(g_cpu.A);
label_A0BA:;
    /* $A0BA: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x00); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A0BC:;
    /* $A0BC: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_A0BD:;
    /* $A0BD: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xE0CD + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A0C0:;
    /* $A0C0: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x3F; FLAG_NZ(g_cpu.A);
label_A0C2:;
    /* $A0C2: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A0C3:;
    /* $A0C3: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A0C4:;
    /* $A0C4: 85 */ maybe_trigger_vblank(3); nes_write(0x10, g_cpu.A);
label_A0C6:;
    /* $A0C6: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A0C7:;
    /* $A0C7: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A0C8:;
    /* $A0C8: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A0C9:;
    /* $A0C9: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A0CA:;
    /* $A0CA: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_A0CC:;
    /* $A0CC: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A030_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A030_b31");
#endif
    func_A030_b31_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A036_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A036_b31");
#endif
    func_A030_b31_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A2E0_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A2E0_b31");
#endif
label_A2E0:;
    /* $A2E0: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xE2E7 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A2E3:;
    /* $A2E3: 8D */ maybe_trigger_vblank(4); nes_write(0x05A1, g_cpu.A);
label_A2E6:;
    /* $A2E6: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8DA5_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8DA5_b31");
#endif
label_8DA5:;
    /* $8DA5: 7E */ maybe_trigger_vblank(7); { uint16_t a=(0xBC62 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8DA8:;
    /* $8DA8: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_8E0C;
label_8DAA:;
    /* $8DAA: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xD7A5, -1); return;
label_8E0C:;
    /* $8E0C: CE */ maybe_trigger_vblank(6); { uint16_t a=0x398D; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8E0F:;
    /* $8E0F: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8C05_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8C05_b31");
#endif
label_8C05:;
    /* $8C05: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x6029); FLAG_NZ(g_cpu.A);
label_8C08:;
    /* $8C08: 9D */ maybe_trigger_vblank(5); nes_write((0x6236 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8C0B:;
    /* $8C0B: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x602A); FLAG_NZ(g_cpu.A);
label_8C0E:;
    /* $8C0E: 9D */ maybe_trigger_vblank(5); nes_write((0x6248 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8C11:;
    /* $8C11: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x80; FLAG_NZ(g_cpu.A);
label_8C13:;
    /* $8C13: 95 */ maybe_trigger_vblank(4); nes_write((0x70 + g_cpu.X) & 0xFF, g_cpu.A);
label_8C15:;
    /* $8C15: 95 */ maybe_trigger_vblank(4); nes_write((0xA6 + g_cpu.X) & 0xFF, g_cpu.A);
label_8C17:;
    /* $8C17: 9D */ maybe_trigger_vblank(5); nes_write((0x603E + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8C1A:;
    /* $8C1A: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8C1B:;
    /* $8C1B: 95 */ maybe_trigger_vblank(4); nes_write((0x82 + g_cpu.X) & 0xFF, g_cpu.A);
label_8C1D:;
    /* $8C1D: 9D */ maybe_trigger_vblank(5); nes_write((0x6074 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8C20:;
    /* $8C20: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x602B); FLAG_NZ(g_cpu.A);
label_8C23:;
    /* $8C23: 95 */ maybe_trigger_vblank(4); nes_write((0x94 + g_cpu.X) & 0xFF, g_cpu.A);
label_8C25:;
    /* $8C25: 9D */ maybe_trigger_vblank(5); nes_write((0x6086 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8C28:;
    /* $8C28: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8C29:;
    /* $8C29: 95 */ maybe_trigger_vblank(4); nes_write((0xB8 + g_cpu.X) & 0xFF, g_cpu.A);
label_8C2B:;
    /* $8C2B: 9D */ maybe_trigger_vblank(5); nes_write((0x6098 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8C2E:;
    /* $8C2E: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x602C); FLAG_NZ(g_cpu.A);
label_8C31:;
    /* $8C31: 95 */ maybe_trigger_vblank(4); nes_write((0xCA + g_cpu.X) & 0xFF, g_cpu.A);
label_8C33:;
    /* $8C33: 9D */ maybe_trigger_vblank(5); nes_write((0x60AA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8C36:;
    /* $8C36: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x80; FLAG_NZ(g_cpu.A);
label_8C38:;
    /* $8C38: 9D */ maybe_trigger_vblank(5); nes_write((0x6050 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8C3B:;
    /* $8C3B: 9D */ maybe_trigger_vblank(5); nes_write((0x60BC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8C3E:;
    /* $8C3E: 9D */ maybe_trigger_vblank(5); nes_write((0x6062 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8C41:;
    /* $8C41: 9D */ maybe_trigger_vblank(5); nes_write((0x60CE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8C44:;
    /* $8C44: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C46); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD672, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8C44, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8C47:;
    /* $8C47: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8C48:;
    /* $8C48: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCC63, -1); return;
}

void func_A501_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A501_b31");
#endif
label_A501:;
    /* $A501: 97 */ maybe_trigger_vblank(4); nes_write((0x05 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_A503:;
    /* $A503: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x0558); FLAG_NZ(g_cpu.Y);
label_A506:;
    /* $A506: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x0520); FLAG_NZ(g_cpu.X);
label_A509:;
    /* $A509: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x0531 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A50C:;
    /* $A50C: 1D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0xCABE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A50F:;
    /* $A50F: 99 */ maybe_trigger_vblank(5); nes_write((0x0531 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A512:;
    /* $A512: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_A514:;
    /* $A514: 8D */ maybe_trigger_vblank(4); nes_write(0x055F, g_cpu.A);
label_A517:;
    /* $A517: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0519); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E581(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA517, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A51A:;
    /* $A51A: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0520); FLAG_NZ(g_cpu.A);
label_A51D:;
    /* $A51D: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x07; g_cpu.C=(g_cpu.A>=0x07)?1:0; FLAG_NZ(r&0xFF); }
label_A51F:;
    /* $A51F: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_A524;
label_A521:;
    /* $A521: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E45D(); g_code_window_base = _swb; } return;
label_A524:;
    /* $A524: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x0558); FLAG_NZ(g_cpu.Y);
label_A527:;
    /* $A527: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A528:;
    /* $A528: 8C */ maybe_trigger_vblank(4); nes_write(0x0557, g_cpu.Y);
label_A52B:;
    /* $A52B: 8C */ maybe_trigger_vblank(4); nes_write(0x79FB, g_cpu.Y);
label_A52E:;
    /* $A52E: 8C */ maybe_trigger_vblank(4); nes_write(0x0528, g_cpu.Y);
label_A531:;
    /* $A531: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x07; g_cpu.C=(g_cpu.Y>=0x07)?1:0; FLAG_NZ(r&0xFF); }
label_A533:;
    /* $A533: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A538;
label_A535:;
    /* $A535: 8C */ maybe_trigger_vblank(4); nes_write(0x0558, g_cpu.Y);
label_A538:;
    /* $A538: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E43A(); g_code_window_base = _swb; } return;
}

void func_AFA5_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AFA5_b31");
#endif
label_AFA5:;
    /* $AFA5: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_AFA6:;
    /* $AFA6: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A2EF_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A2EF_b31");
#endif
label_A2EF:;
    /* $A2EF: 5A */ maybe_trigger_vblank(2); /* NOP */
label_A2F0:;
    /* $A2F0: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xA2F0); return;
}

void func_F985_body(int _entry) {
    switch (_entry) {
        case 1: goto label_F9D0;
        case 2: goto label_F9D1;
        case 3: goto label_F9A3;
        case 4: goto label_FA10;
        case 5: goto label_F9BA;
        case 6: goto label_FA1E;
        case 7: goto label_F9EC;
        case 8: goto label_FA02;
        case 9: goto label_F9F9;
        case 10: goto label_FA06;
        case 11: goto label_FA04;
        case 12: goto label_F9F7;
        case 13: goto label_FA45;
        case 14: goto label_F9E9;
        case 15: goto label_FA3F;
        case 16: goto label_FA20;
        case 17: goto label_F9EF;
        case 18: goto label_F997;
        case 19: goto label_FA3C;
        case 20: goto label_FA14;
        case 21: goto label_FA29;
        case 22: goto label_FA2B;
        case 23: goto label_FA41;
        case 24: goto label_FA2F;
        case 25: goto label_F9FB;
        case 26: goto label_F98A;
        case 27: goto label_F9C2;
        case 28: goto label_F9CE;
        case 29: goto label_F9E1;
        case 30: goto label_F98E;
        case 31: goto label_F9F2;
        case 32: goto label_FA17;
        case 33: goto label_F9FF;
        case 34: goto label_F9BD;
        case 35: goto label_FA09;
        case 36: goto label_F9F4;
        case 37: goto label_F9FE;
        case 38: goto label_FA35;
        case 39: goto label_FA24;
        case 40: goto label_FA22;
        case 41: goto label_FA1B;
        case 42: goto label_FA0E;
        case 43: goto label_FA0C;
        case 44: goto label_FA28;
        case 45: goto label_FA23;
        case 46: goto label_FA18;
        case 47: goto label_FA37;
        case 48: goto label_FA12;
        case 49: goto label_FA31;
        case 50: goto label_FA19;
        case 51: goto label_FA38;
        case 52: goto label_FA3A;
        case 53: goto label_FA26;
        case 54: goto label_FA34;
        case 55: goto label_F9CA;
        case 56: goto label_F9B0;
        case 57: goto label_F9A1;
        case 58: goto label_FA43;
        case 59: goto label_F990;
        case 60: goto label_F987;
        case 61: goto label_F991;
        case 62: goto label_F998;
        case 63: goto label_F98F;
        case 64: goto label_F9ED;
        case 65: goto label_F98C;
        case 66: goto label_F9AE;
    }
label_F985:;
    /* $F985: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_F9E4;
label_F987:;
    /* $F987: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0597); FLAG_NZ(g_cpu.A);
label_F98A:;
    /* $F98A: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_F98E;
label_F98C:;
    /* $F98C: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_F98E:;
    /* $F98E: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_F98F:;
    /* $F98F: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_F990:;
    /* $F990: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_F991:;
    /* $F991: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x03; g_cpu.C=(g_cpu.A>=0x03)?1:0; FLAG_NZ(r&0xFF); }
label_F993:;
    /* $F993: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_F997;
label_F995:;
    /* $F995: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_F997:;
    /* $F997: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_F998:;
    /* $F998: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0589); FLAG_NZ(g_cpu.A);
label_F99B:;
    /* $F99B: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_F99C:;
    /* $F99C: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_F99E:;
    /* $F99E: D9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFB2B + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_F9A1:;
    /* $F9A1: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_F9A8;
label_F9A3:;
    /* $F9A3: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_F9A5:;
    /* $F9A5: EE */ maybe_trigger_vblank(6); { uint16_t a=0x0588; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_F9A8:;
    /* $F9A8: 8D */ maybe_trigger_vblank(4); nes_write(0x0589, g_cpu.A);
label_F9AB:;
    /* $F9AB: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0588); FLAG_NZ(g_cpu.A);
label_F9AE:;
    /* $F9AE: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A);
label_F9B0:;
    /* $F9B0: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_F9B1:;
    /* $F9B1: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x7A + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x7A); g_cpu.A=r&0xFF; }
label_F9B3:;
    /* $F9B3: 85 */ maybe_trigger_vblank(3); nes_write(0x4D, g_cpu.A);
label_F9B5:;
    /* $F9B5: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x059E); FLAG_NZ(g_cpu.A);
label_F9B8:;
    /* $F9B8: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_F9E4;
label_F9BA:;
    /* $F9BA: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x059F); FLAG_NZ(g_cpu.Y);
label_F9BD:;
    /* $F9BD: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_F9CE;
label_F9BF:;
    /* $F9BF: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x603D); FLAG_NZ(g_cpu.A);
label_F9C2:;
    /* $F9C2: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x10; FLAG_NZ(g_cpu.A);
label_F9C4:;
    /* $F9C4: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_F9C8;
label_F9C6:;
    /* $F9C6: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_F9C8:;
    /* $F9C8: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x78; FLAG_NZ(g_cpu.A);
label_F9CA:;
    /* $F9CA: 85 */ maybe_trigger_vblank(3); nes_write(0x47, g_cpu.A);
label_F9CC:;
    /* $F9CC: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_F9E1;
label_F9CE:;
    /* $F9CE: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_F9CF:;
    /* $F9CF: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_F9D0:;
    /* $F9D0: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_F9D1:;
    /* $F9D1: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x01; FLAG_NZ(g_cpu.A);
label_F9D3:;
    /* $F9D3: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x78; FLAG_NZ(g_cpu.A);
label_F9D5:;
    /* $F9D5: 85 */ maybe_trigger_vblank(3); nes_write(0x47, g_cpu.A);
label_F9D7:;
    /* $F9D7: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_F9D8:;
    /* $F9D8: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0xF7; g_cpu.C=(g_cpu.Y>=0xF7)?1:0; FLAG_NZ(r&0xFF); }
label_F9DA:;
    /* $F9DA: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_F9DE;
label_F9DC:;
    /* $F9DC: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xFF; FLAG_NZ(g_cpu.Y);
label_F9DE:;
    /* $F9DE: 8C */ maybe_trigger_vblank(4); nes_write(0x059F, g_cpu.Y);
label_F9E1:;
    /* $F9E1: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_FB22(); g_code_window_base = _swb; } return;
label_F9E4:;
    /* $F9E4: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x67F5); FLAG_NZ(g_cpu.A);
label_F9E7:;
    /* $F9E7: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_FA09;
label_F9E9:;
    /* $F9E9: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x058D); FLAG_NZ(g_cpu.A);
label_F9EC:;
    /* $F9EC: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_F9ED:;
    /* $F9ED: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_F9EF:;
    /* $F9EF: CD */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x67F5); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_F9F2:;
    /* $F9F2: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_FA06;
label_F9F4:;
    /* $F9F4: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x058C); FLAG_NZ(g_cpu.A);
label_F9F7:;
    /* $F9F7: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_F9F9:;
    /* $F9F9: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A);
label_F9FB:;
    /* $F9FB: 8D */ maybe_trigger_vblank(4); nes_write(0x058C, g_cpu.A);
label_F9FE:;
    /* $F9FE: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_F9FF:;
    /* $F9FF: 6D */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x058E); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_FA02:;
    /* $FA02: 85 */ maybe_trigger_vblank(3); nes_write(0x47, g_cpu.A);
label_FA04:;
    /* $FA04: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_FA06:;
    /* $FA06: 8D */ maybe_trigger_vblank(4); nes_write(0x058D, g_cpu.A);
label_FA09:;
    /* $FA09: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0181); FLAG_NZ(g_cpu.A);
label_FA0C:;
    /* $FA0C: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x02; g_cpu.C=(g_cpu.A>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_FA0E:;
    /* $FA0E: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_FA17;
label_FA10:;
    /* $FA10: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x03; g_cpu.C=(g_cpu.A>=0x03)?1:0; FLAG_NZ(r&0xFF); }
label_FA12:;
    /* $FA12: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_FA17;
label_FA14:;
    /* $FA14: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_FB22(); g_code_window_base = _swb; } return;
label_FA17:;
    /* $FA17: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_FA18:;
    /* $FA18: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_FA19:;
    /* $FA19: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x07; FLAG_NZ(g_cpu.X);
label_FA1B:;
    /* $FA1B: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0181); FLAG_NZ(g_cpu.A);
label_FA1E:;
    /* $FA1E: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x02; g_cpu.C=(g_cpu.A>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_FA20:;
    /* $FA20: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_FA34;
label_FA22:;
    /* $FA22: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_FA23:;
    /* $FA23: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_FA24:;
    /* $FA24: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x52 + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_FA26:;
    /* $FA26: 95 */ maybe_trigger_vblank(4); nes_write((0x52 + g_cpu.X) & 0xFF, g_cpu.A);
label_FA28:;
    /* $FA28: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_FA29:;
    /* $FA29: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_FA22;
    }
label_FA2B:;
    /* $FA2B: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x53); FLAG_NZ(g_cpu.A);
label_FA2D:;
    /* $FA2D: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_FA47;
label_FA2F:;
    /* $FA2F: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x5A; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_FA31:;
    /* $FA31: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_FA47(); g_code_window_base = _swb; } return;
label_FA34:;
    /* $FA34: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_FA35:;
    /* $FA35: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_FA37:;
    /* $FA37: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_FA38:;
    /* $FA38: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x52 + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_FA3A:;
    /* $FA3A: 95 */ maybe_trigger_vblank(4); nes_write((0x52 + g_cpu.X) & 0xFF, g_cpu.A);
label_FA3C:;
    /* $FA3C: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_FA3D:;
    /* $FA3D: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_FA34;
    }
label_FA3F:;
    /* $FA3F: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x53); FLAG_NZ(g_cpu.A);
label_FA41:;
    /* $FA41: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_FA43:;
    /* $FA43: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_FA47;
label_FA45:;
    /* $FA45: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x5A; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_FA47:;
    /* $FA47: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x53); FLAG_NZ(g_cpu.A);
label_FA49:;
    /* $FA49: 85 */ maybe_trigger_vblank(3); nes_write(0x52, g_cpu.A);
label_FA4B:;
    /* $FA4B: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x5A); FLAG_NZ(g_cpu.A);
label_FA4D:;
    /* $FA4D: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_FA4E:;
    /* $FA4E: 66 */ maybe_trigger_vblank(5); { uint16_t a=0x52; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_FA50:;
    /* $FA50: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x52); FLAG_NZ(g_cpu.Y);
label_FA52:;
    /* $FA52: 84 */ maybe_trigger_vblank(3); nes_write(0x51, g_cpu.Y);
label_FA54:;
    /* $FA54: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_FA55:;
    /* $FA55: 66 */ maybe_trigger_vblank(5); { uint16_t a=0x51; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_FA57:;
    /* $FA57: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x08; FLAG_NZ(g_cpu.X);
label_FA59:;
    /* $FA59: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0xE0); FLAG_NZ(g_cpu.A);
label_FA5B:;
    /* $FA5B: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0xFE; FLAG_NZ(g_cpu.A);
label_FA5D:;
    /* $FA5D: DD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFB2F + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_FA60:;
    /* $FA60: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0xE1); FLAG_NZ(g_cpu.A);
label_FA62:;
    /* $FA62: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFB39 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_FA65:;
    /* $FA65: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_FA6A;
label_FA67:;
    /* $FA67: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_FA68:;
    /* $FA68: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_FA59;
    }
label_FA6A:;
    /* $FA6A: B5 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x51 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_FA6C:;
    /* $FA6C: 85 */ maybe_trigger_vblank(3); nes_write(0x60, g_cpu.A);
label_FA6E:;
    /* $FA6E: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_FA6F:;
    /* $FA6F: 86 */ maybe_trigger_vblank(3); nes_write(0x65, g_cpu.X);
label_FA71:;
    /* $FA71: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_FA75;
label_FA73:;
    /* $FA73: 86 */ maybe_trigger_vblank(3); nes_write(0x60, g_cpu.X);
label_FA75:;
    /* $FA75: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_FA77:;
    /* $FA77: 85 */ maybe_trigger_vblank(3); nes_write(0x66, g_cpu.A);
label_FA79:;
    /* $FA79: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xFB2F + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_FA7C:;
    /* $FA7C: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_FA7D:;
    /* $FA7D: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xE0); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_FA7F:;
    /* $FA7F: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_FA80:;
    /* $FA80: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xFB39 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_FA83:;
    /* $FA83: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xE1); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_FA85:;
    /* $FA85: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_FA90;
label_FA87:;
    /* $FA87: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_FA88:;
    /* $FA88: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x01; FLAG_NZ(g_cpu.A);
label_FA8A:;
    /* $FA8A: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xAD; g_cpu.C=(g_cpu.A>=0xAD)?1:0; FLAG_NZ(r&0xFF); }
label_FA8C:;
    /* $FA8C: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_FA90;
label_FA8E:;
    /* $FA8E: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x66; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_FA90:;
    /* $FA90: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_FA91:;
    /* $FA91: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x09; g_cpu.C=(g_cpu.X>=0x09)?1:0; FLAG_NZ(r&0xFF); }
label_FA93:;
    /* $FA93: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_FA79;
    }
label_FA95:;
    /* $FA95: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x66); FLAG_NZ(g_cpu.A);
label_FA97:;
    /* $FA97: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_FB06;
label_FA99:;
    /* $FA99: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_FA9B:;
    /* $FA9B: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x65); FLAG_NZ(g_cpu.Y);
label_FA9D:;
    /* $FA9D: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xFB2F + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_FAA0:;
    /* $FAA0: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_FAA1:;
    /* $FAA1: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xE0); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_FAA3:;
    /* $FAA3: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x01; FLAG_NZ(g_cpu.A);
label_FAA5:;
    /* $FAA5: 95 */ maybe_trigger_vblank(4); nes_write((0x5B + g_cpu.X) & 0xFF, g_cpu.A);
label_FAA7:;
    /* $FAA7: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x0051 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_FAAA:;
    /* $FAAA: 95 */ maybe_trigger_vblank(4); nes_write((0x61 + g_cpu.X) & 0xFF, g_cpu.A);
label_FAAC:;
    /* $FAAC: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_FAAD:;
    /* $FAAD: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_FAAE:;
    /* $FAAE: E4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x66); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_FAB0:;
    /* $FAB0: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_FA9D;
    }
label_FAB2:;
    /* $FAB2: B4 */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x5A + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.Y);
label_FAB4:;
    /* $FAB4: 84 */ maybe_trigger_vblank(3); nes_write(0x5E, g_cpu.Y);
label_FAB6:;
    /* $FAB6: B4 */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x60 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.Y);
label_FAB8:;
    /* $FAB8: 84 */ maybe_trigger_vblank(3); nes_write(0x64, g_cpu.Y);
label_FABA:;
    /* $FABA: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x04; g_cpu.C=(g_cpu.X>=0x04)?1:0; FLAG_NZ(r&0xFF); }
label_FABC:;
    /* $FABC: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_FAC5;
label_FABE:;
    /* $FABE: B5 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x5F + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_FAC0:;
    /* $FAC0: 95 */ maybe_trigger_vblank(4); nes_write((0x60 + g_cpu.X) & 0xFF, g_cpu.A);
label_FAC2:;
    /* $FAC2: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_FAC3:;
    /* $FAC3: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_FABA;
    }
label_FAC5:;
    /* $FAC5: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_FAC6:;
    /* $FAC6: E4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x66); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_FAC8:;
    /* $FAC8: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_FAD7;
label_FACA:;
    /* $FACA: B5 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x5B + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_FACC:;
    /* $FACC: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x02; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_FACE:;
    /* $FACE: 95 */ maybe_trigger_vblank(4); nes_write((0x5B + g_cpu.X) & 0xFF, g_cpu.A);
label_FAD0:;
    /* $FAD0: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x06; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_FAD2:;
    /* $FAD2: 95 */ maybe_trigger_vblank(4); nes_write((0x5A + g_cpu.X) & 0xFF, g_cpu.A);
label_FAD4:;
    /* $FAD4: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_FAD5:;
    /* $FAD5: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_FAC6;
    }
label_FAD7:;
    /* $FAD7: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x5C); FLAG_NZ(g_cpu.A);
label_FAD9:;
    /* $FAD9: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0xFE; FLAG_NZ(g_cpu.A);
label_FADB:;
    /* $FADB: 85 */ maybe_trigger_vblank(3); nes_write(0x5C, g_cpu.A);
label_FADD:;
    /* $FADD: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x5E); FLAG_NZ(g_cpu.A);
label_FADF:;
    /* $FADF: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0xFE; FLAG_NZ(g_cpu.A);
label_FAE1:;
    /* $FAE1: 85 */ maybe_trigger_vblank(3); nes_write(0x5E, g_cpu.A);
label_FAE3:;
    /* $FAE3: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xAD; FLAG_NZ(g_cpu.A);
label_FAE5:;
    /* $FAE5: 85 */ maybe_trigger_vblank(3); nes_write(0x5F, g_cpu.A);
label_FAE7:;
    /* $FAE7: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x04; FLAG_NZ(g_cpu.X);
label_FAE9:;
    /* $FAE9: B5 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x5B + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_FAEB:;
    /* $FAEB: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_FAEC:;
    /* $FAEC: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x5A + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_FAEE:;
    /* $FAEE: 95 */ maybe_trigger_vblank(4); nes_write((0x5B + g_cpu.X) & 0xFF, g_cpu.A);
label_FAF0:;
    /* $FAF0: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_FAF1:;
    /* $FAF1: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_FAE9;
    }
label_FAF3:;
    /* $FAF3: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_FAF5:;
    /* $FAF5: 85 */ maybe_trigger_vblank(3); nes_write(0x30, g_cpu.A);
label_FAF7:;
    /* $FAF7: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xE0; FLAG_NZ(g_cpu.A);
label_FAF9:;
    /* $FAF9: 85 */ maybe_trigger_vblank(3); nes_write(0x31, g_cpu.A);
label_FAFB:;
    /* $FAFB: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x86; FLAG_NZ(g_cpu.A);
label_FAFD:;
    /* $FAFD: 85 */ maybe_trigger_vblank(3); nes_write(0x33, g_cpu.A);
label_FAFF:;
    /* $FAFF: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xFB; FLAG_NZ(g_cpu.A);
label_FB01:;
    /* $FB01: 85 */ maybe_trigger_vblank(3); nes_write(0x34, g_cpu.A);
label_FB03:;
    /* $FB03: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_FB20(); g_code_window_base = _swb; } return;
label_FB06:;
    /* $FB06: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_FB08:;
    /* $FB08: 85 */ maybe_trigger_vblank(3); nes_write(0x30, g_cpu.A);
label_FB0A:;
    /* $FB0A: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x20; FLAG_NZ(g_cpu.A);
label_FB0C:;
    /* $FB0C: 85 */ maybe_trigger_vblank(3); nes_write(0x31, g_cpu.A);
label_FB0E:;
    /* $FB0E: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x36); FLAG_NZ(g_cpu.A);
label_FB10:;
    /* $FB10: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0xEF; FLAG_NZ(g_cpu.A);
label_FB12:;
    /* $FB12: 85 */ maybe_trigger_vblank(3); nes_write(0x2B, g_cpu.A);
label_FB14:;
    /* $FB14: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xB1; FLAG_NZ(g_cpu.A);
label_FB16:;
    /* $FB16: 85 */ maybe_trigger_vblank(3); nes_write(0x5B, g_cpu.A);
label_FB18:;
    /* $FB18: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x40; FLAG_NZ(g_cpu.A);
label_FB1A:;
    /* $FB1A: 85 */ maybe_trigger_vblank(3); nes_write(0x33, g_cpu.A);
label_FB1C:;
    /* $FB1C: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xF9; FLAG_NZ(g_cpu.A);
label_FB1E:;
    /* $FB1E: 85 */ maybe_trigger_vblank(3); nes_write(0x34, g_cpu.A);
label_FB20:;
    /* $FB20: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_FB21:;
    /* $FB21: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FB22:;
    /* $FB22: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_FB23:;
    /* $FB23: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_FB24:;
    /* $FB24: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x38); FLAG_NZ(g_cpu.A);
label_FB26:;
    /* $FB26: 8D */ maybe_trigger_vblank(4); nes_write(0x8000, g_cpu.A);
label_FB29:;
    /* $FB29: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_FB2A:;
    /* $FB2A: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0xFB2A; g_rti_bank = 31; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_F985(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F985");
#endif
    func_F985_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F9D0(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F9D0");
#endif
    func_F985_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F9D1(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F9D1");
#endif
    func_F985_body(2);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F9A3(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F9A3");
#endif
    func_F985_body(3);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_FA10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FA10");
#endif
    func_F985_body(4);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F9BA(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F9BA");
#endif
    func_F985_body(5);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_FA1E(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FA1E");
#endif
    func_F985_body(6);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F9EC(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F9EC");
#endif
    func_F985_body(7);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_FA02(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FA02");
#endif
    func_F985_body(8);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F9F9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F9F9");
#endif
    func_F985_body(9);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_FA06(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FA06");
#endif
    func_F985_body(10);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_FA04(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FA04");
#endif
    func_F985_body(11);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F9F7(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F9F7");
#endif
    func_F985_body(12);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_FA45(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FA45");
#endif
    func_F985_body(13);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F9E9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F9E9");
#endif
    func_F985_body(14);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_FA3F(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FA3F");
#endif
    func_F985_body(15);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_FA20(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FA20");
#endif
    func_F985_body(16);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F9EF(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F9EF");
#endif
    func_F985_body(17);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F997(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F997");
#endif
    func_F985_body(18);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_FA3C(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FA3C");
#endif
    func_F985_body(19);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_FA14(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FA14");
#endif
    func_F985_body(20);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_FA29(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FA29");
#endif
    func_F985_body(21);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_FA2B(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FA2B");
#endif
    func_F985_body(22);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_FA41(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FA41");
#endif
    func_F985_body(23);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_FA2F(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FA2F");
#endif
    func_F985_body(24);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F9FB(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F9FB");
#endif
    func_F985_body(25);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F98A(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F98A");
#endif
    func_F985_body(26);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F9C2(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F9C2");
#endif
    func_F985_body(27);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F9CE(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F9CE");
#endif
    func_F985_body(28);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F9E1(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F9E1");
#endif
    func_F985_body(29);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F98E(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F98E");
#endif
    func_F985_body(30);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F9F2(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F9F2");
#endif
    func_F985_body(31);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_FA17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FA17");
#endif
    func_F985_body(32);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F9FF(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F9FF");
#endif
    func_F985_body(33);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F9BD(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F9BD");
#endif
    func_F985_body(34);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_FA09(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FA09");
#endif
    func_F985_body(35);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F9F4(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F9F4");
#endif
    func_F985_body(36);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F9FE(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F9FE");
#endif
    func_F985_body(37);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_FA35(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FA35");
#endif
    func_F985_body(38);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_FA24(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FA24");
#endif
    func_F985_body(39);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_FA22(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FA22");
#endif
    func_F985_body(40);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_FA1B(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FA1B");
#endif
    func_F985_body(41);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_FA0E(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FA0E");
#endif
    func_F985_body(42);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_FA0C(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FA0C");
#endif
    func_F985_body(43);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_FA28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FA28");
#endif
    func_F985_body(44);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_FA23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FA23");
#endif
    func_F985_body(45);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_FA18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FA18");
#endif
    func_F985_body(46);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_FA37(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FA37");
#endif
    func_F985_body(47);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_FA12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FA12");
#endif
    func_F985_body(48);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_FA31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FA31");
#endif
    func_F985_body(49);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_FA19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FA19");
#endif
    func_F985_body(50);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_FA38(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FA38");
#endif
    func_F985_body(51);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_FA3A(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FA3A");
#endif
    func_F985_body(52);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_FA26(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FA26");
#endif
    func_F985_body(53);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_FA34(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FA34");
#endif
    func_F985_body(54);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F9CA(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F9CA");
#endif
    func_F985_body(55);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F9B0(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F9B0");
#endif
    func_F985_body(56);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F9A1(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F9A1");
#endif
    func_F985_body(57);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_FA43(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FA43");
#endif
    func_F985_body(58);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F990(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F990");
#endif
    func_F985_body(59);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F987(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F987");
#endif
    func_F985_body(60);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F991(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F991");
#endif
    func_F985_body(61);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F998(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F998");
#endif
    func_F985_body(62);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F98F(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F98F");
#endif
    func_F985_body(63);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F9ED(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F9ED");
#endif
    func_F985_body(64);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F98C(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F98C");
#endif
    func_F985_body(65);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F9AE(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F9AE");
#endif
    func_F985_body(66);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A562_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A562_b31");
#endif
label_A562:;
    /* $A562: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_A563:;
    /* $A563: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E45D(); g_code_window_base = _swb; } return;
}

void func_8DCC_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8DCC_b31");
#endif
label_8DCC:;
    /* $8DCC: 21 */ maybe_trigger_vblank(6); g_cpu.A &= nes_read(nes_read16zp((0x0A + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8DCE:;
    /* $8DCE: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x21; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8DD0:;
    /* $8DD0: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8DD1:;
    /* $8DD1: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x21; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8DD3:;
    /* $8DD3: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_8DD5:;
    /* $8DD5: 85 */ maybe_trigger_vblank(3); nes_write(0x20, g_cpu.A);
label_8DD7:;
    /* $8DD7: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x21); FLAG_NZ(g_cpu.A);
label_8DD9:;
    /* $8DD9: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x64 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x64); g_cpu.A=r&0xFF; }
label_8DDB:;
    /* $8DDB: 85 */ maybe_trigger_vblank(3); nes_write(0x21, g_cpu.A);
label_8DDD:;
    /* $8DDD: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8DDF:;
    /* $8DDF: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8DE1:;
    /* $8DE1: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x50; g_cpu.C=(g_cpu.A>=0x50)?1:0; FLAG_NZ(r&0xFF); }
label_8DE3:;
    /* $8DE3: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_8E03;
label_8DE5:;
    /* $8DE5: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8DE6:;
    /* $8DE6: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_8DE8:;
    /* $8DE8: 9D */ maybe_trigger_vblank(5); nes_write((0x6360 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8DEB:;
    /* $8DEB: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8DEC:;
    /* $8DEC: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_8DED:;
    /* $8DED: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x50; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8DEF:;
    /* $8DEF: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8DF0:;
    /* $8DF0: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8DF1:;
    /* $8DF1: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8DF2:;
    /* $8DF2: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8DF3:;
    /* $8DF3: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8DF4:;
    /* $8DF4: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xCEAF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8DF7:;
    /* $8DF7: 8D */ maybe_trigger_vblank(4); nes_write(0x6038, g_cpu.A);
label_8DFA:;
    /* $8DFA: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xCEB8 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8DFD:;
    /* $8DFD: 8D */ maybe_trigger_vblank(4); nes_write(0x6039, g_cpu.A);
label_8E00:;
    /* $8E00: 6C */ maybe_trigger_vblank(5); { uint16_t _jt = nes_read16_jmpbug(0x6038); maybe_trigger_vblank(2); call_by_address_tail(_jt, -1); return; }
label_8E03:;
    /* $8E03: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8E04:;
    /* $8E04: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xCE31 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8E07:;
    /* $8E07: 8D */ maybe_trigger_vblank(4); nes_write(0x6038, g_cpu.A);
label_8E0A:;
    /* $8E0A: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xCE70 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8E0D:;
    /* $8E0D: 8D */ maybe_trigger_vblank(4); nes_write(0x6039, g_cpu.A);
label_8E10:;
    /* $8E10: 6C */ maybe_trigger_vblank(5); { uint16_t _jt = nes_read16_jmpbug(0x6038); maybe_trigger_vblank(2); call_by_address_tail(_jt, -1); return; }
}

void func_A5D0_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A5D0_b31");
#endif
label_A5D0:;
    /* $A5D0: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_EAE1(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_EAE1");
#endif
label_EAE1:;
    /* $EAE1: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0xF0; FLAG_NZ(g_cpu.A);
label_EAE3:;
    /* $EAE3: 0D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read(0x91C9); FLAG_NZ(g_cpu.A);
label_EAE6:;
    /* $EAE6: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_EAF1;
label_EAE8:;
    /* $EAE8: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x36; g_cpu.C=(g_cpu.A>=0x36)?1:0; FLAG_NZ(r&0xFF); }
label_EAEA:;
    /* $EAEA: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_EB2B;
label_EAEC:;
    /* $EAEC: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x0558); FLAG_NZ(g_cpu.X);
label_EAEF:;
    /* $EAEF: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_EAF3;
label_EAF1:;
    /* $EAF1: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x07; FLAG_NZ(g_cpu.X);
label_EAF3:;
    /* $EAF3: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x66D5 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_EAF6:;
    /* $EAF6: 85 */ maybe_trigger_vblank(3); nes_write(0x09, g_cpu.A);
label_EAF8:;
    /* $EAF8: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xEA93 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_EAFB:;
    /* $EAFB: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_EAFC:;
    /* $EAFC: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_EB0E;
label_EAFE:;
    /* $EAFE: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6621 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_EB01:;
    /* $EB01: C5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x08); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_EB03:;
    /* $EB03: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_EB0D;
label_EB05:;
    /* $EB05: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x667B + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_EB08:;
    /* $EB08: CD */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x055E); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_EB0B:;
    /* $EB0B: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_EB2D;
label_EB0D:;
    /* $EB0D: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_EB0E:;
    /* $EB0E: E4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x09); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_EB10:;
    /* $EB10: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_EAFE;
    }
label_EB12:;
    /* $EB12: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0xF1) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_EB14:;
    /* $EB14: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x49; g_cpu.C=(g_cpu.A>=0x49)?1:0; FLAG_NZ(r&0xFF); }
label_EB16:;
    /* $EB16: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_EB1C;
label_EB18:;
    /* $EB18: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x92; g_cpu.C=(g_cpu.A>=0x92)?1:0; FLAG_NZ(r&0xFF); }
label_EB1A:;
    /* $EB1A: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_EB2B;
label_EB1C:;
    /* $EB1C: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x08); FLAG_NZ(g_cpu.A);
label_EB1E:;
    /* $EB1E: 9D */ maybe_trigger_vblank(5); nes_write((0x6621 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_EB21:;
    /* $EB21: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x055E); FLAG_NZ(g_cpu.A);
label_EB24:;
    /* $EB24: 9D */ maybe_trigger_vblank(5); nes_write((0x667B + g_cpu.X) & 0xFFFF, g_cpu.A);
label_EB27:;
    /* $EB27: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_EB28:;
    /* $EB28: 8E */ maybe_trigger_vblank(4); nes_write(0x66DC, g_cpu.X);
label_EB2B:;
    /* $EB2B: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_EB2C:;
    /* $EB2C: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_EB2D:;
    /* $EB2D: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_EB2E:;
    /* $EB2E: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A58D_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A58D_b31");
#endif
label_A58D:;
    /* $A58D: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0568); FLAG_NZ(g_cpu.A);
label_A590:;
    /* $A590: 8D */ maybe_trigger_vblank(4); nes_write(0x0564, g_cpu.A);
label_A593:;
    /* $A593: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0569); FLAG_NZ(g_cpu.A);
label_A596:;
    /* $A596: 8D */ maybe_trigger_vblank(4); nes_write(0x0565, g_cpu.A);
label_A599:;
    /* $A599: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8165_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8165_b31");
#endif
label_8165:;
    /* $8165: 16 */ maybe_trigger_vblank(6); { uint16_t a=(0x18 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8167:;
    /* $8167: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x01); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8169:;
    /* $8169: 85 */ maybe_trigger_vblank(3); nes_write(0x16, g_cpu.A);
label_816B:;
    /* $816B: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_816F;
label_816D:;
    /* $816D: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x17; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_816F:;
    /* $816F: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x02; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8171:;
    /* $8171: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xC15D, -1); return;
}

void func_A95B_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A95B_b31");
#endif
label_A95B:;
    /* $A95B: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_A95C:;
    /* $A95C: 79 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x676D + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A95F:;
    /* $A95F: 85 */ maybe_trigger_vblank(3); nes_write(0x10, g_cpu.A);
label_A961:;
    /* $A961: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x11); FLAG_NZ(g_cpu.A);
label_A963:;
    /* $A963: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x12); FLAG_NZ(g_cpu.Y);
label_A965:;
    /* $A965: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0967); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F071(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA965, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A968:;
    /* $A968: 85 */ maybe_trigger_vblank(3); nes_write(0x01, g_cpu.A);
label_A96A:;
    /* $A96A: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x0B; FLAG_NZ(g_cpu.A);
label_A96C:;
    /* $A96C: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_A96E:;
    /* $A96E: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x4C); FLAG_NZ(g_cpu.A);
label_A970:;
    /* $A970: CD */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x67EF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A973:;
    /* $A973: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_A998;
label_A975:;
    /* $A975: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x10); FLAG_NZ(g_cpu.Y);
label_A977:;
    /* $A977: CC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x057E); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A97A:;
    /* $A97A: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_A998;
label_A97C:;
    /* $A97C: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0xED) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A97E:;
    /* $A97E: 85 */ maybe_trigger_vblank(3); nes_write(0x02, g_cpu.A);
label_A980:;
    /* $A980: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x00; g_cpu.C=(g_cpu.Y>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_A982:;
    /* $A982: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_A988;
label_A984:;
    /* $A984: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A985:;
    /* $A985: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0xED) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A987:;
    /* $A987: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A988:;
    /* $A988: C4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x02); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A98A:;
    /* $A98A: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_A998;
label_A98C:;
    /* $A98C: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0xEF) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A98E:;
    /* $A98E: C5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x01); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A990:;
    /* $A990: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_A995;
label_A992:;
    /* $A992: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0994); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E9BB(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA992, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A995:;
    /* $A995: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A996:;
    /* $A996: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A988;
    }
label_A998:;
    /* $A998: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x01); FLAG_NZ(g_cpu.Y);
label_A99A:;
    /* $A99A: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A99B:;
    /* $A99B: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A99C:;
    /* $A99C: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_A99E:;
    /* $A99E: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_A9AF;
label_A9A0:;
    /* $A9A0: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A9A1:;
    /* $A9A1: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_A9A2:;
    /* $A9A2: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x10; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A9A4:;
    /* $A9A4: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A9A5:;
    /* $A9A5: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x4C; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9A7:;
    /* $A9A7: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_A9A9:;
    /* $A9A9: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_A9AA:;
    /* $A9AA: 6D */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x67EE); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A9AD:;
    /* $A9AD: 85 */ maybe_trigger_vblank(3); nes_write(0x10, g_cpu.A);
label_A9AF:;
    /* $A9AF: 84 */ maybe_trigger_vblank(3); nes_write(0x01, g_cpu.Y);
label_A9B1:;
    /* $A9B1: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x00; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9B3:;
    /* $A9B3: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A96E;
    }
label_A9B5:;
    /* $A9B5: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x09B7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F03B(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA9B5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A9B8:;
    /* $A9B8: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F061(); g_code_window_base = _swb; } return;
}

void func_A0A9_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A0A9_b31");
#endif
label_A0A9:;
    /* $A0A9: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x005B), -1); return; }
label_A0AB:;
    /* $A0AB: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x85; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A0AD:;
    /* $A0AD: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xA0AD); return;
}

void func_8465_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8465_b31");
#endif
label_8465:;
    /* $8465: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_8467:;
    /* $8467: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xC474, -1); return;
}

void func_8DBF_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8DBF_b31");
#endif
label_8DBF:;
    /* $8DBF: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x63; g_cpu.C=(g_cpu.Y>=0x63)?1:0; FLAG_NZ(r&0xFF); }
label_8DC1:;
    /* $8DC1: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0DC3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD796, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8DC1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8DC4:;
    /* $8DC4: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8DC6:;
    /* $8DC6: 85 */ maybe_trigger_vblank(3); nes_write(0x21, g_cpu.A);
label_8DC8:;
    /* $8DC8: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_8DC9:;
    /* $8DC9: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8DCA:;
    /* $8DCA: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8DCB:;
    /* $8DCB: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x21; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8DCD:;
    /* $8DCD: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8DCE:;
    /* $8DCE: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x21; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8DD0:;
    /* $8DD0: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8DD1:;
    /* $8DD1: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x21; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8DD3:;
    /* $8DD3: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_8DD5:;
    /* $8DD5: 85 */ maybe_trigger_vblank(3); nes_write(0x20, g_cpu.A);
label_8DD7:;
    /* $8DD7: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x21); FLAG_NZ(g_cpu.A);
label_8DD9:;
    /* $8DD9: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x64 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x64); g_cpu.A=r&0xFF; }
label_8DDB:;
    /* $8DDB: 85 */ maybe_trigger_vblank(3); nes_write(0x21, g_cpu.A);
label_8DDD:;
    /* $8DDD: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8DDF:;
    /* $8DDF: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8DE1:;
    /* $8DE1: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x50; g_cpu.C=(g_cpu.A>=0x50)?1:0; FLAG_NZ(r&0xFF); }
label_8DE3:;
    /* $8DE3: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_8E03;
label_8DE5:;
    /* $8DE5: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8DE6:;
    /* $8DE6: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_8DE8:;
    /* $8DE8: 9D */ maybe_trigger_vblank(5); nes_write((0x6360 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8DEB:;
    /* $8DEB: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8DEC:;
    /* $8DEC: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_8DED:;
    /* $8DED: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x50; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8DEF:;
    /* $8DEF: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8DF0:;
    /* $8DF0: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8DF1:;
    /* $8DF1: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8DF2:;
    /* $8DF2: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8DF3:;
    /* $8DF3: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8DF4:;
    /* $8DF4: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xCEAF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8DF7:;
    /* $8DF7: 8D */ maybe_trigger_vblank(4); nes_write(0x6038, g_cpu.A);
label_8DFA:;
    /* $8DFA: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xCEB8 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8DFD:;
    /* $8DFD: 8D */ maybe_trigger_vblank(4); nes_write(0x6039, g_cpu.A);
label_8E00:;
    /* $8E00: 6C */ maybe_trigger_vblank(5); { uint16_t _jt = nes_read16_jmpbug(0x6038); maybe_trigger_vblank(2); call_by_address_tail(_jt, -1); return; }
label_8E03:;
    /* $8E03: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8E04:;
    /* $8E04: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xCE31 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8E07:;
    /* $8E07: 8D */ maybe_trigger_vblank(4); nes_write(0x6038, g_cpu.A);
label_8E0A:;
    /* $8E0A: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xCE70 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8E0D:;
    /* $8E0D: 8D */ maybe_trigger_vblank(4); nes_write(0x6039, g_cpu.A);
label_8E10:;
    /* $8E10: 6C */ maybe_trigger_vblank(5); { uint16_t _jt = nes_read16_jmpbug(0x6038); maybe_trigger_vblank(2); call_by_address_tail(_jt, -1); return; }
}

void func_8D34_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8D34_b31");
#endif
label_8D34:;
    /* $8D34: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8D36:;
    /* $8D36: 8D */ maybe_trigger_vblank(4); nes_write(0x6038, g_cpu.A);
label_8D39:;
    /* $8D39: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6194 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D3C:;
    /* $8D3C: 8D */ maybe_trigger_vblank(4); nes_write(0x6039, g_cpu.A);
label_8D3F:;
    /* $8D3F: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x62C6 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D42:;
    /* $8D42: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_8D44:;
    /* $8D44: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8D66;
label_8D46:;
    /* $8D46: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8D48:;
    /* $8D48: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8D49:;
    /* $8D49: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_8D4C;
label_8D4B:;
    /* $8D4B: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8D4C:;
    /* $8D4C: 84 */ maybe_trigger_vblank(3); nes_write(0x17, g_cpu.Y);
label_8D4E:;
    /* $8D4E: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_8D4F:;
    /* $8D4F: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x62D8 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8D52:;
    /* $8D52: 85 */ maybe_trigger_vblank(3); nes_write(0x16, g_cpu.A);
label_8D54:;
    /* $8D54: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x17); FLAG_NZ(g_cpu.A);
label_8D56:;
    /* $8D56: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x62EA + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8D59:;
    /* $8D59: 85 */ maybe_trigger_vblank(3); nes_write(0x17, g_cpu.A);
label_8D5B:;
    /* $8D5B: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_8D5D:;
    /* $8D5D: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D5F:;
    /* $8D5F: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8D60:;
    /* $8D60: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8D61:;
    /* $8D61: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D63:;
    /* $8D63: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0D65); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD7AB, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8D63, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8D66:;
    /* $8D66: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8D67:;
    /* $8D67: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8D68:;
    /* $8D68: BE */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0x62B4 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_8D6B:;
    /* $8D6B: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0D1E), -1); return; }
label_8D6D:;
    /* $8D6D: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8D6F:;
    /* $8D6F: 8D */ maybe_trigger_vblank(4); nes_write(0x01A5, g_cpu.A);
label_8D72:;
    /* $8D72: EE */ maybe_trigger_vblank(6); { uint16_t a=0x603D; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8D75:;
    /* $8D75: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A0E0_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A0E0_b31");
#endif
label_A0E0:;
    /* $A0E0: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x005B + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A0E3:;
    /* $A0E3: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xA0E3); return;
}

void func_9098_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9098_b31");
#endif
label_9098:;
    /* $9098: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xB1 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_909A:;
    /* $909A: 1E */ maybe_trigger_vblank(7); { uint16_t a=(0x7D18 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_909D:;
    /* $909D: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x60; g_cpu.C=(g_cpu.X>=0x60)?1:0; FLAG_NZ(r&0xFF); }
label_909F:;
    /* $909F: 9D */ maybe_trigger_vblank(5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_90A2:;
    /* $90A2: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_90A3:;
    /* $90A3: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_90A5:;
    /* $90A5: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x60F2 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_90A8:;
    /* $90A8: 9D */ maybe_trigger_vblank(5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_90AB:;
    /* $90AB: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_90AD:;
    /* $90AD: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCE13, -1); return;
}

void func_9868_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9868_b31");
#endif
label_9868:;
    /* $9868: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xD8 + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_986A:;
    /* $986A: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A94C_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A94C_b31");
#endif
label_A94C:;
    /* $A94C: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_D963(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D963");
#endif
label_D963:;
    /* $D963: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_D964:;
    /* $D964: 9D */ maybe_trigger_vblank(5); nes_write((0x60AA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_D967:;
    /* $D967: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8961_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8961_b31");
#endif
label_8961:;
    /* $8961: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0xC9) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8963:;
    /* $8963: 99 */ maybe_trigger_vblank(5); nes_write((0x0100 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8966:;
    /* $8966: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8967:;
    /* $8967: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x095D), -1); return; }
label_8969:;
    /* $8969: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x70; FLAG_NZ(g_cpu.A);
label_896B:;
    /* $896B: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xC9; FLAG_NZ(g_cpu.X);
label_896D:;
    /* $896D: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xC0DA, -1); return;
}

void func_9489_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9489_b31");
#endif
label_9489:;
    /* $9489: D4 */ maybe_trigger_vblank(4); (void)nes_read((0x85 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_948B:;
    /* $948B: 16 */ maybe_trigger_vblank(6); { uint16_t a=(0xBD + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_948D:;
    /* $948D: A7 */ maybe_trigger_vblank(3); g_cpu.A = g_cpu.X = nes_read(0xD4); FLAG_NZ(g_cpu.A);
label_948F:;
    /* $948F: 85 */ maybe_trigger_vblank(3); nes_write(0x17, g_cpu.A);
label_9491:;
    /* $9491: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_9492:;
    /* $9492: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9494:;
    /* $9494: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x6E); FLAG_NZ(g_cpu.Y);
label_9496:;
    /* $9496: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_9498:;
    /* $9498: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_949A:;
    /* $949A: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCE13, -1); return;
}

void func_A6DA_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A6DA_b31");
#endif
label_A6DA:;
    /* $A6DA: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x13; FLAG_NZ(g_cpu.A);
label_A6DC:;
    /* $A6DC: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x06DE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F04B(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA6DC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A6DF:;
    /* $A6DF: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x06E1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA6C2, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA6DF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A6E2:;
    /* $A6E2: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x06E4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F03B(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA6E2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A6E5:;
    /* $A6E5: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F061(); g_code_window_base = _swb; } return;
}

void func_A994_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A994_b31");
#endif
label_A994:;
    /* $A994: E9 */ maybe_trigger_vblank(2); { uint8_t m=0xC8; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A996:;
    /* $A996: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0988), -1); return; }
label_A998:;
    /* $A998: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x01); FLAG_NZ(g_cpu.Y);
label_A99A:;
    /* $A99A: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A99B:;
    /* $A99B: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A99C:;
    /* $A99C: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_A99E:;
    /* $A99E: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_A9AF;
label_A9A0:;
    /* $A9A0: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A9A1:;
    /* $A9A1: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_A9A2:;
    /* $A9A2: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x10; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A9A4:;
    /* $A9A4: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A9A5:;
    /* $A9A5: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x4C; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9A7:;
    /* $A9A7: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_A9A9:;
    /* $A9A9: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_A9AA:;
    /* $A9AA: 6D */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x67EE); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A9AD:;
    /* $A9AD: 85 */ maybe_trigger_vblank(3); nes_write(0x10, g_cpu.A);
label_A9AF:;
    /* $A9AF: 84 */ maybe_trigger_vblank(3); nes_write(0x01, g_cpu.Y);
label_A9B1:;
    /* $A9B1: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x00; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9B3:;
    /* $A9B3: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x096E), -1); return; }
label_A9B5:;
    /* $A9B5: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x09B7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F03B(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA9B5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A9B8:;
    /* $A9B8: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F061(); g_code_window_base = _swb; } return;
}

void func_B864_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B864_b31");
#endif
label_B864:;
    /* $B864: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_B865:;
    /* $B865: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_B866:;
    /* $B866: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_B867:;
    /* $B867: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_B868:;
    /* $B868: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x48); FLAG_NZ(g_cpu.A);
label_B86A:;
    /* $B86A: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_B86B:;
    /* $B86B: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x49); FLAG_NZ(g_cpu.A);
label_B86D:;
    /* $B86D: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_B86E:;
    /* $B86E: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x86; FLAG_NZ(g_cpu.X);
label_B870:;
    /* $B870: 86 */ maybe_trigger_vblank(3); nes_write(0x38, g_cpu.X);
label_B872:;
    /* $B872: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x1D; FLAG_NZ(g_cpu.A);
label_B874:;
    /* $B874: 85 */ maybe_trigger_vblank(3); nes_write(0x48, g_cpu.A);
label_B876:;
    /* $B876: 8E */ maybe_trigger_vblank(4); nes_write(0x8000, g_cpu.X);
label_B879:;
    /* $B879: 8D */ maybe_trigger_vblank(4); nes_write(0x8001, g_cpu.A);
label_B87C:;
    /* $B87C: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_B87E:;
    /* $B87E: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1880); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8105, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB87E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B881:;
    /* $B881: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x87; FLAG_NZ(g_cpu.X);
label_B883:;
    /* $B883: 86 */ maybe_trigger_vblank(3); nes_write(0x38, g_cpu.X);
label_B885:;
    /* $B885: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_B886:;
    /* $B886: 85 */ maybe_trigger_vblank(3); nes_write(0x49, g_cpu.A);
label_B888:;
    /* $B888: 8E */ maybe_trigger_vblank(4); nes_write(0x8000, g_cpu.X);
label_B88B:;
    /* $B88B: 8D */ maybe_trigger_vblank(4); nes_write(0x8001, g_cpu.A);
label_B88E:;
    /* $B88E: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x86; FLAG_NZ(g_cpu.X);
label_B890:;
    /* $B890: 86 */ maybe_trigger_vblank(3); nes_write(0x38, g_cpu.X);
label_B892:;
    /* $B892: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_B893:;
    /* $B893: 85 */ maybe_trigger_vblank(3); nes_write(0x48, g_cpu.A);
label_B895:;
    /* $B895: 8E */ maybe_trigger_vblank(4); nes_write(0x8000, g_cpu.X);
label_B898:;
    /* $B898: 8D */ maybe_trigger_vblank(4); nes_write(0x8001, g_cpu.A);
label_B89B:;
    /* $B89B: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_B89C:;
    /* $B89C: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_B89D:;
    /* $B89D: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_B89E:;
    /* $B89E: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_B89F:;
    /* $B89F: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A9A6_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A9A6_b31");
#endif
label_A9A6:;
    /* $A9A6: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x10A5, -1); return;
}

void func_ADB8_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_ADB8_b31");
#endif
label_ADB8:;
    /* $ADB8: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x051E); FLAG_NZ(g_cpu.A);
label_ADBB:;
    /* $ADBB: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x06; g_cpu.C=(g_cpu.A>=0x06)?1:0; FLAG_NZ(r&0xFF); }
label_ADBD:;
    /* $ADBD: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_ADD0;
label_ADBF:;
    /* $ADBF: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_ADC1:;
    /* $ADC1: 8D */ maybe_trigger_vblank(4); nes_write(0x056C, g_cpu.A);
label_ADC4:;
    /* $ADC4: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_ADC6:;
    /* $ADC6: 8D */ maybe_trigger_vblank(4); nes_write(0x056B, g_cpu.A);
label_ADC9:;
    /* $ADC9: 8D */ maybe_trigger_vblank(4); nes_write(0x051D, g_cpu.A);
label_ADCC:;
    /* $ADCC: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_ADCD:;
    /* $ADCD: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F03B(); g_code_window_base = _swb; } return;
label_ADD0:;
    /* $ADD0: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x11); FLAG_NZ(g_cpu.A);
label_ADD2:;
    /* $ADD2: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x12); FLAG_NZ(g_cpu.Y);
label_ADD4:;
    /* $ADD4: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0DD6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F071(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xADD4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_ADD7:;
    /* $ADD7: 85 */ maybe_trigger_vblank(3); nes_write(0x10, g_cpu.A);
label_ADD9:;
    /* $ADD9: 86 */ maybe_trigger_vblank(3); nes_write(0x11, g_cpu.X);
label_ADDB:;
    /* $ADDB: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x055E); FLAG_NZ(g_cpu.X);
label_ADDE:;
    /* $ADDE: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x055F); FLAG_NZ(g_cpu.A);
label_ADE1:;
    /* $ADE1: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_ADFA;
label_ADE3:;
    /* $ADE3: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x8F82 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_ADE6:;
    /* $ADE6: 85 */ maybe_trigger_vblank(3); nes_write(0x16, g_cpu.A);
label_ADE8:;
    /* $ADE8: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x90CB + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_ADEB:;
    /* $ADEB: 85 */ maybe_trigger_vblank(3); nes_write(0x17, g_cpu.A);
label_ADED:;
    /* $ADED: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x8F83 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_ADF0:;
    /* $ADF0: 85 */ maybe_trigger_vblank(3); nes_write(0x18, g_cpu.A);
label_ADF2:;
    /* $ADF2: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x90CC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_ADF5:;
    /* $ADF5: 85 */ maybe_trigger_vblank(3); nes_write(0x19, g_cpu.A);
label_ADF7:;
    /* $ADF7: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EE0E(); g_code_window_base = _swb; } return;
label_ADFA:;
    /* $ADFA: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x9082 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_ADFD:;
    /* $ADFD: 85 */ maybe_trigger_vblank(3); nes_write(0x16, g_cpu.A);
label_ADFF:;
    /* $ADFF: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x91CB + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AE02:;
    /* $AE02: 85 */ maybe_trigger_vblank(3); nes_write(0x17, g_cpu.A);
label_AE04:;
    /* $AE04: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x9083 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AE07:;
    /* $AE07: 85 */ maybe_trigger_vblank(3); nes_write(0x18, g_cpu.A);
label_AE09:;
    /* $AE09: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x91CC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AE0C:;
    /* $AE0C: 85 */ maybe_trigger_vblank(3); nes_write(0x19, g_cpu.A);
label_AE0E:;
    /* $AE0E: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_AE10:;
    /* $AE10: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x16); FLAG_NZ(g_cpu.A);
label_AE12:;
    /* $AE12: C5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x18); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AE14:;
    /* $AE14: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_AE1C;
label_AE16:;
    /* $AE16: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x17); FLAG_NZ(g_cpu.A);
label_AE18:;
    /* $AE18: C5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x19); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AE1A:;
    /* $AE1A: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_AE3C;
label_AE1C:;
    /* $AE1C: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_AE1E:;
    /* $AE1E: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AE20:;
    /* $AE20: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_AE22:;
    /* $AE22: C5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x11); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AE24:;
    /* $AE24: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_AE2D;
label_AE26:;
    /* $AE26: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_AE27:;
    /* $AE27: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AE29:;
    /* $AE29: C5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x10); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AE2B:;
    /* $AE2B: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_AE40;
label_AE2D:;
    /* $AE2D: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_AE2E:;
    /* $AE2E: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x16); FLAG_NZ(g_cpu.A);
label_AE30:;
    /* $AE30: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_AE31:;
    /* $AE31: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x05 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x05); g_cpu.A=r&0xFF; }
label_AE33:;
    /* $AE33: 85 */ maybe_trigger_vblank(3); nes_write(0x16, g_cpu.A);
label_AE35:;
    /* $AE35: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_AE10;
    }
label_AE37:;
    /* $AE37: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x17; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AE39:;
    /* $AE39: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EE10(); g_code_window_base = _swb; } return;
label_AE3C:;
    /* $AE3C: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_AE3D:;
    /* $AE3D: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F03B(); g_code_window_base = _swb; } return;
label_AE40:;
    /* $AE40: 8E */ maybe_trigger_vblank(4); nes_write(0x056B, g_cpu.X);
label_AE43:;
    /* $AE43: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_AE44:;
    /* $AE44: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_AE46:;
    /* $AE46: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_AE47:;
    /* $AE47: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_AE48:;
    /* $AE48: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_AE49:;
    /* $AE49: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x00); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AE4B:;
    /* $AE4B: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_AE4C:;
    /* $AE4C: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x055E); FLAG_NZ(g_cpu.X);
label_AE4F:;
    /* $AE4F: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x055F); FLAG_NZ(g_cpu.A);
label_AE52:;
    /* $AE52: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_AE61;
label_AE54:;
    /* $AE54: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x8F82 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AE57:;
    /* $AE57: 85 */ maybe_trigger_vblank(3); nes_write(0x16, g_cpu.A);
label_AE59:;
    /* $AE59: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x90CB + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AE5C:;
    /* $AE5C: 85 */ maybe_trigger_vblank(3); nes_write(0x17, g_cpu.A);
label_AE5E:;
    /* $AE5E: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EE6B(); g_code_window_base = _swb; } return;
label_AE61:;
    /* $AE61: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x9082 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AE64:;
    /* $AE64: 85 */ maybe_trigger_vblank(3); nes_write(0x16, g_cpu.A);
label_AE66:;
    /* $AE66: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x91CB + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AE69:;
    /* $AE69: 85 */ maybe_trigger_vblank(3); nes_write(0x17, g_cpu.A);
label_AE6B:;
    /* $AE6B: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_AE6C:;
    /* $AE6C: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_AE6D:;
    /* $AE6D: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_AE6E:;
    /* $AE6E: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AE70:;
    /* $AE70: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x70; FLAG_NZ(g_cpu.A);
label_AE72:;
    /* $AE72: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_AE74:;
    /* $AE74: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_AE75:;
    /* $AE75: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_AE76:;
    /* $AE76: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_AE77:;
    /* $AE77: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AE79:;
    /* $AE79: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_AE7A:;
    /* $AE7A: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_AE7B:;
    /* $AE7B: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_AE7C:;
    /* $AE7C: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_AE7D:;
    /* $AE7D: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x00); FLAG_NZ(g_cpu.A);
label_AE7F:;
    /* $AE7F: 8D */ maybe_trigger_vblank(4); nes_write(0x056C, g_cpu.A);
label_AE82:;
    /* $AE82: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_AE84:;
    /* $AE84: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x0D; g_cpu.C=(g_cpu.A>=0x0D)?1:0; FLAG_NZ(r&0xFF); }
label_AE86:;
    /* $AE86: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_AE9F;
label_AE88:;
    /* $AE88: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_AE89:;
    /* $AE89: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x0A; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AE8B:;
    /* $AE8B: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x03; g_cpu.C=(g_cpu.A>=0x03)?1:0; FLAG_NZ(r&0xFF); }
label_AE8D:;
    /* $AE8D: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_AEAA;
label_AE8F:;
    /* $AE8F: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x0558); FLAG_NZ(g_cpu.X);
label_AE92:;
    /* $AE92: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_AE93:;
    /* $AE93: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x0531 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AE96:;
    /* $AE96: 39 */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0xCABE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AE99:;
    /* $AE99: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_AEAA;
label_AE9B:;
    /* $AE9B: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_AE9C:;
    /* $AE9C: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F03B(); g_code_window_base = _swb; } return;
label_AE9F:;
    /* $AE9F: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x0558); FLAG_NZ(g_cpu.X);
label_AEA2:;
    /* $AEA2: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xCABE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AEA5:;
    /* $AEA5: CD */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x07F3); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AEA8:;
    /* $AEA8: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_AE9B;
    }
label_AEAA:;
    /* $AEAA: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_AEAC:;
    /* $AEAC: 8D */ maybe_trigger_vblank(4); nes_write(0x051D, g_cpu.A);
label_AEAF:;
    /* $AEAF: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_AEB0:;
    /* $AEB0: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F03B(); g_code_window_base = _swb; } return;
}

void func_A988_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A988_b31");
#endif
label_A988:;
    /* $A988: C4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x02); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A98A:;
    /* $A98A: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_A998;
label_A98C:;
    /* $A98C: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0xEF) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A98E:;
    /* $A98E: C5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x01); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A990:;
    /* $A990: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_A995;
label_A992:;
    /* $A992: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0994); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E9BB(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA992, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A995:;
    /* $A995: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A996:;
    /* $A996: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A988;
    }
label_A998:;
    /* $A998: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x01); FLAG_NZ(g_cpu.Y);
label_A99A:;
    /* $A99A: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A99B:;
    /* $A99B: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A99C:;
    /* $A99C: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_A99E:;
    /* $A99E: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_A9AF;
label_A9A0:;
    /* $A9A0: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A9A1:;
    /* $A9A1: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_A9A2:;
    /* $A9A2: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x10; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A9A4:;
    /* $A9A4: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A9A5:;
    /* $A9A5: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x4C; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9A7:;
    /* $A9A7: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_A9A9:;
    /* $A9A9: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_A9AA:;
    /* $A9AA: 6D */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x67EE); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A9AD:;
    /* $A9AD: 85 */ maybe_trigger_vblank(3); nes_write(0x10, g_cpu.A);
label_A9AF:;
    /* $A9AF: 84 */ maybe_trigger_vblank(3); nes_write(0x01, g_cpu.Y);
label_A9B1:;
    /* $A9B1: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x00; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9B3:;
    /* $A9B3: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x096E), -1); return; }
label_A9B5:;
    /* $A9B5: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x09B7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F03B(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA9B5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A9B8:;
    /* $A9B8: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F061(); g_code_window_base = _swb; } return;
}

void func_A96E_b31_body(int _entry) {
    switch (_entry) {
        case 1: goto label_A98C;
        case 2: goto label_A970;
        case 3: goto label_A982;
    }
label_A96E:;
    /* $A96E: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x4C); FLAG_NZ(g_cpu.A);
label_A970:;
    /* $A970: CD */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x67EF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A973:;
    /* $A973: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_A998;
label_A975:;
    /* $A975: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x10); FLAG_NZ(g_cpu.Y);
label_A977:;
    /* $A977: CC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x057E); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A97A:;
    /* $A97A: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_A998;
label_A97C:;
    /* $A97C: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0xED) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A97E:;
    /* $A97E: 85 */ maybe_trigger_vblank(3); nes_write(0x02, g_cpu.A);
label_A980:;
    /* $A980: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x00; g_cpu.C=(g_cpu.Y>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_A982:;
    /* $A982: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_A988;
label_A984:;
    /* $A984: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A985:;
    /* $A985: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0xED) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A987:;
    /* $A987: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A988:;
    /* $A988: C4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x02); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A98A:;
    /* $A98A: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_A998;
label_A98C:;
    /* $A98C: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0xEF) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A98E:;
    /* $A98E: C5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x01); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A990:;
    /* $A990: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_A995;
label_A992:;
    /* $A992: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0994); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E9BB(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA992, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A995:;
    /* $A995: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A996:;
    /* $A996: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A988;
    }
label_A998:;
    /* $A998: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x01); FLAG_NZ(g_cpu.Y);
label_A99A:;
    /* $A99A: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A99B:;
    /* $A99B: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A99C:;
    /* $A99C: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_A99E:;
    /* $A99E: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_A9AF;
label_A9A0:;
    /* $A9A0: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A9A1:;
    /* $A9A1: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_A9A2:;
    /* $A9A2: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x10; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A9A4:;
    /* $A9A4: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A9A5:;
    /* $A9A5: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x4C; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9A7:;
    /* $A9A7: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_A9A9:;
    /* $A9A9: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_A9AA:;
    /* $A9AA: 6D */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x67EE); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A9AD:;
    /* $A9AD: 85 */ maybe_trigger_vblank(3); nes_write(0x10, g_cpu.A);
label_A9AF:;
    /* $A9AF: 84 */ maybe_trigger_vblank(3); nes_write(0x01, g_cpu.Y);
label_A9B1:;
    /* $A9B1: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x00; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9B3:;
    /* $A9B3: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A96E;
    }
label_A9B5:;
    /* $A9B5: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x09B7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F03B(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA9B5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A9B8:;
    /* $A9B8: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F061(); g_code_window_base = _swb; } return;
}

void func_A96E_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A96E_b31");
#endif
    func_A96E_b31_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A98C_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A98C_b31");
#endif
    func_A96E_b31_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A970_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A970_b31");
#endif
    func_A96E_b31_body(2);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A982_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A982_b31");
#endif
    func_A96E_b31_body(3);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8504_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8504_b31");
#endif
label_8504:;
    /* $8504: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0506); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC555, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8504, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8507:;
    /* $8507: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0509); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC562, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8507, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_850A:;
    /* $850A: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x00; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_850C:;
    /* $850C: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8504;
    }
label_850E:;
    /* $850E: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x01; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8510:;
    /* $8510: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8504;
    }
label_8512:;
    /* $8512: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8513:;
    /* $8513: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8514:;
    /* $8514: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xC446, -1); return;
}

void func_851E_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_851E_b31");
#endif
label_851E:;
    /* $851E: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x02; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8520:;
    /* $8520: 6A */ maybe_trigger_vblank(2); { uint8_t c=g_cpu.C; g_cpu.C=g_cpu.A&1; g_cpu.A=((g_cpu.A>>1)|(c<<7))&0xFF; FLAG_NZ(g_cpu.A); }
label_8521:;
    /* $8521: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_8522:;
    /* $8522: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_851E;
    }
label_8524:;
    /* $8524: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0526); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC562, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8524, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8527:;
    /* $8527: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x00; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8529:;
    /* $8529: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0517), -1); return; }
label_852B:;
    /* $852B: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x01; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_852D:;
    /* $852D: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0517), -1); return; }
label_852F:;
    /* $852F: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8530:;
    /* $8530: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8531:;
    /* $8531: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xC446, -1); return;
}

void func_8517_b31_body(int _entry) {
    switch (_entry) {
        case 1: goto label_8520;
    }
label_8517:;
    /* $8517: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0519); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC555, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8517, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_851A:;
    /* $851A: 85 */ maybe_trigger_vblank(3); nes_write(0x02, g_cpu.A);
label_851C:;
    /* $851C: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x08; FLAG_NZ(g_cpu.X);
label_851E:;
    /* $851E: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x02; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8520:;
    /* $8520: 6A */ maybe_trigger_vblank(2); { uint8_t c=g_cpu.C; g_cpu.C=g_cpu.A&1; g_cpu.A=((g_cpu.A>>1)|(c<<7))&0xFF; FLAG_NZ(g_cpu.A); }
label_8521:;
    /* $8521: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_8522:;
    /* $8522: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_851E;
    }
label_8524:;
    /* $8524: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0526); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC562, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8524, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8527:;
    /* $8527: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x00; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8529:;
    /* $8529: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8517;
    }
label_852B:;
    /* $852B: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x01; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_852D:;
    /* $852D: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8517;
    }
label_852F:;
    /* $852F: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8530:;
    /* $8530: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8531:;
    /* $8531: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xC446, -1); return;
}

void func_8517_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8517_b31");
#endif
    func_8517_b31_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8520_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8520_b31");
#endif
    func_8517_b31_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A904_b31_body(int _entry) {
    switch (_entry) {
        case 1: goto label_A931;
        case 2: goto label_A922;
        case 3: goto label_A920;
    }
label_A904:;
    /* $A904: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x4B); FLAG_NZ(g_cpu.A);
label_A906:;
    /* $A906: CD */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x67EE); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A909:;
    /* $A909: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_A92E;
label_A90B:;
    /* $A90B: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x10); FLAG_NZ(g_cpu.Y);
label_A90D:;
    /* $A90D: CC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x057E); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A910:;
    /* $A910: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_A92E;
label_A912:;
    /* $A912: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0xED) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A914:;
    /* $A914: 85 */ maybe_trigger_vblank(3); nes_write(0x02, g_cpu.A);
label_A916:;
    /* $A916: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x00; g_cpu.C=(g_cpu.Y>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_A918:;
    /* $A918: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_A91E;
label_A91A:;
    /* $A91A: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A91B:;
    /* $A91B: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0xED) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A91D:;
    /* $A91D: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A91E:;
    /* $A91E: C4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x02); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A920:;
    /* $A920: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_A92E;
label_A922:;
    /* $A922: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0xEF) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A924:;
    /* $A924: C5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x01); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A926:;
    /* $A926: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_A92B;
label_A928:;
    /* $A928: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x092A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E9BB(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA928, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A92B:;
    /* $A92B: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A92C:;
    /* $A92C: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A91E;
    }
label_A92E:;
    /* $A92E: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x01); FLAG_NZ(g_cpu.A);
label_A930:;
    /* $A930: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_A931:;
    /* $A931: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x10 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x10); g_cpu.A=r&0xFF; }
label_A933:;
    /* $A933: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A939;
label_A935:;
    /* $A935: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x4B; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A937:;
    /* $A937: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x10; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A939:;
    /* $A939: 85 */ maybe_trigger_vblank(3); nes_write(0x01, g_cpu.A);
label_A93B:;
    /* $A93B: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x00; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A93D:;
    /* $A93D: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A904;
    }
label_A93F:;
    /* $A93F: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0941); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F03B(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA93F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A942:;
    /* $A942: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F061(); g_code_window_base = _swb; } return;
}

void func_A904_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A904_b31");
#endif
    func_A904_b31_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A931_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A931_b31");
#endif
    func_A904_b31_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A922_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A922_b31");
#endif
    func_A904_b31_body(2);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A920_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A920_b31");
#endif
    func_A904_b31_body(3);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8127_b31_body(int _entry) {
    switch (_entry) {
        case 1: goto label_8140;
    }
label_8127:;
    /* $8127: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0129); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC175, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8127, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_812A:;
    /* $812A: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x04; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_812C:;
    /* $812C: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8174;
label_812E:;
    /* $812E: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8130:;
    /* $8130: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_813D;
label_8132:;
    /* $8132: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x16); FLAG_NZ(g_cpu.A);
label_8134:;
    /* $8134: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_8135:;
    /* $8135: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x01); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8137:;
    /* $8137: 85 */ maybe_trigger_vblank(3); nes_write(0x16, g_cpu.A);
label_8139:;
    /* $8139: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_813D;
label_813B:;
    /* $813B: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x17; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_813D:;
    /* $813D: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x02); FLAG_NZ(g_cpu.A);
label_813F:;
    /* $813F: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_8140:;
    /* $8140: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x20 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x20); g_cpu.A=r&0xFF; }
label_8142:;
    /* $8142: 85 */ maybe_trigger_vblank(3); nes_write(0x02, g_cpu.A);
label_8144:;
    /* $8144: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8127;
    }
label_8146:;
    /* $8146: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x03; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8148:;
    /* $8148: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xC127, -1); return;
label_8174:;
    /* $8174: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8127_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8127_b31");
#endif
    func_8127_b31_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8140_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8140_b31");
#endif
    func_8127_b31_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A05B_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A05B_b31");
#endif
label_A05B:;
    /* $A05B: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x48 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A05D:;
    /* $A05D: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x09); FLAG_NZ(g_cpu.A);
label_A05F:;
    /* $A05F: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_A06D;
label_A061:;
    /* $A061: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_A062:;
    /* $A062: 66 */ maybe_trigger_vblank(5); { uint16_t a=0x08; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A064:;
    /* $A064: 46 */ maybe_trigger_vblank(5); { uint16_t a=0x0B; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_A066:;
    /* $A066: 66 */ maybe_trigger_vblank(5); { uint16_t a=0x0B; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A068:;
    /* $A068: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A069:;
    /* $A069: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A061;
    }
label_A06B:;
    /* $A06B: 85 */ maybe_trigger_vblank(3); nes_write(0x09, g_cpu.A);
label_A06D:;
    /* $A06D: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x0B); FLAG_NZ(g_cpu.A);
label_A06F:;
    /* $A06F: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_A07B;
label_A071:;
    /* $A071: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_A072:;
    /* $A072: 66 */ maybe_trigger_vblank(5); { uint16_t a=0x0A; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A074:;
    /* $A074: 46 */ maybe_trigger_vblank(5); { uint16_t a=0x09; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_A076:;
    /* $A076: 66 */ maybe_trigger_vblank(5); { uint16_t a=0x08; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A078:;
    /* $A078: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A079:;
    /* $A079: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A071;
    }
label_A07B:;
    /* $A07B: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x08); FLAG_NZ(g_cpu.X);
label_A07D:;
    /* $A07D: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A07F:;
    /* $A07F: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x0A); FLAG_NZ(g_cpu.Y);
label_A081:;
    /* $A081: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_A087;
label_A083:;
    /* $A083: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x10; FLAG_NZ(g_cpu.Y);
label_A085:;
    /* $A085: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_A0A3;
label_A087:;
    /* $A087: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0089); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC56B, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA087, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A08A:;
    /* $A08A: 85 */ maybe_trigger_vblank(3); nes_write(0x08, g_cpu.A);
label_A08C:;
    /* $A08C: 86 */ maybe_trigger_vblank(3); nes_write(0x09, g_cpu.X);
label_A08E:;
    /* $A08E: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x10; FLAG_NZ(g_cpu.Y);
label_A090:;
    /* $A090: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x09); FLAG_NZ(g_cpu.A);
label_A092:;
    /* $A092: D9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xE0E2 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A095:;
    /* $A095: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A0A0;
label_A097:;
    /* $A097: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_A0A3;
label_A099:;
    /* $A099: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x08); FLAG_NZ(g_cpu.A);
label_A09B:;
    /* $A09B: D9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xE0D1 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A09E:;
    /* $A09E: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_A0A3;
label_A0A0:;
    /* $A0A0: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A0A1:;
    /* $A0A1: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A090;
    }
label_A0A3:;
    /* $A0A3: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A0A4:;
    /* $A0A4: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A0A5:;
    /* $A0A5: 85 */ maybe_trigger_vblank(3); nes_write(0x10, g_cpu.A);
label_A0A7:;
    /* $A0A7: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A0A8:;
    /* $A0A8: 46 */ maybe_trigger_vblank(5); { uint16_t a=0x10; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_A0AA:;
    /* $A0AA: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_A0B2;
label_A0AC:;
    /* $A0AC: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_A0AE:;
    /* $A0AE: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x11; FLAG_NZ(g_cpu.A);
label_A0B0:;
    /* $A0B0: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x00); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A0B2:;
    /* $A0B2: 46 */ maybe_trigger_vblank(5); { uint16_t a=0x10; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_A0B4:;
    /* $A0B4: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_A0BC;
label_A0B6:;
    /* $A0B6: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_A0B8:;
    /* $A0B8: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x11; FLAG_NZ(g_cpu.A);
label_A0BA:;
    /* $A0BA: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x00); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A0BC:;
    /* $A0BC: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_A0BD:;
    /* $A0BD: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xE0CD + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A0C0:;
    /* $A0C0: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x3F; FLAG_NZ(g_cpu.A);
label_A0C2:;
    /* $A0C2: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A0C3:;
    /* $A0C3: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A0C4:;
    /* $A0C4: 85 */ maybe_trigger_vblank(3); nes_write(0x10, g_cpu.A);
label_A0C6:;
    /* $A0C6: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A0C7:;
    /* $A0C7: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A0C8:;
    /* $A0C8: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A0C9:;
    /* $A0C9: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A0CA:;
    /* $A0CA: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_A0CC:;
    /* $A0CC: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8621_b31_body(int _entry) {
    switch (_entry) {
        case 1: goto label_8665;
    }
label_8621:;
    /* $8621: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8623:;
    /* $8623: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8625:;
    /* $8625: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8627:;
    /* $8627: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8629:;
    /* $8629: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_862B:;
    /* $862B: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_862D:;
    /* $862D: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_862F:;
    /* $862F: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8631:;
    /* $8631: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8633:;
    /* $8633: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8635:;
    /* $8635: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8637:;
    /* $8637: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8639:;
    /* $8639: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_863B:;
    /* $863B: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_863D:;
    /* $863D: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_863F:;
    /* $863F: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8641:;
    /* $8641: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8643:;
    /* $8643: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8645:;
    /* $8645: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8647:;
    /* $8647: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8649:;
    /* $8649: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_864B:;
    /* $864B: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_864D:;
    /* $864D: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_864F:;
    /* $864F: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8651:;
    /* $8651: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8653:;
    /* $8653: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8655:;
    /* $8655: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8657:;
    /* $8657: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8659:;
    /* $8659: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_865B:;
    /* $865B: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_865D:;
    /* $865D: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_865F:;
    /* $865F: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8661:;
    /* $8661: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8663:;
    /* $8663: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8665:;
    /* $8665: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8667:;
    /* $8667: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8669:;
    /* $8669: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_866B:;
    /* $866B: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_866D:;
    /* $866D: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_866F:;
    /* $866F: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8671:;
    /* $8671: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8673:;
    /* $8673: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8675:;
    /* $8675: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8677:;
    /* $8677: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8679:;
    /* $8679: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_867B:;
    /* $867B: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_867D:;
    /* $867D: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_867F:;
    /* $867F: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8681:;
    /* $8681: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8683:;
    /* $8683: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8685:;
    /* $8685: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8687:;
    /* $8687: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8689:;
    /* $8689: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_868B:;
    /* $868B: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_868D:;
    /* $868D: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_868F:;
    /* $868F: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8691:;
    /* $8691: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8693:;
    /* $8693: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8695:;
    /* $8695: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8697:;
    /* $8697: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x85 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8699:;
    /* $8699: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8621;
    }
label_869B:;
    /* $869B: 11 */ maybe_trigger_vblank(5); g_cpu.A |= nes_read((nes_read16zp(0x86) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_869D:;
    /* $869D: 0D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read(0x1125); FLAG_NZ(g_cpu.A);
label_86A0:;
    /* $86A0: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x01; FLAG_NZ(g_cpu.A);
label_86A2:;
    /* $86A2: 85 */ maybe_trigger_vblank(3); nes_write(0x0E, g_cpu.A);
label_86A4:;
    /* $86A4: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x10); FLAG_NZ(g_cpu.X);
label_86A6:;
    /* $86A6: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xC7DD + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_86A9:;
    /* $86A9: 85 */ maybe_trigger_vblank(3); nes_write(0x0F, g_cpu.A);
label_86AB:;
    /* $86AB: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_86AC:;
    /* $86AC: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x0E); FLAG_NZ(g_cpu.A);
label_86AE:;
    /* $86AE: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xC6DD + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_86B1:;
    /* $86B1: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x11); FLAG_NZ(g_cpu.X);
label_86B3:;
    /* $86B3: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xC6DD + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_86B6:;
    /* $86B6: 85 */ maybe_trigger_vblank(3); nes_write(0x0E, g_cpu.A);
label_86B8:;
    /* $86B8: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x0F); FLAG_NZ(g_cpu.A);
label_86BA:;
    /* $86BA: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xC7DD + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_86BD:;
    /* $86BD: 85 */ maybe_trigger_vblank(3); nes_write(0x0F, g_cpu.A);
label_86BF:;
    /* $86BF: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_86C1:;
    /* $86C1: C5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x11); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_86C3:;
    /* $86C3: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_86C9;
label_86C5:;
    /* $86C5: 85 */ maybe_trigger_vblank(3); nes_write(0x0D, g_cpu.A);
label_86C7:;
    /* $86C7: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x11); FLAG_NZ(g_cpu.A);
label_86C9:;
    /* $86C9: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_86CA:;
    /* $86CA: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x0D); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_86CC:;
    /* $86CC: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_86CD:;
    /* $86CD: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x0E); FLAG_NZ(g_cpu.A);
label_86CF:;
    /* $86CF: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xC6DD + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_86D2:;
    /* $86D2: 85 */ maybe_trigger_vblank(3); nes_write(0x10, g_cpu.A);
label_86D4:;
    /* $86D4: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x0F); FLAG_NZ(g_cpu.A);
label_86D6:;
    /* $86D6: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xC7DD + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_86D9:;
    /* $86D9: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_86DA:;
    /* $86DA: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_86DC:;
    /* $86DC: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8621_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8621_b31");
#endif
    func_8621_b31_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8665_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8665_b31");
#endif
    func_8621_b31_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A91E_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A91E_b31");
#endif
label_A91E:;
    /* $A91E: C4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x02); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A920:;
    /* $A920: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_A92E;
label_A922:;
    /* $A922: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0xEF) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A924:;
    /* $A924: C5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x01); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A926:;
    /* $A926: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_A92B;
label_A928:;
    /* $A928: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x092A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E9BB(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA928, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A92B:;
    /* $A92B: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A92C:;
    /* $A92C: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A91E;
    }
label_A92E:;
    /* $A92E: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x01); FLAG_NZ(g_cpu.A);
label_A930:;
    /* $A930: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_A931:;
    /* $A931: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x10 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x10); g_cpu.A=r&0xFF; }
label_A933:;
    /* $A933: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A939;
label_A935:;
    /* $A935: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x4B; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A937:;
    /* $A937: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x10; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A939:;
    /* $A939: 85 */ maybe_trigger_vblank(3); nes_write(0x01, g_cpu.A);
label_A93B:;
    /* $A93B: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x00; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A93D:;
    /* $A93D: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0904), -1); return; }
label_A93F:;
    /* $A93F: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0941); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F03B(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA93F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A942:;
    /* $A942: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F061(); g_code_window_base = _swb; } return;
}

void func_895D_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_895D_b31");
#endif
label_895D:;
    /* $895D: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x0182 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8960:;
    /* $8960: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0962); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC9B1, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8960, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8963:;
    /* $8963: 99 */ maybe_trigger_vblank(5); nes_write((0x0100 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8966:;
    /* $8966: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8967:;
    /* $8967: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_895D;
    }
label_8969:;
    /* $8969: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x70; FLAG_NZ(g_cpu.A);
label_896B:;
    /* $896B: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xC9; FLAG_NZ(g_cpu.X);
label_896D:;
    /* $896D: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xC0DA, -1); return;
}

void func_82D7_b31_body(int _entry) {
    switch (_entry) {
        case 1: goto label_82D9;
    }
label_82D7:;
    /* $82D7: 85 */ maybe_trigger_vblank(3); nes_write(0x14, g_cpu.A);
label_82D9:;
    /* $82D9: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x02DB); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC301, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x82D9, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_82DC:;
    /* $82DC: C5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x14); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_82DE:;
    /* $82DE: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_82D7;
    }
label_82E0:;
    /* $82E0: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x14); FLAG_NZ(g_cpu.A);
label_82E2:;
    /* $82E2: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x0C; FLAG_NZ(g_cpu.A);
label_82E4:;
    /* $82E4: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x0C; g_cpu.C=(g_cpu.A>=0x0C)?1:0; FLAG_NZ(r&0xFF); }
label_82E6:;
    /* $82E6: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_82EE;
label_82E8:;
    /* $82E8: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x14); FLAG_NZ(g_cpu.A);
label_82EA:;
    /* $82EA: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0xF3; FLAG_NZ(g_cpu.A);
label_82EC:;
    /* $82EC: 85 */ maybe_trigger_vblank(3); nes_write(0x14, g_cpu.A);
label_82EE:;
    /* $82EE: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x14); FLAG_NZ(g_cpu.A);
label_82F0:;
    /* $82F0: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A);
label_82F2:;
    /* $82F2: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x03; g_cpu.C=(g_cpu.A>=0x03)?1:0; FLAG_NZ(r&0xFF); }
label_82F4:;
    /* $82F4: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_82FC;
label_82F6:;
    /* $82F6: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x14); FLAG_NZ(g_cpu.A);
label_82F8:;
    /* $82F8: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0xFC; FLAG_NZ(g_cpu.A);
label_82FA:;
    /* $82FA: 85 */ maybe_trigger_vblank(3); nes_write(0x14, g_cpu.A);
label_82FC:;
    /* $82FC: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x14); FLAG_NZ(g_cpu.A);
label_82FE:;
    /* $82FE: 95 */ maybe_trigger_vblank(4); nes_write((0x3A + g_cpu.X) & 0xFF, g_cpu.A);
label_8300:;
    /* $8300: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_82D7_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_82D7_b31");
#endif
    func_82D7_b31_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_82D9_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_82D9_b31");
#endif
    func_82D7_b31_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D35E(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D35E");
#endif
label_D35E:;
    /* $D35E: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1360); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD6EE, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xD35E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_D361:;
    /* $D361: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_D391;
label_D363:;
    /* $D363: 8C */ maybe_trigger_vblank(4); nes_write(0x6037, g_cpu.Y);
label_D366:;
    /* $D366: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6F); FLAG_NZ(g_cpu.X);
label_D368:;
    /* $D368: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6320 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D36B:;
    /* $D36B: 99 */ maybe_trigger_vblank(5); nes_write((0x6320 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_D36E:;
    /* $D36E: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_D36F:;
    /* $D36F: 9D */ maybe_trigger_vblank(5); nes_write((0x6320 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_D372:;
    /* $D372: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_D373:;
    /* $D373: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_D374:;
    /* $D374: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_D376:;
    /* $D376: 9D */ maybe_trigger_vblank(5); nes_write((0x6340 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_D379:;
    /* $D379: 9D */ maybe_trigger_vblank(5); nes_write((0x6360 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_D37C:;
    /* $D37C: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_D37E:;
    /* $D37E: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D380:;
    /* $D380: 9D */ maybe_trigger_vblank(5); nes_write((0x6380 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_D383:;
    /* $D383: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_D384:;
    /* $D384: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D386:;
    /* $D386: 9D */ maybe_trigger_vblank(5); nes_write((0x63A0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_D389:;
    /* $D389: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x6F); FLAG_NZ(g_cpu.Y);
label_D38B:;
    /* $D38B: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x63C0 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D38E:;
    /* $D38E: 9D */ maybe_trigger_vblank(5); nes_write((0x63C0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_D391:;
    /* $D391: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_D393:;
    /* $D393: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCE13, -1); return;
}

void func_D39E(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D39E");
#endif
label_D39E:;
    /* $D39E: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_D3A0:;
    /* $D3A0: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_D3A2:;
    /* $D3A2: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D3A4:;
    /* $D3A4: 9D */ maybe_trigger_vblank(5); nes_write((0x627E + g_cpu.X) & 0xFFFF, g_cpu.A);
label_D3A7:;
    /* $D3A7: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_D3A8:;
    /* $D3A8: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D3AA:;
    /* $D3AA: 9D */ maybe_trigger_vblank(5); nes_write((0x6290 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_D3AD:;
    /* $D3AD: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_D3AE:;
    /* $D3AE: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D3B0:;
    /* $D3B0: 9D */ maybe_trigger_vblank(5); nes_write((0x62A2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_D3B3:;
    /* $D3B3: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_D3B5:;
    /* $D3B5: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCE13, -1); return;
}

void func_D250(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D250");
#endif
label_D250:;
    /* $D250: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6F); FLAG_NZ(g_cpu.X);
label_D252:;
    /* $D252: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x63E0 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D255:;
    /* $D255: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_D269;
label_D257:;
    /* $D257: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_D259:;
    /* $D259: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D25B:;
    /* $D25B: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_D25C:;
    /* $D25C: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_D25D:;
    /* $D25D: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D25F:;
    /* $D25F: 85 */ maybe_trigger_vblank(3); nes_write(0x1F, g_cpu.A);
label_D261:;
    /* $D261: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_D262:;
    /* $D262: 85 */ maybe_trigger_vblank(3); nes_write(0x1E, g_cpu.A);
label_D264:;
    /* $D264: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_D266:;
    /* $D266: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCE13, -1); return;
label_D269:;
    /* $D269: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_D26B:;
    /* $D26B: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCE13, -1); return;
}

void func_D26E(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D26E");
#endif
label_D26E:;
    /* $D26E: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6F); FLAG_NZ(g_cpu.X);
label_D270:;
    /* $D270: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x63E0 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D273:;
    /* $D273: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x1269), -1); return; }
label_D275:;
    /* $D275: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xD257, -1); return;
}

void func_D2A5(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D2A5");
#endif
label_D2A5:;
    /* $D2A5: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6F); FLAG_NZ(g_cpu.X);
label_D2A7:;
    /* $D2A7: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x63E0 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D2AA:;
    /* $D2AA: 85 */ maybe_trigger_vblank(3); nes_write(0x10, g_cpu.A);
label_D2AC:;
    /* $D2AC: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_D2AE:;
    /* $D2AE: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D2B0:;
    /* $D2B0: C5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x10); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_D2B2:;
    /* $D2B2: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x1289), -1); return; }
label_D2B4:;
    /* $D2B4: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x1289), -1); return; }
label_D2B6:;
    /* $D2B6: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6F); FLAG_NZ(g_cpu.X);
label_D2B8:;
    /* $D2B8: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x6340 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_D2BB:;
    /* $D2BB: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_D2BC:;
    /* $D2BC: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x02 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x02); g_cpu.A=r&0xFF; }
label_D2BE:;
    /* $D2BE: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x1E); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_D2C0:;
    /* $D2C0: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x20) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_D2C2:;
    /* $D2C2: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_D2C3:;
    /* $D2C3: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_D2C5:;
    /* $D2C5: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x1F); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_D2C7:;
    /* $D2C7: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x20) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_D2C9:;
    /* $D2C9: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_D2CA:;
    /* $D2CA: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_D2CB:;
    /* $D2CB: 9D */ maybe_trigger_vblank(5); nes_write((0x6340 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_D2CE:;
    /* $D2CE: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xD28F, -1); return;
}

void func_D4BB(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D4BB");
#endif
label_D4BB:;
    /* $D4BB: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_D4BD:;
    /* $D4BD: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D4BF:;
    /* $D4BF: 85 */ maybe_trigger_vblank(3); nes_write(0x16, g_cpu.A);
label_D4C1:;
    /* $D4C1: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_D4C2:;
    /* $D4C2: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D4C4:;
    /* $D4C4: 85 */ maybe_trigger_vblank(3); nes_write(0x17, g_cpu.A);
label_D4C6:;
    /* $D4C6: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_D4C7:;
    /* $D4C7: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D4C9:;
    /* $D4C9: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_D4CB:;
    /* $D4CB: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_D4CD:;
    /* $D4CD: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_D4CF:;
    /* $D4CF: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCE13, -1); return;
}

void func_D396(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D396");
#endif
label_D396:;
    /* $D396: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6F); FLAG_NZ(g_cpu.X);
label_D398:;
    /* $D398: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x6320 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_D39B:;
    /* $D39B: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xD347, -1); return;
}

void func_CF2E(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_CF2E");
#endif
label_CF2E:;
    /* $CF2E: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_CF30:;
    /* $CF30: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_CF32:;
    /* $CF32: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_CF33:;
    /* $CF33: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_CF34:;
    /* $CF34: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_CF36:;
    /* $CF36: 85 */ maybe_trigger_vblank(3); nes_write(0x1F, g_cpu.A);
label_CF38:;
    /* $CF38: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_CF39:;
    /* $CF39: 85 */ maybe_trigger_vblank(3); nes_write(0x1E, g_cpu.A);
label_CF3B:;
    /* $CF3B: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_CF3D:;
    /* $CF3D: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCE13, -1); return;
}

void func_CF5F(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_CF5F");
#endif
label_CF5F:;
    /* $CF5F: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_CF61:;
    /* $CF61: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_CF63:;
    /* $CF63: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_CF64:;
    /* $CF64: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_CF65:;
    /* $CF65: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_CF67:;
    /* $CF67: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_CF68:;
    /* $CF68: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_CF6A:;
    /* $CF6A: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_CF6B:;
    /* $CF6B: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x1E); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_CF6D:;
    /* $CF6D: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6F); FLAG_NZ(g_cpu.X);
label_CF6F:;
    /* $CF6F: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x6340 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_CF72:;
    /* $CF72: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x20) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_CF74:;
    /* $CF74: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_CF75:;
    /* $CF75: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x1F); FLAG_NZ(g_cpu.A);
label_CF77:;
    /* $CF77: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_CF79:;
    /* $CF79: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x20) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_CF7B:;
    /* $CF7B: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_CF7C:;
    /* $CF7C: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_CF7D:;
    /* $CF7D: 9D */ maybe_trigger_vblank(5); nes_write((0x6340 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CF80:;
    /* $CF80: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_CF81:;
    /* $CF81: 85 */ maybe_trigger_vblank(3); nes_write(0x1F, g_cpu.A);
label_CF83:;
    /* $CF83: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_CF84:;
    /* $CF84: 85 */ maybe_trigger_vblank(3); nes_write(0x1E, g_cpu.A);
label_CF86:;
    /* $CF86: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_CF88:;
    /* $CF88: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCE13, -1); return;
}

void func_D54A(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D54A");
#endif
label_D54A:;
    /* $D54A: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_D54C:;
    /* $D54C: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D54E:;
    /* $D54E: 85 */ maybe_trigger_vblank(3); nes_write(0x16, g_cpu.A);
label_D550:;
    /* $D550: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_D551:;
    /* $D551: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D553:;
    /* $D553: 85 */ maybe_trigger_vblank(3); nes_write(0x17, g_cpu.A);
label_D555:;
    /* $D555: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_D557:;
    /* $D557: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D559:;
    /* $D559: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6F); FLAG_NZ(g_cpu.X);
label_D55B:;
    /* $D55B: 9D */ maybe_trigger_vblank(5); nes_write((0x63E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_D55E:;
    /* $D55E: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_D560:;
    /* $D560: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCE13, -1); return;
}

void func_D563(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D563");
#endif
label_D563:;
    /* $D563: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_D565:;
    /* $D565: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D567:;
    /* $D567: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_D568:;
    /* $D568: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xD49D + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D56B:;
    /* $D56B: 85 */ maybe_trigger_vblank(3); nes_write(0x16, g_cpu.A);
label_D56D:;
    /* $D56D: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xD4A7 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D570:;
    /* $D570: 85 */ maybe_trigger_vblank(3); nes_write(0x17, g_cpu.A);
label_D572:;
    /* $D572: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6F); FLAG_NZ(g_cpu.X);
label_D574:;
    /* $D574: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x63E0 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D577:;
    /* $D577: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x6E); FLAG_NZ(g_cpu.Y);
label_D579:;
    /* $D579: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_D57B:;
    /* $D57B: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_D57D:;
    /* $D57D: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCE13, -1); return;
}

void func_D580(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D580");
#endif
label_D580:;
    /* $D580: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_D582:;
    /* $D582: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D584:;
    /* $D584: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_D585:;
    /* $D585: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xD49D + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D588:;
    /* $D588: 85 */ maybe_trigger_vblank(3); nes_write(0x16, g_cpu.A);
label_D58A:;
    /* $D58A: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xD4A7 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D58D:;
    /* $D58D: 85 */ maybe_trigger_vblank(3); nes_write(0x17, g_cpu.A);
label_D58F:;
    /* $D58F: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x6E); FLAG_NZ(g_cpu.Y);
label_D591:;
    /* $D591: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D593:;
    /* $D593: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6F); FLAG_NZ(g_cpu.X);
label_D595:;
    /* $D595: 9D */ maybe_trigger_vblank(5); nes_write((0x63E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_D598:;
    /* $D598: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_D59A:;
    /* $D59A: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCE13, -1); return;
}

void func_D5FD(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D5FD");
#endif
label_D5FD:;
    /* $D5FD: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_D5FF:;
    /* $D5FF: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_D601:;
    /* $D601: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D603:;
    /* $D603: 9D */ maybe_trigger_vblank(5); nes_write((0x61A6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_D606:;
    /* $D606: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_D607:;
    /* $D607: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D609:;
    /* $D609: 9D */ maybe_trigger_vblank(5); nes_write((0x61B8 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_D60C:;
    /* $D60C: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_D60E:;
    /* $D60E: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCE13, -1); return;
}

void func_D143(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D143");
#endif
label_D143:;
    /* $D143: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_D145:;
    /* $D145: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D147:;
    /* $D147: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_D148:;
    /* $D148: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xE4); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_D14A:;
    /* $D14A: 85 */ maybe_trigger_vblank(3); nes_write(0xE4, g_cpu.A);
label_D14C:;
    /* $D14C: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_D14D:;
    /* $D14D: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D14F:;
    /* $D14F: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xE5); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_D151:;
    /* $D151: 85 */ maybe_trigger_vblank(3); nes_write(0xE5, g_cpu.A);
label_D153:;
    /* $D153: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_D155:;
    /* $D155: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCE13, -1); return;
}

void func_D1CB(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D1CB");
#endif
label_D1CB:;
    /* $D1CB: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_D1CD:;
    /* $D1CD: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_D1CF:;
    /* $D1CF: 9D */ maybe_trigger_vblank(5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_D1D2:;
    /* $D1D2: 9D */ maybe_trigger_vblank(5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_D1D5:;
    /* $D1D5: 9D */ maybe_trigger_vblank(5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_D1D8:;
    /* $D1D8: 9D */ maybe_trigger_vblank(5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_D1DB:;
    /* $D1DB: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_D1DD:;
    /* $D1DD: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCE13, -1); return;
}

void func_D1E0(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D1E0");
#endif
label_D1E0:;
    /* $D1E0: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_D1E2:;
    /* $D1E2: 85 */ maybe_trigger_vblank(3); nes_write(0xE2, g_cpu.A);
label_D1E4:;
    /* $D1E4: 85 */ maybe_trigger_vblank(3); nes_write(0xE3, g_cpu.A);
label_D1E6:;
    /* $D1E6: 85 */ maybe_trigger_vblank(3); nes_write(0xE4, g_cpu.A);
label_D1E8:;
    /* $D1E8: 85 */ maybe_trigger_vblank(3); nes_write(0xE5, g_cpu.A);
label_D1EA:;
    /* $D1EA: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_D1EC:;
    /* $D1EC: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCE13, -1); return;
}

void func_D3C4(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D3C4");
#endif
label_D3C4:;
    /* $D3C4: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_D3C6:;
    /* $D3C6: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x62C6 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_D3C9:;
    /* $D3C9: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_D3CB:;
    /* $D3CB: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCE13, -1); return;
}

void func_D3D8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D3D8");
#endif
label_D3D8:;
    /* $D3D8: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_D3DA:;
    /* $D3DA: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x62C6 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_D3DD:;
    /* $D3DD: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x62C6 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_D3E0:;
    /* $D3E0: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_D3E2:;
    /* $D3E2: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCE13, -1); return;
}

void func_D1EF(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D1EF");
#endif
label_D1EF:;
    /* $D1EF: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_D1F1:;
    /* $D1F1: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D1F3:;
    /* $D1F3: 8D */ maybe_trigger_vblank(4); nes_write(0x6038, g_cpu.A);
label_D1F6:;
    /* $D1F6: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_D1F7:;
    /* $D1F7: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D1F9:;
    /* $D1F9: 8D */ maybe_trigger_vblank(4); nes_write(0x6039, g_cpu.A);
label_D1FC:;
    /* $D1FC: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_D1FE:;
    /* $D1FE: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_D1FF:;
    /* $D1FF: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x1E); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_D201:;
    /* $D201: 85 */ maybe_trigger_vblank(3); nes_write(0x1E, g_cpu.A);
label_D203:;
    /* $D203: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_D207;
label_D205:;
    /* $D205: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x1F; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_D207:;
    /* $D207: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6F); FLAG_NZ(g_cpu.X);
label_D209:;
    /* $D209: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x63E0 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D20C:;
    /* $D20C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x120E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD7AB, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xD20C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_D20F:;
    /* $D20F: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6F); FLAG_NZ(g_cpu.X);
label_D211:;
    /* $D211: 9D */ maybe_trigger_vblank(5); nes_write((0x63E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_D214:;
    /* $D214: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_D216:;
    /* $D216: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCE13, -1); return;
}

void func_DA29_body(int _entry) {
    switch (_entry) {
        case 1: goto label_DA4C;
        case 2: goto label_DA6F;
        case 3: goto label_DA49;
        case 4: goto label_DA33;
        case 5: goto label_DA50;
        case 6: goto label_DA76;
        case 7: goto label_DA41;
        case 8: goto label_DA38;
        case 9: goto label_DA6C;
        case 10: goto label_DA81;
        case 11: goto label_DA55;
        case 12: goto label_DA45;
        case 13: goto label_DA86;
        case 14: goto label_DA88;
        case 15: goto label_DA43;
        case 16: goto label_DA83;
        case 17: goto label_DA60;
        case 18: goto label_DA59;
    }
label_DA29:;
    /* $DA29: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_DA2B:;
    /* $DA2B: 8D */ maybe_trigger_vblank(4); nes_write(0x6035, g_cpu.A);
label_DA2E:;
    /* $DA2E: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x6032); FLAG_NZ(g_cpu.Y);
label_DA31:;
    /* $DA31: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) goto label_DA88;
label_DA33:;
    /* $DA33: 84 */ maybe_trigger_vblank(3); nes_write(0x11, g_cpu.Y);
label_DA35:;
    /* $DA35: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x603D); FLAG_NZ(g_cpu.A);
label_DA38:;
    /* $DA38: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_DA39:;
    /* $DA39: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6050 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_DA3C:;
    /* $DA3C: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xFF; FLAG_NZ(g_cpu.Y);
label_DA3E:;
    /* $DA3E: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x6035); FLAG_NZ(g_cpu.X);
label_DA41:;
    /* $DA41: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) goto label_DA67;
label_DA43:;
    /* $DA43: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_DA59;
label_DA45:;
    /* $DA45: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x80; g_cpu.C=(g_cpu.A>=0x80)?1:0; FLAG_NZ(r&0xFF); }
label_DA47:;
    /* $DA47: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_DA59;
label_DA49:;
    /* $DA49: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6050 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_DA4C:;
    /* $DA4C: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x80; g_cpu.C=(g_cpu.A>=0x80)?1:0; FLAG_NZ(r&0xFF); }
label_DA4E:;
    /* $DA4E: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_DA67;
label_DA50:;
    /* $DA50: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_DA51:;
    /* $DA51: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_DA52:;
    /* $DA52: BE */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0x62B4 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_DA55:;
    /* $DA55: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_DA49;
    }
label_DA57:;
    /* $DA57: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) goto label_DA67;
label_DA59:;
    /* $DA59: DD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x6050 + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_DA5C:;
    /* $DA5C: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_DA67;
label_DA5E:;
    /* $DA5E: 86 */ maybe_trigger_vblank(3); nes_write(0x12, g_cpu.X);
label_DA60:;
    /* $DA60: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x12); FLAG_NZ(g_cpu.Y);
label_DA62:;
    /* $DA62: BE */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0x62B4 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_DA65:;
    /* $DA65: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_DA59;
    }
label_DA67:;
    /* $DA67: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x11); FLAG_NZ(g_cpu.X);
label_DA69:;
    /* $DA69: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_DA6A:;
    /* $DA6A: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) goto label_DA78;
label_DA6C:;
    /* $DA6C: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x62B4 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_DA6F:;
    /* $DA6F: 9D */ maybe_trigger_vblank(5); nes_write((0x62B4 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_DA72:;
    /* $DA72: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_DA73:;
    /* $DA73: 99 */ maybe_trigger_vblank(5); nes_write((0x62B4 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_DA76:;
    /* $DA76: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_DA81;
label_DA78:;
    /* $DA78: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x6035); FLAG_NZ(g_cpu.A);
label_DA7B:;
    /* $DA7B: 9D */ maybe_trigger_vblank(5); nes_write((0x62B4 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_DA7E:;
    /* $DA7E: 8E */ maybe_trigger_vblank(4); nes_write(0x6035, g_cpu.X);
label_DA81:;
    /* $DA81: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x11); FLAG_NZ(g_cpu.X);
label_DA83:;
    /* $DA83: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x613A + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_DA86:;
    /* $DA86: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_DA33;
    }
label_DA88:;
    /* $DA88: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_DA29(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_DA29");
#endif
    func_DA29_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_DA4C(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_DA4C");
#endif
    func_DA29_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_DA6F(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_DA6F");
#endif
    func_DA29_body(2);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_DA49(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_DA49");
#endif
    func_DA29_body(3);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_DA33(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_DA33");
#endif
    func_DA29_body(4);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_DA50(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_DA50");
#endif
    func_DA29_body(5);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_DA76(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_DA76");
#endif
    func_DA29_body(6);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_DA41(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_DA41");
#endif
    func_DA29_body(7);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_DA38(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_DA38");
#endif
    func_DA29_body(8);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_DA6C(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_DA6C");
#endif
    func_DA29_body(9);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_DA81(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_DA81");
#endif
    func_DA29_body(10);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_DA55(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_DA55");
#endif
    func_DA29_body(11);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_DA45(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_DA45");
#endif
    func_DA29_body(12);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_DA86(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_DA86");
#endif
    func_DA29_body(13);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_DA88(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_DA88");
#endif
    func_DA29_body(14);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_DA43(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_DA43");
#endif
    func_DA29_body(15);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_DA83(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_DA83");
#endif
    func_DA29_body(16);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_DA60(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_DA60");
#endif
    func_DA29_body(17);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_DA59(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_DA59");
#endif
    func_DA29_body(18);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F32D_body(int _entry) {
    switch (_entry) {
        case 1: goto label_F339;
        case 2: goto label_F330;
    }
label_F32D:;
    /* $F32D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x132F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F677(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xF32D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_F330:;
    /* $F330: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xF33E + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_F333:;
    /* $F333: 85 */ maybe_trigger_vblank(3); nes_write(0x01, g_cpu.A);
label_F335:;
    /* $F335: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xF356 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_F338:;
    /* $F338: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_F339:;
    /* $F339: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xF34A + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_F33C:;
    /* $F33C: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_F33D:;
    /* $F33D: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _lo=g_ram[0x100+g_cpu.S]; g_cpu.S++; uint8_t _hi=g_ram[0x100+g_cpu.S]; call_by_address(((uint16_t)_hi<<8|_lo)+1); }

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_F32D(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F32D");
#endif
    func_F32D_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F339(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F339");
#endif
    func_F32D_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F330(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F330");
#endif
    func_F32D_body(2);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D465(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D465");
#endif
label_D465:;
    /* $D465: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x18) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D467:;
    /* $D467: 25 */ maybe_trigger_vblank(3); g_cpu.A &= nes_read(0x10); FLAG_NZ(g_cpu.A);
label_D469:;
    /* $D469: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x18) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_D46B:;
    /* $D46B: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $D473: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x18) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D475:;
    /* $D475: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_D476:;
    /* $D476: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x10); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_D478:;
    /* $D478: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x18) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_D47A:;
    /* $D47A: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $D6D3: 63 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x68 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_D6D5:;
    /* $D6D5: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_D6D6:;
    /* $D6D6: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $D9BC: 74 */ maybe_trigger_vblank(4); (void)nes_read((0x60 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_D9BE:;
    /* $D9BE: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_D9BF:;
    /* $D9BF: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xDD); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_D9C1:;
    /* $D9C1: 85 */ maybe_trigger_vblank(3); nes_write(0x6A, g_cpu.A);
label_D9C3:;
    /* $D9C3: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6086 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D9C6:;
    /* $D9C6: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xDE); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_D9C8:;
    /* $D9C8: 85 */ maybe_trigger_vblank(3); nes_write(0x6B, g_cpu.A);
label_D9CA:;
    /* $D9CA: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_D9E0;
label_D9CC:;
    /* $D9CC: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x6A); FLAG_NZ(g_cpu.Y);
label_D9CE:;
    /* $D9CE: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_D9D0:;
    /* $D9D0: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_D9D8;
label_D9D2:;
    /* $D9D2: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0xF0; g_cpu.C=(g_cpu.Y>=0xF0)?1:0; FLAG_NZ(r&0xFF); }
label_D9D4:;
    /* $D9D4: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_D9E0;
label_D9D6:;
    /* $D9D6: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_DA01;
label_D9D8:;
    /* $D9D8: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x01; g_cpu.C=(g_cpu.A>=0x01)?1:0; FLAG_NZ(r&0xFF); }
label_D9DA:;
    /* $D9DA: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_DA01;
label_D9DC:;
    /* $D9DC: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x10; g_cpu.C=(g_cpu.Y>=0x10)?1:0; FLAG_NZ(r&0xFF); }
label_D9DE:;
    /* $D9DE: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_DA01;
label_D9E0:;
    /* $D9E0: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6098 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D9E3:;
    /* $D9E3: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_D9E4:;
    /* $D9E4: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xE0); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_D9E6:;
    /* $D9E6: 85 */ maybe_trigger_vblank(3); nes_write(0x6C, g_cpu.A);
label_D9E8:;
    /* $D9E8: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_D9E9:;
    /* $D9E9: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x60AA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D9EC:;
    /* $D9EC: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xE1); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_D9EE:;
    /* $D9EE: 85 */ maybe_trigger_vblank(3); nes_write(0x6D, g_cpu.A);
label_D9F0:;
    /* $D9F0: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_D9F8;
label_D9F2:;
    /* $D9F2: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0xD0; g_cpu.C=(g_cpu.Y>=0xD0)?1:0; FLAG_NZ(r&0xFF); }
label_D9F4:;
    /* $D9F4: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_DA00;
label_D9F6:;
    /* $D9F6: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_DA01;
label_D9F8:;
    /* $D9F8: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_D9FA:;
    /* $D9FA: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_DA01;
label_D9FC:;
    /* $D9FC: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0xF0; g_cpu.C=(g_cpu.Y>=0xF0)?1:0; FLAG_NZ(r&0xFF); }
label_D9FE:;
    /* $D9FE: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_DA01;
label_DA00:;
    /* $DA00: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_DA01:;
    /* $DA01: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_DA03:;
    /* $DA03: 9D */ maybe_trigger_vblank(5); nes_write((0x62FC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_DA06:;
    /* $DA06: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xD655, -1); return;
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
    /* $F279: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x11); FLAG_NZ(g_cpu.A);
label_F27B:;
    /* $F27B: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0x0F; FLAG_NZ(g_cpu.A);
label_F27D:;
    /* $F27D: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_F27E:;
    /* $F27E: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x12); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_F280:;
    /* $F280: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F62E(); g_code_window_base = _swb; } return;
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
    /* $F291: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x11); FLAG_NZ(g_cpu.A);
label_F293:;
    /* $F293: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_F294:;
    /* $F294: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0x0F; FLAG_NZ(g_cpu.A);
label_F296:;
    /* $F296: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_F297:;
    /* $F297: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x12); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_F299:;
    /* $F299: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F62E(); g_code_window_base = _swb; } return;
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
    /* $F29C: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x11); FLAG_NZ(g_cpu.A);
label_F29E:;
    /* $F29E: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x10; FLAG_NZ(g_cpu.A);
label_F2A0:;
    /* $F2A0: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_F2A4;
label_F2A2:;
    /* $F2A2: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x11); FLAG_NZ(g_cpu.A);
label_F2A4:;
    /* $F2A4: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_F2A5:;
    /* $F2A5: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_F2A6:;
    /* $F2A6: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x12); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_F2A8:;
    /* $F2A8: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F62E(); g_code_window_base = _swb; } return;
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
    /* $F36C: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x11); FLAG_NZ(g_cpu.A);
label_F36E:;
    /* $F36E: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_F36F:;
    /* $F36F: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x12); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_F371:;
    /* $F371: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F633(); g_code_window_base = _swb; } return;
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
    /* $F374: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x11); FLAG_NZ(g_cpu.A);
label_F376:;
    /* $F376: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0x0F; FLAG_NZ(g_cpu.A);
label_F378:;
    /* $F378: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_F379:;
    /* $F379: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x12); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_F37B:;
    /* $F37B: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F633(); g_code_window_base = _swb; } return;
}

void func_F384_body(int _entry) {
    switch (_entry) {
        case 1: goto label_F386;
        case 2: goto label_F387;
        case 3: goto label_F388;
    }
label_F384:;
    /* $F384: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x11); FLAG_NZ(g_cpu.A);
label_F386:;
    /* $F386: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_F387:;
    /* $F387: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_F388:;
    /* $F388: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x12); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_F38A:;
    /* $F38A: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F633(); g_code_window_base = _swb; } return;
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
    /* $F444: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x12); FLAG_NZ(g_cpu.A);
label_F446:;
    /* $F446: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0x0F; FLAG_NZ(g_cpu.A);
label_F448:;
    /* $F448: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_F449:;
    /* $F449: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x11); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_F44B:;
    /* $F44B: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F633(); g_code_window_base = _swb; } return;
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
    /* $F456: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x12); FLAG_NZ(g_cpu.A);
label_F458:;
    /* $F458: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x08; g_cpu.C=(g_cpu.A>=0x08)?1:0; FLAG_NZ(r&0xFF); }
label_F45A:;
    /* $F45A: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x1437), -1); return; }
label_F45C:;
    /* $F45C: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x07; FLAG_NZ(g_cpu.A);
label_F45E:;
    /* $F45E: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0x07; FLAG_NZ(g_cpu.A);
label_F460:;
    /* $F460: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_F461:;
    /* $F461: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_F462:;
    /* $F462: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x11); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_F464:;
    /* $F464: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F633(); g_code_window_base = _swb; } return;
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
    /* $F4BE: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x12); FLAG_NZ(g_cpu.A);
label_F4C0:;
    /* $F4C0: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x08; g_cpu.C=(g_cpu.A>=0x08)?1:0; FLAG_NZ(r&0xFF); }
label_F4C2:;
    /* $F4C2: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x14AF), -1); return; }
label_F4C4:;
    /* $F4C4: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_F4CE;
label_F4C6:;
    /* $F4C6: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x12); FLAG_NZ(g_cpu.A);
label_F4C8:;
    /* $F4C8: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x08; g_cpu.C=(g_cpu.A>=0x08)?1:0; FLAG_NZ(r&0xFF); }
label_F4CA:;
    /* $F4CA: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x14A8), -1); return; }
label_F4CC:;
    /* $F4CC: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x07; FLAG_NZ(g_cpu.A);
label_F4CE:;
    /* $F4CE: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_F4CF:;
    /* $F4CF: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_F4D0:;
    /* $F4D0: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x10 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x10); g_cpu.A=r&0xFF; }
label_F4D2:;
    /* $F4D2: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_F4D3:;
    /* $F4D3: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x11); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_F4D5:;
    /* $F4D5: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F62E(); g_code_window_base = _swb; } return;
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
    /* $F4C6: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x12); FLAG_NZ(g_cpu.A);
label_F4C8:;
    /* $F4C8: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x08; g_cpu.C=(g_cpu.A>=0x08)?1:0; FLAG_NZ(r&0xFF); }
label_F4CA:;
    /* $F4CA: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x14A8), -1); return; }
label_F4CC:;
    /* $F4CC: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x07; FLAG_NZ(g_cpu.A);
label_F4CE:;
    /* $F4CE: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_F4CF:;
    /* $F4CF: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_F4D0:;
    /* $F4D0: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x10 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x10); g_cpu.A=r&0xFF; }
label_F4D2:;
    /* $F4D2: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_F4D3:;
    /* $F4D3: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x11); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_F4D5:;
    /* $F4D5: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F62E(); g_code_window_base = _swb; } return;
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
    /* $F52B: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x12); FLAG_NZ(g_cpu.A);
label_F52D:;
    /* $F52D: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x08; g_cpu.C=(g_cpu.A>=0x08)?1:0; FLAG_NZ(r&0xFF); }
label_F52F:;
    /* $F52F: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_F544;
label_F531:;
    /* $F531: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x07; FLAG_NZ(g_cpu.A);
label_F533:;
    /* $F533: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0x07; FLAG_NZ(g_cpu.A);
label_F535:;
    /* $F535: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_F536:;
    /* $F536: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_F537:;
    /* $F537: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x11); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_F539:;
    /* $F539: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F62E(); g_code_window_base = _swb; } return;
label_F544:;
    /* $F544: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1546); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F6C8(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xF544, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_F547:;
    /* $F547: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x01); FLAG_NZ(g_cpu.A);
label_F549:;
    /* $F549: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_F550;
label_F54B:;
    /* $F54B: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xF55C + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_F54E:;
    /* $F54E: 85 */ maybe_trigger_vblank(3); nes_write(0x01, g_cpu.A);
label_F550:;
    /* $F550: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xF574 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_F553:;
    /* $F553: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_F554:;
    /* $F554: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xF568 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_F557:;
    /* $F557: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_F558:;
    /* $F558: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _lo=g_ram[0x100+g_cpu.S]; g_cpu.S++; uint8_t _hi=g_ram[0x100+g_cpu.S]; call_by_address(((uint16_t)_hi<<8|_lo)+1); }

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
    /* $F59F: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x12); FLAG_NZ(g_cpu.A);
label_F5A1:;
    /* $F5A1: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x08; g_cpu.C=(g_cpu.A>=0x08)?1:0; FLAG_NZ(r&0xFF); }
label_F5A3:;
    /* $F5A3: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x1580), -1); return; }
label_F5A5:;
    /* $F5A5: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x07; FLAG_NZ(g_cpu.A);
label_F5A7:;
    /* $F5A7: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_F5A8:;
    /* $F5A8: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_F5A9:;
    /* $F5A9: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x11); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_F5AB:;
    /* $F5AB: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0x1F; FLAG_NZ(g_cpu.A);
label_F5AD:;
    /* $F5AD: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F62E(); g_code_window_base = _swb; } return;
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
    /* $FB86: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_FB87:;
    /* $FB87: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_FB88:;
    /* $FB88: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x65); FLAG_NZ(g_cpu.X);
label_FB8A:;
    /* $FB8A: B5 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x5B + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_FB8C:;
    /* $FB8C: 8D */ maybe_trigger_vblank(4); nes_write(0xC000, g_cpu.A);
label_FB8F:;
    /* $FB8F: 8D */ maybe_trigger_vblank(4); nes_write(0xC001, g_cpu.A);
label_FB92:;
    /* $FB92: 8D */ maybe_trigger_vblank(4); nes_write(0xE001, g_cpu.A);
label_FB95:;
    /* $FB95: B5 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x60 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_FB97:;
    /* $FB97: 8D */ maybe_trigger_vblank(4); nes_write(0x2005, g_cpu.A);
label_FB9A:;
    /* $FB9A: 8D */ maybe_trigger_vblank(4); nes_write(0x2005, g_cpu.A);
label_FB9D:;
    /* $FB9D: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_FB9E:;
    /* $FB9E: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x05; g_cpu.C=(g_cpu.X>=0x05)?1:0; FLAG_NZ(r&0xFF); }
label_FBA0:;
    /* $FBA0: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_FBB8;
label_FBA2:;
    /* $FBA2: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_FBA4:;
    /* $FBA4: 85 */ maybe_trigger_vblank(3); nes_write(0x30, g_cpu.A);
label_FBA6:;
    /* $FBA6: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x20; FLAG_NZ(g_cpu.A);
label_FBA8:;
    /* $FBA8: 85 */ maybe_trigger_vblank(3); nes_write(0x31, g_cpu.A);
label_FBAA:;
    /* $FBAA: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x36); FLAG_NZ(g_cpu.A);
label_FBAC:;
    /* $FBAC: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0xEF; FLAG_NZ(g_cpu.A);
label_FBAE:;
    /* $FBAE: 85 */ maybe_trigger_vblank(3); nes_write(0x2B, g_cpu.A);
label_FBB0:;
    /* $FBB0: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x40; FLAG_NZ(g_cpu.A);
label_FBB2:;
    /* $FBB2: 85 */ maybe_trigger_vblank(3); nes_write(0x33, g_cpu.A);
label_FBB4:;
    /* $FBB4: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xF9; FLAG_NZ(g_cpu.A);
label_FBB6:;
    /* $FBB6: 85 */ maybe_trigger_vblank(3); nes_write(0x34, g_cpu.A);
label_FBB8:;
    /* $FBB8: 86 */ maybe_trigger_vblank(3); nes_write(0x65, g_cpu.X);
label_FBBA:;
    /* $FBBA: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_FBBB:;
    /* $FBBB: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FBBC:;
    /* $FBBC: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_FB24(); g_code_window_base = _swb; } return;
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
    /* $FFCC: FA */ maybe_trigger_vblank(2); /* NOP */
label_FFCD:;
    /* $FFCD: 07 */ maybe_trigger_vblank(5); { uint16_t a=0xF8; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_FFCF:;
    /* $FFCF: 0F */ maybe_trigger_vblank(6); { uint16_t a=0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_FFD2:;
    /* $FFD2: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFFF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_FFD5:;
    /* $FFD5: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFFF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_FFD8:;
    /* $FFD8: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFFF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_FFDB:;
    /* $FFDB: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFFF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_FFDE:;
    /* $FFDE: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x00FF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_FFE1:;
    /* $FFE1: 52 */ maybe_trigger_vblank(2); /* ILLEGAL $52 — skip 1 */
label_FFE2:;
    /* $FFE2: 47 */ maybe_trigger_vblank(5); { uint16_t a=0x4B; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_FFE4:;
    /* $FFE4: 4B */ maybe_trigger_vblank(2); g_cpu.A &= 0x5F; g_cpu.C=g_cpu.A&1; g_cpu.A>>=1; FLAG_NZ(g_cpu.A);
label_FFE6:;
    /* $FFE6: 53 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0x65) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_FFE8:;
    /* $FFE8: 74 */ maybe_trigger_vblank(4); (void)nes_read((0x53 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_FFEA:;
    /* $FFEA: 74 */ maybe_trigger_vblank(4); (void)nes_read((0x69 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_FFEC:;
    /* $FFEC: 6C */ maybe_trigger_vblank(5); { uint16_t _jt = nes_read16_jmpbug(0x586C); maybe_trigger_vblank(2); call_by_address_tail(_jt, -1); return; }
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
    /* $C040: FB */ maybe_trigger_vblank(7); { uint16_t a=(0xA2D8 + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_C043:;
    /* $C043: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xA99A + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_C046:;
    /* $C046: 80 */ maybe_trigger_vblank(2); /* NOP */
label_C048:;
    /* $C048: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_C049:;
    /* $C049: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x80; FLAG_NZ(g_cpu.A);
label_C04B:;
    /* $C04B: 8D */ maybe_trigger_vblank(4); nes_write(0xA001, g_cpu.A);
label_C04E:;
    /* $C04E: 20 */ maybe_trigger_vblank(6); /* trampoline $D805 (mmc3 $A000): target=$A000 raw_bank=$18 -> func_8000_b12 */
{ uint8_t _sa=g_cpu.A,_sx=g_cpu.X,_sy=g_cpu.Y;
  uint8_t _sbank=g_ram[0x0049];
  g_cpu.A=0x18; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; func_D796();
  g_cpu.A=_sa; g_cpu.X=_sx; g_cpu.Y=_sy;
  g_ram[0x100+g_cpu.S]=0; g_cpu.S--; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; func_8000_b12();
  g_cpu.A=_sbank; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; func_D796(); }
label_C054:;
    /* $C054: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E3E4(); g_code_window_base = _swb; } return;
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

