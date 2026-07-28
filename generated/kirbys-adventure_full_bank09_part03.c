/* kirbys-adventure_full_bank09_part03.c — PRG bank 9 function bodies (sub-part 3).
 * STANDALONE translation unit — compiled independently (in
 * parallel with every other bank part/sub-part and the
 * umbrella kirbys-adventure_full.c). Do not compile as part of another TU or
 * edit directly; the source of truth is the recompiler's
 * code_generator.c. Renamed to drop the _partNN suffix if
 * this bank turned out to fit in a single sub-part. */

#include "kirbys-adventure_full_decls.h"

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

void func_A162_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A162_b9");
#endif
label_A162:;
    /* $A162: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_A164:;
    /* $A164: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_A169;
label_A166:;
    /* $A166: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA1FE, 9); return;
label_A169:;
    /* $A169: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_A16B:;
    /* $A16B: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0xF0; FLAG_NZ(g_cpu.A);
label_A16D:;
    /* $A16D: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x70; g_cpu.C=(g_cpu.A>=0x70)?1:0; FLAG_NZ(r&0xFF); }
label_A16F:;
    /* $A16F: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_A198;
label_A171:;
    /* $A171: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0566); FLAG_NZ(g_cpu.A);
label_A174:;
    /* $A174: 8D */ maybe_trigger_vblank(4); nes_write(0x055E, g_cpu.A);
label_A177:;
    /* $A177: 8D */ maybe_trigger_vblank(4); nes_write(0x0562, g_cpu.A);
label_A17A:;
    /* $A17A: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0567); FLAG_NZ(g_cpu.A);
label_A17D:;
    /* $A17D: 8D */ maybe_trigger_vblank(4); nes_write(0x055F, g_cpu.A);
label_A180:;
    /* $A180: 8D */ maybe_trigger_vblank(4); nes_write(0x0563, g_cpu.A);
label_A183:;
    /* $A183: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0568); FLAG_NZ(g_cpu.A);
label_A186:;
    /* $A186: 8D */ maybe_trigger_vblank(4); nes_write(0x0560, g_cpu.A);
label_A189:;
    /* $A189: 8D */ maybe_trigger_vblank(4); nes_write(0x0564, g_cpu.A);
label_A18C:;
    /* $A18C: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0569); FLAG_NZ(g_cpu.A);
label_A18F:;
    /* $A18F: 8D */ maybe_trigger_vblank(4); nes_write(0x0561, g_cpu.A);
label_A192:;
    /* $A192: 8D */ maybe_trigger_vblank(4); nes_write(0x0565, g_cpu.A);
label_A195:;
    /* $A195: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA319, 9); return;
label_A198:;
    /* $A198: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x10; g_cpu.C=(g_cpu.A>=0x10)?1:0; FLAG_NZ(r&0xFF); }
label_A19A:;
    /* $A19A: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_A1A3;
label_A19C:;
    /* $A19C: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A19E:;
    /* $A19E: 8D */ maybe_trigger_vblank(4); nes_write(0x0520, g_cpu.A);
label_A1A1:;
    /* $A1A1: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_A1C9;
label_A1A3:;
    /* $A1A3: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x20; g_cpu.C=(g_cpu.A>=0x20)?1:0; FLAG_NZ(r&0xFF); }
label_A1A5:;
    /* $A1A5: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_A1AE;
label_A1A7:;
    /* $A1A7: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_A1A9:;
    /* $A1A9: 8D */ maybe_trigger_vblank(4); nes_write(0x0520, g_cpu.A);
label_A1AC:;
    /* $A1AC: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_A1C9;
label_A1AE:;
    /* $A1AE: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0562); FLAG_NZ(g_cpu.A);
label_A1B1:;
    /* $A1B1: 8D */ maybe_trigger_vblank(4); nes_write(0x055E, g_cpu.A);
label_A1B4:;
    /* $A1B4: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0563); FLAG_NZ(g_cpu.A);
label_A1B7:;
    /* $A1B7: 8D */ maybe_trigger_vblank(4); nes_write(0x055F, g_cpu.A);
label_A1BA:;
    /* $A1BA: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0564); FLAG_NZ(g_cpu.A);
label_A1BD:;
    /* $A1BD: 8D */ maybe_trigger_vblank(4); nes_write(0x0560, g_cpu.A);
label_A1C0:;
    /* $A1C0: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0565); FLAG_NZ(g_cpu.A);
label_A1C3:;
    /* $A1C3: 8D */ maybe_trigger_vblank(4); nes_write(0x0561, g_cpu.A);
label_A1C6:;
    /* $A1C6: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA319, 9); return;
label_A1C9:;
    /* $A1C9: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x03); FLAG_NZ(g_cpu.A);
label_A1CB:;
    /* $A1CB: 8D */ maybe_trigger_vblank(4); nes_write(0x0562, g_cpu.A);
label_A1CE:;
    /* $A1CE: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x04); FLAG_NZ(g_cpu.A);
label_A1D0:;
    /* $A1D0: 8D */ maybe_trigger_vblank(4); nes_write(0x0563, g_cpu.A);
label_A1D3:;
    /* $A1D3: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x06); FLAG_NZ(g_cpu.A);
label_A1D5:;
    /* $A1D5: 8D */ maybe_trigger_vblank(4); nes_write(0x0564, g_cpu.A);
label_A1D8:;
    /* $A1D8: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x05); FLAG_NZ(g_cpu.A);
label_A1DA:;
    /* $A1DA: 8D */ maybe_trigger_vblank(4); nes_write(0x0565, g_cpu.A);
label_A1DD:;
    /* $A1DD: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x05; FLAG_NZ(g_cpu.A);
label_A1DF:;
    /* $A1DF: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01E1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F859(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1DF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1E2:;
    /* $A1E2: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x2A; FLAG_NZ(g_cpu.A);
label_A1E4:;
    /* $A1E4: 8D */ maybe_trigger_vblank(4); nes_write(0x055E, g_cpu.A);
label_A1E7:;
    /* $A1E7: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A1E9:;
    /* $A1E9: 8D */ maybe_trigger_vblank(4); nes_write(0x055F, g_cpu.A);
label_A1EC:;
    /* $A1EC: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_A1EE:;
    /* $A1EE: 8D */ maybe_trigger_vblank(4); nes_write(0x0560, g_cpu.A);
label_A1F1:;
    /* $A1F1: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x8B; FLAG_NZ(g_cpu.A);
label_A1F3:;
    /* $A1F3: 8D */ maybe_trigger_vblank(4); nes_write(0x0561, g_cpu.A);
label_A1F6:;
    /* $A1F6: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_A1F8:;
    /* $A1F8: 8D */ maybe_trigger_vblank(4); nes_write(0x051C, g_cpu.A);
label_A1FB:;
    /* $A1FB: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA319, 9); return;
}

void func_B1F3_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B1F3_b9");
#endif
label_B1F3:;
    /* $B1F3: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xB203, 9); return;
}

void func_B275_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B275_b9");
#endif
label_B275:;
    /* $B275: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xB27F, 9); return;
}

void func_B399_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B399_b9");
#endif
label_B399:;
    /* $B399: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xB41E, 9); return;
}

void func_B44E_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B44E_b9");
#endif
label_B44E:;
    /* $B44E: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

